// ==WindhawkMod==
// @id              seamless-system-informer
// @name            Seamless System Informer
// @description     Mocha glass and a consistent frosted look for System Informer
// @version         0.3.4
// @author          DavidHiFi
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         GPL-3.0
// @include         SystemInformer.exe
// @exclude         dwm.exe
// @architecture    x86-64
// @compilerOptions -lgdi32 -luser32 -lcrypt32 -lcomctl32 -ldwmapi
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless System Informer

Makes System Informer's title bar and body one sheet of Mocha frosted glass.
System Informer paints its own title bar solid; this mod clears that colour and
runs the blur up behind it, with the same tint as the rest of the window. It
also turns the app's flat dark grey backgrounds clear, because any grey painted
over glass washes it out. The open tab gets a blue to mauve line.

It also gives System Informer the blue and mauve app icon on its window and
taskbar button.

Add SystemInformer.exe to the excluded apps of any mod that colours title bars,
or that colour will cover the glass.

## Settings

- **Glass tint.** The tint over the blur, in AABBGGRR hex. Put the default back
  to reset it.
- **Clear backgrounds.** Off keeps the app's own grey backgrounds.
- **Tab line.** The blue to mauve line under the open tab.
- **Glass title bar.** Off gives System Informer its own solid title bar.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- glass:
  - tint: "B82E1E1E"
    $name: Glass tint
    $description: "The tint over the blur, AABBGGRR hex. A higher first pair is darker. Default B82E1E1E"
  - clearBackground: true
    $name: Clear backgrounds
    $description: "Turn the app's dark grey backgrounds clear so only the glass shows. Restart System Informer after changing this"
  - tabLine: true
    $name: Tab line
    $description: "A blue to mauve line under the open tab"
  - titleBar: true
    $name: Glass title bar
    $description: "Run the same glass behind the title bar. Restart System Informer after turning this off"
- icon:
  - enabled: true
    $name: App icon
    $description: "Blue and mauve icon on System Informer's window and taskbar button. When off, its own icon comes back"
*/
// ==/WindhawkModSettings==

#include <windhawk_api.h>
#include <windhawk_utils.h>
#include <windows.h>
#include <dwmapi.h>
#include <commctrl.h>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <string>
#include <map>
#include <mutex>
#include <set>
#include <vector>
#include <atomic>

// ---------------------------------------------------------------- glass tint

struct ACCENT_POLICY {
    int AccentState;
    int AccentFlags;
    DWORD GradientColor;
    int AnimationId;
};
struct WINDOWCOMPOSITIONATTRIBDATA {
    int Attrib;
    PVOID pvData;
    SIZE_T cbData;
};

using SetWindowCompositionAttribute_t = BOOL(WINAPI*)(HWND, WINDOWCOMPOSITIONATTRIBDATA*);
static SetWindowCompositionAttribute_t SetWindowCompositionAttribute_Original;
using DwmSetWindowAttribute_t = HRESULT(WINAPI*)(HWND, DWORD, LPCVOID, DWORD);
static DwmSetWindowAttribute_t DwmSetWindowAttribute_Original;
static std::atomic<DWORD> g_tint{0xB82E1E1E};
static std::atomic_bool g_titleGlass{true};

static constexpr DWORD kCaptionColor = 35;  // DWMWA_CAPTION_COLOR
static constexpr COLORREF kColorNone = 0xFFFFFFFE;

// GDI paint has no alpha, so on glass DWM adds its colour to the blur. Only black
// leaves the glass as it is, so every dark neutral background becomes black. Text,
// icons and the brighter selection colours stay.
static std::atomic_bool g_clearBg{true};
static COLORREF Cleared(COLORREF c) {
    if (!g_clearBg || (c & 0xFF000000)) return c;
    int r = GetRValue(c), g = GetGValue(c), b = GetBValue(c);
    int hi = r > g ? (r > b ? r : b) : (g > b ? g : b);
    int lo = r < g ? (r < b ? r : b) : (g < b ? g : b);
    if (c == RGB(60, 60, 60)) return RGB(16, 16, 22);  // search box: a faint field
    return hi <= 70 && hi - lo <= 24 ? RGB(0, 0, 0) : c;
}

using CreateSolidBrush_t = decltype(&CreateSolidBrush);
using SetColor_t = decltype(&SetBkColor);
static CreateSolidBrush_t CreateSolidBrush_Original;
static SetColor_t SetBkColor_Original;
static SetColor_t SetDCBrushColor_Original;
static HBRUSH WINAPI CreateSolidBrush_Hook(COLORREF c) { return CreateSolidBrush_Original(Cleared(c)); }
static COLORREF WINAPI SetBkColor_Hook(HDC dc, COLORREF c) { return SetBkColor_Original(dc, Cleared(c)); }
static COLORREF WINAPI SetDCBrushColor_Hook(HDC dc, COLORREF c) { return SetDCBrushColor_Original(dc, Cleared(c)); }

// With the greys gone the open tab needs a marker. System Informer's own theme
// paints the tabs, so the line goes on as each paint of a tab control ends.
static std::atomic_bool g_tabLine{true};

using EndPaint_t = decltype(&EndPaint);
static EndPaint_t EndPaint_Original;
static BOOL WINAPI EndPaint_Hook(HWND hWnd, const PAINTSTRUCT* ps) {
    WCHAR name[32];
    if (g_tabLine && ps && GetClassNameW(hWnd, name, 32) && (!_wcsicmp(name, L"PhTabNew") || !_wcsicmp(name, WC_TABCONTROLW))) {
        RECT r;
        int sel = (int)SendMessageW(hWnd, TCM_GETCURSEL, 0, 0);
        if (sel >= 0 && SendMessageW(hWnd, TCM_GETITEMRECT, sel, (LPARAM)&r)) {
            HBRUSH brush = (HBRUSH)GetStockObject(DC_BRUSH);
            COLORREF old = GetDCBrushColor(ps->hdc);
            int left = r.left + 8, width = r.right - r.left - 16;
            for (int x = 0; x < width; x++) {
                // Blue 89B4FA to mauve CBA6F7.
                SetDCBrushColor(ps->hdc, RGB(0x89 + (0xCB - 0x89) * x / width,
                                             0xB4 - (0xB4 - 0xA6) * x / width,
                                             0xFA - (0xFA - 0xF7) * x / width));
                RECT column = {left + x, r.bottom - 3, left + x + 1, r.bottom - 1};
                FillRect(ps->hdc, &column, brush);
            }
            SetDCBrushColor(ps->hdc, old);
        }
    }
    return EndPaint_Original(hWnd, ps);
}

static BOOL CALLBACK RepaintAll(HWND hWnd, LPARAM) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hWnd, &pid);
    if (pid == GetCurrentProcessId()) RedrawWindow(hWnd, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
    return TRUE;
}

// Lets the window's blur reach the caption strip: the sheet frame, an empty
// blur region, and no solid caption colour on top.
static void GlassCaption(HWND hWnd) {
    if (!g_titleGlass || (GetWindowLongPtrW(hWnd, GWL_STYLE) & WS_CHILD)) return;
    MARGINS margins = {-1, -1, -1, -1};
    DwmExtendFrameIntoClientArea(hWnd, &margins);
    HRGN region = CreateRectRgn(0, 0, -1, -1);
    if (region) {
        DWM_BLURBEHIND bb = {DWM_BB_ENABLE | DWM_BB_BLURREGION, TRUE, region, FALSE};
        DwmEnableBlurBehindWindow(hWnd, &bb);
        DeleteObject(region);
    }
    COLORREF none = kColorNone;
    DwmSetWindowAttribute_Original(hWnd, kCaptionColor, &none, sizeof(none));
}

static HRESULT WINAPI DwmSetWindowAttribute_Hook(HWND hWnd, DWORD attribute, LPCVOID data, DWORD size) {
    if (attribute == kCaptionColor && g_titleGlass && data && size >= sizeof(COLORREF)) {
        COLORREF none = kColorNone;
        return DwmSetWindowAttribute_Original(hWnd, attribute, &none, sizeof(none));
    }
    return DwmSetWindowAttribute_Original(hWnd, attribute, data, size);
}

// Whatever accent the app or another mod applies decides the material, so each
// blur or acrylic call gets the one house tint.
static BOOL WINAPI SetWindowCompositionAttribute_Hook(HWND hWnd, WINDOWCOMPOSITIONATTRIBDATA* data) {
    if (data && data->Attrib == 19 /* WCA_ACCENT_POLICY */ && data->pvData &&
        data->cbData >= sizeof(ACCENT_POLICY)) {
        ACCENT_POLICY* accent = (ACCENT_POLICY*)data->pvData;
        if (accent->AccentState == 4 /* acrylic */ || accent->AccentState == 3 /* blur */) {
            ACCENT_POLICY copy = *accent;
            copy.AccentState = 4;
            copy.AccentFlags = 2;
            copy.GradientColor = g_tint;
            WINDOWCOMPOSITIONATTRIBDATA changed = *data;
            changed.pvData = &copy;
            GlassCaption(hWnd);
            return SetWindowCompositionAttribute_Original(hWnd, &changed);
        }
    }
    return SetWindowCompositionAttribute_Original(hWnd, data);
}

// Windows that were already open when the settings changed or the mod loaded.
static BOOL CALLBACK RetintWindow(HWND hWnd, LPARAM) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hWnd, &pid);
    WCHAR cls[64];
    if (pid == GetCurrentProcessId() && IsWindowVisible(hWnd) && GetClassNameW(hWnd, cls, ARRAYSIZE(cls)) &&
        wcscmp(cls, L"MainWindowClassName") == 0) {
        ACCENT_POLICY accent = {4, 2, g_tint, 0};
        WINDOWCOMPOSITIONATTRIBDATA data = {19, &accent, sizeof(accent)};
        SetWindowCompositionAttribute_Original(hWnd, &data);
        GlassCaption(hWnd);
    }
    return TRUE;
}

// The System Informer app icon (blue to mauve tile, dark mark), the same
// ICO the Mocha App Icons set uses. Decoded into the mod's own folder.
static constexpr char kIconData[] =
    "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";

// ---------------------------------------------------------------- app icon
//
// System Informer's own icon is swapped on its windows and taskbar buttons.
// The window is subclassed, any icon the app sets later is remembered and
// swapped too, and turning the switch off hands back exactly what the app
// last asked for. The mod runs in an app that can be elevated, so the window
// class icon is set as well.

static HANDLE g_stopEvent;
static HANDLE g_settingsEvent;
static HANDLE g_worker;

static std::wstring IconFile() {
    WCHAR storage[MAX_PATH];
    if (!Wh_GetModStoragePath(storage, ARRAYSIZE(storage))) return {};
    return std::wstring(storage) + L"\\SystemInformer-Mocha.ico";
}

static bool EnsureIconFile() {
    auto path = IconFile();
    if (path.empty()) return false;
    DWORD size = 0;
    if (!CryptStringToBinaryA(kIconData, 0, CRYPT_STRING_BASE64, nullptr, &size, nullptr, nullptr)) return false;
    std::vector<BYTE> bytes(size);
    if (!CryptStringToBinaryA(kIconData, 0, CRYPT_STRING_BASE64, bytes.data(), &size, nullptr, nullptr)) return false;
    HANDLE old = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    if (old != INVALID_HANDLE_VALUE) {
        std::vector<BYTE> have(size + 1);
        DWORD got = 0;
        BOOL ok = ReadFile(old, have.data(), (DWORD)have.size(), &got, nullptr);
        CloseHandle(old);
        if (ok && got == size && !memcmp(have.data(), bytes.data(), size)) return true;
    }
    std::wstring dir = path.substr(0, path.rfind(L'\\'));
    std::error_code ec;
    std::filesystem::create_directories(dir, ec);
    wchar_t temp[MAX_PATH];
    if (!GetTempFileNameW(dir.c_str(), L"msi", 0, temp)) return false;
    HANDLE file = CreateFileW(temp, GENERIC_WRITE, 0, nullptr, TRUNCATE_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    DWORD written = 0;
    bool ok = file != INVALID_HANDLE_VALUE && WriteFile(file, bytes.data(), size, &written, nullptr) && written == size;
    if (file != INVALID_HANDLE_VALUE) CloseHandle(file);
    if (ok) ok = MoveFileExW(temp, path.c_str(), MOVEFILE_REPLACE_EXISTING) ||
                 GetFileAttributesW(path.c_str()) != INVALID_FILE_ATTRIBUTES;
    DeleteFileW(temp);
    return ok;
}

static std::mutex g_iconCacheMutex;
static std::map<int, HICON> g_iconCache;

static HICON MochaIcon(int size) {
    if (size <= 0) size = 16;
    std::lock_guard<std::mutex> lock(g_iconCacheMutex);
    if (auto it = g_iconCache.find(size); it != g_iconCache.end()) return it->second;
    auto path = IconFile();
    if (path.empty() || !EnsureIconFile()) return nullptr;
    auto icon = (HICON)LoadImageW(nullptr, path.c_str(), IMAGE_ICON, size, size, LR_LOADFROMFILE);
    if (icon) g_iconCache.emplace(size, icon);
    return icon;
}

struct WindowIcons {
    HICON big = nullptr;
    HICON small = nullptr;
    HICON clsBig = nullptr;
    HICON clsSmall = nullptr;
    bool themed = false;
};

static std::mutex g_windowMutex;
static std::map<HWND, WindowIcons> g_windows;
static std::atomic_bool g_windowsOn{true};
static UINT g_applyMsg;

static HICON WindowIcon(HWND hwnd, bool big) {
    UINT dpi = GetDpiForWindow(hwnd);
    // The big icon is 256 px: the taskbar and Alt+Tab pick the size they need
    // from it, and a 32 px one looked rough on high-DPI screens.
    return big ? MochaIcon(256) : MochaIcon(GetSystemMetricsForDpi(SM_CXSMICON, dpi ? dpi : 96));
}

static void ThemeWindow(HWND hwnd, bool on) {
    WindowIcons state;
    {
        std::lock_guard<std::mutex> lock(g_windowMutex);
        state = g_windows[hwnd];
    }
    if (on == state.themed) return;
    if (on) {
        HICON big = WindowIcon(hwnd, true), small = WindowIcon(hwnd, false);
        if (!big || !small) return;
        // The app can run as admin, so the taskbar may not ask its window for
        // the icon and falls back to the window class icon, then the exe's.
        state.clsBig = (HICON)SetClassLongPtrW(hwnd, GCLP_HICON, (LONG_PTR)big);
        state.clsSmall = (HICON)SetClassLongPtrW(hwnd, GCLP_HICONSM, (LONG_PTR)small);
        state.big = (HICON)DefSubclassProc(hwnd, WM_SETICON, ICON_BIG, (LPARAM)big);
        state.small = (HICON)DefSubclassProc(hwnd, WM_SETICON, ICON_SMALL, (LPARAM)small);
        state.themed = true;
    } else {
        SetClassLongPtrW(hwnd, GCLP_HICON, (LONG_PTR)state.clsBig);
        SetClassLongPtrW(hwnd, GCLP_HICONSM, (LONG_PTR)state.clsSmall);
        DefSubclassProc(hwnd, WM_SETICON, ICON_BIG, (LPARAM)state.big);
        DefSubclassProc(hwnd, WM_SETICON, ICON_SMALL, (LPARAM)state.small);
        state = {};
    }
    Wh_Log(L"window %p: %s", hwnd, on ? L"Mocha icon" : L"app icon");
    std::lock_guard<std::mutex> lock(g_windowMutex);
    g_windows[hwnd] = state;
}

static LRESULT CALLBACK IconSubclassProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam, DWORD_PTR) {
    if (message == g_applyMsg && g_applyMsg) {
        ThemeWindow(hwnd, wParam != 0);
        return 1;
    }
    if (message == WM_SETICON && (wParam == ICON_BIG || wParam == ICON_SMALL)) {
        bool themed;
        {
            std::lock_guard<std::mutex> lock(g_windowMutex);
            auto it = g_windows.find(hwnd);
            themed = it != g_windows.end() && it->second.themed;
        }
        if (themed) {
            if (HICON ours = WindowIcon(hwnd, wParam == ICON_BIG)) {
                HICON previous;
                {
                    std::lock_guard<std::mutex> lock(g_windowMutex);
                    auto& state = g_windows[hwnd];
                    HICON& slot = wParam == ICON_BIG ? state.big : state.small;
                    previous = slot;
                    slot = (HICON)lParam;
                }
                DefSubclassProc(hwnd, WM_SETICON, wParam, (LPARAM)ours);
                // The app may free what it gets back, so it gets its own icon,
                // never ours.
                return (LRESULT)previous;
            }
        }
    }
    if (message == WM_NCDESTROY) {
        std::lock_guard<std::mutex> lock(g_windowMutex);
        g_windows.erase(hwnd);
    }
    return DefSubclassProc(hwnd, message, wParam, lParam);
}

static std::mutex g_attachedMutex;
static std::set<HWND> g_attached;

static bool OwnWindow(HWND hwnd) {
    DWORD pid = 0;
    return hwnd && GetWindowThreadProcessId(hwnd, &pid) && pid == GetCurrentProcessId();
}

static bool WantsIcon(HWND hwnd) {
    if (!IsWindow(hwnd) || !OwnWindow(hwnd)) return false;
    if (GetAncestor(hwnd, GA_PARENT) != GetDesktopWindow()) return false;
    if (GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_CHILD) return false;
    LONG_PTR exStyle = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    return !(exStyle & WS_EX_TOOLWINDOW) || (exStyle & WS_EX_APPWINDOW);
}

static void Attach(HWND hwnd) {
    {
        std::lock_guard<std::mutex> lock(g_attachedMutex);
        for (auto it = g_attached.begin(); it != g_attached.end();) {
            it = IsWindow(*it) ? std::next(it) : g_attached.erase(it);
        }
        if (g_attached.contains(hwnd)) return;
    }
    if (!WindhawkUtils::SetWindowSubclassFromAnyThread(hwnd, IconSubclassProc, 0)) return;
    {
        std::lock_guard<std::mutex> lock(g_attachedMutex);
        g_attached.insert(hwnd);
    }
    // The window thread can stay busy for seconds at start-up; keep trying
    // until it answers or the mod stops.
    for (int tries = 0; tries < 60; tries++) {
        if (SendMessageTimeoutW(hwnd, g_applyMsg, g_windowsOn ? 1 : 0, 0, SMTO_ABORTIFHUNG, 500, nullptr)) break;
        if (g_stopEvent && WaitForSingleObject(g_stopEvent, 500) == WAIT_OBJECT_0) break;
    }
}

static std::vector<HWND> AttachedWindows() {
    std::lock_guard<std::mutex> lock(g_attachedMutex);
    std::vector<HWND> out;
    for (HWND hwnd : g_attached) {
        if (IsWindow(hwnd)) out.push_back(hwnd);
    }
    return out;
}

static void DetachAll() {
    std::vector<HWND> windows;
    {
        std::lock_guard<std::mutex> lock(g_attachedMutex);
        windows.assign(g_attached.begin(), g_attached.end());
        g_attached.clear();
    }
    for (HWND hwnd : windows) {
        if (IsWindow(hwnd)) WindhawkUtils::RemoveWindowSubclassFromAnyThread(hwnd, IconSubclassProc);
    }
}

// Returns false when a window did not answer, so its icons may still point at ours.
static bool ThemeAllWindows(bool on) {
    bool all = true;
    for (HWND hwnd : AttachedWindows()) {
        if (!SendMessageTimeoutW(hwnd, g_applyMsg, on ? 1 : 0, 0, SMTO_ABORTIFHUNG, 2000, nullptr)) all = false;
    }
    return all;
}

static void CALLBACK ShowEvent(HWINEVENTHOOK, DWORD, HWND hwnd, LONG idObject, LONG idChild, DWORD, DWORD) {
    if (idObject == OBJID_WINDOW && idChild == CHILDID_SELF && WantsIcon(hwnd)) Attach(hwnd);
}

static BOOL CALLBACK AttachExisting(HWND hwnd, LPARAM) {
    if (IsWindowVisible(hwnd) && WantsIcon(hwnd)) Attach(hwnd);
    return TRUE;
}

static DWORD WINAPI IconWorker(LPVOID) {
    HWINEVENTHOOK hook = SetWinEventHook(EVENT_OBJECT_SHOW, EVENT_OBJECT_SHOW, nullptr, ShowEvent,
                                         GetCurrentProcessId(), 0, WINEVENT_OUTOFCONTEXT);
    EnumWindows(AttachExisting, 0);
    HANDLE events[] = {g_stopEvent, g_settingsEvent};
    for (;;) {
        DWORD wait = MsgWaitForMultipleObjects(2, events, FALSE, INFINITE, QS_ALLINPUT);
        if (wait == WAIT_OBJECT_0) break;
        if (wait == WAIT_OBJECT_0 + 1) {
            ThemeAllWindows(g_windowsOn);
            continue;
        }
        MSG msg;
        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) DispatchMessageW(&msg);
    }
    if (hook) UnhookWinEvent(hook);
    return 0;
}

// ---------------------------------------------------------------- Windhawk

static void LoadSettings() {
    PCWSTR tint = Wh_GetStringSetting(L"glass.tint");
    if (tint && *tint) g_tint = wcstoul(tint, nullptr, 16);
    Wh_FreeStringSetting(tint);
    g_titleGlass = Wh_GetIntSetting(L"glass.titleBar") != 0;
    g_tabLine = Wh_GetIntSetting(L"glass.tabLine") != 0;
    g_clearBg = Wh_GetIntSetting(L"glass.clearBackground") != 0;
}

BOOL Wh_ModInit() {
    LoadSettings();

    HMODULE user32 = GetModuleHandleW(L"user32.dll");
    auto setWca = user32 ? (void*)GetProcAddress(user32, "SetWindowCompositionAttribute") : nullptr;
    if (setWca)
        Wh_SetFunctionHook(setWca, (void*)SetWindowCompositionAttribute_Hook,
                           (void**)&SetWindowCompositionAttribute_Original);
    Wh_SetFunctionHook((void*)DwmSetWindowAttribute, (void*)DwmSetWindowAttribute_Hook,
                       (void**)&DwmSetWindowAttribute_Original);

    Wh_SetFunctionHook((void*)CreateSolidBrush, (void*)CreateSolidBrush_Hook, (void**)&CreateSolidBrush_Original);
    Wh_SetFunctionHook((void*)SetBkColor, (void*)SetBkColor_Hook, (void**)&SetBkColor_Original);
    Wh_SetFunctionHook((void*)SetDCBrushColor, (void*)SetDCBrushColor_Hook, (void**)&SetDCBrushColor_Original);
    Wh_SetFunctionHook((void*)EndPaint, (void*)EndPaint_Hook, (void**)&EndPaint_Original);

    g_windowsOn = Wh_GetIntSetting(L"icon.enabled") != 0;
    g_applyMsg = RegisterWindowMessageW(L"SeamlessSystemInformer.Apply");
    g_stopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_settingsEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    if (g_stopEvent && g_settingsEvent) g_worker = CreateThread(nullptr, 0, IconWorker, nullptr, 0, nullptr);
    return TRUE;
}

void Wh_ModAfterInit() {
    EnumWindows(RepaintAll, 0);
    if (SetWindowCompositionAttribute_Original) EnumWindows(RetintWindow, 0);
}

void Wh_ModUninit() {
    g_tabLine = false;
    EnumWindows(RepaintAll, 0);
    if (g_worker) {
        SetEvent(g_stopEvent);
        WaitForSingleObject(g_worker, 30000);
        CloseHandle(g_worker);
        g_worker = nullptr;
    }
    bool restored = ThemeAllWindows(false);
    DetachAll();
    // A window that did not answer may still show our icon; keep the icons
    // alive rather than leave it pointing at freed ones.
    if (restored) {
        std::lock_guard<std::mutex> lock(g_iconCacheMutex);
        for (const auto& [size, icon] : g_iconCache) DestroyIcon(icon);
        g_iconCache.clear();
    }
    if (g_stopEvent) CloseHandle(g_stopEvent);
    if (g_settingsEvent) CloseHandle(g_settingsEvent);
    g_stopEvent = g_settingsEvent = nullptr;
}

void Wh_ModSettingsChanged() {
    LoadSettings();
    if (SetWindowCompositionAttribute_Original) EnumWindows(RetintWindow, 0);
    g_windowsOn = Wh_GetIntSetting(L"icon.enabled") != 0;
    if (g_settingsEvent) SetEvent(g_settingsEvent);
}
