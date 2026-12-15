//! Small Windows helpers: elevation, registry reads, process snapshots, file version, signature.
//! Everything here is best-effort and returns plain values; the installer logic decides what to say.

use std::ffi::c_void;
use std::os::windows::process::CommandExt;
use std::path::{Path, PathBuf};
use std::process::{Command, Stdio};
use std::time::{Duration, Instant};

use windows::core::{w, PCWSTR};
use windows::Win32::Foundation::{CloseHandle, ERROR_SUCCESS, HANDLE};
use windows::Win32::Security::{GetTokenInformation, TokenElevation, TOKEN_ELEVATION, TOKEN_QUERY};
use windows::Win32::Storage::FileSystem::{
    GetFileVersionInfoSizeW, GetFileVersionInfoW, VerQueryValueW,
};
use windows::Win32::System::Console::AttachConsole;
use windows::Win32::System::Diagnostics::ToolHelp::{
    CreateToolhelp32Snapshot, Process32FirstW, Process32NextW, PROCESSENTRY32W, TH32CS_SNAPPROCESS,
};
use windows::Win32::System::Registry::{
    RegCloseKey, RegOpenKeyExW, RegQueryValueExW, HKEY, HKEY_LOCAL_MACHINE, KEY_READ, REG_SZ,
};
use windows::Win32::System::Threading::{
    GetCurrentProcess, GetExitCodeProcess, OpenProcess, OpenProcessToken,
    QueryFullProcessImageNameW, TerminateProcess, WaitForSingleObject, PROCESS_NAME_FORMAT,
    PROCESS_QUERY_LIMITED_INFORMATION, PROCESS_TERMINATE,
};
use windows::Win32::UI::Shell::{ShellExecuteExW, SEE_MASK_NOCLOSEPROCESS, SHELLEXECUTEINFOW};

pub const CREATE_NO_WINDOW: u32 = 0x0800_0000;

/// True when this process token is elevated (admin prompt already accepted).
pub fn is_elevated() -> bool {
    unsafe {
        let mut token = HANDLE::default();
        if OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &mut token).is_err() {
            return false;
        }
        let mut elevation = TOKEN_ELEVATION::default();
        let size = std::mem::size_of::<TOKEN_ELEVATION>() as u32;
        let mut returned = 0u32;
        let ok = GetTokenInformation(
            token,
            TokenElevation,
            Some(&mut elevation as *mut _ as *mut c_void),
            size,
            &mut returned,
        );
        let _ = CloseHandle(token);
        ok.is_ok() && elevation.TokenIsElevated != 0
    }
}

/// Relaunch this exe elevated ("runas") with the given parameter string.
/// With `wait`, blocks until the elevated copy exits and returns its exit code.
/// The caller must pass `--elevated` in `params` so the child does not loop.
pub fn relaunch_elevated(params: &str, wait: bool) -> Result<Option<u32>, String> {
    let exe =
        std::env::current_exe().map_err(|e| format!("Could not find this setup program: {e}"))?;
    let exe_wide = wide_null(&exe);
    let params_wide = wide_null_str(params);
    unsafe {
        let mut info = SHELLEXECUTEINFOW::default();
        info.cbSize = std::mem::size_of::<SHELLEXECUTEINFOW>() as u32;
        if wait {
            info.fMask = SEE_MASK_NOCLOSEPROCESS;
        }
        info.lpVerb = w!("runas");
        info.lpFile = PCWSTR(exe_wide.as_ptr());
        info.lpParameters = PCWSTR(params_wide.as_ptr());
        info.nShow = 0; // SW_HIDE
        if let Err(e) = ShellExecuteExW(&mut info) {
            // 1223 = ERROR_CANCELLED: the user said no to the Windows admin prompt.
            let code = e.code().0 as u32;
            if code == 1223 {
                return Err("cancelled".to_string());
            }
            return Err(format!(
                "Windows could not start the admin copy (error {code})."
            ));
        }
        if !wait {
            return Ok(None);
        }
        WaitForSingleObject(info.hProcess, u32::MAX);
        let mut exit = 0u32;
        let _ = GetExitCodeProcess(info.hProcess, &mut exit);
        let _ = CloseHandle(info.hProcess);
        Ok(Some(exit))
    }
}

/// Open a file or folder with its default program (used for the log file).
pub fn shell_open(path: &Path) {
    let wide = wide_null(path);
    unsafe {
        let mut info = SHELLEXECUTEINFOW::default();
        info.cbSize = std::mem::size_of::<SHELLEXECUTEINFOW>() as u32;
        info.lpFile = PCWSTR(wide.as_ptr());
        info.nShow = 1; // SW_SHOWNORMAL
        let _ = ShellExecuteExW(&mut info);
    }
}

fn wide_null(path: &Path) -> Vec<u16> {
    let s = path.to_string_lossy();
    let mut v: Vec<u16> = s.encode_utf16().collect();
    v.push(0);
    v
}

fn wide_null_str(s: &str) -> Vec<u16> {
    let mut v: Vec<u16> = s.encode_utf16().collect();
    v.push(0);
    v
}

/// Read a string value from an HKLM key; None when missing or not a string.
fn registry_string(subkey: &str, value_name: &str) -> Option<String> {
    unsafe {
        let mut key = HKEY::default();
        let subkey_wide = wide_null_str(subkey);
        let result = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            PCWSTR(subkey_wide.as_ptr()),
            Some(0),
            KEY_READ,
            &mut key,
        );
        if result != ERROR_SUCCESS {
            return None;
        }
        let name_wide = wide_null_str(value_name);
        let mut value_type = REG_SZ;
        let mut bytes = 0u32;
        let first = RegQueryValueExW(
            key,
            PCWSTR(name_wide.as_ptr()),
            None,
            Some(&mut value_type),
            None,
            Some(&mut bytes),
        );
        if first != ERROR_SUCCESS || bytes == 0 {
            let _ = RegCloseKey(key);
            return None;
        }
        let mut buffer = vec![0u8; bytes as usize];
        let second = RegQueryValueExW(
            key,
            PCWSTR(name_wide.as_ptr()),
            None,
            Some(&mut value_type),
            Some(buffer.as_mut_ptr()),
            Some(&mut bytes),
        );
        let _ = RegCloseKey(key);
        if second != ERROR_SUCCESS {
            return None;
        }
        let units: Vec<u16> = buffer
            .chunks_exact(2)
            .map(|c| u16::from_le_bytes([c[0], c[1]]))
            .collect();
        let end = units.iter().position(|&u| u == 0).unwrap_or(units.len());
        Some(String::from_utf16_lossy(&units[..end]))
    }
}

/// Windhawk uninstall entry: (install dir, display version), either may be empty.
pub fn windhawk_uninstall_entry() -> (Option<PathBuf>, Option<String>) {
    let paths = [
        r"SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall\Windhawk",
        r"SOFTWARE\WOW6432Node\Microsoft\Windows\CurrentVersion\Uninstall\Windhawk",
    ];
    for path in paths {
        let dir = registry_string(path, "InstallLocation");
        let version = registry_string(path, "DisplayVersion");
        if dir.is_some() || version.is_some() {
            return (
                dir.map(|d| PathBuf::from(d.trim_end_matches('\\'))),
                version.filter(|v| !v.trim().is_empty()),
            );
        }
    }
    (None, None)
}

/// FileVersion from an exe's version resource, honouring its language/codepage.
pub fn file_version(path: &Path) -> Option<String> {
    let wide = wide_null(path);
    unsafe {
        let size = GetFileVersionInfoSizeW(PCWSTR(wide.as_ptr()), None);
        if size == 0 {
            return None;
        }
        let mut buffer = vec![0u8; size as usize];
        GetFileVersionInfoW(
            PCWSTR(wide.as_ptr()),
            None,
            size,
            buffer.as_mut_ptr() as *mut c_void,
        )
        .ok()?;

        let mut translation_ptr: *mut c_void = std::ptr::null_mut();
        let mut translation_len = 0u32;
        let ok = VerQueryValueW(
            buffer.as_ptr() as *const c_void,
            w!(r"\VarFileInfo\Translation"),
            &mut translation_ptr,
            &mut translation_len,
        );
        if !ok.as_bool() || translation_ptr.is_null() || translation_len < 4 {
            return None;
        }
        let words = std::slice::from_raw_parts(
            translation_ptr as *const u16,
            (translation_len / 2) as usize,
        );
        let (lang, codepage) = (words[0], words[1]);
        let subblock = format!(r"\StringFileInfo\{lang:04x}{codepage:04x}\FileVersion");
        let subblock_wide = wide_null_str(&subblock);
        let mut value_ptr: *mut c_void = std::ptr::null_mut();
        let mut value_len = 0u32;
        let ok = VerQueryValueW(
            buffer.as_ptr() as *const c_void,
            PCWSTR(subblock_wide.as_ptr()),
            &mut value_ptr,
            &mut value_len,
        );
        if !ok.as_bool() || value_ptr.is_null() || value_len == 0 {
            return None;
        }
        let units = std::slice::from_raw_parts(value_ptr as *const u16, value_len as usize);
        let end = units.iter().position(|&u| u == 0).unwrap_or(units.len());
        let text = String::from_utf16_lossy(&units[..end]).trim().to_string();
        if text.is_empty() {
            None
        } else {
            Some(text)
        }
    }
}

struct ProcessHit {
    pid: u32,
    exe_name: String,
}

fn snapshot_processes() -> Vec<ProcessHit> {
    let mut out = Vec::new();
    unsafe {
        let Ok(snapshot) = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0) else {
            return out;
        };
        let mut entry = PROCESSENTRY32W::default();
        entry.dwSize = std::mem::size_of::<PROCESSENTRY32W>() as u32;
        if Process32FirstW(snapshot, &mut entry).is_ok() {
            loop {
                let end = entry
                    .szExeFile
                    .iter()
                    .position(|&u| u == 0)
                    .unwrap_or(entry.szExeFile.len());
                out.push(ProcessHit {
                    pid: entry.th32ProcessID,
                    exe_name: String::from_utf16_lossy(&entry.szExeFile[..end]),
                });
                if Process32NextW(snapshot, &mut entry).is_err() {
                    break;
                }
            }
        }
        let _ = CloseHandle(snapshot);
    }
    out
}

/// Full path of the first running process with this exe name (case-insensitive).
pub fn running_process_path(exe_name: &str) -> Option<PathBuf> {
    for hit in snapshot_processes() {
        if hit.exe_name.eq_ignore_ascii_case(exe_name) && hit.pid != std::process::id() {
            if let Some(path) = process_image_path(hit.pid) {
                return Some(path);
            }
        }
    }
    None
}

fn process_image_path(pid: u32) -> Option<PathBuf> {
    unsafe {
        let handle = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, false, pid).ok()?;
        let mut buffer = vec![0u16; 1024];
        let mut len = buffer.len() as u32;
        let result = QueryFullProcessImageNameW(
            handle,
            PROCESS_NAME_FORMAT(0),
            windows::core::PWSTR(buffer.as_mut_ptr()),
            &mut len,
        );
        let _ = CloseHandle(handle);
        result.ok()?;
        Some(PathBuf::from(String::from_utf16_lossy(
            &buffer[..len as usize],
        )))
    }
}

/// True when any process whose exe name starts with `prefix` is running (excluding us).
pub fn any_process_starting_with(prefix: &str) -> bool {
    snapshot_processes().iter().any(|h| {
        h.pid != std::process::id()
            && h.exe_name
                .to_lowercase()
                .starts_with(&prefix.to_lowercase())
    })
}

/// Stop every process whose exe name starts with `prefix` (excluding us). Returns how many.
pub fn terminate_processes_starting_with(prefix: &str) -> usize {
    let mut stopped = 0;
    for hit in snapshot_processes() {
        if hit.pid != std::process::id()
            && hit
                .exe_name
                .to_lowercase()
                .starts_with(&prefix.to_lowercase())
        {
            unsafe {
                if let Ok(handle) = OpenProcess(PROCESS_TERMINATE, false, hit.pid) {
                    let _ = TerminateProcess(handle, 1);
                    let _ = CloseHandle(handle);
                    stopped += 1;
                }
            }
        }
    }
    stopped
}

/// Run a program hidden, wait for it (optional timeout), return its exit code.
pub fn run_hidden(program: &Path, args: &[&str], timeout: Option<Duration>) -> Option<i32> {
    let mut child = Command::new(program)
        .args(args)
        .stdin(Stdio::null())
        .stdout(Stdio::null())
        .stderr(Stdio::null())
        .creation_flags(CREATE_NO_WINDOW)
        .spawn()
        .ok()?;
    let deadline = timeout.map(|t| Instant::now() + t);
    loop {
        match child.try_wait() {
            Ok(Some(status)) => return status.code(),
            Ok(None) => {
                if let Some(deadline) = deadline {
                    if Instant::now() >= deadline {
                        let _ = child.kill();
                        let _ = child.wait();
                        return None;
                    }
                }
                std::thread::sleep(Duration::from_millis(100));
            }
            Err(_) => return None,
        }
    }
}

/// Run a program hidden and capture its stdout (lossy UTF-8).
pub fn capture_hidden(program: &Path, args: &[&str]) -> (Option<i32>, String) {
    match Command::new(program)
        .args(args)
        .stdin(Stdio::null())
        .creation_flags(CREATE_NO_WINDOW)
        .output()
    {
        Ok(out) => (
            out.status.code(),
            String::from_utf8_lossy(&out.stdout).to_string(),
        ),
        Err(_) => (None, String::new()),
    }
}

/// Authenticode status and signer subject, via PowerShell's Get-AuthenticodeSignature
/// (the same check the old scripts used). Runs hidden; path goes through the environment.
pub fn authenticode(path: &Path) -> Option<(String, String)> {
    let script = "$s = Get-AuthenticodeSignature -LiteralPath $env:SW_SETUP_FILE; \
        [pscustomobject]@{ Status = [string]$s.Status; \
        Subject = $(if ($s.SignerCertificate) { $s.SignerCertificate.Subject } else { '' }) } | \
        ConvertTo-Json -Compress";
    let (code, out) = {
        let output = Command::new("powershell.exe")
            .args(["-NoProfile", "-NonInteractive", "-Command", script])
            .env("SW_SETUP_FILE", path)
            .stdin(Stdio::null())
            .creation_flags(CREATE_NO_WINDOW)
            .output()
            .ok()?;
        (
            output.status.code(),
            String::from_utf8_lossy(&output.stdout).to_string(),
        )
    };
    if code != Some(0) {
        return None;
    }
    let json: serde_json::Value = serde_json::from_str(out.trim()).ok()?;
    Some((
        json.get("Status")?.as_str()?.to_string(),
        json.get("Subject")
            .and_then(|v| v.as_str())
            .unwrap_or("")
            .to_string(),
    ))
}

/// Attach to the parent console so CLI output lands in the caller's terminal.
pub fn attach_parent_console() -> bool {
    unsafe { AttachConsole(u32::MAX).is_ok() }
}

/// Where CLI printing goes: CONOUT$ when a console was attached, otherwise the
/// inherited stdout handle (which is where CI runners and redirected terminals listen).
pub fn console_out() -> Box<dyn std::io::Write + Send> {
    match std::fs::OpenOptions::new().write(true).open("CONOUT$") {
        Ok(file) => Box::new(file),
        Err(_) => Box::new(std::io::stdout()),
    }
}
