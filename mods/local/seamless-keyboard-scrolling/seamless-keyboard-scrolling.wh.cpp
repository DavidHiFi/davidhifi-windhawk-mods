// ==WindhawkMod==
// @id               seamless-keyboard-scrolling
// @name             Seamless Keyboard Scrolling
// @description      Hold Alt and an arrow key to scroll the window under the pointer, with a smooth glide when you let go.
// @version          1.0.0
// @author           DavidHiFi, rockinggreninja-bot
// @github           https://github.com/DavidHiFi
// @license          GPL-3.0
// @donateUrl        https://ko-fi.com/DavidHiFi
// @include          windhawk.exe
// @compilerOptions  -luser32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless Keyboard Scrolling

Hold Alt and an arrow key to scroll the window under the mouse pointer. Let go and it glides to a stop.

## Good to know

- Alt with Left or Right is also Back and Forward in browsers and File Explorer. If you use those, pick another pair of keys or turn off sideways scrolling.
- Full-screen programs and games get the keys as normal. You can list other programs to leave alone.
- Speed, glide length, direction and a hold-for-faster key are in the settings.

## Credits

- Based on Keyboard Wheel by rockinggreninja-bot (https://github.com/rockinggreninja-bot), MIT license.

This version is shared under GPL-3.0.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- keyboardWheel:
  - modifier: alt
    $name: Shortcut keys
    $description: Hold these with an arrow key to scroll. Alt with Left or Right is also Back and Forward in browsers and File Explorer, so pick another pair if you use those.
    $options:
    - alt: Alt + arrows
    - ctrlAlt: Ctrl + Alt + arrows
    - altShift: Alt + Shift + arrows
    - ctrlShift: Ctrl + Shift + arrows
    - winAlt: Win + Alt + arrows
  - speed: 120
    $name: Scrolling speed
    $description: Higher scrolls faster (30 to 600).
  - rampMs: 0
    $name: Speed-up time (ms)
    $description: Starts at a quarter speed and reaches full speed after this long. 0 starts at full speed (0 to 2000).
  - momentum: true
    $name: Glide after letting go
    $description: Keeps scrolling for a moment and slows down when you let go.
  - glide: 94
    $name: Glide length
    $description: Higher glides further (80 to 99).
  - horizontal: true
    $name: Left and right scroll sideways
    $description: Turn off to leave Left and Right alone.
  - fastKey: none
    $name: Hold for faster
    $description: Hold this key too while scrolling to go faster. Ignored when it is already one of the shortcut keys.
    $options:
    - none: None
    - shift: Shift
    - ctrl: Ctrl
  - fastPercent: 300
    $name: Faster speed (percent)
    $description: How fast the hold-for-faster key makes it (100 to 1000).
  - invert: false
    $name: Reverse direction
    $description: Up scrolls down and Left scrolls right.
  - skipFullscreen: true
    $name: Leave full-screen programs alone
    $description: Games and other full-screen programs get the keys as normal.
  - skipApps: [""]
    $name: Programs to leave alone
    $description: Program file names, like code.exe. These get the keys as normal.
  - tickMs: 16
    $name: Update rate (ms)
    $description: Time between scroll steps. Lower is smoother and uses a little more processor (5 to 50).
  $name: 'Keyboard scrolling'
  $description: 'Hold Alt and an arrow key to scroll, with a smooth glide when you let go.'
*/
// ==/WindhawkModSettings==

#include <windows.h>
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdarg>
#include <cwchar>
#include <cwctype>
#include <mutex>
#include <string>
#include <vector>
#include <windhawk_api.h>
#include <windhawk_tool_mod.h>

// Settings helpers: every name gets the "keyboardWheel." prefix, so settings carry over
// unchanged from Seamless Input, where this mod lived before.
namespace suite {
inline void MakeKey(wchar_t* out, size_t cap, const wchar_t* prefix, const wchar_t* fmt, va_list ap) {
    wchar_t tmp[512];
    _vsnwprintf(tmp, 511, fmt, ap);
    tmp[511] = 0;
    size_t o = 0;
    for (const wchar_t* p = prefix; *p && o + 1 < cap; ++p) out[o++] = *p;
    for (const wchar_t* p = tmp; *p && o + 2 < cap; ++p) {
        if (*p == L'%') out[o++] = L'%';
        out[o++] = *p;
    }
    out[o] = 0;
}

}  // namespace suite

#define SUITE_SHIMS(PFX) \
    [[maybe_unused]] static int Wh_GetIntSetting(PCWSTR name, ...) {                           \
        wchar_t k[640];                                                                       \
        va_list ap;                                                                           \
        va_start(ap, name);                                                                   \
        suite::MakeKey(k, 640, PFX, name, ap);                                                \
        va_end(ap);                                                                           \
        return ::Wh_GetIntSetting(k);                                                         \
    }                                                                                         \
    [[maybe_unused]] static PCWSTR Wh_GetStringSetting(PCWSTR name, ...) {                     \
        wchar_t k[640];                                                                       \
        va_list ap;                                                                           \
        va_start(ap, name);                                                                   \
        suite::MakeKey(k, 640, PFX, name, ap);                                                \
        va_end(ap);                                                                           \
        return ::Wh_GetStringSetting(k);                                                      \
    }

// ============================================================================
// Keyboard scrolling  (keyboardWheel)
// Came from: keyboard-wheel
// Original header, kept for the license and credit:
//   @id              keyboard-wheel
//   @name            Keyboard Wheel
//   @description     Use Alt + Arrow keys for continuous scrolling with automatic momentum.
//   @version         1.4.0
//   @author          rockinggreninja-bot
//   @github          https://github.com/rockinggreninja-bot
//   @include         windhawk.exe
//   @license         MIT
// MIT License notice: Copyright (c) rockinggreninja-bot. Permission is hereby granted, free of
// charge, to any person obtaining a copy of this software, to deal in the software without
// restriction, provided the copyright notice and this permission notice are kept in all copies.
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND.
// Changes by DavidHiFi: choice of shortcut keys, speed-up time, glide on or off and its
// length, a hold-for-faster key, reversed direction, programs to skip, full-screen skip and
// update rate.
// ============================================================================
namespace m_kbwheel {
SUITE_SHIMS(L"keyboardWheel.")

namespace {

constexpr UINT kMaskAltMessage = WM_APP + 1;
constexpr WORD kMaskVk = 0xE8;  // unassigned key: stops a lone Alt or Win release opening a menu
constexpr double kStopVelocity = 12.0;

enum Mod : int { kCtrl = 1, kAlt = 2, kShift = 4, kWin = 8 };

// Settings, written by the settings thread and read by the hook thread.
std::atomic<int> g_modMask{kAlt};
std::atomic<int> g_fastMask{0};
std::atomic<int> g_speed{120};
std::atomic<int> g_rampMs{0};
std::atomic<int> g_fastPercent{300};
std::atomic<int> g_glide{94};
std::atomic<int> g_tickMs{16};
std::atomic<bool> g_horizontal{true};
std::atomic<bool> g_momentum{true};
std::atomic<bool> g_invert{false};
std::atomic<bool> g_skipFullscreen{true};
std::mutex g_skipLock;
std::vector<std::wstring> g_skipApps;  // lower-case exe names

std::atomic<bool> g_stopping{true};
std::atomic<bool> g_hookInstalled{false};
HANDLE g_thread = nullptr;
HANDLE g_ready = nullptr;
DWORD g_threadId = 0;

// Hook-thread state only.
HHOOK g_hook = nullptr;
UINT_PTR g_timerId = 0;
int g_activeDirection = 0;
int g_lastDirection = 0;
double g_velocity = 0.0;
double g_fraction = 0.0;
ULONGLONG g_lastTick = 0;
ULONGLONG g_holdStart = 0;
bool g_consumed[256] = {};
bool g_loggedFirst = false;  // one "first wheel" line per shortcut press, for the log

int ModMaskFrom(PCWSTR s) {
    if (!s) return kAlt;
    int m = kAlt;
    if (!wcscmp(s, L"ctrlAlt")) m = kCtrl | kAlt;
    else if (!wcscmp(s, L"altShift")) m = kAlt | kShift;
    else if (!wcscmp(s, L"ctrlShift")) m = kCtrl | kShift;
    else if (!wcscmp(s, L"winAlt")) m = kWin | kAlt;
    return m;
}

void LoadSettings() {
    PCWSTR mod = Wh_GetStringSetting(L"modifier");
    int mask = ModMaskFrom(mod);
    Wh_FreeStringSetting(mod);
    g_modMask = mask;

    PCWSTR fast = Wh_GetStringSetting(L"fastKey");
    int fastMask = 0;
    if (fast && !wcscmp(fast, L"shift")) fastMask = kShift;
    else if (fast && !wcscmp(fast, L"ctrl")) fastMask = kCtrl;
    Wh_FreeStringSetting(fast);
    if (fastMask & mask) fastMask = 0;  // a key in the shortcut cannot also mean "faster"
    g_fastMask = fastMask;

    // A setting added in an update reads 0 until saved once: 0 means the default here.
    auto num = [](PCWSTR name, int def, int lo, int hi) {
        int v = Wh_GetIntSetting(name);
        return v <= 0 ? def : std::clamp(v, lo, hi);
    };
    g_speed = num(L"speed", 120, 30, 600);
    g_rampMs = std::clamp(Wh_GetIntSetting(L"rampMs"), 0, 2000);
    g_fastPercent = num(L"fastPercent", 300, 100, 1000);
    g_glide = num(L"glide", 94, 80, 99);
    g_tickMs = num(L"tickMs", 16, 5, 50);
    g_horizontal = Wh_GetIntSetting(L"horizontal") != 0;
    g_momentum = Wh_GetIntSetting(L"momentum") != 0;
    g_invert = Wh_GetIntSetting(L"invert") != 0;
    g_skipFullscreen = Wh_GetIntSetting(L"skipFullscreen") != 0;

    std::vector<std::wstring> skip;
    for (int i = 0; i < 64; i++) {
        PCWSTR app = Wh_GetStringSetting(L"skipApps[%d]", i);
        bool more = app && *app;
        if (more) {
            std::wstring s = app;
            for (auto& c : s) c = (wchar_t)towlower(c);
            size_t slash = s.find_last_of(L"\\/");
            if (slash != std::wstring::npos) s = s.substr(slash + 1);
            if (s.size() < 4 || s.compare(s.size() - 4, 4, L".exe") != 0) s += L".exe";
            skip.push_back(std::move(s));
        }
        Wh_FreeStringSetting(app);
        if (!more) break;
    }
    {
        std::lock_guard<std::mutex> lock(g_skipLock);
        g_skipApps = std::move(skip);
    }
    Wh_Log(L"Keyboard scrolling: keys=%d speed=%d glide=%d", mask, g_speed.load(), g_glide.load());
}

bool Down(int vk) { return (GetAsyncKeyState(vk) & 0x8000) != 0; }

int HeldMods(const KBDLLHOOKSTRUCT* key) {
    int m = 0;
    if (Down(VK_CONTROL)) m |= kCtrl;
    if ((key->flags & LLKHF_ALTDOWN) || Down(VK_MENU)) m |= kAlt;
    if (Down(VK_SHIFT)) m |= kShift;
    if (Down(VK_LWIN) || Down(VK_RWIN)) m |= kWin;
    return m;
}

bool ShortcutHeld(const KBDLLHOOKSTRUCT* key) {
    int held = HeldMods(key) & ~g_fastMask.load();
    return held == g_modMask.load();
}

int ModOfKey(DWORD vk) {
    switch (vk) {
        case VK_CONTROL: case VK_LCONTROL: case VK_RCONTROL: return kCtrl;
        case VK_MENU: case VK_LMENU: case VK_RMENU: return kAlt;
        case VK_SHIFT: case VK_LSHIFT: case VK_RSHIFT: return kShift;
        case VK_LWIN: case VK_RWIN: return kWin;
    }
    return 0;
}

int DirectionOf(DWORD vk) {
    switch (vk) {
        case VK_UP: return 1;
        case VK_DOWN: return -1;
        case VK_RIGHT: return 2;
        case VK_LEFT: return -2;
    }
    return 0;
}

bool IsHorizontal(int d) { return d == 2 || d == -2; }

bool ForegroundIsFullscreen(HWND fg) {
    wchar_t cls[32];
    if (GetClassNameW(fg, cls, ARRAYSIZE(cls)) &&
        (!wcscmp(cls, L"Progman") || !wcscmp(cls, L"WorkerW"))) {
        return false;
    }
    RECT wr;
    MONITORINFO mi{sizeof(mi)};
    if (!GetWindowRect(fg, &wr) ||
        !GetMonitorInfoW(MonitorFromWindow(fg, MONITOR_DEFAULTTONEAREST), &mi)) {
        return false;
    }
    return wr.left <= mi.rcMonitor.left && wr.top <= mi.rcMonitor.top &&
           wr.right >= mi.rcMonitor.right && wr.bottom >= mi.rcMonitor.bottom;
}

bool ForegroundSkipped() {
    HWND fg = GetForegroundWindow();
    if (!fg) return false;
    if (g_skipFullscreen.load() && ForegroundIsFullscreen(fg)) return true;
    std::lock_guard<std::mutex> lock(g_skipLock);
    if (g_skipApps.empty()) return false;
    DWORD pid = 0;
    GetWindowThreadProcessId(fg, &pid);
    HANDLE proc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!proc) return false;
    wchar_t path[MAX_PATH];
    DWORD len = ARRAYSIZE(path);
    bool skip = false;
    if (QueryFullProcessImageNameW(proc, 0, path, &len)) {
        std::wstring exe = path;
        size_t slash = exe.find_last_of(L'\\');
        if (slash != std::wstring::npos) exe = exe.substr(slash + 1);
        for (auto& c : exe) c = (wchar_t)towlower(c);
        for (const auto& s : g_skipApps) {
            if (s == exe) { skip = true; break; }
        }
    }
    CloseHandle(proc);
    return skip;
}

void ClearMomentum() {
    g_velocity = 0.0;
    g_fraction = 0.0;
    g_lastDirection = 0;
}

void StopTimer() {
    if (g_timerId) {
        KillTimer(nullptr, g_timerId);
        g_timerId = 0;
    }
}

void StartTimer() {
    if (!g_timerId) g_timerId = SetTimer(nullptr, 0, (UINT)g_tickMs.load(), nullptr);
}

void ReleaseHold() {
    g_activeDirection = 0;
    if (!g_momentum.load()) {
        ClearMomentum();
        StopTimer();
    }
}

void SendWheel(int delta, bool horizontal) {
    if (!delta) return;
    INPUT in = {};
    in.type = INPUT_MOUSE;
    in.mi.dwFlags = horizontal ? MOUSEEVENTF_HWHEEL : MOUSEEVENTF_WHEEL;
    in.mi.mouseData = static_cast<DWORD>(delta);
    if (!SendInput(1, &in, sizeof(INPUT))) {
        static ULONGLONG lastLog = 0;
        if (GetTickCount64() - lastLog > 5000) {
            lastLog = GetTickCount64();
            Wh_Log(L"Keyboard scrolling: wheel injection failed: %lu", GetLastError());
        }
    }
}

void Tick() {
    const ULONGLONG now = GetTickCount64();
    double elapsed = g_tickMs.load() / 1000.0;
    if (g_lastTick && now > g_lastTick) elapsed = std::min((now - g_lastTick) / 1000.0, 0.05);
    g_lastTick = now;

    if (g_activeDirection) {
        double v = g_speed.load() * 10.0;
        int ramp = g_rampMs.load();
        if (ramp > 0) {
            double held = (double)(now - g_holdStart) / ramp;
            v *= 0.25 + 0.75 * std::min(held, 1.0);
        }
        int fast = g_fastMask.load();
        if ((fast == kShift && Down(VK_SHIFT)) || (fast == kCtrl && Down(VK_CONTROL))) {
            v *= g_fastPercent.load() / 100.0;
        }
        g_velocity = v;
        g_lastDirection = g_activeDirection;
    } else {
        if (!g_lastDirection || g_velocity <= 0.0) {
            StopTimer();
            return;
        }
        g_velocity *= std::pow(g_glide.load() / 100.0, elapsed / 0.016);
        if (g_velocity < kStopVelocity) {
            ClearMomentum();
            StopTimer();
            return;
        }
    }

    const int dir = g_activeDirection ? g_activeDirection : g_lastDirection;
    if (!dir) return;
    const bool horizontal = IsHorizontal(dir);
    if (horizontal && !g_horizontal.load()) {
        g_activeDirection = 0;
        ClearMomentum();
        StopTimer();
        return;
    }
    double sign = dir > 0 ? 1.0 : -1.0;
    if (g_invert.load()) sign = -sign;
    g_fraction += sign * g_velocity * elapsed;
    const int delta = static_cast<int>(g_fraction);
    if (delta) {
        g_fraction -= delta;
        if (!g_loggedFirst) {
            g_loggedFirst = true;
            Wh_Log(L"Keyboard scrolling: first wheel delta=%d", delta);
        }
        SendWheel(delta, horizontal);
    }
}

LRESULT CALLBACK KeyboardHook(int code, WPARAM wParam, LPARAM lParam) {
    if (code != HC_ACTION || g_stopping.load()) {
        return CallNextHookEx(nullptr, code, wParam, lParam);
    }
    const auto* key = reinterpret_cast<const KBDLLHOOKSTRUCT*>(lParam);
    if ((key->flags & LLKHF_INJECTED) || key->vkCode >= 256) {
        return CallNextHookEx(nullptr, code, wParam, lParam);
    }
    const bool keyDown = wParam == WM_KEYDOWN || wParam == WM_SYSKEYDOWN;
    const bool keyUp = wParam == WM_KEYUP || wParam == WM_SYSKEYUP;

    // Letting go of a shortcut key stops the steady scroll and lets it glide.
    if (int m = ModOfKey(key->vkCode)) {
        if (keyUp && g_activeDirection && (m & g_modMask.load())) ReleaseHold();
        return CallNextHookEx(nullptr, code, wParam, lParam);
    }

    const int dir = DirectionOf(key->vkCode);
    if (!dir) return CallNextHookEx(nullptr, code, wParam, lParam);
    const DWORD vk = key->vkCode;

    // Repeats and the release of an arrow we took stay with us.
    if (g_consumed[vk]) {
        if (keyUp) {
            g_consumed[vk] = false;
            if (g_activeDirection == dir) ReleaseHold();
            return 1;
        }
        if (keyDown) return 1;
    }

    if (keyDown && ShortcutHeld(key)) {
        if (IsHorizontal(dir) && !g_horizontal.load()) {
            return CallNextHookEx(nullptr, code, wParam, lParam);
        }
        if (ForegroundSkipped()) return CallNextHookEx(nullptr, code, wParam, lParam);

        g_consumed[vk] = true;
        if (g_lastDirection != dir) ClearMomentum();
        if (g_activeDirection != dir) g_holdStart = GetTickCount64();
        g_activeDirection = dir;
        g_lastDirection = dir;
        g_lastTick = GetTickCount64();
        g_loggedFirst = false;
        Wh_Log(L"Keyboard scrolling: dir=%d", dir);
        StartTimer();
        if (g_modMask.load() & (kAlt | kWin)) PostThreadMessageW(g_threadId, kMaskAltMessage, 0, 0);
        return 1;
    }
    return CallNextHookEx(nullptr, code, wParam, lParam);
}

DWORD WINAPI HookThread(void*) {
    MSG msg;
    PeekMessageW(&msg, nullptr, WM_USER, WM_USER, PM_NOREMOVE);
    g_hook = SetWindowsHookExW(WH_KEYBOARD_LL, KeyboardHook,
                               (HINSTANCE)windhawk_tool_mod::GetCurrentModuleHandle(), 0);
    if (!g_hook) {
        Wh_Log(L"Keyboard scrolling: hook failed: %lu", GetLastError());
        SetEvent(g_ready);
        return 0;
    }
    g_hookInstalled = true;
    SetEvent(g_ready);

    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        if (msg.message == WM_TIMER && msg.hwnd == nullptr && msg.wParam == g_timerId) {
            Tick();
            continue;
        }
        if (msg.message == kMaskAltMessage) {
            INPUT in[2] = {};
            in[0].type = in[1].type = INPUT_KEYBOARD;
            in[0].ki.wVk = in[1].ki.wVk = kMaskVk;
            in[1].ki.dwFlags = KEYEVENTF_KEYUP;
            SendInput(2, in, sizeof(INPUT));
            continue;
        }
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    StopTimer();
    UnhookWindowsHookEx(g_hook);
    g_hook = nullptr;
    g_hookInstalled = false;
    g_activeDirection = 0;
    ClearMomentum();
    memset(g_consumed, 0, sizeof(g_consumed));
    return 0;
}

void Cleanup() {
    g_stopping = true;
    if (g_thread) {
        PostThreadMessageW(g_threadId, WM_QUIT, 0, 0);
        WaitForSingleObject(g_thread, INFINITE);
        CloseHandle(g_thread);
        g_thread = nullptr;
        g_threadId = 0;
    }
    if (g_ready) {
        CloseHandle(g_ready);
        g_ready = nullptr;
    }
}

}  // namespace

BOOL ToolInit() {
    g_stopping = true;
    g_hookInstalled = false;
    LoadSettings();
    g_ready = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_ready) return FALSE;
    g_stopping = false;
    g_thread = CreateThread(nullptr, 0, HookThread, nullptr, 0, &g_threadId);
    if (!g_thread) {
        Cleanup();
        return FALSE;
    }
    HANDLE handles[] = {g_ready, g_thread};
    DWORD r = WaitForMultipleObjects(ARRAYSIZE(handles), handles, FALSE, 5000);
    if (r != WAIT_OBJECT_0 || !g_hookInstalled.load()) {
        Cleanup();
        return FALSE;
    }
    Wh_Log(L"Keyboard scrolling started");
    return TRUE;
}

void ToolSettingsChanged() { LoadSettings(); }

void ToolUninit() { Cleanup(); }

}  // namespace m_kbwheel

BOOL WhTool_ModInit() { return m_kbwheel::ToolInit(); }
void WhTool_ModSettingsChanged() { m_kbwheel::ToolSettingsChanged(); }
void WhTool_ModUninit() { m_kbwheel::ToolUninit(); }
