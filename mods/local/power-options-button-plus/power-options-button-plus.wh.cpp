// ==WindhawkMod==
// @id              power-options-button-plus
// @name            Power Options Button Plus
// @description     Tray icon to switch between Windows power plans with the mouse wheel. The icon is the house tray badge with a glyph for each plan.
// @version         1.1.4
// @author          DavidHiFi, SilverAmd
// @github          https://github.com/DavidHiFi
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         MIT
// @include         windhawk.exe
// @compilerOptions -luser32 -lshell32 -lgdi32 -lpowrprof -ladvapi32 -ld2d1 -ldwmapi -luxtheme -lcomctl32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Power Options Button Plus

Based on Power Options Button by SilverAmd.

Adds a tray icon for switching between Windows power plans.

## Preview

![Power Options Button Plus preview](https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/media/previews/power-options-button-plus.png)

*The tray icon for each plan: Power Saver, Balanced, High Performance and Ultimate Performance.*

## Features

- Tray icon shows the currently active Windows power plan.
- Tooltip shows the active plan.
- Mouse wheel over the tray icon cycles between:
  - Power Saver
  - Balanced
  - High Performance
  - Ultimate Performance
- Right-click opens a context menu.
- The icon shows the active plan on the same blue to mauve badge as the other tray icons:
  - Leaf = Power Saver
  - Half gauge = Balanced
  - Full gauge = High Performance
  - Flame = Ultimate Performance
  - Power sign = a custom plan
- If Ultimate Performance is not available, it is shown as disabled and can be created from the tray menu with administrator approval.
- Automatically restores the tray icon after Explorer/taskbar restart.

## Usage

- Scroll up over the tray icon: next power plan.
- Scroll down over the tray icon: previous power plan.
- Right-click the tray icon: choose a power plan manually.
- Left-click the tray icon: refresh current status.
- Use "Create Ultimate Performance..." from the tray menu to create the Ultimate Performance plan if it is not available yet.
*/
// ==/WindhawkModReadme==

// Important:
// The low-level mouse hook runs on a dedicated message-pumping thread. This
// keeps blocking UI work from delaying the hook long enough for Windows to
// silently remove it because of LowLevelHooksTimeout.

#include <windows.h>
#include <shellapi.h>
#include <powrprof.h>
#include <strsafe.h>
#include <math.h>

#ifndef NIF_SHOWTIP
#define NIF_SHOWTIP 0x00000080
#endif

#ifndef NIN_SELECT
#define NIN_SELECT (WM_USER + 0)
#endif

#ifndef NIN_KEYSELECT
#define NIN_KEYSELECT (NIN_SELECT | 0x1)
#endif

#define WM_TRAYICON        (WM_USER + 1)
#define WM_TRAY_SCROLL     (WM_APP + 1)
#define WM_APP_EXIT        (WM_APP + 2)

#define ID_TRAYICON               24001
#define ID_MENU_POWER_SAVER       3001
#define ID_MENU_BALANCED          3002
#define ID_MENU_HIGH_PERFORMANCE  3003
#define ID_MENU_ULTIMATE          3004
#define ID_MENU_REFRESH           3005
#define ID_MENU_OPEN_POWER        3006
#define ID_MENU_OPEN_SETTINGS     3007
#define ID_MENU_OPEN_WINDHAWK     3008
#define ID_MENU_CREATE_ULTIMATE   3009

#define HIDDEN_WINDOW_CLASS L"PowerOptionsButtonPlusHiddenWindow"

#define TIMER_TRAY_RECT_REFRESH 4001
#define TIMER_POST_START_ICON_SYNC 4002
#define TIMER_ACTIVE_POWER_PLAN_REFRESH 4003
#define ACTIVE_POWER_PLAN_REFRESH_INTERVAL_MS 2000
#define TRAY_RECT_REFRESH_INTERVAL_MS 500
#define TRAY_RECT_REFRESH_MAX_ATTEMPTS 20
#define POST_START_ICON_SYNC_DELAY_MS 1000
#define WM_APP_POWERCFG_FALLBACK_DONE  (WM_APP + 3)
#define WM_APP_CREATE_ULTIMATE_DONE    (WM_APP + 4)

// Crisp icons (2026-11-26): tray icons are drawn at 4x the size the taskbar shows them and shrunk
// here with a box filter, so curves and glyph edges are smooth instead of stretched and stepped.
// The result carries straight alpha, which is what Windows expects in an icon.
static HICON Crisp_ShrinkIcon(HICON big, int factor) {
    if (!big || factor <= 1) return big;
    ICONINFO ii{};
    if (!GetIconInfo(big, &ii)) return big;
    HICON out = nullptr;
    BITMAP bm{};
    if (ii.hbmColor && GetObjectW(ii.hbmColor, sizeof(bm), &bm) && bm.bmWidth == bm.bmHeight &&
        bm.bmWidth >= factor && bm.bmWidth % factor == 0) {
        const int src = bm.bmWidth, n = src / factor;
        BITMAPINFO bi{};
        bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
        bi.bmiHeader.biWidth = src;
        bi.bmiHeader.biHeight = -src;
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        bi.bmiHeader.biCompression = BI_RGB;
        unsigned int* in = new unsigned int[(size_t)src * src];
        HDC screen = GetDC(nullptr);
        if (GetDIBits(screen, ii.hbmColor, 0, src, in, &bi, DIB_RGB_COLORS) == src) {
            bool premul = true, anyAlpha = false;
            for (size_t i = 0; i < (size_t)src * src; i++) {
                unsigned int p = in[i], a = p >> 24;
                if (a) anyAlpha = true;
                if (((p >> 16) & 0xFF) > a || ((p >> 8) & 0xFF) > a || (p & 0xFF) > a) premul = false;
            }
            void* bits = nullptr;
            bi.bmiHeader.biWidth = n;
            bi.bmiHeader.biHeight = -n;
            HBITMAP color = anyAlpha ? CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &bits, nullptr, 0) : nullptr;
            if (color && bits) {
                unsigned int* px = (unsigned int*)bits;
                const unsigned int cnt = (unsigned int)(factor * factor);
                for (int y = 0; y < n; y++)
                    for (int x = 0; x < n; x++) {
                        unsigned int sa = 0, sr = 0, sg = 0, sb = 0;
                        for (int dy = 0; dy < factor; dy++)
                            for (int dx = 0; dx < factor; dx++) {
                                unsigned int p = in[(size_t)(y * factor + dy) * src + x * factor + dx], a = p >> 24;
                                unsigned int r = (p >> 16) & 0xFF, g = (p >> 8) & 0xFF, b = p & 0xFF;
                                if (!premul) {
                                    r = (r * a + 127) / 255;
                                    g = (g * a + 127) / 255;
                                    b = (b * a + 127) / 255;
                                }
                                sa += a; sr += r; sg += g; sb += b;
                            }
                        unsigned int a = (sa + cnt / 2) / cnt, r = 0, g = 0, b = 0;
                        if (a && sa) {
                            r = (sr * 255 + sa / 2) / sa; if (r > 255) r = 255;
                            g = (sg * 255 + sa / 2) / sa; if (g > 255) g = 255;
                            b = (sb * 255 + sa / 2) / sa; if (b > 255) b = 255;
                        }
                        px[(size_t)y * n + x] = a ? ((a << 24) | (r << 16) | (g << 8) | b) : 0;
                    }
                // A zero mask: with 32-bit colour Windows draws from the alpha channel.
                unsigned char* maskBits = new unsigned char[(size_t)((n + 15) / 16) * 2 * n]();
                HBITMAP mask = CreateBitmap(n, n, 1, 1, maskBits);
                delete[] maskBits;
                if (mask) {
                    ICONINFO o{TRUE, 0, 0, mask, color};
                    out = CreateIconIndirect(&o);
                    DeleteObject(mask);
                }
            }
            if (color) DeleteObject(color);
        }
        ReleaseDC(nullptr, screen);
        delete[] in;
    }
    if (ii.hbmColor) DeleteObject(ii.hbmColor);
    if (ii.hbmMask) DeleteObject(ii.hbmMask);
    if (!out) return big;
    DestroyIcon(big);
    return out;
}


static HWND g_hwnd = nullptr;
static HICON g_hIcon = nullptr;
static NOTIFYICONDATAW g_nid = {};
static UINT g_taskbarCreatedMessage = 0;

static HHOOK g_mouseHook = nullptr;
static HANDLE g_mouseHookThread = nullptr;
static DWORD g_mouseHookThreadId = 0;

static SRWLOCK g_trayStateLock = SRWLOCK_INIT;
static RECT g_trayIconRect = {};
static RECT g_trayFallbackAreas[2] = {};
static int g_trayFallbackAreaCount = 0;
static DWORD g_lastTrayMouseMoveTime = 0;
static DWORD g_lastScrollTime = 0;
static GUID g_lastSeenPowerSchemeGuid = {};
static bool g_hasLastSeenPowerSchemeGuid = false;

static HANDLE g_uiThread = nullptr;
static DWORD g_uiThreadId = 0;

static WCHAR g_windhawkPath[MAX_PATH] = {};

static const GUID GUID_POWER_SAVER =
    {0xa1841308, 0x3541, 0x4fab, {0xbc, 0x81, 0xf7, 0x15, 0x56, 0xf2, 0x0b, 0x4a}};

static const GUID GUID_BALANCED =
    {0x381b4222, 0xf694, 0x41f0, {0x96, 0x85, 0xff, 0x5b, 0xb2, 0x60, 0xdf, 0x2e}};

static const GUID GUID_HIGH_PERFORMANCE =
    {0x8c5e7fda, 0xe8bf, 0x4a96, {0x9a, 0x85, 0xa6, 0xe2, 0x3a, 0x8c, 0x63, 0x5c}};

static const GUID GUID_ULTIMATE_PERFORMANCE =
    {0xe9a42b02, 0xd5df, 0x448d, {0xaa, 0x00, 0x03, 0xf1, 0x47, 0x49, 0xeb, 0x61}};

struct PowerPlanInfo {
    const WCHAR* name;
    const WCHAR* shortName;
    const WCHAR* guidString;
    GUID guid;
    COLORREF color;
    int menuId;
};

static PowerPlanInfo g_plans[] = {
    {
        L"Power Saver",
        L"P",
        L"a1841308-3541-4fab-bc81-f71556f20b4a",
        GUID_POWER_SAVER,
        RGB(0, 190, 80),
        ID_MENU_POWER_SAVER
    },
    {
        L"Balanced",
        L"B",
        L"381b4222-f694-41f0-9685-ff5bb260df2e",
        GUID_BALANCED,
        RGB(255, 210, 0),
        ID_MENU_BALANCED
    },
    {
        L"High Performance",
        L"H",
        L"8c5e7fda-e8bf-4a96-9a85-a6e23a8c635c",
        GUID_HIGH_PERFORMANCE,
        RGB(230, 40, 40),
        ID_MENU_HIGH_PERFORMANCE
    },
    {
        L"Ultimate Performance",
        L"U",
        L"e9a42b02-d5df-448d-aa00-03f14749eb61",
        GUID_ULTIMATE_PERFORMANCE,
        RGB(160, 70, 255),
        ID_MENU_ULTIMATE
    },
};

static const int g_planCount = ARRAYSIZE(g_plans);
static int g_currentPlanIndex = 1;
static bool g_ultimateAvailable = false;
static GUID g_ultimateRuntimeGuid =
    {0xe9a42b02, 0xd5df, 0x448d, {0xaa, 0x00, 0x03, 0xf1, 0x47, 0x49, 0xeb, 0x61}};
static WCHAR g_ultimateRuntimeName[128] = L"Ultimate Performance";
static WCHAR g_customPowerPlanName[128] = L"Unknown/custom power plan";
static int g_trayRectRefreshAttempts = 0;

static bool g_powercfgFallbackRunning = false;
static bool g_createUltimateRunning = false;

#define MAX_POWER_SCHEME_SNAPSHOT 128
#define ULTIMATE_RUNTIME_GUID_VALUE_NAME L"ultimateRuntimeGuid"

struct PowerSchemeSnapshot {
    GUID guids[MAX_POWER_SCHEME_SNAPSHOT];
    int count;
};

struct CreateUltimateResult {
    bool success;
    bool hasNewGuid;
    GUID newGuid;
};

// ------------------------------------------------------------
// Helpers
// ------------------------------------------------------------

bool GuidEquals(const GUID& a, const GUID& b) {
    return IsEqualGUID(a, b) != FALSE;
}

bool IsValidPlanIndex(int index) {
    return index >= 0 && index < g_planCount;
}

PCWSTR GetPlanDisplayName(int index) {
    if (IsValidPlanIndex(index)) {
        return g_plans[index].name;
    }

    return g_customPowerPlanName;
}

bool GetActivePowerSchemeGuid(GUID* guid) {
    if (!guid) {
        return false;
    }

    GUID* activeGuid = nullptr;

    DWORD result = PowerGetActiveScheme(nullptr, &activeGuid);
    if (result != ERROR_SUCCESS || !activeGuid) {
        Wh_Log(L"PowerGetActiveScheme failed. Error: %u", result);
        return false;
    }

    *guid = *activeGuid;
    LocalFree(activeGuid);

    return true;
}

void RememberActivePowerSchemeGuid() {
    GUID activeGuid = {};

    if (GetActivePowerSchemeGuid(&activeGuid)) {
        g_lastSeenPowerSchemeGuid = activeGuid;
        g_hasLastSeenPowerSchemeGuid = true;
    }
}

void CapturePowerSchemeSnapshot(PowerSchemeSnapshot* snapshot) {
    if (!snapshot) {
        return;
    }

    snapshot->count = 0;

    for (ULONG index = 0;; index++) {
        GUID schemeGuid = {};
        DWORD size = sizeof(schemeGuid);

        DWORD result = PowerEnumerate(
            nullptr,
            nullptr,
            nullptr,
            ACCESS_SCHEME,
            index,
            reinterpret_cast<UCHAR*>(&schemeGuid),
            &size
        );

        if (result == ERROR_NO_MORE_ITEMS) {
            break;
        }

        if (result != ERROR_SUCCESS) {
            Wh_Log(L"PowerEnumerate failed while capturing scheme snapshot. Error: %u", result);
            break;
        }

        if (snapshot->count >= MAX_POWER_SCHEME_SNAPSHOT) {
            Wh_Log(L"Power scheme snapshot limit reached.");
            break;
        }

        snapshot->guids[snapshot->count++] = schemeGuid;
    }
}

bool IsGuidInSnapshot(const PowerSchemeSnapshot* snapshot, const GUID& guid) {
    if (!snapshot) {
        return false;
    }

    for (int i = 0; i < snapshot->count; i++) {
        if (GuidEquals(snapshot->guids[i], guid)) {
            return true;
        }
    }

    return false;
}

bool FindNewPowerSchemeAfterSnapshot(const PowerSchemeSnapshot* before, GUID* newGuid) {
    if (!before || !newGuid) {
        return false;
    }

    for (ULONG index = 0;; index++) {
        GUID schemeGuid = {};
        DWORD size = sizeof(schemeGuid);

        DWORD result = PowerEnumerate(
            nullptr,
            nullptr,
            nullptr,
            ACCESS_SCHEME,
            index,
            reinterpret_cast<UCHAR*>(&schemeGuid),
            &size
        );

        if (result == ERROR_NO_MORE_ITEMS) {
            break;
        }

        if (result != ERROR_SUCCESS) {
            Wh_Log(L"PowerEnumerate failed while searching for new scheme. Error: %u", result);
            break;
        }

        if (!IsGuidInSnapshot(before, schemeGuid)) {
            *newGuid = schemeGuid;
            return true;
        }
    }

    return false;
}

void GuidToStringNoBraces(const GUID& guid, WCHAR* buffer, size_t bufferCount) {
    StringCchPrintfW(
        buffer,
        bufferCount,
        L"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",
        guid.Data1,
        guid.Data2,
        guid.Data3,
        guid.Data4[0],
        guid.Data4[1],
        guid.Data4[2],
        guid.Data4[3],
        guid.Data4[4],
        guid.Data4[5],
        guid.Data4[6],
        guid.Data4[7]
    );
}

bool ReadPowerSchemeFriendlyNameFromRegistry(
    const GUID& guid,
    WCHAR* name,
    DWORD nameCount,
    bool raw
) {
    if (!name || nameCount == 0) {
        return false;
    }

    name[0] = L'\0';

    WCHAR guidText[64] = {};
    GuidToStringNoBraces(guid, guidText, ARRAYSIZE(guidText));

    WCHAR keyPath[256] = {};
    HRESULT hr = StringCchPrintfW(
        keyPath,
        ARRAYSIZE(keyPath),
        L"SYSTEM\\CurrentControlSet\\Control\\Power\\User\\PowerSchemes\\%s",
        guidText
    );

    if (FAILED(hr)) {
        return false;
    }

    // RRF_RT_REG_SZ also accepts REG_EXPAND_SZ and expands it. For the raw
    // comparison path, explicitly allow REG_EXPAND_SZ and suppress expansion.
    DWORD flags = RRF_RT_REG_SZ | RRF_ZEROONFAILURE;
    if (raw) {
        flags |= RRF_RT_REG_EXPAND_SZ | RRF_NOEXPAND;
    }

    DWORD type = 0;
    DWORD sizeBytes = nameCount * sizeof(WCHAR);

    LONG result = RegGetValueW(
        HKEY_LOCAL_MACHINE,
        keyPath,
        L"FriendlyName",
        flags,
        &type,
        name,
        &sizeBytes
    );

    if (result != ERROR_SUCCESS && !raw) {
        Wh_Log(
            L"Failed to read custom power plan name from registry. GUID: %s, Error: %ld",
            guidText,
            result
        );
    }

    return result == ERROR_SUCCESS && name[0];
}

bool IsRunningUnderWow64() {
    BOOL isWow64 = FALSE;

    if (!IsWow64Process(GetCurrentProcess(), &isWow64)) {
        return false;
    }

    return isWow64 != FALSE;
}

bool BuildSystemExecutablePath(PCWSTR exeName, WCHAR* buffer, size_t bufferCount) {
    if (!exeName || !buffer || bufferCount == 0) {
        return false;
    }

    buffer[0] = L'\0';

    WCHAR systemPath[MAX_PATH] = {};

    if (IsRunningUnderWow64()) {
        UINT len = GetWindowsDirectoryW(systemPath, ARRAYSIZE(systemPath));
        if (len == 0 || len >= ARRAYSIZE(systemPath)) {
            return false;
        }

        return SUCCEEDED(StringCchPrintfW(
            buffer,
            bufferCount,
            L"%s\\Sysnative\\%s",
            systemPath,
            exeName
        ));
    }

    UINT len = GetSystemDirectoryW(systemPath, ARRAYSIZE(systemPath));
    if (len == 0 || len >= ARRAYSIZE(systemPath)) {
        return false;
    }

    return SUCCEEDED(StringCchPrintfW(
        buffer,
        bufferCount,
        L"%s\\%s",
        systemPath,
        exeName
    ));
}

bool ReadPowerSchemeFriendlyName(const GUID& guid, WCHAR* name, DWORD nameCount) {
    if (!name || nameCount == 0) {
        return false;
    }

    name[0] = L'\0';

    DWORD sizeBytes = nameCount * sizeof(WCHAR);

    DWORD result = PowerReadFriendlyName(
        nullptr,
        &guid,
        nullptr,
        nullptr,
        reinterpret_cast<UCHAR*>(name),
        &sizeBytes
    );

    return result == ERROR_SUCCESS && name[0];
}

void UpdateCustomPowerPlanNameFromGuid(const GUID& guid) {
    WCHAR friendlyName[128] = {};

    if ((ReadPowerSchemeFriendlyName(
             guid,
             friendlyName,
             ARRAYSIZE(friendlyName)) &&
         friendlyName[0]) ||
        (ReadPowerSchemeFriendlyNameFromRegistry(
             guid,
             friendlyName,
             ARRAYSIZE(friendlyName),
             false) &&
         friendlyName[0])) {
        StringCchCopyW(
            g_customPowerPlanName,
            ARRAYSIZE(g_customPowerPlanName),
            friendlyName
        );
    } else {
        StringCchCopyW(
            g_customPowerPlanName,
            ARRAYSIZE(g_customPowerPlanName),
            L"Unknown/custom power plan"
        );
    }
}

bool IsEnumeratedPowerSchemePresent(const GUID& wantedGuid) {
    for (ULONG index = 0;; index++) {
        GUID schemeGuid = {};
        DWORD size = sizeof(schemeGuid);

        DWORD result = PowerEnumerate(
            nullptr,
            nullptr,
            nullptr,
            ACCESS_SCHEME,
            index,
            reinterpret_cast<UCHAR*>(&schemeGuid),
            &size
        );

        if (result == ERROR_NO_MORE_ITEMS) {
            break;
        }

        if (result != ERROR_SUCCESS) {
            Wh_Log(L"PowerEnumerate failed while checking schemes. Error: %u", result);
            break;
        }

        if (GuidEquals(schemeGuid, wantedGuid)) {
            return true;
        }
    }

    return false;
}

void PersistUltimateRuntimeGuid(const GUID& guid) {
    WCHAR guidText[64] = {};
    GuidToStringNoBraces(guid, guidText, ARRAYSIZE(guidText));

    if (!Wh_SetStringValue(ULTIMATE_RUNTIME_GUID_VALUE_NAME, guidText)) {
        Wh_Log(L"Failed to persist Ultimate Performance runtime GUID: %s", guidText);
    }
}

void RefreshUltimatePerformanceAvailability() {
    g_ultimateAvailable = false;
    g_ultimateRuntimeGuid = GUID_ULTIMATE_PERFORMANCE;
    StringCchCopyW(g_ultimateRuntimeName, ARRAYSIZE(g_ultimateRuntimeName), L"Ultimate Performance");

    // Keep the last detected/created runtime GUID as a language-independent
    // safety net. This also lets a duplicated Ultimate plan remain detectable
    // after the user renames it with powercfg -changename.
    WCHAR persistedGuidText[64] = {};
    bool havePersistedGuid =
        Wh_GetStringValue(
            ULTIMATE_RUNTIME_GUID_VALUE_NAME,
            persistedGuidText,
            ARRAYSIZE(persistedGuidText)) != 0;

    // powercfg /duplicatescheme creates a new runtime GUID. The duplicated
    // Ultimate Performance scheme keeps the same raw FriendlyName MUI
    // reference as the built-in Ultimate Performance template. Compare that
    // reference instead of matching localized display-name keywords.
    WCHAR rawReferenceName[256] = {};
    bool haveRawReferenceName = ReadPowerSchemeFriendlyNameFromRegistry(
        GUID_ULTIMATE_PERFORMANCE,
        rawReferenceName,
        ARRAYSIZE(rawReferenceName),
        true
    );

    // Secondary language-independent fallback. PowerReadFriendlyName resolves
    // the MUI resource into the current Windows display language. Use an exact
    // comparison only; never use substring matching here.
    WCHAR localizedReferenceName[128] = {};
    bool haveLocalizedReferenceName = ReadPowerSchemeFriendlyName(
        GUID_ULTIMATE_PERFORMANCE,
        localizedReferenceName,
        ARRAYSIZE(localizedReferenceName)
    );

    if (!haveRawReferenceName) {
        Wh_Log(L"Ultimate Performance raw FriendlyName reference is unavailable.");
    }

    if (!haveLocalizedReferenceName) {
        Wh_Log(L"Ultimate Performance localized FriendlyName reference is unavailable.");
    }

    bool enumerationCompleted = false;

    for (ULONG index = 0;; index++) {
        GUID schemeGuid = {};
        DWORD size = sizeof(schemeGuid);

        DWORD result = PowerEnumerate(
            nullptr,
            nullptr,
            nullptr,
            ACCESS_SCHEME,
            index,
            reinterpret_cast<UCHAR*>(&schemeGuid),
            &size
        );

        if (result == ERROR_NO_MORE_ITEMS) {
            enumerationCompleted = true;
            break;
        }

        if (result != ERROR_SUCCESS) {
            Wh_Log(L"PowerEnumerate failed while searching Ultimate Performance. Error: %u", result);
            break;
        }

        WCHAR schemeGuidText[64] = {};
        GuidToStringNoBraces(schemeGuid, schemeGuidText, ARRAYSIZE(schemeGuidText));

        WCHAR friendlyName[128] = {};
        ReadPowerSchemeFriendlyName(schemeGuid, friendlyName, ARRAYSIZE(friendlyName));

        bool isUltimate = false;
        PCWSTR detectionMethod = nullptr;

        if (havePersistedGuid &&
            _wcsicmp(schemeGuidText, persistedGuidText) == 0) {
            isUltimate = true;
            detectionMethod = L"persisted runtime GUID";
        }

        if (!isUltimate && GuidEquals(schemeGuid, GUID_ULTIMATE_PERFORMANCE)) {
            isUltimate = true;
            detectionMethod = L"template GUID";
        }

        if (!isUltimate && haveRawReferenceName) {
            WCHAR rawFriendlyName[256] = {};

            if (ReadPowerSchemeFriendlyNameFromRegistry(
                    schemeGuid,
                    rawFriendlyName,
                    ARRAYSIZE(rawFriendlyName),
                    true) &&
                _wcsicmp(rawFriendlyName, rawReferenceName) == 0) {
                isUltimate = true;
                detectionMethod = L"raw FriendlyName reference";
            }
        }

        if (!isUltimate &&
            haveLocalizedReferenceName &&
            friendlyName[0] &&
            _wcsicmp(friendlyName, localizedReferenceName) == 0) {
            isUltimate = true;
            detectionMethod = L"localized FriendlyName";
        }

        if (isUltimate) {
            g_ultimateAvailable = true;
            g_ultimateRuntimeGuid = schemeGuid;

            if (friendlyName[0]) {
                StringCchCopyW(
                    g_ultimateRuntimeName,
                    ARRAYSIZE(g_ultimateRuntimeName),
                    friendlyName
                );
            }

            if (!havePersistedGuid ||
                _wcsicmp(schemeGuidText, persistedGuidText) != 0) {
                PersistUltimateRuntimeGuid(g_ultimateRuntimeGuid);
            }

            Wh_Log(
                L"Ultimate Performance detected via %s. Name: %s, GUID: %s",
                detectionMethod,
                g_ultimateRuntimeName,
                schemeGuidText
            );

            return;
        }
    }

    if (havePersistedGuid && enumerationCompleted) {
        Wh_Log(
            L"Persisted Ultimate Performance runtime GUID is no longer present: %s",
            persistedGuidText
        );
        Wh_SetStringValue(ULTIMATE_RUNTIME_GUID_VALUE_NAME, L"");
    }

    Wh_Log(L"Ultimate Performance is not available as an active power scheme.");
}

GUID GetRuntimePlanGuid(int index) {
    if (index == 3 && g_ultimateAvailable) {
        return g_ultimateRuntimeGuid;
    }

    return g_plans[index].guid;
}

int FindPlanIndexByGuid(const GUID& guid);

bool IsPowerPlanAvailable(const GUID& guid) {
    int index = FindPlanIndexByGuid(guid);

    if (index < 0) {
        return false;
    }

    if (index == 3) {
        return g_ultimateAvailable;
    }

    return IsEnumeratedPowerSchemePresent(g_plans[index].guid);
}

bool SetPowerPlanWithPowercfgWorker(int index) {
    if (index < 0 || index >= g_planCount) {
        return false;
    }

    GUID runtimeGuid = GetRuntimePlanGuid(index);

    WCHAR guidText[64] = {};
    GuidToStringNoBraces(runtimeGuid, guidText, ARRAYSIZE(guidText));
    WCHAR powercfgPath[MAX_PATH] = {};
    if (!BuildSystemExecutablePath(L"powercfg.exe", powercfgPath, ARRAYSIZE(powercfgPath))) {
        Wh_Log(L"Failed to build full path for powercfg.exe.");
        return false;
    }

    WCHAR cmdLine[512] = {};
    StringCchPrintfW(
        cmdLine,
        ARRAYSIZE(cmdLine),
        L"\"%s\" /setactive %s",
        powercfgPath,
        guidText
    );

    STARTUPINFOW si = {};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_HIDE;

    PROCESS_INFORMATION pi = {};

    BOOL created = CreateProcessW(
        powercfgPath,
        cmdLine,
        nullptr,
        nullptr,
        FALSE,
        CREATE_NO_WINDOW,
        nullptr,
        nullptr,
        &si,
        &pi
    );

    if (!created) {
        Wh_Log(
            L"CreateProcessW failed for powercfg fallback: %s. Error: %u",
            g_plans[index].name,
            GetLastError()
        );
        return false;
    }

    WaitForSingleObject(pi.hProcess, 5000);

    DWORD exitCode = 1;
    GetExitCodeProcess(pi.hProcess, &exitCode);

    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);

    if (exitCode == 0) {
        Wh_Log(
            L"powercfg fallback changed active power plan to: %s",
            g_plans[index].name
        );
        return true;
    }

    Wh_Log(
        L"powercfg fallback failed for %s. Exit code: %u",
        g_plans[index].name,
        exitCode
    );

    return false;
}

DWORD WINAPI PowercfgFallbackThreadProc(LPVOID param) {
    int index = static_cast<int>(reinterpret_cast<INT_PTR>(param));

    bool success = SetPowerPlanWithPowercfgWorker(index);

    if (!PostMessageW(
            g_hwnd,
            WM_APP_POWERCFG_FALLBACK_DONE,
            success ? TRUE : FALSE,
            index)) {
        g_powercfgFallbackRunning = false;
        Wh_Log(L"Failed to post powercfg fallback completion message.");
    }

    return 0;
}

bool StartPowercfgFallbackWorker(int index) {
    if (g_powercfgFallbackRunning) {
        Wh_Log(L"powercfg fallback already running.");
        return false;
    }

    g_powercfgFallbackRunning = true;

    HANDLE thread = CreateThread(
        nullptr,
        0,
        PowercfgFallbackThreadProc,
        reinterpret_cast<LPVOID>(static_cast<INT_PTR>(index)),
        0,
        nullptr
    );

    if (!thread) {
        g_powercfgFallbackRunning = false;
        Wh_Log(L"Failed to start powercfg fallback worker. Error: %u", GetLastError());
        return false;
    }

    CloseHandle(thread);
    return true;
}

int FindPlanIndexByGuid(const GUID& guid) {
    for (int i = 0; i < g_planCount; i++) {
        if (GuidEquals(guid, g_plans[i].guid)) {
            return i;
        }
    }

    if (g_ultimateAvailable && GuidEquals(guid, g_ultimateRuntimeGuid)) {
        return 3;
    }

    return -1;
}

int GetCurrentPowerPlanIndex() {
    GUID* activeGuid = nullptr;

    DWORD result = PowerGetActiveScheme(nullptr, &activeGuid);
    if (result != ERROR_SUCCESS || !activeGuid) {
        Wh_Log(L"PowerGetActiveScheme failed. Error: %u", result);
        return g_currentPlanIndex;
    }

    int index = FindPlanIndexByGuid(*activeGuid);

    if (index < 0) {
        UpdateCustomPowerPlanNameFromGuid(*activeGuid);

        LocalFree(activeGuid);

        Wh_Log(
            L"Active power plan is not one of the configured plans. Name: %s",
            g_customPowerPlanName
        );

        return -1;
    }

    LocalFree(activeGuid);

    return index;
}

bool SetPowerPlanByIndex(int index) {
    if (index < 0 || index >= g_planCount) {
        return false;
    }

    // Ultimate Performance is only a template on this system unless it was
    // created with: powercfg -duplicatescheme e9a42b02-d5df-448d-aa00-03f14749eb61
    // As long as it doesn't appear in "powercfg /list", don't try to activate it.
    if (index == 3 && !g_ultimateAvailable) {
        Wh_Log(L"Ultimate Performance is not available. Use the menu item to create it first.");
        return false;
    }

    if (!IsPowerPlanAvailable(g_plans[index].guid)) {
        Wh_Log(L"Power plan not available: %s", g_plans[index].name);
        return false;
    }

    GUID runtimeGuid = GetRuntimePlanGuid(index);
    DWORD result = PowerSetActiveScheme(nullptr, &runtimeGuid);

    if (result == ERROR_SUCCESS) {
        g_currentPlanIndex = index;
        g_lastSeenPowerSchemeGuid = runtimeGuid;
        g_hasLastSeenPowerSchemeGuid = true;

        Wh_Log(L"Active power plan changed to: %s", g_plans[index].name);

        return true;
    }

    Wh_Log(
        L"PowerSetActiveScheme failed for %s. Error: %u. Trying powercfg fallback.",
        g_plans[index].name,
        result
    );

    StartPowercfgFallbackWorker(index);
    return false;
}

bool CreateUltimatePerformancePlanWorker(
    const PowerSchemeSnapshot* before,
    GUID* newGuid,
    bool* hasNewGuid
) {
    if (hasNewGuid) {
        *hasNewGuid = false;
    }

    Wh_Log(L"Creating Ultimate Performance power scheme via powercfg -duplicatescheme...");

    WCHAR powercfgPath[MAX_PATH] = {};
    if (!BuildSystemExecutablePath(L"powercfg.exe", powercfgPath, ARRAYSIZE(powercfgPath))) {
        Wh_Log(L"Failed to build full path for powercfg.exe.");
        return false;
    }

    SHELLEXECUTEINFOW sei = {};
    sei.cbSize = sizeof(sei);
    sei.fMask = SEE_MASK_NOCLOSEPROCESS;
    sei.lpVerb = L"runas";
    sei.lpFile = powercfgPath;
    sei.lpParameters = L"-duplicatescheme e9a42b02-d5df-448d-aa00-03f14749eb61";
    sei.nShow = SW_HIDE;

    if (!ShellExecuteExW(&sei)) {
        DWORD error = GetLastError();

        if (error == ERROR_CANCELLED) {
            Wh_Log(L"User cancelled UAC prompt for creating Ultimate Performance.");
        } else {
            Wh_Log(L"Failed to start elevated powercfg duplicatescheme. Error: %u", error);
        }

        return false;
    }

    if (sei.hProcess) {
        WaitForSingleObject(sei.hProcess, 10000);

        DWORD exitCode = 1;
        GetExitCodeProcess(sei.hProcess, &exitCode);
        CloseHandle(sei.hProcess);

        if (exitCode != 0) {
            Wh_Log(L"powercfg -duplicatescheme failed. Exit code: %u", exitCode);
            return false;
        }
    }

    Sleep(500);

    if (before && newGuid && hasNewGuid &&
        FindNewPowerSchemeAfterSnapshot(before, newGuid)) {
        *hasNewGuid = true;

        WCHAR guidText[64] = {};
        GuidToStringNoBraces(*newGuid, guidText, ARRAYSIZE(guidText));

        Wh_Log(L"New Ultimate Performance scheme detected by GUID: %s", guidText);
    } else {
        Wh_Log(L"Ultimate Performance creation command finished, but no new GUID was detected.");
    }

    return true;
}

DWORD WINAPI CreateUltimateThreadProc(LPVOID param) {
    PowerSchemeSnapshot* before = reinterpret_cast<PowerSchemeSnapshot*>(param);

    CreateUltimateResult* result = new CreateUltimateResult{};
    result->success = false;
    result->hasNewGuid = false;
    result->newGuid = {};

    result->success = CreateUltimatePerformancePlanWorker(
        before,
        &result->newGuid,
        &result->hasNewGuid
    );

    delete before;

    if (!PostMessageW(
            g_hwnd,
            WM_APP_CREATE_ULTIMATE_DONE,
            0,
            reinterpret_cast<LPARAM>(result))) {
        g_createUltimateRunning = false;
        delete result;
        Wh_Log(L"Failed to post Create Ultimate Performance completion message.");
    }

    return 0;
}

bool StartCreateUltimateWorker() {
    if (g_createUltimateRunning) {
        Wh_Log(L"Create Ultimate Performance worker already running.");
        return false;
    }

    g_createUltimateRunning = true;
    PowerSchemeSnapshot* before = new PowerSchemeSnapshot{};
    CapturePowerSchemeSnapshot(before);

    HANDLE thread = CreateThread(
        nullptr,
        0,
        CreateUltimateThreadProc,
        before,
        0,
        nullptr
    );

    if (!thread) {
        delete before;
        g_createUltimateRunning = false;
        Wh_Log(L"Failed to start Create Ultimate Performance worker. Error: %u", GetLastError());
        return false;
    }

    CloseHandle(thread);
    return true;
}

void OpenWindhawk() {
    if (!g_windhawkPath[0]) {
        Wh_Log(L"Windhawk path is empty.");
        return;
    }

    SHELLEXECUTEINFOW sei = {};
    sei.cbSize = sizeof(sei);
    sei.lpFile = g_windhawkPath;
    sei.nShow = SW_SHOWNORMAL;

    if (!ShellExecuteExW(&sei)) {
        Wh_Log(L"Failed to open Windhawk. Error: %u", GetLastError());
    }
}

void OpenClassicPowerOptions() {
    WCHAR controlPath[MAX_PATH] = {};

    if (!BuildSystemExecutablePath(L"control.exe", controlPath, ARRAYSIZE(controlPath))) {
        Wh_Log(L"Failed to build full path for control.exe.");
        return;
    }

    ShellExecuteW(
        nullptr,
        L"open",
        controlPath,
        L"powercfg.cpl",
        nullptr,
        SW_SHOWNORMAL
    );
}

void OpenModernPowerSettings() {
    ShellExecuteW(
        nullptr,
        L"open",
        L"ms-settings:powersleep",
        nullptr,
        nullptr,
        SW_SHOWNORMAL
    );
}

// ------------------------------------------------------------
// Tray icon drawing
// ------------------------------------------------------------

HICON CreateFallbackTrayIcon() {
    HICON sharedIcon = LoadIconW(nullptr, IDI_APPLICATION);

    if (!sharedIcon) {
        return nullptr;
    }

    // LoadIconW with IDI_APPLICATION returns a shared icon.
    // Copy it so the returned HICON is owned by this mod and can be safely
    // destroyed with DestroyIcon later.
    return CopyIcon(sharedIcon);
}

// The house tray badge, the same plate as every other mod's tray icon: a
// rounded square (radius 0.26 of the icon) in the blue 0x89B4FA to mauve
// 0xCBA6F7 diagonal gradient, with a Segoe Fluent glyph for the plan cut out in
// crust 0x11111B. Drawn at the taskbar's real icon size.
static WCHAR PlanGlyph(int planIndex) {
    switch (planIndex) {
        case 0: return 0xE8BE;  // Leaf: Power Saver.
        case 1: return 0xEC49;  // Half gauge: Balanced.
        case 2: return 0xEC4A;  // Full gauge: High Performance.
        case 3: return 0xECAD;  // Flame: Ultimate Performance.
    }
    return 0xE7E8;              // Power sign: a custom plan.
}

static int TrayIconPixels() {
    HWND taskbar = FindWindowW(L"Shell_TrayWnd", nullptr);
    UINT dpi = taskbar ? GetDpiForWindow(taskbar) : 0;
    if (!dpi) dpi = GetDpiForSystem();
    int size = GetSystemMetricsForDpi(SM_CXICON, dpi);
    return size < 16 ? 16 : (size > 256 ? 256 : size);
}

HICON CreatePowerTrayIcon_Big(int planIndex) {
    const int size = TrayIconPixels() * 4;
    BITMAPINFO bi = {};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = size;
    bi.bmiHeader.biHeight = -size;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    void* glyphBits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP color = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    HBITMAP glyph = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &glyphBits, nullptr, 0);
    ReleaseDC(nullptr, screen);
    if (!color || !glyph || !bits || !glyphBits) {
        if (color) DeleteObject(color);
        if (glyph) DeleteObject(glyph);
        return CreateFallbackTrayIcon();
    }

    // Glyph layer: white on black, so the green channel is the coverage.
    HDC dc = CreateCompatibleDC(nullptr);
    HGDIOBJ oldBitmap = SelectObject(dc, glyph);
    ZeroMemory(glyphBits, (size_t)size * size * 4);
    HFONT font = CreateFontW(-(int)(size * 0.84f), 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE,
                             DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                             ANTIALIASED_QUALITY, DEFAULT_PITCH, L"Segoe Fluent Icons");
    HGDIOBJ oldFont = SelectObject(dc, font);
    SetBkMode(dc, TRANSPARENT);
    SetTextColor(dc, RGB(255, 255, 255));
    RECT r = {0, 0, size, size};
    WCHAR g[2] = {PlanGlyph(IsValidPlanIndex(planIndex) ? planIndex : -1), 0};
    DrawTextW(dc, g, 1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    DeleteObject(font);
    SelectObject(dc, oldBitmap);
    DeleteDC(dc);

    const float c0[3] = {0x89 / 255.f, 0xB4 / 255.f, 0xFA / 255.f};
    const float c1[3] = {0xCB / 255.f, 0xA6 / 255.f, 0xF7 / 255.f};
    DWORD* px = (DWORD*)bits;
    const DWORD* gp = (const DWORD*)glyphBits;
    for (int y = 0; y < size; y++) {
        for (int x = 0; x < size; x++) {
            float t = (x + y) / (2.0f * (size - 1));
            float cov = ((gp[y * size + x] >> 8) & 0xFF) / 255.0f;
            float rgb[3];
            for (int i = 0; i < 3; i++) {
                float base = c0[i] + (c1[i] - c0[i]) * t;
                rgb[i] = base * cov;  // Premultiplied; clear where there is no glyph.
            }
            px[y * size + x] = ((DWORD)(cov * 255 + 0.5f) << 24) |
                               ((DWORD)(rgb[0] * 255 + 0.5f) << 16) |
                               ((DWORD)(rgb[1] * 255 + 0.5f) << 8) |
                               (DWORD)(rgb[2] * 255 + 0.5f);
        }
    }

    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO iconInfo = {};
    iconInfo.fIcon = TRUE;
    iconInfo.hbmColor = color;
    iconInfo.hbmMask = mask;
    HICON hIcon = mask ? CreateIconIndirect(&iconInfo) : nullptr;
    if (mask) DeleteObject(mask);
    DeleteObject(color);
    DeleteObject(glyph);
    return hIcon ? hIcon : CreateFallbackTrayIcon();
}

// Drawn at 4x and shrunk, so the icon is smooth at the size it is shown.
HICON CreatePowerTrayIcon(int planIndex) { return Crisp_ShrinkIcon(CreatePowerTrayIcon_Big(planIndex), 4); }

// ------------------------------------------------------------
// Tray icon handling
// ------------------------------------------------------------

void SetTrayIconRectSnapshot(const RECT& rect) {
    AcquireSRWLockExclusive(&g_trayStateLock);
    g_trayIconRect = rect;
    ReleaseSRWLockExclusive(&g_trayStateLock);
}

void SetTrayFallbackAreaSnapshot(const RECT* areas, int count) {
    AcquireSRWLockExclusive(&g_trayStateLock);

    g_trayFallbackAreaCount = 0;
    ZeroMemory(g_trayFallbackAreas, sizeof(g_trayFallbackAreas));

    if (areas && count > 0) {
        int copyCount = count;
        if (copyCount > static_cast<int>(ARRAYSIZE(g_trayFallbackAreas))) {
            copyCount = static_cast<int>(ARRAYSIZE(g_trayFallbackAreas));
        }

        for (int i = 0; i < copyCount; i++) {
            g_trayFallbackAreas[i] = areas[i];
        }

        g_trayFallbackAreaCount = copyCount;
    }

    ReleaseSRWLockExclusive(&g_trayStateLock);
}

RECT GetTrayIconRectSnapshot() {
    RECT rect = {};

    AcquireSRWLockShared(&g_trayStateLock);
    rect = g_trayIconRect;
    ReleaseSRWLockShared(&g_trayStateLock);

    return rect;
}

void GetTrayMouseStateSnapshot(
    RECT* rect,
    DWORD* lastMouseMoveTime,
    RECT* fallbackAreas,
    int* fallbackAreaCount
) {
    AcquireSRWLockShared(&g_trayStateLock);

    if (rect) {
        *rect = g_trayIconRect;
    }

    if (lastMouseMoveTime) {
        *lastMouseMoveTime = g_lastTrayMouseMoveTime;
    }

    if (fallbackAreaCount) {
        int copyCount = g_trayFallbackAreaCount;

        if (!fallbackAreas) {
            copyCount = 0;
        } else if (copyCount >
                   static_cast<int>(ARRAYSIZE(g_trayFallbackAreas))) {
            copyCount =
                static_cast<int>(ARRAYSIZE(g_trayFallbackAreas));
        }

        for (int i = 0; i < copyCount; i++) {
            fallbackAreas[i] = g_trayFallbackAreas[i];
        }

        *fallbackAreaCount = copyCount;
    }

    ReleaseSRWLockShared(&g_trayStateLock);
}

void SetLastTrayMouseMoveTime(DWORD value) {
    AcquireSRWLockExclusive(&g_trayStateLock);
    g_lastTrayMouseMoveTime = value;
    ReleaseSRWLockExclusive(&g_trayStateLock);
}

void RefreshTrayFallbackAreas() {
    RECT areas[2] = {};
    int count = 0;

    const PCWSTR classes[] = {
        L"NotifyIconOverflowWindow",
        L"TopLevelWindowForOverflowXamlIsland",
    };

    for (size_t i = 0; i < ARRAYSIZE(classes); i++) {
        HWND hwnd = FindWindowW(classes[i], nullptr);
        RECT rect = {};

        if (hwnd &&
            IsWindowVisible(hwnd) &&
            GetWindowRect(hwnd, &rect) &&
            !IsRectEmpty(&rect)) {
            areas[count++] = rect;

            if (count >= static_cast<int>(ARRAYSIZE(areas))) {
                break;
            }
        }
    }

    SetTrayFallbackAreaSnapshot(areas, count);
}

void RefreshTrayIconRect() {
    if (!g_hwnd) {
        return;
    }

    NOTIFYICONIDENTIFIER nii = {};
    nii.cbSize = sizeof(nii);
    nii.hWnd = g_hwnd;
    nii.uID = ID_TRAYICON;

    RECT rect = {};
    HRESULT hr = Shell_NotifyIconGetRect(&nii, &rect);
    if (FAILED(hr)) {
        SetRectEmpty(&rect);
        Wh_Log(L"Shell_NotifyIconGetRect failed. HRESULT: 0x%08X", hr);
    }

    SetTrayIconRectSnapshot(rect);
    RefreshTrayFallbackAreas();
}

void StartTrayRectRefreshTimer() {
    if (!g_hwnd) {
        return;
    }

    g_trayRectRefreshAttempts = 0;

    SetTimer(
        g_hwnd,
        TIMER_TRAY_RECT_REFRESH,
        TRAY_RECT_REFRESH_INTERVAL_MS,
        nullptr
    );

    Wh_Log(L"Tray icon rect refresh timer started.");
}

void UpdateTrayTooltip() {
    if (!g_hwnd) {
        return;
    }

    WCHAR tip[128] = {};
    StringCchPrintfW(
        tip,
        ARRAYSIZE(tip),
        L"Power plan: %s\nScroll to switch, right-click for the menu",
        GetPlanDisplayName(g_currentPlanIndex)
    );

    StringCchCopyW(g_nid.szTip, ARRAYSIZE(g_nid.szTip), tip);

    g_nid.uFlags = NIF_TIP | NIF_SHOWTIP;
    Shell_NotifyIconW(NIM_MODIFY, &g_nid);
}

void UpdateTrayIcon(bool refreshCurrentPlan = true) {
    if (!g_hwnd) {
        return;
    }

    if (refreshCurrentPlan) {
        g_currentPlanIndex = GetCurrentPowerPlanIndex();
        RememberActivePowerSchemeGuid();
    }

    HICON newIcon = CreatePowerTrayIcon(g_currentPlanIndex);
    if (!newIcon) {
        return;
    }

    HICON oldIcon = g_hIcon;
    g_hIcon = newIcon;

    g_nid.uFlags = NIF_ICON;
    g_nid.hIcon = g_hIcon;
    Shell_NotifyIconW(NIM_MODIFY, &g_nid);

    UpdateTrayTooltip();
    RefreshTrayIconRect();

    if (oldIcon) {
        DestroyIcon(oldIcon);
    }
}

void RefreshActivePowerPlanStatusIfChanged() {
    GUID activeGuid = {};

    if (!GetActivePowerSchemeGuid(&activeGuid)) {
        return;
    }

    if (g_hasLastSeenPowerSchemeGuid &&
        GuidEquals(activeGuid, g_lastSeenPowerSchemeGuid)) {
        return;
    }

    g_lastSeenPowerSchemeGuid = activeGuid;
    g_hasLastSeenPowerSchemeGuid = true;

    int newIndex = FindPlanIndexByGuid(activeGuid);

    // If an Ultimate Performance plan was created or activated outside this
    // mod, refresh detection before treating it as a custom power plan.
    if (newIndex < 0) {
        RefreshUltimatePerformanceAvailability();
        newIndex = FindPlanIndexByGuid(activeGuid);
    }

    if (newIndex < 0) {
        UpdateCustomPowerPlanNameFromGuid(activeGuid);
    }

    if (newIndex == g_currentPlanIndex) {
        if (newIndex < 0) {
            Wh_Log(
                L"Active power plan changed externally to custom power plan: %s",
                g_customPowerPlanName
            );
            UpdateTrayTooltip();
        }

        return;
    }

    g_currentPlanIndex = newIndex;

    if (IsValidPlanIndex(g_currentPlanIndex)) {
        Wh_Log(
            L"Active power plan changed externally to: %s",
            g_plans[g_currentPlanIndex].name
        );
    } else {
        Wh_Log(
            L"Active power plan changed externally to custom power plan: %s",
            g_customPowerPlanName
        );
    }

    UpdateTrayIcon(false);
}

bool AddTrayIcon() {
    if (!g_hwnd) {
        return false;
    }

    g_currentPlanIndex = GetCurrentPowerPlanIndex();

    if (!g_hIcon) {
        g_hIcon = CreatePowerTrayIcon(g_currentPlanIndex);
    }

    if (!g_hIcon) {
        Wh_Log(L"Failed to create tray icon.");
        return false;
    }

    ZeroMemory(&g_nid, sizeof(g_nid));

    g_nid.cbSize = sizeof(g_nid);
    g_nid.hWnd = g_hwnd;
    g_nid.uID = ID_TRAYICON;
    g_nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    g_nid.uCallbackMessage = WM_TRAYICON;
    g_nid.hIcon = g_hIcon;

    StringCchPrintfW(
        g_nid.szTip,
        ARRAYSIZE(g_nid.szTip),
        L"Power plan: %s\nScroll to switch, right-click for the menu",
        GetPlanDisplayName(g_currentPlanIndex)
    );

    BOOL result = Shell_NotifyIconW(NIM_ADD, &g_nid);

    if (result) {
        NOTIFYICONDATAW nidVer = {};
        nidVer.cbSize = sizeof(nidVer);
        nidVer.hWnd = g_hwnd;
        nidVer.uID = ID_TRAYICON;
        nidVer.uVersion = NOTIFYICON_VERSION_4;
        Shell_NotifyIconW(NIM_SETVERSION, &nidVer);

        Wh_Log(L"Power Options Button tray icon added.");
        RefreshTrayIconRect();
        StartTrayRectRefreshTimer();

        SetTimer(
            g_hwnd,
            TIMER_POST_START_ICON_SYNC,
            POST_START_ICON_SYNC_DELAY_MS,
            nullptr
        );

        Wh_Log(L"Post-start tray icon sync timer started.");

        RememberActivePowerSchemeGuid();

        SetTimer(
            g_hwnd,
            TIMER_ACTIVE_POWER_PLAN_REFRESH,
            ACTIVE_POWER_PLAN_REFRESH_INTERVAL_MS,
            nullptr
        );

        Wh_Log(L"Active power plan refresh timer started.");

    } else {
        Wh_Log(L"Failed to add tray icon. Error: %u", GetLastError());
    }

    return result != FALSE;
}

void RemoveTrayIcon() {
    if (!g_hwnd) {
        return;
    }

    NOTIFYICONDATAW nid = {};
    nid.cbSize = sizeof(nid);
    nid.hWnd = g_hwnd;
    nid.uID = ID_TRAYICON;

    Shell_NotifyIconW(NIM_DELETE, &nid);

    if (g_hIcon) {
        DestroyIcon(g_hIcon);
        g_hIcon = nullptr;
    }

    Wh_Log(L"Power Options Button tray icon removed.");
}

// ------------------------------------------------------------
// Mouse wheel over tray icon
// ------------------------------------------------------------

bool IsPointNearTrayIcon(POINT pt, const RECT& cachedRect) {
    if (IsRectEmpty(&cachedRect)) {
        return false;
    }

    return PtInRect(&cachedRect, pt) != FALSE;
}

bool IsPointInTrayFallbackAreas(
    POINT pt,
    const RECT* fallbackAreas,
    int fallbackAreaCount
) {
    if (!fallbackAreas || fallbackAreaCount <= 0) {
        return false;
    }

    for (int i = 0; i < fallbackAreaCount; i++) {
        if (PtInRect(&fallbackAreas[i], pt)) {
            return true;
        }
    }

    return false;
}

LRESULT CALLBACK LowLevelMouseProc(int nCode, WPARAM wParam, LPARAM lParam) {
    if (nCode == HC_ACTION && wParam == WM_MOUSEWHEEL) {
        const MSLLHOOKSTRUCT* ms =
            reinterpret_cast<const MSLLHOOKSTRUCT*>(lParam);

        short delta = static_cast<short>(HIWORD(ms->mouseData));
        int direction = (delta > 0) ? 1 : -1;
        DWORD now = GetTickCount();

        RECT trayRect = {};
        RECT fallbackAreas[2] = {};
        int fallbackAreaCount = 0;
        DWORD lastTrayMouseMoveTime = 0;
        GetTrayMouseStateSnapshot(
            &trayRect,
            &lastTrayMouseMoveTime,
            fallbackAreas,
            &fallbackAreaCount
        );

        BOOL inside = IsPointNearTrayIcon(ms->pt, trayRect);

        // Fallback for cases where Shell_NotifyIconGetRect can't resolve the
        // icon in the notification overflow flyout. The hook only checks
        // cached rectangles; it never calls WindowFromPoint or sends messages
        // to Explorer from inside the low-level callback.
        if (!inside &&
            IsRectEmpty(&trayRect) &&
            lastTrayMouseMoveTime != 0 &&
            now - lastTrayMouseMoveTime < 500 &&
            IsPointInTrayFallbackAreas(
                ms->pt,
                fallbackAreas,
                fallbackAreaCount)) {
            inside = TRUE;
        }

        if (inside && g_hwnd) {
            PostMessageW(
                g_hwnd,
                WM_TRAY_SCROLL,
                static_cast<WPARAM>(direction),
                0
            );

            return 1;
        }
    }

    return CallNextHookEx(g_mouseHook, nCode, wParam, lParam);
}

bool InstallMouseWheelHook() {
    if (g_mouseHook) {
        return true;
    }

    g_mouseHook = SetWindowsHookExW(
        WH_MOUSE_LL,
        LowLevelMouseProc,
        GetModuleHandleW(nullptr),
        0
    );

    if (!g_mouseHook) {
        Wh_Log(L"Failed to install mouse wheel hook. Error: %u", GetLastError());
        return false;
    }

    Wh_Log(
        L"Mouse wheel hook installed. HHOOK=0x%p, thread=%lu",
        g_mouseHook,
        GetCurrentThreadId()
    );

    return true;
}

void UninstallMouseWheelHook() {
    if (g_mouseHook) {
        UnhookWindowsHookEx(g_mouseHook);
        g_mouseHook = nullptr;
        Wh_Log(L"Mouse wheel hook uninstalled.");
    }
}

DWORD WINAPI MouseHookThreadProc(LPVOID) {
    MSG queueInitMessage = {};
    PeekMessageW(&queueInitMessage, nullptr, WM_USER, WM_USER, PM_NOREMOVE);

    if (!InstallMouseWheelHook()) {
        return 0;
    }

    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    UninstallMouseWheelHook();
    return 0;
}

bool StartMouseHookThread() {
    if (g_mouseHookThread) {
        return true;
    }

    g_mouseHookThread = CreateThread(
        nullptr,
        0,
        MouseHookThreadProc,
        nullptr,
        0,
        &g_mouseHookThreadId
    );

    if (!g_mouseHookThread) {
        Wh_Log(L"Failed to create dedicated mouse hook thread. Error: %u", GetLastError());
        g_mouseHookThreadId = 0;
        return false;
    }

    Wh_Log(L"Dedicated mouse hook thread created. ThreadId=%lu", g_mouseHookThreadId);
    return true;
}

void StopMouseHookThread() {
    if (!g_mouseHookThread) {
        g_mouseHookThreadId = 0;
        return;
    }

    if (g_mouseHookThreadId) {
        for (;;) {
            if (PostThreadMessageW(g_mouseHookThreadId, WM_QUIT, 0, 0)) {
                break;
            }

            DWORD waitResult = WaitForSingleObject(g_mouseHookThread, 10);
            if (waitResult == WAIT_OBJECT_0) {
                break;
            }

            if (waitResult == WAIT_FAILED) {
                Wh_Log(
                    L"Waiting for mouse hook thread before posting WM_QUIT failed. Error: %u",
                    GetLastError()
                );
                break;
            }
        }
    }

    DWORD waitResult = WaitForSingleObject(g_mouseHookThread, INFINITE);
    if (waitResult == WAIT_FAILED) {
        Wh_Log(
            L"Waiting for mouse hook thread shutdown failed. Error: %u",
            GetLastError()
        );
    }

    CloseHandle(g_mouseHookThread);
    g_mouseHookThread = nullptr;
    g_mouseHookThreadId = 0;
}

void CyclePowerPlan(int direction) {
    g_currentPlanIndex = GetCurrentPowerPlanIndex();

    int nextIndex = g_currentPlanIndex;

    for (int attempt = 0; attempt < g_planCount; attempt++) {
        nextIndex += direction;

        if (nextIndex >= g_planCount) {
            nextIndex = 0;
        } else if (nextIndex < 0) {
            nextIndex = g_planCount - 1;
        }

        if (IsPowerPlanAvailable(g_plans[nextIndex].guid)) {
            break;
        }
    }

    if (SetPowerPlanByIndex(nextIndex)) {
        UpdateTrayIcon();
    }
}

// ------------------------------------------------------------
// Context menu
// ------------------------------------------------------------

void ShowContextMenu() {
    if (!g_hwnd) {
        return;
    }

    g_currentPlanIndex = GetCurrentPowerPlanIndex();
    RefreshUltimatePerformanceAvailability();

    HMENU menu = CreatePopupMenu();
    if (!menu) {
        return;
    }

    for (int i = 0; i < g_planCount; i++) {
        UINT flags = MF_STRING;

        if (!IsPowerPlanAvailable(g_plans[i].guid)) {
            flags |= MF_GRAYED;
        }

        if (i == g_currentPlanIndex) {
            flags |= MF_CHECKED;
        }

        AppendMenuW(
            menu,
            flags,
            g_plans[i].menuId,
            g_plans[i].name
        );
    }

    if (!g_ultimateAvailable) {
        AppendMenuW(menu, MF_STRING, ID_MENU_CREATE_ULTIMATE, L"Create Ultimate Performance...");
    }

    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, ID_MENU_REFRESH, L"Refresh");
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, ID_MENU_OPEN_POWER, L"Open classic Power Options");
    AppendMenuW(menu, MF_STRING, ID_MENU_OPEN_SETTINGS, L"Open Windows power settings");
    AppendMenuW(menu, MF_STRING, ID_MENU_OPEN_WINDHAWK, L"Open Windhawk");

    POINT pt;
    GetCursorPos(&pt);

    SetForegroundWindow(g_hwnd);

    TrackPopupMenu(
        menu,
        TPM_RIGHTBUTTON,
        pt.x,
        pt.y,
        0,
        g_hwnd,
        nullptr
    );

    PostMessageW(g_hwnd, WM_NULL, 0, 0);
    DestroyMenu(menu);
}

// ------------------------------------------------------------
// Window procedure
// ------------------------------------------------------------

LRESULT CALLBACK HiddenWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (g_taskbarCreatedMessage && msg == g_taskbarCreatedMessage) {
        Wh_Log(L"TaskbarCreated received. Re-adding tray icon.");
        AddTrayIcon();
        UpdateTrayIcon();
        return 0;
    }

    switch (msg) {
    case WM_APP_CREATE_ULTIMATE_DONE: {
        g_createUltimateRunning = false;

        CreateUltimateResult* result =
            reinterpret_cast<CreateUltimateResult*>(lParam);

        bool success = false;

        if (result) {
            success = result->success;

            if (result->success && result->hasNewGuid) {
                g_ultimateAvailable = true;
                g_ultimateRuntimeGuid = result->newGuid;
                PersistUltimateRuntimeGuid(g_ultimateRuntimeGuid);

                WCHAR friendlyName[128] = {};
                if (ReadPowerSchemeFriendlyName(
                        g_ultimateRuntimeGuid,
                        friendlyName,
                        ARRAYSIZE(friendlyName)) &&
                    friendlyName[0]) {
                    StringCchCopyW(
                        g_ultimateRuntimeName,
                        ARRAYSIZE(g_ultimateRuntimeName),
                        friendlyName
                    );
                } else {
                    StringCchCopyW(
                        g_ultimateRuntimeName,
                        ARRAYSIZE(g_ultimateRuntimeName),
                        L"Ultimate Performance"
                    );
                }

                WCHAR guidText[64] = {};
                GuidToStringNoBraces(g_ultimateRuntimeGuid, guidText, ARRAYSIZE(guidText));

                Wh_Log(
                    L"Create Ultimate Performance worker captured new GUID. Name: %s, GUID: %s",
                    g_ultimateRuntimeName,
                    guidText
                );
            } else {
                RefreshUltimatePerformanceAvailability();
            }

            delete result;
        } else {
            RefreshUltimatePerformanceAvailability();
        }

        UpdateTrayIcon();

        Wh_Log(
            L"Create Ultimate Performance worker completed. Success=%d",
            success
        );

        return 0;
    }

    case WM_TIMER:
        if (wParam == TIMER_TRAY_RECT_REFRESH) {
            RefreshTrayIconRect();

            g_trayRectRefreshAttempts++;

            RECT trayRect = GetTrayIconRectSnapshot();
            if (!IsRectEmpty(&trayRect)) {
                KillTimer(hwnd, TIMER_TRAY_RECT_REFRESH);

                Wh_Log(
                    L"Tray icon rect detected after %d attempt(s): left=%ld top=%ld right=%ld bottom=%ld",
                    g_trayRectRefreshAttempts,
                    trayRect.left,
                    trayRect.top,
                    trayRect.right,
                    trayRect.bottom
                );

                return 0;
            }

            if (g_trayRectRefreshAttempts >= TRAY_RECT_REFRESH_MAX_ATTEMPTS) {
                KillTimer(hwnd, TIMER_TRAY_RECT_REFRESH);

                Wh_Log(L"Tray icon rect refresh timer stopped. Tray rect still empty.");

                return 0;
            }

            return 0;
        }

        if (wParam == TIMER_POST_START_ICON_SYNC) {
            KillTimer(hwnd, TIMER_POST_START_ICON_SYNC);

            Wh_Log(L"Post-start tray icon sync running.");

            UpdateTrayIcon();
            RefreshTrayIconRect();

            Wh_Log(L"Post-start tray icon sync completed.");

            return 0;
        }

        if (wParam == TIMER_ACTIVE_POWER_PLAN_REFRESH) {
            RefreshActivePowerPlanStatusIfChanged();
            RefreshTrayIconRect();
            return 0;
        }

        break;

    case WM_APP_POWERCFG_FALLBACK_DONE: {
        g_powercfgFallbackRunning = false;

        bool success = wParam != FALSE;
        int index = static_cast<int>(lParam);
        PCWSTR planName = IsValidPlanIndex(index) ? g_plans[index].name : L"(unknown)";

        if (success) {
            g_currentPlanIndex = GetCurrentPowerPlanIndex();
            UpdateTrayIcon();

            Wh_Log(
                L"powercfg fallback worker completed successfully for: %s",
                planName
            );
        } else {
            Wh_Log(
                L"powercfg fallback worker failed for: %s",
                planName
            );
        }

        return 0;
    }

    case WM_CREATE:
        g_hwnd = hwnd;
        Wh_Log(L"Hidden window created. HWND: 0x%p", hwnd);
        return 0;

    case WM_DESTROY:
        KillTimer(hwnd, TIMER_TRAY_RECT_REFRESH);
        KillTimer(hwnd, TIMER_POST_START_ICON_SYNC);
        KillTimer(hwnd, TIMER_ACTIVE_POWER_PLAN_REFRESH);
        RemoveTrayIcon();
        PostQuitMessage(0);
        return 0;

    case WM_TRAYICON: {
        UINT event = LOWORD(lParam);

        if (event == WM_RBUTTONUP || event == WM_CONTEXTMENU) {
            ShowContextMenu();
            return 0;
        }

        if (event == WM_LBUTTONUP || event == NIN_SELECT || event == NIN_KEYSELECT) {
            UpdateTrayIcon();
            return 0;
        }

        if (event == WM_MOUSEMOVE) {
            SetLastTrayMouseMoveTime(GetTickCount());
            RefreshTrayIconRect();
            return 0;
        }

        return 0;
    }

    case WM_TRAY_SCROLL: {
        DWORD now = GetTickCount();
        DWORD diff = now - g_lastScrollTime;

        int direction = static_cast<int>(wParam);

        if (diff > 150) {
            g_lastScrollTime = now;
            CyclePowerPlan(direction);
        }

        return 0;
    }

    case WM_COMMAND: {
        int id = LOWORD(wParam);

        for (int i = 0; i < g_planCount; i++) {
            if (id == g_plans[i].menuId) {
                if (SetPowerPlanByIndex(i)) {
                    UpdateTrayIcon();
                }
                return 0;
            }
        }

        switch (id) {
        case ID_MENU_CREATE_ULTIMATE:
            StartCreateUltimateWorker();
            return 0;

        case ID_MENU_REFRESH:
            Wh_Log(L"Manual refresh requested from tray menu.");
            RefreshUltimatePerformanceAvailability();
            UpdateTrayIcon();

            {
                PCWSTR currentName = GetPlanDisplayName(g_currentPlanIndex);

                Wh_Log(
                    L"Manual refresh completed. Current plan: %s",
                    currentName
                );
            }

            return 0;

        case ID_MENU_OPEN_POWER:
            OpenClassicPowerOptions();
            return 0;

        case ID_MENU_OPEN_SETTINGS:
            OpenModernPowerSettings();
            return 0;

        case ID_MENU_OPEN_WINDHAWK:
            OpenWindhawk();
            return 0;
        }

        return 0;
    }

    case WM_APP_EXIT:
        DestroyWindow(hwnd);
        return 0;
    }

    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// ------------------------------------------------------------
// UI thread
// ------------------------------------------------------------

DWORD WINAPI UiThreadProc(LPVOID) {
    g_taskbarCreatedMessage = RegisterWindowMessageW(L"TaskbarCreated");

    HINSTANCE hInstance = GetModuleHandleW(nullptr);

    WNDCLASSW wc = {};
    wc.lpfnWndProc = HiddenWndProc;
    wc.hInstance = hInstance;
    wc.lpszClassName = HIDDEN_WINDOW_CLASS;

    ATOM classAtom = RegisterClassW(&wc);
    if (!classAtom) {
        Wh_Log(L"RegisterClassW failed. Error: %u", GetLastError());
        return 0;
    }

    HWND hwnd = CreateWindowExW(
        0,
        HIDDEN_WINDOW_CLASS,
        L"Power Options Button",
        WS_OVERLAPPED,
        0,
        0,
        0,
        0,
        nullptr,
        nullptr,
        hInstance,
        nullptr
    );

    if (!hwnd) {
        Wh_Log(L"Failed to create hidden window. Error: %u", GetLastError());
        UnregisterClassW(HIDDEN_WINDOW_CLASS, hInstance);
        return 0;
    }

    g_hwnd = hwnd;

    RefreshUltimatePerformanceAvailability();
    g_currentPlanIndex = GetCurrentPowerPlanIndex();

    if (AddTrayIcon()) {
        RefreshTrayIconRect();
    } else {
        Wh_Log(L"AddTrayIcon returned false after CreateWindowExW.");
    }

    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    g_hwnd = nullptr;

    if (!UnregisterClassW(HIDDEN_WINDOW_CLASS, hInstance)) {
        Wh_Log(L"UnregisterClassW failed. Error: %u", GetLastError());
    }

    return 0;
}

// ------------------------------------------------------------
// Windhawk lifecycle
// ------------------------------------------------------------

// ---------------------------------------------------------------------------------------------
// Menu room: shared by Sheet and the tool mods' menu look.
// - Every popup menu window in this process is caught as it is created, title bar (system)
//   menus included, which never pass through TrackPopupMenu.
// - Menus that Windows draws get 2 px more frame on every side, so the hover has the same room
//   from the border as in Explorer's own desktop menu (4 px at the sides, 6 px top and bottom).
//   Menus with owner-drawn rows (Explorer) already have it and are left alone.
// - A submenu opens touching its parent, and while the pointer heads for an open submenu the
//   parent ignores it, so rows crossed on the way don't swap the submenu (released after a
//   short rest, so stopping on a row still opens that row).
// - A menu too tall for its monitor gets shorter rows while it is open, so the last item
//   shows without scroll arrows. Windows reads row spacing once per process, so the spacing is
//   reloaded (FlushMenuThemes) when such a menu opens and again when the menu closes.
// ---------------------------------------------------------------------------------------------
#include <algorithm>
#include <atomic>
#include <mutex>
#include <vector>
#include <commctrl.h>

namespace SeamlessMenuRoom {

constexpr UINT_PTR kRoomId = 0x6D55;
constexpr INT kRowMargin = 6;                  // row top and bottom margin of the menu look
constexpr INT kMinRowMargin = 2;
static const WCHAR* const kPadProp = L"SeamlessMenuRoomPad";
static const WCHAR* const kSizeProp = L"SeamlessMenuRoomSize";
static const WCHAR* const kSeqProp = L"SeamlessMenuRoomSeq";   // creation order of menu windows
constexpr UINT kAimHoldMs = 250;               // how long the pointer may rest before a held move counts

static std::atomic<INT> g_rowMargin{kRowMargin};
static HWINEVENTHOOK g_createHook = nullptr, g_menuHook = nullptr;
static VOID (*g_onCreate)(HWND) = nullptr;
using Flush_t = VOID(WINAPI*)();
static Flush_t g_flush = nullptr;
static thread_local HHOOK t_loopHook = nullptr;
static thread_local INT t_trackDepth = 0;
static thread_local BOOL t_menuMode = FALSE;
static std::atomic<ULONG> g_seq{0};
static thread_local HHOOK t_aimHook = nullptr;
static thread_local POINT t_apex = {LONG_MIN, LONG_MIN};
static thread_local MSG t_held = {};
static thread_local UINT_PTR t_aimTimer = 0;
static thread_local DWORD t_holdStart = 0;
constexpr DWORD kAimMaxMs = 700;               // a hold never lasts longer than this

// Row top and bottom margin to report for Menu part 27 / POPUPITEM, property 10000.
static INT RowMargin() { return g_rowMargin.load(); }

static UINT DpiOf(HWND h)
{
    UINT d = h ? GetDpiForWindow(h) : 0;
    if (!d) d = GetDpiForSystem();
    return d ? d : USER_DEFAULT_SCREEN_DPI;
}

static BOOL IsPopupMenuWindow(HWND h)
{
    WCHAR cls[16];
    return h && GetClassNameW(h, cls, ARRAYSIZE(cls)) && wcscmp(cls, L"#32768") == 0;
}

static BOOL HasOwnerDraw(HMENU m)
{
    INT n = GetMenuItemCount(m);
    for (INT i = 0; i < n; i++) {
        MENUITEMINFOW mii = {sizeof(mii), MIIM_FTYPE};
        if (GetMenuItemInfoW(m, i, TRUE, &mii) && (mii.fType & MFT_OWNERDRAW)) return TRUE;
    }
    return FALSE;
}

// The nearest visible menu window of this thread made before (parent) or after (child) h.
struct RelativeFind { HWND self; ULONG_PTR seq; BOOL child; HWND best; ULONG_PTR bestSeq; };
static BOOL CALLBACK FindRelative(HWND h, LPARAM l)
{
    auto* f = reinterpret_cast<RelativeFind*>(l);
    if (h == f->self || !IsWindowVisible(h) || !IsPopupMenuWindow(h)) return TRUE;
    ULONG_PTR s = (ULONG_PTR)GetPropW(h, kSeqProp);
    if (!s) return TRUE;
    BOOL better = f->child ? (s > f->seq && (!f->best || s < f->bestSeq))
                           : (s < f->seq && (!f->best || s > f->bestSeq));
    if (better) { f->best = h; f->bestSeq = s; }
    return TRUE;
}
static HWND RelativeMenu(HWND h, BOOL child)
{
    RelativeFind f = {h, (ULONG_PTR)GetPropW(h, kSeqProp), child, nullptr, 0};
    if (!f.seq) return nullptr;
    EnumThreadWindows(GetCurrentThreadId(), FindRelative, reinterpret_cast<LPARAM>(&f));
    return f.best;
}

// Pull a submenu in so it touches its parent (never pushes it further away or off screen).
static VOID SnapToParent(HWND h, WINDOWPOS* wp)
{
    HWND parent = RelativeMenu(h, FALSE);
    RECT pr;
    if (!parent || !GetWindowRect(parent, &pr)) return;
    INT cx = wp->cx;
    if ((wp->flags & SWP_NOSIZE) || cx <= 0) {
        RECT r;
        if (!GetWindowRect(h, &r)) return;
        cx = r.right - r.left;
    }
    LONG mid = (pr.left + pr.right) / 2;
    if (wp->x >= mid) {
        if (pr.right < wp->x) wp->x = pr.right;
    } else if (wp->x + cx <= mid) {
        if (pr.left - cx > wp->x) wp->x = pr.left - cx;
    }
}

static BOOL InTriangle(POINT p, POINT a, POINT b, POINT c)
{
    auto side = [](POINT o, POINT u, POINT v) {
        return (LONGLONG)(u.x - o.x) * (v.y - o.y) - (LONGLONG)(u.y - o.y) * (v.x - o.x);
    };
    LONGLONG d1 = side(p, a, b), d2 = side(p, b, c), d3 = side(p, c, a);
    BOOL neg = d1 < 0 || d2 < 0 || d3 < 0, pos = d1 > 0 || d2 > 0 || d3 > 0;
    return !(neg && pos);
}

static VOID DropHeld()
{
    if (t_aimTimer) KillTimer(nullptr, t_aimTimer);
    t_aimTimer = 0;
    t_held = {};
}

// The pointer rested: let the last held move through, from where it stopped. The timer has no
// callback (a pending one could outlive the mod's unload); AimProc sees its WM_TIMER.
static VOID AimRelease()
{
    MSG m = t_held;
    DropHeld();
    if (m.hwnd && IsWindow(m.hwnd)) {
        t_apex = m.pt;
        PostMessageW(m.hwnd, m.message, m.wParam, m.lParam);
    }
}

// TRUE: hold this move, the pointer is on its way to the open submenu.
static BOOL HoldForSubmenu(const MSG* m)
{
    POINT p = m->pt;
    HWND under = WindowFromPoint(p);
    HWND sub = nullptr;
    if (under && IsPopupMenuWindow(under) && GetWindowThreadProcessId(under, nullptr) == GetCurrentThreadId())
        sub = RelativeMenu(under, TRUE);
    RECT sr, pr;
    if (!sub || !GetWindowRect(sub, &sr) || !GetWindowRect(under, &pr) || t_apex.x == LONG_MIN ||
        (p.x == t_apex.x && p.y == t_apex.y)) {
        DropHeld();
        t_apex = p;
        return FALSE;
    }
    LONG edge = sr.left >= (pr.left + pr.right) / 2 ? sr.left : sr.right;
    INT slack = MulDiv(6, DpiOf(under), USER_DEFAULT_SCREEN_DPI);
    POINT b = {edge, sr.top - slack}, c = {edge, sr.bottom + slack};
    if (!InTriangle(p, t_apex, b, c)) {
        DropHeld();
        t_apex = p;
        return FALSE;
    }
    if (!t_held.hwnd) t_holdStart = GetTickCount();
    else if (GetTickCount() - t_holdStart > kAimMaxMs) {
        DropHeld();
        t_apex = p;
        return FALSE;
    }
    t_held = *m;
    if (t_aimTimer) KillTimer(nullptr, t_aimTimer);
    t_aimTimer = SetTimer(nullptr, 0, kAimHoldMs, nullptr);
    if (!t_aimTimer) { t_held = {}; t_apex = p; return FALSE; }
    return TRUE;
}

static LRESULT CALLBACK AimProc(INT code, WPARAM w, LPARAM l)
{
    if (code == MSGF_MENU && l) {
        auto* m = reinterpret_cast<MSG*>(l);
        if (m->message == WM_TIMER && !m->hwnd && t_aimTimer && m->wParam == t_aimTimer) {
            AimRelease();
            return TRUE;
        }
        if (m->message == WM_MOUSEMOVE || m->message == WM_NCMOUSEMOVE) {
            if (HoldForSubmenu(m)) return TRUE;
        } else if ((m->message >= WM_LBUTTONDOWN && m->message <= WM_MBUTTONDBLCLK) ||
                   (m->message >= WM_NCLBUTTONDOWN && m->message <= WM_NCMBUTTONDBLCLK) ||
                   m->message == WM_KEYDOWN) {
            DropHeld();
            t_apex = {LONG_MIN, LONG_MIN};
        }
    }
    return CallNextHookEx(nullptr, code, w, l);
}

// Open and close motion, the same as the Bench menu: 160 ms ease-out in, 120 ms
// ease-in out, an 8 px rise (10 px for slide only), from the shared "All mods" motion settings.
// Only the first menu of a session moves; submenus appear at once, as in the Workshop.
static const WCHAR* const kMotionProp = L"SeamlessMenuMotion";   // style + 1 | scale percent << 8
static const WCHAR* const kBaseYProp = L"SeamlessMenuMotionY";
static thread_local BOOL t_closing = FALSE;
static LONG RoundUp(FLOAT v) { return (LONG)(v + 0.5f); }   // values here are never negative

static BOOL ReadMotion(INT& style, FLOAT& scale)
{
    style = 0;
    scale = 1.0f;
    BOOL anim = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &anim, 0);
    if (!anim) return FALSE;
    HKEY key = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_READ, &key) != ERROR_SUCCESS)
        return TRUE;
    BOOL on = TRUE;
    DWORD en = 1, sz = sizeof(en);
    if (RegQueryValueExW(key, L"Enabled", nullptr, nullptr, (BYTE*)&en, &sz) == ERROR_SUCCESS && en == 0) on = FALSE;
    WCHAR buf[32] = {};
    DWORD type = 0;
    sz = sizeof(buf) - sizeof(WCHAR);
    if (RegQueryValueExW(key, L"Style", nullptr, &type, (BYTE*)buf, &sz) == ERROR_SUCCESS && type == REG_SZ)
        style = !wcscmp(buf, L"fade") ? 1 : !wcscmp(buf, L"pop") ? 2 : !wcscmp(buf, L"slide") ? 3 : 0;
    ZeroMemory(buf, sizeof(buf));
    sz = sizeof(buf) - sizeof(WCHAR);
    type = 0;
    if (RegQueryValueExW(key, L"Speed", nullptr, &type, (BYTE*)buf, &sz) == ERROR_SUCCESS) {
        if (type == REG_SZ)
            scale = !wcscmp(buf, L"veryQuick") ? 0.5f : !wcscmp(buf, L"quick") ? 0.75f
                  : !wcscmp(buf, L"relaxed") ? 1.5f : !wcscmp(buf, L"slow") ? 2.0f : 1.0f;
        else if (type == REG_DWORD && sz >= sizeof(DWORD)) {
            DWORD pct = *(DWORD*)buf;
            if (pct >= 25 && pct <= 400) scale = pct / 100.0f;
        }
    }
    RegCloseKey(key);
    return on;
}

// Windows' own menu slide would fight ours: drop it while our motion is on.
static UINT TrackFlags(UINT f)
{
    INT style; FLOAT scale;
    return ReadMotion(style, scale) ? (f | TPM_NOANIMATION) : f;
}

static INT MotionRise(HWND h, INT style)
{
    return (style == 0 || style == 3) ? MulDiv(style == 3 ? 10 : 8, DpiOf(h), USER_DEFAULT_SCREEN_DPI) : 0;
}

struct MotionRun { HWND h; INT style; FLOAT scale; INT baseY; INT rise; };

// Steps the open from a worker so the menu loop never waits on it.
static DWORD WINAPI OpenMotion(LPVOID p)
{
    MotionRun a = *static_cast<MotionRun*>(p);
    delete static_cast<MotionRun*>(p);
    for (INT i = 0; i < 25 && IsWindow(a.h) && !IsWindowVisible(a.h); i++) Sleep(4);
    FLOAT dur = std::max(30.0f, 160.0f * a.scale);
    ULONGLONG t0 = GetTickCount64();
    while (IsWindow(a.h) && GetPropW(a.h, kMotionProp)) {   // the close removes the prop and takes over
        FLOAT t = std::min(1.0f, (GetTickCount64() - t0) / dur);
        FLOAT pr = 1.0f - (1.0f - t) * (1.0f - t);
        if (a.style != 3) SetLayeredWindowAttributes(a.h, 0, (BYTE)RoundUp(255.0f * pr), LWA_ALPHA);
        RECT rc;
        if (a.rise && GetWindowRect(a.h, &rc)) {
            INT y = a.baseY + (INT)RoundUp((1.0f - pr) * a.rise);
            if (rc.top != y)
                SetWindowPos(a.h, nullptr, rc.left, y, 0, 0,
                             SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_ASYNCWINDOWPOS);
        }
        if (t >= 1.0f) break;
        Sleep(12);
    }
    return 0;
}

// Before Windows shows a first-level menu: start it see-through and a little low, then run the open.
static VOID StartOpen(HWND h, WINDOWPOS* wp)
{
    INT style; FLOAT scale;
    if (!ReadMotion(style, scale) || RelativeMenu(h, FALSE)) return;
    RECT cur;
    GetWindowRect(h, &cur);
    INT baseY = (wp->flags & SWP_NOMOVE) ? cur.top : wp->y;
    INT rise = (wp->flags & SWP_NOMOVE) ? 0 : MotionRise(h, style);
    if (style != 3) {
        LONG_PTR ex = GetWindowLongPtrW(h, GWL_EXSTYLE);
        if (!(ex & WS_EX_LAYERED)) SetWindowLongPtrW(h, GWL_EXSTYLE, ex | WS_EX_LAYERED);
        SetLayeredWindowAttributes(h, 0, 0, LWA_ALPHA);
    }
    wp->y = baseY + rise;
    SetPropW(h, kMotionProp, (HANDLE)(ULONG_PTR)((style + 1) | ((INT)RoundUp(scale * 100) << 8)));
    SetPropW(h, kBaseYProp, (HANDLE)(LONG_PTR)baseY);
    auto* run = new MotionRun{h, style, scale, baseY, rise};
    HANDLE th = CreateThread(nullptr, 0, OpenMotion, run, 0, nullptr);
    if (th) CloseHandle(th);
    else {
        delete run;
        if (style != 3) SetLayeredWindowAttributes(h, 0, 255, LWA_ALPHA);
        wp->y = baseY;
    }
}

// Before Windows hides a first-level menu: play the close while it is still on screen.
static VOID RunClose(HWND h)
{
    ULONG_PTR m = (ULONG_PTR)GetPropW(h, kMotionProp);
    if (!m || t_closing || !IsWindowVisible(h)) return;
    RemovePropW(h, kMotionProp);   // stops the open worker
    t_closing = TRUE;
    INT style = (INT)(m & 0xFF) - 1;
    FLOAT scale = (FLOAT)(m >> 8) / 100.0f;
    INT baseY = (INT)(LONG_PTR)GetPropW(h, kBaseYProp);
    INT rise = MotionRise(h, style);
    BYTE startAlpha = 255;
    if (style != 3) {
        DWORD flags = 0;
        if (!GetLayeredWindowAttributes(h, nullptr, &startAlpha, &flags) || !(flags & LWA_ALPHA)) startAlpha = 255;
    }
    FLOAT from = style != 3 ? startAlpha / 255.0f : 1.0f;
    FLOAT dur = std::max(30.0f, 120.0f * scale) * from;
    ULONGLONG t0 = GetTickCount64();
    for (;;) {
        FLOAT t = dur > 0 ? std::min(1.0f, (GetTickCount64() - t0) / dur) : 1.0f;
        FLOAT pr = from * (1.0f - t * t);
        if (style != 3) SetLayeredWindowAttributes(h, 0, (BYTE)RoundUp(255.0f * pr), LWA_ALPHA);
        RECT rc;
        if (rise && GetWindowRect(h, &rc)) {
            INT y = baseY + (INT)RoundUp((1.0f - pr) * rise);
            if (rc.top != y) SetWindowPos(h, nullptr, rc.left, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        }
        if (t >= 1.0f) break;
        Sleep(10);
    }
    t_closing = FALSE;
}

static LRESULT CALLBACK RoomProc(HWND h, UINT msg, WPARAM w, LPARAM l, UINT_PTR, DWORD_PTR)
{
    if (msg == WM_WINDOWPOSCHANGING && l) {
        auto* wp = reinterpret_cast<WINDOWPOS*>(l);
        // Grow only the size Windows asks for, never a size this proc already produced.
        if (!(wp->flags & SWP_NOSIZE) && wp->cx > 0 && wp->cy > 0 &&
            (DWORD)MAKELONG(wp->cx, wp->cy) != (DWORD)(ULONG_PTR)GetPropW(h, kSizeProp)) {
            HMENU m = (HMENU)SendMessageW(h, MN_GETHMENU, 0, 0);
            INT pad = (m && !HasOwnerDraw(m)) ? MulDiv(2, DpiOf(h), USER_DEFAULT_SCREEN_DPI) : 0;
            SetPropW(h, kPadProp, (HANDLE)(INT_PTR)pad);
            if (pad) {
                wp->cx += 2 * pad;
                wp->cy += 2 * pad;
                if (!(wp->flags & SWP_NOMOVE)) {
                    RECT r = {wp->x, wp->y, wp->x + wp->cx, wp->y + wp->cy};
                    MONITORINFO mi = {sizeof(mi)};
                    if (GetMonitorInfoW(MonitorFromRect(&r, MONITOR_DEFAULTTONEAREST), &mi)) {
                        if (r.right > mi.rcMonitor.right) wp->x = std::max(mi.rcMonitor.left, wp->x - (r.right - mi.rcMonitor.right));
                        if (r.bottom > mi.rcMonitor.bottom) wp->y = std::max(mi.rcMonitor.top, wp->y - (r.bottom - mi.rcMonitor.bottom));
                    }
                }
            }
            SetPropW(h, kSizeProp, (HANDLE)(ULONG_PTR)(DWORD)MAKELONG(wp->cx, wp->cy));
        }
        if (!(wp->flags & SWP_NOMOVE)) SnapToParent(h, wp);
        if ((wp->flags & SWP_SHOWWINDOW) && !IsWindowVisible(h)) StartOpen(h, wp);
        else if (wp->flags & SWP_HIDEWINDOW) RunClose(h);
    }
    if (msg == WM_NCDESTROY) {
        RemovePropW(h, kPadProp);
        RemovePropW(h, kSizeProp);
        RemovePropW(h, kSeqProp);
        RemovePropW(h, kMotionProp);
        RemovePropW(h, kBaseYProp);
        RemoveWindowSubclass(h, RoomProc, kRoomId);
        return DefSubclassProc(h, msg, w, l);
    }
    LRESULT result = DefSubclassProc(h, msg, w, l);
    if (msg == WM_NCCALCSIZE && l) {
        INT pad = (INT)(INT_PTR)GetPropW(h, kPadProp);
        if (pad > 0) InflateRect(reinterpret_cast<RECT*>(l), -pad, -pad);
    }
    return result;
}

static VOID ResetRows()
{
    if (g_rowMargin.exchange(kRowMargin) != kRowMargin && g_flush) g_flush();
}

// Picks the largest row margin (6 down to 2) at which the whole menu fits its monitor.
static VOID FitMenu(HMENU m, HWND owner)
{
    if (!m || !g_flush || HasOwnerDraw(m)) return;
    INT rows = 0, seps = 0, n = GetMenuItemCount(m);
    for (INT i = 0; i < n; i++) {
        MENUITEMINFOW mii = {sizeof(mii), MIIM_FTYPE};
        if (!GetMenuItemInfoW(m, i, TRUE, &mii)) continue;
        (mii.fType & MFT_SEPARATOR) ? seps++ : rows++;
    }
    MONITORINFO mi = {sizeof(mi)};
    if (!rows || !GetMonitorInfoW(MonitorFromWindow(owner, MONITOR_DEFAULTTONEAREST), &mi)) return;
    UINT dpi = DpiOf(owner);
    auto px = [dpi](INT v) { return MulDiv(v, dpi, USER_DEFAULT_SCREEN_DPI); };
    INT avail = mi.rcWork.bottom - mi.rcWork.top - px(8);
    INT pick = kRowMargin;
    for (; pick > kMinRowMargin; pick--) {
        INT cut = px(2 * (kRowMargin - pick));   // rows measure 29 px and separators 17 px at margin 6
        if (rows * (px(29) - cut) + seps * (px(17) - cut) + px(10) <= avail) break;
    }
    if (pick < g_rowMargin.load()) {
        g_rowMargin = pick;
        g_flush();
    }
}

static LRESULT CALLBACK LoopProc(INT code, WPARAM w, LPARAM l)
{
    if (code == HC_ACTION && l) {
        auto* c = reinterpret_cast<CWPSTRUCT*>(l);
        if (c->message == WM_INITMENUPOPUP) FitMenu((HMENU)c->wParam, c->hwnd);
        else if (c->message == WM_EXITMENULOOP) ResetRows();
    }
    return CallNextHookEx(nullptr, code, w, l);
}
// Every live loop hook, so Uninit can remove the ones other threads still hold.
static std::mutex g_hooksLock;
static std::vector<HHOOK> g_hooks;
static VOID SyncLoopHook()
{
    BOOL want = t_trackDepth > 0 || t_menuMode;
    if (want && !t_loopHook) {
        t_loopHook = SetWindowsHookExW(WH_CALLWNDPROC, LoopProc, nullptr, GetCurrentThreadId());
        if (t_loopHook) { std::lock_guard<std::mutex> g(g_hooksLock); g_hooks.push_back(t_loopHook); }
    } else if (!want && t_loopHook) {
        {
            std::lock_guard<std::mutex> g(g_hooksLock);
            auto it = std::find(g_hooks.begin(), g_hooks.end(), t_loopHook);
            if (it != g_hooks.end()) { g_hooks.erase(it); UnhookWindowsHookEx(t_loopHook); }
        }
        t_loopHook = nullptr;
        ResetRows();
    }
    if (want && !t_aimHook) {
        t_apex = {LONG_MIN, LONG_MIN};
        t_aimHook = SetWindowsHookExW(WH_MSGFILTER, AimProc, nullptr, GetCurrentThreadId());
        if (t_aimHook) { std::lock_guard<std::mutex> g(g_hooksLock); g_hooks.push_back(t_aimHook); }
    } else if (!want && t_aimHook) {
        {
            std::lock_guard<std::mutex> g(g_hooksLock);
            auto it = std::find(g_hooks.begin(), g_hooks.end(), t_aimHook);
            if (it != g_hooks.end()) { g_hooks.erase(it); UnhookWindowsHookEx(t_aimHook); }
        }
        t_aimHook = nullptr;
        DropHeld();
    }
}

// Wrap TrackPopupMenu(Ex) with these (menu-bar menus are covered by the menu events).
static VOID BeginTrack() { t_trackDepth++; SyncLoopHook(); }
static VOID EndTrack() { if (t_trackDepth > 0) t_trackDepth--; SyncLoopHook(); }

static VOID CALLBACK OnEvent(HWINEVENTHOOK, DWORD ev, HWND h, LONG obj, LONG child, DWORD, DWORD)
{
    if (ev == EVENT_OBJECT_CREATE) {
        if (obj != OBJID_WINDOW || child != CHILDID_SELF || !IsPopupMenuWindow(h) ||
            GetWindowThreadProcessId(h, nullptr) != GetCurrentThreadId())
            return;
        SetPropW(h, kSeqProp, (HANDLE)(ULONG_PTR)++g_seq);
        if (g_onCreate) g_onCreate(h);
        SetWindowSubclass(h, RoomProc, kRoomId, 0);
    } else if (ev == EVENT_SYSTEM_MENUSTART) {
        t_menuMode = TRUE;
        SyncLoopHook();
    } else if (ev == EVENT_SYSTEM_MENUEND) {
        t_menuMode = FALSE;
        SyncLoopHook();
    }
}

// onCreate (optional) runs for each new popup menu window, on its own thread, after creation.
static VOID Init(VOID (*onCreate)(HWND))
{
    g_onCreate = onCreate;
    HMODULE ux = GetModuleHandleW(L"uxtheme.dll");
    if (!ux) ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    g_flush = ux ? (Flush_t)GetProcAddress(ux, MAKEINTRESOURCEA(136)) : nullptr;
    HMODULE self = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       reinterpret_cast<LPCWSTR>(&OnEvent), &self);
    DWORD pid = GetCurrentProcessId();
    g_createHook = SetWinEventHook(EVENT_OBJECT_CREATE, EVENT_OBJECT_CREATE, self, OnEvent, pid, 0, WINEVENT_INCONTEXT);
    g_menuHook = SetWinEventHook(EVENT_SYSTEM_MENUSTART, EVENT_SYSTEM_MENUEND, self, OnEvent, pid, 0, WINEVENT_INCONTEXT);
}

static VOID Uninit()
{
    for (HWINEVENTHOOK* hk : {&g_createHook, &g_menuHook})
        if (*hk) { UnhookWinEvent(*hk); *hk = nullptr; }
    {
        std::lock_guard<std::mutex> g(g_hooksLock);
        for (HHOOK hk : g_hooks) UnhookWindowsHookEx(hk);
        g_hooks.clear();
    }
    ResetRows();
}

}  // namespace SeamlessMenuRoom
// ---------------------------------------------------------------------------------------------

// ---------------------------------------------------------------------------------------------
// Seamless menu look for this mod's own menus.
// Windhawk runs tool mods in their own process, where Sheet cannot reach, so the
// menus this mod shows get the same look here: blurred Catppuccin Mocha body, rounded corners,
// roomy rows, separators that run to the border, the blue to mauve hover pill, and
// submenus that open beside their parent with a small gap. Only this process is touched.
// ---------------------------------------------------------------------------------------------
#include <d2d1.h>
#include <dwmapi.h>
#include <uxtheme.h>
#include <vssym32.h>
#include <commctrl.h>

// ---------------------------------------------------------------------------------------------
// Menu pill: the one hover look for every menu row, the same pill Stash
// draws: a soft blue to mauve fill (16 %) and a 1 px blue to mauve ring (80 %), radius 8.
// Drawn at the row's real size each time, because a stretched nine-grid can't hold a gradient.
// ---------------------------------------------------------------------------------------------
namespace SeamlessMenuPill {

static BOOL Draw(ID2D1Factory* factory, HDC hdc, const RECT& r, UINT dpi)
{
    INT w = r.right - r.left, h = r.bottom - r.top;
    if (!factory || !hdc || w <= 2 || h <= 2) return FALSE;
    HDC dc = CreateCompatibleDC(hdc);
    if (!dc) return FALSE;
    BITMAPINFO bmi = {};
    bmi.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB};
    VOID* bits = nullptr;
    HBITMAP bmp = CreateDIBSection(dc, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!bmp) { DeleteDC(dc); return FALSE; }
    HGDIOBJ old = SelectObject(dc, bmp);
    auto props = D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_SOFTWARE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED), 0, 0,
        D2D1_RENDER_TARGET_USAGE_GDI_COMPATIBLE, D2D1_FEATURE_LEVEL_DEFAULT);
    ID2D1DCRenderTarget* rt = nullptr;
    RECT rc = {0, 0, w, h};
    BOOL ok = FALSE;
    if (SUCCEEDED(factory->CreateDCRenderTarget(&props, &rt)) && SUCCEEDED(rt->BindDC(dc, &rc))) {
        FLOAT s = (dpi ? dpi : USER_DEFAULT_SCREEN_DPI) / (FLOAT)USER_DEFAULT_SCREEN_DPI;
        FLOAT ringW = s < 1.5f ? 1.f : 2.f;
        FLOAT rad = std::min(8.f * s, std::min((FLOAT)w, (FLOAT)h) / 2.f);
        D2D1_ROUNDED_RECT rr = {{ringW / 2, ringW / 2, w - ringW / 2, h - ringW / 2}, rad, rad};
        auto gradient = [&](FLOAT a) {
            ID2D1LinearGradientBrush* brush = nullptr;
            ID2D1GradientStopCollection* stops = nullptr;
            D2D1_GRADIENT_STOP st[2] = {{0.f, {137 / 255.f, 180 / 255.f, 250 / 255.f, a}},
                                        {1.f, {203 / 255.f, 166 / 255.f, 247 / 255.f, a}}};
            if (SUCCEEDED(rt->CreateGradientStopCollection(st, 2, &stops)))
                rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties({0, 0}, {(FLOAT)w, (FLOAT)h}),
                                              stops, &brush);
            if (stops) stops->Release();
            return brush;
        };
        rt->BeginDraw();
        rt->Clear({0, 0, 0, 0});
        ID2D1LinearGradientBrush* fill = gradient(0.08f);
        ID2D1LinearGradientBrush* ring = gradient(0.75f);
        if (fill) rt->FillRoundedRectangle(&rr, fill);
        if (ring) rt->DrawRoundedRectangle(&rr, ring, ringW);
        ok = SUCCEEDED(rt->EndDraw()) && fill && ring;
        if (fill) fill->Release();
        if (ring) ring->Release();
    }
    if (rt) rt->Release();
    if (ok) {
        BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        ok = GdiAlphaBlend(hdc, r.left, r.top, w, h, dc, 0, 0, w, h, bf);
    }
    SelectObject(dc, old);
    DeleteObject(bmp);
    DeleteDC(dc);
    return ok;
}

}  // namespace SeamlessMenuPill

namespace SeamlessMenuSkin {

constexpr COLORREF kMenuTint = 0xA01B1111;        // Sheet "MenuBlur" A011111B
constexpr UINT_PTR kSubclassId = 0x6D54;
constexpr UINT kAccentAcrylic = 4, kWcaAccentPolicy = 19;

struct AccentPolicy { DWORD state, flags, color, animation; };
struct CompositionData { DWORD attrib; PVOID data; SIZE_T size; };
using SetWca_t = BOOL(WINAPI*)(HWND, CompositionData*);
using GetThemeClass_t = HRESULT(WINAPI*)(HTHEME, LPWSTR, INT);

static ID2D1Factory* g_factory = nullptr;
static HDC g_hoverDC = nullptr, g_sepDC = nullptr;
static UINT g_edgesMsg = 0;

static decltype(&DrawThemeBackground) DrawThemeBackground_orig = nullptr;
static decltype(&DrawThemeBackgroundEx) DrawThemeBackgroundEx_orig = nullptr;
static decltype(&GetThemeColor) GetThemeColor_orig = nullptr;
static decltype(&GetThemeMargins) GetThemeMargins_orig = nullptr;
static decltype(&GetThemeFont) GetThemeFont_orig = nullptr;
static decltype(&DwmSetWindowAttribute) DwmSetWindowAttribute_orig = nullptr;
static decltype(&TrackPopupMenu) TrackPopupMenu_orig = nullptr;
static decltype(&TrackPopupMenuEx) TrackPopupMenuEx_orig = nullptr;

static UINT Dpi() { UINT d = GetDpiForSystem(); return d ? d : USER_DEFAULT_SCREEN_DPI; }

static BOOL IsMenuWindow(HWND hWnd)
{
    WCHAR cls[16];
    return hWnd && GetClassNameW(hWnd, cls, ARRAYSIZE(cls)) && wcscmp(cls, L"#32768") == 0;
}

static BOOL IsMenuTheme(HTHEME hTheme)
{
    static auto getClass = (GetThemeClass_t)GetProcAddress(GetModuleHandleW(L"uxtheme.dll"), MAKEINTRESOURCEA(74));
    WCHAR buf[64] = {};
    return getClass && SUCCEEDED(getClass(hTheme, buf, ARRAYSIZE(buf))) && wcscmp(buf, L"Menu") == 0;
}

static D2D1_COLOR_F Argb(BYTE a, BYTE r, BYTE g, BYTE b) { return {r / 255.f, g / 255.f, b / 255.f, a / 255.f}; }

// A small premultiplied 32-bit bitmap drawn once with Direct2D and stretched as a nine-grid.
static HDC MakeCache(INT w, INT h, BOOL separator)
{
    if (!g_factory) return nullptr;
    HDC dc = CreateCompatibleDC(nullptr);
    if (!dc) return nullptr;
    BITMAPINFO bmi = {};
    bmi.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB};
    VOID* bits = nullptr;
    HBITMAP bmp = CreateDIBSection(dc, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!bmp) { DeleteDC(dc); return nullptr; }
    SelectObject(dc, bmp);
    auto props = D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_SOFTWARE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED), 0, 0,
        D2D1_RENDER_TARGET_USAGE_GDI_COMPATIBLE, D2D1_FEATURE_LEVEL_DEFAULT);
    ID2D1DCRenderTarget* rt = nullptr;
    RECT rc = {0, 0, w, h};
    if (FAILED(g_factory->CreateDCRenderTarget(&props, &rt)) || FAILED(rt->BindDC(dc, &rc))) {
        if (rt) rt->Release();
        DeleteDC(dc); DeleteObject(bmp);
        return nullptr;
    }
    ID2D1SolidColorBrush *a = nullptr, *b = nullptr;
    rt->BeginDraw();
    if (separator) {
        rt->CreateSolidColorBrush(Argb(255, 69, 71, 90), &a);
        if (a) rt->DrawLine({0, h / 2.f}, {(FLOAT)w, h / 2.f}, a);
    } else {
        auto r = D2D1::RoundedRect(D2D1::RectF(0.5f, 0.5f, w - 0.5f, h - 0.5f), 6.f, 6.f);
        rt->CreateSolidColorBrush(Argb(190, 69, 71, 90), &a);
        rt->CreateSolidColorBrush(Argb(255, 137, 180, 250), &b);
        if (a) rt->FillRoundedRectangle(&r, a);
        if (b) rt->DrawRoundedRectangle(&r, b, 1.f);
    }
    HRESULT hr = rt->EndDraw();
    if (a) a->Release();
    if (b) b->Release();
    rt->Release();
    if (FAILED(hr)) { DeleteDC(dc); DeleteObject(bmp); return nullptr; }
    return dc;
}

static VOID Blend(HDC dst, INT x, INT y, INT w, INT h, HDC src, INT sx, INT sy, INT sw, INT sh)
{
    if (w <= 0 || h <= 0 || sw <= 0 || sh <= 0) return;
    BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
    GdiAlphaBlend(dst, x, y, w, h, src, sx, sy, sw, sh, bf);
}

static VOID NineGrid(HDC hdc, HDC src, const RECT* d, INT l, INT t, INT r, INT b)
{
    BITMAP bm = {};
    GetObject(GetCurrentObject(src, OBJ_BITMAP), sizeof(bm), &bm);
    INT sw = bm.bmWidth, sh = bm.bmHeight, dw = d->right - d->left, dh = d->bottom - d->top;
    l = std::min(l, dw); r = std::min(r, dw - l); t = std::min(t, dh); b = std::min(b, dh - t);
    if (l + r >= sw || t + b >= sh) { Blend(hdc, d->left, d->top, dw, dh, src, 0, 0, sw, sh); return; }
    INT cw = dw - l - r, ch = dh - t - b, scw = sw - l - r, sch = sh - t - b;
    Blend(hdc, d->left + l, d->top + t, cw, ch, src, l, t, scw, sch);
    Blend(hdc, d->left, d->top, l, t, src, 0, 0, l, t);
    Blend(hdc, d->left + l, d->top, cw, t, src, l, 0, scw, t);
    Blend(hdc, d->right - r, d->top, r, t, src, sw - r, 0, r, t);
    Blend(hdc, d->left, d->top + t, l, ch, src, 0, t, l, sch);
    Blend(hdc, d->right - r, d->top + t, r, ch, src, sw - r, t, r, sch);
    Blend(hdc, d->left, d->bottom - b, l, b, src, 0, sh - b, l, b);
    Blend(hdc, d->left + l, d->bottom - b, cw, b, src, l, sh - b, scw, b);
    Blend(hdc, d->right - r, d->bottom - b, r, b, src, sw - r, sh - b, r, b);
}

static VOID ApplyEffects(HWND hWnd)
{
    static auto setWca = (SetWca_t)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    BOOL dark = TRUE;
    DwmSetWindowAttribute(hWnd, DWMWA_USE_IMMERSIVE_DARK_MODE, &dark, sizeof(dark));
    DWM_BLURBEHIND bb = {DWM_BB_ENABLE | DWM_BB_BLURREGION | DWM_BB_TRANSITIONONMAXIMIZED, TRUE, CreateRectRgn(0, 0, -1, -1), TRUE};
    DwmEnableBlurBehindWindow(hWnd, &bb);
    DeleteObject(bb.hRgnBlur);
    AccentPolicy ap = {kAccentAcrylic, 0, kMenuTint, 0};
    CompositionData data = {kWcaAccentPolicy, &ap, sizeof(ap)};
    if (setWca) setWca(hWnd, &data);
    UINT corner = DWMWCP_ROUND;
    DwmSetWindowAttribute(hWnd, DWMWA_WINDOW_CORNER_PREFERENCE, &corner, sizeof(corner));
}

// Separator lines stop at the client edge; copy each one across the thin menu frame so it
// meets the border.
static BOOL IsSeparatorPixel(COLORREF c)
{
    return abs(GetRValue(c) - 69) <= 8 && abs(GetGValue(c) - 71) <= 8 && abs(GetBValue(c) - 90) <= 8;
}
static VOID PaintSeparatorEdges(HWND hWnd)
{
    if (!g_sepDC || !IsWindowVisible(hWnd)) return;
    HMENU hMenu = (HMENU)SendMessageW(hWnd, MN_GETHMENU, 0, 0);
    if (!hMenu) return;
    RECT wr, cr;
    GetWindowRect(hWnd, &wr);
    GetClientRect(hWnd, &cr);
    POINT org = {0, 0};
    ClientToScreen(hWnd, &org);
    INT cl = org.x - wr.left, cw = cr.right, winW = wr.right - wr.left;
    if (cl <= 0 || cw <= 0) return;
    HDC wdc = GetWindowDC(hWnd);
    if (!wdc) return;
    INT count = GetMenuItemCount(hMenu);
    for (INT i = 0; i < count; i++) {
        MENUITEMINFOW mii = {sizeof(mii), MIIM_FTYPE};
        if (!GetMenuItemInfoW(hMenu, i, TRUE, &mii) || !(mii.fType & MFT_SEPARATOR)) continue;
        RECT ir;
        if (!GetMenuItemRect(hWnd, hMenu, i, &ir)) continue;
        for (INT y = ir.top - wr.top; y < ir.bottom - wr.top; y++) {
            if (!IsSeparatorPixel(GetPixel(wdc, cl, y)) || !IsSeparatorPixel(GetPixel(wdc, cl + cw - 1, y))) continue;
            RECT left = {0, y - 2, cl, y + 3}, right = {cl + cw, y - 2, winW, y + 3};
            NineGrid(wdc, g_sepDC, &left, 0, 5, 0, 0);
            NineGrid(wdc, g_sepDC, &right, 0, 5, 0, 0);
        }
    }
    ReleaseDC(hWnd, wdc);
}

struct ParentSearch { HWND self; RECT r; HWND parent; RECT pr; BOOL right; };
static BOOL CALLBACK FindParent(HWND hWnd, LPARAM lParam)
{
    auto* f = reinterpret_cast<ParentSearch*>(lParam);
    if (hWnd == f->self || !IsWindowVisible(hWnd) || !IsMenuWindow(hWnd)) return TRUE;
    RECT p;
    GetWindowRect(hWnd, &p);
    if (f->r.top >= p.bottom || f->r.bottom <= p.top) return TRUE;
    BOOL right = f->r.left > p.left && f->r.left < p.right + 2 && f->r.right > p.right;
    BOOL left = f->r.right < p.right && f->r.right > p.left - 2 && f->r.left < p.left;
    if (!right && !left) return TRUE;
    f->parent = hWnd; f->pr = p; f->right = right;
    return FALSE;
}
// Submenus open over the parent's edge; move them beside it with an 8 px gap.
static VOID PlaceSubmenu(HWND hWnd, WINDOWPOS* wp)
{
    RECT cur;
    GetWindowRect(hWnd, &cur);
    INT w = (wp->flags & SWP_NOSIZE) ? cur.right - cur.left : wp->cx;
    INT h = (wp->flags & SWP_NOSIZE) ? cur.bottom - cur.top : wp->cy;
    if (w <= 0 || h <= 0) return;
    ParentSearch f = {hWnd, {wp->x, wp->y, wp->x + w, wp->y + h}, nullptr, {}, FALSE};
    EnumThreadWindows(GetCurrentThreadId(), FindParent, reinterpret_cast<LPARAM>(&f));
    if (!f.parent) return;
    UINT dpi = GetDpiForWindow(hWnd);
    INT gap = MulDiv(8, dpi ? dpi : Dpi(), USER_DEFAULT_SCREEN_DPI);
    MONITORINFO mi = {sizeof(mi)};
    if (!GetMonitorInfoW(MonitorFromRect(&f.pr, MONITOR_DEFAULTTONEAREST), &mi)) return;
    INT toRight = f.pr.right + gap, toLeft = f.pr.left - gap - w;
    if (f.right)
        wp->x = (toRight + w <= mi.rcWork.right) ? toRight : (toLeft >= mi.rcWork.left ? toLeft : wp->x);
    else
        wp->x = (toLeft >= mi.rcWork.left) ? toLeft : (toRight + w <= mi.rcWork.right ? toRight : wp->x);
}

// Open and close motion, ported from Sheet (which covers explorer's menus). Follows
// HKCU\Software\DavidHiFi\Motion (Enabled, Style, Speed) and Windows' animation switch. Open fades
// and slides the live menu in; close copies the menu's pixels into a click-through ghost that
// fades out on its own thread, so the click that closed the menu is never held up.
namespace Motion {

constexpr UINT_PTR kOpenTimerId = 0x6D56;
static volatile LONG g_ghosts = 0;
static volatile LONG g_unloading = 0;

struct Config { bool enabled = true; int style = 0; float scale = 1.0f; };  // 0 fade+slide, 1 fade, 2 pop, 3 slide

static Config ReadConfig()
{
    Config c;
    BOOL sysAnim = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &sysAnim, 0);
    if (!sysAnim) { c.enabled = false; return c; }
    HKEY key = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_READ, &key) != ERROR_SUCCESS) return c;
    DWORD en = 1, sz = sizeof(en);
    if (RegQueryValueExW(key, L"Enabled", nullptr, nullptr, (BYTE*)&en, &sz) == ERROR_SUCCESS && en == 0) c.enabled = false;
    WCHAR buf[32] = {};
    DWORD type = 0;
    sz = sizeof(buf);
    if (RegQueryValueExW(key, L"Style", nullptr, &type, (BYTE*)buf, &sz) == ERROR_SUCCESS && type == REG_SZ) {
        if (wcscmp(buf, L"fade") == 0) c.style = 1;
        else if (wcscmp(buf, L"pop") == 0) c.style = 2;
        else if (wcscmp(buf, L"slide") == 0) c.style = 3;
    }
    ZeroMemory(buf, sizeof(buf));
    sz = sizeof(buf);
    if (RegQueryValueExW(key, L"Speed", nullptr, &type, (BYTE*)buf, &sz) == ERROR_SUCCESS) {
        if (type == REG_SZ) {
            if (wcscmp(buf, L"veryQuick") == 0) c.scale = 0.5f;
            else if (wcscmp(buf, L"quick") == 0) c.scale = 0.75f;
            else if (wcscmp(buf, L"relaxed") == 0) c.scale = 1.5f;
            else if (wcscmp(buf, L"slow") == 0) c.scale = 2.0f;
        } else if (type == REG_DWORD && sz >= sizeof(DWORD)) {
            DWORD pct = *(DWORD*)buf;
            if (pct >= 25 && pct <= 400) c.scale = pct / 100.0f;
        }
    }
    RegCloseKey(key);
    return c;
}

// The live corner radius (custom-corner-radius), in pixels for this window.
static float CornerPx(HWND hWnd)
{
    float dip = 8.0f;
    HKEY key = nullptr;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\custom-corner-radius", 0,
                      KEY_READ | KEY_WOW64_64KEY, &key) == ERROR_SUCCESS) {
        DWORD dis = 0, rad = 0, sz = sizeof(dis);
        bool off = RegQueryValueExW(key, L"Disabled", nullptr, nullptr, (BYTE*)&dis, &sz) == ERROR_SUCCESS && dis != 0;
        sz = sizeof(rad);
        if (!off && RegGetValueW(key, L"Settings", L"radius", RRF_RT_REG_DWORD, nullptr, &rad, &sz) == ERROR_SUCCESS &&
            rad > 0 && rad <= 64)
            dip = (float)rad;
        RegCloseKey(key);
    }
    UINT dpi = hWnd ? GetDpiForWindow(hWnd) : 0;
    return dip * ((dpi ? dpi : USER_DEFAULT_SCREEN_DPI) / (float)USER_DEFAULT_SCREEN_DPI);
}

// Per menu window state, kept on the window itself (menus live on the thread that tracks them).
struct OpenState {
    ULONGLONG start = 0;
    DWORD durMs = 160;
    int style = 0, targetY = 0, slidePx = 0;
    bool layered = false, active = false, ghosted = false, movedSelf = false, clock = false;
};
static const WCHAR kStateProp[] = L"SeamlessMenuMotionState";

static OpenState* State(HWND hWnd, bool create)
{
    auto* st = (OpenState*)GetPropW(hWnd, kStateProp);
    if (!st && create) {
        st = new OpenState();
        SetPropW(hWnd, kStateProp, st);
    }
    return st;
}

static VOID FinishOpen(HWND hWnd, OpenState& st)
{
    KillTimer(hWnd, kOpenTimerId);
    st.active = false;
    if (st.layered) {
        SetLayeredWindowAttributes(hWnd, 0, 255, LWA_ALPHA);
        LONG_PTR ex = GetWindowLongPtrW(hWnd, GWL_EXSTYLE);
        if (ex & WS_EX_LAYERED) SetWindowLongPtrW(hWnd, GWL_EXSTYLE, ex & ~WS_EX_LAYERED);
        st.layered = false;
    }
    if (st.slidePx) {
        RECT rc;
        if (GetWindowRect(hWnd, &rc) && rc.top != st.targetY) {
            st.movedSelf = true;
            SetWindowPos(hWnd, nullptr, rc.left, st.targetY, 0, 0,
                         SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOSENDCHANGING);
            st.movedSelf = false;
        }
        st.slidePx = 0;
    }
}

static VOID OnPosChanging(HWND hWnd, WINDOWPOS* wp)
{
    OpenState* cur = State(hWnd, false);
    if ((cur && cur->movedSelf) || !(wp->flags & SWP_SHOWWINDOW) || g_unloading) return;
    Config cfg = ReadConfig();
    if (!cfg.enabled) return;
    OpenState& st = *State(hWnd, true);
    st.ghosted = false;
    st.style = cfg.style;
    st.durMs = (DWORD)std::max(30.0f, 160.0f * cfg.scale);
    UINT dpi = GetDpiForWindow(hWnd);
    if (!dpi) dpi = USER_DEFAULT_SCREEN_DPI;
    INT offset = cfg.style == 0 ? MulDiv(8, dpi, 96) : cfg.style == 3 ? MulDiv(10, dpi, 96) : cfg.style == 2 ? MulDiv(4, dpi, 96) : 0;
    RECT rc = {};
    GetWindowRect(hWnd, &rc);
    st.targetY = (wp->flags & SWP_NOMOVE) ? rc.top : wp->y;
    st.slidePx = (wp->flags & SWP_NOMOVE) ? 0 : -offset;  // Start a little above and glide down.
    if (st.slidePx) wp->y = st.targetY + st.slidePx;
    if (cfg.style != 3) {
        LONG_PTR ex = GetWindowLongPtrW(hWnd, GWL_EXSTYLE);
        if (!(ex & WS_EX_LAYERED)) {
            SetWindowLongPtrW(hWnd, GWL_EXSTYLE, ex | WS_EX_LAYERED);
            st.layered = true;
        }
        SetLayeredWindowAttributes(hWnd, 0, 1, LWA_ALPHA);
    }
    st.start = GetTickCount64();
    st.clock = false;
    st.active = true;
}

static VOID OnShown(HWND hWnd)
{
    OpenState* st = State(hWnd, false);
    if (st && st->active) SetTimer(hWnd, kOpenTimerId, 12, nullptr);
}

static BOOL OnTimer(HWND hWnd, WPARAM id)
{
    if (id != kOpenTimerId) return FALSE;
    OpenState* st = State(hWnd, false);
    if (!st || !st->active) { KillTimer(hWnd, kOpenTimerId); return TRUE; }
    // The first tick comes after the first paint: start the clock then, so a big menu that
    // paints slowly still fades in instead of appearing at full.
    if (!st->clock) { st->clock = true; st->start = GetTickCount64(); return TRUE; }
    float t = std::min(1.0f, (GetTickCount64() - st->start) / (float)std::max<DWORD>(1, st->durMs));
    float ease = 1.0f - (1.0f - t) * (1.0f - t);  // Ease out.
    if (st->layered) SetLayeredWindowAttributes(hWnd, 0, (BYTE)std::clamp((INT)(ease * 255.0f + 0.5f), 1, 255), LWA_ALPHA);
    if (st->slidePx) {
        INT y = st->targetY + (INT)((1.0f - ease) * st->slidePx + (st->slidePx < 0 ? -0.5f : 0.5f));
        RECT rc;
        if (GetWindowRect(hWnd, &rc) && rc.top != y) {
            st->movedSelf = true;
            SetWindowPos(hWnd, nullptr, rc.left, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOSENDCHANGING);
            st->movedSelf = false;
        }
    }
    if (t >= 1.0f) FinishOpen(hWnd, *st);
    return TRUE;
}

struct GhostJob { HBITMAP dib; INT x, y, w, h, style; DWORD durMs; UINT dpi; };

static DWORD WINAPI GhostThread(LPVOID param)
{
    GhostJob* job = (GhostJob*)param;
    HMODULE mod = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)(void*)&GhostThread, &mod);
    WCHAR cls[64];
    wsprintfW(cls, L"SeamlessMenuGhost_%p", (void*)&GhostThread);  // One class per mod copy.
    WNDCLASSEXW wc = {sizeof(wc)};
    wc.lpfnWndProc = DefWindowProcW;
    wc.hInstance = mod;
    wc.lpszClassName = cls;
    RegisterClassExW(&wc);
    HWND ghost = CreateWindowExW(WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TOPMOST,
                                 cls, L"", WS_POPUP, job->x, job->y, job->w, job->h, nullptr, nullptr, mod, nullptr);
    if (ghost) {
        HDC screen = GetDC(nullptr);
        HDC src = CreateCompatibleDC(screen);
        HGDIOBJ oldSrc = SelectObject(src, job->dib);
        HDC tmp = nullptr;
        HBITMAP tmpBmp = nullptr;
        HGDIOBJ oldTmp = nullptr;
        VOID* tmpBits = nullptr;
        if (job->style == 2) {
            BITMAPINFO bi = {};
            bi.bmiHeader = {sizeof(BITMAPINFOHEADER), job->w, -job->h, 1, 32, BI_RGB};
            tmp = CreateCompatibleDC(screen);
            tmpBmp = CreateDIBSection(tmp, &bi, DIB_RGB_COLORS, &tmpBits, nullptr, 0);
            if (tmpBmp) oldTmp = SelectObject(tmp, tmpBmp);
        }
        ShowWindow(ghost, SW_SHOWNOACTIVATE);
        INT slide = job->style == 0 ? MulDiv(8, job->dpi, 96) : job->style == 3 ? MulDiv(10, job->dpi, 96) : 0;
        ULONGLONG t0 = GetTickCount64();
        for (;;) {
            if (g_unloading) break;
            float t = std::min(1.0f, (GetTickCount64() - t0) / (float)std::max<DWORD>(30, job->durMs));
            float ease = 1.0f - t * t;  // Ease in, 1 to 0.
            BYTE alpha = job->style == 3 ? 255 : (BYTE)std::clamp((INT)(ease * 255.0f + 0.5f), 0, 255);
            POINT dst = {job->x, job->y - (INT)((1.0f - ease) * slide + 0.5f)}, org = {0, 0};
            SIZE size = {job->w, job->h};
            BLENDFUNCTION bf = {AC_SRC_OVER, 0, alpha, AC_SRC_ALPHA};
            if (job->style == 2 && tmpBmp && tmpBits) {
                ZeroMemory(tmpBits, (SIZE_T)job->w * job->h * 4);
                float sc = 0.94f + 0.06f * ease;
                INT sw = std::max(2, (INT)(job->w * sc + 0.5f)), sh = std::max(2, (INT)(job->h * sc + 0.5f));
                BLENDFUNCTION copy = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
                GdiAlphaBlend(tmp, (job->w - sw) / 2, (job->h - sh) / 2, sw, sh, src, 0, 0, job->w, job->h, copy);
                UpdateLayeredWindow(ghost, screen, &dst, &size, tmp, &org, 0, &bf, ULW_ALPHA);
            } else {
                UpdateLayeredWindow(ghost, screen, &dst, &size, src, &org, 0, &bf, ULW_ALPHA);
            }
            if (t >= 1.0f) break;
            Sleep(8);
        }
        DestroyWindow(ghost);
        if (tmp) { if (oldTmp) SelectObject(tmp, oldTmp); DeleteDC(tmp); }
        if (tmpBmp) DeleteObject(tmpBmp);
        SelectObject(src, oldSrc);
        DeleteDC(src);
        ReleaseDC(nullptr, screen);
    }
    DeleteObject(job->dib);
    delete job;
    InterlockedDecrement(&g_ghosts);
    return 0;
}

static VOID SpawnGhost(HWND hWnd)
{
    if (g_unloading || !IsWindowVisible(hWnd)) return;
    Config cfg = ReadConfig();
    if (!cfg.enabled) return;
    OpenState& st = *State(hWnd, true);
    if (st.ghosted) return;
    st.ghosted = true;
    if (st.active) FinishOpen(hWnd, st);
    RECT rc;
    if (!GetWindowRect(hWnd, &rc)) return;
    INT w = rc.right - rc.left, h = rc.bottom - rc.top;
    if (w < 16 || h < 16 || w > 2400 || h > 2400 || g_ghosts >= 8) return;
    HDC screen = GetDC(nullptr);
    if (!screen) return;
    HDC mem = CreateCompatibleDC(screen);
    BITMAPINFO bi = {};
    bi.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB};
    VOID* bits = nullptr;
    HBITMAP dib = mem ? CreateDIBSection(mem, &bi, DIB_RGB_COLORS, &bits, nullptr, 0) : nullptr;
    BOOL ok = FALSE;
    if (dib && bits) {
        HGDIOBJ old = SelectObject(mem, dib);
        ok = BitBlt(mem, 0, 0, w, h, screen, rc.left, rc.top, SRCCOPY);
        SelectObject(mem, old);
    }
    if (mem) DeleteDC(mem);
    ReleaseDC(nullptr, screen);
    if (!ok) { if (dib) DeleteObject(dib); return; }
    // The screen copy has no alpha: make it opaque, then cut the live corner curve, smoothed.
    BYTE* px = (BYTE*)bits;
    for (SIZE_T i = 0, n = (SIZE_T)w * h; i < n; i++) px[i * 4 + 3] = 255;
    float r = std::min(CornerPx(hWnd), std::min(w, h) * 0.5f);
    INT ri = (INT)r + 1;
    auto corner = [&](INT cx, INT cy, float ox, float oy) {
        for (INT dy = 0; dy < ri; dy++)
            for (INT dx = 0; dx < ri; dx++) {
                INT x = cx + dx, y = cy + dy;
                if (x < 0 || x >= w || y < 0 || y >= h) continue;
                float ddx = x + 0.5f - ox, ddy = y + 0.5f - oy, d = __builtin_sqrtf(ddx * ddx + ddy * ddy) - r;
                if (d <= -0.5f) continue;
                float cov = std::clamp(0.5f - d, 0.0f, 1.0f);
                BYTE* p = px + ((SIZE_T)y * w + x) * 4;
                p[0] = (BYTE)(p[0] * cov + 0.5f);
                p[1] = (BYTE)(p[1] * cov + 0.5f);
                p[2] = (BYTE)(p[2] * cov + 0.5f);
                p[3] = (BYTE)(255.0f * cov + 0.5f);
            }
    };
    if (ri > 1) {
        corner(0, 0, r, r);
        corner(w - ri, 0, w - r, r);
        corner(0, h - ri, r, h - r);
        corner(w - ri, h - ri, w - r, h - r);
    }
    UINT dpi = GetDpiForWindow(hWnd);
    auto* job = new GhostJob{dib, rc.left, rc.top, w, h, cfg.style, (DWORD)std::max(30.0f, 120.0f * cfg.scale),
                             dpi ? dpi : USER_DEFAULT_SCREEN_DPI};
    InterlockedIncrement(&g_ghosts);
    if (HANDLE th = CreateThread(nullptr, 0, GhostThread, job, 0, nullptr)) {
        CloseHandle(th);
    } else {
        InterlockedDecrement(&g_ghosts);
        DeleteObject(dib);
        delete job;
    }
}

static VOID OnDestroy(HWND hWnd)
{
    SpawnGhost(hWnd);
    KillTimer(hWnd, kOpenTimerId);
    if (auto* st = (OpenState*)RemovePropW(hWnd, kStateProp)) delete st;
}

static VOID Unload()
{
    InterlockedExchange(&g_unloading, 1);
    for (INT i = 0; i < 60 && g_ghosts > 0; i++) Sleep(10);
}

}  // namespace Motion

static LRESULT CALLBACK MenuProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT_PTR, DWORD_PTR)
{
    if (msg == g_edgesMsg && g_edgesMsg) { PaintSeparatorEdges(hWnd); return 0; }
    if (msg == WM_TIMER && wParam == kSubclassId) {
        KillTimer(hWnd, kSubclassId);
        PaintSeparatorEdges(hWnd);
        return 0;
    }
    if (msg == WM_TIMER && Motion::OnTimer(hWnd, wParam)) return 0;
    if ((msg == WM_SHOWWINDOW && !wParam) || msg == WM_DESTROY) Motion::SpawnGhost(hWnd);
    if (msg == WM_NCDESTROY) {
        Motion::OnDestroy(hWnd);
        KillTimer(hWnd, kSubclassId);
        RemoveWindowSubclass(hWnd, MenuProc, kSubclassId);
        return DefSubclassProc(hWnd, msg, wParam, lParam);
    }
    if (msg == WM_WINDOWPOSCHANGING && lParam) {
        auto* wp = reinterpret_cast<WINDOWPOS*>(lParam);
        if (wp->flags & SWP_HIDEWINDOW) Motion::SpawnGhost(hWnd);
        if (!(wp->flags & SWP_NOMOVE)) PlaceSubmenu(hWnd, wp);
        Motion::OnPosChanging(hWnd, wp);
    }
    if (msg == WM_NCPAINT)
        ApplyEffects(hWnd);
    LRESULT result = DefSubclassProc(hWnd, msg, wParam, lParam);
    if (msg == WM_CREATE)
        ApplyEffects(hWnd);
    if (msg == WM_NCPAINT || msg == WM_PAINT)
        PostMessageW(hWnd, g_edgesMsg, 0, 0);
    if (msg == WM_WINDOWPOSCHANGED && lParam && (reinterpret_cast<WINDOWPOS*>(lParam)->flags & SWP_SHOWWINDOW)) {
        PostMessageW(hWnd, g_edgesMsg, 0, 0);
        SetTimer(hWnd, kSubclassId, 150, nullptr);
        Motion::OnShown(hWnd);
    }
    return result;
}

// Every popup menu window of this process, title bar menus included (those never pass
// through TrackPopupMenu, so they used to keep a black, unblurred body).
static VOID OnMenuCreated(HWND hWnd)
{
    // The CBT hook and the create-event hook can both reach this window.
    static const WCHAR* const kSkinProp = L"SeamlessMenuSkinAttached";
    if (GetPropW(hWnd, kSkinProp)) return;
    SetPropW(hWnd, kSkinProp, (HANDLE)1);
    SetWindowSubclass(hWnd, MenuProc, kSubclassId, 0);
    ApplyEffects(hWnd);
}

// Delivered synchronously on this thread during the menu window's creation, before
// its first paint, so the black body never shows without the acrylic behind it.
static LRESULT CALLBACK MenuCbtProc(INT code, WPARAM w, LPARAM l)
{
    if (code == HCBT_CREATEWND) {
        HWND created = reinterpret_cast<HWND>(w);
        WCHAR cls[16];
        if (GetClassNameW(created, cls, ARRAYSIZE(cls)) &&
            wcscmp(cls, L"#32768") == 0)
            OnMenuCreated(created);
    }
    return CallNextHookEx(nullptr, code, w, l);
}
static HHOOK InstallMenuCbtHook()
{
    return SetWindowsHookExW(WH_CBT, MenuCbtProc, nullptr, GetCurrentThreadId());
}

static BOOL WINAPI TrackPopupMenu_hook(HMENU m, UINT f, INT x, INT y, INT r, HWND h, const RECT* rc)
{
    SeamlessMenuRoom::BeginTrack();
    HHOOK cbt = InstallMenuCbtHook();
    BOOL ret = TrackPopupMenu_orig(m, SeamlessMenuRoom::TrackFlags(f), x, y, r, h, rc);
    if (cbt) UnhookWindowsHookEx(cbt);
    SeamlessMenuRoom::EndTrack();
    return ret;
}
static BOOL WINAPI TrackPopupMenuEx_hook(HMENU m, UINT f, INT x, INT y, HWND h, LPTPMPARAMS p)
{
    SeamlessMenuRoom::BeginTrack();
    HHOOK cbt = InstallMenuCbtHook();
    BOOL ret = TrackPopupMenuEx_orig(m, SeamlessMenuRoom::TrackFlags(f), x, y, h, p);
    if (cbt) UnhookWindowsHookEx(cbt);
    SeamlessMenuRoom::EndTrack();
    return ret;
}
// Title bar menus are opened by DefWindowProc, never through TrackPopupMenu: wrap the
// messages that open one the same way, so the menu is skinned before its first paint.
static decltype(&DefWindowProcW) SysMenuDefProc_orig = nullptr;
static LRESULT WINAPI SysMenuDefProc_hook(HWND h, UINT msg, WPARAM w, LPARAM l)
{
    UINT sc = (UINT)(w & 0xFFF0);
    bool opens = (msg == WM_SYSCOMMAND && (sc == SC_KEYMENU || sc == SC_MOUSEMENU)) ||
                 msg == WM_CONTEXTMENU || msg == 0x0313 /* WM_POPUPSYSTEMMENU */;
    if (!opens) return SysMenuDefProc_orig(h, msg, w, l);
    SeamlessMenuRoom::BeginTrack();
    HHOOK cbt = InstallMenuCbtHook();
    LRESULT ret = SysMenuDefProc_orig(h, msg, w, l);
    if (cbt) UnhookWindowsHookEx(cbt);
    SeamlessMenuRoom::EndTrack();
    return ret;
}

// Returns TRUE when the menu part was drawn here.
static BOOL PaintMenuPart(HDC hdc, INT part, INT state, LPCRECT pRect, LPCRECT pClip)
{
    if (part == 26) { part = 27; state = 2; }                   // keyboard focus: same hover
    if ((part == 27 || part == MENU_POPUPITEM) && state == 2) {
        // Keep the same gap above and below as at the sides, so the first and last rows'
        // rounded hover stays clear of the menu's own rounded corners.
        RECT rc = *pRect;
        InflateRect(&rc, 0, -MulDiv(2, Dpi(), USER_DEFAULT_SCREEN_DPI));
        return SeamlessMenuPill::Draw(g_factory, hdc, rc, Dpi());
    }
    if (part == MENU_POPUPSEPARATOR) {
        if (!g_sepDC) g_sepDC = MakeCache(1, 5, TRUE);
        if (!g_sepDC) return FALSE;
        RECT rc = *pRect;
        INT reach = MulDiv(64, Dpi(), USER_DEFAULT_SCREEN_DPI);
        rc.left -= reach; rc.right += reach;
        NineGrid(hdc, g_sepDC, &rc, 1, 5, 0, 0);
        return TRUE;
    }
    if (part == MENU_POPUPBACKGROUND || part == MENU_POPUPBORDERS || part == MENU_POPUPGUTTER ||
        part == MENU_POPUPCHECKBACKGROUND || part == 27 || part == MENU_POPUPITEM) {
        RECT rc = *pRect;
        if (pClip) IntersectRect(&rc, pRect, pClip);
        FillRect(hdc, &rc, (HBRUSH)GetStockObject(BLACK_BRUSH));   // clear: the blur shows through
        return TRUE;
    }
    return FALSE;
}

static HRESULT WINAPI DrawThemeBackground_hook(HTHEME t, HDC hdc, INT part, INT state, LPCRECT r, LPCRECT clip)
{
    if (r && IsMenuTheme(t) && PaintMenuPart(hdc, part, state, r, clip)) return S_OK;
    return DrawThemeBackground_orig(t, hdc, part, state, r, clip);
}
static HRESULT WINAPI DrawThemeBackgroundEx_hook(HTHEME t, HDC hdc, INT part, INT state, LPCRECT r, const DTBGOPTS* o)
{
    LPCRECT clip = (o && (o->dwFlags & DTBG_CLIPRECT)) ? &o->rcClip : nullptr;
    if (r && IsMenuTheme(t) && PaintMenuPart(hdc, part, state, r, clip)) return S_OK;
    return DrawThemeBackgroundEx_orig(t, hdc, part, state, r, o);
}
static HRESULT WINAPI GetThemeColor_hook(HTHEME t, INT part, INT state, INT prop, COLORREF* c)
{
    HRESULT hr = GetThemeColor_orig(t, part, state, prop, c);
    if (!c || !IsMenuTheme(t)) return hr;
    if (prop == TMT_TEXTCOLOR && (part == MENU_POPUPITEM || part == 27) && state != 3 && state != 4) {
        *c = RGB(205, 214, 244);
        return S_OK;
    }
    if (prop == TMT_FILLCOLOR || prop == TMT_FILLCOLORHINT) { *c = RGB(0, 0, 0); return S_OK; }
    return hr;
}
static HRESULT WINAPI GetThemeMargins_hook(HTHEME t, HDC hdc, INT part, INT state, INT prop, LPRECT prc, MARGINS* m)
{
    HRESULT hr = GetThemeMargins_orig(t, hdc, part, state, prop, prc, m);
    if (m && IsMenuTheme(t) && (part == MENU_POPUPITEM || part == 27 || part == 26)) {
        if (prop == TMT_CONTENTMARGINS) *m = {2, 2, 8, 8};
        else if (prop == TMT_SIZINGMARGINS) *m = {10, 10, 10, 10};
        else if (prop == 10000) *m = {0, 0, SeamlessMenuRoom::RowMargin(), SeamlessMenuRoom::RowMargin()};
    }
    return hr;
}
static HRESULT WINAPI GetThemeFont_hook(HTHEME t, HDC hdc, INT part, INT state, INT prop, LOGFONTW* f)
{
    HRESULT hr = GetThemeFont_orig(t, hdc, part, state, prop, f);
    if (SUCCEEDED(hr) && f && prop == TMT_FONT && IsMenuTheme(t) && wcscmp(f->lfFaceName, L"Segoe UI") == 0) {
        wcscpy_s(f->lfFaceName, LF_FACESIZE, L"FiraCode Nerd Font Med");
        f->lfHeight = -MulDiv(14, Dpi(), USER_DEFAULT_SCREEN_DPI);
        f->lfWeight = 500;
        f->lfQuality = CLEARTYPE_QUALITY;
        f->lfPitchAndFamily = DEFAULT_PITCH;
    }
    return hr;
}
static HRESULT WINAPI DwmSetWindowAttribute_hook(HWND h, DWORD attr, LPCVOID v, DWORD cb)
{
    if (attr == DWMWA_WINDOW_CORNER_PREFERENCE && IsMenuWindow(h)) {
        UINT corner = DWMWCP_ROUND;
        return DwmSetWindowAttribute_orig(h, attr, &corner, sizeof(corner));
    }
    return DwmSetWindowAttribute_orig(h, attr, v, cb);
}

template <typename T>
static VOID Hook(HMODULE mod, LPCSTR name, T hook, T* orig)
{
    if (auto p = mod ? GetProcAddress(mod, name) : nullptr)
        Wh_SetFunctionHook((void*)p, (void*)hook, (void**)orig);
}

// Call from the mod's init, before it returns (hooks are applied when init finishes).
static VOID Init()
{
    D2D1CreateFactory(D2D1_FACTORY_TYPE_MULTI_THREADED, __uuidof(ID2D1Factory), nullptr, (void**)&g_factory);
    g_edgesMsg = RegisterWindowMessageW(L"SeamlessFlyouts_MenuSeparatorEdges");
    HMODULE ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    HMODULE dwm = LoadLibraryExW(L"dwmapi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    HMODULE u32 = GetModuleHandleW(L"user32.dll");
    // Dark menus in this process (SetPreferredAppMode ForceDark, then FlushMenuThemes).
    using SetMode_t = INT(WINAPI*)(INT);
    using Flush_t = VOID(WINAPI*)();
    if (auto setMode = ux ? (SetMode_t)GetProcAddress(ux, MAKEINTRESOURCEA(135)) : nullptr) setMode(2);
    if (auto flush = ux ? (Flush_t)GetProcAddress(ux, MAKEINTRESOURCEA(136)) : nullptr) flush();
    Hook(ux, "DrawThemeBackground", DrawThemeBackground_hook, &DrawThemeBackground_orig);
    Hook(ux, "DrawThemeBackgroundEx", DrawThemeBackgroundEx_hook, &DrawThemeBackgroundEx_orig);
    Hook(ux, "GetThemeColor", GetThemeColor_hook, &GetThemeColor_orig);
    Hook(ux, "GetThemeMargins", GetThemeMargins_hook, &GetThemeMargins_orig);
    Hook(ux, "GetThemeFont", GetThemeFont_hook, &GetThemeFont_orig);
    Hook(dwm, "DwmSetWindowAttribute", DwmSetWindowAttribute_hook, &DwmSetWindowAttribute_orig);
    Hook(u32, "TrackPopupMenu", TrackPopupMenu_hook, &TrackPopupMenu_orig);
    Hook(u32, "TrackPopupMenuEx", TrackPopupMenuEx_hook, &TrackPopupMenuEx_orig);
    Hook(u32, "DefWindowProcW", SysMenuDefProc_hook, &SysMenuDefProc_orig);
    SeamlessMenuRoom::Init(OnMenuCreated);
}

static VOID Uninit()
{
    Motion::Unload();
    SeamlessMenuRoom::Uninit();
    for (HDC* dc : {&g_hoverDC, &g_sepDC})
        if (*dc) {
            HGDIOBJ bmp = GetCurrentObject(*dc, OBJ_BITMAP);
            DeleteDC(*dc);
            DeleteObject(bmp);
            *dc = nullptr;
        }
    if (g_factory) { g_factory->Release(); g_factory = nullptr; }
}

}  // namespace SeamlessMenuSkin

BOOL WhTool_ModInit() {
    SeamlessMenuSkin::Init();
    Wh_Log(L"Initializing Power Options Button...");

    GetModuleFileNameW(nullptr, g_windhawkPath, ARRAYSIZE(g_windhawkPath));

    g_uiThread = CreateThread(
        nullptr,
        0,
        UiThreadProc,
        nullptr,
        0,
        &g_uiThreadId
    );

    if (!g_uiThread) {
        Wh_Log(L"Failed to create UI thread. Error: %u", GetLastError());
        return FALSE;
    }

    if (!StartMouseHookThread()) {
        Wh_Log(
            L"Failed to create dedicated mouse hook thread. "
            L"Continuing without mouse-wheel support."
        );
    }

    Wh_Log(L"Power Options Button initialized.");
    return TRUE;
}

void WhTool_ModUninit() {
    SeamlessMenuSkin::Uninit();
    Wh_Log(L"Uninitializing Power Options Button...");

    StopMouseHookThread();

    if (g_hwnd) {
        PostMessageW(g_hwnd, WM_APP_EXIT, 0, 0);
    } else if (g_uiThreadId) {
        PostThreadMessageW(g_uiThreadId, WM_QUIT, 0, 0);
    }

    if (g_uiThread) {
        DWORD waitResult = WaitForSingleObject(g_uiThread, 3000);

        if (waitResult == WAIT_TIMEOUT) {
            Wh_Log(L"UI thread did not exit within timeout.");
        } else if (waitResult == WAIT_FAILED) {
            Wh_Log(L"WaitForSingleObject for UI thread failed. Error: %u", GetLastError());
        }

        CloseHandle(g_uiThread);
        g_uiThread = nullptr;
    }

    g_uiThreadId = 0;

    if (g_hIcon) {
        DestroyIcon(g_hIcon);
        g_hIcon = nullptr;
    }

    Wh_Log(L"Power Options Button uninitialized.");
}

void WhTool_ModSettingsChanged() {
    // No Windhawk settings yet.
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
        Wh_SetFunctionHook(entryPoint, (void*)EntryPoint_Hook, nullptr);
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
