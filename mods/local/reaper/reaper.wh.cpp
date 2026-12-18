// ==WindhawkMod==
// @id              reaper
// @name            Reaper
// @description     Press Ctrl+Alt+F4 to open a live list of busy apps and pick one to end
// @version         1.0.1
// @author          DavidHiFi, Math Shamenson
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davidhifi-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         MIT
// @include         windhawk.exe
// @compilerOptions -lpsapi -lgdi32 -lgdiplus -lshell32 -ldwmapi -luser32 -ladvapi32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Reaper

Press **Ctrl+Alt+F4** to open the live list of busy apps. Pick the app you want
to end, then check your choice before you confirm.

![Reaper preview](https://raw.githubusercontent.com/DavidHiFi/davidhifi-windhawk-mods/main/media/previews/reaper.png)

## Features
- **App in front.** Choose this in settings to go straight to the current app. Reaper can find the real app behind a frozen window.
- **Or finds the heaviest app.** Measure every app for a moment and list the busiest by processor, memory paging, reading and writing, or all of them at once.
- **A live list.** The list keeps measuring while it is open. Click a column to sort it.
- **Checks twice.** Reaper only ends the exact process you picked. If it closed and something else took its number, Reaper leaves it alone.
- **Windows stays safe.** Core Windows parts and the apps you list are never offered or ended.
- **Your look.** Dark glass, your accent color, text size and row height, and a gentle fade that follows your motion setting.

## How to use

| Key | What it does |
|---|---|
| Ctrl+Alt+F4 | Open the live list by default |
| Up, Down | Pick a row |
| Enter | End the picked app |
| F5 | Measure again |
| L | Keep the list updating, on or off |
| Esc | Go back or close |

## Notes
- Ending an app is like pulling its plug. Anything not saved is lost.
- Some apps run as administrator. Reaper can only end those when Windhawk runs as administrator too.
- If another app already uses the shortcut, Reaper tells you so. Pick a different key in its settings.
- Launchers and scripts can open Reaper too. Post the window message `DavidHiFi.Reaper.Open` to the `Reaper hotkey` message window. Add 1 to open it without taking focus, and 2 to open the heaviest apps list.

## Credits
Based on [Resource-Aware Task Terminator](https://windhawk.net/mods/resource-aware-task-terminator) by Math Shamenson. MIT license.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- kill_mode: aggregate_super_score
  $name: What the shortcut opens
  $description: "By default the shortcut opens the list of busiest apps. Choose the app in front to go straight to that app."
  $options:
    - foreground: The app in front
    - top_cpu: Busiest by processor use
    - top_pagefaults: Busiest by memory paging
    - top_disk_io: Busiest by reading and writing
    - aggregate_super_score: Heaviest app overall, all its processes together
- kill_key: F4
  $name: Shortcut key
  $description: "One letter, one number, or F1 to F24 (Suggested F4). Pressed with the held keys below."
- disable_ctrl: false
  $name: Leave out Ctrl
  $description: "When on, the shortcut works without Ctrl. A letter or number key still needs at least one held key."
- disable_alt: false
  $name: Leave out Alt
  $description: "When on, the shortcut works without Alt."
- require_shift: false
  $name: Add Shift
  $description: "When on, the shortcut also needs Shift."
- require_win: false
  $name: Add the Windows key
  $description: "When on, the shortcut also needs the Windows key."
- candidate_count: 8
  $name: Apps in the list
  $description: "1 to 10 (Suggested 8). How many of the busiest apps the list shows."
- sample_ms: 1000
  $name: Measuring time
  $description: "500 to 15000 milliseconds (Suggested 1000). How long Reaper watches apps before listing them. Longer is steadier, shorter is quicker."
- live_update_default: true
  $name: Keep the list updating
  $description: "When on, the list measures again on its own while it is open. You can also switch it in the list."
- live_poll_ms: 2000
  $name: Time between updates
  $description: "1000 to 60000 milliseconds (Suggested 2000). The wait after one update finishes before the next one starts."
- disable_confirmation: false
  $name: End without asking
  $description: "When on, Reaper ends the app straight away with no last check. The list still opens in list modes."
- show_result_summary: true
  $name: Show what happened
  $description: "When on, Reaper shows how many processes ended and why any could not."
- protected_apps: "explorer.exe, windhawk.exe, taskmgr.exe, conhost.exe, lsass.exe, csrss.exe, wininit.exe, services.exe, winlogon.exe, dwm.exe"
  $name: Apps never to end
  $description: "File names split by commas, like explorer.exe, My App.exe. Core Windows parts are always kept safe, listed or not."
- accentColor: "#EBA0AC"
  $name: Accent color
  $description: "Hex like #EBA0AC, or red, green, blue like 235, 160, 172 (Suggested #EBA0AC). Used for the picked row, hover edges and switches."
- glassStrength: 55
  $name: Glass darkness
  $description: "20 to 100 (Suggested 55). How dark the frosted glass is. 100 is solid, with no glass."
- fontScale: 100
  $name: Text size
  $description: "80 to 150 percent (Suggested 100)."
- rowHeight: 34
  $name: Row height
  $description: "28 to 56 pixels (Suggested 34). Height of each app row in the list."
- disable_dark_ui: false
  $name: Light look
  $description: "When on, Reaper uses light colors and no glass."
- flyoutAnimation: true
  $name: Open and close animation
  $description: "When on, the window fades in and out. It stays still when Windows animation effects are off."
- animationSpeed: global
  $name: Animation speed
  $description: "How fast the window fades. Follow the global speed uses your shared motion setting."
  $options:
    - global: Follow the global speed
    - veryQuick: Very quick
    - quick: Quick
    - normal: Normal
    - relaxed: Relaxed
    - slow: Slow
- rememberSort: true
  $name: Remember the sort
  $description: "When on, the list opens sorted the way you last sorted it. When off, it sorts by the main number."
- super_cpu_weight: 45
  $name: Overall score, processor share
  $description: "0 to 100 (Suggested 45). How much processor use counts in Heaviest app overall."
- super_pagefault_weight: 20
  $name: Overall score, paging share
  $description: "0 to 100 (Suggested 20). How much memory paging counts in Heaviest app overall."
- super_disk_weight: 25
  $name: Overall score, read and write share
  $description: "0 to 100 (Suggested 25). How much reading and writing counts in Heaviest app overall."
- super_memory_weight: 10
  $name: Overall score, memory share
  $description: "0 to 100 (Suggested 10). How much memory in use counts in Heaviest app overall."
*/
// ==/WindhawkModSettings==

#define NOMINMAX
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdio>
#include <cwctype>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include <windhawk_utils.h>
#include <windows.h>
#include <windowsx.h>
#include <dwmapi.h>
#include <psapi.h>
#include <shellapi.h>
#include <tlhelp32.h>

namespace Gdiplus {
using std::max;
using std::min;
}  // namespace Gdiplus
#include <gdiplus.h>

#define HOTKEY_ID 1
#define WM_REAPER_REFRESHED (WM_APP + 10)
#define WM_REAPER_RETHEME (WM_APP + 11)
#define WM_REAPER_ACTIVATE (WM_APP + 12)
#define WM_REAPER_RELOAD_HOTKEY (WM_APP + 13)

#define TIMER_LIVE 1
#define TIMER_ANIM 2
#define TIMER_HOTKEY_RETRY 3

static const wchar_t kWindowClass[] = L"Reaper_Window";
static const wchar_t kHotkeyClass[] = L"Reaper_HotkeyHost";

HWND g_hHiddenWindow = nullptr;
HANDLE g_hThread = nullptr;
DWORD g_dwThreadId = 0;
HANDLE g_hStopEvent = nullptr;
ULONG_PTR g_gdiplusToken = 0;
bool g_windowClassRegistered = false;

// ------------------------ Settings ------------------------

enum class KillMode {
    Foreground,
    TopCpu,
    TopPagefaults,
    TopIo,
    AggregateSuperScore,
};

struct Settings {
    UINT modifiers = MOD_NOREPEAT | MOD_CONTROL | MOD_ALT;
    UINT vk = VK_F4;
    bool hotkeyValid = true;
    std::wstring hotkeyLabel = L"Ctrl+Alt+F4";
    std::wstring hotkeyProblem;
    KillMode mode = KillMode::AggregateSuperScore;
    DWORD sampleMs = 1000;
    int candidateCount = 8;
    bool liveDefault = true;
    DWORD pollMs = 2000;
    bool dark = true;
    int wCpu = 45, wFault = 20, wIo = 25, wMem = 10;
    bool confirm = true;
    bool showResult = true;
    std::vector<std::wstring> protectedNames;
    COLORREF accent = RGB(0xEB, 0xA0, 0xAC);
    bool accentIsDefault = true;
    int glassStrength = 55;
    int fontScale = 100;
    int rowHeight = 34;
    bool rememberSort = true;
    bool animate = true;
    float animScale = 0.0f;  // 0 = follow the global speed
};

std::mutex g_settingsMutex;
Settings g_cfg;

static Settings Cfg() {
    std::lock_guard<std::mutex> lock(g_settingsMutex);
    return g_cfg;
}

std::atomic<bool> g_killInProgress{false};
std::atomic<HWND> g_activeSession{nullptr};
std::mutex g_workerMutex;
HANDLE g_hKillWorker = nullptr;

// Every Reaper window, so settings changes and unload reach them all.
std::mutex g_winMutex;
std::vector<HWND> g_windows;
bool g_stopping = false;

// ------------------------ General helpers ------------------------

static ULONGLONG FileTimeToUInt64(const FILETIME& value) {
    ULARGE_INTEGER result{};
    result.LowPart = value.dwLowDateTime;
    result.HighPart = value.dwHighDateTime;
    return result.QuadPart;
}

static std::wstring LowerCopy(std::wstring value) {
    std::transform(value.begin(), value.end(), value.begin(), [](wchar_t ch) {
        return static_cast<wchar_t>(std::towlower(ch));
    });
    return value;
}

static std::wstring TrimCopy(const std::wstring& value) {
    size_t first = 0;
    while (first < value.size() && std::iswspace(value[first])) first++;
    size_t last = value.size();
    while (last > first && std::iswspace(value[last - 1])) last--;
    return value.substr(first, last - first);
}

static std::wstring ExeNameFromPath(const std::wstring& path) {
    size_t separator = path.find_last_of(L"\\/");
    return separator == std::wstring::npos ? path : path.substr(separator + 1);
}

static std::wstring NormalizePath(const std::wstring& path) {
    std::wstring normalized = path;
    if (normalized.rfind(L"\\\\?\\", 0) == 0) normalized.erase(0, 4);
    return LowerCopy(normalized);
}

// Windows core parts that are never offered or ended, whatever the settings say.
static bool IsCriticalProcessName(const std::wstring& exeName) {
    static const wchar_t* const kCritical[] = {
        L"system", L"registry", L"memory compression", L"secure system",
        L"smss.exe", L"csrss.exe", L"wininit.exe", L"winlogon.exe",
        L"services.exe", L"lsass.exe", L"lsaiso.exe", L"dwm.exe",
        L"fontdrvhost.exe", L"svchost.exe", L"sihost.exe", L"windhawk.exe",
    };
    std::wstring lower = LowerCopy(exeName);
    for (const wchar_t* name : kCritical) {
        if (lower == name) return true;
    }
    return false;
}

static bool IsConfiguredProtectedName(const std::wstring& exeName) {
    std::wstring lower = LowerCopy(exeName);
    std::lock_guard<std::mutex> lock(g_settingsMutex);
    return std::find(g_cfg.protectedNames.begin(), g_cfg.protectedNames.end(),
                     lower) != g_cfg.protectedNames.end();
}

static bool IsProtectedName(const std::wstring& exeName) {
    return IsCriticalProcessName(exeName) || IsConfiguredProtectedName(exeName);
}

// A process Windows marks critical bugchecks the PC when it ends. Fails closed.
static bool IsCriticalProcessHandle(HANDLE process) {
    using IsProcessCritical_t = BOOL(WINAPI*)(HANDLE, PBOOL);
    static IsProcessCritical_t fn = reinterpret_cast<IsProcessCritical_t>(
        GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "IsProcessCritical"));
    if (!fn) return false;
    BOOL critical = FALSE;
    if (!fn(process, &critical)) return true;
    return critical != FALSE;
}

static bool QueryProcessPathFromHandle(HANDLE process, std::wstring& path) {
    std::vector<WCHAR> buffer(32768);
    DWORD size = static_cast<DWORD>(buffer.size());
    if (!QueryFullProcessImageNameW(process, 0, buffer.data(), &size) || size == 0) {
        return false;
    }
    path.assign(buffer.data(), size);
    return true;
}

static UINT ParseKeyCode(PCWSTR keyStr, bool& valid) {
    valid = true;
    std::wstring key = TrimCopy(keyStr ? keyStr : L"");
    if (key.empty()) return VK_F4;
    if (key.length() == 1) {
        wchar_t value = static_cast<wchar_t>(std::towupper(key[0]));
        if ((value >= L'A' && value <= L'Z') || (value >= L'0' && value <= L'9')) {
            return static_cast<UINT>(value);
        }
    } else if (key.length() >= 2 && std::towupper(key[0]) == L'F') {
        wchar_t* end = nullptr;
        long functionNumber = wcstol(key.c_str() + 1, &end, 10);
        if (end && *end == L'\0' && functionNumber >= 1 && functionNumber <= 24) {
            return VK_F1 + static_cast<UINT>(functionNumber - 1);
        }
    }
    valid = false;
    Wh_Log(L"Invalid kill_key setting '%s'; using F4.", key.c_str());
    return VK_F4;
}

static KillMode ParseKillMode(PCWSTR value) {
    std::wstring mode = LowerCopy(TrimCopy(value ? value : L""));
    if (mode == L"top_cpu") return KillMode::TopCpu;
    if (mode == L"top_pagefaults") return KillMode::TopPagefaults;
    if (mode == L"top_io" || mode == L"top_disk_io" || mode == L"top_disk" ||
        mode == L"disk_activity") {
        return KillMode::TopIo;
    }
    if (mode == L"foreground") return KillMode::Foreground;
    return KillMode::AggregateSuperScore;
}

static bool ParseColor(const std::wstring& raw, COLORREF& out) {
    std::wstring text = TrimCopy(raw);
    if (text.empty()) return false;
    if (text[0] == L'#') {
        std::wstring hex = text.substr(1);
        if (hex.size() == 3) {
            hex = {hex[0], hex[0], hex[1], hex[1], hex[2], hex[2]};
        }
        if (hex.size() != 6) return false;
        wchar_t* end = nullptr;
        unsigned long v = wcstoul(hex.c_str(), &end, 16);
        if (!end || *end != L'\0') return false;
        out = RGB((v >> 16) & 0xFF, (v >> 8) & 0xFF, v & 0xFF);
        return true;
    }
    int r = -1, g = -1, b = -1;
    if (swscanf(text.c_str(), L"%d , %d , %d", &r, &g, &b) == 3 && r >= 0 &&
        r <= 255 && g >= 0 && g <= 255 && b >= 0 && b <= 255) {
        out = RGB(r, g, b);
        return true;
    }
    return false;
}

static std::wstring FormatDouble(double value) {
    WCHAR buffer[64]{};
    swprintf(buffer, ARRAYSIZE(buffer), L"%.2f", value);
    return buffer;
}

static std::wstring FormatInteger(double value) {
    WCHAR buffer[64]{};
    swprintf(buffer, ARRAYSIZE(buffer), L"%.0f", value);
    return buffer;
}

static std::wstring FormatMb(double bytes) {
    WCHAR buffer[64]{};
    swprintf(buffer, ARRAYSIZE(buffer), L"%.2f", bytes / (1024.0 * 1024.0));
    return buffer;
}

static std::wstring FormatSeconds(DWORD ms) {
    WCHAR buffer[32]{};
    if (ms % 1000 == 0) {
        swprintf(buffer, ARRAYSIZE(buffer), L"%lu s", ms / 1000);
    } else {
        swprintf(buffer, ARRAYSIZE(buffer), L"%.1f s", ms / 1000.0);
    }
    return buffer;
}

static void LoadSettings() {
    Settings c;
    c.modifiers = MOD_NOREPEAT;
    std::wstring label;
    if (Wh_GetIntSetting(L"disable_ctrl") == 0) { c.modifiers |= MOD_CONTROL; label += L"Ctrl+"; }
    if (Wh_GetIntSetting(L"disable_alt") == 0) { c.modifiers |= MOD_ALT; label += L"Alt+"; }
    if (Wh_GetIntSetting(L"require_shift") != 0) { c.modifiers |= MOD_SHIFT; label += L"Shift+"; }
    if (Wh_GetIntSetting(L"require_win") != 0) { c.modifiers |= MOD_WIN; label += L"Win+"; }

    {
        auto keyStr = WindhawkUtils::StringSetting::make(L"kill_key");
        bool keyValid = true;
        c.vk = ParseKeyCode(keyStr.get(), keyValid);
    }
    if (c.vk >= VK_F1 && c.vk <= VK_F24) {
        label += L"F" + std::to_wstring(c.vk - VK_F1 + 1);
    } else {
        label += static_cast<wchar_t>(c.vk);
    }
    c.hotkeyLabel = label;
    // A bare letter or number would be taken from every app you type in.
    if ((c.modifiers & ~MOD_NOREPEAT) == 0 && !(c.vk >= VK_F1 && c.vk <= VK_F24)) {
        c.hotkeyValid = false;
        c.hotkeyProblem = L"A letter or number key needs at least one of Ctrl, Alt, Shift or the Windows key held with it. Switch one on in Reaper's settings.";
    }

    {
        auto modeStr = WindhawkUtils::StringSetting::make(L"kill_mode");
        c.mode = ParseKillMode(modeStr.get());
    }

    // Wh_GetIntSetting returns 0 for a missing or unreadable value: 0 means "use the default",
    // not "the smallest allowed number".
    auto num = [](int v, int lo, int hi, int def) { return v == 0 ? def : std::clamp(v, lo, hi); };
    c.sampleMs = static_cast<DWORD>(num(Wh_GetIntSetting(L"sample_ms"), 500, 15000, 1000));
    c.candidateCount = num(Wh_GetIntSetting(L"candidate_count"), 1, 10, 8);
    c.liveDefault = Wh_GetIntSetting(L"live_update_default") != 0;
    c.pollMs = static_cast<DWORD>(num(Wh_GetIntSetting(L"live_poll_ms"), 1000, 60000, 2000));
    c.dark = Wh_GetIntSetting(L"disable_dark_ui") == 0;
    c.wCpu = std::clamp(Wh_GetIntSetting(L"super_cpu_weight"), 0, 100);
    c.wFault = std::clamp(Wh_GetIntSetting(L"super_pagefault_weight"), 0, 100);
    c.wIo = std::clamp(Wh_GetIntSetting(L"super_disk_weight"), 0, 100);
    c.wMem = std::clamp(Wh_GetIntSetting(L"super_memory_weight"), 0, 100);
    c.confirm = Wh_GetIntSetting(L"disable_confirmation") == 0;
    c.showResult = Wh_GetIntSetting(L"show_result_summary") != 0;

    {
        auto appsStr = WindhawkUtils::StringSetting::make(L"protected_apps");
        std::wstring rawApps = appsStr.get() ? appsStr.get() : L"";
        size_t start = 0;
        while (start <= rawApps.size()) {
            size_t comma = rawApps.find(L',', start);
            std::wstring app = LowerCopy(TrimCopy(rawApps.substr(
                start, comma == std::wstring::npos ? std::wstring::npos : comma - start)));
            if (!app.empty()) c.protectedNames.push_back(std::move(app));
            if (comma == std::wstring::npos) break;
            start = comma + 1;
        }
    }

    {
        auto accent = WindhawkUtils::StringSetting::make(L"accentColor");
        COLORREF parsed = c.accent;
        if (accent.get() && ParseColor(accent.get(), parsed)) c.accent = parsed;
        c.accentIsDefault = c.accent == RGB(0xEB, 0xA0, 0xAC);
    }
    c.glassStrength = num(Wh_GetIntSetting(L"glassStrength"), 20, 100, 55);
    {
        int fs = Wh_GetIntSetting(L"fontScale");
        c.fontScale = fs == 0 ? 100 : std::clamp(fs, 80, 150);
        int rh = Wh_GetIntSetting(L"rowHeight");
        c.rowHeight = rh == 0 ? 34 : std::clamp(rh, 28, 56);
    }
    c.rememberSort = Wh_GetIntSetting(L"rememberSort") != 0;
    c.animate = Wh_GetIntSetting(L"flyoutAnimation") != 0;
    {
        auto sp = WindhawkUtils::StringSetting::make(L"animationSpeed");
        std::wstring s = sp.get() ? sp.get() : L"";
        c.animScale = s == L"veryQuick" ? 0.5f : s == L"quick" ? 0.75f
                    : s == L"normal" ? 1.0f : s == L"relaxed" ? 1.5f
                    : s == L"slow" ? 2.0f : 0.0f;
    }

    std::lock_guard<std::mutex> lock(g_settingsMutex);
    g_cfg = std::move(c);
}

// ------------------------ Process identity and protection ------------------------

struct ProcessIdentity {
    DWORD pid{};
    ULONGLONG creationTime100ns{};
    std::wstring processPath;
    std::wstring exeName;
};

static bool CaptureIdentityFromHandle(HANDLE process, DWORD pid, ProcessIdentity& identity) {
    FILETIME creation{}, exit{}, kernel{}, user{};
    if (!GetProcessTimes(process, &creation, &exit, &kernel, &user)) return false;
    std::wstring path;
    if (!QueryProcessPathFromHandle(process, path)) return false;
    identity.pid = pid;
    identity.creationTime100ns = FileTimeToUInt64(creation);
    identity.processPath = std::move(path);
    identity.exeName = ExeNameFromPath(identity.processPath);
    return true;
}

static bool CaptureProcessIdentity(DWORD pid, ProcessIdentity& identity) {
    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!process) return false;
    bool success = CaptureIdentityFromHandle(process, pid, identity);
    CloseHandle(process);
    return success;
}

static bool SameProcessIdentity(const ProcessIdentity& left, const ProcessIdentity& right) {
    return left.pid == right.pid && left.creationTime100ns == right.creationTime100ns &&
           _wcsicmp(NormalizePath(left.processPath).c_str(),
                    NormalizePath(right.processPath).c_str()) == 0;
}

static bool IsProcessProtected(DWORD pid, const std::wstring& knownExeName = L"") {
    if (pid <= 4 || pid == GetCurrentProcessId()) return true;
    if (!knownExeName.empty() && IsProtectedName(knownExeName)) return true;
    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!process) return true;  // Fail closed: an unverifiable target is never killable.
    ProcessIdentity identity;
    bool captured = CaptureIdentityFromHandle(process, pid, identity);
    bool critical = captured && IsCriticalProcessHandle(process);
    CloseHandle(process);
    if (!captured || critical) return true;
    return IsProtectedName(identity.exeName);
}

static bool OpenVerifiedProcessForTermination(const ProcessIdentity& expected, HANDLE& process,
                                              std::wstring& failureReason) {
    process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION | PROCESS_TERMINATE | SYNCHRONIZE,
                          FALSE, expected.pid);
    if (!process) {
        DWORD error = GetLastError();
        failureReason = error == ERROR_ACCESS_DENIED
            ? L"needs administrator rights"
            : L"could not be opened (error " + std::to_wstring(error) + L")";
        return false;
    }
    ProcessIdentity current;
    if (!CaptureIdentityFromHandle(process, expected.pid, current)) {
        DWORD error = GetLastError();
        failureReason = L"could not be checked (error " + std::to_wstring(error) + L")";
        CloseHandle(process);
        process = nullptr;
        return false;
    }
    if (!SameProcessIdentity(expected, current)) {
        failureReason = L"closed, and its number now belongs to something else";
        CloseHandle(process);
        process = nullptr;
        return false;
    }
    if (IsProtectedName(current.exeName) || current.pid <= 4 ||
        current.pid == GetCurrentProcessId() || IsCriticalProcessHandle(process)) {
        failureReason = L"is protected";
        CloseHandle(process);
        process = nullptr;
        return false;
    }
    return true;
}

static bool VerifySelectedIdentity(const ProcessIdentity& expected, std::wstring& failureReason) {
    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, expected.pid);
    if (!process) {
        DWORD error = GetLastError();
        failureReason = error == ERROR_INVALID_PARAMETER
            ? L"already closed"
            : L"cannot be checked (error " + std::to_wstring(error) + L")";
        return false;
    }
    ProcessIdentity current;
    bool captured = CaptureIdentityFromHandle(process, expected.pid, current);
    DWORD error = captured ? ERROR_SUCCESS : GetLastError();
    bool critical = captured && IsCriticalProcessHandle(process);
    CloseHandle(process);
    if (!captured) {
        failureReason = L"cannot be checked (error " + std::to_wstring(error) + L")";
        return false;
    }
    if (!SameProcessIdentity(expected, current)) {
        failureReason = L"closed, and its number now belongs to something else";
        return false;
    }
    if (critical || IsProtectedName(current.exeName) || current.pid <= 4 ||
        current.pid == GetCurrentProcessId()) {
        failureReason = L"is protected";
        return false;
    }
    return true;
}

// ------------------------ Process sampling ------------------------

struct ProcSnapshot {
    ProcessIdentity identity;
    bool cpuValid{};
    bool memoryValid{};
    bool ioValid{};
    ULONGLONG cpuKernel100ns{};
    ULONGLONG cpuUser100ns{};
    DWORD pageFaultCount{};
    ULONGLONG ioReadBytes{};
    ULONGLONG ioWriteBytes{};
    SIZE_T workingSetBytes{};
};

struct SamplingDiagnostics {
    size_t enumerated{};
    size_t inaccessible{};
    size_t identityFailures{};
    size_t metricFailures{};
    bool cancelled{};
};

static bool CancellationRequested(HANDLE localCancelEvent = nullptr) {
    if (g_hStopEvent && WaitForSingleObject(g_hStopEvent, 0) == WAIT_OBJECT_0) return true;
    return localCancelEvent && WaitForSingleObject(localCancelEvent, 0) == WAIT_OBJECT_0;
}

static bool WaitSampleInterval(DWORD sampleMs, HANDLE localCancelEvent) {
    HANDLE events[2]{};
    DWORD count = 0;
    if (g_hStopEvent) events[count++] = g_hStopEvent;
    if (localCancelEvent && localCancelEvent != g_hStopEvent) events[count++] = localCancelEvent;
    if (count == 0) {
        Sleep(sampleMs);
        return true;
    }
    return WaitForMultipleObjects(count, events, FALSE, sampleMs) == WAIT_TIMEOUT;
}

// Runs only on demand (the shortcut, Refresh, or live update while the list is open).
static bool EnumerateProcesses(std::vector<ProcSnapshot>& output, SamplingDiagnostics& diagnostics,
                               HANDLE cancelEvent) {
    HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snapshot == INVALID_HANDLE_VALUE) return false;

    PROCESSENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    if (!Process32FirstW(snapshot, &entry)) {
        CloseHandle(snapshot);
        return false;
    }

    const DWORD self = GetCurrentProcessId();
    do {
        if (CancellationRequested(cancelEvent)) {
            diagnostics.cancelled = true;
            CloseHandle(snapshot);
            return false;
        }
        diagnostics.enumerated++;
        DWORD pid = entry.th32ProcessID;
        if (pid <= 4 || pid == self || IsProtectedName(entry.szExeFile)) continue;

        HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
        if (!process) {
            diagnostics.inaccessible++;
            continue;
        }

        ProcSnapshot ps;
        ps.identity.pid = pid;
        FILETIME creation{}, exit{}, kernel{}, user{};
        if (!GetProcessTimes(process, &creation, &exit, &kernel, &user) ||
            !QueryProcessPathFromHandle(process, ps.identity.processPath)) {
            diagnostics.identityFailures++;
            CloseHandle(process);
            continue;
        }
        ps.identity.creationTime100ns = FileTimeToUInt64(creation);
        ps.cpuKernel100ns = FileTimeToUInt64(kernel);
        ps.cpuUser100ns = FileTimeToUInt64(user);
        ps.cpuValid = true;
        ps.identity.exeName = ExeNameFromPath(ps.identity.processPath);
        if (IsProtectedName(ps.identity.exeName)) {
            CloseHandle(process);
            continue;
        }

        PROCESS_MEMORY_COUNTERS memoryCounters{};
        if (GetProcessMemoryInfo(process, &memoryCounters, sizeof(memoryCounters))) {
            ps.pageFaultCount = memoryCounters.PageFaultCount;
            ps.workingSetBytes = memoryCounters.WorkingSetSize;
            ps.memoryValid = true;
        } else {
            diagnostics.metricFailures++;
        }

        IO_COUNTERS ioCounters{};
        if (GetProcessIoCounters(process, &ioCounters)) {
            ps.ioReadBytes = ioCounters.ReadTransferCount;
            ps.ioWriteBytes = ioCounters.WriteTransferCount;
            ps.ioValid = true;
        } else {
            diagnostics.metricFailures++;
        }

        CloseHandle(process);
        output.push_back(std::move(ps));
    } while (Process32NextW(snapshot, &entry));

    CloseHandle(snapshot);
    return true;
}

struct SamplePair {
    std::vector<ProcSnapshot> before;
    std::vector<ProcSnapshot> after;
    SamplingDiagnostics diagnostics;
    ULONGLONG systemCpuDelta{};
    bool systemCpuValid{};
    bool success{};
};

static SamplePair CaptureSamplePair(DWORD sampleMs, HANDLE cancelEvent) {
    SamplePair result;
    FILETIME idleBefore{}, kernelBefore{}, userBefore{};
    FILETIME idleAfter{}, kernelAfter{}, userAfter{};
    bool systemBefore = GetSystemTimes(&idleBefore, &kernelBefore, &userBefore) != FALSE;

    if (!EnumerateProcesses(result.before, result.diagnostics, cancelEvent)) return result;
    if (!WaitSampleInterval(sampleMs, cancelEvent)) {
        result.diagnostics.cancelled = true;
        return result;
    }
    // Diagnostics describe one pass, not the sum of both.
    SamplingDiagnostics second;
    if (!EnumerateProcesses(result.after, second, cancelEvent)) {
        result.diagnostics.cancelled = second.cancelled;
        return result;
    }
    result.diagnostics = second;

    bool systemAfter = GetSystemTimes(&idleAfter, &kernelAfter, &userAfter) != FALSE;
    if (systemBefore && systemAfter) {
        ULONGLONG before = FileTimeToUInt64(kernelBefore) + FileTimeToUInt64(userBefore);
        ULONGLONG after = FileTimeToUInt64(kernelAfter) + FileTimeToUInt64(userAfter);
        if (after > before) {
            result.systemCpuDelta = after - before;
            result.systemCpuValid = true;
        }
    }
    result.success = true;
    return result;
}

static double NormalizeMetric(double value, double maxValue) {
    if (value <= 0.0 || maxValue <= 0.0) return 0.0;
    return value / maxValue;
}

struct KillDecision {
    ProcessIdentity identity;
    KillMode mode = KillMode::Foreground;
    DWORD sampleMs{};
    HWND foregroundWindow = nullptr;
    bool hung{};
    std::wstring windowTitle;
    std::wstring windowClass;
    std::wstring reason;
    std::wstring metricName;
    double metricValue{};
    bool cpuValid{};
    bool pageFaultValid{};
    bool ioValid{};
    bool memoryValid{};
    double cpuPercent{};
    double pageFaultDelta{};
    double ioBytes{};
    double memoryMb{};
    double superScore{};
    bool terminateGroup{};
    std::vector<ProcessIdentity> targetIdentities;
};

struct CandidateBuildResult {
    std::vector<KillDecision> candidates;
    SamplingDiagnostics diagnostics;
    bool cancelled{};
};

static std::wstring FormatPrimaryMetric(const KillDecision& decision) {
    switch (decision.mode) {
        case KillMode::TopPagefaults: return FormatInteger(decision.metricValue);
        case KillMode::TopIo: return FormatMb(decision.metricValue);
        case KillMode::Foreground:
            if (decision.hung) return L"Not responding";
            return decision.windowTitle.empty() ? L"(no title)" : decision.windowTitle;
        case KillMode::TopCpu:
        case KillMode::AggregateSuperScore: return FormatDouble(decision.metricValue);
    }
    return FormatDouble(decision.metricValue);
}

static void PopulateDecisionMetrics(KillDecision& decision, const ProcSnapshot& before,
                                    const ProcSnapshot& after, const SamplePair& sample) {
    if (before.cpuValid && after.cpuValid && sample.systemCpuValid) {
        ULONGLONG beforeCpu = before.cpuKernel100ns + before.cpuUser100ns;
        ULONGLONG afterCpu = after.cpuKernel100ns + after.cpuUser100ns;
        if (afterCpu >= beforeCpu) {
            decision.cpuPercent = static_cast<double>(afterCpu - beforeCpu) /
                                  static_cast<double>(sample.systemCpuDelta) * 100.0;
            decision.cpuValid = true;
        }
    }
    if (before.memoryValid && after.memoryValid) {
        DWORD moduloDelta = static_cast<DWORD>(after.pageFaultCount - before.pageFaultCount);
        decision.pageFaultDelta = static_cast<double>(moduloDelta);
        decision.pageFaultValid = true;
        decision.memoryMb = static_cast<double>(after.workingSetBytes) / (1024.0 * 1024.0);
        decision.memoryValid = true;
    }
    if (before.ioValid && after.ioValid && after.ioReadBytes >= before.ioReadBytes &&
        after.ioWriteBytes >= before.ioWriteBytes) {
        decision.ioBytes = static_cast<double>(after.ioReadBytes - before.ioReadBytes) +
                           static_cast<double>(after.ioWriteBytes - before.ioWriteBytes);
        decision.ioValid = true;
    }
}

// Stable ranking: equal numbers keep a fixed order (name, then process ID) so live
// updates do not shuffle rows.
static bool RankBefore(const KillDecision& left, const KillDecision& right) {
    if (left.metricValue != right.metricValue) return left.metricValue > right.metricValue;
    int c = _wcsicmp(left.identity.exeName.c_str(), right.identity.exeName.c_str());
    if (c != 0) return c < 0;
    return left.identity.pid < right.identity.pid;
}

static CandidateBuildResult BuildResourceCandidateDecisions(KillMode mode, DWORD sampleMs,
                                                            int limit, HANDLE cancelEvent) {
    CandidateBuildResult result;
    limit = std::clamp(limit, 1, 10);

    SamplePair sample = CaptureSamplePair(sampleMs, cancelEvent);
    result.diagnostics = sample.diagnostics;
    result.cancelled = sample.diagnostics.cancelled;
    if (!sample.success || result.cancelled) return result;

    std::unordered_map<DWORD, const ProcSnapshot*> beforeByPid;
    beforeByPid.reserve(sample.before.size());
    for (const auto& process : sample.before) beforeByPid[process.identity.pid] = &process;

    for (const auto& after : sample.after) {
        auto found = beforeByPid.find(after.identity.pid);
        if (found == beforeByPid.end()) continue;
        const ProcSnapshot& before = *found->second;
        if (!SameProcessIdentity(before.identity, after.identity)) continue;

        KillDecision decision;
        decision.identity = after.identity;
        decision.mode = mode;
        decision.sampleMs = sampleMs;
        decision.memoryMb = after.memoryValid
            ? static_cast<double>(after.workingSetBytes) / (1024.0 * 1024.0) : 0.0;
        decision.memoryValid = after.memoryValid;
        PopulateDecisionMetrics(decision, before, after, sample);

        switch (mode) {
            case KillMode::TopCpu:
                if (!decision.cpuValid || decision.cpuPercent <= 0.0) continue;
                decision.metricValue = decision.cpuPercent;
                decision.metricName = L"Processor use, % of the whole PC";
                decision.reason = L"It used the most processor time while Reaper measured.";
                break;
            case KillMode::TopPagefaults:
                if (!decision.pageFaultValid || decision.pageFaultDelta <= 0.0) continue;
                decision.metricValue = decision.pageFaultDelta;
                decision.metricName = L"Memory paging events";
                decision.reason = L"It paged memory the most while Reaper measured.";
                break;
            case KillMode::TopIo:
                if (!decision.ioValid || decision.ioBytes <= 0.0) continue;
                decision.metricValue = decision.ioBytes;
                decision.metricName = L"Read and written, MB";
                decision.reason = L"It read and wrote the most data while Reaper measured.";
                break;
            default:
                continue;
        }
        result.candidates.push_back(std::move(decision));
    }

    std::stable_sort(result.candidates.begin(), result.candidates.end(), RankBefore);
    if (static_cast<int>(result.candidates.size()) > limit) {
        result.candidates.resize(static_cast<size_t>(limit));
    }
    return result;
}

static CandidateBuildResult BuildAggregateSuperScoreCandidates(DWORD sampleMs, int limit,
                                                               HANDLE cancelEvent) {
    CandidateBuildResult result;
    limit = std::clamp(limit, 1, 10);

    SamplePair sample = CaptureSamplePair(sampleMs, cancelEvent);
    result.diagnostics = sample.diagnostics;
    result.cancelled = sample.diagnostics.cancelled;
    if (!sample.success || result.cancelled) return result;

    std::unordered_map<DWORD, const ProcSnapshot*> beforeByPid;
    beforeByPid.reserve(sample.before.size());
    for (const auto& process : sample.before) beforeByPid[process.identity.pid] = &process;

    std::unordered_map<std::wstring, size_t> groupByPath;
    for (const auto& after : sample.after) {
        auto foundBefore = beforeByPid.find(after.identity.pid);
        if (foundBefore == beforeByPid.end()) continue;
        const ProcSnapshot& before = *foundBefore->second;
        if (!SameProcessIdentity(before.identity, after.identity)) continue;

        KillDecision pd;
        pd.identity = after.identity;
        PopulateDecisionMetrics(pd, before, after, sample);
        if (!pd.cpuValid && !pd.pageFaultValid && !pd.ioValid && !pd.memoryValid) continue;

        std::wstring key = NormalizePath(after.identity.processPath);
        size_t groupIndex;
        auto foundGroup = groupByPath.find(key);
        if (foundGroup == groupByPath.end()) {
            KillDecision group;
            group.identity = after.identity;
            group.mode = KillMode::AggregateSuperScore;
            group.sampleMs = sampleMs;
            group.terminateGroup = true;
            group.reason = L"All its processes together weighed the most by processor, paging, reading and writing, and memory.";
            group.metricName = L"Overall score";
            result.candidates.push_back(std::move(group));
            groupIndex = result.candidates.size() - 1;
            groupByPath.emplace(std::move(key), groupIndex);
        } else {
            groupIndex = foundGroup->second;
        }

        KillDecision& group = result.candidates[groupIndex];
        group.targetIdentities.push_back(after.identity);
        if (pd.cpuValid) { group.cpuPercent += pd.cpuPercent; group.cpuValid = true; }
        if (pd.pageFaultValid) { group.pageFaultDelta += pd.pageFaultDelta; group.pageFaultValid = true; }
        if (pd.ioValid) { group.ioBytes += pd.ioBytes; group.ioValid = true; }
        if (pd.memoryValid) { group.memoryMb += pd.memoryMb; group.memoryValid = true; }
    }

    double maxCpu = 0.0, maxFaults = 0.0, maxIo = 0.0, maxMemory = 0.0;
    for (const auto& group : result.candidates) {
        maxCpu = std::max(maxCpu, group.cpuPercent);
        maxFaults = std::max(maxFaults, group.pageFaultDelta);
        maxIo = std::max(maxIo, group.ioBytes);
        maxMemory = std::max(maxMemory, group.memoryMb);
    }

    Settings c = Cfg();
    int cpuWeight = c.wCpu, faultWeight = c.wFault, ioWeight = c.wIo, memoryWeight = c.wMem;
    auto total = [&]() {
        int t = 0;
        if (maxCpu > 0.0) t += cpuWeight;
        if (maxFaults > 0.0) t += faultWeight;
        if (maxIo > 0.0) t += ioWeight;
        if (maxMemory > 0.0) t += memoryWeight;
        return t;
    };
    int totalWeight = total();
    if (totalWeight <= 0) {
        cpuWeight = 45; faultWeight = 20; ioWeight = 25; memoryWeight = 10;
        totalWeight = total();
    }
    if (totalWeight <= 0) {
        result.candidates.clear();
        return result;
    }

    for (auto& group : result.candidates) {
        double score = 0.0;
        if (maxCpu > 0.0) score += cpuWeight * NormalizeMetric(group.cpuPercent, maxCpu);
        if (maxFaults > 0.0) score += faultWeight * NormalizeMetric(group.pageFaultDelta, maxFaults);
        if (maxIo > 0.0) score += ioWeight * NormalizeMetric(group.ioBytes, maxIo);
        if (maxMemory > 0.0) score += memoryWeight * NormalizeMetric(group.memoryMb, maxMemory);
        group.superScore = score / static_cast<double>(totalWeight) * 100.0;
        group.metricValue = group.superScore;
    }

    result.candidates.erase(
        std::remove_if(result.candidates.begin(), result.candidates.end(),
                       [](const KillDecision& d) {
                           return d.targetIdentities.empty() || d.metricValue <= 0.0;
                       }),
        result.candidates.end());

    std::stable_sort(result.candidates.begin(), result.candidates.end(), RankBefore);
    if (static_cast<int>(result.candidates.size()) > limit) {
        result.candidates.resize(static_cast<size_t>(limit));
    }
    return result;
}

// ------------------------ Window/process details ------------------------

static std::wstring GetWindowTextSafe(HWND window) {
    if (!window || !IsWindow(window)) return L"";
    int length = GetWindowTextLengthW(window);
    if (length <= 0) return L"";
    std::wstring title(static_cast<size_t>(length) + 1, L'\0');
    int copied = GetWindowTextW(window, title.data(), length + 1);
    if (copied <= 0) return L"";
    title.resize(static_cast<size_t>(copied));
    return title;
}

static std::wstring GetClassNameSafe(HWND window) {
    if (!window || !IsWindow(window)) return L"";
    WCHAR buffer[256]{};
    int copied = GetClassNameW(window, buffer, ARRAYSIZE(buffer));
    return copied > 0 ? std::wstring(buffer, static_cast<size_t>(copied)) : L"";
}

// A frozen app's window is covered by a "Ghost" window that belongs to dwm.exe.
// Map it back to the real, frozen window so the right app is found.
static HWND RealWindowBehindGhost(HWND window) {
    if (GetClassNameSafe(window) != L"Ghost") return window;
    using HungWindowFromGhostWindow_t = HWND(WINAPI*)(HWND);
    static HungWindowFromGhostWindow_t fn = reinterpret_cast<HungWindowFromGhostWindow_t>(
        GetProcAddress(GetModuleHandleW(L"user32.dll"), "HungWindowFromGhostWindow"));
    if (!fn) return window;
    HWND real = fn(window);
    return real ? real : window;
}

static void FillMemoryOnly(KillDecision& d) {
    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, d.identity.pid);
    if (!process) return;
    PROCESS_MEMORY_COUNTERS pmc{};
    if (GetProcessMemoryInfo(process, &pmc, sizeof(pmc))) {
        d.memoryMb = static_cast<double>(pmc.WorkingSetSize) / (1024.0 * 1024.0);
        d.memoryValid = true;
    }
    CloseHandle(process);
}

static std::vector<ProcessIdentity> DecisionTargets(const KillDecision& decision) {
    if (decision.terminateGroup) return decision.targetIdentities;
    return decision.identity.pid ? std::vector<ProcessIdentity>{decision.identity}
                                 : std::vector<ProcessIdentity>{};
}

static std::wstring BuildPidListText(const std::vector<ProcessIdentity>& identities, size_t max) {
    std::wstring text;
    for (size_t index = 0; index < identities.size() && index < max; index++) {
        if (index) text += L", ";
        text += std::to_wstring(identities[index].pid);
    }
    if (identities.size() > max) {
        text += L" and " + std::to_wstring(identities.size() - max) + L" more";
    }
    return text.empty() ? L"none" : text;
}

static std::wstring DecisionSelectionKey(const KillDecision& decision) {
    if (decision.terminateGroup) return L"group|" + NormalizePath(decision.identity.processPath);
    return L"pid|" + std::to_wstring(decision.identity.pid) + L"|" +
           std::to_wstring(decision.identity.creationTime100ns) + L"|" +
           NormalizePath(decision.identity.processPath);
}

enum class FgStatus { Ok, NoWindow, Protected };

static FgStatus ResolveForeground(KillDecision& d) {
    HWND fg = GetForegroundWindow();
    if (!fg || fg == GetShellWindow()) return FgStatus::NoWindow;
    HWND real = RealWindowBehindGhost(fg);
    DWORD pid = 0;
    GetWindowThreadProcessId(real, &pid);
    if (!pid || !CaptureProcessIdentity(pid, d.identity)) return FgStatus::Protected;
    if (IsProcessProtected(pid, d.identity.exeName)) return FgStatus::Protected;

    d.mode = KillMode::Foreground;
    d.foregroundWindow = real;
    d.windowTitle = GetWindowTextSafe(real);
    d.windowClass = GetClassNameSafe(real);
    d.hung = real != fg || IsHungAppWindow(real);
    d.reason = d.hung ? L"It owns the window in front, which is not responding."
                      : L"It owns the window in front.";
    d.metricName = L"Window";
    FillMemoryOnly(d);
    return FgStatus::Ok;
}

// The chooser for "The app in front" when the window in front is protected (the taskbar,
// the desktop, Reaper itself): every open app window, frozen ones first, then in the
// order they are stacked on screen.
struct WindowEnumContext {
    std::vector<KillDecision>* out;
    std::unordered_set<DWORD> seen;
    SamplingDiagnostics* diag;
    HANDLE cancel;
};

static BOOL CALLBACK CollectAppWindow(HWND window, LPARAM param) {
    auto* ctx = reinterpret_cast<WindowEnumContext*>(param);
    if (CancellationRequested(ctx->cancel)) {
        ctx->diag->cancelled = true;
        return FALSE;
    }
    if (!IsWindowVisible(window) || GetWindow(window, GW_OWNER)) return TRUE;
    if (GetWindowLongPtrW(window, GWL_EXSTYLE) & WS_EX_TOOLWINDOW) return TRUE;
    BOOL cloaked = FALSE;
    if (SUCCEEDED(DwmGetWindowAttribute(window, DWMWA_CLOAKED, &cloaked, sizeof(cloaked))) && cloaked) {
        return TRUE;
    }
    HWND real = RealWindowBehindGhost(window);
    std::wstring title = GetWindowTextSafe(real);
    if (title.empty()) return TRUE;
    DWORD pid = 0;
    GetWindowThreadProcessId(real, &pid);
    if (!pid || ctx->seen.count(pid)) return TRUE;
    ctx->seen.insert(pid);
    ctx->diag->enumerated++;

    KillDecision d;
    if (!CaptureProcessIdentity(pid, d.identity)) {
        ctx->diag->inaccessible++;
        return TRUE;
    }
    if (IsProcessProtected(pid, d.identity.exeName)) return TRUE;
    d.mode = KillMode::Foreground;
    d.foregroundWindow = real;
    d.windowTitle = title;
    d.windowClass = GetClassNameSafe(real);
    d.hung = real != window || IsHungAppWindow(real);
    d.metricName = L"Window";
    d.reason = d.hung ? L"You picked it from the open windows. It is not responding."
                      : L"You picked it from the open windows.";
    FillMemoryOnly(d);
    ctx->out->push_back(std::move(d));
    return TRUE;
}

static CandidateBuildResult BuildWindowCandidates(int limit, HANDLE cancelEvent) {
    CandidateBuildResult result;
    WindowEnumContext ctx{&result.candidates, {}, &result.diagnostics, cancelEvent};
    EnumWindows(CollectAppWindow, reinterpret_cast<LPARAM>(&ctx));
    result.cancelled = result.diagnostics.cancelled;
    std::stable_partition(result.candidates.begin(), result.candidates.end(),
                          [](const KillDecision& d) { return d.hung; });
    limit = std::clamp(limit, 1, 10);
    if (static_cast<int>(result.candidates.size()) > limit) {
        result.candidates.resize(static_cast<size_t>(limit));
    }
    return result;
}

static CandidateBuildResult BuildCandidatesForMode(KillMode mode, bool windowList, DWORD sampleMs,
                                                   int candidateLimit, HANDLE cancelEvent) {
    if (windowList || mode == KillMode::Foreground) {
        return BuildWindowCandidates(candidateLimit, cancelEvent);
    }
    return mode == KillMode::AggregateSuperScore
        ? BuildAggregateSuperScoreCandidates(sampleMs, candidateLimit, cancelEvent)
        : BuildResourceCandidateDecisions(mode, sampleMs, candidateLimit, cancelEvent);
}

static bool FilterDecisionTargets(KillDecision& decision, std::vector<std::wstring>& skipped) {
    std::vector<ProcessIdentity> original = DecisionTargets(decision);
    std::vector<ProcessIdentity> verified;
    verified.reserve(original.size());
    for (const auto& identity : original) {
        std::wstring reason;
        if (VerifySelectedIdentity(identity, reason)) {
            verified.push_back(identity);
        } else {
            skipped.push_back(identity.exeName + L" (" + std::to_wstring(identity.pid) + L") " + reason);
        }
    }
    if (verified.empty()) return false;
    if (decision.terminateGroup) {
        decision.targetIdentities = std::move(verified);
        decision.identity = decision.targetIdentities.front();
    } else {
        decision.identity = verified.front();
    }
    return true;
}

// ------------------------ Ending processes ------------------------

struct KillOutcome {
    int succeeded{};
    size_t total{};
    std::vector<std::wstring> failures;
    std::vector<std::wstring> notes;
};

static KillOutcome ExecuteKill(const KillDecision& decision, const std::vector<std::wstring>& preSkips) {
    KillOutcome out;
    out.failures = preSkips;
    std::vector<ProcessIdentity> targets = DecisionTargets(decision);
    out.total = targets.size() + preSkips.size();
    // Wait a little for each process to really go, at most 2 s in all.
    ULONGLONG deadline = GetTickCount64() + 2000;
    for (const auto& identity : targets) {
        std::wstring who = identity.exeName + L" (" + std::to_wstring(identity.pid) + L")";
        if (CancellationRequested()) {
            out.failures.push_back(who + L" was left alone because Reaper is closing");
            continue;
        }
        HANDLE process = nullptr;
        std::wstring reason;
        if (!OpenVerifiedProcessForTermination(identity, process, reason)) {
            out.failures.push_back(who + L" " + reason);
            Wh_Log(L"Skipped PID %lu: %s", identity.pid, reason.c_str());
            continue;
        }
        if (TerminateProcess(process, 1)) {
            out.succeeded++;
            Wh_Log(L"TerminateProcess succeeded for PID %lu.", identity.pid);
            ULONGLONG now = GetTickCount64();
            DWORD wait = now < deadline ? static_cast<DWORD>(std::min<ULONGLONG>(deadline - now, 1000)) : 0;
            if (WaitForSingleObject(process, wait) == WAIT_TIMEOUT) {
                out.notes.push_back(who + L" is still closing");
            }
        } else {
            DWORD error = GetLastError();
            out.failures.push_back(who + (error == ERROR_ACCESS_DENIED
                ? std::wstring(L" needs administrator rights")
                : L" could not be ended (error " + std::to_wstring(error) + L")"));
            Wh_Log(L"TerminateProcess failed for PID %lu (error=%lu).", identity.pid, error);
        }
        CloseHandle(process);
    }
    Wh_Log(L"Termination request finished: %d/%d succeeded.", out.succeeded,
           static_cast<int>(targets.size()));
    return out;
}

// ------------------------ Look ------------------------

struct Pal {
    bool dark = true;
    COLORREF base, mantle, crust, s0, s1, s2, text, sub, red, green, yellow, peach, accent;
};

static Pal MakePal(const Settings& c) {
    Pal p;
    p.dark = c.dark;
    if (c.dark) {
        p.base = RGB(0x1E, 0x1E, 0x2E); p.mantle = RGB(0x18, 0x18, 0x25);
        p.crust = RGB(0x11, 0x11, 0x1B); p.s0 = RGB(0x31, 0x32, 0x44);
        p.s1 = RGB(0x45, 0x47, 0x5A); p.s2 = RGB(0x58, 0x5B, 0x70);
        p.text = RGB(0xCD, 0xD6, 0xF4); p.sub = RGB(0xA6, 0xAD, 0xC8);
        p.red = RGB(0xF3, 0x8B, 0xA8); p.green = RGB(0xA6, 0xE3, 0xA1);
        p.yellow = RGB(0xF9, 0xE2, 0xAF); p.peach = RGB(0xFA, 0xB3, 0x87);
        p.accent = c.accent;
    } else {
        // Catppuccin Latte, the light sister of Mocha.
        p.base = RGB(0xEF, 0xF1, 0xF5); p.mantle = RGB(0xE6, 0xE9, 0xEF);
        p.crust = RGB(0xDC, 0xE0, 0xE8); p.s0 = RGB(0xCC, 0xD0, 0xDA);
        p.s1 = RGB(0xBC, 0xC0, 0xCC); p.s2 = RGB(0xAC, 0xB0, 0xBE);
        p.text = RGB(0x4C, 0x4F, 0x69); p.sub = RGB(0x6C, 0x6F, 0x85);
        p.red = RGB(0xD2, 0x0F, 0x39); p.green = RGB(0x40, 0xA0, 0x2B);
        p.yellow = RGB(0xDF, 0x8E, 0x1D); p.peach = RGB(0xFE, 0x64, 0x0B);
        p.accent = c.accentIsDefault ? RGB(0xE6, 0x45, 0x53) : c.accent;
    }
    return p;
}

static COLORREF Mix(COLORREF a, COLORREF b, double t) {
    t = std::clamp(t, 0.0, 1.0);
    auto ch = [&](int x, int y) { return static_cast<int>(std::lround(x + (y - x) * t)); };
    return RGB(ch(GetRValue(a), GetRValue(b)), ch(GetGValue(a), GetGValue(b)),
               ch(GetBValue(a), GetBValue(b)));
}

static Gdiplus::Color Col(COLORREF c, BYTE alpha = 255) {
    return Gdiplus::Color(alpha, GetRValue(c), GetGValue(c), GetBValue(c));
}

// Green, yellow, peach, red as the number grows.
static COLORREF SeverityColor(const Pal& p, double normalized) {
    normalized = std::clamp(normalized, 0.0, 1.0);
    if (normalized < 1.0 / 3) return Mix(p.green, p.yellow, normalized * 3);
    if (normalized < 2.0 / 3) return Mix(p.yellow, p.peach, (normalized - 1.0 / 3) * 3);
    return Mix(p.peach, p.red, (normalized - 2.0 / 3) * 3);
}

struct AnimCfg {
    bool on = true;
    float scale = 1.0f;
};

static AnimCfg ReadAnimCfg(const Settings& c) {
    AnimCfg a;
    a.on = c.animate;
    BOOL sysAnim = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &sysAnim, 0);
    if (!sysAnim) a.on = false;
    HKEY key = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_READ, &key) == ERROR_SUCCESS) {
        DWORD en = 1, size = sizeof(en), type = 0;
        if (RegQueryValueExW(key, L"Enabled", nullptr, &type, reinterpret_cast<BYTE*>(&en), &size) == ERROR_SUCCESS &&
            type == REG_DWORD && en == 0) {
            a.on = false;
        }
        if (c.animScale <= 0.0f) {
            WCHAR buf[32]{};
            size = sizeof(buf) - sizeof(WCHAR);
            if (RegQueryValueExW(key, L"Speed", nullptr, &type, reinterpret_cast<BYTE*>(buf), &size) == ERROR_SUCCESS) {
                if (type == REG_SZ) {
                    if (wcscmp(buf, L"veryQuick") == 0) a.scale = 0.5f;
                    else if (wcscmp(buf, L"quick") == 0) a.scale = 0.75f;
                    else if (wcscmp(buf, L"relaxed") == 0) a.scale = 1.5f;
                    else if (wcscmp(buf, L"slow") == 0) a.scale = 2.0f;
                } else if (type == REG_DWORD && size >= sizeof(DWORD)) {
                    DWORD pct = *reinterpret_cast<DWORD*>(buf);
                    if (pct >= 25 && pct <= 400) a.scale = pct / 100.0f;
                }
            }
        }
        RegCloseKey(key);
    }
    if (c.animScale > 0.0f) a.scale = c.animScale;
    return a;
}

struct ACCENT_POLICY_ {
    int AccentState;
    int AccentFlags;
    DWORD GradientColor;
    int AnimationId;
};

struct WINCOMPATTRDATA_ {
    DWORD Attrib;
    PVOID pvData;
    SIZE_T cbData;
};

static void SetAccent(HWND hwnd, int state, DWORD tint) {
    using SetWindowCompositionAttribute_t = BOOL(WINAPI*)(HWND, WINCOMPATTRDATA_*);
    static SetWindowCompositionAttribute_t fn = reinterpret_cast<SetWindowCompositionAttribute_t>(
        GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute"));
    if (!fn) return;
    ACCENT_POLICY_ policy{state, state ? 2 : 0, tint, 0};
    WINCOMPATTRDATA_ data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
    fn(hwnd, &data);
}

static void ApplyFrameLook(HWND hwnd, const Pal& p) {
    BOOL darkMode = p.dark ? TRUE : FALSE;
    DwmSetWindowAttribute(hwnd, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &darkMode, sizeof(darkMode));
    int corner = 2; /* DWMWCP_ROUND */
    DwmSetWindowAttribute(hwnd, 33 /* DWMWA_WINDOW_CORNER_PREFERENCE */, &corner, sizeof(corner));
    COLORREF border = p.s2;
    DwmSetWindowAttribute(hwnd, 34 /* DWMWA_BORDER_COLOR */, &border, sizeof(border));
    COLORREF caption = 0xFFFFFFFE; /* no caption colour */
    DwmSetWindowAttribute(hwnd, 35 /* DWMWA_CAPTION_COLOR */, &caption, sizeof(caption));
}

// The house glass sheet: accent acrylic under a tint the page paints itself.
static void ApplyGlass(HWND hwnd, bool on) {
    int backdrop = 1; /* none: never system acrylic or Mica Alt */
    DwmSetWindowAttribute(hwnd, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &backdrop, sizeof(backdrop));
    SetAccent(hwnd, 0, 0);  // accent off first, so a re-apply is a real change
    if (on) {
        DWM_BLURBEHIND bb{};
        HRGN region = CreateRectRgn(0, 0, -1, -1);
        bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
        bb.fEnable = TRUE;
        bb.hRgnBlur = region;
        DwmEnableBlurBehindWindow(hwnd, &bb);
        if (region) DeleteObject(region);
        SetAccent(hwnd, 4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 0x012E1E1E);
        MARGINS margins{-1, -1, -1, -1};
        DwmExtendFrameIntoClientArea(hwnd, &margins);
    } else {
        DWM_BLURBEHIND bb{};
        bb.dwFlags = DWM_BB_ENABLE;
        bb.fEnable = FALSE;
        DwmEnableBlurBehindWindow(hwnd, &bb);
        MARGINS margins{0, 0, 0, 0};
        DwmExtendFrameIntoClientArea(hwnd, &margins);
    }
}

// ------------------------ Reaper window ------------------------

enum class Page { Sampling, List, Confirm, Result, Notice };

enum HitId {
    H_NONE = 0,
    H_CLOSE,
    H_REFRESH,
    H_LIVE,
    H_POLL_MINUS,
    H_POLL_PLUS,
    H_END,
    H_CANCEL,
    H_BACK,
    H_OK,
    H_COL = 100,
    H_ROW = 200,
};

enum Tone { T_TEXT, T_SUB, T_RED, T_GREEN, T_YELLOW, T_ACCENT };

struct InfoLine {
    std::wstring label;
    std::wstring value;
    Tone tone = T_TEXT;
    bool paragraph = false;
    bool path = false;
};

struct Hit {
    int id;
    Gdiplus::RectF rc;
    bool enabled;
};

constexpr int kColumns = 9;
static const int kColWidth[kColumns] = {34, 200, 76, 120, 74, 90, 100, 104, 0};
static const DWORD kPollSteps[] = {1000, 1500, 2000, 3000, 5000, 10000, 15000, 30000, 60000};

struct Session {
    HWND hwnd{};
    Page page = Page::Notice;
    Settings cfg;
    Pal pal;
    UINT dpi = 96;
    bool compact = false;
    bool noActivate = false;
    HMONITOR monitor{};

    KillMode mode = KillMode::Foreground;
    bool windowList = false;
    std::vector<KillDecision> candidates;
    SamplingDiagnostics diag{};
    int sel = -1;
    std::wstring selKey;
    int sortCol = 3;
    bool sortDesc = true;
    bool live = false;
    DWORD pollMs = 2000;
    bool refreshing = false;
    bool liveTimer = false;
    bool closing = false;
    HANDLE cancelEvent{};
    HANDLE refreshThread{};

    KillDecision chosen;
    std::vector<std::wstring> preSkips;
    bool canBack = false;
    std::wstring title, subtitle, status;
    Tone titleTone = T_TEXT;
    std::vector<InfoLine> info;

    int hover = H_NONE, pressed = H_NONE, focus = H_NONE;
    bool tracking = false;
    std::vector<Hit> hits;

    int animPhase = 0;  // 1 opening, 2 closing
    ULONGLONG animStart = 0;
    DWORD animMs = 0;
    int restX = 0, restY = 0;
    bool glassOn = false;
    AnimCfg anim;

    HDC memDC{};
    HBITMAP dib{};
    HGDIOBJ oldBmp{};
    void* bits{};
    int dibW = 0, dibH = 0;

    std::unique_ptr<Gdiplus::FontFamily> family;
    std::unique_ptr<Gdiplus::Font> fBody, fSmall, fTitle, fBold;

    int S(int v) const { return MulDiv(v, static_cast<int>(dpi), 96); }
    float Sf(float v) const { return v * static_cast<float>(dpi) / 96.0f; }
    float Fs(float v) const { return Sf(v) * static_cast<float>(cfg.fontScale) / 100.0f; }
};

static bool WantGlass(const Session* s) {
    return s->pal.dark && s->cfg.glassStrength < 100;
}

static void FreeDib(Session* s) {
    if (s->memDC) {
        if (s->oldBmp) SelectObject(s->memDC, s->oldBmp);
        DeleteDC(s->memDC);
    }
    if (s->dib) DeleteObject(s->dib);
    s->memDC = nullptr;
    s->dib = nullptr;
    s->oldBmp = nullptr;
    s->bits = nullptr;
    s->dibW = s->dibH = 0;
}

static void EnsureDib(Session* s, HDC hdc, int w, int h) {
    if (s->dib && s->dibW == w && s->dibH == h) return;
    FreeDib(s);
    if (w <= 0 || h <= 0) return;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = w;
    bi.bmiHeader.biHeight = -h;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    s->memDC = CreateCompatibleDC(hdc);
    s->dib = CreateDIBSection(hdc, &bi, DIB_RGB_COLORS, &s->bits, nullptr, 0);
    if (!s->memDC || !s->dib || !s->bits) {
        FreeDib(s);
        return;
    }
    s->oldBmp = SelectObject(s->memDC, s->dib);
    s->dibW = w;
    s->dibH = h;
}

static void BuildFonts(Session* s) {
    s->fBody.reset();
    s->fSmall.reset();
    s->fTitle.reset();
    s->fBold.reset();
    if (!s->family) {
        s->family = std::make_unique<Gdiplus::FontFamily>(L"FiraCode Nerd Font Propo");
        if (s->family->GetLastStatus() != Gdiplus::Ok || !s->family->IsAvailable()) {
            s->family = std::make_unique<Gdiplus::FontFamily>(L"Segoe UI");
        }
    }
    auto font = [s](float size, Gdiplus::FontStyle style) {
        return std::make_unique<Gdiplus::Font>(
            s->family.get(), std::round(s->Fs(size)), style, Gdiplus::UnitPixel);
    };
    s->fBody = font(14.0f, Gdiplus::FontStyleRegular);
    s->fSmall = font(13.0f, Gdiplus::FontStyleRegular);
    s->fBold = font(13.0f, Gdiplus::FontStyleBold);
    s->fTitle = font(21.0f, Gdiplus::FontStyleBold);
}

static COLORREF ToneColor(const Session* s, Tone t) {
    switch (t) {
        case T_SUB: return s->pal.sub;
        case T_RED: return s->pal.red;
        case T_GREEN: return s->pal.green;
        case T_YELLOW: return s->pal.yellow;
        case T_ACCENT: return s->pal.accent;
        default: return s->pal.text;
    }
}

// ---- Layout ----

static int HeaderHeight(const Session* s) {
    return std::max(s->S(76), s->S(24) + static_cast<int>(std::ceil(s->Fs(50))));
}
static int FooterHeight(const Session* s) { return s->S(64); }
static int ColumnHeaderHeight(const Session* s) { return std::max(s->S(30), static_cast<int>(s->Fs(28))); }
static int RowHeight(const Session* s) {
    return std::max(s->S(s->cfg.rowHeight), static_cast<int>(s->Fs(26)));
}
static int StatusHeight(const Session* s) { return static_cast<int>(s->Fs(26)); }

static int ListPageHeight(const Session* s) {
    return HeaderHeight(s) + ColumnHeaderHeight(s) + RowHeight(s) * s->cfg.candidateCount +
           s->S(8) + StatusHeight(s) + FooterHeight(s);
}

static float InfoLineHeight(const Session* s) { return s->Fs(26.0f); }
static float InfoLabelWidth(const Session* s) { return s->Fs(150.0f); }

static float MeasureParagraph(const Session* s, Gdiplus::Graphics& g, const std::wstring& text, float width) {
    Gdiplus::StringFormat sf;
    Gdiplus::RectF layout(0, 0, width, 10000.0f), bounds;
    g.MeasureString(text.c_str(), static_cast<INT>(text.size()), s->fBody.get(), layout, &sf, &bounds);
    return std::ceil(bounds.Height) + s->Fs(6.0f);
}

static int InfoPageHeight(Session* s, int width) {
    HDC screen = GetDC(nullptr);
    float y = static_cast<float>(HeaderHeight(s)) + s->Sf(4);
    {
        Gdiplus::Graphics g(screen);
        float textW = width - s->Sf(48);
        for (const auto& line : s->info) {
            y += line.paragraph ? MeasureParagraph(s, g, line.value, textW) + s->Sf(6) : InfoLineHeight(s);
        }
    }
    ReleaseDC(nullptr, screen);
    return static_cast<int>(y) + s->S(12) + FooterHeight(s);
}

static int PageWidth(const Session* s) { return s->S(s->compact ? 640 : 1120); }

static SIZE DesiredClientSize(Session* s, bool growOnly) {
    int w = PageWidth(s);
    int h = (s->page == Page::List || s->page == Page::Sampling) ? ListPageHeight(s)
                                                                : InfoPageHeight(s, w);
    if (growOnly && s->hwnd) {
        RECT rc{};
        GetClientRect(s->hwnd, &rc);
        w = std::max<int>(w, rc.right);
        h = std::max<int>(h, rc.bottom);
    }
    return {w, h};
}

static void PlaceWindow(Session* s, bool center, bool growOnly) {
    if (!s->hwnd) return;
    SIZE size = DesiredClientSize(s, growOnly);
    MONITORINFO mi{sizeof(mi)};
    // First placement goes on the monitor the person was using; later ones stay put.
    HMONITOR monitor = center && s->monitor ? s->monitor
                                            : MonitorFromWindow(s->hwnd, MONITOR_DEFAULTTONEAREST);
    GetMonitorInfoW(monitor, &mi);
    RECT work = mi.rcWork;
    int w = std::min<int>(size.cx, work.right - work.left);
    int h = std::min<int>(size.cy, work.bottom - work.top);
    RECT current{};
    GetWindowRect(s->hwnd, &current);
    int x = current.left, y = current.top;
    if (center) {
        x = work.left + ((work.right - work.left) - w) / 2;
        y = work.top + ((work.bottom - work.top) - h) / 2;
    } else {
        x = std::clamp<int>(x, work.left, std::max<int>(work.left, work.right - w));
        y = std::clamp<int>(y, work.top, std::max<int>(work.top, work.bottom - h));
    }
    s->restX = x;
    s->restY = y;
    SetWindowPos(s->hwnd, nullptr, x, y, w, h, SWP_NOZORDER | SWP_NOACTIVATE);
}

static void AddHit(Session* s, int id, float x, float y, float w, float h, bool enabled) {
    s->hits.push_back({id, Gdiplus::RectF(x, y, w, h), enabled});
}

static float ColumnX(const Session* s, int col, float width) {
    float x = s->Sf(16);
    for (int c = 0; c < col; c++) x += s->Fs(static_cast<float>(kColWidth[c]));
    (void)width;
    return x;
}

static float ColumnW(const Session* s, int col, float width) {
    if (col == kColumns - 1) return std::max(s->Sf(40), width - s->Sf(16) - ColumnX(s, col, width) - s->Sf(8));
    return s->Fs(static_cast<float>(kColWidth[col]));
}

static void Layout(Session* s, int w, int h) {
    s->hits.clear();
    float fw = static_cast<float>(w), fh = static_cast<float>(h);
    float btnH = s->Sf(36);
    float footY = fh - FooterHeight(s) + (FooterHeight(s) - btnH) / 2 - s->Sf(4);
    AddHit(s, H_CLOSE, fw - s->Sf(16 + 34), s->Sf(14), s->Sf(34), s->Sf(34), true);

    auto rightButtons = [&](std::initializer_list<std::pair<int, float>> list) {
        float x = fw - s->Sf(20);
        std::vector<std::pair<int, float>> items(list);
        for (auto it = items.rbegin(); it != items.rend(); ++it) {
            float bw = s->Fs(it->second);
            x -= bw;
            bool enabled = true;
            if (it->first == H_END) enabled = s->sel >= 0 && s->sel < static_cast<int>(s->candidates.size());
            AddHit(s, it->first, x, footY, bw, btnH, enabled);
            x -= s->Sf(10);
        }
    };

    switch (s->page) {
        case Page::Sampling:
            rightButtons({{H_CANCEL, 110}});
            break;
        case Page::List: {
            float y = static_cast<float>(HeaderHeight(s));
            for (int c = 1; c < kColumns; c++) {
                AddHit(s, H_COL + c, ColumnX(s, c, fw), y, ColumnW(s, c, fw), static_cast<float>(ColumnHeaderHeight(s)), true);
            }
            y += ColumnHeaderHeight(s);
            for (int r = 0; r < static_cast<int>(s->candidates.size()); r++) {
                AddHit(s, H_ROW + r, s->Sf(10), y + r * RowHeight(s), fw - s->Sf(20), static_cast<float>(RowHeight(s)), true);
            }
            float x = s->Sf(20);
            AddHit(s, H_REFRESH, x, footY, s->Fs(104), btnH, !s->refreshing);
            x += s->Fs(104) + s->Sf(14);
            AddHit(s, H_LIVE, x, footY, s->Fs(150), btnH, true);
            x += s->Fs(150) + s->Sf(6);
            AddHit(s, H_POLL_MINUS, x, footY, btnH, btnH, s->pollMs > kPollSteps[0]);
            x += btnH + s->Fs(84);
            AddHit(s, H_POLL_PLUS, x, footY, btnH, btnH, s->pollMs < kPollSteps[ARRAYSIZE(kPollSteps) - 1]);
            rightButtons({{H_CANCEL, 110}, {H_END, 130}});
            break;
        }
        case Page::Confirm:
            if (s->canBack) rightButtons({{H_BACK, 110}, {H_CANCEL, 110}, {H_OK, 120}});
            else rightButtons({{H_CANCEL, 110}, {H_OK, 120}});
            break;
        case Page::Result:
            rightButtons({{H_OK, 110}});
            break;
        case Page::Notice:
            if (s->canBack) rightButtons({{H_BACK, 110}, {H_OK, 110}});
            else rightButtons({{H_OK, 110}});
            break;
    }
}

static int HitTest(Session* s, int x, int y) {
    RECT rc{};
    GetClientRect(s->hwnd, &rc);
    Layout(s, rc.right, rc.bottom);
    for (const auto& h : s->hits) {
        if (h.rc.Contains(static_cast<float>(x), static_cast<float>(y))) return h.id;
    }
    return H_NONE;
}

static const Hit* FindHit(const Session* s, int id) {
    for (const auto& h : s->hits) {
        if (h.id == id) return &h;
    }
    return nullptr;
}

// ---- Sorting and the list ----

static double CandidateMetricForColumn(const KillDecision& d, int column) {
    switch (column) {
        case 2: return d.terminateGroup ? static_cast<double>(d.targetIdentities.size())
                                        : static_cast<double>(d.identity.pid);
        case 3: return d.mode == KillMode::AggregateSuperScore ? d.superScore
                     : d.mode == KillMode::Foreground ? (d.hung ? 1.0 : 0.0) : d.metricValue;
        case 4: return d.cpuPercent;
        case 5: return d.pageFaultDelta;
        case 6: return d.ioBytes;
        case 7: return d.memoryMb;
        default: return 0.0;
    }
}

static bool CandidateHasMetricForColumn(const KillDecision& d, int column) {
    switch (column) {
        case 3: return d.mode != KillMode::Foreground;
        case 4: return d.cpuValid;
        case 5: return d.pageFaultValid;
        case 6: return d.ioValid;
        case 7: return d.memoryValid;
        default: return true;
    }
}

static std::wstring CandidateTextForColumn(const KillDecision& d, int row, int column) {
    switch (column) {
        case 0: return std::to_wstring(row + 1);
        case 1: return d.identity.exeName;
        case 2: return d.terminateGroup ? std::to_wstring(d.targetIdentities.size())
                                        : std::to_wstring(d.identity.pid);
        case 3: return FormatPrimaryMetric(d);
        case 4: return d.cpuValid ? FormatDouble(d.cpuPercent) : L"-";
        case 5: return d.pageFaultValid ? FormatInteger(d.pageFaultDelta) : L"-";
        case 6: return d.ioValid ? FormatMb(d.ioBytes) : L"-";
        case 7: return d.memoryValid ? FormatDouble(d.memoryMb) : L"-";
        case 8: return d.identity.processPath;
    }
    return L"";
}

static std::wstring ColumnTitle(const Session* s, int column) {
    switch (column) {
        case 0: return L"#";
        case 1: return L"App";
        case 2: return s->mode == KillMode::AggregateSuperScore && !s->windowList ? L"Processes" : L"ID";
        case 3:
            if (s->windowList || s->mode == KillMode::Foreground) return L"Window";
            switch (s->mode) {
                case KillMode::TopCpu: return L"Processor %";
                case KillMode::TopPagefaults: return L"Paging";
                case KillMode::TopIo: return L"Read+write MB";
                default: return L"Score";
            }
        case 4: return L"Processor %";
        case 5: return L"Paging";
        case 6: return L"Read+write MB";
        case 7: return L"Memory MB";
        case 8: return L"Location";
    }
    return L"";
}

static void SortCandidates(Session* s) {
    if (s->sortCol <= 0 || s->sortCol >= kColumns) return;
    int column = s->sortCol;
    bool descending = s->sortDesc;
    std::stable_sort(s->candidates.begin(), s->candidates.end(),
                     [&](const KillDecision& left, const KillDecision& right) {
        int comparison = 0;
        if (column == 1 || column == 8 || (column == 3 && left.mode == KillMode::Foreground)) {
            comparison = _wcsicmp(CandidateTextForColumn(left, 0, column).c_str(),
                                  CandidateTextForColumn(right, 0, column).c_str());
            if (column == 3) {
                // Frozen windows first when sorted descending.
                double l = CandidateMetricForColumn(left, 3), r = CandidateMetricForColumn(right, 3);
                if (l != r) comparison = l > r ? -1 : 1;
            }
        } else {
            bool leftValid = CandidateHasMetricForColumn(left, column);
            bool rightValid = CandidateHasMetricForColumn(right, column);
            if (leftValid != rightValid) return leftValid;  // missing numbers always last
            double l = CandidateMetricForColumn(left, column);
            double r = CandidateMetricForColumn(right, column);
            if (l != r) comparison = l > r ? -1 : 1;
        }
        if (comparison != 0) {
            // comparison < 0 means "left is larger / first alphabetically"
            bool textColumn = column == 1 || column == 8;
            if (textColumn) return descending ? comparison > 0 : comparison < 0;
            return descending ? comparison < 0 : comparison > 0;
        }
        int name = _wcsicmp(left.identity.exeName.c_str(), right.identity.exeName.c_str());
        if (name != 0) return name < 0;
        return left.identity.pid < right.identity.pid;
    });
}

static int FindCandidateByKey(const Session* s, const std::wstring& key) {
    if (key.empty()) return -1;
    for (int i = 0; i < static_cast<int>(s->candidates.size()); i++) {
        if (DecisionSelectionKey(s->candidates[i]) == key) return i;
    }
    return -1;
}

static void ApplySortAndSelection(Session* s, bool preserve) {
    SortCandidates(s);
    int selected = preserve ? FindCandidateByKey(s, s->selKey) : -1;
    if (selected < 0 && !s->candidates.empty() && !preserve) selected = 0;
    if (selected < 0 && preserve && !s->candidates.empty() && s->selKey.empty()) selected = 0;
    s->sel = selected;
    s->selKey = selected >= 0 ? DecisionSelectionKey(s->candidates[selected]) : L"";
}

static void SelectRow(Session* s, int row) {
    if (row < 0 || row >= static_cast<int>(s->candidates.size())) return;
    s->sel = row;
    s->selKey = DecisionSelectionKey(s->candidates[row]);
    InvalidateRect(s->hwnd, nullptr, FALSE);
}

static void SaveSort(const Session* s) {
    if (!s->cfg.rememberSort || s->windowList) return;
    Wh_SetIntValue(L"sortColumn", s->sortCol);
    Wh_SetIntValue(L"sortDescending", s->sortDesc ? 1 : 0);
}

static std::wstring DiagnosticsStatus(const CandidateBuildResult& build, bool windowList) {
    if (build.cancelled) return L"Stopped.";
    SYSTEMTIME t{};
    GetLocalTime(&t);
    int hour = t.wHour % 12 == 0 ? 12 : t.wHour % 12;
    WCHAR when[32]{};
    swprintf(when, ARRAYSIZE(when), L"%d:%02d:%02d %ls", hour, t.wMinute, t.wSecond,
             t.wHour < 12 ? L"am" : L"pm");
    std::wstring status = L"Updated " + std::wstring(when) + L". " +
        std::to_wstring(build.candidates.size()) + (windowList ? L" windows listed." : L" apps listed.");
    size_t failed = build.diagnostics.inaccessible + build.diagnostics.identityFailures;
    if (failed) {
        status += L" " + std::to_wstring(failed) + L" could not be checked, some may need administrator rights.";
    }
    return status;
}

// ---- Refresh worker ----

struct RefreshInput {
    HWND hwnd{};
    KillMode mode{};
    bool windowList{};
    DWORD sampleMs{};
    int limit{};
    HANDLE cancel{};  // the worker's own copy, closed by the worker
};

struct RefreshResult {
    CandidateBuildResult build;
};

static DWORD WINAPI RefreshWorkerThread(LPVOID parameter) {
    std::unique_ptr<RefreshInput> input(static_cast<RefreshInput*>(parameter));
    auto result = std::make_unique<RefreshResult>();
    result->build = BuildCandidatesForMode(input->mode, input->windowList, input->sampleMs,
                                           input->limit, input->cancel);
    if (input->cancel) CloseHandle(input->cancel);
    if (PostMessageW(input->hwnd, WM_REAPER_REFRESHED, 0, reinterpret_cast<LPARAM>(result.get()))) {
        result.release();
    }
    return 0;
}

static void StartRefresh(Session* s) {
    if (s->refreshing || s->closing || s->animPhase == 2) return;
    if (s->liveTimer) {
        KillTimer(s->hwnd, TIMER_LIVE);
        s->liveTimer = false;
    }
    if (!s->cancelEvent) return;
    ResetEvent(s->cancelEvent);

    auto input = std::make_unique<RefreshInput>();
    input->hwnd = s->hwnd;
    input->mode = s->mode;
    input->windowList = s->windowList;
    input->sampleMs = s->cfg.sampleMs;
    input->limit = s->cfg.candidateCount;
    if (!DuplicateHandle(GetCurrentProcess(), s->cancelEvent, GetCurrentProcess(), &input->cancel,
                         0, FALSE, DUPLICATE_SAME_ACCESS)) {
        s->status = L"Could not start measuring.";
        InvalidateRect(s->hwnd, nullptr, FALSE);
        return;
    }
    HANDLE thread = CreateThread(nullptr, 0, RefreshWorkerThread, input.get(), 0, nullptr);
    if (!thread) {
        CloseHandle(input->cancel);
        s->status = L"Could not start measuring.";
        InvalidateRect(s->hwnd, nullptr, FALSE);
        return;
    }
    input.release();
    s->refreshThread = thread;
    s->refreshing = true;
    if (s->page == Page::List) s->status = L"Measuring again...";
    InvalidateRect(s->hwnd, nullptr, FALSE);
}

static void ScheduleLive(Session* s) {
    if (s->liveTimer) {
        KillTimer(s->hwnd, TIMER_LIVE);
        s->liveTimer = false;
    }
    if (s->live && s->page == Page::List && !s->refreshing && !s->closing && s->animPhase != 2) {
        s->liveTimer = SetTimer(s->hwnd, TIMER_LIVE, s->pollMs, nullptr) != 0;
    }
}

static void StopRefresh(Session* s) {
    if (s->liveTimer) {
        KillTimer(s->hwnd, TIMER_LIVE);
        s->liveTimer = false;
    }
    if (s->refreshing && s->cancelEvent) SetEvent(s->cancelEvent);
}

// ---- Pages ----

static void AddLine(Session* s, const std::wstring& label, const std::wstring& value, Tone tone = T_TEXT, bool path = false) {
    InfoLine line;
    line.label = label;
    line.value = value;
    line.tone = tone;
    line.path = path;
    s->info.push_back(std::move(line));
}

static void AddParagraph(Session* s, const std::wstring& text, Tone tone) {
    InfoLine line;
    line.value = text;
    line.tone = tone;
    line.paragraph = true;
    s->info.push_back(std::move(line));
}

static void ShowConfirmPage(Session* s) {
    const KillDecision& d = s->chosen;
    std::vector<ProcessIdentity> targets = DecisionTargets(d);
    s->page = Page::Confirm;
    s->title = d.terminateGroup ? L"End every " + d.identity.exeName + L" process?"
                                : L"End " + d.identity.exeName + L"?";
    s->titleTone = T_TEXT;
    s->subtitle = L"Check the details, then choose End it. Esc goes back.";
    s->info.clear();
    AddLine(s, L"App", d.identity.exeName);
    if (d.foregroundWindow) {
        AddLine(s, L"Window", d.windowTitle.empty() ? L"(no title)" : d.windowTitle);
        if (d.hung) AddLine(s, L"State", L"Not responding", T_YELLOW);
    }
    if (d.terminateGroup) {
        AddLine(s, L"Processes", std::to_wstring(targets.size()) + L", IDs " + BuildPidListText(targets, 12));
    } else {
        AddLine(s, L"Process ID", std::to_wstring(d.identity.pid));
    }
    AddLine(s, L"Location", d.identity.processPath, T_SUB, true);
    AddLine(s, L"Why", d.reason, T_SUB);
    if (d.mode != KillMode::Foreground) {
        if (d.sampleMs) AddLine(s, L"Measured for", FormatSeconds(d.sampleMs), T_SUB);
        AddLine(s, d.metricName, FormatPrimaryMetric(d), T_ACCENT);
        if (d.cpuValid) AddLine(s, L"Processor %", FormatDouble(d.cpuPercent));
        if (d.pageFaultValid) AddLine(s, L"Paging", FormatInteger(d.pageFaultDelta));
        if (d.ioValid) AddLine(s, L"Read+write MB", FormatMb(d.ioBytes));
    }
    if (d.memoryValid) AddLine(s, L"Memory MB", FormatDouble(d.memoryMb));
    if (!s->preSkips.empty()) {
        AddLine(s, L"Left alone", std::to_wstring(s->preSkips.size()) +
                L" process(es) closed or changed since the list was made", T_YELLOW);
    }
    AddParagraph(s, L"Reaper checks each process again just before ending it. Anything not saved in this app will be lost.", T_RED);
    s->focus = H_CANCEL;  // like the old No default: Enter never ends by accident
    s->hover = H_NONE;
    if (s->hwnd) {
        PlaceWindow(s, false, true);
        InvalidateRect(s->hwnd, nullptr, FALSE);
    }
}

static void ShowResultPage(Session* s, const KillOutcome& out) {
    s->page = Page::Result;
    s->canBack = false;
    s->info.clear();
    bool allOk = out.failures.empty();
    s->title = allOk ? (out.succeeded == 1 ? L"Ended" : L"All ended")
                     : (out.succeeded ? L"Some could not be ended" : L"Nothing was ended");
    s->titleTone = allOk ? T_GREEN : (out.succeeded ? T_YELLOW : T_RED);
    s->subtitle = s->chosen.identity.exeName;
    AddLine(s, L"Ended", std::to_wstring(out.succeeded) + L" of " + std::to_wstring(out.total), T_GREEN);
    if (!out.failures.empty()) {
        AddLine(s, L"Not ended", std::to_wstring(out.failures.size()), T_RED);
        size_t shown = 0;
        for (const auto& f : out.failures) {
            if (shown == 6) {
                AddLine(s, L"", L"and " + std::to_wstring(out.failures.size() - shown) + L" more", T_SUB);
                break;
            }
            AddLine(s, L"", f, T_SUB);
            shown++;
        }
    }
    for (size_t i = 0; i < out.notes.size() && i < 3; i++) AddLine(s, L"Note", out.notes[i], T_SUB);
    bool needsAdmin = std::any_of(out.failures.begin(), out.failures.end(),
                                  [](const std::wstring& f) { return f.find(L"administrator") != std::wstring::npos; });
    if (needsAdmin) {
        AddParagraph(s, L"Apps that run as administrator can only be ended when Windhawk runs as administrator too.", T_SUB);
    }
    s->focus = H_OK;
    s->hover = H_NONE;
    if (s->hwnd) {
        PlaceWindow(s, false, true);
        InvalidateRect(s->hwnd, nullptr, FALSE);
    }
}

static void ShowNoticePage(Session* s, const std::wstring& title, Tone tone,
                           const std::vector<std::wstring>& lines, const std::wstring& paragraph) {
    s->page = Page::Notice;
    s->title = title;
    s->titleTone = tone;
    s->subtitle = L"Reaper";
    s->info.clear();
    for (const auto& l : lines) AddLine(s, L"", l, T_SUB);
    if (!paragraph.empty()) AddParagraph(s, paragraph, T_TEXT);
    s->focus = H_OK;
    s->hover = H_NONE;
    if (s->hwnd) {
        PlaceWindow(s, false, true);
        InvalidateRect(s->hwnd, nullptr, FALSE);
    }
}

static void BeginClose(Session* s);

static void RunKill(Session* s) {
    StopRefresh(s);
    KillOutcome out = ExecuteKill(s->chosen, s->preSkips);
    Settings now = Cfg();
    if (now.showResult && !CancellationRequested()) {
        ShowResultPage(s, out);
    } else {
        BeginClose(s);
    }
}

static void ChooseCandidate(Session* s, int index) {
    if (index < 0 || index >= static_cast<int>(s->candidates.size())) return;
    StopRefresh(s);
    s->chosen = s->candidates[index];
    s->preSkips.clear();
    bool fromList = s->page == Page::List;
    if (!FilterDecisionTargets(s->chosen, s->preSkips)) {
        s->canBack = fromList;
        ShowNoticePage(s, L"This app cannot be ended now", T_YELLOW, s->preSkips,
                       fromList ? L"Go back to pick another app, or close Reaper." : L"");
        return;
    }
    s->canBack = fromList;
    if (Cfg().confirm) {
        ShowConfirmPage(s);
    } else {
        RunKill(s);
    }
}

static void BackToList(Session* s) {
    if (!s->canBack) return;
    s->page = Page::List;
    s->title = s->windowList ? L"Pick a window to end" : L"Pick an app to end";
    s->titleTone = T_TEXT;
    s->subtitle = L"Click a column to sort. Enter ends the picked app. Esc closes.";
    s->info.clear();
    s->focus = H_NONE;
    s->hover = H_NONE;
    PlaceWindow(s, false, false);
    ScheduleLive(s);
    if (s->live && !s->refreshing) StartRefresh(s);
    InvalidateRect(s->hwnd, nullptr, FALSE);
}

static void OnRefreshed(Session* s, std::unique_ptr<RefreshResult> result) {
    if (s->refreshThread) {
        WaitForSingleObject(s->refreshThread, 1000);
        CloseHandle(s->refreshThread);
        s->refreshThread = nullptr;
    }
    s->refreshing = false;
    if (s->closing || s->animPhase == 2) return;

    if (s->page == Page::Sampling) {
        if (result->build.cancelled) {
            BeginClose(s);
            return;
        }
        s->diag = result->build.diagnostics;
        if (result->build.candidates.empty()) {
            std::vector<std::wstring> lines;
            size_t failed = s->diag.inaccessible + s->diag.identityFailures;
            if (failed) lines.push_back(std::to_wstring(failed) + L" apps could not be checked. Some may need administrator rights.");
            s->compact = true;
            ShowNoticePage(s, L"Nothing to end", T_TEXT, lines,
                           L"No busy app was found. The PC may be idle, or every busy app is protected.");
            PlaceWindow(s, true, false);
            return;
        }
        s->candidates = std::move(result->build.candidates);
        s->status = DiagnosticsStatus(result->build, s->windowList);

        s->page = Page::List;
        s->title = s->windowList ? L"Pick a window to end" : L"Pick an app to end";
        s->subtitle = L"Click a column to sort. Enter ends the picked app. Esc closes.";
        s->selKey.clear();
        ApplySortAndSelection(s, false);
        ScheduleLive(s);
        InvalidateRect(s->hwnd, nullptr, FALSE);
        return;
    }

    if (s->page != Page::List) return;  // the person moved on; drop the old numbers
    if (!result->build.cancelled) {
        s->candidates = std::move(result->build.candidates);
        s->diag = result->build.diagnostics;
        s->status = DiagnosticsStatus(result->build, s->windowList);
        ApplySortAndSelection(s, true);
    } else {
        s->status = L"Stopped.";
    }
    ScheduleLive(s);
    InvalidateRect(s->hwnd, nullptr, FALSE);
}

// ---- Painting ----

static void RoundPath(Gdiplus::GraphicsPath& p, Gdiplus::RectF r, float rad) {
    rad = std::min(rad, std::min(r.Width, r.Height) / 2.0f);
    float d = rad * 2.0f;
    if (d < 1.0f) {
        p.AddRectangle(r);
        return;
    }
    p.AddArc(r.X, r.Y, d, d, 180, 90);
    p.AddArc(r.X + r.Width - d, r.Y, d, d, 270, 90);
    p.AddArc(r.X + r.Width - d, r.Y + r.Height - d, d, d, 0, 90);
    p.AddArc(r.X, r.Y + r.Height - d, d, d, 90, 90);
    p.CloseFigure();
}

static void FillRound(Gdiplus::Graphics& g, Gdiplus::RectF r, float rad, Gdiplus::Color c) {
    Gdiplus::GraphicsPath path;
    RoundPath(path, r, rad);
    Gdiplus::SolidBrush brush(c);
    g.FillPath(&brush, &path);
}

// One 2px edge drawn inside the box, so the curve keeps its width.
static void EdgeRound(Gdiplus::Graphics& g, Gdiplus::RectF r, float rad, Gdiplus::Color c, float width) {
    Gdiplus::RectF in(r.X + width / 2, r.Y + width / 2, r.Width - width, r.Height - width);
    Gdiplus::GraphicsPath path;
    RoundPath(path, in, std::max(0.0f, rad - width / 2));
    Gdiplus::Pen pen(c, width);
    g.DrawPath(&pen, &path);
}

enum TextAlign { A_LEFT, A_CENTER, A_RIGHT };

static void DrawTextIn(Gdiplus::Graphics& g, const std::wstring& text, const Gdiplus::Font* font,
                       Gdiplus::RectF r, Gdiplus::Color c, TextAlign align, bool pathEllipsis = false,
                       bool wrap = false) {
    Gdiplus::StringFormat sf;
    sf.SetAlignment(align == A_LEFT ? Gdiplus::StringAlignmentNear
                    : align == A_CENTER ? Gdiplus::StringAlignmentCenter
                                        : Gdiplus::StringAlignmentFar);
    sf.SetLineAlignment(wrap ? Gdiplus::StringAlignmentNear : Gdiplus::StringAlignmentCenter);
    sf.SetTrimming(pathEllipsis ? Gdiplus::StringTrimmingEllipsisPath : Gdiplus::StringTrimmingEllipsisCharacter);
    if (!wrap) sf.SetFormatFlags(Gdiplus::StringFormatFlagsNoWrap);
    Gdiplus::SolidBrush brush(c);
    // Keep text on device pixels, independently of the half-pixel offset used for edges.
    r.X = std::round(r.X);
    r.Y = std::round(r.Y);
    const auto previousOffset = g.GetPixelOffsetMode();
    g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeNone);
    g.DrawString(text.c_str(), static_cast<INT>(text.size()), font, r, &sf, &brush);
    g.SetPixelOffsetMode(previousOffset);
}

enum ButtonKind { B_NORMAL, B_DANGER };

static void DrawButton(Gdiplus::Graphics& g, Session* s, int id, const std::wstring& label, ButtonKind kind) {
    const Hit* h = FindHit(s, id);
    if (!h) return;
    const Pal& p = s->pal;
    bool hot = h->enabled && (s->hover == id || s->focus == id);
    bool down = h->enabled && s->pressed == id && s->hover == id;
    float rad = h->rc.Height / 2;
    COLORREF edge = hot ? (kind == B_DANGER ? p.red : p.accent) : p.s1;
    COLORREF fill = down ? Mix(p.s0, kind == B_DANGER ? p.red : p.accent, 0.22) : hot ? p.s0 : p.mantle;
    BYTE fillAlpha = s->glassOn && !hot && !down ? 0xB0 : 0xFF;
    BYTE alpha = h->enabled ? 0xFF : 0x66;
    FillRound(g, h->rc, rad, Col(fill, static_cast<BYTE>(fillAlpha * alpha / 255)));
    EdgeRound(g, h->rc, rad, Col(edge, alpha), s->Sf(2));
    COLORREF text = kind == B_DANGER ? p.red : p.text;
    DrawTextIn(g, label, s->fBody.get(), h->rc, Col(text, alpha), A_CENTER);
}

static void DrawCloseButton(Gdiplus::Graphics& g, Session* s) {
    const Hit* h = FindHit(s, H_CLOSE);
    if (!h) return;
    bool hot = s->hover == H_CLOSE || s->focus == H_CLOSE;
    if (hot) {
        FillRound(g, h->rc, h->rc.Height / 2, Col(s->pal.s0));
        EdgeRound(g, h->rc, h->rc.Height / 2, Col(s->pal.red), s->Sf(2));
    }
    float cx = h->rc.X + h->rc.Width / 2, cy = h->rc.Y + h->rc.Height / 2, k = s->Sf(5);
    Gdiplus::Pen pen(Col(hot ? s->pal.red : s->pal.sub), s->Sf(1.6f));
    pen.SetStartCap(Gdiplus::LineCapRound);
    pen.SetEndCap(Gdiplus::LineCapRound);
    g.DrawLine(&pen, cx - k, cy - k, cx + k, cy + k);
    g.DrawLine(&pen, cx - k, cy + k, cx + k, cy - k);
}

static void DrawLiveSwitch(Gdiplus::Graphics& g, Session* s) {
    const Hit* h = FindHit(s, H_LIVE);
    if (!h) return;
    const Pal& p = s->pal;
    bool hot = s->hover == H_LIVE || s->focus == H_LIVE;
    float tw = s->Sf(38), th = s->Sf(22);
    Gdiplus::RectF track(h->rc.X, h->rc.Y + (h->rc.Height - th) / 2, tw, th);
    if (s->live) {
        FillRound(g, track, th / 2, Col(p.accent));
    } else {
        FillRound(g, track, th / 2, Col(p.mantle));
        EdgeRound(g, track, th / 2, Col(hot ? p.accent : p.s1), s->Sf(2));
    }
    if (hot && s->live) EdgeRound(g, track, th / 2, Col(p.text, 0x80), s->Sf(2));
    float knob = th - s->Sf(8);
    float kx = s->live ? track.X + tw - s->Sf(4) - knob : track.X + s->Sf(4);
    Gdiplus::SolidBrush kb(Col(s->live ? p.crust : p.sub));
    g.FillEllipse(&kb, kx, track.Y + s->Sf(4), knob, knob);
    Gdiplus::RectF label(track.X + tw + s->Sf(8), h->rc.Y, h->rc.Width - tw - s->Sf(8), h->rc.Height);
    DrawTextIn(g, L"Keep updating", s->fBody.get(), label, Col(p.text), A_LEFT);
}

static void DrawPollStepper(Gdiplus::Graphics& g, Session* s) {
    const Hit* minus = FindHit(s, H_POLL_MINUS);
    const Hit* plus = FindHit(s, H_POLL_PLUS);
    if (!minus || !plus) return;
    DrawButton(g, s, H_POLL_MINUS, L"\u2212", B_NORMAL);
    DrawButton(g, s, H_POLL_PLUS, L"+", B_NORMAL);
    Gdiplus::RectF mid(minus->rc.X + minus->rc.Width, minus->rc.Y,
                       plus->rc.X - (minus->rc.X + minus->rc.Width), minus->rc.Height);
    DrawTextIn(g, L"every " + FormatSeconds(s->pollMs), s->fSmall.get(), mid,
               Col(s->live ? s->pal.text : s->pal.sub), A_CENTER);
}

static void DrawSortArrow(Gdiplus::Graphics& g, Session* s, Gdiplus::RectF cell, bool descending) {
    float w = s->Sf(8), h = s->Sf(5);
    float x = cell.X + cell.Width - w - s->Sf(4);
    float y = cell.Y + (cell.Height - h) / 2;
    Gdiplus::PointF pts[3];
    if (descending) {
        pts[0] = {x, y}; pts[1] = {x + w, y}; pts[2] = {x + w / 2, y + h};
    } else {
        pts[0] = {x, y + h}; pts[1] = {x + w, y + h}; pts[2] = {x + w / 2, y};
    }
    Gdiplus::SolidBrush brush(Col(s->pal.accent));
    g.FillPolygon(&brush, pts, 3);
}

static double ColumnMax(const Session* s, int column) {
    double maximum = 0.0;
    for (const auto& d : s->candidates) {
        if (CandidateHasMetricForColumn(d, column)) maximum = std::max(maximum, CandidateMetricForColumn(d, column));
    }
    return maximum;
}

static void PaintList(Gdiplus::Graphics& g, Session* s, int w) {
    const Pal& p = s->pal;
    float fw = static_cast<float>(w);
    float y = static_cast<float>(HeaderHeight(s));
    float ch = static_cast<float>(ColumnHeaderHeight(s));

    for (int c = 0; c < kColumns; c++) {
        Gdiplus::RectF cell(ColumnX(s, c, fw), y, ColumnW(s, c, fw), ch);
        bool sorted = s->sortCol == c && c != 0;
        bool hot = s->hover == H_COL + c;
        Gdiplus::RectF text(cell.X + s->Sf(6), cell.Y, cell.Width - s->Sf(22), cell.Height);
        DrawTextIn(g, ColumnTitle(s, c), s->fBold.get(), text, Col(sorted || hot ? p.text : p.sub),
                   c >= 4 && c <= 7 ? A_RIGHT : A_LEFT);
        if (sorted) DrawSortArrow(g, s, cell, s->sortDesc);
    }
    {
        Gdiplus::Pen divider(Col(p.s0), s->Sf(1));
        g.DrawLine(&divider, s->Sf(16), y + ch - s->Sf(1), fw - s->Sf(16), y + ch - s->Sf(1));
    }
    y += ch;

    double maxima[kColumns]{};
    for (int c = 3; c <= 7; c++) maxima[c] = ColumnMax(s, c);
    float rh = static_cast<float>(RowHeight(s));
    for (int r = 0; r < static_cast<int>(s->candidates.size()); r++) {
        const KillDecision& d = s->candidates[r];
        Gdiplus::RectF row(s->Sf(10), y + r * rh + s->Sf(2), fw - s->Sf(20), rh - s->Sf(4));
        float rad = std::min(s->Sf(12), row.Height / 2);
        bool selected = r == s->sel;
        bool hot = s->hover == H_ROW + r;
        if (hot && !selected) FillRound(g, row, rad, Col(p.s0, s->glassOn ? 0x99 : 0xFF));
        if (selected) EdgeRound(g, row, rad, Col(p.accent), s->Sf(2));
        else if (hot) EdgeRound(g, row, rad, Col(p.s1), s->Sf(2));

        for (int c = 0; c < kColumns; c++) {
            Gdiplus::RectF cell(ColumnX(s, c, fw) + s->Sf(6), row.Y, ColumnW(s, c, fw) - s->Sf(12), row.Height);
            std::wstring text = CandidateTextForColumn(d, r, c);
            COLORREF color = c == 0 || c == 2 || c == 8 ? p.sub : p.text;
            const Gdiplus::Font* font = c == 1 ? s->fBold.get() : s->fBody.get();
            TextAlign align = c >= 4 && c <= 7 ? A_RIGHT : A_LEFT;
            if (c == 3 && d.mode == KillMode::Foreground) {
                color = d.hung ? p.yellow : p.text;
            } else if (c >= 3 && c <= 7 && CandidateHasMetricForColumn(d, c) && maxima[c] > 0.0) {
                double share = CandidateMetricForColumn(d, c) / maxima[c];
                color = SeverityColor(p, share);
                // A short bar under the number shows its share of the biggest one.
                float bw = std::max(s->Sf(2), static_cast<float>(cell.Width * std::clamp(share, 0.0, 1.0)));
                Gdiplus::RectF bar(align == A_RIGHT ? cell.X + cell.Width - bw : cell.X,
                                   cell.Y + cell.Height - s->Sf(7), bw, s->Sf(3));
                FillRound(g, bar, s->Sf(1.5f), Col(color, 0xB0));
            }
            DrawTextIn(g, text, font, cell, Col(color), align, c == 8);
        }
    }
    if (s->candidates.empty()) {
        Gdiplus::RectF area(0, y, fw, rh * 2);
        DrawTextIn(g, L"Nothing to show.", s->fBody.get(), area, Col(p.sub), A_CENTER);
    }
}

static void PaintInfo(Gdiplus::Graphics& g, Session* s, int w) {
    const Pal& p = s->pal;
    float y = static_cast<float>(HeaderHeight(s)) + s->Sf(4);
    float x = s->Sf(24);
    float textW = w - s->Sf(48);
    float lh = InfoLineHeight(s);
    float lw = InfoLabelWidth(s);
    for (const auto& line : s->info) {
        if (line.paragraph) {
            float ph = MeasureParagraph(s, g, line.value, textW);
            y += s->Sf(6);
            Gdiplus::RectF r(x, y, textW, ph);
            DrawTextIn(g, line.value, s->fBody.get(), r, Col(ToneColor(s, line.tone)), A_LEFT, false, true);
            y += ph;
            continue;
        }
        float vx = line.label.empty() ? x + s->Sf(12) : x + lw;
        if (!line.label.empty()) {
            DrawTextIn(g, line.label, s->fSmall.get(), Gdiplus::RectF(x, y, lw - s->Sf(8), lh), Col(p.sub), A_LEFT);
        }
        DrawTextIn(g, line.value, s->fBody.get(), Gdiplus::RectF(vx, y, x + textW - vx, lh),
                   Col(ToneColor(s, line.tone)), A_LEFT, line.path);
        y += lh;
    }
}

static void PaintSampling(Gdiplus::Graphics& g, Session* s, int w, int h) {
    float top = static_cast<float>(HeaderHeight(s));
    Gdiplus::RectF area(0, top, static_cast<float>(w), h - top - FooterHeight(s));
    std::wstring text = s->windowList ? L"Finding open windows..."
                                      : L"Measuring every app for " + FormatSeconds(s->cfg.sampleMs) + L"...";
    Gdiplus::RectF upper(area.X, area.Y, area.Width, area.Height / 2);
    Gdiplus::RectF lower(area.X, area.Y + area.Height / 2, area.Width, s->Fs(24));
    DrawTextIn(g, text, s->fTitle.get(), upper, Col(s->pal.text), A_CENTER);
    DrawTextIn(g, L"Esc stops.", s->fSmall.get(), lower, Col(s->pal.sub), A_CENTER);
}

static void Paint(Session* s, Gdiplus::Graphics& g, int w, int h) {
    const Pal& p = s->pal;
    g.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
    g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);
    g.Clear(Gdiplus::Color(0, 0, 0, 0));
    Layout(s, w, h);

    // One even tint over the blur (never a fade), or solid when there is no glass.
    if (s->glassOn) {
        Gdiplus::SolidBrush tint(Col(p.crust, static_cast<BYTE>(s->cfg.glassStrength * 255 / 100)));
        g.FillRectangle(&tint, 0, 0, w, h);
    } else {
        Gdiplus::SolidBrush solid(Col(p.base));
        g.FillRectangle(&solid, 0, 0, w, h);
    }

    float titleW = w - s->Sf(24 + 60);
    DrawTextIn(g, s->title, s->fTitle.get(), Gdiplus::RectF(s->Sf(24), s->Sf(14), titleW, s->Fs(30)),
               Col(ToneColor(s, s->titleTone)), A_LEFT);
    DrawTextIn(g, s->subtitle, s->fSmall.get(), Gdiplus::RectF(s->Sf(24), s->Sf(14) + s->Fs(30), titleW, s->Fs(20)),
               Col(p.sub), A_LEFT);
    DrawCloseButton(g, s);

    switch (s->page) {
        case Page::Sampling:
            PaintSampling(g, s, w, h);
            DrawButton(g, s, H_CANCEL, L"Cancel", B_NORMAL);
            break;
        case Page::List: {
            PaintList(g, s, w);
            float sy = static_cast<float>(h - FooterHeight(s) - StatusHeight(s));
            DrawTextIn(g, s->status, s->fSmall.get(),
                       Gdiplus::RectF(s->Sf(24), sy, w - s->Sf(48), static_cast<float>(StatusHeight(s))),
                       Col(p.sub), A_LEFT);
            DrawButton(g, s, H_REFRESH, s->refreshing ? L"Measuring" : L"Refresh", B_NORMAL);
            DrawLiveSwitch(g, s);
            DrawPollStepper(g, s);
            DrawButton(g, s, H_CANCEL, L"Cancel", B_NORMAL);
            DrawButton(g, s, H_END, L"End app", B_DANGER);
            break;
        }
        case Page::Confirm:
            PaintInfo(g, s, w);
            DrawButton(g, s, H_BACK, L"Go back", B_NORMAL);
            DrawButton(g, s, H_CANCEL, L"Cancel", B_NORMAL);
            DrawButton(g, s, H_OK, L"End it", B_DANGER);
            break;
        case Page::Result:
            PaintInfo(g, s, w);
            DrawButton(g, s, H_OK, L"Close", B_NORMAL);
            break;
        case Page::Notice:
            PaintInfo(g, s, w);
            DrawButton(g, s, H_BACK, L"Go back", B_NORMAL);
            DrawButton(g, s, H_OK, L"OK", B_NORMAL);
            break;
    }
}

static void OnPaint(Session* s) {
    PAINTSTRUCT ps;
    HDC hdc = BeginPaint(s->hwnd, &ps);
    RECT rc{};
    GetClientRect(s->hwnd, &rc);
    int w = rc.right, h = rc.bottom;
    EnsureDib(s, hdc, w, h);
    if (s->memDC && s->fBody) {
        {
            Gdiplus::Bitmap bmp(w, h, w * 4, PixelFormat32bppPARGB, static_cast<BYTE*>(s->bits));
            Gdiplus::Graphics g(&bmp);
            Paint(s, g, w, h);
            g.Flush(Gdiplus::FlushIntentionSync);
        }
        GdiFlush();
        BitBlt(hdc, 0, 0, w, h, s->memDC, 0, 0, SRCCOPY);
    }
    EndPaint(s->hwnd, &ps);
}

// ---- Motion ----

static void SetLayered(HWND hwnd, bool on) {
    LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    bool has = (ex & WS_EX_LAYERED) != 0;
    if (on == has) return;
    SetWindowLongPtrW(hwnd, GWL_EXSTYLE, on ? (ex | WS_EX_LAYERED) : (ex & ~WS_EX_LAYERED));
    SetWindowPos(hwnd, nullptr, 0, 0, 0, 0,
                 SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

static void FinishOpen(Session* s) {
    KillTimer(s->hwnd, TIMER_ANIM);
    s->animPhase = 0;
    SetWindowPos(s->hwnd, nullptr, s->restX, s->restY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    SetLayered(s->hwnd, false);
    // Glass goes on once the fade has settled; acrylic cannot fade on a normal window.
    if (WantGlass(s)) {
        ApplyGlass(s->hwnd, true);
        s->glassOn = true;
    }
    RedrawWindow(s->hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
}

static void BeginClose(Session* s) {
    if (s->closing || s->animPhase == 2) return;
    StopRefresh(s);
    bool stopping;
    {
        std::lock_guard<std::mutex> lock(g_winMutex);
        stopping = g_stopping;
    }
    if (stopping || !s->anim.on || !IsWindowVisible(s->hwnd)) {
        DestroyWindow(s->hwnd);
        return;
    }
    if (s->animPhase == 1) {
        KillTimer(s->hwnd, TIMER_ANIM);
    }
    if (s->glassOn) {
        ApplyGlass(s->hwnd, false);
        s->glassOn = false;
    }
    if (!(GetWindowLongPtrW(s->hwnd, GWL_EXSTYLE) & WS_EX_LAYERED)) {
        SetLayered(s->hwnd, true);
        SetLayeredWindowAttributes(s->hwnd, 0, 255, LWA_ALPHA);
    }
    RedrawWindow(s->hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
    s->animPhase = 2;
    s->animStart = GetTickCount64();
    s->animMs = static_cast<DWORD>(120 * s->anim.scale);
    if (!SetTimer(s->hwnd, TIMER_ANIM, 10, nullptr)) DestroyWindow(s->hwnd);
}

static void AnimTick(Session* s) {
    ULONGLONG elapsed = GetTickCount64() - s->animStart;
    double t = s->animMs ? std::min(1.0, static_cast<double>(elapsed) / s->animMs) : 1.0;
    if (s->animPhase == 1) {
        double e = 1.0 - std::pow(1.0 - t, 3.0);
        SetLayeredWindowAttributes(s->hwnd, 0, static_cast<BYTE>(255 * e), LWA_ALPHA);
        int rise = static_cast<int>(std::lround(s->S(8) * (1.0 - e)));
        SetWindowPos(s->hwnd, nullptr, s->restX, s->restY + rise, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        if (t >= 1.0) FinishOpen(s);
    } else if (s->animPhase == 2) {
        double e = t * t;
        SetLayeredWindowAttributes(s->hwnd, 0, static_cast<BYTE>(255 * (1.0 - e)), LWA_ALPHA);
        if (t >= 1.0) {
            KillTimer(s->hwnd, TIMER_ANIM);
            DestroyWindow(s->hwnd);
        }
    } else {
        KillTimer(s->hwnd, TIMER_ANIM);
    }
}

// ---- Settings applied while open ----

static void Retheme(Session* s) {
    Settings next = Cfg();
    bool countChanged = next.candidateCount != s->cfg.candidateCount;
    s->cfg = next;
    s->pal = MakePal(next);
    s->anim = ReadAnimCfg(next);
    s->pollMs = std::clamp<DWORD>(s->pollMs, 1000, 60000);
    if (s->pollMs != next.pollMs) {
        s->pollMs = next.pollMs;
    }
    ApplyFrameLook(s->hwnd, s->pal);
    if (s->animPhase == 0) {
        bool want = WantGlass(s);
        if (want != s->glassOn) {
            ApplyGlass(s->hwnd, want);
            s->glassOn = want;
        }
    }
    BuildFonts(s);
    FreeDib(s);
    if (countChanged && static_cast<int>(s->candidates.size()) > next.candidateCount) {
        s->candidates.resize(static_cast<size_t>(next.candidateCount));
        if (s->sel >= next.candidateCount) s->sel = next.candidateCount - 1;
    }
    if (s->animPhase == 0) PlaceWindow(s, false, false);
    if (s->liveTimer) ScheduleLive(s);
    InvalidateRect(s->hwnd, nullptr, FALSE);
}

// ---- Input ----

static void DoAction(Session* s, int id) {
    if (s->animPhase == 2) return;
    if (id >= H_ROW) {
        SelectRow(s, id - H_ROW);
        return;
    }
    if (id >= H_COL) {
        int c = id - H_COL;
        if (c <= 0 || c >= kColumns) return;
        if (s->sortCol == c) {
            s->sortDesc = !s->sortDesc;
        } else {
            s->sortCol = c;
            s->sortDesc = !(c == 1 || c == 8);
        }
        SaveSort(s);
        ApplySortAndSelection(s, true);
        InvalidateRect(s->hwnd, nullptr, FALSE);
        return;
    }
    switch (id) {
        case H_CLOSE:
        case H_CANCEL:
            BeginClose(s);
            break;
        case H_REFRESH:
            StartRefresh(s);
            break;
        case H_LIVE:
            s->live = !s->live;
            if (s->live) {
                s->status = L"Keeps updating every " + FormatSeconds(s->pollMs) + L".";
                ScheduleLive(s);
            } else {
                StopRefresh(s);
                s->status = L"Stopped updating.";
            }
            InvalidateRect(s->hwnd, nullptr, FALSE);
            break;
        case H_POLL_MINUS:
        case H_POLL_PLUS: {
            int index = 0;
            for (int i = 0; i < static_cast<int>(ARRAYSIZE(kPollSteps)); i++) {
                if (kPollSteps[i] <= s->pollMs) index = i;
            }
            if (id == H_POLL_PLUS && kPollSteps[index] == s->pollMs) index++;
            if (id == H_POLL_MINUS && kPollSteps[index] == s->pollMs) index--;
            index = std::clamp(index, 0, static_cast<int>(ARRAYSIZE(kPollSteps)) - 1);
            s->pollMs = kPollSteps[index];
            if (s->liveTimer) ScheduleLive(s);
            InvalidateRect(s->hwnd, nullptr, FALSE);
            break;
        }
        case H_END:
            ChooseCandidate(s, s->sel);
            break;
        case H_BACK:
            BackToList(s);
            break;
        case H_OK:
            if (s->page == Page::Confirm) RunKill(s);
            else BeginClose(s);
            break;
    }
}

static std::vector<int> FocusOrder(Session* s) {
    RECT rc{};
    GetClientRect(s->hwnd, &rc);
    Layout(s, rc.right, rc.bottom);
    std::vector<int> ids;
    for (const auto& h : s->hits) {
        if (h.id < H_COL && h.enabled) ids.push_back(h.id);
    }
    return ids;
}

static void OnKey(Session* s, WPARAM key) {
    if (s->animPhase == 2) return;
    bool shift = GetKeyState(VK_SHIFT) < 0;
    switch (key) {
        case VK_ESCAPE:
            if ((s->page == Page::Confirm || s->page == Page::Notice) && s->canBack) BackToList(s);
            else BeginClose(s);
            return;
        case VK_TAB: {
            std::vector<int> ids = FocusOrder(s);
            if (ids.empty()) return;
            auto it = std::find(ids.begin(), ids.end(), s->focus);
            int index = it == ids.end() ? (shift ? static_cast<int>(ids.size()) - 1 : 0)
                                        : static_cast<int>(it - ids.begin()) + (shift ? -1 : 1);
            index = (index + static_cast<int>(ids.size())) % static_cast<int>(ids.size());
            s->focus = ids[index];
            InvalidateRect(s->hwnd, nullptr, FALSE);
            return;
        }
        case VK_RETURN:
        case VK_SPACE:
            if (s->focus != H_NONE) {
                const Hit* h = FindHit(s, s->focus);
                if (h && h->enabled) DoAction(s, s->focus);
                return;
            }
            if (key == VK_RETURN && s->page == Page::List) DoAction(s, H_END);
            else if (key == VK_SPACE && s->page == Page::List) DoAction(s, H_LIVE);
            else if (key == VK_RETURN && (s->page == Page::Result || s->page == Page::Notice)) DoAction(s, H_OK);
            return;
        case VK_DELETE:
            if (s->page == Page::List) DoAction(s, H_END);
            return;
        case VK_F5:
            if (s->page == Page::List) StartRefresh(s);
            return;
        case 'L':
            if (s->page == Page::List) DoAction(s, H_LIVE);
            return;
    }
    if (s->page != Page::List || s->candidates.empty()) return;
    int last = static_cast<int>(s->candidates.size()) - 1;
    int row = s->sel < 0 ? 0 : s->sel;
    switch (key) {
        case VK_UP: row--; break;
        case VK_DOWN: row++; break;
        case VK_HOME: row = 0; break;
        case VK_END: row = last; break;
        case VK_PRIOR: row -= 5; break;
        case VK_NEXT: row += 5; break;
        default:
            if (key >= '1' && key <= '9') row = static_cast<int>(key - '1');
            else return;
    }
    s->focus = H_NONE;
    SelectRow(s, std::clamp(row, 0, last));
}

// ---- Window procedure ----

static void RegisterSessionWindow(HWND hwnd, bool add) {
    std::lock_guard<std::mutex> lock(g_winMutex);
    auto it = std::find(g_windows.begin(), g_windows.end(), hwnd);
    if (add && it == g_windows.end()) g_windows.push_back(hwnd);
    if (!add && it != g_windows.end()) g_windows.erase(it);
}

static LRESULT CALLBACK SessionProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam) {
    Session* s = reinterpret_cast<Session*>(GetWindowLongPtrW(hwnd, GWLP_USERDATA));

    switch (message) {
        case WM_NCCREATE: {
            auto create = reinterpret_cast<CREATESTRUCTW*>(lParam);
            s = static_cast<Session*>(create->lpCreateParams);
            {
                std::lock_guard<std::mutex> lock(g_winMutex);
                if (g_stopping) return FALSE;
                g_windows.push_back(hwnd);
            }
            s->hwnd = hwnd;
            SetWindowLongPtrW(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(s));
            break;
        }
        case WM_CREATE:
            s->dpi = GetDpiForWindow(hwnd);
            if (!s->dpi) s->dpi = 96;
            ApplyFrameLook(hwnd, s->pal);
            BuildFonts(s);
            return 0;

        case WM_NCHITTEST: {
            if (!s) break;
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            ScreenToClient(hwnd, &pt);
            if (pt.y >= 0 && pt.y < HeaderHeight(s) && HitTest(s, pt.x, pt.y) == H_NONE) return HTCAPTION;
            return HTCLIENT;
        }

        case WM_ERASEBKGND:
            return 1;

        case WM_PAINT:
            if (s) {
                OnPaint(s);
                return 0;
            }
            break;

        case WM_MOUSEMOVE: {
            if (!s) break;
            int id = HitTest(s, GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam));
            if (!s->tracking) {
                TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
                s->tracking = TrackMouseEvent(&tme) != FALSE;
            }
            if (id != s->hover) {
                s->hover = id;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            if (s) {
                s->tracking = false;
                if (s->hover != H_NONE) {
                    s->hover = H_NONE;
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
            }
            return 0;

        case WM_LBUTTONDOWN:
        case WM_LBUTTONDBLCLK: {
            if (!s || s->animPhase == 2) return 0;
            int id = HitTest(s, GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam));
            const Hit* h = FindHit(s, id);
            if (!h || !h->enabled) return 0;
            if (id >= H_ROW) {
                SelectRow(s, id - H_ROW);
                if (message == WM_LBUTTONDBLCLK) ChooseCandidate(s, id - H_ROW);
                return 0;
            }
            s->pressed = id;
            SetCapture(hwnd);
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        }
        case WM_LBUTTONUP: {
            if (!s) break;
            int pressed = s->pressed;
            s->pressed = H_NONE;
            if (GetCapture() == hwnd) ReleaseCapture();
            int id = HitTest(s, GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam));
            InvalidateRect(hwnd, nullptr, FALSE);
            if (pressed != H_NONE && id == pressed) {
                const Hit* h = FindHit(s, id);
                if (h && h->enabled) DoAction(s, id);
            }
            return 0;
        }
        case WM_CAPTURECHANGED:
            if (s) s->pressed = H_NONE;
            return 0;

        case WM_KEYDOWN:
        case WM_SYSKEYDOWN:
            if (s && message == WM_KEYDOWN) {
                OnKey(s, wParam);
                return 0;
            }
            break;

        case WM_TIMER:
            if (!s) break;
            if (wParam == TIMER_LIVE) {
                KillTimer(hwnd, TIMER_LIVE);  // one shot: the next one starts after this update ends
                s->liveTimer = false;
                if (s->live && s->page == Page::List) StartRefresh(s);
                return 0;
            }
            if (wParam == TIMER_ANIM) {
                AnimTick(s);
                return 0;
            }
            break;

        case WM_REAPER_REFRESHED: {
            std::unique_ptr<RefreshResult> result(reinterpret_cast<RefreshResult*>(lParam));
            if (s) OnRefreshed(s, std::move(result));
            return 0;
        }

        case WM_REAPER_RETHEME:
            if (s && !s->closing) Retheme(s);
            return 0;

        case WM_REAPER_ACTIVATE:
            if (s && s->animPhase != 2) {
                if (IsIconic(hwnd)) ShowWindow(hwnd, SW_RESTORE);
                SetForegroundWindow(hwnd);
            }
            return 0;

        case WM_DPICHANGED:
            if (s) {
                s->dpi = HIWORD(wParam);
                BuildFonts(s);
                FreeDib(s);
                auto suggested = reinterpret_cast<RECT*>(lParam);
                s->restX = suggested->left;
                s->restY = suggested->top;
                SetWindowPos(hwnd, nullptr, suggested->left, suggested->top, 0, 0,
                             SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                PlaceWindow(s, false, false);
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;

        case WM_SETTINGCHANGE:
            if (s && wParam == SPI_SETCLIENTAREAANIMATION) s->anim = ReadAnimCfg(s->cfg);
            break;

        case WM_SIZE:
            if (s) InvalidateRect(hwnd, nullptr, FALSE);
            return 0;

        case WM_CLOSE:
            if (s) BeginClose(s);
            return 0;

        case WM_DESTROY:
            if (s) {
                s->closing = true;
                KillTimer(hwnd, TIMER_LIVE);
                KillTimer(hwnd, TIMER_ANIM);
                if (s->cancelEvent) SetEvent(s->cancelEvent);
                if (s->refreshThread) {
                    // Bounded: the worker owns its own copy of the cancel event and frees
                    // its own result if this window is gone, so it is safe to let it finish.
                    if (WaitForSingleObject(s->refreshThread, 3000) == WAIT_TIMEOUT) {
                        Wh_Log(L"Refresh worker still busy at close; leaving it to finish.");
                    }
                    CloseHandle(s->refreshThread);
                    s->refreshThread = nullptr;
                }
                MSG pending{};
                while (PeekMessageW(&pending, hwnd, WM_REAPER_REFRESHED, WM_REAPER_REFRESHED, PM_REMOVE)) {
                    delete reinterpret_cast<RefreshResult*>(pending.lParam);
                }
                if (s->cancelEvent) {
                    CloseHandle(s->cancelEvent);
                    s->cancelEvent = nullptr;
                }
                if (s->glassOn) SetAccent(hwnd, 0, 0);
                FreeDib(s);
            }
            {
                HWND expected = hwnd;
                g_activeSession.compare_exchange_strong(expected, nullptr);
            }
            return 0;

        case WM_NCDESTROY:
            RegisterSessionWindow(hwnd, false);
            SetWindowLongPtrW(hwnd, GWLP_USERDATA, 0);
            delete s;  // fonts are freed here, on the thread that made them
            return DefWindowProcW(hwnd, message, wParam, lParam);
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

// Makes the window and shows it. Takes ownership of the session either way.
static HWND CreateSessionWindow(Session* s) {
    s->anim = ReadAnimCfg(s->cfg);
    if (!s->monitor) s->monitor = MonitorFromWindow(GetForegroundWindow(), MONITOR_DEFAULTTONEAREST);
    // Made before the window exists: a failed WM_CREATE would destroy the window and free
    // the session, leaving the caller reading freed memory.
    s->cancelEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!s->cancelEvent) {
        Wh_Log(L"Could not create Reaper's cancel event (error=%lu).", GetLastError());
        delete s;
        return nullptr;
    }
    DWORD ex = WS_EX_TOPMOST | WS_EX_TOOLWINDOW | (s->anim.on ? WS_EX_LAYERED : 0);
    MONITORINFO mi{sizeof(mi)};
    POINT origin{0, 0};
    if (GetMonitorInfoW(s->monitor, &mi)) origin = {mi.rcWork.left, mi.rcWork.top};
    HWND hwnd = CreateWindowExW(ex, kWindowClass, L"Reaper", WS_POPUP | WS_SYSMENU, origin.x, origin.y, 100, 100,
                                nullptr, nullptr, GetModuleHandleW(nullptr), s);
    if (!hwnd) {
        Wh_Log(L"CreateWindowExW failed for Reaper window (error=%lu).", GetLastError());
        // Only a refused WM_NCCREATE or a pre-create failure gets here, and neither ran
        // WM_NCDESTROY, so this is the session's only owner.
        delete s;
        return nullptr;
    }
    PlaceWindow(s, true, false);
    if (s->anim.on) {
        SetLayeredWindowAttributes(hwnd, 0, 0, LWA_ALPHA);
        SetWindowPos(hwnd, nullptr, s->restX, s->restY + s->S(8), 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        s->animPhase = 1;
        s->animStart = GetTickCount64();
        s->animMs = static_cast<DWORD>(160 * s->anim.scale);
        ShowWindow(hwnd, s->noActivate ? SW_SHOWNOACTIVATE : SW_SHOW);
        if (!SetTimer(hwnd, TIMER_ANIM, 10, nullptr)) FinishOpen(s);
    } else {
        if (WantGlass(s)) {
            ApplyGlass(hwnd, true);
            s->glassOn = true;
        }
        ShowWindow(hwnd, s->noActivate ? SW_SHOWNOACTIVATE : SW_SHOW);
    }
    if (!s->noActivate) SetForegroundWindow(hwnd);
    UpdateWindow(hwnd);
    return hwnd;
}

static Session* NewSession(const Settings& cfg) {
    auto* s = new Session();
    s->cfg = cfg;
    s->pal = MakePal(cfg);
    s->mode = cfg.mode;
    s->live = cfg.liveDefault;
    s->pollMs = cfg.pollMs;
    if (cfg.rememberSort) {
        int col = Wh_GetIntValue(L"sortColumn", 3);
        s->sortCol = col >= 1 && col < kColumns ? col : 3;
        s->sortDesc = Wh_GetIntValue(L"sortDescending", 1) != 0;
    }
    return s;
}

static void RunUntilClosed(HWND hwnd) {
    MSG message{};
    while (IsWindow(hwnd)) {
        BOOL result = GetMessageW(&message, nullptr, 0, 0);
        if (result == 0) {
            PostQuitMessage(static_cast<int>(message.wParam));
            break;
        }
        if (result < 0) break;
        TranslateMessage(&message);
        DispatchMessageW(&message);
    }
    if (IsWindow(hwnd)) DestroyWindow(hwnd);
}

// Other tools (a launcher, a shortcut script) can open Reaper by posting this registered
// message to the "Reaper hotkey" message window. Bit 1 of wParam opens it without taking
// focus; bit 2 opens the heaviest-apps list whatever the shortcut is set to end.
static UINT g_openMessage = 0;
static std::atomic<bool> g_openQuiet{false};
static std::atomic<bool> g_openList{false};

// ------------------------ Kill workflow ------------------------

struct KillBusyReset {
    ~KillBusyReset() {
        g_activeSession.store(nullptr);
        g_killInProgress.store(false);
    }
};

static DWORD WINAPI KillWorkflowThread(LPVOID) {
    KillBusyReset reset;
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    Settings cfg = Cfg();
    if (g_openList.exchange(false)) cfg.mode = KillMode::AggregateSuperScore;
    HMONITOR monitor = MonitorFromWindow(GetForegroundWindow(), MONITOR_DEFAULTTONEAREST);
    Session* s = NewSession(cfg);
    s->monitor = monitor;
    s->noActivate = g_openQuiet.exchange(false);

    if (cfg.mode == KillMode::Foreground) {
        KillDecision d;
        FgStatus status = ResolveForeground(d);
        if (status == FgStatus::Ok) {
            s->chosen = d;
            s->compact = true;
            if (!FilterDecisionTargets(s->chosen, s->preSkips)) {
                ShowNoticePage(s, L"This app cannot be ended now", T_YELLOW, s->preSkips, L"");
            } else if (cfg.confirm) {
                ShowConfirmPage(s);
            } else {
                KillOutcome out = ExecuteKill(s->chosen, s->preSkips);
                if (!cfg.showResult || CancellationRequested()) {
                    delete s;
                    return 0;
                }
                ShowResultPage(s, out);
            }
        } else {
            // The app in front is protected (taskbar, desktop, a Windows part): offer the
            // open windows instead of a dead end.
            s->windowList = true;
            s->page = Page::Sampling;
            s->title = L"Pick a window to end";
            s->subtitle = status == FgStatus::NoWindow ? L"No app is in front, so here are the open windows."
                                                       : L"The app in front is protected, so here are the open windows.";
            s->sortCol = 0;
        }
    } else {
        s->page = Page::Sampling;
        s->title = L"Pick an app to end";
        s->subtitle = L"Reaper is measuring. This takes " + FormatSeconds(cfg.sampleMs) + L".";
    }

    if (CancellationRequested()) {
        delete s;
        return 0;
    }
    bool sampling = s->page == Page::Sampling;
    HWND hwnd = CreateSessionWindow(s);
    if (!hwnd) return 0;
    g_activeSession.store(hwnd);
    if (sampling) StartRefresh(s);
    RunUntilClosed(hwnd);
    // Hidden means asleep: give memory back once the window is gone.
    EmptyWorkingSet(GetCurrentProcess());
    return 0;
}

// ------------------------ Hotkey host ------------------------

HWND g_hotkeyNotice = nullptr;  // touched only on the hotkey thread
bool g_hotkeyRegistered = false;
int g_hotkeyRetries = 0;

static void CloseHotkeyNotice() {
    if (g_hotkeyNotice && IsWindow(g_hotkeyNotice)) DestroyWindow(g_hotkeyNotice);
    g_hotkeyNotice = nullptr;
}

static void ShowHotkeyNotice(const Settings& c, const std::wstring& paragraph) {
    CloseHotkeyNotice();
    Session* s = NewSession(c);
    s->compact = true;
    s->noActivate = true;  // never take focus from what you are doing
    ShowNoticePage(s, L"The shortcut " + c.hotkeyLabel + L" is not working", T_YELLOW, {}, paragraph);
    g_hotkeyNotice = CreateSessionWindow(s);
}

static void ApplyHotkey(HWND hidden) {
    if (g_hotkeyRegistered) {
        UnregisterHotKey(hidden, HOTKEY_ID);
        g_hotkeyRegistered = false;
    }
    Settings c = Cfg();
    if (!c.hotkeyValid) {
        Wh_Log(L"Hotkey not registered: %s", c.hotkeyProblem.c_str());
        ShowHotkeyNotice(c, c.hotkeyProblem);
        return;
    }
    if (RegisterHotKey(hidden, HOTKEY_ID, c.modifiers, c.vk)) {
        g_hotkeyRegistered = true;
        g_hotkeyRetries = 0;
        KillTimer(hidden, TIMER_HOTKEY_RETRY);
        if (g_hotkeyNotice) CloseHotkeyNotice();
        Wh_Log(L"Registered hotkey %s (modifiers=%u, vk=%u).", c.hotkeyLabel.c_str(), c.modifiers, c.vk);
        return;
    }
    DWORD error = GetLastError();
    Wh_Log(L"Failed to register hotkey %s (error=%lu, try %d).", c.hotkeyLabel.c_str(), error, g_hotkeyRetries);
    // An older copy of Reaper may still hold the key for a moment after an update.
    if (g_hotkeyRetries < 5) {
        g_hotkeyRetries++;
        SetTimer(hidden, TIMER_HOTKEY_RETRY, 600, nullptr);
        return;
    }
    KillTimer(hidden, TIMER_HOTKEY_RETRY);
    ShowHotkeyNotice(c, error == ERROR_HOTKEY_ALREADY_REGISTERED
        ? L"Another app or mod already uses this shortcut. Pick a different key in Reaper's settings, or turn off the other one."
        : L"Windows would not give Reaper this shortcut (error " + std::to_wstring(error) + L"). Try a different key in Reaper's settings.");
}

static void StartKillWorker() {
    HANDLE old = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_workerMutex);
        old = g_hKillWorker;
        g_hKillWorker = nullptr;
    }
    if (old) {
        // The last run has cleared its busy flag and is on its way out: wait briefly, then
        // always close the handle so it never leaks.
        WaitForSingleObject(old, 1000);
        CloseHandle(old);
    }
    HANDLE worker = CreateThread(nullptr, 0, KillWorkflowThread, nullptr, 0, nullptr);
    if (!worker) {
        g_killInProgress.store(false);
        Wh_Log(L"Could not create kill worker thread (error=%lu).", GetLastError());
        return;
    }
    std::lock_guard<std::mutex> lock(g_workerMutex);
    g_hKillWorker = worker;
}


static LRESULT CALLBACK HiddenWindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    if (g_openMessage && message == g_openMessage) {
        if (CancellationRequested()) return 0;
        if (g_killInProgress.exchange(true)) return 0;
        g_openQuiet.store((wParam & 1) != 0);
        g_openList.store((wParam & 2) != 0);
        StartKillWorker();
        return 0;
    }
    switch (message) {
        case WM_HOTKEY:
            if (wParam != HOTKEY_ID || CancellationRequested()) return 0;
            g_openQuiet.store(false);
            g_openList.store(false);
            if (g_killInProgress.exchange(true)) {
                // Already open: bring it forward instead of doing nothing.
                HWND active = g_activeSession.load();
                if (active) PostMessageW(active, WM_REAPER_ACTIVATE, 0, 0);
                return 0;
            }
            StartKillWorker();
            return 0;
        case WM_REAPER_RELOAD_HOTKEY:
            g_hotkeyRetries = 0;
            ApplyHotkey(window);
            return 0;
        case WM_TIMER:
            if (wParam == TIMER_HOTKEY_RETRY) {
                KillTimer(window, TIMER_HOTKEY_RETRY);
                ApplyHotkey(window);
                return 0;
            }
            break;
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

static DWORD WINAPI HotkeyThread(LPVOID) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    HINSTANCE instance = GetModuleHandleW(nullptr);
    WNDCLASSW windowClass{};
    windowClass.lpfnWndProc = HiddenWindowProc;
    windowClass.hInstance = instance;
    windowClass.lpszClassName = kHotkeyClass;
    RegisterClassW(&windowClass);

    HWND hidden = CreateWindowExW(0, kHotkeyClass, L"Reaper hotkey", 0, 0, 0, 0, 0, HWND_MESSAGE,
                                  nullptr, instance, nullptr);
    if (!hidden) {
        Wh_Log(L"CreateWindowExW failed for hotkey host (error=%lu).", GetLastError());
        UnregisterClassW(kHotkeyClass, instance);
        return 1;
    }
    g_hHiddenWindow = hidden;
    g_openMessage = RegisterWindowMessageW(L"DavidHiFi.Reaper.Open");
    if (g_openMessage) ChangeWindowMessageFilterEx(hidden, g_openMessage, MSGFLT_ALLOW, nullptr);
    ApplyHotkey(hidden);

    MSG message{};
    while (GetMessageW(&message, nullptr, 0, 0) > 0) {
        TranslateMessage(&message);
        DispatchMessageW(&message);
    }

    CloseHotkeyNotice();
    if (g_hotkeyRegistered) UnregisterHotKey(hidden, HOTKEY_ID);
    g_hotkeyRegistered = false;
    g_hHiddenWindow = nullptr;
    DestroyWindow(hidden);
    UnregisterClassW(kHotkeyClass, instance);
    return 0;
}

// ------------------------ Dedicated tool-process callbacks ------------------------

BOOL WhTool_ModInit() {
    LoadSettings();

    Gdiplus::GdiplusStartupInput startup;
    if (Gdiplus::GdiplusStartup(&g_gdiplusToken, &startup, nullptr) != Gdiplus::Ok) {
        Wh_Log(L"GdiplusStartup failed.");
        g_gdiplusToken = 0;
        return FALSE;
    }

    WNDCLASSEXW wc{sizeof(wc)};
    wc.style = CS_DBLCLKS;
    wc.lpfnWndProc = SessionProc;
    wc.hInstance = GetModuleHandleW(nullptr);
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = kWindowClass;
    g_windowClassRegistered = RegisterClassExW(&wc) != 0 || GetLastError() == ERROR_CLASS_ALREADY_EXISTS;
    if (!g_windowClassRegistered) {
        Wh_Log(L"RegisterClassExW failed (error=%lu).", GetLastError());
        Gdiplus::GdiplusShutdown(g_gdiplusToken);
        g_gdiplusToken = 0;
        return FALSE;
    }

    g_hStopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_hStopEvent) {
        Wh_Log(L"Failed to create stop event (error=%lu).", GetLastError());
        UnregisterClassW(kWindowClass, GetModuleHandleW(nullptr));
        Gdiplus::GdiplusShutdown(g_gdiplusToken);
        g_gdiplusToken = 0;
        return FALSE;
    }

    g_hThread = CreateThread(nullptr, 0, HotkeyThread, nullptr, 0, &g_dwThreadId);
    if (!g_hThread) {
        Wh_Log(L"Failed to create hotkey thread (error=%lu).", GetLastError());
        CloseHandle(g_hStopEvent);
        g_hStopEvent = nullptr;
        UnregisterClassW(kWindowClass, GetModuleHandleW(nullptr));
        Gdiplus::GdiplusShutdown(g_gdiplusToken);
        g_gdiplusToken = 0;
        return FALSE;
    }

    Wh_Log(L"Reaper started. PID=%lu thread=%lu.", GetCurrentProcessId(), g_dwThreadId);
    return TRUE;
}

void WhTool_ModUninit() {
    std::vector<HWND> windows;
    {
        std::lock_guard<std::mutex> lock(g_winMutex);
        g_stopping = true;
        windows = g_windows;
    }
    if (g_hStopEvent) SetEvent(g_hStopEvent);
    for (HWND w : windows) PostMessageW(w, WM_CLOSE, 0, 0);

    HANDLE worker = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_workerMutex);
        worker = g_hKillWorker;
        g_hKillWorker = nullptr;
    }
    bool clean = true;
    if (worker) {
        if (WaitForSingleObject(worker, 5000) == WAIT_TIMEOUT) {
            Wh_Log(L"Kill worker did not exit within shutdown timeout.");
            clean = false;
        }
        CloseHandle(worker);
    }

    if (g_dwThreadId) PostThreadMessageW(g_dwThreadId, WM_QUIT, 0, 0);
    if (g_hThread) {
        if (WaitForSingleObject(g_hThread, 5000) == WAIT_TIMEOUT) {
            Wh_Log(L"Hotkey thread did not exit within shutdown timeout.");
            clean = false;
        }
        CloseHandle(g_hThread);
        g_hThread = nullptr;
        g_dwThreadId = 0;
    }

    // A worker that missed its timeout may still read this handle: leak it rather than
    // hand it freed memory (the process exits right after unload anyway).
    if (clean && g_hStopEvent) {
        CloseHandle(g_hStopEvent);
        g_hStopEvent = nullptr;
    }
    // Only tear down shared drawing state when no thread can still be using it.
    if (clean) {
        if (g_windowClassRegistered) UnregisterClassW(kWindowClass, GetModuleHandleW(nullptr));
        g_windowClassRegistered = false;
        if (g_gdiplusToken) Gdiplus::GdiplusShutdown(g_gdiplusToken);
        g_gdiplusToken = 0;
    }
}

void WhTool_ModSettingsChanged() {
    LoadSettings();
    HWND hidden = g_hHiddenWindow;
    if (hidden) PostMessageW(hidden, WM_REAPER_RELOAD_HOTKEY, 0, 0);
    std::vector<HWND> windows;
    {
        std::lock_guard<std::mutex> lock(g_winMutex);
        windows = g_windows;
    }
    for (HWND w : windows) PostMessageW(w, WM_REAPER_RETHEME, 0, 0);
}

////////////////////////////////////////////////////////////////////////////////
// Windhawk tool mod implementation for mods which don't need to inject to other
// processes or hook other functions. Context:
// https://github.com/ramensoftware/windhawk/wiki/Mods-as-tools:-Running-mods-in-a-dedicated-process
//
// The mod will load and run in a dedicated windhawk.exe process.
//
// Paste the code below as part of the mod code, and use these callbacks:
// * WhTool_ModInit
// * WhTool_ModSettingsChanged
// * WhTool_ModUninit
//
// Currently, other callbacks are not supported.
bool g_isToolModProcessLauncher;
HANDLE g_toolModProcessMutex;

void WINAPI EntryPoint_Hook() {
    Wh_Log(L">");
    ExitThread(0);
}

BOOL Wh_ModInit() {
    DWORD sessionId;
    if (ProcessIdToSessionId(GetCurrentProcessId(), &sessionId) && sessionId == 0) {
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
        if (wcscmp(argv[i], L"-service") == 0 || wcscmp(argv[i], L"-service-start") == 0 ||
            wcscmp(argv[i], L"-service-stop") == 0) {
            isExcluded = true;
            break;
        }
    }
    for (int i = 1; i < argc - 1; i++) {
        if (wcscmp(argv[i], L"-tool-mod") == 0) {
            isToolModProcess = true;
            if (wcscmp(argv[i + 1], WH_MOD_ID) == 0) isCurrentToolModProcess = true;
            break;
        }
    }
    LocalFree(argv);

    if (isExcluded) return FALSE;
    if (isCurrentToolModProcess) {
        g_toolModProcessMutex = CreateMutex(nullptr, TRUE, L"windhawk-tool-mod_" WH_MOD_ID);
        if (!g_toolModProcessMutex) {
            Wh_Log(L"CreateMutex failed");
            ExitProcess(1);
        }
        if (GetLastError() == ERROR_ALREADY_EXISTS) {
            Wh_Log(L"Tool mod already running (%s)", WH_MOD_ID);
            ExitProcess(1);
        }
        if (!WhTool_ModInit()) ExitProcess(1);

        IMAGE_DOS_HEADER* dosHeader = (IMAGE_DOS_HEADER*)GetModuleHandle(nullptr);
        IMAGE_NT_HEADERS* ntHeaders = (IMAGE_NT_HEADERS*)((BYTE*)dosHeader + dosHeader->e_lfanew);
        DWORD entryPointRVA = ntHeaders->OptionalHeader.AddressOfEntryPoint;
        void* entryPoint = (BYTE*)dosHeader + entryPointRVA;
        Wh_SetFunctionHook(entryPoint, (void*)EntryPoint_Hook, nullptr);
        return TRUE;
    }
    if (isToolModProcess) return FALSE;
    g_isToolModProcessLauncher = true;
    return TRUE;
}

void Wh_ModAfterInit() {
    if (!g_isToolModProcessLauncher) return;
    WCHAR currentProcessPath[MAX_PATH];
    switch (GetModuleFileName(nullptr, currentProcessPath, ARRAYSIZE(currentProcessPath))) {
        case 0:
        case ARRAYSIZE(currentProcessPath):
            Wh_Log(L"GetModuleFileName failed");
            return;
    }
    WCHAR commandLine[MAX_PATH + 2 + (sizeof(L" -tool-mod \"" WH_MOD_ID "\"") / sizeof(WCHAR)) - 1];
    swprintf_s(commandLine, L"\"%s\" -tool-mod \"%s\"", currentProcessPath, WH_MOD_ID);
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
        LPSECURITY_ATTRIBUTES lpProcessAttributes, LPSECURITY_ATTRIBUTES lpThreadAttributes,
        WINBOOL bInheritHandles, DWORD dwCreationFlags, LPVOID lpEnvironment,
        LPCWSTR lpCurrentDirectory, LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation, PHANDLE hRestrictedUserToken);
    CreateProcessInternalW_t pCreateProcessInternalW =
        (CreateProcessInternalW_t)GetProcAddress(kernelModule, "CreateProcessInternalW");
    if (!pCreateProcessInternalW) {
        Wh_Log(L"No CreateProcessInternalW");
        return;
    }
    STARTUPINFO si{
        .cb = sizeof(STARTUPINFO),
        .dwFlags = STARTF_FORCEOFFFEEDBACK,
    };
    PROCESS_INFORMATION pi;
    if (!pCreateProcessInternalW(nullptr, currentProcessPath, commandLine, nullptr, nullptr, FALSE,
                                 NORMAL_PRIORITY_CLASS, nullptr, nullptr, &si, &pi, nullptr)) {
        Wh_Log(L"CreateProcess failed");
        return;
    }
    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
}

void Wh_ModSettingsChanged() {
    if (g_isToolModProcessLauncher) return;
    WhTool_ModSettingsChanged();
}

void Wh_ModUninit() {
    if (g_isToolModProcessLauncher) return;
    WhTool_ModUninit();
    ExitProcess(0);
}
