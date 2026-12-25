// ==WindhawkMod==
// @id              seamless-scrawling
// @name            Seamless Scrawling
// @description     Smooth mouse-wheel scrolling with momentum, plus Ctrl+Up and Ctrl+Down scrolling that glides to a stop.
// @version         1.0.1
// @author          DavidHiFi, Asteski, rockinggreninja-bot
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davidhifi-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         GPL-3.0
// @include         windhawk.exe
// @compilerOptions -ldwmapi -ladvapi32 -luser32 -lgdi32 -lshell32
// ==/WindhawkMod==


// ==WindhawkModReadme==
/*
# Seamless Scrawling

Every way of scrolling in one mod: the smooth mouse wheel and the keyboard.

## Smooth mouse wheel

Adaptive smoothing with macOS-style momentum, four Feel presets, fine-tuning,
natural direction, Shift+wheel sideways, exclusions, an optional on/off shortcut,
and a pause while exam or anti-cheat software runs. Wheel actions on the taskbar,
tray and browser tabs pass through unchanged. Apps with their own scrolling can
be left alone in the exclusions list.

## Keyboard scrolling

Hold Ctrl+Up or Ctrl+Down to scroll the window under the pointer. Let go and it
glides to a stop. Shortcut keys, speed, speed-up time, glide length, sideways
scrolling, a hold-for-faster key, reversed direction, full-screen skip and the
update rate are all in the settings.

## Credits

- Smooth mouse wheel: based on [Glide](https://github.com/Tech-Savant20/glide) by
  [Tech-Savant20](https://github.com/Tech-Savant20), Apache-2.0.
- Keyboard scrolling: based on Keyboard Wheel by
  [rockinggreninja-bot](https://github.com/rockinggreninja-bot), MIT.

Merged and shared under GPL-3.0 by DavidHiFi.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*

- feel: magic-mouse
  $name: Feel
  $options:
  - magic-mouse: macOS Magic Mouse
  - trackpad: macOS Trackpad
  - subtle: Subtle
  - snappy: Snappy
- momentum: "off"
  $name: Keep coasting after a quick flick
  $options:
  - preset: Use Feel preset
  - "on": "On"
  - "off": "Off"
- natural: false
  $name: Natural scrolling (reverse direction)
- smoothHires: false
  $name: Also smooth high-resolution and free-spinning wheels
- tuning:
  - distancePercent: -1
    $name: Distance per notch (%)
    $description: "-1 = preset; 100 = normal Windows distance. Range 5-1000."
  - glideMs: -1
    $name: Glide time (ms)
    $description: "-1 = preset. Range 10-5000; upstream UI uses 100-600."
  - coastMs: -1
    $name: Coasting (ms)
    $description: "-1 = preset. Range 10-10000; upstream UI uses 100-1500."
  - accelerationPercent: -1
    $name: Acceleration (%)
    $description: "-1 = preset; 0 = off; 200 = up to 3x distance. Range 0-1000."
  - maxSpeed: -1
    $name: Top speed (notches per second)
    $description: "-1 = preset. Range 1-1000."
  - flickGapMs: -1
    $name: Maximum gap between flick notches (ms)
    $description: "-1 = preset. Range 1-1000."
  - flickNotches: -1
    $name: Notches needed for a flick
    $description: "-1 = preset. Range 1-100."
  - accelerationWindowMs: -1
    $name: Acceleration window (ms)
    $description: "-1 = preset. Range 1-2000."
  $name: Fine-tuning
- exclusions:
  - excludedApps: ""
    $name: Normal scrolling in these apps
    $description: "Exact executable names separated by semicolons, e.g. chrome.exe; Code.exe"
  - pauseDuringExams: true
    $name: Stop smoothing while exam software runs
  - examApps: ""
    $name: Additional exam processes (semicolon-separated)
    $description: Matches process-name prefixes, ignoring punctuation and case, as in Glide.
  - pauseDuringAntiCheat: true
    $name: Stop smoothing while games with anti-cheat run
  - toggleHotkey: ""
    $name: On/off shortcut
    $description: "Optional, e.g. Ctrl+Alt+G or Win+Shift+F9. Requires a modifier and A-Z, 0-9 or F1-F24."
  $name: Exclusions
- keyboardWheel:
  - modifier: ctrl
    $name: Shortcut keys
    $description: Hold these with Up or Down to scroll. Turn on sideways scrolling to use Left and Right too.
    $options:
    - ctrl: Ctrl + arrows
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
  - horizontal: false
    $name: Left and right scroll sideways
    $description: Leave off to keep your usual Left and Right shortcuts.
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
  $description: 'Hold Ctrl+Up or Ctrl+Down to scroll with a smooth glide when you let go.'
*/
// ==/WindhawkModSettings==

#include <algorithm>
#include <array>
#include <cmath>
#include <cwctype>
#include <string>
#include <vector>
#include <dwmapi.h>
#include <shellapi.h>
#include <windhawk_api.h>
#include <windows.h>
#include <atomic>
#include <mutex>
#include <unordered_map>
#include <cstdarg>
#include <cwchar>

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

namespace m_glide {
// SPDX-License-Identifier: Apache-2.0
namespace Glide {
struct Params {
    double step = 120, ease = 12, rollGap = .4, firstGap = .2;
    bool momentum = true;
    double friction = -std::log(.998) * 1000, flickGap = .045;
    unsigned flickNotches = 3;
    double acceleration = 2, accelerationWindow = .12, maxSpeed = 4800,
           stopSpeed = 20;
};
Params Preset(int index) {
    Params p;
    if (index == 1) {
        p.ease = 9;
        p.rollGap = .45;
        p.flickGap = .06;
        p.flickNotches = 2;
        p.acceleration = 3;
        p.accelerationWindow = .15;
        p.maxSpeed = 6000;
    } else if (index == 2) {
        p.ease = 18;
        p.rollGap = .35;
        p.firstGap = .18;
        p.momentum = false;
        p.acceleration = .5;
        p.accelerationWindow = .1;
    } else if (index == 3) {
        p.ease = 24;
        p.rollGap = .3;
        p.firstGap = .15;
        p.friction = -std::log(.99) * 1000;
        p.flickGap = .04;
        p.acceleration = 1.5;
        p.accelerationWindow = .1;
        p.maxSpeed = 6000;
        p.stopSpeed = 30;
    }
    return p;
}
double Sign(double x) {
    return std::copysign(1.0, x);
}
struct Axis {
    enum Phase { Idle, Rolling, Gliding } phase = Idle;
    double owed = 0, velocity = 0, finger = 0, since = 0, carry = 0, last = 0,
           gap = 0;
    unsigned burst = 0;
    bool hasLast = false, coast = false, measured = false;
    void Halt() {
        double t = last;
        bool valid = hasLast;
        *this = Axis{};
        last = t;
        hasLast = valid;
    }
    double Cruise(double target, double dt) {
        velocity += (target - velocity) * (1 - std::exp(-dt / .03));
        double travel = velocity * dt;
        if (std::abs(travel) > std::abs(owed) || Sign(travel) != Sign(owed))
            travel = owed;
        owed -= travel;
        return travel;
    }
    double Advance(double dt, const Params& p) {
        since += dt;
        double dir = Sign(owed);
        if (phase == Rolling) {
            double due = 1.25 * gap - since;
            if (due > 0)
                return Cruise(std::clamp(owed / (due + 1 / p.ease), -p.maxSpeed,
                                         p.maxSpeed),
                              dt);
            if (coast) {
                double speed = std::max(std::abs(velocity), std::abs(finger));
                velocity = dir * speed;
                owed = dir * std::max(std::abs(owed), speed / p.friction);
            }
            phase = Gliding;
        }
        double settle = coast ? p.friction : p.ease;
        if (Sign(velocity) != dir || velocity == 0)
            velocity = std::clamp(owed * settle, -p.maxSpeed, p.maxSpeed);
        double k = std::abs(velocity / owed);
        if (!std::isfinite(k)) {
            Halt();
            return 0;
        }
        if (k < settle * .999)
            return Cruise(std::clamp(owed * settle, -p.maxSpeed, p.maxSpeed),
                          dt);
        double decay = std::exp(-k * dt), travel = velocity / k * (1 - decay);
        velocity *= decay;
        owed -= travel;
        if (std::abs(velocity) < p.stopSpeed) {
            travel += owed;
            Halt();
        }
        return travel;
    }
};
struct Engine {
    Params p;
    std::array<Axis, 2> axes{};
    double usualGap;
    explicit Engine(Params params = Params{})
        : p(params), usualGap(params.firstGap) {}
    bool Active() const {
        return axes[0].phase != Axis::Idle || axes[1].phase != Axis::Idle;
    }
    void Stop() {
        for (auto& s : axes)
            s.Halt();
    }
    void Notch(int axis, double notches, double now) {
        if (!notches)
            return;
        auto& s = axes[axis];
        if (s.phase != Axis::Idle && Sign(s.owed) != Sign(notches))
            s.Halt();
        double gap = now - s.last;
        bool valid = s.hasLast && gap >= 0;
        s.last = now;
        s.hasLast = true;
        s.burst =
            valid && gap < p.flickGap ? std::min(s.burst + 1, 1000000u) : 1;
        s.coast = p.momentum && s.burst >= p.flickNotches;
        double boost = valid ? std::clamp((p.accelerationWindow - gap) /
                                              p.accelerationWindow,
                                          0.0, 1.0)
                             : 0;
        s.owed += notches * p.step * (1 + p.acceleration * boost * boost);
        s.since = 0;
        bool measured = false;
        if (valid && gap < p.rollGap) {
            gap = std::max(gap, .001);
            measured = true;
            if (gap >= p.flickGap) {
                usualGap = .8 * usualGap + .2 * gap;
                if (s.phase == Axis::Rolling && s.measured)
                    gap = s.gap + .3 * (gap - s.gap);
            }
        } else {
            // Rust f64::clamp panics for inverted bounds. Keep custom flick
            // gaps safe.
            gap = std::clamp(usualGap, std::min(p.flickGap, p.rollGap),
                             p.rollGap);
        }
        bool idle = s.phase == Axis::Idle;
        s.phase = Axis::Rolling;
        s.gap = gap;
        s.measured = measured;
        s.finger = std::clamp(s.owed / (1.25 * gap + 1 / p.ease), -p.maxSpeed,
                              p.maxSpeed);
        if (idle)
            s.velocity = s.finger;
    }
    std::array<int, 2> Tick(double dt) {
        std::array<int, 2> out{};
        for (int i = 0; i < 2; i++) {
            auto& s = axes[i];
            if (s.phase == Axis::Idle)
                continue;
            // Preserve carry before Advance, which may reset the axis.
            double carry = s.carry;
            double total = carry + s.Advance(dt, p);
            if (s.phase == Axis::Idle) {
                out[i] = int(std::round(total));
                s.carry = 0;
            } else {
                out[i] = int(std::trunc(total));
                s.carry = total - out[i];
            }
        }
        return out;
    }
};
std::wstring Lower(std::wstring s) {
    for (auto& c : s)
        c = std::towlower(c);
    return s;
}
std::wstring Trim(std::wstring s) {
    auto first = s.find_first_not_of(L" \t\r\n"),
         last = s.find_last_not_of(L" \t\r\n");
    return first == s.npos ? L"" : s.substr(first, last - first + 1);
}
std::vector<std::wstring> Split(const std::wstring& text,
                                wchar_t delimiter = L';') {
    std::vector<std::wstring> result;
    size_t start = 0;
    do {
        size_t end = text.find(delimiter, start);
        auto part = Lower(
            Trim(text.substr(start, end == text.npos ? end : end - start)));
        if (!part.empty())
            result.push_back(part);
        if (end == text.npos)
            break;
        start = end + 1;
    } while (true);
    return result;
}
std::wstring Normalize(const std::wstring& s) {
    std::wstring out;
    for (auto c : s)
        if (std::iswalnum(c))
            out += std::towlower(c);
    return out;
}
std::vector<std::wstring> ExamPrefixes(const std::wstring& text) {
    auto prefixes = Split(text);  // Trims and lowercases each entry.
    for (auto& prefix : prefixes) {
        if (prefix.ends_with(L".exe"))
            prefix.resize(prefix.size() - 4);
        prefix = Normalize(prefix);
    }
    std::erase_if(prefixes, [](const auto& prefix) { return prefix.empty(); });
    return prefixes;
}
}  // namespace Glide

namespace {
struct Settings {
    Glide::Params params;
    bool natural = false, hires = false, exams = true, antiCheat = true;
    std::vector<std::wstring> excluded, examApps;
    std::wstring hotkey;
};
Settings g_settings;
unsigned g_settingsRevision = 0;  // guarded by g_lock
std::mutex g_lock;
Glide::Engine g_engine;
HWND g_target = nullptr;
std::atomic<unsigned> g_generation{0};
std::atomic<bool> g_suspended{false}, g_enabled{true}, g_animatorAlive{false};
std::atomic<unsigned long long> g_events{0};
HANDLE g_stop = nullptr, g_wake = nullptr, g_ready = nullptr;
HANDLE g_hookThread = nullptr, g_animationThread = nullptr,
       g_monitorThread = nullptr;
DWORD g_hookThreadId = 0;
HHOOK g_hook = nullptr;
bool g_hookReady = false;
constexpr UINT kPolicy = WM_APP + 10, kReload = WM_APP + 11;
DWORD g_integrity = 0;
const auto kBuiltIn = Glide::Split(
    L"WinMac.Dock.exe;"
    L"explorer.exe;Notepad.exe;SystemSettings.exe;ApplicationFrameHost.exe;"
    L"CalculatorApp.exe;Photos.exe;WinStore.App.exe;"
    L"reaper.exe;java.exe;LeagueOfLegends.exe;VALORANT.exe;VALORANT-Win64-"
    L"Shipping.exe;csgo.exe;cs2.exe;"
    L"dota2.exe;r5apex.exe;RainbowSix.exe;FortniteClient-Win64-Shipping.exe;"
    L"TslGame.exe;GTA5.exe;RDR2.exe;"
    L"eldenring.exe;Cyberpunk2077.exe;witcher3.exe;javaw.exe;Minecraft.Windows."
    L"exe;RocketLeague.exe;"
    L"Overwatch.exe;Wow.exe;ffxiv_dx11.exe;Warframe.x64.exe;factorio.exe;"
    L"Terraria.exe;StardewValley.exe;"
    L"eurotrucks2.exe;amtrucks.exe;RobloxPlayerBeta.exe");
const auto kExams = Glide::Split(
    L"safeexambrowser;lockdownbrowser;examplify;guardianbrowser;onvue;"
    L"browserlock;inspera");
const auto kAntiCheat = Glide::Split(
    L"valorantwin64shipping;leagueoflegends;easyanticheat;beservice");

std::wstring Setting(PCWSTR name) {
    PCWSTR value = Wh_GetStringSetting(name);
    std::wstring result = value ? value : L"";
    if (value)
        Wh_FreeStringSetting(value);
    return result;
}
Settings ReadSettings() {
    Settings s;
    auto feel = Setting(L"feel");
    s.params = Glide::Preset(feel == L"trackpad" ? 1
                             : feel == L"subtle" ? 2
                             : feel == L"snappy" ? 3
                                                 : 0);
    auto tune = [](PCWSTR key, double& value, int low, int high,
                   double factor) {
        int n = Wh_GetIntSetting(key);
        if (n >= 0)
            value = std::clamp(n, low, high) * factor;
    };
    auto& p = s.params;
    tune(L"tuning.distancePercent", p.step, 5, 1000, 1.2);
    int glide = Wh_GetIntSetting(L"tuning.glideMs");
    if (glide >= 0)
        p.ease = 2995.732273553991 / std::clamp(glide, 10, 5000);
    auto momentum = Setting(L"momentum");
    if (momentum == L"on" || momentum == L"off")
        p.momentum = momentum == L"on";
    int coast = Wh_GetIntSetting(L"tuning.coastMs");
    if (coast >= 0)
        p.friction = 1000.0 / std::clamp(coast, 10, 10000);
    tune(L"tuning.accelerationPercent", p.acceleration, 0, 1000, .01);
    tune(L"tuning.maxSpeed", p.maxSpeed, 1, 1000, 120);
    tune(L"tuning.flickGapMs", p.flickGap, 1, 1000, .001);
    int count = Wh_GetIntSetting(L"tuning.flickNotches");
    if (count >= 0)
        p.flickNotches = std::clamp(count, 1, 100);
    tune(L"tuning.accelerationWindowMs", p.accelerationWindow, 1, 2000, .001);
    s.natural = Wh_GetIntSetting(L"natural");
    s.hires = Wh_GetIntSetting(L"smoothHires");
    s.exams = Wh_GetIntSetting(L"exclusions.pauseDuringExams");
    s.antiCheat = Wh_GetIntSetting(L"exclusions.pauseDuringAntiCheat");
    s.excluded = Glide::Split(Setting(L"exclusions.excludedApps"));
    s.examApps = Glide::ExamPrefixes(Setting(L"exclusions.examApps"));
    s.hotkey = Setting(L"exclusions.toggleHotkey");
    return s;
}
void CancelLocked() {
    g_engine.Stop();
    g_target = nullptr;
    ++g_generation;
}
void Cancel() {
    std::lock_guard guard(g_lock);
    CancelLocked();
}
bool Integrity(HANDLE process, DWORD& level) {
    HANDLE token;
    if (!OpenProcessToken(process, TOKEN_QUERY, &token))
        return false;
    alignas(TOKEN_MANDATORY_LABEL)
        BYTE data[sizeof(TOKEN_MANDATORY_LABEL) + SECURITY_MAX_SID_SIZE];
    DWORD bytes = 0;
    bool ok = GetTokenInformation(token, TokenIntegrityLevel, data,
                                  sizeof(data), &bytes);
    if (ok) {
        PSID sid = reinterpret_cast<TOKEN_MANDATORY_LABEL*>(data)->Label.Sid;
        BYTE count = *GetSidSubAuthorityCount(sid);
        if (count)
            level = *GetSidSubAuthority(sid, count - 1);
        else
            ok = false;
    }
    CloseHandle(token);
    return ok;
}
struct Facts {
    ULONGLONG checked;
    bool skip;
};
// Only accessed by the hook thread; settings reload clears it.
std::unordered_map<DWORD, Facts> g_processes;
bool SkipProcess(DWORD pid) {
    ULONGLONG now = GetTickCount64();
    auto it = g_processes.find(pid);
    if (it != g_processes.end() && now - it->second.checked < 5000)
        return it->second.skip;
    bool skip = true;
    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (process) {
        wchar_t path[32768];
        DWORD size = ARRAYSIZE(path), level = 0;
        if (QueryFullProcessImageNameW(process, 0, path, &size) &&
            Integrity(process, level) && level <= g_integrity) {
            auto name = Glide::Lower(std::wstring(path));
            name = name.substr(name.find_last_of(L"\\/") + 1);
            skip = std::find(kBuiltIn.begin(), kBuiltIn.end(), name) !=
                   kBuiltIn.end();
            std::lock_guard guard(g_lock);
            skip = skip || std::find(g_settings.excluded.begin(),
                                     g_settings.excluded.end(),
                                     name) != g_settings.excluded.end();
        }
        CloseHandle(process);
    }
    if (g_processes.size() > 256)
        g_processes.clear();
    g_processes[pid] = {now, skip};
    return skip;
}
HWND WindowAt(POINT pt) {
    HWND leaf = WindowFromPoint(pt);
    if (!leaf)
        return nullptr;
    HWND root = GetAncestor(leaf, GA_ROOTOWNER);
    return root ? root : leaf;
}

struct DockWindowRef {
    HWND window;
    DWORD pid;
};
std::mutex g_dockLock;
std::vector<DockWindowRef> g_dockWindows;
constexpr ULONG_PTR kReplayMarker = 0x474C4944;

struct DockWindowSearch {
    std::vector<DWORD> pids;
    std::vector<DockWindowRef> windows;
};

BOOL CALLBACK CollectDockWindow(HWND window, LPARAM data) {
    auto& search = *reinterpret_cast<DockWindowSearch*>(data);
    DWORD pid = 0;
    GetWindowThreadProcessId(window, &pid);
    if (std::find(search.pids.begin(), search.pids.end(), pid) !=
        search.pids.end())
        search.windows.push_back({window, pid});
    return TRUE;
}

bool DockWindowContains(const DockWindowRef& dock, POINT point) {
    DWORD pid = 0;
    GetWindowThreadProcessId(dock.window, &pid);
    if (pid != dock.pid || !IsWindowVisible(dock.window) ||
        IsIconic(dock.window))
        return false;
    DWORD cloaked = 0;
    if (SUCCEEDED(DwmGetWindowAttribute(dock.window, DWMWA_CLOAKED, &cloaked,
                                        sizeof(cloaked))) &&
        cloaked)
        return false;
    RECT bounds{};
    if (!GetWindowRect(dock.window, &bounds) || !PtInRect(&bounds, point))
        return false;
    HRGN region = CreateRectRgn(0, 0, 0, 0);
    if (!region)
        return true;
    int kind = GetWindowRgn(dock.window, region);
    // ERROR means no custom region. Respect shaped regions so transparent
    // gaps around the dock do not disable scrolling in the application below.
    bool inside = kind == ERROR || PtInRegion(region, point.x - bounds.left,
                                              point.y - bounds.top);
    DeleteObject(region);
    return inside;
}

bool IsDockPoint(POINT point) {
    std::lock_guard guard(g_dockLock);
    for (const auto& dock : g_dockWindows)
        if (DockWindowContains(dock, point))
            return true;
    return false;
}
// Preserve wheel-action compatibility from Smooth Wheel 0.2.5.
bool IsTaskbarClass(PCWSTR name) {
    return _wcsicmp(name, L"Shell_TrayWnd") == 0 ||
           _wcsicmp(name, L"Shell_SecondaryTrayWnd") == 0 ||
           _wcsicmp(name, L"NotifyIconOverflowWindow") == 0 ||
           _wcsicmp(name, L"TopLevelWindowForOverflowXamlIsland") == 0;
}

struct RenderAreaSearch {
    POINT point;
    bool found = false;
    bool contains = false;
};

BOOL CALLBACK FindBrowserPage(HWND window, LPARAM param) {
    auto& search = *reinterpret_cast<RenderAreaSearch*>(param);
    wchar_t name[128];
    if (!IsWindowVisible(window) ||
        !GetClassNameW(window, name, ARRAYSIZE(name)) ||
        _wcsicmp(name, L"Chrome_RenderWidgetHostHWND") != 0)
        return TRUE;
    RECT bounds;
    if (GetWindowRect(window, &bounds) && !IsRectEmpty(&bounds)) {
        search.found = true;
        if (PtInRect(&bounds, search.point)) {
            search.contains = true;
            return FALSE;
        }
    }
    return TRUE;
}

bool IsWheelActionSurface(HWND leaf, POINT point) {
    if (!leaf)
        return false;
    HWND root = GetAncestor(leaf, GA_ROOT);
    wchar_t name[128];
    // Walk ancestors too: XAML input sites, tray icons and classic taskbar
    // children must all receive complete, unmodified physical notches.
    for (HWND window = leaf; window; window = GetParent(window)) {
        if (GetClassNameW(window, name, ARRAYSIZE(name)) &&
            IsTaskbarClass(name))
            return true;
        if (window == root)
            break;
    }
    if (!root || !GetClassNameW(root, name, ARRAYSIZE(name)))
        return false;
    if ((_wcsicmp(name, L"Chrome_WidgetWin_1") != 0 &&
         _wcsicmp(name, L"YandexBrowser_WidgetWin_1") != 0) ||
        !(GetWindowLongW(root, GWL_STYLE) & WS_SYSMENU))
        return false;

    // Chromium paints tabs and toolbars in the top-level window. The visible
    // renderer child identifies page content without fragile DPI-dependent
    // tab-height guesses or synchronous accessibility/hit-test calls.
    RenderAreaSearch search{point};
    EnumChildWindows(root, FindBrowserPage, reinterpret_cast<LPARAM>(&search));
    // Some Chromium versions/configurations omit this legacy accessibility
    // child. Unknown bounds are not evidence of browser UI: keep smoothing
    // instead of excluding the entire browser (including all page content).
    // D3D compositor windows are not a reliable substitute for page bounds.
    return search.found && !search.contains;
}

bool IsWpf(HWND w) {
    wchar_t name[128]{};
    GetClassNameW(w, name, ARRAYSIZE(name));
    return std::wstring(name).starts_with(L"HwndWrapper");
}
bool FullscreenGame(HWND root) {
    CURSORINFO cursor{sizeof(cursor)};
    if (!GetCursorInfo(&cursor) || (cursor.flags & CURSOR_SHOWING))
        return false;
    wchar_t name[128]{};
    GetClassNameW(root, name, ARRAYSIZE(name));
    if (!wcscmp(name, L"Progman") || !wcscmp(name, L"WorkerW"))
        return false;
    if ((GetWindowLongW(root, GWL_STYLE) & WS_CAPTION) == WS_CAPTION ||
        IsZoomed(root))
        return false;
    RECT r{};
    MONITORINFO m{sizeof(m)};
    if (!GetWindowRect(root, &r) ||
        !GetMonitorInfoW(MonitorFromWindow(root, MONITOR_DEFAULTTONEAREST), &m))
        return false;
    return r.left <= m.rcMonitor.left && r.top <= m.rcMonitor.top &&
           r.right >= m.rcMonitor.right && r.bottom >= m.rcMonitor.bottom;
}
bool SkipTarget(POINT pt) {
    if (IsDockPoint(pt))
        return true;
    HWND leaf = WindowFromPoint(pt), root = GetAncestor(leaf, GA_ROOT);
    if (!leaf)
        return true;
    if (IsWheelActionSurface(leaf, pt))
        return true;
    if (IsWpf(leaf) || IsWpf(root) || FullscreenGame(root))
        return true;
    DWORD pid = 0;
    GetWindowThreadProcessId(leaf, &pid);
    return !pid || SkipProcess(pid);
}
LRESULT CALLBACK MouseProc(int code, WPARAM message, LPARAM lp) {
    ++g_events;
    if (code == HC_ACTION) {
        const auto& input = *reinterpret_cast<MSLLHOOKSTRUCT*>(lp);
        // Close the race between the animator's cursor check and SendInput.
        // Only suppress our own replay, never physical input or another tool's.
        if ((input.flags & LLMHF_INJECTED) &&
            input.dwExtraInfo == kReplayMarker &&
            (message == WM_MOUSEWHEEL || message == WM_MOUSEHWHEEL) &&
            IsDockPoint(input.pt)) {
            Cancel();
            return 1;
        }
        if (!(input.flags & LLMHF_INJECTED)) {
            if (message == WM_LBUTTONDOWN || message == WM_RBUTTONDOWN ||
                message == WM_MBUTTONDOWN || message == WM_XBUTTONDOWN)
                Cancel();
            else if (message == WM_MOUSEWHEEL || message == WM_MOUSEHWHEEL) {
                int delta = static_cast<short>(HIWORD(input.mouseData));
                bool hires;
                {
                    std::lock_guard guard(g_lock);
                    hires = g_settings.hires;
                }
                if (!delta || !g_enabled || g_suspended || !g_animatorAlive ||
                    (!hires && delta % WHEEL_DELTA) ||
                    GetAsyncKeyState(VK_CONTROL) < 0 || SkipTarget(input.pt)) {
                    Cancel();
                } else {
                    std::lock_guard guard(g_lock);
                    HWND target = WindowAt(input.pt);
                    if (target != g_target)
                        CancelLocked();
                    g_target = target;
                    int axis = message == WM_MOUSEHWHEEL ? 1 : 0;
                    double notches = delta / 120.0;
                    if (!axis && GetAsyncKeyState(VK_SHIFT) < 0) {
                        axis = 1;
                        notches = -notches;
                    }
                    if (g_settings.natural)
                        notches = -notches;
                    // 64-bit monotonic clock avoids the hook timestamp's 49-day
                    // wrap.
                    g_engine.Notch(axis, notches, GetTickCount64() / 1000.0);
                    SetEvent(g_wake);
                    return 1;
                }
            }
        }
    }
    return CallNextHookEx(nullptr, code, message, lp);
}
bool ParseHotkey(const std::wstring& text, UINT& mods, UINT& vk) {
    mods = MOD_NOREPEAT;
    vk = 0;
    // Empty tokens are invalid, including a trailing '+'.
    if (text.empty() || text.front() == L'+' || text.back() == L'+' ||
        text.find(L"++") != text.npos)
        return false;
    auto parts = Glide::Split(text, L'+');
    if (parts.size() != 1 + size_t(std::count(text.begin(), text.end(), L'+')))
        return false;
    for (const auto& part : parts) {
        if (part == L"ctrl" || part == L"control")
            mods |= MOD_CONTROL;
        else if (part == L"alt")
            mods |= MOD_ALT;
        else if (part == L"shift")
            mods |= MOD_SHIFT;
        else if (part == L"win" || part == L"windows")
            mods |= MOD_WIN;
        else {
            if (vk)
                return false;
            if (part.size() == 1 && ((part[0] >= L'a' && part[0] <= L'z') ||
                                     (part[0] >= L'0' && part[0] <= L'9')))
                vk = std::towupper(part[0]);
            else if (part.size() >= 2 && part[0] == L'f') {
                wchar_t* end;
                long n = wcstol(part.c_str() + 1, &end, 10);
                if (*end || n < 1 || n > 24)
                    return false;
                vk = VK_F1 + UINT(n) - 1;
            } else
                return false;
        }
    }
    return vk && mods != MOD_NOREPEAT;
}
void SetHotkey() {
    UnregisterHotKey(nullptr, 1);
    std::wstring key;
    {
        std::lock_guard guard(g_lock);
        key = g_settings.hotkey;
    }
    if (Glide::Trim(key).empty())
        return;
    UINT mods, vk;
    if (!ParseHotkey(key, mods, vk) || !RegisterHotKey(nullptr, 1, mods, vk))
        Wh_Log(L"Could not register shortcut '%s' (invalid or already in use)",
               key.c_str());
}
void ReconcileHook(bool force = false) {
    bool wanted = g_enabled && !g_suspended;
    if (g_hook && (!wanted || force)) {
        UnhookWindowsHookEx(g_hook);
        g_hook = nullptr;
        Cancel();
    }
    if (wanted && !g_hook) {
        HMODULE module = nullptr;
        GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           reinterpret_cast<PCWSTR>(MouseProc), &module);
        g_hook = SetWindowsHookExW(WH_MOUSE_LL, MouseProc, module, 0);
        if (!g_hook)
            Wh_Log(L"Mouse hook installation failed: %lu", GetLastError());
    }
}
DWORD WINAPI HookThread(void*) {
    MSG msg;
    PeekMessageW(&msg, nullptr, WM_USER, WM_USER, PM_NOREMOVE);
    SetHotkey();
    ReconcileHook();
    // Suspended startup intentionally has no hook.
    g_hookReady = g_hook || g_suspended;
    SetEvent(g_ready);
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        if (msg.message == kReload) {
            g_processes.clear();
            SetHotkey();
            ReconcileHook();
        } else if (msg.message == kPolicy)
            ReconcileHook(msg.wParam != 0);
        else if (msg.message == WM_HOTKEY && msg.wParam == 1) {
            g_enabled = !g_enabled.load();
            ReconcileHook();
            Wh_Log(L"Smoothing %s",
                   g_enabled ? L"enabled" : L"disabled by shortcut");
        }
    }
    if (g_hook)
        UnhookWindowsHookEx(g_hook);
    g_hook = nullptr;
    UnregisterHotKey(nullptr, 1);
    Cancel();
    return 0;
}
// Prefer the smaller process list on recent Windows. Fall back to the full
// list when the running version does not provide it.
template <class F>
static bool WalkProcesses(F&& fn) {
    struct Basic { ULONG next; ULONG_PTR pid, parent; ULONG64 seq; USHORT bytes, cap; wchar_t* name; };
    struct Full { ULONG next, threads; BYTE gap[48]; USHORT bytes, cap; wchar_t* name; LONG prio; ULONG_PTR pid, parent; };
    using Query = LONG(NTAPI*)(ULONG, void*, ULONG, ULONG*);
    static const Query query = (Query)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQuerySystemInformation");
    static SRWLOCK lock = SRWLOCK_INIT;
    static std::vector<BYTE> kept;
    static bool basicOk = true;
    if (!query) return false;
    std::vector<BYTE> buf;  // Taken out of the lock, so fn may call back in or take its time.
    AcquireSRWLockExclusive(&lock);
    buf.swap(kept);
    bool basic = basicOk;
    ReleaseSRWLockExclusive(&lock);
    LONG st = -1;
    for (int tries = 0; tries < 8; tries++) {
        if (buf.size() < 0x10000) buf.resize(0x10000);
        ULONG need = 0;
        st = query(basic ? 252 : 5, buf.data(), (ULONG)buf.size(), &need);
        if (st == (LONG)0xC0000004) buf.resize((need > buf.size() ? need : buf.size()) + 0x10000);
        else if (st < 0 && basic) basic = false;
        else break;
    }
    if (st >= 0) {
        for (BYTE* p = buf.data();;) {
            ULONG next = *(ULONG*)p;
            auto visit = [&](auto* e) {
                wchar_t name[260];
                size_t n = e->name ? e->bytes / sizeof(wchar_t) : 0;
                if (n > 259) n = 259;
                if (n) memcpy(name, e->name, n * sizeof(wchar_t));
                name[n] = 0;
                return fn((DWORD)e->pid, (DWORD)e->parent, (const wchar_t*)name);
            };
            if (basic ? visit((Basic*)p) : visit((Full*)p)) break;
            if (!next) break;
            p += next;
        }
    }
    AcquireSRWLockExclusive(&lock);
    basicOk = basic;
    if (buf.size() > kept.size()) kept.swap(buf);
    ReleaseSRWLockExclusive(&lock);
    return st >= 0;
}

bool PauseRequired(const Settings& settings, bool refreshDock = false) {
    const bool checkPause = settings.exams || settings.antiCheat;
    if (!checkPause && !refreshDock)
        return false;

    DockWindowSearch dock;
    bool paused = false;
    bool ok = WalkProcesses([&](DWORD pid, DWORD, const wchar_t* name) {
        if (refreshDock && !_wcsicmp(name, L"WinMac.Dock.exe"))
            dock.pids.push_back(pid);
        if (checkPause && !paused) {
            const auto process = Glide::Normalize(name);
            auto matches = [&](const auto& prefixes) {
                return std::any_of(prefixes.begin(), prefixes.end(),
                                   [&](const auto& p) { return process.starts_with(p); });
            };
            paused = (settings.exams &&
                      (matches(kExams) || matches(settings.examApps))) ||
                     (settings.antiCheat && matches(kAntiCheat));
        }
        // A pause match can precede the dock or another dock instance.
        return paused && !refreshDock;
    });
    if (!ok)
        return checkPause;  // Keep the last dock list and pause until the next scan.

    if (refreshDock) {
        if (!dock.pids.empty())
            EnumWindows(CollectDockWindow, reinterpret_cast<LPARAM>(&dock));
        std::lock_guard guard(g_dockLock);
        g_dockWindows = std::move(dock.windows);
    }
    return paused;
}
DWORD WINAPI MonitorThread(void*) {
    POINT previous{};
    GetCursorPos(&previous);
    auto events = g_events.load();
    unsigned strikes = 0;
    while (WaitForSingleObject(g_stop, 1000) == WAIT_TIMEOUT) {
        Settings settings;
        unsigned revision;
        {
            std::lock_guard guard(g_lock);
            settings = g_settings;
            revision = g_settingsRevision;
        }
        bool paused = PauseRequired(settings, true);
        {
            std::lock_guard guard(g_lock);
            if (revision != g_settingsRevision)
                continue;  // discard a stale process scan
            if (g_suspended.exchange(paused) != paused) {
                CancelLocked();
                Wh_Log(L"Automatic pause %s", paused ? L"active" : L"ended");
            }
        }
        POINT now{};
        GetCursorPos(&now);
        auto seen = g_events.load();
        if (!g_enabled || paused || seen != events)
            strikes = 0;
        else if (now.x != previous.x || now.y != previous.y)
            ++strikes;
        bool reinstall = strikes >= 2;
        if (reinstall) {
            strikes = 0;
            Wh_Log(L"Reinstalling unresponsive mouse hook");
        }
        PostThreadMessageW(g_hookThreadId, kPolicy, reinstall, 0);
        events = seen;
        previous = now;
    }
    return 0;
}
double NominalFrame() {
    DEVMODEW mode{};
    mode.dmSize = sizeof(mode);
    return EnumDisplaySettingsW(nullptr, ENUM_CURRENT_SETTINGS, &mode) &&
                   mode.dmDisplayFrequency > 1
               ? 1.0 / mode.dmDisplayFrequency
               : 1.0 / 60;
}
DWORD WINAPI AnimationThread(void*) {
    g_animatorAlive = true;
    HANDLE timer = CreateWaitableTimerExW(nullptr, nullptr,
                                          CREATE_WAITABLE_TIMER_HIGH_RESOLUTION,
                                          TIMER_ALL_ACCESS);
    LARGE_INTEGER frequency, last;
    QueryPerformanceFrequency(&frequency);
    QueryPerformanceCounter(&last);
    ULONGLONG lastVblank = 0;
    bool active = false;
    double frame = NominalFrame();
    HANDLE idleWait[] = {g_stop, g_wake};
    while (WaitForSingleObject(g_stop, 0) == WAIT_TIMEOUT) {
        double dt = frame;
        if (!active) {
            if (WaitForMultipleObjects(2, idleWait, FALSE, INFINITE) !=
                WAIT_OBJECT_0 + 1)
                break;
            frame = NominalFrame();
            dt = frame;
            lastVblank = 0;
        } else {
            DWM_TIMING_INFO info{sizeof(info)};
            bool paced = SUCCEEDED(DwmFlush()) &&
                         SUCCEEDED(DwmGetCompositionTimingInfo(nullptr, &info));
            if (paced && (!lastVblank || info.qpcVBlank > lastVblank)) {
                dt = lastVblank ? double(info.qpcVBlank - lastVblank) /
                                      frequency.QuadPart
                                : frame;
                lastVblank = info.qpcVBlank;
            } else {
                lastVblank = 0;
                LARGE_INTEGER due;
                due.QuadPart = -LONGLONG(frame * 1e7);
                if (timer &&
                    SetWaitableTimer(timer, &due, 0, nullptr, nullptr, FALSE)) {
                    HANDLE waits[] = {g_stop, timer};
                    if (WaitForMultipleObjects(2, waits, FALSE, INFINITE) ==
                        WAIT_OBJECT_0)
                        break;
                } else if (WaitForSingleObject(
                               g_stop, DWORD(std::ceil(frame * 1000))) ==
                           WAIT_OBJECT_0)
                    break;
                LARGE_INTEGER now;
                QueryPerformanceCounter(&now);
                dt = double(now.QuadPart - last.QuadPart) / frequency.QuadPart;
            }
        }
        QueryPerformanceCounter(&last);
        std::array<int, 2> output{};
        unsigned generation;
        {
            std::lock_guard guard(g_lock);
            POINT pt{};
            if (!g_enabled || g_suspended || GetAsyncKeyState(VK_CONTROL) < 0 ||
                !GetCursorPos(&pt) || IsDockPoint(pt) ||
                WindowAt(pt) != g_target || IsWpf(WindowFromPoint(pt)) ||
                IsWheelActionSurface(WindowFromPoint(pt), pt))
                CancelLocked();
            output = g_engine.Tick(std::clamp(dt, .00001, .05));
            active = g_engine.Active();
            generation = g_generation;
        }
        // Never hold g_lock in SendInput: our hook is called synchronously by
        // it.
        if (generation != g_generation || g_suspended || !g_enabled ||
            WaitForSingleObject(g_stop, 0) != WAIT_TIMEOUT)
            continue;
        INPUT inputs[2]{};
        UINT count = 0;
        for (int i = 0; i < 2; i++)
            if (output[i]) {
                auto& input = inputs[count++];
                input.type = INPUT_MOUSE;
                input.mi.dwFlags = i ? MOUSEEVENTF_HWHEEL : MOUSEEVENTF_WHEEL;
                input.mi.mouseData = static_cast<DWORD>(output[i]);
                input.mi.dwExtraInfo = kReplayMarker;
            }
        if (count && SendInput(count, inputs, sizeof(INPUT)) != count) {
            Cancel();
            g_enabled = false;
            PostThreadMessageW(g_hookThreadId, kPolicy, 0, 0);
            Wh_Log(
                L"Wheel replay failed; smoothing disabled so subsequent input "
                L"passes through. Toggle the shortcut or restart the mod to "
                L"retry.");
        }
    }
    if (timer)
        CloseHandle(timer);
    g_animatorAlive = false;
    return 0;
}
}  // namespace

void Uninit() {
    if (g_stop)
        SetEvent(g_stop);
    if (g_monitorThread)
        WaitForSingleObject(g_monitorThread, INFINITE);
    if (g_hookThread) {
        PostThreadMessageW(g_hookThreadId, WM_QUIT, 0, 0);
        WaitForSingleObject(g_hookThread, INFINITE);
    }
    if (g_animationThread)
        WaitForSingleObject(g_animationThread, INFINITE);
    for (HANDLE* h : {&g_hookThread, &g_monitorThread, &g_animationThread,
                      &g_stop, &g_wake, &g_ready}) {
        if (*h)
            CloseHandle(*h);
        *h = nullptr;
    }
}

BOOL Init() {
    if (!Integrity(GetCurrentProcess(), g_integrity))
        return FALSE;
    g_settings = ReadSettings();
    g_engine = Glide::Engine(g_settings.params);
    g_suspended = PauseRequired(g_settings, true);
    g_stop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_wake = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    g_ready = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_stop || !g_wake || !g_ready) {
        Uninit();
        return FALSE;
    }
    g_animationThread =
        CreateThread(nullptr, 0, AnimationThread, nullptr, 0, nullptr);
    if (!g_animationThread) {
        Uninit();
        return FALSE;
    }
    g_hookThread =
        CreateThread(nullptr, 0, HookThread, nullptr, 0, &g_hookThreadId);
    if (!g_hookThread) {
        Uninit();
        return FALSE;
    }
    WaitForSingleObject(g_ready, INFINITE);
    if (!g_hookReady) {
        Uninit();
        return FALSE;
    }
    g_monitorThread =
        CreateThread(nullptr, 0, MonitorThread, nullptr, 0, nullptr);
    if (!g_monitorThread) {
        Uninit();
        return FALSE;
    }
    Wh_Log(L"Glide ready");
    return TRUE;
}

void SettingsChanged() {
    auto settings = ReadSettings();
    bool paused = PauseRequired(settings);
    {
        std::lock_guard guard(g_lock);
        CancelLocked();
        g_settings = std::move(settings);
        ++g_settingsRevision;
        g_engine = Glide::Engine(g_settings.params);
        g_suspended = paused;
    }
    PostThreadMessageW(g_hookThreadId, kReload, 0, 0);
}
}  // namespace m_glide

namespace m_kbwheel {
SUITE_SHIMS(L"keyboardWheel.")

namespace {
HMODULE ModuleHandleFor(void* address) {
    HMODULE module = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                           GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       reinterpret_cast<PCWSTR>(address), &module);
    return module;
}

constexpr UINT kMaskAltMessage = WM_APP + 1;
constexpr WORD kMaskVk = 0xE8;  // unassigned key: stops a lone Alt or Win release opening a menu
constexpr double kStopVelocity = 12.0;

enum Mod : int { kCtrl = 1, kAlt = 2, kShift = 4, kWin = 8 };

// Settings, written by the settings thread and read by the hook thread.
std::atomic<int> g_modMask{kCtrl};
std::atomic<int> g_fastMask{0};
std::atomic<int> g_speed{120};
std::atomic<int> g_rampMs{0};
std::atomic<int> g_fastPercent{300};
std::atomic<int> g_glide{94};
std::atomic<int> g_tickMs{16};
std::atomic<bool> g_horizontal{false};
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
    if (!s) return kCtrl;
    int m = kCtrl;
    if (!wcscmp(s, L"alt")) m = kAlt;
    else if (!wcscmp(s, L"ctrlAlt")) m = kCtrl | kAlt;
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
                               ModuleHandleFor(reinterpret_cast<void*>(KeyboardHook)), 0);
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

__declspec(dllexport) BOOL WhTool_ModInit() {
    if (!m_glide::Init())
        return FALSE;
    if (!m_kbwheel::ToolInit()) {
        m_glide::Uninit();
        return FALSE;
    }
    Wh_Log(L"Seamless Scrawling ready");
    return TRUE;
}
__declspec(dllexport) void WhTool_ModSettingsChanged() {
    m_glide::SettingsChanged();
    m_kbwheel::ToolSettingsChanged();
}
__declspec(dllexport) void WhTool_ModUninit() {
    m_kbwheel::ToolUninit();
    m_glide::Uninit();
}

// Standalone tool host for stable Windhawk and repository CI. Keep this inline:
// windhawk_tool_mod.h is only available in newer compiler installations.
// Based on Windhawk's official stable-release tool-mod implementation:
// https://github.com/ramensoftware/windhawk/wiki/Mods-as-tools:-Running-mods-in-a-dedicated-process
bool g_isToolModProcessLauncher;
HANDLE g_toolModProcessMutex;

void WINAPI EntryPoint_Hook() {
    Wh_Log(L">");
    ExitThread(0);
}

BOOL Wh_ModInit() {
    DWORD sessionId;
    if (ProcessIdToSessionId(GetCurrentProcessId(), &sessionId) &&
        sessionId == 0) {
        return FALSE;
    }

    bool isExcluded = false;
    bool isToolModProcess = false;
    bool isCurrentToolModProcess = false;
    int argc;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLine(), &argc);
    if (!argv) {
        Wh_Log(L"CommandLineToArgvW failed");
        return FALSE;
    }

    for (int i = 1; i < argc; i++) {
        if (wcscmp(argv[i], L"-service") == 0 ||
            wcscmp(argv[i], L"-service-start") == 0 ||
            wcscmp(argv[i], L"-service-stop") == 0) {
            isExcluded = true;
            break;
        }
    }

    for (int i = 1; i < argc - 1; i++) {
        if (wcscmp(argv[i], L"-tool-mod") == 0) {
            isToolModProcess = true;
            if (wcscmp(argv[i + 1], WH_MOD_ID) == 0) {
                isCurrentToolModProcess = true;
            }
            break;
        }
    }

    LocalFree(argv);

    if (isExcluded) {
        return FALSE;
    }

    if (isCurrentToolModProcess) {
        g_toolModProcessMutex =
            CreateMutex(nullptr, TRUE, L"windhawk-tool-mod_" WH_MOD_ID);
        if (!g_toolModProcessMutex) {
            Wh_Log(L"CreateMutex failed");
            ExitProcess(1);
        }

        if (GetLastError() == ERROR_ALREADY_EXISTS) {
            Wh_Log(L"Tool mod already running (%s)", WH_MOD_ID);
            ExitProcess(1);
        }

        if (!WhTool_ModInit()) {
            ExitProcess(1);
        }

        IMAGE_DOS_HEADER* dosHeader =
            (IMAGE_DOS_HEADER*)GetModuleHandle(nullptr);
        IMAGE_NT_HEADERS* ntHeaders =
            (IMAGE_NT_HEADERS*)((BYTE*)dosHeader + dosHeader->e_lfanew);

        DWORD entryPointRVA = ntHeaders->OptionalHeader.AddressOfEntryPoint;
        void* entryPoint = (BYTE*)dosHeader + entryPointRVA;

        if (!Wh_SetFunctionHook(entryPoint, (void*)EntryPoint_Hook, nullptr)) {
            WhTool_ModUninit();
            ExitProcess(1);
        }
        return TRUE;
    }

    if (isToolModProcess) {
        return FALSE;
    }

    g_isToolModProcessLauncher = true;
    return TRUE;
}

void Wh_ModAfterInit() {
    if (!g_isToolModProcessLauncher) {
        return;
    }

    WCHAR currentProcessPath[MAX_PATH];
    switch (GetModuleFileName(nullptr, currentProcessPath,
                              ARRAYSIZE(currentProcessPath))) {
        case 0:
        case ARRAYSIZE(currentProcessPath):
            Wh_Log(L"GetModuleFileName failed");
            return;
    }

    WCHAR
    commandLine[MAX_PATH + 2 +
                (sizeof(L" -tool-mod \"" WH_MOD_ID "\"") / sizeof(WCHAR)) - 1];
    swprintf_s(commandLine, L"\"%s\" -tool-mod \"%s\"", currentProcessPath,
               WH_MOD_ID);

    HMODULE kernelModule = GetModuleHandle(L"kernelbase.dll");
    if (!kernelModule) {
        kernelModule = GetModuleHandle(L"kernel32.dll");
        if (!kernelModule) {
            Wh_Log(L"No kernelbase.dll/kernel32.dll");
            return;
        }
    }

    using CreateProcessInternalW_t = BOOL(WINAPI*)(
        HANDLE hUserToken, LPCWSTR lpApplicationName, LPWSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes, WINBOOL bInheritHandles,
        DWORD dwCreationFlags, LPVOID lpEnvironment, LPCWSTR lpCurrentDirectory,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation,
        PHANDLE hRestrictedUserToken);
    CreateProcessInternalW_t pCreateProcessInternalW =
        (CreateProcessInternalW_t)GetProcAddress(kernelModule,
                                                 "CreateProcessInternalW");
    if (!pCreateProcessInternalW) {
        Wh_Log(L"No CreateProcessInternalW");
        return;
    }

    STARTUPINFO si{
        .cb = sizeof(STARTUPINFO),
        .dwFlags = STARTF_FORCEOFFFEEDBACK,
    };
    PROCESS_INFORMATION pi;
    if (!pCreateProcessInternalW(nullptr, currentProcessPath, commandLine,
                                 nullptr, nullptr, FALSE, NORMAL_PRIORITY_CLASS,
                                 nullptr, nullptr, &si, &pi, nullptr)) {
        Wh_Log(L"CreateProcess failed");
        return;
    }

    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
}

void Wh_ModSettingsChanged() {
    if (g_isToolModProcessLauncher) {
        return;
    }

    WhTool_ModSettingsChanged();
}

void Wh_ModUninit() {
    if (g_isToolModProcessLauncher) {
        return;
    }

    WhTool_ModUninit();
    ExitProcess(0);
}
