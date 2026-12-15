//! The setup window: native Win32, dark Mocha, native title bar.
//! One sheet, no glass (opaque Mocha is the house fallback when glass is not proved).
//! The install itself runs on a worker thread (core::run_install); a timer paints the log.

use std::sync::{Arc, Mutex, OnceLock};

use windows::core::{w, PCWSTR};
use windows::Win32::Foundation::{COLORREF, HWND, LPARAM, LRESULT, POINT, RECT, WPARAM};
use windows::Win32::Graphics::Gdi::{
    BeginPath, CreateFontIndirectW, CreatePen, CreateSolidBrush, DeleteObject, DrawFocusRect,
    DrawTextW, EndPath, FillRect, GetStockObject, InvalidateRect, PathToRegion, RestoreDC,
    RoundRect, SaveDC, SelectClipRgn, SelectObject, SetBkColor, SetBkMode, SetTextColor, DT_CENTER,
    DT_SINGLELINE, DT_VCENTER, HBRUSH, HDC, HFONT, HGDIOBJ, LOGFONTW, NULL_BRUSH, PS_SOLID,
    TRANSPARENT,
};
use windows::Win32::System::LibraryLoader::GetModuleHandleW;
use windows::Win32::UI::HiDpi::GetDpiForWindow;
use windows::Win32::UI::Input::KeyboardAndMouse::{
    EnableWindow, SetFocus, TrackMouseEvent, TME_LEAVE, TRACKMOUSEEVENT,
};
use windows::Win32::UI::WindowsAndMessaging::{
    AdjustWindowRectEx, CreateWindowExW, DefWindowProcW, DestroyWindow, DispatchMessageW,
    GetClientRect, GetCursorPos, GetMessageW, IsDialogMessageW, KillTimer, LoadCursorW, LoadIconW,
    PostQuitMessage, RegisterClassExW, SetTimer, ShowWindow, TranslateMessage, BS_OWNERDRAW,
    CS_HREDRAW, CS_VREDRAW, ES_AUTOVSCROLL, ES_MULTILINE, ES_READONLY, IDC_ARROW, MSG, SM_CXSCREEN,
    SM_CYSCREEN, SW_SHOWNORMAL, WINDOW_EX_STYLE, WINDOW_STYLE, WM_CLOSE, WM_COMMAND, WM_CREATE,
    WM_CTLCOLOREDIT, WM_CTLCOLORSTATIC, WM_DESTROY, WM_DRAWITEM, WM_ERASEBKGND, WM_KEYDOWN,
    WM_MOUSEMOVE, WM_SETFONT, WM_TIMER, WNDCLASSEXW, WS_CAPTION, WS_CHILD, WS_CLIPCHILDREN,
    WS_MINIMIZEBOX, WS_OVERLAPPED, WS_SYSMENU, WS_VISIBLE,
};

use crate::core::{self, Opts, Sink};
use crate::win;

const ID_STATUS: i32 = 1001;
const ID_PROGRESS: i32 = 1002;
const ID_LOG: i32 = 1003;
const ID_INSTALL: i32 = 1; // IDOK: Enter presses Install
const ID_CLOSE: i32 = 2; // ID_CLOSE: Escape presses Close
const ID_OPEN_LOG: i32 = 1005;
const ID_TITLE: i32 = 1007;
const ID_SUB: i32 = 1008;
const ID_NOTE: i32 = 1009;
const TIMER_ID: usize = 1;
const WM_START_INSTALL: u32 = 0x8000 + 77;

// Catppuccin Mocha (COLORREF is 0x00BBGGRR).
const BASE: u32 = 0x002E1E1E; // #1E1E2E
const MANTLE: u32 = 0x00251818; // #181825
const SURFACE0: u32 = 0x00443231; // #313244
const TEXT: u32 = 0x00F4D6CD; // #CDD6F4
const DIM: u32 = 0x00C8ADA6; // #A6ADC8
const EDGE: u32 = 0x005A4745; // #45475A
const BLUE: u32 = 0x00FAB489; // #89B4FA
const MAUVE: u32 = 0x00F7A6CB; // #CBA6F7
const RED: u32 = 0x00A88BF3; // #F38BA8
const CRUST: u32 = 0x001B1111; // #11111B

#[derive(Clone, PartialEq)]
enum Phase {
    Idle,
    Running,
    Done,
    Error,
}

struct Shared {
    opts: Opts,
    elevated_flag: bool,
    auto_install: bool,
    phase: Phase,
    pending_lines: Vec<String>,
    progress: Option<u32>,
    progress_label: String,
    fake_pos: u32,
    hover_id: i32,
    hwnd: usize,
    h_status: usize,
    h_progress: usize,
    h_log: usize,
    h_install: usize,
    h_open_log: usize,
    h_close: usize,
}

impl Shared {
    fn hwnd(&self) -> HWND {
        HWND(self.hwnd as *mut std::ffi::c_void)
    }
}

static SHARED: OnceLock<Arc<Mutex<Shared>>> = OnceLock::new();

fn shared() -> &'static Arc<Mutex<Shared>> {
    SHARED.get_or_init(|| {
        Arc::new(Mutex::new(Shared {
            opts: Opts::default(),
            elevated_flag: false,
            auto_install: false,
            phase: Phase::Idle,
            pending_lines: Vec::new(),
            progress: None,
            progress_label: String::new(),
            fake_pos: 0,
            hover_id: 0,
            hwnd: 0,
            h_status: 0,
            h_progress: 0,
            h_log: 0,
            h_install: 0,
            h_open_log: 0,
            h_close: 0,
        }))
    })
}

struct GuiSink {
    target: Arc<Mutex<Shared>>,
}

impl Sink for GuiSink {
    fn log(&mut self, line: &str) {
        core::append_log_line(line);
        if let Ok(mut state) = self.target.lock() {
            state.pending_lines.push(line.to_string());
        }
    }
    fn progress(&mut self, percent: Option<u32>, label: &str) {
        if let Ok(mut state) = self.target.lock() {
            state.progress = percent;
            state.progress_label = label.to_string();
        }
    }
}

fn colorref(value: u32) -> COLORREF {
    COLORREF(value)
}

fn brush(value: u32) -> HBRUSH {
    unsafe { CreateSolidBrush(colorref(value)) }
}

fn make_font(dpi: u32, points: i32, bold: bool) -> HFONT {
    unsafe {
        let mut logfont = LOGFONTW::default();
        logfont.lfHeight = -((points * dpi as i32) / 72);
        logfont.lfWeight = if bold { 700 } else { 400 };
        let face = "FiraCode Nerd Font";
        for (i, unit) in face.encode_utf16().enumerate() {
            if i < logfont.lfFaceName.len() {
                logfont.lfFaceName[i] = unit;
            }
        }
        let font = CreateFontIndirectW(&logfont);
        if font.0.is_null() {
            let mut fallback = LOGFONTW::default();
            fallback.lfHeight = logfont.lfHeight;
            fallback.lfWeight = logfont.lfWeight;
            for (i, unit) in "Segoe UI".encode_utf16().enumerate() {
                fallback.lfFaceName[i] = unit;
            }
            CreateFontIndirectW(&fallback)
        } else {
            font
        }
    }
}

fn set_font(hwnd: HWND, font: HFONT) {
    unsafe {
        let _ = SendMessageW(
            hwnd,
            WM_SETFONT,
            Some(WPARAM(font.0 as usize)),
            Some(LPARAM(1)),
        );
    }
}

// windows re-export: SendMessageW lives in WindowsAndMessaging.
use windows::Win32::UI::WindowsAndMessaging::SendMessageW;

fn child(
    hwnd: HWND,
    class: PCWSTR,
    text: &str,
    id: i32,
    x: i32,
    y: i32,
    wdt: i32,
    hgt: i32,
    style: i32,
    font: HFONT,
) -> HWND {
    unsafe {
        let text_wide: Vec<u16> = text.encode_utf16().chain(std::iter::once(0)).collect();
        let handle = CreateWindowExW(
            WINDOW_EX_STYLE(0),
            class,
            PCWSTR(text_wide.as_ptr()),
            WS_CHILD | WS_VISIBLE | WINDOW_STYLE(style as u32),
            x,
            y,
            wdt,
            hgt,
            Some(hwnd),
            Some(windows::Win32::UI::WindowsAndMessaging::HMENU(
                id as *mut std::ffi::c_void,
            )),
            None,
            None,
        );
        match handle {
            Ok(h) => {
                set_font(h, font);
                h
            }
            Err(_) => HWND::default(),
        }
    }
}

fn scale(dpi: u32, value: i32) -> i32 {
    ((value as i64 * dpi as i64) / 96).max(1) as i32
}

pub(crate) fn relaunch_params(opts: &Opts) -> String {
    let mut parts = vec!["--elevated".to_string(), "--auto-install".to_string()];
    if opts.force {
        parts.push("--force".to_string());
    }
    if opts.skip_windhawk_update {
        parts.push("--skip-windhawk-update".to_string());
    }
    if opts.offline {
        parts.push("--offline".to_string());
    }
    if opts.repo != core::DEFAULT_REPO {
        parts.push(format!("--repo=\"{}\"", opts.repo));
    }
    if let Some(dir) = &opts.windhawk_dir {
        parts.push(format!("--windhawk-dir=\"{}\"", dir.display()));
    }
    if let Some(tag) = &opts.windhawk_tag {
        parts.push(format!("--windhawk-tag=\"{tag}\""));
    }
    parts.join(" ")
}

fn set_status(hwnd: HWND, text: &str) {
    let _ = hwnd;
    if let Ok(state_shared) = shared().lock() {
        let status = HWND(state_shared.h_status as *mut std::ffi::c_void);
        unsafe {
            let wide: Vec<u16> = text.encode_utf16().chain(std::iter::once(0)).collect();
            let _ = SendMessageW(
                status,
                windows::Win32::UI::WindowsAndMessaging::WM_SETTEXT,
                None,
                Some(LPARAM(wide.as_ptr() as isize)),
            );
        }
    }
}

fn append_log(hwnd: HWND, lines: &[String]) {
    let log = {
        let guard = shared().lock().unwrap();
        HWND(guard.h_log as *mut std::ffi::c_void)
    };
    if log.0.is_null() {
        return;
    }
    unsafe {
        for line in lines {
            let len = SendMessageW(
                log,
                windows::Win32::UI::WindowsAndMessaging::WM_GETTEXTLENGTH,
                None,
                None,
            )
            .0 as isize;
            let _ = SendMessageW(
                log,
                windows::Win32::UI::Controls::EM_SETSEL,
                Some(WPARAM(len as usize)),
                Some(LPARAM(len)),
            );
            let text = format!("{line}\r\n");
            let wide: Vec<u16> = text.encode_utf16().chain(std::iter::once(0)).collect();
            let _ = SendMessageW(
                log,
                windows::Win32::UI::Controls::EM_REPLACESEL,
                Some(WPARAM(0)),
                Some(LPARAM(wide.as_ptr() as isize)),
            );
        }
    }
    let _ = hwnd;
}

fn start_install(hwnd: HWND) {
    let (opts, elevated_flag, already_elevated) = {
        let state = shared().lock().unwrap();
        (state.opts.clone(), state.elevated_flag, win::is_elevated())
    };
    if !elevated_flag && !already_elevated {
        // Ask Windows for admin rights, then let the elevated copy drive.
        match win::relaunch_elevated(&relaunch_params(&opts), false) {
            Ok(_) => {
                unsafe {
                    let _ = DestroyWindow(hwnd);
                }
                return;
            }
            Err(e) if e == "cancelled" => {
                let msg = "The admin prompt was cancelled, so nothing was installed. Press Install to try again.";
                if let Ok(mut state) = shared().lock() {
                    state.phase = Phase::Error;
                    state.pending_lines.push(msg.to_string());
                }
                core::append_log_line(msg);
                set_status(hwnd, msg);
                return;
            }
            Err(e) => {
                if let Ok(mut state) = shared().lock() {
                    state.phase = Phase::Error;
                }
                set_status(hwnd, &e);
                return;
            }
        }
    }

    {
        let mut state = shared().lock().unwrap();
        if state.phase == Phase::Running {
            return;
        }
        state.phase = Phase::Running;
        state.progress = None;
        state.fake_pos = 0;
    }
    for id in [ID_INSTALL, ID_OPEN_LOG, ID_CLOSE] {
        let handle = {
            let state = shared().lock().unwrap();
            match id {
                x if x == ID_INSTALL => state.h_install,
                x if x == ID_OPEN_LOG => state.h_open_log,
                _ => state.h_close,
            }
        };
        unsafe {
            let _ = EnableWindow(HWND(handle as *mut std::ffi::c_void), false);
        }
    }
    set_status(hwnd, "Installing...");

    let target = shared();
    std::thread::spawn(move || {
        let opts = target.lock().map(|s| s.opts.clone()).unwrap_or_default();
        let mut sink = GuiSink {
            target: target.clone(),
        };
        let outcome = core::run_install(&opts, &mut sink);
        let mut state = target.lock().unwrap();
        match outcome {
            Ok(outcome) => {
                state.phase = Phase::Done;
                let msg = outcome.message;
                sink_log_only(&mut state, &msg);
                state.pending_lines.push("__apply_status__".to_string());
                state.progress_label = msg;
            }
            Err(message) => {
                state.phase = Phase::Error;
                let msg = format!("Seamless Workshop was not installed. {message}");
                sink_log_only(&mut state, &msg);
                state.pending_lines.push("__apply_status__".to_string());
                state.progress_label = msg;
            }
        }
    });
}

fn sink_log_only(state: &mut Shared, line: &str) {
    core::append_log_line(line);
    state.pending_lines.push(line.to_string());
}

fn on_timer(hwnd: HWND) {
    let (lines, phase, progress, label, fake_next) = {
        let mut state = shared().lock().unwrap();
        let lines: Vec<String> = state.pending_lines.drain(..).collect();
        if state.phase == Phase::Running {
            state.fake_pos = (state.fake_pos + 3) % 100;
        }
        (
            lines,
            state.phase.clone(),
            state.progress,
            state.progress_label.clone(),
            state.fake_pos,
        )
    };
    let visible: Vec<String> = lines
        .into_iter()
        .filter(|l| l != "__apply_status__")
        .collect();
    if !visible.is_empty() {
        append_log(hwnd, &visible);
    }
    let progress_hwnd = {
        let state = shared().lock().unwrap();
        HWND(state.h_progress as *mut std::ffi::c_void)
    };
    if !progress_hwnd.0.is_null() {
        unsafe {
            let pos = match (phase == Phase::Running, progress) {
                (true, Some(p)) => p as usize,
                (true, None) => fake_next as usize,
                (_, Some(p)) => p as usize,
                _ => progress.unwrap_or(0) as usize,
            };
            let _ = SendMessageW(
                progress_hwnd,
                windows::Win32::UI::Controls::PBM_SETPOS,
                Some(WPARAM(pos)),
                None,
            );
        }
    }
    match phase {
        Phase::Running => {
            if !label.is_empty() {
                let text = match progress {
                    Some(p) => format!("{label}... {p}%"),
                    None => format!("{label}..."),
                };
                set_status(hwnd, &text);
            }
        }
        Phase::Done | Phase::Error => {
            set_status(hwnd, &label);
            let h_install = { shared().lock().unwrap().h_install };
            let h_close = { shared().lock().unwrap().h_close };
            unsafe {
                let _ = EnableWindow(HWND(h_install as *mut std::ffi::c_void), true);
                let _ = EnableWindow(HWND(h_close as *mut std::ffi::c_void), true);
            }
            unsafe {
                let _ = SendMessageW(
                    HWND(h_install as *mut std::ffi::c_void),
                    windows::Win32::UI::WindowsAndMessaging::WM_SETTEXT,
                    None,
                    {
                        let text = if phase == Phase::Done {
                            "Close"
                        } else {
                            "Try again"
                        };
                        let wide: Vec<u16> =
                            text.encode_utf16().chain(std::iter::once(0)).collect();
                        // WM_SETTEXT copies the text, and the buffer is leaked on purpose
                        // so the pointer stays valid for the call.
                        let boxed = wide.into_boxed_slice();
                        let ptr = boxed.as_ptr();
                        std::mem::forget(boxed);
                        Some(LPARAM(ptr as isize))
                    },
                );
            }
        }
        Phase::Idle => {}
    }
}

fn mix(a: u32, b: u32, t: f64) -> u32 {
    let channel = |shift: u32| {
        let av = ((a >> shift) & 0xFF) as f64;
        let bv = ((b >> shift) & 0xFF) as f64;
        (av + (bv - av) * t).round() as u32
    };
    (channel(16) << 16) | (channel(8) << 8) | channel(0)
}

unsafe fn draw_button(
    hdc: HDC,
    rect: RECT,
    id: i32,
    selected: bool,
    focused: bool,
    disabled: bool,
    hover: bool,
    text: &str,
    font: HFONT,
) {
    let radius = ((rect.bottom - rect.top) / 2).min(32);
    let base_brush = brush(BASE);
    let _ = FillRect(hdc, &rect, base_brush);
    let _ = DeleteObject(HGDIOBJ(base_brush.0 as *mut std::ffi::c_void));

    let saved = SaveDC(hdc);
    let _ = BeginPath(hdc);
    let _ = RoundRect(
        hdc,
        rect.left,
        rect.top,
        rect.right,
        rect.bottom,
        radius,
        radius,
    );
    let _ = EndPath(hdc);
    let region = PathToRegion(hdc);
    if !region.0.is_null() {
        let _ = SelectClipRgn(hdc, Some(region));
        let _ = DeleteObject(HGDIOBJ(region.0 as *mut std::ffi::c_void));
    }

    if id == ID_INSTALL && !disabled {
        let width = (rect.right - rect.left).max(1);
        for x in rect.left..rect.right {
            let t = (x - rect.left) as f64 / width as f64;
            let mut col = mix(BLUE, MAUVE, t);
            if selected {
                col = mix(col, CRUST, 0.18);
            }
            let col_brush = brush(col);
            let col_rect = RECT {
                left: x,
                top: rect.top,
                right: x + 1,
                bottom: rect.bottom,
            };
            let _ = FillRect(hdc, &col_rect, col_brush);
            let _ = DeleteObject(HGDIOBJ(col_brush.0 as *mut std::ffi::c_void));
        }
        let _ = RestoreDC(hdc, saved);

        // 2px gradient edge is approximated by a blue->mauve pair: outer mauve, inner blue is
        // fingerprinted by two strokes; keep the visible full-strength edge simple here.
        let pen = CreatePen(
            PS_SOLID,
            2,
            colorref(if focused || hover { MAUVE } else { EDGE }),
        );
        let old_pen = SelectObject(hdc, HGDIOBJ(pen.0 as *mut std::ffi::c_void));
        let null_brush = GetStockObject(NULL_BRUSH);
        let old_brush = SelectObject(hdc, null_brush);
        let _ = RoundRect(
            hdc,
            rect.left,
            rect.top,
            rect.right,
            rect.bottom,
            radius,
            radius,
        );
        let _ = SelectObject(hdc, old_pen);
        let _ = SelectObject(hdc, old_brush);
        let _ = DeleteObject(HGDIOBJ(pen.0 as *mut std::ffi::c_void));
    } else {
        let _ = RestoreDC(hdc, saved);
        let fill = brush(if disabled {
            MANTLE
        } else if selected {
            SURFACE0
        } else {
            MANTLE
        });
        let pen_color = if disabled {
            EDGE
        } else if hover || focused {
            BLUE
        } else if selected {
            MAUVE
        } else {
            EDGE
        };
        let pen = CreatePen(PS_SOLID, 2, colorref(pen_color));
        let old_pen = SelectObject(hdc, HGDIOBJ(pen.0 as *mut std::ffi::c_void));
        let old_brush = SelectObject(hdc, HGDIOBJ(fill.0 as *mut std::ffi::c_void));
        let _ = RoundRect(
            hdc,
            rect.left,
            rect.top,
            rect.right,
            rect.bottom,
            radius,
            radius,
        );
        let _ = SelectObject(hdc, old_pen);
        let _ = SelectObject(hdc, old_brush);
        let _ = DeleteObject(HGDIOBJ(pen.0 as *mut std::ffi::c_void));
        let _ = DeleteObject(HGDIOBJ(fill.0 as *mut std::ffi::c_void));
    }

    let text_color = if disabled {
        DIM
    } else if id == ID_INSTALL {
        CRUST
    } else {
        TEXT
    };
    let _ = SetBkMode(hdc, TRANSPARENT);
    let _ = SetTextColor(hdc, colorref(text_color));
    let font_obj = SelectObject(hdc, HGDIOBJ(font.0 as *mut std::ffi::c_void));
    let mut wide: Vec<u16> = text.encode_utf16().chain(std::iter::once(0)).collect();
    let mut text_rect = rect;
    if selected {
        text_rect.top += 1;
        text_rect.bottom += 1;
    }
    let _ = DrawTextW(
        hdc,
        &mut wide,
        &mut text_rect,
        DT_CENTER | DT_SINGLELINE | DT_VCENTER,
    );
    let _ = SelectObject(hdc, font_obj);
    if focused && !disabled {
        let focus_rect = RECT {
            left: rect.left + 4,
            top: rect.top + 4,
            right: rect.right - 4,
            bottom: rect.bottom - 4,
        };
        let _ = DrawFocusRect(hdc, &focus_rect);
    }
}

unsafe extern "system" fn wnd_proc(
    hwnd: HWND,
    msg: u32,
    wparam: WPARAM,
    lparam: LPARAM,
) -> LRESULT {
    match msg {
        WM_CREATE => {
            let dpi = GetDpiForWindow(hwnd);
            let title_font = make_font(dpi, 18, true);
            let body_font = make_font(dpi, 11, false);
            let small_font = make_font(dpi, 10, false);

            let h_title = child(
                hwnd,
                w!("Static"),
                "Seamless Workshop",
                ID_TITLE,
                scale(dpi, 24),
                scale(dpi, 18),
                scale(dpi, 512),
                scale(dpi, 34),
                0,
                title_font,
            );
            let h_sub = child(
                hwnd,
                w!("Static"),
                "Installs Seamless Workshop, and Windhawk 2.0 preview first if you need it.",
                ID_SUB,
                scale(dpi, 24),
                scale(dpi, 56),
                scale(dpi, 512),
                scale(dpi, 38),
                0,
                body_font,
            );
            let h_status = child(
                hwnd,
                w!("Static"),
                "Press Install to begin. Windows asks for admin rights once.",
                ID_STATUS,
                scale(dpi, 24),
                scale(dpi, 98),
                scale(dpi, 512),
                scale(dpi, 36),
                0,
                body_font,
            );
            let h_progress = child(
                hwnd,
                w!("msctls_progress32"),
                "",
                ID_PROGRESS,
                scale(dpi, 24),
                scale(dpi, 140),
                scale(dpi, 512),
                scale(dpi, 14),
                windows::Win32::UI::Controls::PBS_SMOOTH as i32,
                body_font,
            );
            let h_log = child(
                hwnd,
                w!("Edit"),
                "",
                ID_LOG,
                scale(dpi, 24),
                scale(dpi, 162),
                scale(dpi, 512),
                scale(dpi, 188),
                (ES_MULTILINE | ES_AUTOVSCROLL | ES_READONLY) | 0x0020_0000 | 0x0080_0000,
                small_font,
            );
            let h_note = child(hwnd, w!("Static"), "This setup program is not signed, so Windows may warn about it. If SmartScreen appears, choose More info, then Run anyway.", ID_NOTE, scale(dpi, 24), scale(dpi, 364), scale(dpi, 512), scale(dpi, 38), 0, small_font);
            let h_close = child(
                hwnd,
                w!("Button"),
                "Close",
                ID_CLOSE,
                scale(dpi, 24),
                scale(dpi, 408),
                scale(dpi, 150),
                scale(dpi, 34),
                BS_OWNERDRAW,
                body_font,
            );
            let h_open_log = child(
                hwnd,
                w!("Button"),
                "Open log",
                ID_OPEN_LOG,
                scale(dpi, 186),
                scale(dpi, 408),
                scale(dpi, 150),
                scale(dpi, 34),
                BS_OWNERDRAW,
                body_font,
            );
            let h_install = child(
                hwnd,
                w!("Button"),
                "Install",
                ID_INSTALL,
                scale(dpi, 348),
                scale(dpi, 408),
                scale(dpi, 188),
                scale(dpi, 34),
                BS_OWNERDRAW,
                body_font,
            );

            {
                let mut state = shared().lock().unwrap();
                state.hwnd = hwnd.0 as usize;
                state.h_status = h_status.0 as usize;
                state.h_progress = h_progress.0 as usize;
                state.h_log = h_log.0 as usize;
                state.h_install = h_install.0 as usize;
                state.h_open_log = h_open_log.0 as usize;
                state.h_close = h_close.0 as usize;
            }
            let _ = (h_title, h_sub, h_note);

            unsafe {
                // Progress colours: blue bar on a surface0 track.
                let _ = SendMessageW(
                    h_progress,
                    windows::Win32::UI::Controls::PBM_SETBKCOLOR,
                    None,
                    Some(LPARAM(SURFACE0 as isize)),
                );
                let _ = SendMessageW(
                    h_progress,
                    windows::Win32::UI::Controls::PBM_SETBARCOLOR,
                    None,
                    Some(LPARAM(BLUE as isize)),
                );
                let _ = SendMessageW(
                    h_progress,
                    windows::Win32::UI::Controls::PBM_SETRANGE32,
                    Some(WPARAM(0)),
                    Some(LPARAM(100)),
                );
                let _ = SendMessageW(hwnd, 0x0401, Some(WPARAM(ID_INSTALL as usize)), None); // DM_SETDEFID
                SetTimer(Some(hwnd), TIMER_ID, 120, None);
                let _ = SetFocus(Some(h_install));
            }
            LRESULT(0)
        }
        WM_ERASEBKGND => {
            let mut rect = RECT::default();
            let _ = GetClientRect(hwnd, &mut rect);
            let bg = brush(BASE);
            let _ = FillRect(HDC(wparam.0 as *mut std::ffi::c_void), &rect, bg);
            let _ = DeleteObject(HGDIOBJ(bg.0 as *mut std::ffi::c_void));
            LRESULT(1)
        }
        WM_CTLCOLORSTATIC => {
            let hdc = HDC(wparam.0 as *mut std::ffi::c_void);
            let ctrl = HWND(lparam.0 as *mut std::ffi::c_void);
            let id = windows::Win32::UI::WindowsAndMessaging::GetDlgCtrlID(ctrl);
            let is_error = shared()
                .lock()
                .map(|s| s.phase == Phase::Error)
                .unwrap_or(false);
            if id == ID_LOG {
                // A read-only edit gets this message instead of WM_CTLCOLOREDIT.
                unsafe {
                    let _ = SetBkMode(hdc, windows::Win32::Graphics::Gdi::OPAQUE);
                    let _ = SetBkColor(hdc, colorref(MANTLE));
                    let _ = SetTextColor(hdc, colorref(TEXT));
                }
                return LRESULT(brush(MANTLE).0 as isize);
            }
            unsafe {
                let _ = SetBkMode(hdc, TRANSPARENT);
                let _ = SetTextColor(
                    hdc,
                    colorref(match id {
                        x if x == ID_NOTE => DIM,
                        x if x == ID_STATUS && is_error => RED,
                        _ => TEXT,
                    }),
                );
            }
            LRESULT(brush(BASE).0 as isize)
        }
        WM_CTLCOLOREDIT => {
            let hdc = HDC(wparam.0 as *mut std::ffi::c_void);
            unsafe {
                let _ = SetBkMode(hdc, windows::Win32::Graphics::Gdi::OPAQUE);
                let _ = SetBkColor(hdc, colorref(MANTLE));
                let _ = SetTextColor(hdc, colorref(TEXT));
            }
            LRESULT(brush(MANTLE).0 as isize)
        }
        WM_DRAWITEM => {
            let item =
                unsafe { &*(lparam.0 as *const windows::Win32::UI::Controls::DRAWITEMSTRUCT) };
            let id = item.CtlID as i32;
            let state_bits = item.itemState.0;
            let disabled = state_bits & windows::Win32::UI::Controls::ODS_DISABLED.0 != 0;
            let selected = state_bits & windows::Win32::UI::Controls::ODS_SELECTED.0 != 0;
            let focused = state_bits & windows::Win32::UI::Controls::ODS_FOCUS.0 != 0;
            let hover = shared().lock().map(|s| s.hover_id == id).unwrap_or(false);
            let text = match id {
                x if x == ID_INSTALL => {
                    let phase = shared()
                        .lock()
                        .map(|s| s.phase.clone())
                        .unwrap_or(Phase::Idle);
                    match phase {
                        Phase::Running => "Installing...",
                        Phase::Done => "Close",
                        Phase::Error => "Try again",
                        Phase::Idle => "Install",
                    }
                }
                x if x == ID_OPEN_LOG => "Open log",
                _ => "Close",
            };
            let dpi = GetDpiForWindow(hwnd);
            let font = make_font(dpi, 11, id == ID_INSTALL);
            unsafe {
                draw_button(
                    item.hDC,
                    item.rcItem,
                    id,
                    selected,
                    focused,
                    disabled,
                    hover,
                    text,
                    font,
                );
                let _ = DeleteObject(HGDIOBJ(font.0 as *mut std::ffi::c_void));
            }
            LRESULT(1)
        }
        WM_MOUSEMOVE => {
            let mut point = POINT::default();
            let _ = GetCursorPos(&mut point);
            let hover_id = {
                let state = shared().lock().unwrap();
                let mut found = 0;
                for (id, handle) in [
                    (ID_INSTALL, state.h_install),
                    (ID_OPEN_LOG, state.h_open_log),
                    (ID_CLOSE, state.h_close),
                ] {
                    if handle != 0 {
                        let button = HWND(handle as *mut std::ffi::c_void);
                        let mut rect = RECT::default();
                        let _ = windows::Win32::UI::WindowsAndMessaging::GetWindowRect(
                            button, &mut rect,
                        );
                        if point.x >= rect.left
                            && point.x < rect.right
                            && point.y >= rect.top
                            && point.y < rect.bottom
                        {
                            found = id;
                        }
                    }
                }
                found
            };
            let changed = {
                let mut state = shared().lock().unwrap();
                let changed = state.hover_id != hover_id;
                state.hover_id = hover_id;
                changed
            };
            if changed {
                for handle in {
                    let state = shared().lock().unwrap();
                    [state.h_install, state.h_open_log, state.h_close]
                } {
                    if handle != 0 {
                        unsafe {
                            let _ = InvalidateRect(
                                Some(HWND(handle as *mut std::ffi::c_void)),
                                None,
                                true,
                            );
                        }
                    }
                }
            }
            unsafe {
                let mut track = TRACKMOUSEEVENT::default();
                track.cbSize = std::mem::size_of::<TRACKMOUSEEVENT>() as u32;
                track.dwFlags = TME_LEAVE;
                track.hwndTrack = hwnd;
                let _ = TrackMouseEvent(&mut track as *mut TRACKMOUSEEVENT);
            }
            LRESULT(0)
        }
        WM_TIMER => {
            on_timer(hwnd);
            LRESULT(0)
        }
        WM_COMMAND => {
            let id = (wparam.0 >> 16) as u32;
            let clicked = (wparam.0 & 0xFFFF) as i32;
            let _ = id;
            match clicked {
                x if x == ID_INSTALL => {
                    let phase = shared()
                        .lock()
                        .map(|s| s.phase.clone())
                        .unwrap_or(Phase::Idle);
                    if phase == Phase::Done {
                        unsafe {
                            let _ = DestroyWindow(hwnd);
                        }
                    } else {
                        start_install(hwnd);
                    }
                }
                x if x == ID_OPEN_LOG => {
                    win::shell_open(&core::log_path());
                }
                x if x == ID_CLOSE => {
                    let phase = shared()
                        .lock()
                        .map(|s| s.phase.clone())
                        .unwrap_or(Phase::Idle);
                    if phase != Phase::Running {
                        unsafe {
                            let _ = DestroyWindow(hwnd);
                        }
                    }
                }
                _ => {}
            }
            LRESULT(0)
        }
        WM_KEYDOWN => {
            if wparam.0 == 0x1B {
                // Escape: close when idle (IsDialogMessage usually routes this to ID_CLOSE first).
                let phase = shared()
                    .lock()
                    .map(|s| s.phase.clone())
                    .unwrap_or(Phase::Idle);
                if phase != Phase::Running {
                    unsafe {
                        let _ = DestroyWindow(hwnd);
                    }
                }
            }
            LRESULT(0)
        }
        WM_START_INSTALL => {
            start_install(hwnd);
            LRESULT(0)
        }
        WM_CLOSE => {
            let phase = shared()
                .lock()
                .map(|s| s.phase.clone())
                .unwrap_or(Phase::Idle);
            if phase == Phase::Running {
                LRESULT(0)
            } else {
                unsafe { DefWindowProcW(hwnd, msg, wparam, lparam) }
            }
        }
        WM_DESTROY => {
            unsafe {
                KillTimer(Some(hwnd), TIMER_ID);
            }
            PostQuitMessage(0);
            LRESULT(0)
        }
        _ => unsafe { DefWindowProcW(hwnd, msg, wparam, lparam) },
    }
}

pub fn run(opts: Opts, elevated_flag: bool, auto_install: bool) -> i32 {
    {
        let mut state = shared().lock().unwrap();
        state.opts = opts;
        state.elevated_flag = elevated_flag;
        state.auto_install = auto_install;
    }
    let auto = auto_install;
    unsafe {
        let icc = windows::Win32::UI::Controls::INITCOMMONCONTROLSEX {
            dwSize: std::mem::size_of::<windows::Win32::UI::Controls::INITCOMMONCONTROLSEX>()
                as u32,
            dwICC: windows::Win32::UI::Controls::ICC_PROGRESS_CLASS,
        };
        let _ = windows::Win32::UI::Controls::InitCommonControlsEx(&icc);
        let instance = GetModuleHandleW(None).unwrap_or_default();
        let hinstance = windows::Win32::Foundation::HINSTANCE(instance.0);
        let cursor = LoadCursorW(None, IDC_ARROW).unwrap_or_default();
        let icon = LoadIconW(Some(hinstance), PCWSTR(1usize as *const u16)).unwrap_or_default();
        let class_name = w!("SeamlessWorkshopSetup");
        let atom = RegisterClassExW(&WNDCLASSEXW {
            cbSize: std::mem::size_of::<WNDCLASSEXW>() as u32,
            style: CS_HREDRAW | CS_VREDRAW,
            lpfnWndProc: Some(wnd_proc),
            cbClsExtra: 0,
            cbWndExtra: 0,
            hInstance: hinstance,
            hIcon: icon,
            hCursor: cursor,
            hbrBackground: HBRUSH::default(),
            lpszMenuName: PCWSTR::null(),
            lpszClassName: class_name,
            hIconSm: icon,
        });
        if atom == 0 {
            return 1;
        }
        let dpi = windows::Win32::UI::HiDpi::GetDpiForSystem();
        let dpi = if dpi == 0 { 96 } else { dpi };
        let mut rect = RECT {
            left: 0,
            top: 0,
            right: scale(dpi, 560),
            bottom: scale(dpi, 462),
        };
        let _ = AdjustWindowRectEx(
            &mut rect,
            WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX,
            false,
            WINDOW_EX_STYLE(0),
        );
        let width = rect.right - rect.left;
        let height = rect.bottom - rect.top;
        let screen_w = windows::Win32::UI::WindowsAndMessaging::GetSystemMetrics(SM_CXSCREEN);
        let screen_h = windows::Win32::UI::WindowsAndMessaging::GetSystemMetrics(SM_CYSCREEN);
        let x = ((screen_w - width) / 2).max(0);
        let y = ((screen_h - height) / 2).max(0);
        let hwnd = CreateWindowExW(
            WINDOW_EX_STYLE(0),
            class_name,
            w!("Seamless Workshop Setup"),
            WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX | WS_VISIBLE | WS_CLIPCHILDREN,
            x,
            y,
            width,
            height,
            None,
            None,
            Some(hinstance),
            None,
        );
        let Ok(hwnd) = hwnd else { return 1 };
        let _ = ShowWindow(hwnd, SW_SHOWNORMAL);
        if auto {
            let _ = SendMessageW(hwnd, WM_START_INSTALL, None, None);
        }
        let mut message = MSG::default();
        while GetMessageW(&mut message, None, 0, 0).as_bool() {
            if IsDialogMessageW(hwnd, &message).as_bool() {
                continue;
            }
            let _ = TranslateMessage(&message);
            DispatchMessageW(&message);
        }
        0
    }
}
