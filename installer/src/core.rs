//! The install itself: a Rust port of Install-SeamlessWorkshop.ps1 plus the parts of
//! Update-Windhawk.ps1 it calls. Every user-visible message matches the scripts' wording.

use std::cmp::Ordering;
use std::io::{Read, Write};
use std::path::{Path, PathBuf};
use std::time::{Duration, SystemTime, UNIX_EPOCH};

use sha2::{Digest, Sha256};

use crate::win;

pub const DEFAULT_REPO: &str = "DavidHiFi/seamless-workshop";
const WINDHawk_API: &str = "https://api.github.com/repos/ramensoftware/windhawk";

#[derive(Clone, Debug)]
pub struct Opts {
    pub repo: String,
    pub windhawk_dir: Option<PathBuf>,
    pub check: bool,
    pub skip_windhawk_update: bool,
    pub force: bool,
    pub offline: bool,
    pub windhawk_tag: Option<String>,
}

impl Default for Opts {
    fn default() -> Self {
        Opts {
            repo: DEFAULT_REPO.to_string(),
            windhawk_dir: None,
            check: false,
            skip_windhawk_update: false,
            force: false,
            offline: false,
            windhawk_tag: None,
        }
    }
}

pub struct Outcome {
    pub message: String,
    pub up_to_date: bool,
    pub check_only: bool,
}

/// Where progress lines go: the GUI log view, or the console.
pub trait Sink {
    fn log(&mut self, line: &str);
    /// percent 0..=100 while downloading, None for an indeterminate bar.
    fn progress(&mut self, percent: Option<u32>, label: &str);
}

pub fn log_path() -> PathBuf {
    let base = std::env::var_os("LOCALAPPDATA")
        .map(PathBuf::from)
        .unwrap_or_else(|| std::env::temp_dir().join("SeamlessWorkshopSetup"));
    base.join("SeamlessWorkshopSetup").join("installer.log")
}

pub fn append_log_line(line: &str) {
    let path = log_path();
    if let Some(parent) = path.parent() {
        let _ = std::fs::create_dir_all(parent);
    }
    if let Ok(mut file) = std::fs::OpenOptions::new()
        .create(true)
        .append(true)
        .open(&path)
    {
        let _ = writeln!(file, "{line}");
    }
}

fn http_client() -> Result<reqwest::blocking::Client, String> {
    reqwest::blocking::Client::builder()
        .user_agent(concat!(
            "SeamlessWorkshop-Setup/",
            env!("CARGO_PKG_VERSION")
        ))
        .connect_timeout(Duration::from_secs(30))
        .build()
        .map_err(|e| format!("Could not set up the download connection: {e}"))
}

fn short(text: &str) -> String {
    let flat: String = text
        .chars()
        .map(|c| if c == '\n' || c == '\r' { ' ' } else { c })
        .collect();
    if flat.chars().count() > 240 {
        format!("{}...", flat.chars().take(240).collect::<String>())
    } else {
        flat
    }
}

/// Download `url` to `dest`, reporting percent progress. Follows redirects (GitHub release links).
fn download_to(
    client: &reqwest::blocking::Client,
    url: &str,
    dest: &Path,
    label: &str,
    sink: &mut dyn Sink,
) -> Result<(), String> {
    if let Some(parent) = dest.parent() {
        std::fs::create_dir_all(parent)
            .map_err(|e| format!("Could not make the download folder: {e}"))?;
    }
    let mut response = client.get(url).send().map_err(|e| {
        format!(
            "Could not download {label} from {url} ({})",
            short(&e.to_string())
        )
    })?;
    if !response.status().is_success() {
        return Err(format!(
            "Could not download {label} from {url} (server answered {}).",
            response.status()
        ));
    }
    let total = response.content_length();
    let mut file = std::fs::File::create(dest)
        .map_err(|e| format!("Could not save the download to {}: {e}", dest.display()))?;
    let mut buffer = [0u8; 64 * 1024];
    let mut done: u64 = 0;
    loop {
        let n = response.read(&mut buffer).map_err(|e| {
            format!(
                "The download of {label} stopped halfway ({})",
                short(&e.to_string())
            )
        })?;
        if n == 0 {
            break;
        }
        file.write_all(&buffer[..n])
            .map_err(|e| format!("Could not save the download: {e}"))?;
        done += n as u64;
        let percent = total
            .filter(|t| *t > 0)
            .map(|t| ((done * 100) / t).min(100) as u32);
        sink.progress(percent, label);
    }
    sink.progress(Some(100), label);
    Ok(())
}

fn get_json(
    client: &reqwest::blocking::Client,
    url: &str,
    what: &str,
) -> Result<serde_json::Value, String> {
    let response = client.get(url).send().map_err(|e| {
        format!(
            "Could not reach GitHub to find {what} ({})",
            short(&e.to_string())
        )
    })?;
    if !response.status().is_success() {
        return Err(format!(
            "GitHub answered {} while finding {what}.",
            response.status()
        ));
    }
    let text = response.text().map_err(|e| {
        format!(
            "Could not read GitHub's answer about {what} ({})",
            short(&e.to_string())
        )
    })?;
    serde_json::from_str(&text)
        .map_err(|e| format!("GitHub's answer about {what} could not be read: {e}"))
}

// ---------------------------------------------------------------------------------------------------
// Version comparison, ported from Update-Windhawk.ps1 (Compare-Version and its SelfTest cases).
// ---------------------------------------------------------------------------------------------------

fn compare_core(x: &str, y: &str) -> Ordering {
    let xs: Vec<&str> = x.split('.').collect();
    let ys: Vec<&str> = y.split('.').collect();
    let n = xs.len().max(ys.len());
    for i in 0..n {
        let a = xs.get(i).copied().unwrap_or("0");
        let b = ys.get(i).copied().unwrap_or("0");
        if a == b {
            continue;
        }
        if let (Ok(an), Ok(bn)) = (a.parse::<i64>(), b.parse::<i64>()) {
            return an.cmp(&bn);
        }
        return a.to_lowercase().cmp(&b.to_lowercase());
    }
    Ordering::Equal
}

fn compare_prerelease(x: &str, y: &str) -> Ordering {
    if x.is_empty() && y.is_empty() {
        return Ordering::Equal;
    }
    if x.is_empty() {
        return Ordering::Greater; // a plain version is newer than any pre-release of it
    }
    if y.is_empty() {
        return Ordering::Less;
    }
    let xs: Vec<&str> = x.split('.').collect();
    let ys: Vec<&str> = y.split('.').collect();
    let n = xs.len().max(ys.len());
    for i in 0..n {
        match (xs.get(i), ys.get(i)) {
            (None, Some(_)) => return Ordering::Less,
            (Some(_), None) => return Ordering::Greater,
            (Some(a), Some(b)) => {
                if a == b {
                    continue;
                }
                if let (Ok(an), Ok(bn)) = (a.parse::<i64>(), b.parse::<i64>()) {
                    return an.cmp(&bn);
                }
                // Numbers sort before words.
                match (a.parse::<i64>().is_ok(), b.parse::<i64>().is_ok()) {
                    (true, false) => return Ordering::Less,
                    (false, true) => return Ordering::Greater,
                    _ => return a.to_lowercase().cmp(&b.to_lowercase()),
                }
            }
            (None, None) => break,
        }
    }
    Ordering::Equal
}

pub fn compare_version(a: &str, b: &str) -> Ordering {
    let a = a.trim_start_matches(['v', 'V']);
    let b = b.trim_start_matches(['v', 'V']);
    let (a_core, a_pre) = match a.split_once('-') {
        Some((core, pre)) => (core, pre),
        None => (a, ""),
    };
    let (b_core, b_pre) = match b.split_once('-') {
        Some((core, pre)) => (core, pre),
        None => (b, ""),
    };
    match compare_core(a_core, b_core) {
        Ordering::Equal => compare_prerelease(a_pre, b_pre),
        other => other,
    }
}

/// First `digits.digits.digits` in a string (what `windhawk-cli --version` prints).
pub fn find_version_triple(text: &str) -> Option<String> {
    let bytes = text.as_bytes();
    let mut i = 0;
    while i < bytes.len() {
        if bytes[i].is_ascii_digit() {
            let start = i;
            let mut parts = 0;
            let mut j = i;
            while j < bytes.len() {
                let seg_start = j;
                while j < bytes.len() && bytes[j].is_ascii_digit() {
                    j += 1;
                }
                if j == seg_start {
                    break;
                }
                parts += 1;
                if parts == 3 {
                    return Some(text[start..j].to_string());
                }
                if j < bytes.len() && bytes[j] == b'.' {
                    j += 1;
                } else {
                    break;
                }
            }
            i = j.max(start + 1);
        } else {
            i += 1;
        }
    }
    None
}

/// `a >= b` for plain dotted-number versions; None when either side is not plain numbers.
fn dotted_ge(a: &str, b: &str) -> Option<bool> {
    let parse =
        |s: &str| -> Option<Vec<i64>> { s.split('.').map(|p| p.parse::<i64>().ok()).collect() };
    let (av, bv) = (parse(a)?, parse(b)?);
    let n = av.len().max(bv.len());
    for i in 0..n {
        let x = av.get(i).copied().unwrap_or(0);
        let y = bv.get(i).copied().unwrap_or(0);
        if x != y {
            return Some(x > y);
        }
    }
    Some(true)
}

/// The `@version` token from a mod file header.
pub fn parse_at_version(text: &str) -> String {
    for line in text.lines().take(12) {
        if let Some(pos) = line.find("@version") {
            let rest = line[pos + "@version".len()..].trim_start();
            let token: String = rest.chars().take_while(|c| !c.is_whitespace()).collect();
            if !token.is_empty() {
                return token;
            }
        }
    }
    String::new()
}

/// First 64-hex-digit checksum in a `.sha256` file's text.
pub fn parse_sha256_hex(text: &str) -> Option<String> {
    let bytes = text.as_bytes();
    let mut i = 0;
    while i + 64 <= bytes.len() {
        if bytes[i..i + 64].iter().all(|b| b.is_ascii_hexdigit()) {
            let candidate = &text[i..i + 64];
            // Must not be part of a longer hex run.
            let before_ok = i == 0 || !bytes[i - 1].is_ascii_hexdigit();
            let after_ok = i + 64 >= bytes.len() || !bytes[i + 64].is_ascii_hexdigit();
            if before_ok && after_ok {
                return Some(candidate.to_lowercase());
            }
        }
        i += 1;
    }
    None
}

pub fn sha256_file(path: &Path) -> Result<String, String> {
    let mut file =
        std::fs::File::open(path).map_err(|e| format!("Could not read {}: {e}", path.display()))?;
    let mut hasher = Sha256::new();
    let mut buffer = [0u8; 64 * 1024];
    loop {
        let n = file
            .read(&mut buffer)
            .map_err(|e| format!("Could not read {}: {e}", path.display()))?;
        if n == 0 {
            break;
        }
        hasher.update(&buffer[..n]);
    }
    Ok(format!("{:x}", hasher.finalize()))
}

fn sha256_bytes(data: &[u8]) -> String {
    format!("{:x}", Sha256::digest(data))
}

// ---------------------------------------------------------------------------------------------------
// Finding Windhawk (Install-SeamlessWorkshop.ps1 Find-Windhawk).
// ---------------------------------------------------------------------------------------------------

pub struct WindhawkInfo {
    pub dir: Option<PathBuf>,
    pub cli: Option<PathBuf>,
    pub version: String,
    pub ok: bool,
    pub why: String,
}

fn env_dir(name: &str) -> Option<PathBuf> {
    std::env::var_os(name).map(|v| PathBuf::from(v).join("Windhawk"))
}

pub fn find_windhawk(dir_override: Option<&Path>) -> WindhawkInfo {
    let mut dirs: Vec<PathBuf> = Vec::new();
    if let Some(d) = dir_override {
        dirs.push(d.to_path_buf());
    }
    if let Some(d) = env_dir("ProgramFiles") {
        dirs.push(d);
    }
    if let Some(d) = env_dir("ProgramFiles(x86)") {
        dirs.push(d);
    }
    if let Some(running) = win::running_process_path("windhawk.exe") {
        if let Some(parent) = running.parent() {
            dirs.push(parent.to_path_buf());
        }
    }
    let dir = dirs.into_iter().find(|d| d.join("windhawk.exe").exists());
    let mut info = WindhawkInfo {
        dir: None,
        cli: None,
        version: String::new(),
        ok: false,
        why: String::new(),
    };
    let Some(dir) = dir else {
        info.why = "Windhawk is not installed.".to_string();
        return info;
    };
    info.dir = Some(dir.clone());
    let cli = dir.join("windhawk-cli.exe");
    if !cli.exists() {
        info.why = "This Windhawk is too old: it has no command-line tool.".to_string();
        return info;
    }
    info.cli = Some(cli.clone());
    let (_code, out) = win::capture_hidden(&cli, &["--version"]);
    let Some(version) = find_version_triple(&out) else {
        info.why = "Could not read the Windhawk version.".to_string();
        return info;
    };
    let major: i64 = version
        .split('.')
        .next()
        .and_then(|p| p.parse().ok())
        .unwrap_or(0);
    info.version = version.clone();
    if major < 2 {
        info.why = format!(
            "Windhawk {version} is too old. Seamless Workshop needs the 2.0 alpha or newer."
        );
        return info;
    }
    info.ok = true;
    info
}

fn windhawk_installed_version_and_dir() -> (Option<PathBuf>, Option<String>) {
    let (reg_dir, reg_version) = win::windhawk_uninstall_entry();
    let mut dir = reg_dir;
    if dir.is_none() {
        if let Some(pf) = env_dir("ProgramFiles") {
            if pf.join("windhawk.exe").exists() {
                dir = Some(pf);
            }
        }
    }
    let version = reg_version.or_else(|| {
        dir.as_ref()
            .and_then(|d| win::file_version(&d.join("windhawk.exe")))
    });
    (dir, version)
}

// ---------------------------------------------------------------------------------------------------
// Updating Windhawk (Update-Windhawk.ps1, run natively instead of downloading the script).
// ---------------------------------------------------------------------------------------------------

fn spawn_hidden(program: &Path, args: &[&str]) {
    use std::os::windows::process::CommandExt;
    let _ = std::process::Command::new(program)
        .args(args)
        .stdin(std::process::Stdio::null())
        .stdout(std::process::Stdio::null())
        .stderr(std::process::Stdio::null())
        .creation_flags(win::CREATE_NO_WINDOW)
        .spawn();
}

fn update_windhawk(opts: &Opts, sink: &mut dyn Sink) -> Result<(), String> {
    if !win::is_elevated() {
        return Err(
            "Installing Windhawk needs admin rights. The setup program should have asked Windows for \
             permission; run it again and allow the prompt, or install Windhawk first."
                .to_string(),
        );
    }
    let client = http_client()?;
    let release = match &opts.windhawk_tag {
        Some(tag) => get_json(
            &client,
            &format!("{WINDHawk_API}/releases/tags/{tag}"),
            "that Windhawk release",
        )?,
        None => {
            sink.log("Looking up the newest Windhawk pre-release...");
            let list = get_json(
                &client,
                &format!("{WINDHawk_API}/releases?per_page=30"),
                "Windhawk releases",
            )?;
            let mut releases: Vec<&serde_json::Value> = list
                .as_array()
                .map(|a| {
                    a.iter()
                        .filter(|r| r.get("prerelease").and_then(|v| v.as_bool()) == Some(true))
                        .collect()
                })
                .unwrap_or_default();
            releases.sort_by(|a, b| {
                let pa = a.get("published_at").and_then(|v| v.as_str()).unwrap_or("");
                let pb = b.get("published_at").and_then(|v| v.as_str()).unwrap_or("");
                pb.cmp(pa)
            });
            match releases.first() {
                Some(r) => (*r).clone(),
                None => {
                    return Err(
                        "No Windhawk pre-release was found on GitHub (ramensoftware/windhawk)."
                            .to_string(),
                    )
                }
            }
        }
    };
    let tag = release
        .get("tag_name")
        .and_then(|v| v.as_str())
        .unwrap_or_default()
        .to_string();
    if tag.is_empty() {
        return Err("GitHub did not name a Windhawk release to install.".to_string());
    }
    let asset_name = if opts.offline {
        "windhawk_setup_offline.exe"
    } else {
        "windhawk_setup.exe"
    };
    let asset = release
        .get("assets")
        .and_then(|v| v.as_array())
        .and_then(|assets| {
            assets
                .iter()
                .find(|a| a.get("name").and_then(|v| v.as_str()) == Some(asset_name))
        })
        .ok_or_else(|| format!("{asset_name} with a sha256 digest was not found on {tag}"))?;
    let digest = asset.get("digest").and_then(|v| v.as_str()).unwrap_or("");
    let expected_sha = digest
        .strip_prefix("sha256:")
        .unwrap_or(digest)
        .to_lowercase();
    if expected_sha.is_empty() || !expected_sha.chars().all(|c| c.is_ascii_hexdigit()) {
        return Err(format!(
            "{asset_name} with a sha256 digest was not found on {tag}"
        ));
    }
    let download_url = asset
        .get("browser_download_url")
        .and_then(|v| v.as_str())
        .unwrap_or_default()
        .to_string();
    if download_url.is_empty() {
        return Err(format!(
            "GitHub gave no download link for {asset_name} on {tag}"
        ));
    }

    let (install_dir, installed) = windhawk_installed_version_and_dir();
    sink.log(&format!(
        "Installed Windhawk : {}",
        installed.as_deref().unwrap_or("not installed")
    ));
    sink.log(&format!("Target release     : {tag}"));

    if let Some(current) = &installed {
        match compare_version(current, &tag) {
            Ordering::Equal => {
                sink.log(&format!("Already on {tag}. Nothing to do."));
                return Ok(());
            }
            Ordering::Greater => {
                sink.log(&format!(
                    "Installed {current} is newer than {tag}. Nothing to do."
                ));
                return Ok(());
            }
            Ordering::Less => sink.log(&format!("Updating {current} to {tag}...")),
        }
    } else {
        sink.log(&format!("Windhawk is not installed. Installing {tag}..."));
    }

    let dl_dir = std::env::temp_dir()
        .join("windhawk-alpha-updater")
        .join(&tag);
    std::fs::create_dir_all(&dl_dir)
        .map_err(|e| format!("Could not make the download folder: {e}"))?;
    let installer_file = dl_dir.join(asset_name);
    download_to(&client, &download_url, &installer_file, asset_name, sink)?;

    let actual_sha = sha256_file(&installer_file)?;
    if !actual_sha.eq_ignore_ascii_case(&expected_sha) {
        return Err(format!(
            "SHA256 mismatch: got {actual_sha}, release says {expected_sha}. Nothing was installed."
        ));
    }
    sink.log("SHA256 matches the release digest.");

    let (status, subject) = win::authenticode(&installer_file).ok_or_else(|| {
        "Signature check failed: the signature could not be read. Nothing was installed."
            .to_string()
    })?;
    if status != "Valid" || !subject.contains("Michael Maltsev") {
        return Err(format!(
            "Signature check failed: status {status}, signer {subject}. Nothing was installed."
        ));
    }
    sink.log(&format!("Authenticode signature valid: {subject}"));

    let file_version = win::file_version(&installer_file).unwrap_or_default();
    if file_version != tag {
        return Err(format!(
            "Installer file version {file_version} does not match tag {tag}. Nothing was installed."
        ));
    }
    sink.log("Installer file version matches the tag.");

    if let Some(dir) = &install_dir {
        sink.log("Stopping Windhawk...");
        let sc = PathBuf::from(std::env::var_os("WINDIR").unwrap_or_else(|| "C:\\Windows".into()))
            .join("System32\\sc.exe");
        let _ = win::run_hidden(&sc, &["stop", "Windhawk"], Some(Duration::from_secs(10)));
        let _ = win::run_hidden(
            &dir.join("windhawk.exe"),
            &["-exit"],
            Some(Duration::from_secs(20)),
        );
        let stopped = win::terminate_processes_starting_with("windhawk");
        if stopped > 0 {
            sink.log(&format!(
                "Stopped {stopped} Windhawk program(s) that were still open."
            ));
        }
        std::thread::sleep(Duration::from_secs(2));
    }

    sink.log("Running the installer (silent)...");
    let code = win::run_hidden(&installer_file, &["/S"], None)
        .ok_or_else(|| "The Windhawk installer did not finish.".to_string())?;
    if code != 0 {
        return Err(format!(
            "The Windhawk installer stopped with exit code {code}."
        ));
    }
    std::thread::sleep(Duration::from_secs(3));

    let (new_dir, now) = windhawk_installed_version_and_dir();
    if now.as_deref() != Some(tag.as_str()) {
        return Err(format!(
            "The Windhawk installer finished but the version is {}, expected {tag}.",
            now.as_deref().unwrap_or("unknown")
        ));
    }
    let sc = PathBuf::from(std::env::var_os("WINDIR").unwrap_or_else(|| "C:\\Windows".into()))
        .join("System32\\sc.exe");
    let _ = win::run_hidden(&sc, &["start", "Windhawk"], Some(Duration::from_secs(15)));
    std::thread::sleep(Duration::from_secs(2));
    if !win::any_process_starting_with("windhawk") {
        if let Some(dir) = new_dir {
            spawn_hidden(&dir.join("windhawk.exe"), &["-tray-only"]);
            std::thread::sleep(Duration::from_secs(2));
        }
    }
    sink.log("");
    sink.log(&format!("Windhawk {tag} is installed."));
    sink.log("Mods and their settings were kept.");
    Ok(())
}

fn ensure_windhawk(opts: &Opts, sink: &mut dyn Sink) -> Result<WindhawkInfo, String> {
    let wh = find_windhawk(opts.windhawk_dir.as_deref());
    if wh.ok {
        return Ok(wh);
    }
    if opts.check || opts.skip_windhawk_update {
        return Err(format!(
            "{} Get the latest alpha with https://github.com/DavidHiFi/seamless-workshop#install, then run this again.",
            wh.why
        ));
    }
    sink.log(&format!(
        "{} Getting the latest Windhawk alpha first.",
        wh.why
    ));
    update_windhawk(opts, sink).map_err(|e| {
        format!("{e} Try https://github.com/DavidHiFi/seamless-workshop#install by hand, then run this again.")
    })?;
    let wh = find_windhawk(opts.windhawk_dir.as_deref());
    if !wh.ok {
        return Err(format!(
            "The Windhawk update did not finish ({}). Try https://github.com/DavidHiFi/seamless-workshop#install by hand, then run this again.",
            wh.why
        ));
    }
    Ok(wh)
}

fn temp_work_dir(prefix: &str) -> PathBuf {
    let nanos = SystemTime::now()
        .duration_since(UNIX_EPOCH)
        .map(|d| d.subsec_nanos())
        .unwrap_or(0);
    let rand = format!("{:x}{:x}", std::process::id(), nanos);
    std::env::temp_dir().join(format!("{prefix}-{}", &rand[..rand.len().min(8)]))
}

fn installed_workshop_version() -> String {
    let program_data = std::env::var_os("ProgramData")
        .map(PathBuf::from)
        .unwrap_or_else(|| PathBuf::from(r"C:\ProgramData"));
    let installed = program_data.join(r"Windhawk\ModsSource\local@seamless-workshop.wh.cpp");
    match std::fs::read(&installed) {
        Ok(bytes) => parse_at_version(&String::from_utf8_lossy(&bytes[..bytes.len().min(8192)])),
        Err(_) => String::new(),
    }
}

/// The whole job, both scripts' worth. Err(String) is the plain failure sentence for the user.
pub fn run_install(opts: &Opts, sink: &mut dyn Sink) -> Result<Outcome, String> {
    if !opts.check && !win::is_elevated() {
        return Err(
            "Admin rights are needed to install. Close this and run the setup program again; \
             it asks Windows for permission at the right moment."
                .to_string(),
        );
    }
    let wh = ensure_windhawk(opts, sink)?;
    let wh_dir = wh.dir.clone().unwrap_or_default();
    sink.log(&format!(
        "Found Windhawk {} in {}",
        wh.version,
        wh_dir.display()
    ));

    let base = format!("https://github.com/{}/releases/latest/download", opts.repo);
    let work = temp_work_dir("seamless-workshop");
    std::fs::create_dir_all(&work).map_err(|e| format!("Could not make a temp folder: {e}"))?;
    let result = run_install_inner(opts, &wh, &base, &work, sink);
    let _ = std::fs::remove_dir_all(&work);
    result
}

fn run_install_inner(
    opts: &Opts,
    wh: &WindhawkInfo,
    base: &str,
    work: &Path,
    sink: &mut dyn Sink,
) -> Result<Outcome, String> {
    let client = http_client()?;
    let file = work.join("seamless-workshop.wh.cpp");
    let sum_file = work.join("seamless-workshop.wh.cpp.sha256");
    download_to(
        &client,
        &format!("{base}/seamless-workshop.wh.cpp"),
        &file,
        "Seamless Workshop",
        sink,
    )
    .map_err(|e| {
        format!(
            "Could not download the latest release from https://github.com/{}. {e}",
            opts.repo
        )
    })?;
    download_to(
        &client,
        &format!("{base}/seamless-workshop.wh.cpp.sha256"),
        &sum_file,
        "Seamless Workshop checksum",
        sink,
    )
    .map_err(|e| {
        format!(
            "Could not download the latest release from https://github.com/{}. {e}",
            opts.repo
        )
    })?;

    let sum_text = std::fs::read_to_string(&sum_file)
        .map_err(|e| format!("Could not read the checksum file: {e}"))?;
    let want = parse_sha256_hex(&sum_text);
    let have = sha256_file(&file)?;
    if want.as_deref() != Some(have.to_lowercase().as_str()) {
        return Err(
            "The download does not match its checksum, so it was thrown away. Try again later, \
             or install it by hand from the release page."
                .to_string(),
        );
    }
    let head = std::fs::read(&file).map_err(|e| format!("Could not read the download: {e}"))?;
    let new_ver = parse_at_version(&String::from_utf8_lossy(&head[..head.len().min(8192)]));
    sink.log(&format!(
        "Downloaded Seamless Workshop {new_ver}. The checksum matches."
    ));

    let old_ver = installed_workshop_version();
    let up_to_date = if !old_ver.is_empty() && !new_ver.is_empty() {
        dotted_ge(&old_ver, &new_ver).unwrap_or(old_ver == new_ver)
    } else {
        false
    };
    if up_to_date && !opts.force {
        sink.log("");
        return Ok(Outcome {
            message: format!(
                "Seamless Workshop {old_ver} is already installed and up to date. Nothing to do. \
                 It updates itself from now on. Click its tray icon to open it."
            ),
            up_to_date: true,
            check_only: false,
        });
    }
    if opts.check {
        return Ok(Outcome {
            message: format!(
                "Check only: would install {new_ver}{}.",
                if old_ver.is_empty() {
                    String::new()
                } else {
                    format!(" over {old_ver}")
                }
            ),
            up_to_date: false,
            check_only: true,
        });
    }

    let cli = wh
        .cli
        .clone()
        .ok_or_else(|| "Windhawk's command-line tool was not found.".to_string())?;
    sink.log("Windows will ask for admin rights so Windhawk can install the mod.");
    let file_arg = file.to_string_lossy().to_string();
    let (code, out) = win::capture_hidden(&cli, &["mod", "install", "--file", &file_arg]);
    let trimmed = out.trim();
    if !trimmed.is_empty() {
        for line in trimmed.lines() {
            sink.log(line);
        }
    }
    let Some(code) = code else {
        return Err(
            "The install did not start. Open Windhawk, check that it is running, then try again."
                .to_string(),
        );
    };
    if code != 0 {
        return Err(format!(
            "Windhawk could not install the mod (exit code {code}). Open Windhawk and check that it is running, then try again."
        ));
    }

    sink.log("");
    Ok(Outcome {
        message: format!(
            "Seamless Workshop {new_ver} is installed. Click its tray icon to open it. \
             To get every DavidHiFi mod set up the way he runs them, open Updates and choose \
             Apply DavidHiFi's whole setup."
        ),
        up_to_date: false,
        check_only: false,
    })
}

// ---------------------------------------------------------------------------------------------------
// Self-test: the version cases from Update-Windhawk.ps1 plus the parsers and hash.
// ---------------------------------------------------------------------------------------------------

pub fn self_test() -> Vec<String> {
    let mut failures = Vec::new();
    let cases: [(&str, &str, Ordering); 7] = [
        ("1.7.3", "2.0.0-alpha.8", Ordering::Less),
        ("2.0.0-alpha.8", "2.0.0-alpha.8", Ordering::Equal),
        ("2.0.0-alpha.8", "2.0.0-alpha.10", Ordering::Less),
        ("2.0.0-alpha.8", "2.0.0-beta.1", Ordering::Less),
        ("2.0.0-alpha.8", "2.0.0", Ordering::Less),
        ("v1.7.3", "1.7.3", Ordering::Equal),
        ("2.0.0-alpha.8", "1.7.3", Ordering::Greater),
    ];
    for (a, b, want) in cases {
        let got = compare_version(a, b);
        if got != want {
            failures.push(format!(
                "compare {a} vs {b}: got {got:?}, expected {want:?}"
            ));
        }
    }
    let abc = "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad";
    if sha256_bytes(b"abc") != abc {
        failures.push("sha256 of abc did not match the known answer".to_string());
    }
    if parse_at_version("// @version 1.2.3\n// @name Seamless Workshop") != "1.2.3" {
        failures.push("@version parse failed".to_string());
    }
    if parse_sha256_hex(&format!("{abc}  seamless-workshop.wh.cpp\n")).as_deref() != Some(abc) {
        failures.push("sha256 file parse failed".to_string());
    }
    if find_version_triple("windhawk-cli 2.0.0-alpha.8").as_deref() != Some("2.0.0") {
        failures.push("version triple parse failed".to_string());
    }
    if dotted_ge("1.7.6", "1.7.6") != Some(true) || dotted_ge("1.7.5", "1.7.6") != Some(false) {
        failures.push("dotted version compare failed".to_string());
    }
    failures
}
