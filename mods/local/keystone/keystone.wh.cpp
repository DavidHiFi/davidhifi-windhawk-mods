// ==WindhawkMod==
// @id              keystone
// @name            Keystone
// @description     A riced Registry Editor with fast search, favorites, tabs, undo and history
// @version         1.1.1
// @author          DavidHiFi, DanIsOnGit, Mark Jansen, ItsProfessional, aubymori
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         GPL-3.0
// @include         regedit.exe
// @compilerOptions -luser32 -lgdi32 -ladvapi32 -lcomctl32 -luxtheme -ldwmapi -lshell32 -lole32 -lshlwapi -lmsimg32 -lgdiplus -lcomdlg32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Keystone

The Registry Editor, riced in Catppuccin Mocha, with the power tools Registry
Finder used to bring: fast search, search and replace, favorites, history,
undo, and tabs, all inside the one window you already use.

## What it adds

- Dark Mocha look for the key tree, value list, column header, address bar and
  every editor dialog, with blue to mauve hover and selection edges.
- Fast search that runs in the background and never freezes the window.
- Search across key names, value names and value data, then replace text inside
  the text values it found. Replacements can be undone.
- Export search results as a .reg file or a plain table.
- Favorites, with your existing Registry Editor favorites imported.
- Undo, redo and a change history for values edited in Registry Editor.
- Tabs, back and forward, and more than one window at a time.
- Small fixes: no error beep, a shortcut to copy just the key's own name, and an
  address bar that accepts quotes, brackets and short roots.

## Shortcuts

Ctrl+Shift+F search, Ctrl+B favorites, Ctrl+H history, Ctrl+T new tab, Ctrl+W
close tab, Ctrl+Tab next tab, Ctrl+Z undo, Ctrl+Y redo, Alt+Left and Alt+Right
back and forward, Ctrl+Shift+C copy the key's own name.

## Notes

Styled by Keystone only. Turn off other Registry Editor styling mods if a
control looks doubled.

## Credits

Look and behavior inspired by Registry Finder by Sergey Filippov.
Ideas from Registry Editor Modernizer by DanIsOnGit, Multi-instance regedit by
Mark Jansen, RegEdit Auto Trim Whitespace and Disable Beep by ItsProfessional,
and Themed Regedit ListView by aubymori.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- look:
  - enabled: true
    $name: Restyle Registry Editor
    $description: "Paints Registry Editor in the dark Mocha look. Off leaves the normal Windows colors."
  - background: glass
    $name: Background
    $description: "Glass shows the same blur everywhere and needs a mod that gives windows a glass background. Choose Solid if the window looks plain black."
    $options:
    - glass: Glass
    - solid: Solid Mocha
  - accent: "#89B4FA"
    $name: Accent color
    $description: "Hex color for the start of hover and selection edges, like #89B4FA."
  - accentEnd: "#CBA6F7"
    $name: Accent end color
    $description: "Hex color for the end of hover and selection edges, like #CBA6F7."
  - font: FiraCode Nerd Font
    $name: Font
    $description: "Font face for keys, values, headers and the address bar."
  - fontSize: 12
    $name: Font size
    $description: "8 to 20 (Suggested: 12). Text height in pixels."
  - rowHeight: 24
    $name: Row height
    $description: "18 to 40 (Suggested: 24). Height of a key row in the tree, in pixels."
  - cornerRadius: 16
    $name: Corner radius
    $description: "0 to 20 (Suggested: 16). Rounding of panels and pills, in pixels."
  - borderWidth: 2
    $name: Edge width
    $description: "1 to 3 (Suggested: 2). Thickness of the edges Keystone draws, in pixels."
  - treeIcons: true
    $name: Key icons
    $description: "Keeps the folder and computer icons in the key tree."
  - typeColors: true
    $name: Color value types
    $description: "Gives each value type its own text color in the value list."
  - icon: true
    $name: Rice the window icon
    $description: "Draws the Registry Editor icon in the blue to mauve house style."
  $name: Look
  $description: "Colors, font and edges for the Registry Editor window."
- toolbar:
  - showToolbar: true
    $name: Show toolbar
    $description: "Adds a slim row of buttons for the new tools above the address bar."
  - showTabs: true
    $name: Show tabs
    $description: "Adds browser style tabs so several keys stay open at once."
  - showBackForward: true
    $name: Back and forward
    $description: "Shows the back, forward and up buttons."
  - showSearch: true
    $name: Search button
    $description: "Shows the fast search button."
  - showFavorites: true
    $name: Favorites button
    $description: "Shows the favorites button."
  - showHistory: true
    $name: History button
    $description: "Shows the change history button."
  - showUndoRedo: true
    $name: Undo and redo
    $description: "Shows undo and redo buttons for changes made in Registry Editor."
  $name: Toolbar
  $description: "The row of buttons Keystone adds above the address bar."
- navigation:
  - rememberLastKey: true
    $name: Remember last key
    $description: "Reopens the key you looked at last time. Off always starts at the top."
  - smartAddress: true
    $name: Smart address bar
    $description: "Cleans up pasted paths: spaces, quotes, brackets, doubled slashes and short roots like HKLM."
  - middleClickPaste: true
    $name: Middle click pastes
    $description: "Middle clicking the address bar pastes a path from the clipboard and goes there."
  $name: Navigation
  $description: "How the address bar and history behave."
- search:
  - matchKeys: true
    $name: Search key names
    $description: "Finds keys whose own name matches."
  - matchValueNames: true
    $name: Search value names
    $description: "Finds values whose name matches."
  - matchData: true
    $name: Search value data
    $description: "Finds values whose data matches."
  - matchCase: false
    $name: Match case
    $description: "Only finds text with the same upper and lower case."
  - wholeString: false
    $name: Whole words
    $description: "Only finds the text when it stands alone, not inside a longer word."
  - useRegex: false
    $name: Regular expression
    $description: "Treats your text as a pattern instead of plain words."
  - maxResults: 1000
    $name: Most results
    $description: "100 to 100000 (Suggested: 1000). Search stops after this many hits."
  $name: Search
  $description: "Defaults for the fast search box."
- favorites:
  - importNative: true
    $name: Import Windows favorites
    $description: "Adds the favorites you saved in Registry Editor to Keystone's list."
  $name: Favorites
  $description: "Saved keys."
- history:
  - persist: true
    $name: Keep history between runs
    $description: "Remembers the change list after Registry Editor closes, so older edits can still be undone."
  - undoDepth: 100
    $name: Undo steps
    $description: "10 to 1000 (Suggested: 100). How many changes can be undone."
  $name: History
  $description: "Undo and the change list."
- qualityOfLife:
  - multiInstance: true
    $name: Allow many windows
    $description: "Lets more than one Registry Editor window open at a time."
  - disableBeep: true
    $name: No error beep
    $description: "Stops the beep when a path is wrong or a key is missing."
  - copyLeafName: true
    $name: Copy the key's own name
    $description: "Ctrl+Shift+C copies just the selected key's own name, not the whole path."
  $name: Small fixes
  $description: "Everyday annoyances Keystone removes."
- powerTools:
  - runAsSystem: false
    $name: Run as system account
    $description: "Adds a button that reopens Registry Editor as the SYSTEM account. Risky: it can change protected keys."
  - remoteRegistry: false
    $name: Remote registry
    $description: "Adds a button that connects to another computer's registry. Risky: it can change another machine's keys."
  $name: Power tools
  $description: "Powerful actions, off by default."
*/
// ==/WindhawkModSettings==

#include <windows.h>
#include <windowsx.h>
#include <commctrl.h>
#include <commdlg.h>
#include <tlhelp32.h>
#include <shlwapi.h>
#include <uxtheme.h>
#include <dwmapi.h>
#include <gdiplus.h>
#include <windhawk_api.h>
#include <windhawk_utils.h>
#include <string>
#include <vector>
#include <map>
#include <mutex>
#include <atomic>
#include <algorithm>
#include <cmath>
#include <cwchar>
#include <cstdlib>
#include <thread>
#include <regex>
#include <fstream>
#include <sstream>
#include <functional>

// Messages Keystone posts to itself.
#define WM_KS_SYNC (WM_APP + 10)
#define WM_KS_HITS (WM_APP + 20)
#define WM_KS_SEARCH_DONE (WM_APP + 21)
#define WM_KS_JUMP_SELECT (WM_APP + 22)
#define WM_KS_HISTORY (WM_APP + 23)
// ---------------------------------------------------------------------------
// Palette: Catppuccin Mocha
// ---------------------------------------------------------------------------
namespace mocha {
constexpr COLORREF Base     = RGB(0x1E, 0x1E, 0x2E);
constexpr COLORREF Mantle   = RGB(0x18, 0x18, 0x25);
constexpr COLORREF Crust    = RGB(0x11, 0x11, 0x1B);
constexpr COLORREF Surface0 = RGB(0x31, 0x32, 0x44);
constexpr COLORREF Surface1 = RGB(0x45, 0x47, 0x5A);
constexpr COLORREF Surface2 = RGB(0x58, 0x5B, 0x70);
constexpr COLORREF Overlay0 = RGB(0x6C, 0x70, 0x86);
constexpr COLORREF Text     = RGB(0xCD, 0xD6, 0xF4);
constexpr COLORREF Subtext1 = RGB(0xBA, 0xC2, 0xDE);
constexpr COLORREF Subtext0 = RGB(0xA6, 0xAD, 0xC8);
constexpr COLORREF Muted    = RGB(0x7F, 0x84, 0x9C);
constexpr COLORREF Blue     = RGB(0x89, 0xB4, 0xFA);
constexpr COLORREF Mauve    = RGB(0xCB, 0xA6, 0xF7);
constexpr COLORREF Green    = RGB(0xA6, 0xE3, 0xA1);
constexpr COLORREF Peach    = RGB(0xFA, 0xB3, 0x87);
constexpr COLORREF Red      = RGB(0xF3, 0x8B, 0xA8);
constexpr COLORREF Yellow   = RGB(0xF9, 0xE2, 0xAF);
constexpr COLORREF Teal     = RGB(0x94, 0xE2, 0xD5);
constexpr COLORREF Lavender = RGB(0xB4, 0xBE, 0xFE);
constexpr COLORREF Pink     = RGB(0xF5, 0xC2, 0xE7);
constexpr COLORREF Sky      = RGB(0x89, 0xDC, 0xEB);
}  // namespace mocha

// ---------------------------------------------------------------------------
// Settings
// ---------------------------------------------------------------------------
struct Settings {
    bool lookEnabled = true;
    bool glass = true;
    COLORREF accent = mocha::Blue;
    COLORREF accentEnd = mocha::Mauve;
    std::wstring font = L"FiraCode Nerd Font";
    int fontSize = 12;
    int rowHeight = 24;
    int cornerRadius = 16;
    int borderWidth = 2;
    bool treeIcons = true;
    bool typeColors = true;
    bool icon = true;

    bool showToolbar = true;
    bool showTabs = true;
    bool showBackForward = true;
    bool showSearch = true;
    bool showFavorites = true;
    bool showHistory = true;
    bool showUndoRedo = true;

    bool rememberLastKey = true;
    bool smartAddress = true;
    bool middleClickPaste = true;

    bool matchKeys = true;
    bool matchValueNames = true;
    bool matchData = true;
    bool matchCase = false;
    bool wholeString = false;
    bool useRegex = false;
    int maxResults = 1000;

    bool importNative = true;
    bool persistHistory = true;
    int undoDepth = 100;

    bool multiInstance = true;
    bool disableBeep = true;
    bool copyLeafName = true;

    bool runAsSystem = false;
    bool remoteRegistry = false;
};

static Settings S;

static std::wstring GetSettingString(PCWSTR name, PCWSTR fallback) {
    PCWSTR v = Wh_GetStringSetting(name);
    std::wstring out = (v && *v) ? v : fallback;
    Wh_FreeStringSetting(v);
    return out;
}

static bool GetSettingBool(PCWSTR name, bool) { return Wh_GetIntSetting(name) != 0; }

static int GetSettingInt(PCWSTR name, int) { return Wh_GetIntSetting(name); }

static COLORREF ParseColor(const std::wstring& s, COLORREF fallback) {
    int r = 0, g = 0, b = 0;
    const wchar_t* p = s.c_str();
    if (*p == L'#') p++;
    if (swscanf(p, L"%2x%2x%2x", &r, &g, &b) == 3 ||
        swscanf(p, L"%d,%d,%d", &r, &g, &b) == 3) {
        return RGB(r, g, b);
    }
    return fallback;
}

static void LoadSettings() {
    S.lookEnabled = GetSettingBool(L"look.enabled", true);
    S.glass = _wcsicmp(GetSettingString(L"look.background", L"glass").c_str(), L"solid") != 0;
    if (!S.lookEnabled) S.glass = false;
    S.accent = ParseColor(GetSettingString(L"look.accent", L"#89B4FA"), mocha::Blue);
    S.accentEnd = ParseColor(GetSettingString(L"look.accentEnd", L"#CBA6F7"), mocha::Mauve);
    S.font = GetSettingString(L"look.font", L"FiraCode Nerd Font");
    S.fontSize = std::clamp(GetSettingInt(L"look.fontSize", 12), 8, 20);
    S.rowHeight = std::clamp(GetSettingInt(L"look.rowHeight", 24), 18, 40);
    S.cornerRadius = std::clamp(GetSettingInt(L"look.cornerRadius", 16), 0, 20);
    S.borderWidth = std::clamp(GetSettingInt(L"look.borderWidth", 2), 1, 3);
    S.treeIcons = GetSettingBool(L"look.treeIcons", true);
    S.typeColors = GetSettingBool(L"look.typeColors", true);
    S.icon = GetSettingBool(L"look.icon", true);

    S.showToolbar = GetSettingBool(L"toolbar.showToolbar", true);
    S.showTabs = GetSettingBool(L"toolbar.showTabs", true);
    S.showBackForward = GetSettingBool(L"toolbar.showBackForward", true);
    S.showSearch = GetSettingBool(L"toolbar.showSearch", true);
    S.showFavorites = GetSettingBool(L"toolbar.showFavorites", true);
    S.showHistory = GetSettingBool(L"toolbar.showHistory", true);
    S.showUndoRedo = GetSettingBool(L"toolbar.showUndoRedo", true);

    S.rememberLastKey = GetSettingBool(L"navigation.rememberLastKey", true);
    S.smartAddress = GetSettingBool(L"navigation.smartAddress", true);
    S.middleClickPaste = GetSettingBool(L"navigation.middleClickPaste", true);

    S.matchKeys = GetSettingBool(L"search.matchKeys", true);
    S.matchValueNames = GetSettingBool(L"search.matchValueNames", true);
    S.matchData = GetSettingBool(L"search.matchData", true);
    S.matchCase = GetSettingBool(L"search.matchCase", false);
    S.wholeString = GetSettingBool(L"search.wholeString", false);
    S.useRegex = GetSettingBool(L"search.useRegex", false);
    S.maxResults = std::clamp(GetSettingInt(L"search.maxResults", 1000), 100, 100000);

    S.importNative = GetSettingBool(L"favorites.importNative", true);
    S.persistHistory = GetSettingBool(L"history.persist", true);
    S.undoDepth = std::clamp(GetSettingInt(L"history.undoDepth", 100), 10, 1000);

    S.multiInstance = GetSettingBool(L"qualityOfLife.multiInstance", true);
    S.disableBeep = GetSettingBool(L"qualityOfLife.disableBeep", true);
    S.copyLeafName = GetSettingBool(L"qualityOfLife.copyLeafName", true);

    S.runAsSystem = GetSettingBool(L"powerTools.runAsSystem", false);
    S.remoteRegistry = GetSettingBool(L"powerTools.remoteRegistry", false);
}

// ---------------------------------------------------------------------------
// DPI
// ---------------------------------------------------------------------------
static UINT DpiOf(HWND h) {
    UINT dpi = h ? GetDpiForWindow(h) : USER_DEFAULT_SCREEN_DPI;
    return dpi ? dpi : USER_DEFAULT_SCREEN_DPI;
}
static int ScalePx(int px, UINT dpi) { return MulDiv(px, dpi, USER_DEFAULT_SCREEN_DPI); }

// ---------------------------------------------------------------------------
// Antialiased rounded rectangles (gradient edge + fill)
// ---------------------------------------------------------------------------
static HDC g_scratchDc;
static HBITMAP g_scratchBmp;
static void* g_scratchBits;
static int g_scratchW, g_scratchH;
static HGDIOBJ g_scratchOld;

static void FreeScratch() {
    if (g_scratchDc) {
        if (g_scratchOld) SelectObject(g_scratchDc, g_scratchOld);
        DeleteDC(g_scratchDc);
        g_scratchDc = nullptr;
    }
    if (g_scratchBmp) {
        DeleteObject(g_scratchBmp);
        g_scratchBmp = nullptr;
    }
    g_scratchBits = nullptr;
    g_scratchW = g_scratchH = 0;
    g_scratchOld = nullptr;
}

static bool EnsureScratch(int w, int h) {
    if (g_scratchDc && g_scratchW >= w && g_scratchH >= h) return true;
    FreeScratch();
    int nw = std::max(w, 16), nh = std::max(h, 16);
    g_scratchDc = CreateCompatibleDC(nullptr);
    if (!g_scratchDc) return false;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = nw;
    bi.bmiHeader.biHeight = -nh;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    g_scratchBmp = CreateDIBSection(g_scratchDc, &bi, DIB_RGB_COLORS, &g_scratchBits, nullptr, 0);
    if (!g_scratchBmp) {
        FreeScratch();
        return false;
    }
    g_scratchOld = SelectObject(g_scratchDc, g_scratchBmp);
    g_scratchW = nw;
    g_scratchH = nh;
    return true;
}

static float SdRoundRect(float px, float py, float halfW, float halfH, float r) {
    float qx = fabsf(px) - (halfW - r);
    float qy = fabsf(py) - (halfH - r);
    float ax = std::max(qx, 0.0f), ay = std::max(qy, 0.0f);
    return sqrtf(ax * ax + ay * ay) + std::min(std::max(qx, qy), 0.0f) - r;
}

static void LerpColor(COLORREF a, COLORREF b, float t, int& r, int& g, int& bl) {
    r = (int)(GetRValue(a) + (GetRValue(b) - GetRValue(a)) * t);
    g = (int)(GetGValue(a) + (GetGValue(b) - GetGValue(a)) * t);
    bl = (int)(GetBValue(a) + (GetBValue(b) - GetBValue(a)) * t);
}

// Draws one rounded rectangle with an antialiased gradient edge and a fill.
// thickness <= 0 draws only the fill.
static bool DrawRoundRectAA(HDC dst, const RECT& rc, int radius, int thickness,
                            COLORREF fill, COLORREF edgeA, COLORREF edgeB,
                            BYTE fillAlpha = 255) {
    const int w = rc.right - rc.left, h = rc.bottom - rc.top;
    if (w <= 0 || h <= 0) return false;
    if (!EnsureScratch(w, h)) return false;
    const float halfW = w / 2.0f, halfH = h / 2.0f;
    const float r = (float)std::min<int>(radius, std::min(w, h) / 2);
    const float t = (float)std::max(0, std::min(thickness, std::min(w, h) / 2));
    const float innerHalfW = halfW - t, innerHalfH = halfH - t;
    const float innerR = std::max(0.0f, r - t);
    const float fa = fillAlpha / 255.0f;
    DWORD* px = (DWORD*)g_scratchBits;
    const size_t stride = g_scratchW;
    for (int y = 0; y < h; y++) {
        DWORD* row = px + y * stride;
        const float py = y + 0.5f - halfH;
        for (int x = 0; x < w; x++) {
            const float pxf = x + 0.5f - halfW;
            const float dOut = SdRoundRect(pxf, py, halfW, halfH, r);
            const float covOut = std::clamp(0.5f - dOut, 0.0f, 1.0f);
            float covIn = 0.0f;
            if (t > 0) {
                const float dIn = SdRoundRect(pxf, py, innerHalfW, innerHalfH, innerR);
                covIn = std::clamp(0.5f - dIn, 0.0f, 1.0f);
            } else {
                covIn = covOut;  // no ring: the fill is the whole shape
            }
            const float ring = std::max(0.0f, covOut - covIn);
            const float innerA = covIn * fa;
            const float a = ring + innerA;
            if (a <= 0.001f) { row[x] = 0; continue; }
            int er, eg, eb;
            LerpColor(edgeA, edgeB, (float)(x + y) / (float)(w + h), er, eg, eb);
            const int fr = GetRValue(fill), fg = GetGValue(fill), fb = GetBValue(fill);
            const int rr = std::clamp((int)((er * ring + fr * innerA) / a), 0, 255);
            const int gg = std::clamp((int)((eg * ring + fg * innerA) / a), 0, 255);
            const int bb = std::clamp((int)((eb * ring + fb * innerA) / a), 0, 255);
            const BYTE aa = (BYTE)std::clamp((int)(a * 255.0f + 0.5f), 0, 255);
            row[x] = ((DWORD)aa << 24) | ((DWORD)(rr * aa / 255) << 16) |
                     ((DWORD)(gg * aa / 255) << 8) | (DWORD)(bb * aa / 255);
        }
    }
    BLENDFUNCTION bf{ AC_SRC_OVER, 0, 255, AC_SRC_ALPHA };
    GdiAlphaBlend(dst, rc.left, rc.top, w, h, g_scratchDc, 0, 0, w, h, bf);
    return true;
}

// ---------------------------------------------------------------------------
// uxtheme dark mode
// ---------------------------------------------------------------------------
enum PreferredAppMode { AppModeDefault, AppModeAllowDark, AppModeForceDark, AppModeForceLight };
using SetPreferredAppMode_t = int(WINAPI*)(int);
using FlushMenuThemes_t = void(WINAPI*)();
using AllowDarkModeForWindow_t = BOOL(WINAPI*)(HWND, BOOL);

static SetPreferredAppMode_t g_setPreferredAppMode;
static FlushMenuThemes_t g_flushMenuThemes;
static AllowDarkModeForWindow_t g_allowDarkModeForWindow;

static void LoadUxTheme() {
    HMODULE ux = GetModuleHandleW(L"uxtheme.dll");
    if (!ux) ux = LoadLibraryW(L"uxtheme.dll");
    if (!ux) return;
    g_setPreferredAppMode = (SetPreferredAppMode_t)GetProcAddress(ux, MAKEINTRESOURCEA(135));
    g_flushMenuThemes = (FlushMenuThemes_t)GetProcAddress(ux, MAKEINTRESOURCEA(136));
    g_allowDarkModeForWindow = (AllowDarkModeForWindow_t)GetProcAddress(ux, MAKEINTRESOURCEA(133));
}

static void DarkenWindow(HWND h, bool dark = true) {
    if (!h) return;
    if (g_allowDarkModeForWindow) g_allowDarkModeForWindow(h, dark);
    SetWindowTheme(h, dark ? L"DarkMode_Explorer" : nullptr, nullptr);
}

// ---------------------------------------------------------------------------
// Globals
// ---------------------------------------------------------------------------
static HWND g_main, g_tree, g_list, g_header, g_address, g_status;
static HWND g_dock;
static bool g_dockOpen;
static int g_dockHeight;
static std::wstring g_jumpValueName;

// On a glass window GDI leaves alpha at 0, so whatever colour it fills is added
// on top of the glass and reads as a lighter patch. Black adds nothing, so every
// surface filled with it shows the same glass. Solid mode paints Mocha instead.
static HBRUSH g_baseBrush, g_mantleBrush;
static COLORREF BgColor() { return S.glass ? RGB(0, 0, 0) : mocha::Base; }
static COLORREF FieldColor() { return S.glass ? RGB(0, 0, 0) : mocha::Mantle; }
static void MakeBrushes() {
    if (g_baseBrush) DeleteObject(g_baseBrush);
    if (g_mantleBrush) DeleteObject(g_mantleBrush);
    g_baseBrush = CreateSolidBrush(BgColor());
    g_mantleBrush = CreateSolidBrush(FieldColor());
}

static std::mutex g_attachMutex;
static std::vector<HWND> g_attached;

enum AttachKind { KindMain = 1, KindTree, KindList, KindHeader, KindAddress, KindDialog };
static const wchar_t* kPropAttached = L"Keystone.Attached";
static const wchar_t* kPropKind = L"Keystone.Kind";

static bool IsAttached(HWND h) { return GetPropW(h, kPropAttached) != nullptr; }

static void RememberAttached(HWND h, AttachKind kind) {
    SetPropW(h, kPropAttached, (HANDLE)1);
    SetPropW(h, kPropKind, (HANDLE)(INT_PTR)kind);
    std::lock_guard<std::mutex> lock(g_attachMutex);
    g_attached.push_back(h);
}

static void ForgetAttached(HWND h) {
    std::lock_guard<std::mutex> lock(g_attachMutex);
    auto it = std::find(g_attached.begin(), g_attached.end(), h);
    if (it != g_attached.end()) g_attached.erase(it);
}

static COLORREF Blend(COLORREF a, COLORREF b, float t) {
    int r, g, bl;
    LerpColor(a, b, t, r, g, bl);
    return RGB(r, g, bl);
}

// ---------------------------------------------------------------------------
// Fonts
// ---------------------------------------------------------------------------
static HFONT MakeFont(PCWSTR face, int px, int weight, UINT dpi) {
    LOGFONTW lf{};
    lf.lfHeight = -ScalePx(px, dpi);
    lf.lfWeight = weight;
    lf.lfQuality = CLEARTYPE_QUALITY;
    lf.lfCharSet = DEFAULT_CHARSET;
    lstrcpynW(lf.lfFaceName, face, LF_FACESIZE);
    return CreateFontIndirectW(&lf);
}

static std::map<int, HFONT> g_fontCache;
static HFONT g_uiFont;
static int g_uiFontHeight;
static HFONT g_glyphFont;
static int g_glyphFontHeight;

static bool FontExists(PCWSTR face) {
    LOGFONTW lf{};
    lf.lfCharSet = DEFAULT_CHARSET;
    lstrcpynW(lf.lfFaceName, face, LF_FACESIZE);
    bool found = false;
    HDC dc = GetDC(nullptr);
    EnumFontFamiliesExW(dc, &lf, [](const LOGFONTW*, const TEXTMETRICW*, DWORD, LPARAM p) CALLBACK -> int {
        *(bool*)p = true;
        return 0;
    }, (LPARAM)&found, 0);
    ReleaseDC(nullptr, dc);
    return found;
}

// Old fonts are kept until unload because regedit's windows still hold them.
static std::vector<HFONT> g_retiredFonts;

static void EnsureFonts(HWND h) {
    UINT dpi = DpiOf(h);
    int gpx = ScalePx(14, dpi);
    if (!g_glyphFont || g_glyphFontHeight != gpx) {
        if (g_glyphFont) g_retiredFonts.push_back(g_glyphFont);
        g_glyphFont = MakeFont(FontExists(L"Segoe Fluent Icons") ? L"Segoe Fluent Icons"
                                                                 : L"Segoe MDL2 Assets",
                               14, FW_NORMAL, dpi);
        g_glyphFontHeight = gpx;
    }
    int px = ScalePx(S.fontSize, dpi);
    if (g_uiFont && g_uiFontHeight == px) return;
    auto it = g_fontCache.find(px);
    if (it != g_fontCache.end()) {
        g_uiFont = it->second;
        g_uiFontHeight = px;
        return;
    }
    HFONT f = MakeFont(S.font.c_str(), S.fontSize, FW_NORMAL, dpi);
    if (!f) f = (HFONT)GetStockObject(DEFAULT_GUI_FONT);
    g_fontCache[px] = f;
    g_uiFont = f;
    g_uiFontHeight = px;
}

// ---------------------------------------------------------------------------
// Menu helpers
// ---------------------------------------------------------------------------
#define WM_UAHDRAWMENU 0x91
#define WM_UAHDRAWMENUITEM 0x92
struct UAHMENU { HMENU hMenu; HDC hdc; DWORD dwFlags; };
union UAHMENUITEMMETRICS {
    struct { DWORD cx, cy; } rgsizeBar[2];
    struct { DWORD cx, cy; } rgsizePopup[4];
};
struct UAHMENUPOPUPMETRICS { DWORD rgcx[4]; DWORD fUpdateMaxWidths : 2; };
struct UAHMENUITEM { int iPosition; UAHMENUITEMMETRICS umim; UAHMENUPOPUPMETRICS umpm; };
struct UAHDRAWMENUITEM { DRAWITEMSTRUCT dis; UAHMENU um; UAHMENUITEM umi; };

// ---------------------------------------------------------------------------
// Subclasses
// ---------------------------------------------------------------------------
static LRESULT CALLBACK MainSubclass(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);
static LRESULT CALLBACK TreeSubclass(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);
static LRESULT CALLBACK ListSubclass(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);
static LRESULT CALLBACK HeaderSubclass(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);
static LRESULT CALLBACK AddressSubclass(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);
static LRESULT CALLBACK DialogSubclass(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);

static void RescanChildren(HWND main);
static void ApplyLook(HWND hwnd);
static void ApplyLayout(HWND main);
static void UpdateInsets(HWND main);
static void SyncActiveTab(bool record);
static bool HandleMainShortcut(HWND hwnd, WPARAM key);
static void SelectValueInList();
static void CreateKeystoneBar(HWND main);
static void CreateKeystoneDock(HWND main);
static void EnsureTabs();
static void ApplyWindowIcon(HWND main);
static void UndoRedo(bool undo);
static void StopSearch();
static void SaveHistory();
static void RestoreLook();

// Room taken by the Keystone bar (top) and the dock (bottom). regedit always
// lays its children out from the full client area, so each move it makes is
// shifted on the way through; that also covers dragging the splitter.
static int g_topInset, g_bottomInset;
static void ShiftChild(WINDOWPOS* wp, bool resize) {
    if (!(wp->flags & SWP_NOMOVE)) wp->y += g_topInset;
    if (resize && !(wp->flags & SWP_NOSIZE))
        wp->cy = std::max(0, wp->cy - g_topInset - g_bottomInset);
}

// ---------------------------------------------------------------------------
// Tree hover
// ---------------------------------------------------------------------------
static HTREEITEM g_treeHot;
static bool g_treeHover = false;

static void TreeUpdateHot(HWND h, LPARAM lp) {
    TVHITTESTINFO hit{};
    hit.pt.x = GET_X_LPARAM(lp);
    hit.pt.y = GET_Y_LPARAM(lp);
    HTREEITEM item = (HTREEITEM)SendMessageW(h, TVM_HITTEST, 0, (LPARAM)&hit);
    if (item != g_treeHot) {
        g_treeHot = item;
        InvalidateRect(h, nullptr, FALSE);
    }
}

static void TreeClearHot(HWND h) {
    if (g_treeHot) {
        g_treeHot = nullptr;
        InvalidateRect(h, nullptr, FALSE);
    }
    g_treeHover = false;
}

// ---------------------------------------------------------------------------
// Custom draw colors
// ---------------------------------------------------------------------------
static COLORREF TypeColor(PCWSTR type) {
    if (!type) return mocha::Text;
    if (!_wcsicmp(type, L"REG_SZ")) return mocha::Text;
    if (!_wcsicmp(type, L"REG_EXPAND_SZ")) return mocha::Yellow;
    if (!_wcsicmp(type, L"REG_MULTI_SZ")) return mocha::Peach;
    if (!_wcsicmp(type, L"REG_DWORD")) return mocha::Green;
    if (!_wcsicmp(type, L"REG_QWORD")) return mocha::Teal;
    if (!_wcsicmp(type, L"REG_BINARY")) return mocha::Red;
    if (!_wcsicmp(type, L"REG_LINK")) return mocha::Lavender;
    if (!_wcsicmp(type, L"REG_NONE")) return mocha::Muted;
    return mocha::Subtext0;
}

static void DrawEdge(HDC dc, const RECT& rc, int radius, UINT dpi, bool lit = true);
static void DrawSelectEdge(HDC dc, RECT rc, UINT dpi, bool selected, bool focused) {
    InflateRect(&rc, 0, -1);
    int radius = std::min(ScalePx(12, dpi), (int)(rc.bottom - rc.top) / 2);
    if (!selected) { DrawEdge(dc, rc, radius, dpi); return; }
    COLORREF edge = focused ? mocha::Lavender : mocha::Overlay0;
    DrawRoundRectAA(dc, rc, std::min(radius, ScalePx(S.cornerRadius, dpi)),
                    ScalePx(S.borderWidth, dpi), mocha::Base, edge, edge, 0);
}

static LRESULT DrawTreeItem(NMTVCUSTOMDRAW* tv) {
    NMCUSTOMDRAW& cd = tv->nmcd;
    HWND tree = cd.hdr.hwndFrom;
    HTREEITEM item = (HTREEITEM)cd.dwItemSpec;
    switch (cd.dwDrawStage) {
        case CDDS_PREPAINT:
            return CDRF_NOTIFYITEMDRAW;
        case CDDS_ITEMPREPAINT:
            cd.uItemState &= ~(CDIS_SELECTED | CDIS_HOT | CDIS_FOCUS);
            tv->clrText = mocha::Text;
            tv->clrTextBk = BgColor();
            return CDRF_NEWFONT | CDRF_NOTIFYPOSTPAINT;
        case CDDS_ITEMPOSTPAINT: {
            bool selected = (SendMessageW(tree, TVM_GETITEMSTATE, (WPARAM)item, TVIS_SELECTED) & TVIS_SELECTED) != 0;
            if (!selected && item != g_treeHot) break;
            RECT rc{};
            if (!TreeView_GetItemRect(tree, item, &rc, TRUE)) break;
            UINT dpi = DpiOf(tree);
            rc.left -= ScalePx(3, dpi);
            rc.right += ScalePx(5, dpi);
            DrawSelectEdge(cd.hdc, rc, dpi, selected, GetFocus() == tree);
            break;
        }
    }
    return CDRF_DODEFAULT;
}

// typeColumn is the column holding REG_SZ and friends, or -1 when there is none.
static LRESULT DrawListItem(NMLVCUSTOMDRAW* lv, int typeColumn) {
    NMCUSTOMDRAW& cd = lv->nmcd;
    HWND list = cd.hdr.hwndFrom;
    switch (cd.dwDrawStage) {
        case CDDS_PREPAINT:
            return CDRF_NOTIFYITEMDRAW;
        case CDDS_ITEMPREPAINT:
            cd.uItemState &= ~(CDIS_SELECTED | CDIS_HOT | CDIS_FOCUS);
            lv->clrTextBk = BgColor();
            lv->clrText = mocha::Text;
            return CDRF_NOTIFYSUBITEMDRAW | CDRF_NOTIFYPOSTPAINT;
        case CDDS_SUBITEM | CDDS_ITEMPREPAINT: {
            int sub = lv->iSubItem;
            cd.uItemState &= ~(CDIS_SELECTED | CDIS_HOT | CDIS_FOCUS);
            lv->clrTextBk = BgColor();
            lv->clrText = sub == 0 ? mocha::Text : mocha::Subtext1;
            if (sub == typeColumn && S.typeColors) {
                wchar_t buf[64]{};
                LVITEMW it{};
                it.iSubItem = sub;
                it.cchTextMax = 63;
                it.pszText = buf;
                SendMessageW(list, LVM_GETITEMTEXTW, (WPARAM)cd.dwItemSpec, (LPARAM)&it);
                lv->clrText = TypeColor(buf);
            }
            return CDRF_NEWFONT;
        }
        case CDDS_ITEMPOSTPAINT: {
            int item = (int)cd.dwItemSpec;
            if (!(SendMessageW(list, LVM_GETITEMSTATE, item, LVIS_SELECTED) & LVIS_SELECTED)) break;
            RECT rc{};
            if (!ListView_GetItemRect(list, item, &rc, LVIR_BOUNDS)) break;
            RECT client;
            GetClientRect(list, &client);
            rc.left = std::max(rc.left, client.left);
            rc.right = std::min(rc.right, client.right);
            DrawSelectEdge(cd.hdc, rc, DpiOf(list), true, GetFocus() == list);
            break;
        }
    }
    return CDRF_DODEFAULT;
}

static LRESULT HandleCustomDraw(NMHDR* hdr, LPARAM lp) {
    if (hdr->hwndFrom == g_tree) return DrawTreeItem((NMTVCUSTOMDRAW*)lp);
    if (hdr->hwndFrom == g_list) return DrawListItem((NMLVCUSTOMDRAW*)lp, 1);
    return CDRF_DODEFAULT;
}

// ---------------------------------------------------------------------------
// Main window subclass
// ---------------------------------------------------------------------------
// Hover and active states light the edge only; nothing gets a lighter fill.
static void DrawEdge(HDC dc, const RECT& rc, int radius, UINT dpi, bool lit) {
    DrawRoundRectAA(dc, rc, std::min(radius, ScalePx(S.cornerRadius, dpi)),
                    ScalePx(S.borderWidth, dpi), mocha::Base,
                    lit ? S.accent : mocha::Surface1, lit ? S.accentEnd : mocha::Surface1, 0);
}

// Windows leaves a one pixel light line between the menu bar and the client area.
static void PaintMenuLine(HWND hwnd) {
    MENUBARINFO mbi{ sizeof(mbi) };
    RECT win;
    if (!GetMenuBarInfo(hwnd, OBJID_MENU, 0, &mbi) || !GetWindowRect(hwnd, &win)) return;
    RECT client;
    GetClientRect(hwnd, &client);
    MapWindowPoints(hwnd, nullptr, (POINT*)&client, 2);
    RECT line{ client.left - win.left, client.top - win.top - 1,
               client.right - win.left, client.top - win.top };
    HDC dc = GetWindowDC(hwnd);
    if (!dc) return;
    FillRect(dc, &line, g_baseBrush);
    ReleaseDC(hwnd, dc);
}

static void PaintMenuBar(HWND hwnd, HDC hdc, LPARAM lp) {
    auto* pBar = (UAHMENU*)lp;
    if (!pBar || !pBar->hdc) return;
    MENUBARINFO mbi{ sizeof(mbi) };
    RECT rcWin;
    if (!GetMenuBarInfo(hwnd, OBJID_MENU, 0, &mbi) || !GetWindowRect(hwnd, &rcWin)) return;
    RECT rcBar{ 0, mbi.rcBar.top - rcWin.top, rcWin.right - rcWin.left, mbi.rcBar.bottom - rcWin.top };
    HBRUSH br = CreateSolidBrush(BgColor());
    FillRect(pBar->hdc, &rcBar, br);
    DeleteObject(br);
}

static void PaintMenuItem(HWND hwnd, HDC hdc, LPARAM lp) {
    auto* pItem = (UAHDRAWMENUITEM*)lp;
    if (!pItem || !pItem->um.hdc) return;
    HDC dc = pItem->um.hdc;
    RECT rc = pItem->dis.rcItem;
    HBRUSH br = CreateSolidBrush(BgColor());
    FillRect(dc, &rc, br);
    DeleteObject(br);

    const bool disabled = (pItem->dis.itemState & (ODS_GRAYED | ODS_DISABLED)) != 0;
    const bool hot = (pItem->dis.itemState & (ODS_HOTLIGHT | ODS_SELECTED)) != 0;
    if (hot && !disabled) {
        RECT pill = rc;
        InflateRect(&pill, -1, -1);
        DrawEdge(dc, pill, ScalePx(10, DpiOf(hwnd)), DpiOf(hwnd));
    }
    wchar_t menuStr[256]{};
    MENUITEMINFOW mii{ sizeof(mii), MIIM_STRING };
    mii.dwTypeData = menuStr;
    mii.cch = 255;
    if (!GetMenuItemInfoW(pItem->um.hMenu, pItem->umi.iPosition, TRUE, &mii)) return;
    SetBkMode(dc, TRANSPARENT);
    SetTextColor(dc, disabled ? mocha::Muted : mocha::Text);
    DWORD flags = DT_CENTER | DT_SINGLELINE | DT_VCENTER;
    if (pItem->dis.itemState & ODS_NOACCEL) flags |= DT_HIDEPREFIX;
    DrawTextW(dc, menuStr, -1, &rc, flags);
}

static LRESULT CALLBACK MainSubclass(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    switch (msg) {
        case WM_ERASEBKGND: {
            if (!S.lookEnabled) break;
            HDC dc = (HDC)wp;
            RECT rc;
            GetClientRect(hwnd, &rc);
            FillRect(dc, &rc, g_baseBrush);
            return 1;
        }
        case WM_NCPAINT:
        case WM_NCACTIVATE: {
            LRESULT r = DefSubclassProc(hwnd, msg, wp, lp);
            if (S.lookEnabled) PaintMenuLine(hwnd);
            return r;
        }
        case WM_UAHDRAWMENU:
            if (!S.lookEnabled) break;
            PaintMenuBar(hwnd, (HDC)0, lp);
            return 0;
        case WM_UAHDRAWMENUITEM:
            if (!S.lookEnabled) break;
            PaintMenuItem(hwnd, (HDC)0, lp);
            return 0;
        case WM_CTLCOLOREDIT:
        case WM_CTLCOLORLISTBOX: {
            if (!S.lookEnabled) break;
            HDC dc = (HDC)wp;
            SetTextColor(dc, mocha::Text);
            SetBkColor(dc, FieldColor());
            return (LRESULT)g_mantleBrush;
        }
        case WM_CTLCOLORSTATIC:
        case WM_CTLCOLORBTN: {
            if (!S.lookEnabled) break;
            HDC dc = (HDC)wp;
            SetTextColor(dc, mocha::Text);
            SetBkColor(dc, BgColor());
            return (LRESULT)g_baseBrush;
        }
        case WM_NOTIFY: {
            auto* hdr = (NMHDR*)lp;
            if (S.lookEnabled && hdr->code == NM_CUSTOMDRAW &&
                (hdr->hwndFrom == g_tree || hdr->hwndFrom == g_list)) {
                return HandleCustomDraw(hdr, lp);
            }
            // regedit has to see everything else, or it stops following the tree.
            if (hdr->hwndFrom == g_tree &&
                (hdr->code == TVN_SELCHANGEDW || hdr->code == TVN_SELCHANGEDA)) {
                PostMessageW(hwnd, WM_KS_SYNC, 0, 0);
            }
            break;
        }
        case WM_SIZE: {
            if (wp == SIZE_MINIMIZED) break;
            UpdateInsets(hwnd);
            LRESULT r = DefSubclassProc(hwnd, msg, wp, lp);
            RescanChildren(hwnd);
            ApplyLayout(hwnd);
            return r;
        }
        case WM_KS_SYNC:
            SyncActiveTab(true);
            return 0;
        case WM_KS_JUMP_SELECT:
            SelectValueInList();
            return 0;
        case WM_TIMER:
            if (wp == 0x4B53) {
                KillTimer(hwnd, 0x4B53);
                PostMessageW(hwnd, WM_KS_JUMP_SELECT, 0, 0);
                return 0;
            }
            break;
        case WM_SYSKEYDOWN:
        case WM_KEYDOWN:
            if (HandleMainShortcut(hwnd, wp)) return 0;
            break;
        case WM_SETTINGCHANGE:
        case WM_THEMECHANGED: {
            ApplyLook(hwnd);
            InvalidateRect(hwnd, nullptr, TRUE);
            break;
        }
        case WM_DESTROY:
            StopSearch();
            SaveHistory();
            break;
        case WM_NCDESTROY:
            ForgetAttached(hwnd);
            if (hwnd == g_main) g_main = nullptr;
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// Tree subclass
// ---------------------------------------------------------------------------
static LRESULT CALLBACK TreeSubclass(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    switch (msg) {
        case WM_MOUSEMOVE:
            if (!g_treeHover) {
                TRACKMOUSEEVENT tme{ sizeof(tme), TME_LEAVE, hwnd, 0 };
                TrackMouseEvent(&tme);
                g_treeHover = true;
            }
            TreeUpdateHot(hwnd, lp);
            break;
        case WM_MOUSELEAVE:
            TreeClearHot(hwnd);
            break;
        case WM_SYSKEYDOWN:
        case WM_KEYDOWN:
            if (HandleMainShortcut(hwnd, wp)) return 0;
            break;
        case WM_WINDOWPOSCHANGING:
            ShiftChild((WINDOWPOS*)lp, true);
            break;
        case WM_ERASEBKGND: {
            if (!S.lookEnabled) break;
            RECT rc;
            GetClientRect(hwnd, &rc);
            FillRect((HDC)wp, &rc, g_baseBrush);
            return 1;
        }
        case WM_NCDESTROY:
            ForgetAttached(hwnd);
            if (hwnd == g_tree) { g_tree = nullptr; g_treeHot = nullptr; }
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// List subclass
// ---------------------------------------------------------------------------
static LRESULT CALLBACK ListSubclass(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    switch (msg) {
        case WM_SYSKEYDOWN:
        case WM_KEYDOWN:
            if (HandleMainShortcut(hwnd, wp)) return 0;
            break;
        case WM_WINDOWPOSCHANGING:
            ShiftChild((WINDOWPOS*)lp, true);
            break;
        case WM_ERASEBKGND: {
            if (!S.lookEnabled) break;
            RECT rc;
            GetClientRect(hwnd, &rc);
            FillRect((HDC)wp, &rc, g_baseBrush);
            return 1;
        }
        case WM_NCDESTROY:
            ForgetAttached(hwnd);
            if (hwnd == g_list) g_list = nullptr;
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// Header subclass
// ---------------------------------------------------------------------------
static int g_headerHot = -1;

static void PaintHeaderTo(HDC dc, HWND hwnd) {
    if (!dc) return;
    RECT rc;
    GetClientRect(hwnd, &rc);
    FillRect(dc, &rc, g_baseBrush);
    const UINT dpi = DpiOf(hwnd);
    int count = (int)SendMessageW(hwnd, HDM_GETITEMCOUNT, 0, 0);
    HFONT old = g_uiFont ? (HFONT)SelectObject(dc, g_uiFont) : nullptr;
    SetBkMode(dc, TRANSPARENT);
    for (int i = 0; i < count; i++) {
        RECT ir{};
        if (!SendMessageW(hwnd, HDM_GETITEMRECT, i, (LPARAM)&ir)) continue;
        if (i == g_headerHot) {
            RECT er = ir;
            InflateRect(&er, -1, -1);
            DrawEdge(dc, er, ScalePx(10, dpi), dpi);
        }
        wchar_t text[128]{};
        HDITEMW hi{};
        hi.mask = HDI_TEXT | HDI_FORMAT;
        hi.pszText = text;
        hi.cchTextMax = 127;
        SendMessageW(hwnd, HDM_GETITEMW, i, (LPARAM)&hi);
        SetTextColor(dc, i == g_headerHot ? mocha::Text : mocha::Subtext1);
        RECT tr = ir;
        tr.left += 10;
        tr.right -= 6;
        DWORD flags = DT_SINGLELINE | DT_VCENTER | DT_NOPREFIX;
        if (hi.fmt & HDF_CENTER) flags |= DT_CENTER;
        else if (hi.fmt & HDF_RIGHT) flags |= DT_RIGHT;
        DrawTextW(dc, text, -1, &tr, flags);
    }
    if (old) SelectObject(dc, old);
}

static void PaintHeader(HWND hwnd) {
    PAINTSTRUCT ps;
    HDC dc = BeginPaint(hwnd, &ps);
    PaintHeaderTo(dc, hwnd);
    EndPaint(hwnd, &ps);
}

static LRESULT CALLBACK HeaderSubclass(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    switch (msg) {
        case WM_PAINT:
            if (!S.lookEnabled) break;
            PaintHeader(hwnd);
            return 0;
        case WM_PRINTCLIENT:
            if (!S.lookEnabled) break;
            PaintHeaderTo((HDC)wp, hwnd);
            return 0;
        case WM_ERASEBKGND:
            if (!S.lookEnabled) break;
            return 1;
        case WM_MOUSEMOVE: {
            HDHITTESTINFO hit{};
            hit.pt.x = GET_X_LPARAM(lp);
            hit.pt.y = GET_Y_LPARAM(lp);
            int col = (int)SendMessageW(hwnd, HDM_HITTEST, 0, (LPARAM)&hit);
            if (col != g_headerHot) {
                g_headerHot = col;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            TRACKMOUSEEVENT tme{ sizeof(tme), TME_LEAVE, hwnd, 0 };
            TrackMouseEvent(&tme);
            break;
        }
        case WM_MOUSELEAVE:
            if (g_headerHot != -1) {
                g_headerHot = -1;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            break;
        case WM_NCDESTROY:
            ForgetAttached(hwnd);
            if (hwnd == g_header) g_header = nullptr;
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// Address bar subclass
// ---------------------------------------------------------------------------
static bool g_addrHover, g_addrFocus;

static void UpdateAddressRegion(HWND h) {
    RECT rc;
    GetClientRect(h, &rc);
    int radius = std::min(rc.bottom - rc.top, rc.right - rc.left) / 2;
    HRGN rgn = CreateRoundRectRgn(0, 0, rc.right + 1, rc.bottom + 1, radius * 2, radius * 2);
    SetWindowRgn(h, rgn, TRUE);
}

static void PaintAddressFrame(HWND h) {
    HDC dc = GetDC(h);
    if (!dc) return;
    RECT rc;
    GetClientRect(h, &rc);
    UINT dpi = DpiOf(h);
    bool lit = g_addrFocus || g_addrHover;
    DrawRoundRectAA(dc, rc, std::min(rc.right, rc.bottom) / 2, ScalePx(S.borderWidth, dpi),
                    mocha::Mantle,
                    lit ? S.accent : mocha::Surface1,
                    lit ? S.accentEnd : mocha::Surface1, 0);
    ReleaseDC(h, dc);
}

// Accepts what people actually copy: quotes, the [ ] of a .reg file, doubled
// backslashes, PowerShell's "HKLM:" and short hive names.
static std::wstring TidyPath(std::wstring s) {
    auto junk = [](wchar_t c) { return iswspace(c) || c == L'"' || c == L'\'' || c == L'[' || c == L']'; };
    while (!s.empty() && junk(s.back())) s.pop_back();
    size_t b = 0;
    while (b < s.size() && junk(s[b])) b++;
    s.erase(0, b);
    if (!s.empty() && s[0] == L'-') s.erase(0, 1);
    for (size_t p; (p = s.find(L"\\\\")) != std::wstring::npos;) s.erase(p, 1);
    static const wchar_t* const kPrefix[] = { L"Registry::", L"Computer\\" };
    for (auto* p : kPrefix)
        if (_wcsnicmp(s.c_str(), p, wcslen(p)) == 0) s.erase(0, wcslen(p));
    size_t slash = s.find(L'\\');
    std::wstring hive = s.substr(0, slash);
    std::wstring rest = slash == std::wstring::npos ? L"" : s.substr(slash);
    if (!hive.empty() && hive.back() == L':') hive.pop_back();
    static const struct { const wchar_t *a, *b; } kHives[] = {
        { L"HKLM", L"HKEY_LOCAL_MACHINE" }, { L"HKCU", L"HKEY_CURRENT_USER" },
        { L"HKCR", L"HKEY_CLASSES_ROOT" }, { L"HKU", L"HKEY_USERS" },
        { L"HKCC", L"HKEY_CURRENT_CONFIG" } };
    for (auto& h : kHives) if (!_wcsicmp(hive.c_str(), h.a)) hive = h.b;
    while (rest.size() > 1 && rest.back() == L'\\') rest.pop_back();
    return hive + rest;
}

static void TidyAddress(HWND edit) {
    wchar_t buf[2048]{};
    GetWindowTextW(edit, buf, 2047);
    std::wstring t = TidyPath(buf);
    // Leave anything that is not a registry path for regedit to judge.
    if (_wcsnicmp(t.c_str(), L"HKEY_", 5) == 0) SetWindowTextW(edit, t.c_str());
}

static void NavigateFromAddress(HWND edit) {
    SendMessageW(edit, WM_KEYDOWN, VK_RETURN, 1);
    SendMessageW(edit, WM_KEYUP, VK_RETURN, 1);
}

static void PasteAndNavigate(HWND edit) {
    if (!OpenClipboard(edit)) return;
    HANDLE data = GetClipboardData(CF_UNICODETEXT);
    if (data) {
        const wchar_t* text = (const wchar_t*)GlobalLock(data);
        if (text) {
            SendMessageW(edit, EM_SETSEL, 0, -1);
            SendMessageW(edit, EM_REPLACESEL, TRUE, (LPARAM)text);
            GlobalUnlock(data);
        }
        CloseClipboard();
        NavigateFromAddress(edit);
        return;
    }
    CloseClipboard();
}

static LRESULT CALLBACK AddressSubclass(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    switch (msg) {
        case WM_WINDOWPOSCHANGING:
            ShiftChild((WINDOWPOS*)lp, false);
            break;
        case WM_PAINT: {
            LRESULT r = DefSubclassProc(hwnd, msg, wp, lp);
            if (S.lookEnabled) PaintAddressFrame(hwnd);
            return r;
        }
        case WM_MOUSEMOVE:
            if (!g_addrHover) {
                g_addrHover = true;
                TRACKMOUSEEVENT tme{ sizeof(tme), TME_LEAVE, hwnd, 0 };
                TrackMouseEvent(&tme);
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            break;
        case WM_MOUSELEAVE:
            g_addrHover = false;
            InvalidateRect(hwnd, nullptr, FALSE);
            break;
        case WM_SETFOCUS:
            g_addrFocus = true;
            InvalidateRect(hwnd, nullptr, FALSE);
            break;
        case WM_KILLFOCUS:
            g_addrFocus = false;
            InvalidateRect(hwnd, nullptr, FALSE);
            break;
        case WM_KEYDOWN:
            if (wp == VK_RETURN) {
                if (S.smartAddress) TidyAddress(hwnd);
                LRESULT r = DefSubclassProc(hwnd, msg, wp, lp);
                if (g_main) PostMessageW(g_main, WM_KS_SYNC, 0, 0);
                return r;
            }
            if (HandleMainShortcut(hwnd, wp)) return 0;
            break;
        case WM_SYSKEYDOWN:
            if (HandleMainShortcut(hwnd, wp)) return 0;
            break;
        case WM_MBUTTONDOWN:
            if (S.middleClickPaste) {
                PasteAndNavigate(hwnd);
                return 0;
            }
            break;
        case WM_SIZE:
            if (S.lookEnabled) UpdateAddressRegion(hwnd);
            break;
        case WM_NCDESTROY:
            ForgetAttached(hwnd);
            if (hwnd == g_address) g_address = nullptr;
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// Dialog subclass
// ---------------------------------------------------------------------------
static LRESULT CALLBACK DialogSubclass(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    if (!S.lookEnabled && msg != WM_NCDESTROY) return DefSubclassProc(hwnd, msg, wp, lp);
    switch (msg) {
        case WM_ERASEBKGND: {
            RECT rc;
            GetClientRect(hwnd, &rc);
            FillRect((HDC)wp, &rc, g_baseBrush);
            return 1;
        }
        case WM_CTLCOLORSTATIC:
        case WM_CTLCOLORBTN: {
            HDC dc = (HDC)wp;
            SetTextColor(dc, mocha::Text);
            SetBkColor(dc, BgColor());
            return (LRESULT)g_baseBrush;
        }
        case WM_CTLCOLOREDIT:
        case WM_CTLCOLORLISTBOX: {
            HDC dc = (HDC)wp;
            SetTextColor(dc, mocha::Text);
            SetBkColor(dc, FieldColor());
            return (LRESULT)g_mantleBrush;
        }
        case WM_NCDESTROY:
            ForgetAttached(hwnd);
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}
// Riced window icon
// ---------------------------------------------------------------------------
static ULONG_PTR g_gdiplusToken = 0;
static bool g_gdiplusStarted = false;
static HICON g_iconBig = nullptr, g_iconSmall = nullptr;
static HICON g_iconBigOrig = nullptr, g_iconSmallOrig = nullptr;

static void StartGdiplusOnce() {
    if (g_gdiplusStarted) return;
    Gdiplus::GdiplusStartupInput input;
    if (Gdiplus::GdiplusStartup(&g_gdiplusToken, &input, nullptr) == Gdiplus::Ok) g_gdiplusStarted = true;
}

struct IsoFace { Gdiplus::PointF p[4]; };

static void IsoCubeFaces(float cx, float cy, float w, float body, IsoFace faces[3]) {
    const float h = w * 0.5f;
    Gdiplus::PointF T(cx, cy - h), R(cx + w, cy), B(cx, cy + h), L(cx - w, cy);
    Gdiplus::PointF Lb(L.X, L.Y + body), Bb(B.X, B.Y + body), Rb(R.X, R.Y + body);
    faces[0].p[0] = T; faces[0].p[1] = R; faces[0].p[2] = B; faces[0].p[3] = L;
    faces[1].p[0] = L; faces[1].p[1] = B; faces[1].p[2] = Bb; faces[1].p[3] = Lb;
    faces[2].p[0] = B; faces[2].p[1] = R; faces[2].p[2] = Rb; faces[2].p[3] = Bb;
}

static void IconFillFace(Gdiplus::Graphics& g, const IsoFace& f, BYTE a0, BYTE a1) {
    Gdiplus::LinearGradientBrush br(f.p[0], f.p[2], Gdiplus::Color(a0, 0x89, 0xB4, 0xFA),
                                   Gdiplus::Color(a1, 0xCB, 0xA6, 0xF7));
    g.FillPolygon(&br, f.p, 4);
}

static void IconStroke(Gdiplus::Graphics& g, Gdiplus::PointF a, Gdiplus::PointF b, BYTE alpha, float width) {
    Gdiplus::LinearGradientBrush br(a, b, Gdiplus::Color(alpha, 0x89, 0xB4, 0xFA),
                                   Gdiplus::Color(alpha, 0xCB, 0xA6, 0xF7));
    Gdiplus::Pen pen(&br, width);
    pen.SetLineJoin(Gdiplus::LineJoinRound);
    g.DrawLine(&pen, a, b);
}

static Gdiplus::PointF IsoBilerp(const IsoFace& f, float s, float t) {
    const Gdiplus::PointF& a = f.p[0];
    const Gdiplus::PointF& b = f.p[1];
    const Gdiplus::PointF& c = f.p[2];
    const Gdiplus::PointF& d = f.p[3];
    Gdiplus::PointF ab(a.X + (b.X - a.X) * s, a.Y + (b.Y - a.Y) * s);
    Gdiplus::PointF dc(d.X + (c.X - d.X) * s, d.Y + (c.Y - d.Y) * s);
    return Gdiplus::PointF(ab.X + (dc.X - ab.X) * t, ab.Y + (dc.Y - ab.Y) * t);
}

static void DrawIsoCube(Gdiplus::Graphics& g, float cx, float cy, float w, float body,
                        float scale, bool grid) {
    IsoFace faces[3];
    IsoCubeFaces(cx * scale, cy * scale, w * scale, body * scale, faces);
    IconFillFace(g, faces[0], 100, 70);
    IconFillFace(g, faces[1], 45, 32);
    IconFillFace(g, faces[2], 62, 46);
    const float edgeW = std::max(1.0f, 2.6f * scale);
    for (auto& f : faces)
        for (int i = 0; i < 4; i++) IconStroke(g, f.p[i], f.p[(i + 1) % 4], 225, edgeW);
    IconStroke(g, faces[0].p[0], faces[0].p[3], 120, std::max(1.0f, 1.6f * scale));
    IconStroke(g, faces[0].p[0], faces[0].p[1], 120, std::max(1.0f, 1.6f * scale));
    if (grid) {
        const float gw = std::max(0.7f, 1.0f * scale);
        for (auto& f : faces) {
            for (int k = 1; k < 3; k++) {
                float t = k / 3.0f;
                IconStroke(g, IsoBilerp(f, t, 0), IsoBilerp(f, t, 1), 95, gw);
                IconStroke(g, IsoBilerp(f, 0, t), IsoBilerp(f, 1, t), 95, gw);
            }
        }
    }
}

static Gdiplus::Bitmap* RenderIconBitmap(int size, bool grid) {
    Gdiplus::Bitmap* bmp = new Gdiplus::Bitmap(size, size, PixelFormat32bppARGB);
    Gdiplus::Graphics g(bmp);
    g.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHighQuality);
    g.SetCompositingQuality(Gdiplus::CompositingQualityHighQuality);
    g.Clear(Gdiplus::Color(0, 0, 0, 0));
    const float scale = size / 256.0f;
    DrawIsoCube(g, 122, 112, 74, 74, scale, grid);
    DrawIsoCube(g, 204, 58, 17, 17, scale, false);
    DrawIsoCube(g, 224, 102, 11, 11, scale, false);
    return bmp;
}

static HICON HIconFromBitmap(Gdiplus::Bitmap& bmp) {
    const int w = (int)bmp.GetWidth(), h = (int)bmp.GetHeight();
    HBITMAP color = nullptr;
    if (bmp.GetHBITMAP(Gdiplus::Color(0, 0, 0, 0), &color) != Gdiplus::Ok || !color) return nullptr;
    HBITMAP mask = CreateBitmap(w, h, 1, 1, nullptr);
    ICONINFO ii{};
    ii.fIcon = TRUE;
    ii.hbmMask = mask;
    ii.hbmColor = color;
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(color);
    DeleteObject(mask);
    return icon;
}

static void BuildIconsOnce() {
    if (g_iconBig && g_iconSmall) return;
    StartGdiplusOnce();
    if (!g_gdiplusStarted) return;
    const int bigSize = std::clamp(GetSystemMetrics(SM_CXICON), 32, 256);
    const int smallSize = std::clamp(GetSystemMetrics(SM_CXSMICON), 16, 64);
    if (!g_iconBig) {
        Gdiplus::Bitmap* bmp = RenderIconBitmap(bigSize, bigSize >= 24);
        if (bmp) {
            g_iconBig = HIconFromBitmap(*bmp);
            delete bmp;
        }
    }
    if (!g_iconSmall) {
        Gdiplus::Bitmap* bmp = RenderIconBitmap(smallSize, false);
        if (bmp) {
            g_iconSmall = HIconFromBitmap(*bmp);
            delete bmp;
        }
    }
}

static void RestoreWindowIcon(HWND main);
static bool g_iconApplied;
static void ApplyWindowIcon(HWND main) {
    if (!main) return;
    if (!S.icon) {
        RestoreWindowIcon(main);
        return;
    }
    BuildIconsOnce();
    if (!g_iconApplied) {
        g_iconBigOrig = (HICON)SendMessageW(main, WM_GETICON, ICON_BIG, 0);
        g_iconSmallOrig = (HICON)SendMessageW(main, WM_GETICON, ICON_SMALL, 0);
        g_iconApplied = true;
    }
    if (g_iconBig) SendMessageW(main, WM_SETICON, ICON_BIG, (LPARAM)g_iconBig);
    if (g_iconSmall) SendMessageW(main, WM_SETICON, ICON_SMALL, (LPARAM)g_iconSmall);
}

static void RestoreWindowIcon(HWND main) {
    if (!main || !g_iconApplied) return;
    SendMessageW(main, WM_SETICON, ICON_BIG, (LPARAM)g_iconBigOrig);
    SendMessageW(main, WM_SETICON, ICON_SMALL, (LPARAM)g_iconSmallOrig);
    g_iconApplied = false;
}

// ---------------------------------------------------------------------------
// Applying the look
// ---------------------------------------------------------------------------
static HFONT g_stockFont;      // regedit's own font, for turning the look off
static bool g_lookApplied;
static HIMAGELIST g_treeImages;  // regedit's own icons while they are hidden
static void ApplyLook(HWND hwnd) {
    UINT dpi = DpiOf(hwnd);
    EnsureFonts(hwnd);
    if (!S.lookEnabled) {
        RestoreLook();
        return;
    }
    if (g_tree && !g_stockFont) g_stockFont = (HFONT)SendMessageW(g_tree, WM_GETFONT, 0, 0);
    g_lookApplied = true;
    if (g_main) {
        DarkenWindow(g_main);
        BOOL dark = TRUE;
        DwmSetWindowAttribute(g_main, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    }
    if (g_tree) {
        DarkenWindow(g_tree);
        SendMessageW(g_tree, TVM_SETBKCOLOR, 0, (LPARAM)BgColor());
        SendMessageW(g_tree, TVM_SETTEXTCOLOR, 0, (LPARAM)mocha::Text);
        if (!S.treeIcons) {
            HIMAGELIST old = TreeView_SetImageList(g_tree, nullptr, TVSIL_NORMAL);
            if (old) g_treeImages = old;
        } else if (g_treeImages) {
            TreeView_SetImageList(g_tree, g_treeImages, TVSIL_NORMAL);
            g_treeImages = nullptr;
        }
        SendMessageW(g_tree, TVM_SETITEMHEIGHT, ScalePx(S.rowHeight, dpi), 0);
        if (g_uiFont) SendMessageW(g_tree, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
    }
    if (g_list) {
        DarkenWindow(g_list);
        SendMessageW(g_list, LVM_SETBKCOLOR, 0, (LPARAM)BgColor());
        SendMessageW(g_list, LVM_SETTEXTCOLOR, 0, (LPARAM)mocha::Text);
        SendMessageW(g_list, LVM_SETTEXTBKCOLOR, 0, (LPARAM)BgColor());
        DWORD ex = (DWORD)SendMessageW(g_list, LVM_GETEXTENDEDLISTVIEWSTYLE, 0, 0);
        SendMessageW(g_list, LVM_SETEXTENDEDLISTVIEWSTYLE, 0, ex | LVS_EX_FULLROWSELECT | LVS_EX_DOUBLEBUFFER);
        if (g_uiFont) SendMessageW(g_list, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
    }
    if (g_header) {
        DarkenWindow(g_header);
        if (g_uiFont) SendMessageW(g_header, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
    }
    if (g_address) {
        // No DarkMode_Explorer here: its own #2B2B3A edit background was lighter
        // than the rest of the window. WM_CTLCOLOREDIT paints this one Mocha.
        if (g_uiFont) SendMessageW(g_address, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
        SendMessageW(g_address, EM_SETMARGINS, EC_LEFTMARGIN | EC_RIGHTMARGIN,
                     MAKELPARAM(ScalePx(10, dpi), ScalePx(10, dpi)));
        UpdateAddressRegion(g_address);
    }
    if (g_status) DarkenWindow(g_status);
}

static void RestoreLook() {
    if (!g_lookApplied) return;
    g_lookApplied = false;
    BOOL dark = FALSE;
    if (g_main) DwmSetWindowAttribute(g_main, 20, &dark, sizeof(dark));
    for (HWND h : { g_main, g_header, g_status }) DarkenWindow(h, false);
    if (g_tree) {
        SetWindowTheme(g_tree, L"Explorer", nullptr);
        SendMessageW(g_tree, TVM_SETBKCOLOR, 0, -1);
        SendMessageW(g_tree, TVM_SETTEXTCOLOR, 0, -1);
        SendMessageW(g_tree, TVM_SETITEMHEIGHT, (WPARAM)-1, 0);
        if (g_treeImages) TreeView_SetImageList(g_tree, g_treeImages, TVSIL_NORMAL);
        g_treeImages = nullptr;
    }
    if (g_list) {
        SetWindowTheme(g_list, L"Explorer", nullptr);
        SendMessageW(g_list, LVM_SETBKCOLOR, 0, (LPARAM)GetSysColor(COLOR_WINDOW));
        SendMessageW(g_list, LVM_SETTEXTBKCOLOR, 0, (LPARAM)GetSysColor(COLOR_WINDOW));
        SendMessageW(g_list, LVM_SETTEXTCOLOR, 0, (LPARAM)GetSysColor(COLOR_WINDOWTEXT));
    }
    if (g_address) SetWindowRgn(g_address, nullptr, TRUE);
    if (g_stockFont)
        for (HWND h : { g_tree, g_list, g_header, g_address })
            if (h) SendMessageW(h, WM_SETFONT, (WPARAM)g_stockFont, TRUE);
}

static void AttachTree(HWND h);
static void AttachList(HWND h);
static void AttachHeader(HWND h);
static void AttachAddress(HWND h);

static BOOL CALLBACK RescanChildProc(HWND h, LPARAM) {
    wchar_t cls[64]{};
    GetClassNameW(h, cls, 63);
    if (!_wcsicmp(cls, L"SysTreeView32") && GetParent(h) == g_main) AttachTree(h);
    else if (!_wcsicmp(cls, L"SysListView32") && GetParent(h) == g_main) AttachList(h);
    else if (!_wcsicmp(cls, L"SysHeader32") && g_list && GetParent(h) == g_list) AttachHeader(h);
    else if (!_wcsicmp(cls, L"Edit") && GetParent(h) == g_main) AttachAddress(h);
    else if (!_wcsicmp(cls, L"msctls_statusbar32")) g_status = h;
    return TRUE;
}

static void RescanChildren(HWND main) {
    if (!main || main != g_main) return;
    EnumChildWindows(main, RescanChildProc, 0);
}

static void AttachTree(HWND h) {
    if (IsAttached(h)) return;
    g_tree = h;
    RememberAttached(h, KindTree);
    SetWindowSubclass(h, TreeSubclass, 1, 0);
}

static void AttachList(HWND h) {
    if (IsAttached(h)) return;
    g_list = h;
    RememberAttached(h, KindList);
    SetWindowSubclass(h, ListSubclass, 1, 0);
}

static void AttachHeader(HWND h) {
    if (IsAttached(h)) return;
    g_header = h;
    RememberAttached(h, KindHeader);
    SetWindowSubclass(h, HeaderSubclass, 1, 0);
}

static void AttachAddress(HWND h) {
    if (IsAttached(h)) return;
    g_address = h;
    RememberAttached(h, KindAddress);
    SetWindowSubclass(h, AddressSubclass, 1, 0);
    if (S.lookEnabled) UpdateAddressRegion(h);
}

static BOOL CALLBACK ThemeChildProc(HWND c, LPARAM) {
    DarkenWindow(c);
    return TRUE;
}

static void AttachDialog(HWND h) {
    if (IsAttached(h)) return;
    RememberAttached(h, KindDialog);
    SetWindowSubclass(h, DialogSubclass, 1, 0);
    if (!S.lookEnabled) return;
    DarkenWindow(h);
    BOOL dark = TRUE;
    DwmSetWindowAttribute(h, 20, &dark, sizeof(dark));
    EnumChildWindows(h, ThemeChildProc, 0);
}

static void AttachMain(HWND h) {
    if (!h) return;
    if (IsAttached(h)) {
        RescanChildren(h);
        return;
    }
    g_main = h;
    RememberAttached(h, KindMain);
    SetWindowSubclass(h, MainSubclass, 1, 0);
    RescanChildren(h);
    CreateKeystoneBar(h);
    CreateKeystoneDock(h);
    EnsureTabs();
    ApplyLook(h);
    ApplyWindowIcon(h);
    InvalidateRect(h, nullptr, TRUE);
}

// ---------------------------------------------------------------------------
// Hooks
// ---------------------------------------------------------------------------
using CreateWindowExW_t = HWND(WINAPI*)(DWORD, LPCWSTR, LPCWSTR, DWORD, int, int, int, int,
                                        HWND, HMENU, HINSTANCE, LPVOID);
static CreateWindowExW_t CreateWindowExW_Original;

// lpClassName can be a string or a MAKEINTATOM value (a small integer cast to a
// pointer), so it must never be passed to a string function unchecked.
static bool IsClassName(LPCWSTR cls, LPCWSTR name) {
    if (!cls || (ULONG_PTR)cls <= 0xFFFF) return false;
    return !_wcsicmp(cls, name);
}

static HWND WINAPI CreateWindowExW_Hook(DWORD exStyle, LPCWSTR cls, LPCWSTR name, DWORD style,
                                       int x, int y, int w, int h, HWND parent, HMENU menu,
                                       HINSTANCE inst, LPVOID param) {
    HWND hwnd = CreateWindowExW_Original(exStyle, cls, name, style, x, y, w, h, parent, menu, inst, param);
    if (!hwnd) return hwnd;
    if (!cls) return hwnd;
    if (IsClassName(cls, L"RegEdit_RegEdit")) {
        AttachMain(hwnd);
    } else if (g_main) {
        HWND par = GetParent(hwnd);
        if (g_list && par == g_list) {
            if (IsClassName(cls, L"SysHeader32")) AttachHeader(hwnd);
        } else if (par == g_main && (style & WS_CHILD)) {
            if (IsClassName(cls, L"SysTreeView32")) AttachTree(hwnd);
            else if (IsClassName(cls, L"SysListView32")) AttachList(hwnd);
            else if (IsClassName(cls, L"Edit")) AttachAddress(hwnd);
        } else if (IsClassName(cls, L"#32770") && GetWindow(hwnd, GW_OWNER) == g_main) {
            AttachDialog(hwnd);
        }
    }
    return hwnd;
}

using MessageBeep_t = BOOL(WINAPI*)(UINT);
static MessageBeep_t MessageBeep_Original;
static BOOL WINAPI MessageBeep_Hook(UINT type) {
    if (S.disableBeep) return TRUE;
    return MessageBeep_Original(type);
}

// regedit's Delete shortcut removes a key, so it must never see keys typed in the dock.
using TranslateAcceleratorW_t = int(WINAPI*)(HWND, HACCEL, LPMSG);
static TranslateAcceleratorW_t TranslateAcceleratorW_Original;
static int WINAPI TranslateAcceleratorW_Hook(HWND hwnd, HACCEL acc, LPMSG msg) {
    if (g_dock && msg && msg->hwnd && IsChild(g_dock, msg->hwnd)) return 0;
    return TranslateAcceleratorW_Original(hwnd, acc, msg);
}

using FindWindowW_t = HWND(WINAPI*)(LPCWSTR, LPCWSTR);
static FindWindowW_t FindWindowW_Original;
static HWND WINAPI FindWindowW_Hook(LPCWSTR cls, LPCWSTR name) {
    if (S.multiInstance && IsClassName(cls, L"RegEdit_RegEdit")) return nullptr;
    return FindWindowW_Original(cls, name);
}

// ---------------------------------------------------------------------------
// Keystone bar: toolbar + tabs
// ---------------------------------------------------------------------------
#define KS_TOOLBAR_H 32
#define KS_TABS_H 28
#define WM_KS_SYNC (WM_APP + 10)

enum BarButton { kBtnBack, kBtnForward, kBtnUp, kBtnSearch, kBtnFavorites, kBtnHistory, kBtnUndo, kBtnRedo,
                 kBtnSystem, kBtnRemote, kBtnCount };

struct KsTab {
    std::wstring path;
    std::wstring title;
    std::vector<std::wstring> hist;
    int histIndex = -1;
};

static std::vector<KsTab> g_tabs;
static int g_activeTab = -1;
static HWND g_bar;
static int g_barHoverBtn = -1;
static int g_barHoverTab = -1;
static bool g_barTracking = false;

struct BarLayout {
    RECT buttons[kBtnCount];
    bool buttonVisible[kBtnCount]{};
    std::vector<RECT> tabs;
    std::vector<RECT> closes;
    RECT addTab;
};
static BarLayout g_barLayout;

static std::wstring LastSegment(const std::wstring& path) {
    if (path.empty()) return L"Registry";
    size_t p = path.find_last_of(L'\\');
    std::wstring s = (p == std::wstring::npos) ? path : path.substr(p + 1);
    return s.empty() ? L"Registry" : s;
}

static std::wstring CurrentPath() {
    if (!g_address) return L"";
    wchar_t buf[2048]{};
    GetWindowTextW(g_address, buf, 2047);
    std::wstring s = buf;
    const std::wstring prefix = L"Computer\\";
    if (s.rfind(prefix, 0) == 0) s = s.substr(prefix.size());
    if (s == L"Computer") s.clear();
    return s;
}

static void InvalidateBar() { if (g_bar) InvalidateRect(g_bar, nullptr, FALSE); }

static void SyncActiveTab(bool record) {
    if (g_activeTab < 0 || g_activeTab >= (int)g_tabs.size()) return;
    std::wstring p = CurrentPath();
    if (p.empty()) return;
    KsTab& t = g_tabs[g_activeTab];
    if (t.path == p) return;
    t.path = p;
    t.title = LastSegment(p);
    if (record) {
        t.hist.resize(t.histIndex + 1);
        t.hist.push_back(p);
        t.histIndex = (int)t.hist.size() - 1;
        if (t.hist.size() > 200) {
            t.hist.erase(t.hist.begin());
            t.histIndex--;
        }
    }
    InvalidateBar();
}

static void NavigateTo(const std::wstring& path, bool record) {
    if (!g_address || path.empty()) return;
    SetWindowTextW(g_address, path.c_str());
    SendMessageW(g_address, WM_KEYDOWN, VK_RETURN, 1);
    SendMessageW(g_address, WM_KEYUP, VK_RETURN, 1);
    if (g_activeTab >= 0 && g_activeTab < (int)g_tabs.size()) {
        KsTab& t = g_tabs[g_activeTab];
        t.path = path;
        t.title = LastSegment(path);
        if (record) {
            t.hist.resize(t.histIndex + 1);
            t.hist.push_back(path);
            t.histIndex = (int)t.hist.size() - 1;
        }
        InvalidateBar();
    }
}

static void GoBack();
static void GoForward();
static void GoUp();
static void NewTab();
static void CloseTab(int i);
static void SwitchTab(int i);
static void ShowDock(int mode);

static void CopyLeafName() {
    std::wstring leaf = LastSegment(CurrentPath());
    if (!OpenClipboard(g_main)) return;
    EmptyClipboard();
    size_t bytes = (leaf.size() + 1) * sizeof(wchar_t);
    HGLOBAL mem = GlobalAlloc(GMEM_MOVEABLE, bytes);
    if (mem) {
        memcpy(GlobalLock(mem), leaf.c_str(), bytes);
        GlobalUnlock(mem);
        if (!SetClipboardData(CF_UNICODETEXT, mem)) GlobalFree(mem);
    }
    CloseClipboard();
}

static bool HandleMainShortcut(HWND hwnd, WPARAM key) {
    const bool ctrl = (GetKeyState(VK_CONTROL) & 0x8000) != 0;
    const bool alt = (GetKeyState(VK_MENU) & 0x8000) != 0;
    const bool shift = (GetKeyState(VK_SHIFT) & 0x8000) != 0;
    if (alt && key == VK_LEFT) { GoBack(); return true; }
    if (alt && key == VK_RIGHT) { GoForward(); return true; }
    if (alt && key == VK_UP) { GoUp(); return true; }
    if (ctrl && shift && key == 'F') { ShowDock(0); return true; }
    if (ctrl && !shift && key == 'B') { ShowDock(1); return true; }
    if (ctrl && !shift && key == 'H') { ShowDock(2); return true; }
    if (ctrl && !shift && key == 'T') { NewTab(); return true; }
    if (ctrl && !shift && key == 'W') { CloseTab(g_activeTab); return true; }
    if (ctrl && key == VK_TAB && g_tabs.size() > 1) {
        int n = (int)g_tabs.size();
        SwitchTab((g_activeTab + (shift ? -1 : 1) + n) % n);
        return true;
    }
    if (ctrl && shift && key == 'C' && S.copyLeafName) { CopyLeafName(); return true; }
    if (ctrl && !shift && key == 'Z') { UndoRedo(true); return true; }
    if (ctrl && !shift && key == 'Y') { UndoRedo(false); return true; }
    return false;
}

static void SelectValueInList() {
    if (!g_list || g_jumpValueName.empty()) return;
    int count = (int)SendMessageW(g_list, LVM_GETITEMCOUNT, 0, 0);
    wchar_t buf[512];
    for (int i = 0; i < count; i++) {
        buf[0] = 0;
        LVITEMW it{};
        it.iSubItem = 0;
        it.pszText = buf;
        it.cchTextMax = 511;
        SendMessageW(g_list, LVM_GETITEMTEXTW, i, (LPARAM)&it);
        if (g_jumpValueName == buf) {
            LVITEMW st{};
            st.stateMask = LVIS_SELECTED | LVIS_FOCUSED;
            st.state = LVIS_SELECTED | LVIS_FOCUSED;
            SendMessageW(g_list, LVM_SETITEMSTATE, i, (LPARAM)&st);
            SendMessageW(g_list, LVM_ENSUREVISIBLE, i, FALSE);
            SetFocus(g_list);
            break;
        }
    }
    g_jumpValueName.clear();
}

static void GoBack() {
    if (g_activeTab < 0) return;
    KsTab& t = g_tabs[g_activeTab];
    if (t.histIndex > 0) {
        t.histIndex--;
        NavigateTo(t.hist[t.histIndex], false);
    }
}

static void GoForward() {
    if (g_activeTab < 0) return;
    KsTab& t = g_tabs[g_activeTab];
    if (t.histIndex + 1 < (int)t.hist.size()) {
        t.histIndex++;
        NavigateTo(t.hist[t.histIndex], false);
    }
}

static void GoUp() {
    std::wstring p = CurrentPath();
    size_t pos = p.find_last_of(L'\\');
    if (pos == std::wstring::npos || pos == 0) return;
    NavigateTo(p.substr(0, pos), true);
}

static void NewTab() {
    KsTab t;
    t.path = CurrentPath();
    t.title = LastSegment(t.path);
    if (!t.path.empty()) {
        t.hist.push_back(t.path);
        t.histIndex = 0;
    }
    int at = (g_activeTab < 0) ? (int)g_tabs.size() : g_activeTab + 1;
    g_tabs.insert(g_tabs.begin() + at, t);
    g_activeTab = at;
    InvalidateBar();
}

static void CloseTab(int i) {
    if (i < 0 || i >= (int)g_tabs.size() || g_tabs.size() <= 1) return;
    bool wasActive = (i == g_activeTab);
    g_tabs.erase(g_tabs.begin() + i);
    if (i < g_activeTab) g_activeTab--;
    else if (wasActive) g_activeTab = std::min(i, (int)g_tabs.size() - 1);
    if (wasActive) NavigateTo(g_tabs[g_activeTab].path, false);
    InvalidateBar();
}

static void SwitchTab(int i) {
    if (i < 0 || i >= (int)g_tabs.size() || i == g_activeTab) return;
    g_activeTab = i;
    NavigateTo(g_tabs[i].path, false);
}

static void EnsureTabs() {
    if (!g_tabs.empty()) return;
    KsTab t;
    t.path = CurrentPath();
    t.title = LastSegment(t.path);
    if (!t.path.empty()) {
        t.hist.push_back(t.path);
        t.histIndex = 0;
    }
    g_tabs.push_back(t);
    g_activeTab = 0;
    InvalidateBar();
}

static int BarHeight(HWND h) {
    int hgt = 0;
    if (S.showToolbar) hgt += ScalePx(KS_TOOLBAR_H, DpiOf(h));
    if (S.showTabs) hgt += ScalePx(KS_TABS_H, DpiOf(h));
    return hgt;
}

static void LayoutBar(HWND bar) {
    RECT rc;
    GetClientRect(bar, &rc);
    UINT dpi = DpiOf(bar);
    const int btn = ScalePx(26, dpi);
    const int gap = ScalePx(4, dpi);
    const int pad = ScalePx(6, dpi);
    int x = pad;
    int y = ScalePx((KS_TOOLBAR_H - 26) / 2, dpi);
    const bool tb = S.showToolbar;
    bool vis[kBtnCount] = {
        tb && S.showBackForward, tb && S.showBackForward, tb && S.showBackForward,
        tb && S.showSearch, tb && S.showFavorites, tb && S.showHistory,
        tb && S.showUndoRedo, tb && S.showUndoRedo, tb && S.runAsSystem, tb && S.remoteRegistry };
    for (int i = 0; i < kBtnCount; i++) {
        g_barLayout.buttonVisible[i] = vis[i];
        g_barLayout.buttons[i] = {};
        if (!vis[i]) continue;
        g_barLayout.buttons[i] = { x, y, x + btn, y + btn };
        x += btn + gap;
    }
    int tabY = S.showToolbar ? ScalePx(KS_TOOLBAR_H, dpi) : 0;
    int tabH = ScalePx(KS_TABS_H, dpi) - ScalePx(2, dpi);
    g_barLayout.tabs.clear();
    g_barLayout.closes.clear();
    g_barLayout.addTab = {};
    if (!S.showTabs) return;
    int tx = pad;
    HDC dc = GetDC(bar);
    HFONT old = g_uiFont ? (HFONT)SelectObject(dc, g_uiFont) : nullptr;
    for (auto& t : g_tabs) {
        SIZE sz{};
        const wchar_t* txt = t.title.c_str();
        GetTextExtentPoint32W(dc, txt, (int)wcslen(txt), &sz);
        int tw = std::clamp((int)sz.cx + ScalePx(40, dpi), ScalePx(80, dpi), ScalePx(200, dpi));
        RECT tr{ tx, tabY, tx + tw, tabY + tabH };
        g_barLayout.tabs.push_back(tr);
        g_barLayout.closes.push_back({ tr.right - ScalePx(22, dpi), tr.top + ScalePx(4, dpi),
                                       tr.right - ScalePx(6, dpi), tr.bottom - ScalePx(4, dpi) });
        tx += tw + ScalePx(4, dpi);
    }
    if (old) SelectObject(dc, old);
    ReleaseDC(bar, dc);
    int addW = ScalePx(26, dpi);
    g_barLayout.addTab = { tx, tabY, tx + addW, tabY + tabH };
}

static void PaintBarTo(HDC dc, HWND hwnd) {
    RECT rc;
    GetClientRect(hwnd, &rc);
    FillRect(dc, &rc, g_baseBrush);
    UINT dpi = DpiOf(hwnd);
    static const wchar_t* kGlyphs[kBtnCount] = {
        L"\xE72B", L"\xE72A", L"\xE74A", L"\xE721", L"\xE734", L"\xE81C", L"\xE7A7", L"\xE7A6",
        L"\xE7EF", L"\xE968" };
    SetBkMode(dc, TRANSPARENT);
    HFONT old = g_glyphFont ? (HFONT)SelectObject(dc, g_glyphFont) : nullptr;
    for (int i = 0; i < kBtnCount; i++) {
        if (!g_barLayout.buttonVisible[i]) continue;
        RECT br = g_barLayout.buttons[i];
        if (i == g_barHoverBtn) {
            DrawEdge(dc, br, ScalePx(13, dpi), dpi);
        }
        SetTextColor(dc, i == g_barHoverBtn ? mocha::Text : mocha::Subtext1);
        DrawTextW(dc, kGlyphs[i], -1, &br, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    }
    if (old) SelectObject(dc, old);

    // tabs
    for (size_t i = 0; i < g_barLayout.tabs.size() && i < g_tabs.size(); i++) {
        RECT tr = g_barLayout.tabs[i];
        bool active = (int)i == g_activeTab;
        bool hot = (int)i == g_barHoverTab;
        DrawEdge(dc, tr, ScalePx(13, dpi), dpi, active || hot);
        HFONT f = g_uiFont ? (HFONT)SelectObject(dc, g_uiFont) : nullptr;
        SetTextColor(dc, active ? mocha::Text : mocha::Subtext0);
        RECT textRc = tr;
        textRc.left += ScalePx(10, dpi);
        textRc.right -= ScalePx(24, dpi);
        DrawTextW(dc, g_tabs[i].title.c_str(), -1, &textRc,
                  DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
        if (f) SelectObject(dc, f);
        if (active || hot) {
            RECT cr = g_barLayout.closes[i];
            HFONT gf = g_glyphFont ? (HFONT)SelectObject(dc, g_glyphFont) : nullptr;
            SetTextColor(dc, mocha::Muted);
            DrawTextW(dc, L"\xE711", -1, &cr, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            if (gf) SelectObject(dc, gf);
        }
    }
    {
        RECT ar = g_barLayout.addTab;
        if (ScalePx(KS_TABS_H, dpi) > 0 && S.showTabs) {
            if (g_barHoverBtn == kBtnCount) {
                DrawEdge(dc, ar, ScalePx(13, dpi), dpi);
            }
            HFONT gf = g_glyphFont ? (HFONT)SelectObject(dc, g_glyphFont) : nullptr;
            SetTextColor(dc, mocha::Subtext0);
            DrawTextW(dc, L"\xE710", -1, &ar, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            if (gf) SelectObject(dc, gf);
        }
    }
}

static void PaintBar(HWND hwnd) {
    PAINTSTRUCT ps;
    HDC dc = BeginPaint(hwnd, &ps);
    PaintBarTo(dc, hwnd);
    EndPaint(hwnd, &ps);
}

static void ShowDock(int mode);

static void RelaunchAsSystem();
static void OpenRemoteRegistry();

static void BarClick(POINT pt) {
    for (int i = 0; i < kBtnCount; i++) {
        if (g_barLayout.buttonVisible[i] && PtInRect(&g_barLayout.buttons[i], pt)) {
            switch (i) {
                case kBtnBack: GoBack(); break;
                case kBtnForward: GoForward(); break;
                case kBtnUp: GoUp(); break;
                case kBtnSearch: ShowDock(0); break;
                case kBtnFavorites: ShowDock(1); break;
                case kBtnHistory: ShowDock(2); break;
                case kBtnUndo: UndoRedo(true); break;
                case kBtnRedo: UndoRedo(false); break;
                case kBtnSystem: RelaunchAsSystem(); break;
                case kBtnRemote: OpenRemoteRegistry(); break;
                default: break;
            }
            return;
        }
    }
    for (size_t i = 0; i < g_barLayout.tabs.size(); i++) {
        if (PtInRect(&g_barLayout.tabs[i], pt)) {
            if (PtInRect(&g_barLayout.closes[i], pt)) CloseTab((int)i);
            else SwitchTab((int)i);
            return;
        }
    }
    if (PtInRect(&g_barLayout.addTab, pt)) NewTab();
}

static LRESULT CALLBACK BarProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_ERASEBKGND: {
            RECT rc;
            GetClientRect(hwnd, &rc);
            FillRect((HDC)wp, &rc, g_baseBrush);
            return 1;
        }
        case WM_PAINT:
            PaintBar(hwnd);
            return 0;
        case WM_PRINTCLIENT:
            PaintBarTo((HDC)wp, hwnd);
            return 0;
        case WM_SIZE:
            LayoutBar(hwnd);
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_MOUSEMOVE: {
            if (!g_barTracking) {
                TRACKMOUSEEVENT tme{ sizeof(tme), TME_LEAVE, hwnd, 0 };
                TrackMouseEvent(&tme);
                g_barTracking = true;
            }
            POINT pt{ GET_X_LPARAM(lp), GET_Y_LPARAM(lp) };
            int hb = -1, ht = -1;
            for (int i = 0; i < kBtnCount; i++)
                if (g_barLayout.buttonVisible[i] && PtInRect(&g_barLayout.buttons[i], pt)) hb = i;
            if (PtInRect(&g_barLayout.addTab, pt)) hb = kBtnCount;
            for (size_t i = 0; i < g_barLayout.tabs.size(); i++)
                if (PtInRect(&g_barLayout.tabs[i], pt)) ht = (int)i;
            if (hb != g_barHoverBtn || ht != g_barHoverTab) {
                g_barHoverBtn = hb;
                g_barHoverTab = ht;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            g_barTracking = false;
            g_barHoverBtn = g_barHoverTab = -1;
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_LBUTTONDOWN: {
            POINT pt{ GET_X_LPARAM(lp), GET_Y_LPARAM(lp) };
            BarClick(pt);
            return 0;
        }
        case WM_MBUTTONDOWN: {
            POINT pt{ GET_X_LPARAM(lp), GET_Y_LPARAM(lp) };
            for (size_t i = 0; i < g_barLayout.tabs.size(); i++)
                if (PtInRect(&g_barLayout.tabs[i], pt)) { CloseTab((int)i); return 0; }
            return 0;
        }
        case WM_NCDESTROY:
            if (hwnd == g_bar) g_bar = nullptr;
            break;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static bool EnsureBarClass() {
    static bool done = false;
    if (done) return true;
    WNDCLASSW wc{};
    wc.lpfnWndProc = BarProc;
    wc.hInstance = GetModuleHandleW(nullptr);
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = L"KeystoneBar";
    if (!RegisterClassW(&wc) && GetLastError() != ERROR_CLASS_ALREADY_EXISTS) return false;
    done = true;
    return true;
}

static void CreateKeystoneBar(HWND main) {
    if (g_bar || !EnsureBarClass()) return;
    if (!S.showToolbar && !S.showTabs) return;
    g_bar = CreateWindowExW(0, L"KeystoneBar", nullptr,
                            WS_CHILD | WS_VISIBLE | WS_CLIPCHILDREN | WS_CLIPSIBLINGS,
                            0, 0, 100, BarHeight(main), main, nullptr,
                            GetModuleHandleW(nullptr), nullptr);
    if (g_bar) LayoutBar(g_bar);
}

static int DockHeight(HWND main) {
    if (!g_dockOpen || !g_dock) return 0;
    RECT client;
    GetClientRect(main, &client);
    int want = g_dockHeight > 0 ? g_dockHeight : ScalePx(300, DpiOf(main));
    return std::min(want, std::max(0, (int)client.bottom / 2));
}

static void UpdateInsets(HWND main) {
    g_topInset = g_bar ? BarHeight(main) : 0;
    g_bottomInset = DockHeight(main);
}

// Places the bar and the dock. regedit's own children follow via ShiftChild.
static void ApplyLayout(HWND main) {
    if (!main || main != g_main) return;
    RECT client;
    GetClientRect(main, &client);
    const int barH = BarHeight(main);
    const int dockH = DockHeight(main);
    if (g_bar) {
        if (barH <= 0) {
            ShowWindow(g_bar, SW_HIDE);
        } else {
            ShowWindow(g_bar, SW_SHOWNA);
            SetWindowPos(g_bar, HWND_TOP, 0, 0, client.right, barH,
                         SWP_NOACTIVATE | SWP_SHOWWINDOW);
            LayoutBar(g_bar);
        }
    }
    if (g_dock) {
        if (dockH > 0) {
            ShowWindow(g_dock, SW_SHOWNA);
            SetWindowPos(g_dock, HWND_TOP, 0, client.bottom - dockH, client.right, dockH,
                         SWP_NOACTIVATE | SWP_SHOWWINDOW);
        } else {
            ShowWindow(g_dock, SW_HIDE);
        }
    }
    InvalidateRect(main, nullptr, FALSE);
}

static void LayoutKeystoneUi(HWND main) {
    if (!main || main != g_main) return;
    RECT client;
    GetClientRect(main, &client);
    // regedit lays its children out again; the new insets are applied as it does.
    SendMessageW(main, WM_SIZE, SIZE_RESTORED, MAKELPARAM(client.right, client.bottom));
}

// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
// Dock: search, favorites, history
// ---------------------------------------------------------------------------
enum DockMode { kDockSearch = 0, kDockFavorites = 1, kDockHistory = 2 };

static int g_dockMode = kDockSearch;

static HWND g_dockSearchEdit, g_dockReplaceEdit, g_dockResults;
static HWND g_dockFavList, g_dockHistList;

struct SearchHit {
    std::wstring key;
    std::wstring name;
    std::wstring type;
    std::wstring data;
    bool isValue = false;
};
static std::vector<SearchHit> g_hits;

static std::thread g_searchThread;
static std::atomic<bool> g_searchStop{ false };
static std::atomic<bool> g_searchRunning{ false };

// ---- favorites
struct Favorite { std::wstring path; };
static std::vector<Favorite> g_favorites;

static std::wstring LocalDataDir() {
    wchar_t buf[MAX_PATH]{};
    DWORD n = GetEnvironmentVariableW(L"LOCALAPPDATA", buf, MAX_PATH);
    std::wstring dir = (n && n < MAX_PATH) ? std::wstring(buf, n) : L".";
    dir += L"\\Keystone";
    CreateDirectoryW(dir.c_str(), nullptr);
    return dir;
}

static void LoadFavorites() {
    g_favorites.clear();
    HANDLE h = CreateFileW((LocalDataDir() + L"\\favorites.txt").c_str(), GENERIC_READ, FILE_SHARE_READ,
                           nullptr, OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;
    DWORD size = GetFileSize(h, nullptr);
    std::string bytes(size, 0);
    DWORD read = 0;
    ReadFile(h, bytes.data(), size, &read, nullptr);
    CloseHandle(h);
    bytes.resize(read);
    int wlen = MultiByteToWideChar(CP_UTF8, 0, bytes.data(), (int)bytes.size(), nullptr, 0);
    std::wstring text(wlen, 0);
    MultiByteToWideChar(CP_UTF8, 0, bytes.data(), (int)bytes.size(), text.data(), wlen);
    size_t pos = 0;
    while (pos <= text.size()) {
        size_t nl = text.find(L'\n', pos);
        std::wstring line = text.substr(pos, nl == std::wstring::npos ? std::wstring::npos : nl - pos);
        if (!line.empty() && line.back() == L'\r') line.pop_back();
        if (!line.empty()) g_favorites.push_back({ line });
        if (nl == std::wstring::npos) break;
        pos = nl + 1;
    }
}

static void SaveFavorites() {
    std::wstring text;
    for (auto& f : g_favorites) text += f.path + L"\r\n";
    int len = WideCharToMultiByte(CP_UTF8, 0, text.c_str(), (int)text.size(), nullptr, 0, nullptr, nullptr);
    std::string bytes(len, 0);
    WideCharToMultiByte(CP_UTF8, 0, text.c_str(), (int)text.size(), bytes.data(), len, nullptr, nullptr);
    HANDLE h = CreateFileW((LocalDataDir() + L"\\favorites.txt").c_str(), GENERIC_WRITE, 0,
                           nullptr, CREATE_ALWAYS, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;
    DWORD written = 0;
    WriteFile(h, bytes.data(), (DWORD)bytes.size(), &written, nullptr);
    CloseHandle(h);
}

static void AddFavorite(const std::wstring& path) {
    if (path.empty()) return;
    for (auto& f : g_favorites) if (f.path == path) return;
    g_favorites.push_back({ path });
    SaveFavorites();
}

static void ImportNativeFavorites() {
    HKEY h;
    if (RegOpenKeyExW(HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Applets\\Regedit\\Favorites",
            0, KEY_READ, &h) != ERROR_SUCCESS) return;
    wchar_t name[256]{};
    wchar_t data[2048]{};
    for (DWORD i = 0;; i++) {
        DWORD nameLen = 255, dataLen = sizeof(data) - 2;
        DWORD type = 0;
        LONG r = RegEnumValueW(h, i, name, &nameLen, nullptr, &type, (BYTE*)data, &dataLen);
        if (r == ERROR_NO_MORE_ITEMS) break;
        if (r != ERROR_SUCCESS) continue;
        data[dataLen / sizeof(wchar_t)] = 0;
        AddFavorite(data);
    }
    RegCloseKey(h);
}

// ---- history
struct HistEntry {
    std::wstring key;
    std::wstring name;
    std::wstring op;
    bool hadOld = false, hasNew = false;
    DWORD oldType = 0, newType = 0;
    std::vector<BYTE> oldData, newData;
};
static std::vector<HistEntry> g_history;
static int g_histPos = -1;
static std::mutex g_histMutex;

// The registry's own name for an open key, such as \REGISTRY\MACHINE\SOFTWARE.
static std::wstring NativeKeyName(HKEY key) {
    using NtQueryKey_t = LONG(NTAPI*)(HANDLE, int, PVOID, ULONG, PULONG);
    static NtQueryKey_t ntQueryKey = (NtQueryKey_t)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryKey");
    if (!ntQueryKey || !key) return L"";
    ULONG len = 0;
    ntQueryKey(key, 3 /*KeyNameInformation*/, nullptr, 0, &len);
    if (len <= sizeof(ULONG)) return L"";
    std::vector<ULONG> buf(len / sizeof(ULONG) + 1);
    if (ntQueryKey(key, 3, buf.data(), (ULONG)(buf.size() * sizeof(ULONG)), &len) != 0) return L"";
    return std::wstring((const wchar_t*)&buf[1], buf[0] / sizeof(wchar_t));
}

static const std::wstring& UserHiveName() {
    static const std::wstring name = [] {
        HKEY user = nullptr;
        std::wstring n;
        if (RegOpenCurrentUser(KEY_READ, &user) == ERROR_SUCCESS) {
            n = NativeKeyName(user);
            RegCloseKey(user);
        }
        return n;
    }();
    return name;
}

static std::wstring KeyPathFromHandle(HKEY key) {
    std::wstring s = NativeKeyName(key);
    auto swap = [&](const std::wstring& from, const wchar_t* to) {
        if (from.empty() || _wcsnicmp(s.c_str(), from.c_str(), from.size()) != 0) return false;
        if (s.size() > from.size() && s[from.size()] != L'\\') return false;
        s = to + s.substr(from.size());
        return true;
    };
    if (swap(UserHiveName(), L"HKEY_CURRENT_USER") || swap(L"\\REGISTRY\\MACHINE", L"HKEY_LOCAL_MACHINE") ||
        swap(L"\\REGISTRY\\USER", L"HKEY_USERS")) return s;
    return L"";
}

struct RegRoot { const wchar_t* name; const wchar_t* shortName; HKEY key; };
static const RegRoot kRoots[] = {
    { L"HKEY_LOCAL_MACHINE", L"HKLM", HKEY_LOCAL_MACHINE },
    { L"HKEY_CURRENT_USER", L"HKCU", HKEY_CURRENT_USER },
    { L"HKEY_CLASSES_ROOT", L"HKCR", HKEY_CLASSES_ROOT },
    { L"HKEY_USERS", L"HKU", HKEY_USERS },
    { L"HKEY_CURRENT_CONFIG", L"HKCC", HKEY_CURRENT_CONFIG },
};

static const RegRoot* SplitRoot(const std::wstring& path, std::wstring* rest) {
    size_t slash = path.find(L'\\');
    std::wstring hive = path.substr(0, slash);
    for (auto& r : kRoots) {
        if (_wcsicmp(hive.c_str(), r.name) && _wcsicmp(hive.c_str(), r.shortName)) continue;
        *rest = slash == std::wstring::npos ? L"" : path.substr(slash + 1);
        return &r;
    }
    return nullptr;
}

static HKEY OpenPath(const std::wstring& path, REGSAM access) {
    std::wstring rest;
    const RegRoot* root = SplitRoot(path, &rest);
    HKEY key = nullptr;
    if (!root || RegOpenKeyExW(root->key, rest.c_str(), 0, access, &key) != ERROR_SUCCESS) return nullptr;
    return key;
}

static void PushHistory(HistEntry&& e) {
    {
        std::lock_guard<std::mutex> lock(g_histMutex);
        if (g_histPos + 1 < (int)g_history.size()) g_history.resize(g_histPos + 1);
        g_history.push_back(std::move(e));
        while ((int)g_history.size() > S.undoDepth) g_history.erase(g_history.begin());
        g_histPos = (int)g_history.size() - 1;
    }
    if (g_dock) PostMessageW(g_dock, WM_KS_HISTORY, 0, 0);
}

// The history file: a tag, the position, then each entry with its lengths.
static const DWORD kHistTag = 0x3148534B;  // "KSH1"

static void SaveHistory() {
    std::wstring file = LocalDataDir() + L"\\history.bin";
    if (!S.persistHistory) {
        DeleteFileW(file.c_str());
        return;
    }
    std::string out;
    auto num = [&](DWORD v) { out.append((const char*)&v, 4); };
    auto blob = [&](const void* p, size_t n) { num((DWORD)n); if (n) out.append((const char*)p, n); };
    auto text = [&](const std::wstring& t) { blob(t.data(), t.size() * sizeof(wchar_t)); };
    {
        std::lock_guard<std::mutex> lock(g_histMutex);
        num(kHistTag);
        num((DWORD)g_histPos);
        num((DWORD)g_history.size());
        for (auto& e : g_history) {
            text(e.key); text(e.name); text(e.op);
            num((e.hadOld ? 1 : 0) | (e.hasNew ? 2 : 0));
            num(e.oldType); num(e.newType);
            blob(e.oldData.data(), e.oldData.size());
            blob(e.newData.data(), e.newData.size());
        }
    }
    HANDLE h = CreateFileW(file.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;
    DWORD written = 0;
    WriteFile(h, out.data(), (DWORD)out.size(), &written, nullptr);
    CloseHandle(h);
}

static void LoadHistory() {
    if (!S.persistHistory) return;
    HANDLE h = CreateFileW((LocalDataDir() + L"\\history.bin").c_str(), GENERIC_READ, FILE_SHARE_READ,
                           nullptr, OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;
    DWORD size = GetFileSize(h, nullptr), read = 0;
    std::string in(size == INVALID_FILE_SIZE ? 0 : size, 0);
    ReadFile(h, in.data(), (DWORD)in.size(), &read, nullptr);
    CloseHandle(h);
    in.resize(read);
    size_t pos = 0;
    bool ok = true;
    auto num = [&]() -> DWORD {
        DWORD v = 0;
        if (!ok || in.size() - pos < 4) { ok = false; return 0; }
        memcpy(&v, in.data() + pos, 4);
        pos += 4;
        return v;
    };
    auto blob = [&]() -> std::string {
        DWORD n = num();
        if (!ok || in.size() - pos < n) { ok = false; return {}; }
        std::string b = in.substr(pos, n);
        pos += n;
        return b;
    };
    auto text = [&]() {
        std::string b = blob();
        std::wstring t(b.size() / sizeof(wchar_t), 0);
        memcpy(t.data(), b.data(), t.size() * sizeof(wchar_t));
        return t;
    };
    if (num() != kHistTag) return;
    int at = (int)num();
    DWORD count = num();
    std::vector<HistEntry> list;
    for (DWORD i = 0; i < count && ok; i++) {
        HistEntry e;
        e.key = text(); e.name = text(); e.op = text();
        DWORD flags = num();
        e.hadOld = flags & 1;
        e.hasNew = flags & 2;
        e.oldType = num(); e.newType = num();
        std::string a = blob(), b = blob();
        e.oldData.assign(a.begin(), a.end());
        e.newData.assign(b.begin(), b.end());
        if (ok) list.push_back(std::move(e));
    }
    if (!ok) return;  // a damaged file is ignored, never half used
    std::lock_guard<std::mutex> lock(g_histMutex);
    g_history = std::move(list);
    g_histPos = std::clamp(at, -1, (int)g_history.size() - 1);
}

// registry write hooks feed the history
using RegSetValueExW_t = LSTATUS(WINAPI*)(HKEY, LPCWSTR, DWORD, DWORD, const BYTE*, DWORD);
static RegSetValueExW_t RegSetValueExW_Original;
using RegDeleteValueW_t = LSTATUS(WINAPI*)(HKEY, LPCWSTR);
static RegDeleteValueW_t RegDeleteValueW_Original;

static bool ReadValueData(HKEY key, LPCWSTR name, DWORD* type, std::vector<BYTE>* data) {
    DWORD size = 0;
    if (RegQueryValueExW(key, name, nullptr, type, nullptr, &size) != ERROR_SUCCESS) return false;
    data->resize(size);
    if (!size) return true;
    if (RegQueryValueExW(key, name, nullptr, type, data->data(), &size) != ERROR_SUCCESS) return false;
    data->resize(size);
    return true;
}

// Only edits regedit itself makes belong in the history, not what Windows or
// other mods write from inside the process, nor regedit saving its own window.
static bool IsUserEdit(void* caller) {
    HMODULE mod = nullptr;
    return GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                              (LPCWSTR)caller, &mod) && mod == GetModuleHandleW(nullptr);
}

static bool StartEntry(HKEY key, LPCWSTR name, const wchar_t* op, HistEntry* e) {
    e->key = KeyPathFromHandle(key);
    if (e->key.empty() || StrStrIW(e->key.c_str(), L"\\Applets\\Regedit")) return false;
    e->name = name ? name : L"";
    e->op = op;
    e->hadOld = ReadValueData(key, name, &e->oldType, &e->oldData);
    return true;
}

static LSTATUS WINAPI RegSetValueExW_Hook(HKEY key, LPCWSTR name, DWORD reserved, DWORD type,
                                         const BYTE* data, DWORD size) {
    HistEntry e;
    bool record = IsUserEdit(__builtin_return_address(0)) && StartEntry(key, name, L"Set value", &e);
    if (record) {
        e.hasNew = true;
        e.newType = type;
        if (data && size) e.newData.assign(data, data + size);
    }
    LSTATUS r = RegSetValueExW_Original(key, name, reserved, type, data, size);
    if (record && r == ERROR_SUCCESS) PushHistory(std::move(e));
    return r;
}

static LSTATUS WINAPI RegDeleteValueW_Hook(HKEY key, LPCWSTR name) {
    HistEntry e;
    bool record = IsUserEdit(__builtin_return_address(0)) && StartEntry(key, name, L"Delete value", &e);
    LSTATUS r = RegDeleteValueW_Original(key, name);
    if (record && r == ERROR_SUCCESS) PushHistory(std::move(e));
    return r;
}

// ---- search
static std::wstring ToLowerText(std::wstring s) {
    for (auto& c : s) c = towlower(c);
    return s;
}

static std::wstring ValueToString(DWORD type, const BYTE* d, DWORD n) {
    switch (type) {
        case REG_SZ:
        case REG_EXPAND_SZ: {
            if (!d || n < sizeof(wchar_t)) return L"";
            size_t chars = n / sizeof(wchar_t);
            if (chars && ((const wchar_t*)d)[chars - 1] == 0) chars--;
            return std::wstring((const wchar_t*)d, chars);
        }
        case REG_MULTI_SZ: {
            std::wstring out;
            const wchar_t* p = (const wchar_t*)d;
            size_t chars = n / sizeof(wchar_t);
            size_t i = 0;
            while (i < chars && p[i]) {
                std::wstring line(p + i, wcsnlen(p + i, chars - i));
                if (!out.empty()) out += L" ";
                out += line;
                i += line.size() + 1;
            }
            return out;
        }
        case REG_DWORD: {
            if (n < 4) return L"";
            DWORD v;
            memcpy(&v, d, 4);
            wchar_t b[32];
            swprintf(b, 32, L"%u (0x%08X)", v, v);
            return b;
        }
        case REG_QWORD: {
            if (n < 8) return L"";
            ULONGLONG v;
            memcpy(&v, d, 8);
            wchar_t b[40];
            swprintf(b, 40, L"%llu (0x%016llX)", v, v);
            return b;
        }
        case REG_LINK: {
            size_t chars = n / sizeof(wchar_t);
            if (chars && ((const wchar_t*)d)[chars - 1] == 0) chars--;
            return std::wstring((const wchar_t*)d, chars);
        }
        default: {
            static const wchar_t* hex = L"0123456789ABCDEF";
            std::wstring out;
            for (DWORD i = 0; i < n && i < 64; i++) {
                out += hex[d[i] >> 4];
                out += hex[d[i] & 15];
                if (i + 1 < n && i + 1 < 64) out += L' ';
            }
            if (n > 64) out += L"...";
            return out;
        }
    }
}

static std::wstring TypeName(DWORD type) {
    switch (type) {
        case REG_SZ: return L"REG_SZ";
        case REG_EXPAND_SZ: return L"REG_EXPAND_SZ";
        case REG_MULTI_SZ: return L"REG_MULTI_SZ";
        case REG_DWORD: return L"REG_DWORD";
        case REG_QWORD: return L"REG_QWORD";
        case REG_BINARY: return L"REG_BINARY";
        case REG_LINK: return L"REG_LINK";
        case REG_NONE: return L"REG_NONE";
        default: {
            wchar_t b[32];
            swprintf(b, 32, L"REG_%u", type);
            return b;
        }
    }
}

struct SearchOptions {
    std::wstring pattern;
    std::wstring root;
    bool keys, names, data, cse, whole, regex;
    int maxHits;
};

// Finds the next match at or after `from`, honouring case and whole words.
static size_t FindText(const std::wstring& hay, const std::wstring& word, size_t from, bool cse, bool whole) {
    if (word.empty()) return std::wstring::npos;
    std::wstring h = cse ? hay : ToLowerText(hay);
    std::wstring p = cse ? word : ToLowerText(word);
    for (size_t pos = from; (pos = h.find(p, pos)) != std::wstring::npos; pos++) {
        if (!whole) return pos;
        bool left = pos == 0 || !iswalnum(h[pos - 1]);
        bool right = pos + p.size() >= h.size() || !iswalnum(h[pos + p.size()]);
        if (left && right) return pos;
    }
    return std::wstring::npos;
}

static bool TextMatches(const std::wstring& hay, const SearchOptions& o, const std::wregex* re) {
    if (!o.regex) return FindText(hay, o.pattern, 0, o.cse, o.whole) != std::wstring::npos;
    try {
        return re && std::regex_search(hay, *re);
    } catch (...) {
        return false;  // the pattern was too heavy for this one value
    }
}

static std::atomic<int> g_searchGen{ 0 };
static bool g_badPattern;

static void PostHits(std::vector<SearchHit>& batch, int gen) {
    if (batch.empty()) return;
    auto* v = new std::vector<SearchHit>(std::move(batch));
    batch.clear();
    if (!PostMessageW(g_dock, WM_KS_HITS, gen, (LPARAM)v)) delete v;
}

static void SearchTree(const RegRoot& root, const std::wstring& start, const SearchOptions& o,
                       const std::wregex* re, int& count, int gen, const std::wstring& skip = L"") {
    std::vector<std::wstring> stack{ start };
    std::vector<SearchHit> batch;
    std::vector<wchar_t> name(16384);
    std::vector<BYTE> data(65536);
    while (!stack.empty() && !g_searchStop.load() && count < o.maxHits) {
        std::wstring path = std::move(stack.back());
        stack.pop_back();
        HKEY key;
        if (RegOpenKeyExW(root.key, path.c_str(), 0, KEY_READ | KEY_WOW64_64KEY, &key) != ERROR_SUCCESS) continue;
        std::wstring full = path.empty() ? root.name : std::wstring(root.name) + L"\\" + path;
        size_t slash = path.find_last_of(L'\\');
        std::wstring leaf = slash == std::wstring::npos ? path : path.substr(slash + 1);
        if (o.keys && !leaf.empty() && TextMatches(leaf, o, re)) {
            batch.push_back({ full, L"", L"Key", L"", false });
            count++;
        }
        for (DWORD i = 0; (o.names || o.data) && count < o.maxHits && !g_searchStop.load();) {
            DWORD nameLen = (DWORD)name.size(), dataLen = (DWORD)data.size(), type = 0;
            LONG r = RegEnumValueW(key, i, name.data(), &nameLen, nullptr, &type, data.data(), &dataLen);
            if (r == ERROR_MORE_DATA && dataLen > data.size()) {
                data.resize(dataLen);
                continue;
            }
            if (r == ERROR_NO_MORE_ITEMS || (r != ERROR_SUCCESS && r != ERROR_MORE_DATA)) break;
            i++;
            if (r != ERROR_SUCCESS) continue;
            std::wstring vname(name.data(), nameLen);
            std::wstring vdata = ValueToString(type, data.data(), dataLen);
            if ((o.names && TextMatches(vname, o, re)) || (o.data && TextMatches(vdata, o, re))) {
                batch.push_back({ full, vname, TypeName(type), vdata, true });
                count++;
            }
            if (batch.size() >= 50) PostHits(batch, gen);
        }
        // Subkeys go on in reverse so they come off in the order regedit shows them.
        size_t base = stack.size();
        for (DWORD i = 0; path.size() < 4096; i++) {
            DWORD len = (DWORD)name.size();
            if (RegEnumKeyExW(key, i, name.data(), &len, nullptr, nullptr, nullptr, nullptr) != ERROR_SUCCESS) break;
            std::wstring sub(name.data(), len);
            if (path.empty() && !skip.empty() && _wcsnicmp(sub.c_str(), skip.c_str(), skip.size()) == 0) continue;
            stack.push_back(path.empty() ? sub : path + L"\\" + sub);
        }
        std::reverse(stack.begin() + base, stack.end());
        RegCloseKey(key);
        if (!batch.empty()) PostHits(batch, gen);
    }
    PostHits(batch, gen);
}

static void SearchWorker(SearchOptions o, int gen) {
    std::wregex re;
    bool badPattern = false;
    if (o.regex) {
        try {
            re.assign(o.pattern, o.cse ? std::regex::ECMAScript : std::regex::ECMAScript | std::regex::icase);
        } catch (...) {
            badPattern = true;
        }
    }
    int count = 0;
    if (badPattern) {
        // nothing to search for
    } else if (o.root.empty()) {
        // HKEY_CLASSES_ROOT is a view of these, and your own hive also sits under
        // HKEY_USERS, so both are left out to avoid listing everything twice.
        const std::wstring& mine = UserHiveName();
        size_t slash = mine.find_last_of(L'\\');
        std::wstring sid = slash == std::wstring::npos ? L"" : mine.substr(slash + 1);
        SearchTree(kRoots[1], L"", o, &re, count, gen);
        SearchTree(kRoots[0], L"", o, &re, count, gen);
        SearchTree(kRoots[3], L"", o, &re, count, gen, sid);
    } else {
        std::wstring rest;
        if (const RegRoot* root = SplitRoot(o.root, &rest)) SearchTree(*root, rest, o, &re, count, gen);
    }
    g_searchRunning.store(false);
    PostMessageW(g_dock, WM_KS_SEARCH_DONE, gen, badPattern);
}

static void DockLayout(HWND h);
static void StartSearch() {
    if (!g_dockSearchEdit) return;
    wchar_t buf[512]{};
    GetWindowTextW(g_dockSearchEdit, buf, 511);
    if (!buf[0]) return;
    if (g_searchThread.joinable()) {
        g_searchStop.store(true);
        g_searchThread.join();
    }
    // clear results
    if (g_dockResults) SendMessageW(g_dockResults, LVM_DELETEALLITEMS, 0, 0);
    g_hits.clear();
    SearchOptions o;
    o.pattern = buf;
    o.root = CurrentPath();
    if (GetPropW(g_dock, L"Keystone.WholeRegistry")) o.root.clear();
    o.keys = S.matchKeys;
    o.names = S.matchValueNames;
    o.data = S.matchData;
    o.cse = S.matchCase;
    o.whole = S.wholeString;
    o.regex = S.useRegex;
    o.maxHits = S.maxResults;
    g_searchStop.store(false);
    g_searchRunning.store(true);
    g_badPattern = false;
    g_searchThread = std::thread(SearchWorker, o, ++g_searchGen);
    DockLayout(g_dock);
    InvalidateRect(g_dock, nullptr, TRUE);
}

static void StopSearch() {
    g_searchStop.store(true);
    if (g_searchThread.joinable()) g_searchThread.join();
    g_searchRunning.store(false);
}

// ---- dock window
enum DockChip {
    kChipKeys, kChipNames, kChipData, kChipCase, kChipWhole, kChipRegex, kChipScope,
    kChipSearch, kChipStop, kChipReplace, kChipReplaceAll, kChipExport,
    kChipAddFav, kChipImportFav, kChipRemoveFav,
    kChipUndo, kChipRedo, kChipClearHist,
    kChipCount
};

struct ChipRect { RECT rc; int id; };
static std::vector<ChipRect> g_chipRects;
static int g_chipHover = -1;

static const wchar_t* ChipLabel(int id) {
    switch (id) {
        case kChipKeys: return L"Keys";
        case kChipNames: return L"Values";
        case kChipData: return L"Data";
        case kChipCase: return L"Case";
        case kChipWhole: return L"Whole";
        case kChipRegex: return L"Regex";
        case kChipScope: return GetPropW(g_dock, L"Keystone.WholeRegistry") ? L"Whole registry" : L"Current key";
        case kChipSearch: return L"Search";
        case kChipStop: return L"Stop";
        case kChipReplace: return L"Replace";
        case kChipReplaceAll: return L"Replace all";
        case kChipExport: return L"Export";
        case kChipAddFav: return L"Add current key";
        case kChipImportFav: return L"Import Windows favorites";
        case kChipRemoveFav: return L"Remove";
        case kChipUndo: return L"Undo";
        case kChipRedo: return L"Redo";
        case kChipClearHist: return L"Clear";
        default: return L"";
    }
}

static bool ChipActive(int id) {
    switch (id) {
        case kChipKeys: return S.matchKeys;
        case kChipNames: return S.matchValueNames;
        case kChipData: return S.matchData;
        case kChipCase: return S.matchCase;
        case kChipWhole: return S.wholeString;
        case kChipRegex: return S.useRegex;
        case kChipScope: return false;
        default: return false;
    }
}

static bool ChipEnabled(int id) {
    if (id == kChipStop) return g_searchRunning.load();
    if (id == kChipReplace || id == kChipReplaceAll || id == kChipExport)
        return !g_hits.empty() && !g_searchRunning.load();
    if (id == kChipUndo) return g_histPos >= 0;
    if (id == kChipRedo) return g_histPos + 1 < (int)g_history.size();
    if (id == kChipClearHist) return !g_history.empty();
    return true;
}

static int ChipWidth(HDC dc, int id, UINT dpi) {
    SIZE sz{};
    const wchar_t* label = ChipLabel(id);
    GetTextExtentPoint32W(dc, label, (int)wcslen(label), &sz);
    return sz.cx + ScalePx(20, dpi);
}

static RECT g_modeTabs[3];
static std::vector<RECT> g_editFrames;  // the round edges around the two boxes
static const wchar_t* const kModeNames[] = { L"Search", L"Favorites", L"History" };

static void DockLayout(HWND h) {
    g_chipRects.clear();
    g_editFrames.clear();
    if (!h) return;
    RECT rc;
    GetClientRect(h, &rc);
    const UINT dpi = DpiOf(h);
    const int pad = ScalePx(8, dpi), gap = ScalePx(8, dpi), rowH = ScalePx(26, dpi);
    const bool search = g_dockMode == kDockSearch;
    HDC dc = GetDC(h);
    HFONT old = g_uiFont ? (HFONT)SelectObject(dc, g_uiFont) : nullptr;
    TEXTMETRICW tm{};
    GetTextMetricsW(dc, &tm);
    int x = pad, y = pad;
    for (int i = 0; i < 3; i++) {
        SIZE sz{};
        GetTextExtentPoint32W(dc, kModeNames[i], (int)wcslen(kModeNames[i]), &sz);
        g_modeTabs[i] = { x, y, x + sz.cx + ScalePx(24, dpi), y + rowH };
        x = g_modeTabs[i].right + gap;
    }
    auto nextRow = [&] { x = pad; y += rowH + gap; };
    auto chips = [&](std::initializer_list<int> ids) {
        for (int id : ids) {
            int w = ChipWidth(dc, id, dpi);
            g_chipRects.push_back({ { x, y, x + w, y + rowH }, id });
            x += w + gap;
        }
    };
    auto chipsWidth = [&](std::initializer_list<int> ids) {
        int w = 0;
        for (int id : ids) w += ChipWidth(dc, id, dpi) + gap;
        return w;
    };
    auto edit = [&](HWND e, int width) {
        RECT f{ x, y, x + std::max(width, ScalePx(80, dpi)), y + rowH };
        g_editFrames.push_back(f);
        int eh = std::min((int)tm.tmHeight, rowH - ScalePx(6, dpi));
        if (e) SetWindowPos(e, nullptr, f.left + ScalePx(12, dpi), f.top + (rowH - eh) / 2,
                            f.right - f.left - ScalePx(24, dpi), eh, SWP_NOZORDER | SWP_NOACTIVATE);
        x = f.right + gap;
    };
    nextRow();
    if (search) {
        edit(g_dockSearchEdit, rc.right - pad - x - chipsWidth({ kChipSearch, kChipStop }));
        chips({ kChipSearch, kChipStop });
        nextRow();
        chips({ kChipScope, kChipKeys, kChipNames, kChipData, kChipCase, kChipWhole, kChipRegex });
        nextRow();
        edit(g_dockReplaceEdit, rc.right - pad - x - chipsWidth({ kChipReplace, kChipReplaceAll, kChipExport }));
        chips({ kChipReplace, kChipReplaceAll, kChipExport });
    } else if (g_dockMode == kDockFavorites) {
        chips({ kChipAddFav, kChipImportFav, kChipRemoveFav });
    } else {
        chips({ kChipUndo, kChipRedo, kChipClearHist });
    }
    y += rowH + gap;
    if (old) SelectObject(dc, old);
    ReleaseDC(h, dc);

    HWND lists[] = { g_dockResults, g_dockFavList, g_dockHistList };
    for (int i = 0; i < 3; i++) {
        if (!lists[i]) continue;
        SetWindowPos(lists[i], nullptr, pad, y, std::max(0, (int)rc.right - 2 * pad),
                     std::max(0, (int)rc.bottom - y - pad), SWP_NOZORDER | SWP_NOACTIVATE);
        // Without results the list hides so the hint behind it shows.
        bool show = i == g_dockMode && (i != kDockSearch || !g_hits.empty());
        ShowWindow(lists[i], show ? SW_SHOWNA : SW_HIDE);
    }
    if (g_dockSearchEdit) ShowWindow(g_dockSearchEdit, search ? SW_SHOWNA : SW_HIDE);
    if (g_dockReplaceEdit) ShowWindow(g_dockReplaceEdit, search ? SW_SHOWNA : SW_HIDE);
}

static void FillFavoritesList() {
    if (!g_dockFavList) return;
    SendMessageW(g_dockFavList, LVM_DELETEALLITEMS, 0, 0);
    for (size_t i = 0; i < g_favorites.size(); i++) {
        LVITEMW it{};
        it.mask = LVIF_TEXT;
        it.iItem = (int)i;
        it.pszText = (LPWSTR)g_favorites[i].path.c_str();
        SendMessageW(g_dockFavList, LVM_INSERTITEMW, 0, (LPARAM)&it);
    }
}

static void FillHistoryList() {
    if (!g_dockHistList) return;
    SendMessageW(g_dockHistList, LVM_DELETEALLITEMS, 0, 0);
    std::lock_guard<std::mutex> lock(g_histMutex);
    for (size_t i = 0; i < g_history.size(); i++) {
        wchar_t time[32]{};
        swprintf(time, 32, L"%u", (unsigned)i + 1);
        LVITEMW it{};
        it.mask = LVIF_TEXT;
        it.iItem = (int)i;
        it.pszText = time;
        SendMessageW(g_dockHistList, LVM_INSERTITEMW, 0, (LPARAM)&it);
        auto set = [&](int sub, const std::wstring& text) {
            LVITEMW si{};
            si.iSubItem = sub;
            si.pszText = (LPWSTR)text.c_str();
            SendMessageW(g_dockHistList, LVM_SETITEMTEXTW, (WPARAM)i, (LPARAM)&si);
        };
        set(1, g_history[i].op);
        set(2, g_history[i].key);
        set(3, g_history[i].name.empty() ? L"(Default)" : g_history[i].name);
        const HistEntry& e = g_history[i];
        set(4, e.hadOld ? ValueToString(e.oldType, e.oldData.data(), (DWORD)e.oldData.size()) : L"(none)");
        set(5, e.hasNew ? ValueToString(e.newType, e.newData.data(), (DWORD)e.newData.size()) : L"(deleted)");
    }
}

static void JumpToHit(const SearchHit& hit) {
    NavigateTo(hit.key, true);
    if (hit.isValue) {
        g_jumpValueName = hit.name;
        SetTimer(g_main, 0x4B53, 150, nullptr);
    }
}

// Presses one of regedit's own menu items, found by its text.
static bool PressMenuItem(HMENU menu, std::initializer_list<const wchar_t*> words) {
    int count = menu ? GetMenuItemCount(menu) : 0;
    for (int i = 0; i < count; i++) {
        if (HMENU sub = GetSubMenu(menu, i)) {
            if (PressMenuItem(sub, words)) return true;
            continue;
        }
        wchar_t text[256]{};
        GetMenuStringW(menu, i, text, 255, MF_BYPOSITION);
        std::wstring t;
        for (wchar_t* p = text; *p; p++) if (*p != L'&') t += *p;
        bool all = true;
        for (auto* w : words) all = all && StrStrIW(t.c_str(), w);
        if (!all) continue;
        PostMessageW(g_main, WM_COMMAND, GetMenuItemID(menu, i), 0);
        return true;
    }
    return false;
}

static void RefreshRegedit() { if (g_main) PressMenuItem(GetMenu(g_main), { L"Refresh" }); }

static void UndoRedo(bool undo) {
    HistEntry e;
    int target;
    {
        std::lock_guard<std::mutex> lock(g_histMutex);
        target = undo ? g_histPos : g_histPos + 1;
        if (target < 0 || target >= (int)g_history.size()) return;
        e = g_history[target];
    }
    HKEY key = OpenPath(e.key, KEY_SET_VALUE);
    if (!key) {
        MessageBoxW(g_main, (L"This key can't be opened for changes:\n" + e.key).c_str(), L"Keystone", MB_ICONWARNING);
        return;
    }
    bool exists = undo ? e.hadOld : e.hasNew;
    const std::vector<BYTE>& data = undo ? e.oldData : e.newData;
    LSTATUS r = exists ? RegSetValueExW_Original(key, e.name.c_str(), 0, undo ? e.oldType : e.newType,
                                                 data.data(), (DWORD)data.size())
                       : RegDeleteValueW_Original(key, e.name.c_str());
    RegCloseKey(key);
    if (r != ERROR_SUCCESS && !(r == ERROR_FILE_NOT_FOUND && !exists)) return;
    {
        std::lock_guard<std::mutex> lock(g_histMutex);
        g_histPos = undo ? target - 1 : target;
    }
    RefreshRegedit();
    if (g_dock) PostMessageW(g_dock, WM_KS_HISTORY, 0, 0);
}

static std::wstring ReplaceText(const std::wstring& text, const std::wstring& from, const std::wstring& to) {
    if (S.useRegex) {
        try {
            std::wregex re(from, S.matchCase ? std::regex::ECMAScript : std::regex::ECMAScript | std::regex::icase);
            return std::regex_replace(text, re, to);
        } catch (...) {
            return text;
        }
    }
    std::wstring out;
    size_t pos = 0, found;
    while ((found = FindText(text, from, pos, S.matchCase, S.wholeString)) != std::wstring::npos) {
        out.append(text, pos, found - pos);
        out += to;
        pos = found + from.size();
    }
    return out.append(text, pos, std::wstring::npos);
}

static void ReplaceHits(bool all) {
    if (!g_dockResults) return;
    wchar_t from[512]{}, to[512]{};
    GetWindowTextW(g_dockSearchEdit, from, 511);
    GetWindowTextW(g_dockReplaceEdit, to, 511);
    if (!from[0]) return;

    struct Change { int hit; DWORD type; std::vector<BYTE> before; std::wstring after; };
    std::vector<Change> changes;
    for (int i = 0; i < (int)g_hits.size(); i++) {
        if (!g_hits[i].isValue) continue;
        if (!all && !(SendMessageW(g_dockResults, LVM_GETITEMSTATE, i, LVIS_SELECTED) & LVIS_SELECTED)) continue;
        HKEY key = OpenPath(g_hits[i].key, KEY_QUERY_VALUE);
        if (!key) continue;
        Change c{ i };
        bool got = ReadValueData(key, g_hits[i].name.c_str(), &c.type, &c.before);
        RegCloseKey(key);
        if (!got || (c.type != REG_SZ && c.type != REG_EXPAND_SZ)) continue;
        std::wstring text = ValueToString(c.type, c.before.data(), (DWORD)c.before.size());
        c.after = ReplaceText(text, from, to);
        if (c.after != text) changes.push_back(std::move(c));
    }
    if (changes.empty()) {
        MessageBoxW(g_main, all ? L"None of the text values found contain that text in their data."
                                : L"Select a text value whose data contains that text first.",
                    L"Keystone", MB_ICONINFORMATION);
        return;
    }
    if (all) {
        std::wstring ask = L"Replace the text in " + std::to_wstring(changes.size()) +
                           (changes.size() == 1 ? L" value?" : L" values?") + L" You can undo each one from History.";
        if (MessageBoxW(g_main, ask.c_str(), L"Keystone", MB_OKCANCEL | MB_ICONWARNING) != IDOK) return;
    }
    int failed = 0;
    for (auto& c : changes) {
        SearchHit& hit = g_hits[c.hit];
        const BYTE* bytes = (const BYTE*)c.after.c_str();
        DWORD size = (DWORD)((c.after.size() + 1) * sizeof(wchar_t));
        HKEY key = OpenPath(hit.key, KEY_SET_VALUE);
        LSTATUS r = key ? RegSetValueExW_Original(key, hit.name.c_str(), 0, c.type, bytes, size) : ERROR_ACCESS_DENIED;
        if (key) RegCloseKey(key);
        if (r != ERROR_SUCCESS) { failed++; continue; }
        HistEntry e;
        e.key = hit.key;
        e.name = hit.name;
        e.op = L"Replace";
        e.hadOld = e.hasNew = true;
        e.oldType = e.newType = c.type;
        e.oldData = std::move(c.before);
        e.newData.assign(bytes, bytes + size);
        PushHistory(std::move(e));
        hit.data = c.after;
        LVITEMW si{};
        si.iSubItem = 3;
        si.pszText = (LPWSTR)hit.data.c_str();
        SendMessageW(g_dockResults, LVM_SETITEMTEXTW, c.hit, (LPARAM)&si);
    }
    RefreshRegedit();
    if (failed)
        MessageBoxW(g_main, (std::to_wstring(failed) + L" could not be changed because Windows protects them.").c_str(),
                    L"Keystone", MB_ICONWARNING);
}

// One value in the .reg format, for every type.
static std::wstring RegFileValue(DWORD type, const std::vector<BYTE>& data) {
    auto quoted = [](const std::wstring& t) {
        std::wstring out = L"\"";
        for (wchar_t c : t) {
            if (c == L'\\' || c == L'"') out += L'\\';
            out += c;
        }
        return out + L"\"";
    };
    if (type == REG_SZ) {
        std::wstring t = ValueToString(type, data.data(), (DWORD)data.size());
        if (t.find_first_of(std::wstring(L"\r\n\0", 3)) == std::wstring::npos) return quoted(t);
    }
    wchar_t buf[32];
    if (type == REG_DWORD && data.size() == 4) {
        DWORD v;
        memcpy(&v, data.data(), 4);
        swprintf(buf, 32, L"dword:%08x", v);
        return buf;
    }
    std::wstring out = L"hex:";
    if (type != REG_BINARY) {
        swprintf(buf, 32, L"hex(%x):", type);
        out = buf;
    }
    for (size_t i = 0; i < data.size(); i++) {
        swprintf(buf, 32, i ? L",%02x" : L"%02x", data[i]);
        out += buf;
    }
    return out;
}

static void ExportHits() {
    if (g_hits.empty()) return;
    wchar_t file[MAX_PATH]{};
    OPENFILENAMEW ofn{};
    ofn.lStructSize = sizeof(ofn);
    ofn.hwndOwner = g_main;
    ofn.lpstrFilter = L"Registration files (*.reg)\0*.reg\0Text files (*.txt)\0*.txt\0All files\0*.*\0";
    ofn.lpstrFile = file;
    ofn.nMaxFile = MAX_PATH;
    ofn.Flags = OFN_OVERWRITEPROMPT | OFN_PATHMUSTEXIST | OFN_NOCHANGEDIR;
    ofn.lpstrDefExt = L"reg";
    if (!GetSaveFileNameW(&ofn)) return;
    const wchar_t* ext = PathFindExtensionW(file);
    const bool reg = !_wcsicmp(ext, L".reg");
    std::wstring out = reg ? L"\xFEFFWindows Registry Editor Version 5.00\r\n" : L"\xFEFFKey\tName\tType\tData\r\n";
    std::wstring lastKey;
    for (auto& hit : g_hits) {
        if (!reg) {
            out += hit.key + L"\t" + hit.name + L"\t" + hit.type + L"\t" + hit.data + L"\r\n";
            continue;
        }
        if (hit.key != lastKey) out += L"\r\n[" + hit.key + L"]\r\n";
        lastKey = hit.key;
        HKEY key = hit.isValue ? OpenPath(hit.key, KEY_QUERY_VALUE) : nullptr;
        if (!key) continue;
        DWORD type = 0;
        std::vector<BYTE> data;
        if (ReadValueData(key, hit.name.c_str(), &type, &data)) {
            std::wstring name = hit.name.empty() ? L"@" : RegFileValue(REG_SZ, std::vector<BYTE>(
                (const BYTE*)hit.name.c_str(), (const BYTE*)(hit.name.c_str() + hit.name.size() + 1)));
            out += name + L"=" + RegFileValue(type, data) + L"\r\n";
        }
        RegCloseKey(key);
    }
    HANDLE h = CreateFileW(file, GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, 0, nullptr);
    DWORD written = 0;
    bool ok = h != INVALID_HANDLE_VALUE &&
              WriteFile(h, out.data(), (DWORD)(out.size() * sizeof(wchar_t)), &written, nullptr);
    if (h != INVALID_HANDLE_VALUE) CloseHandle(h);
    if (!ok) MessageBoxW(g_main, L"That file could not be saved.", L"Keystone", MB_ICONWARNING);
}

// ---- power tools, both off until switched on in the settings
static void OpenRemoteRegistry() {
    if (S.remoteRegistry && g_main) PressMenuItem(GetMenu(g_main), { L"Connect", L"Network" });
}

static bool TurnOnPrivilege(LPCWSTR name) {
    HANDLE token;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_ADJUST_PRIVILEGES | TOKEN_QUERY, &token)) return false;
    TOKEN_PRIVILEGES tp{ 1 };
    tp.Privileges[0].Attributes = SE_PRIVILEGE_ENABLED;
    bool ok = LookupPrivilegeValueW(nullptr, name, &tp.Privileges[0].Luid) &&
              AdjustTokenPrivileges(token, FALSE, &tp, 0, nullptr, nullptr) && GetLastError() == ERROR_SUCCESS;
    CloseHandle(token);
    return ok;
}

// Opens a second Registry Editor as the SYSTEM account, using the token of this
// session's own winlogon. Needs the administrator rights regedit already has.
static void RelaunchAsSystem() {
    if (!S.runAsSystem) return;
    TurnOnPrivilege(SE_DEBUG_NAME);
    DWORD session = 0, pid = 0;
    ProcessIdToSessionId(GetCurrentProcessId(), &session);
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap != INVALID_HANDLE_VALUE) {
        PROCESSENTRY32W pe{ sizeof(pe) };
        for (BOOL more = Process32FirstW(snap, &pe); more && !pid; more = Process32NextW(snap, &pe)) {
            DWORD other = 0;
            if (!_wcsicmp(pe.szExeFile, L"winlogon.exe") && ProcessIdToSessionId(pe.th32ProcessID, &other) &&
                other == session) pid = pe.th32ProcessID;
        }
        CloseHandle(snap);
    }
    bool started = false;
    HANDLE process = pid ? OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid) : nullptr;
    HANDLE token = nullptr, primary = nullptr;
    if (process && OpenProcessToken(process, TOKEN_DUPLICATE | TOKEN_QUERY, &token) &&
        DuplicateTokenEx(token, MAXIMUM_ALLOWED, nullptr, SecurityImpersonation, TokenPrimary, &primary)) {
        wchar_t exe[MAX_PATH]{};
        GetModuleFileNameW(nullptr, exe, MAX_PATH);
        std::wstring cmd = L"\"" + std::wstring(exe) + L"\" /m";
        STARTUPINFOW si{ sizeof(si) };
        wchar_t desktop[] = L"winsta0\\default";
        si.lpDesktop = desktop;
        PROCESS_INFORMATION pi{};
        started = CreateProcessWithTokenW(primary, 0, exe, cmd.data(), 0, nullptr, nullptr, &si, &pi);
        if (started) {
            CloseHandle(pi.hThread);
            CloseHandle(pi.hProcess);
        }
    }
    if (primary) CloseHandle(primary);
    if (token) CloseHandle(token);
    if (process) CloseHandle(process);
    if (!started)
        MessageBoxW(g_main, L"Windows did not allow a Registry Editor under the SYSTEM account.", L"Keystone", MB_ICONWARNING);
}

static void ShowDockPage(int mode) {
    g_dockMode = mode;
    if (!g_dock) return;
    if (mode == kDockFavorites) FillFavoritesList();
    if (mode == kDockHistory) FillHistoryList();
    DockLayout(g_dock);
    InvalidateRect(g_dock, nullptr, TRUE);
}

static void ShowDock(int mode) {
    if (!g_dock) return;
    bool same = g_dockOpen && g_dockMode == mode;
    if (same) {
        g_dockOpen = false;
        ShowWindow(g_dock, SW_HIDE);
        if (g_tree) SetFocus(g_tree);
        if (g_main) {
            LayoutKeystoneUi(g_main);
            InvalidateRect(g_main, nullptr, TRUE);
        }
        return;
    }
    g_dockOpen = true;
    ShowDockPage(mode);
    ShowWindow(g_dock, SW_SHOWNA);
    if (mode == kDockSearch && g_dockSearchEdit) SetFocus(g_dockSearchEdit);
    if (g_main) {
        LayoutKeystoneUi(g_main);
        InvalidateRect(g_main, nullptr, TRUE);
    }
}

static void HandleChip(int id) {
    if (!ChipEnabled(id)) return;
    switch (id) {
        case kChipKeys: S.matchKeys = !S.matchKeys; break;
        case kChipNames: S.matchValueNames = !S.matchValueNames; break;
        case kChipData: S.matchData = !S.matchData; break;
        case kChipCase: S.matchCase = !S.matchCase; break;
        case kChipWhole: S.wholeString = !S.wholeString; break;
        case kChipRegex: S.useRegex = !S.useRegex; break;
        case kChipScope:
            SetPropW(g_dock, L"Keystone.WholeRegistry",
                     GetPropW(g_dock, L"Keystone.WholeRegistry") ? nullptr : (HANDLE)1);
            break;
        case kChipSearch: StartSearch(); break;
        case kChipStop: g_searchStop.store(true); break;
        case kChipReplace: ReplaceHits(false); break;
        case kChipReplaceAll: ReplaceHits(true); break;
        case kChipExport: ExportHits(); break;
        case kChipAddFav: AddFavorite(CurrentPath()); FillFavoritesList(); break;
        case kChipImportFav: ImportNativeFavorites(); FillFavoritesList(); break;
        case kChipRemoveFav: {
            if (!g_dockFavList) break;
            int i = (int)SendMessageW(g_dockFavList, LVM_GETNEXTITEM, -1, LVNI_SELECTED);
            if (i >= 0 && i < (int)g_favorites.size()) {
                g_favorites.erase(g_favorites.begin() + i);
                SaveFavorites();
                FillFavoritesList();
            }
            break;
        }
        case kChipUndo: UndoRedo(true); break;
        case kChipRedo: UndoRedo(false); break;
        case kChipClearHist:
            {
                std::lock_guard<std::mutex> lock(g_histMutex);
                g_history.clear();
                g_histPos = -1;
            }
            FillHistoryList();
            break;
    }
    if (id == kChipScope) DockLayout(g_dock);
    InvalidateRect(g_dock, nullptr, TRUE);
}

static void PaintDockTo(HDC dc, HWND hwnd) {
    RECT rc;
    GetClientRect(hwnd, &rc);
    FillRect(dc, &rc, g_baseBrush);
    const UINT dpi = DpiOf(hwnd);
    SetBkMode(dc, TRANSPARENT);
    HFONT old = g_uiFont ? (HFONT)SelectObject(dc, g_uiFont) : nullptr;
    const int round = ScalePx(13, dpi);
    const int width = ScalePx(S.borderWidth, dpi);
    for (int i = 0; i < 3; i++) {
        bool active = i == g_dockMode;
        COLORREF edge = active ? mocha::Lavender : mocha::Surface1;
        DrawRoundRectAA(dc, g_modeTabs[i], std::min(round, ScalePx(S.cornerRadius, dpi)), width, mocha::Base, edge, edge, 0);
        SetTextColor(dc, active ? mocha::Text : mocha::Subtext0);
        DrawTextW(dc, kModeNames[i], -1, &g_modeTabs[i], DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    }
    std::wstring note;
    if (g_dockMode == kDockSearch && !g_hits.empty()) {
        note = std::to_wstring(g_hits.size()) + (g_hits.size() == 1 ? L" result" : L" results");
        if (g_searchRunning.load()) note += L", still searching";
    }
    RECT nr{ g_modeTabs[2].right + ScalePx(16, dpi), g_modeTabs[2].top, rc.right - ScalePx(12, dpi), g_modeTabs[2].bottom };
    SetTextColor(dc, mocha::Subtext0);
    if (!note.empty()) DrawTextW(dc, note.c_str(), -1, &nr, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);

    HWND focus = GetFocus();
    for (size_t i = 0; i < g_editFrames.size(); i++)
        DrawEdge(dc, g_editFrames[i], round, dpi, focus && focus == (i ? g_dockReplaceEdit : g_dockSearchEdit));
    for (auto& chip : g_chipRects) {
        bool enabled = ChipEnabled(chip.id);
        bool hover = enabled && g_chipHover == chip.id;
        COLORREF a = hover ? S.accent : ChipActive(chip.id) ? mocha::Lavender : enabled ? mocha::Surface1 : mocha::Surface0;
        COLORREF b = hover ? S.accentEnd : a;
        DrawRoundRectAA(dc, chip.rc, std::min(round, ScalePx(S.cornerRadius, dpi)), width, mocha::Base, a, b, 0);
        SetTextColor(dc, !enabled ? mocha::Overlay0 : ChipActive(chip.id) || hover ? mocha::Text : mocha::Subtext0);
        DrawTextW(dc, ChipLabel(chip.id), -1, &chip.rc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    }
    if (g_dockMode == kDockSearch && g_hits.empty()) {
        RECT hint = rc;
        hint.top = g_editFrames.empty() ? ScalePx(140, dpi) : g_editFrames.back().bottom + ScalePx(24, dpi);
        SetTextColor(dc, mocha::Subtext0);
        const wchar_t* text = g_searchRunning.load() ? L"Searching..."
                              : g_badPattern         ? L"That pattern isn't valid"
                              : g_searchGen.load()   ? L"Nothing found"
                                                     : L"Type a word and press Search";
        DrawTextW(dc, text, -1, &hint, DT_CENTER | DT_TOP | DT_SINGLELINE);
    }
    if (old) SelectObject(dc, old);
}

static void PaintDock(HWND hwnd) {
    PAINTSTRUCT ps;
    HDC dc = BeginPaint(hwnd, &ps);
    PaintDockTo(dc, hwnd);
    EndPaint(hwnd, &ps);
}

static LRESULT CALLBACK DockEditProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR id, DWORD_PTR) {
    if (msg == WM_KEYDOWN && wp == VK_RETURN) {
        StartSearch();
        return 0;
    }
    if (msg == WM_KEYDOWN && wp == VK_ESCAPE) {
        ShowDock(g_dockMode);
        return 0;
    }
    if (msg == WM_CHAR && (wp == VK_RETURN || wp == VK_ESCAPE)) return 0;
    if (msg == WM_SETFOCUS || msg == WM_KILLFOCUS) InvalidateRect(GetParent(hwnd), nullptr, FALSE);
    if (msg == WM_NCDESTROY) RemoveWindowSubclass(hwnd, DockEditProc, id);
    return DefSubclassProc(hwnd, msg, wp, lp);
}

static void InsertHits(const std::vector<SearchHit>& hits) {
    if (!g_dockResults) return;
    if (g_hits.empty()) ShowWindow(g_dockResults, SW_SHOWNA);
    for (auto& hit : hits) {
        int idx = (int)g_hits.size();
        g_hits.push_back(hit);
        LVITEMW it{};
        it.mask = LVIF_TEXT;
        it.iItem = idx;
        it.pszText = (LPWSTR)hit.key.c_str();
        SendMessageW(g_dockResults, LVM_INSERTITEMW, 0, (LPARAM)&it);
        auto set = [&](int sub, const std::wstring& text) {
            LVITEMW si{};
            si.iSubItem = sub;
            si.pszText = (LPWSTR)text.c_str();
            SendMessageW(g_dockResults, LVM_SETITEMTEXTW, (WPARAM)idx, (LPARAM)&si);
        };
        set(1, hit.name);
        set(2, hit.type);
        set(3, hit.data);
    }
}

static void InitDockColumns(HWND list, int mode) {
    struct Col { const wchar_t* name; int width; };
    static const std::vector<Col> kCols[] = {
        { { L"Key", 380 }, { L"Name", 170 }, { L"Type", 120 }, { L"Data", 380 } },
        { { L"Saved key", 800 } },
        { { L"#", 50 }, { L"Action", 110 }, { L"Key", 340 }, { L"Value", 160 }, { L"Before", 200 }, { L"After", 200 } },
    };
    const UINT dpi = DpiOf(list);
    int i = 0;
    for (auto& col : kCols[mode]) {
        LVCOLUMNW c{};
        c.mask = LVCF_TEXT | LVCF_WIDTH | LVCF_FMT;
        c.pszText = (LPWSTR)col.name;
        c.cx = ScalePx(col.width, dpi);
        c.fmt = LVCFMT_LEFT;
        SendMessageW(list, LVM_INSERTCOLUMNW, i++, (LPARAM)&c);
    }
}

static HWND MakeDockList(HWND dock, int id) {
    HWND l = CreateWindowExW(0, WC_LISTVIEWW, nullptr,
                             WS_CHILD | LVS_REPORT | LVS_SHOWSELALWAYS | LVS_SINGLESEL | WS_CLIPSIBLINGS,
                             0, 0, 10, 10, dock, (HMENU)(INT_PTR)id, GetModuleHandleW(nullptr), nullptr);
    if (!l) return l;
    SendMessageW(l, LVM_SETEXTENDEDLISTVIEWSTYLE, 0, LVS_EX_FULLROWSELECT | LVS_EX_DOUBLEBUFFER);
    if (HWND header = (HWND)SendMessageW(l, LVM_GETHEADER, 0, 0)) SetWindowSubclass(header, HeaderSubclass, 1, 0);
    return l;
}

// Colours and font for the dock's own boxes and lists; run again on a settings change.
static void StyleDock() {
    for (HWND e : { g_dockSearchEdit, g_dockReplaceEdit })
        if (e && g_uiFont) SendMessageW(e, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
    for (HWND l : { g_dockResults, g_dockFavList, g_dockHistList }) {
        if (!l) continue;
        DarkenWindow(l);
        SendMessageW(l, LVM_SETBKCOLOR, 0, (LPARAM)BgColor());
        SendMessageW(l, LVM_SETTEXTCOLOR, 0, (LPARAM)mocha::Text);
        SendMessageW(l, LVM_SETTEXTBKCOLOR, 0, (LPARAM)BgColor());
        if (g_uiFont) SendMessageW(l, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
    }
}

static LRESULT CALLBACK DockProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_CREATE: {
            g_dock = hwnd;
            SetPropW(hwnd, L"Keystone.WholeRegistry", nullptr);
            g_dockSearchEdit = CreateWindowExW(0, L"Edit", nullptr,
                WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL | WS_CLIPSIBLINGS, 0, 0, 10, 10, hwnd,
                (HMENU)1001, GetModuleHandleW(nullptr), nullptr);
            g_dockReplaceEdit = CreateWindowExW(0, L"Edit", nullptr,
                WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL | WS_CLIPSIBLINGS, 0, 0, 10, 10, hwnd,
                (HMENU)1003, GetModuleHandleW(nullptr), nullptr);
            if (g_dockSearchEdit) {
                SetWindowSubclass(g_dockSearchEdit, DockEditProc, 1, 0);
                SendMessageW(g_dockSearchEdit, EM_SETCUEBANNER, TRUE, (LPARAM)L"Find in registry");
            }
            if (g_dockReplaceEdit) {
                SetWindowSubclass(g_dockReplaceEdit, DockEditProc, 1, 0);
                SendMessageW(g_dockReplaceEdit, EM_SETCUEBANNER, TRUE, (LPARAM)L"Replace with");
            }
            g_dockResults = MakeDockList(hwnd, 1002);
            g_dockFavList = MakeDockList(hwnd, 1004);
            g_dockHistList = MakeDockList(hwnd, 1005);
            g_dockMode = kDockSearch;
            InitDockColumns(g_dockResults, kDockSearch);
            InitDockColumns(g_dockFavList, kDockFavorites);
            InitDockColumns(g_dockHistList, kDockHistory);
            StyleDock();
            return 0;
        }
        case WM_SIZE:
            DockLayout(hwnd);
            return 0;
        case WM_CTLCOLOREDIT:
            SetTextColor((HDC)wp, mocha::Text);
            SetBkColor((HDC)wp, FieldColor());
            return (LRESULT)g_mantleBrush;
        case WM_SETCURSOR: {
            POINT pt;
            GetCursorPos(&pt);
            ScreenToClient(hwnd, &pt);
            if ((HWND)wp != hwnd || pt.y >= ScalePx(5, DpiOf(hwnd))) break;
            SetCursor(LoadCursorW(nullptr, IDC_SIZENS));
            return TRUE;
        }
        case WM_LBUTTONUP:
            if (GetCapture() == hwnd) ReleaseCapture();
            return 0;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT:
            PaintDock(hwnd);
            return 0;
        case WM_PRINTCLIENT:
            PaintDockTo((HDC)wp, hwnd);
            return 0;
        case WM_MOUSEMOVE: {
            POINT pt{ GET_X_LPARAM(lp), GET_Y_LPARAM(lp) };
            if (GetCapture() == hwnd) {  // dragging the top edge
                RECT rc;
                GetClientRect(hwnd, &rc);
                int want = std::max(ScalePx(180, DpiOf(hwnd)), (int)(rc.bottom - pt.y));
                if (want != g_dockHeight) {
                    g_dockHeight = want;
                    LayoutKeystoneUi(g_main);
                }
                return 0;
            }
            int hover = -1;
            for (auto& c : g_chipRects) if (PtInRect(&c.rc, pt)) hover = c.id;
            if (hover != g_chipHover) {
                g_chipHover = hover;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            TRACKMOUSEEVENT tme{ sizeof(tme), TME_LEAVE, hwnd, 0 };
            TrackMouseEvent(&tme);
            return 0;
        }
        case WM_MOUSELEAVE:
            if (g_chipHover != -1) {
                g_chipHover = -1;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_LBUTTONDOWN: {
            POINT pt{ GET_X_LPARAM(lp), GET_Y_LPARAM(lp) };
            if (pt.y < ScalePx(5, DpiOf(hwnd))) {
                SetCapture(hwnd);
                return 0;
            }
            for (int i = 0; i < 3; i++) {
                if (PtInRect(&g_modeTabs[i], pt)) {
                    ShowDockPage(i);
                    return 0;
                }
            }
            for (auto& c : g_chipRects) {
                if (PtInRect(&c.rc, pt)) {
                    HandleChip(c.id);
                    return 0;
                }
            }
            return 0;
        }
        case WM_NOTIFY: {
            auto* hdr = (NMHDR*)lp;
            if (hdr->code == NM_CUSTOMDRAW &&
                (hdr->hwndFrom == g_dockResults || hdr->hwndFrom == g_dockFavList || hdr->hwndFrom == g_dockHistList))
                return DrawListItem((NMLVCUSTOMDRAW*)lp, hdr->hwndFrom == g_dockResults ? 2 : -1);
            if (hdr->hwndFrom == g_dockResults && hdr->code == NM_DBLCLK) {
                int i = (int)SendMessageW(g_dockResults, LVM_GETNEXTITEM, -1, LVNI_SELECTED);
                if (i >= 0 && i < (int)g_hits.size()) JumpToHit(g_hits[i]);
            }
            if (hdr->hwndFrom == g_dockFavList && hdr->code == NM_DBLCLK) {
                int i = (int)SendMessageW(g_dockFavList, LVM_GETNEXTITEM, -1, LVNI_SELECTED);
                if (i >= 0 && i < (int)g_favorites.size()) NavigateTo(g_favorites[i].path, true);
            }
            return 0;
        }
        case WM_KS_HITS: {
            auto* hits = (std::vector<SearchHit>*)lp;
            if (hits) {
                if ((int)wp == g_searchGen) InsertHits(*hits);
                delete hits;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_KS_SEARCH_DONE:
            if ((int)wp == g_searchGen) g_badPattern = lp != 0;
            InvalidateRect(hwnd, nullptr, TRUE);
            return 0;
        case WM_KS_HISTORY:
            if (g_dockOpen && g_dockMode == kDockHistory) {
                FillHistoryList();
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_NCDESTROY:
            if (hwnd == g_dock) g_dock = nullptr;
            break;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static bool EnsureDockClass() {
    static bool done = false;
    if (done) return true;
    WNDCLASSW wc{};
    wc.lpfnWndProc = DockProc;
    wc.hInstance = GetModuleHandleW(nullptr);
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = L"KeystoneDock";
    if (!RegisterClassW(&wc) && GetLastError() != ERROR_CLASS_ALREADY_EXISTS) return false;
    done = true;
    return true;
}

static void CreateKeystoneDock(HWND main) {
    if (g_dock || !EnsureDockClass()) return;
    g_dock = CreateWindowExW(0, L"KeystoneDock", nullptr,
                             WS_CHILD | WS_CLIPCHILDREN | WS_CLIPSIBLINGS,
                             0, 0, 100, 100, main, nullptr, GetModuleHandleW(nullptr), nullptr);
    if (g_dock) {
        g_dockOpen = false;
        ShowWindow(g_dock, SW_HIDE);
    }
}

// ---------------------------------------------------------------------------
// Lifecycle
// ---------------------------------------------------------------------------
// Windows only lets a window's own thread subclass, move or destroy its parts
// safely, so everything that touches the open window runs through here.
struct UiCall { void (*proc)(HWND); HWND main; };
static UINT UiCallMessage() {
    static const UINT msg = RegisterWindowMessageW(L"Keystone.RunOnUiThread");
    return msg;
}

static LRESULT CALLBACK UiCallHook(int code, WPARAM wp, LPARAM lp) {
    if (code == HC_ACTION) {
        auto* m = (const CWPSTRUCT*)lp;
        if (m->message == UiCallMessage() && m->lParam) {
            auto* call = (UiCall*)m->lParam;
            if (auto proc = std::exchange(call->proc, nullptr)) proc(call->main);
        }
    }
    return CallNextHookEx(nullptr, code, wp, lp);
}

static void RunOnUiThread(HWND main, void (*proc)(HWND)) {
    if (!main) return;
    DWORD tid = GetWindowThreadProcessId(main, nullptr);
    if (!tid) return;
    if (tid == GetCurrentThreadId()) {
        proc(main);
        return;
    }
    HHOOK hook = SetWindowsHookExW(WH_CALLWNDPROC, UiCallHook, nullptr, tid);
    if (!hook) return;
    UiCall call{ proc, main };
    SendMessageW(main, UiCallMessage(), 0, (LPARAM)&call);
    UnhookWindowsHookEx(hook);
}

// Only this process: with several Registry Editors open, each has its own copy.
static HWND FindOwnMain() {
    HWND found = nullptr;
    EnumWindows([](HWND h, LPARAM out) CALLBACK -> BOOL {
        DWORD pid = 0;
        GetWindowThreadProcessId(h, &pid);
        wchar_t cls[64]{};
        GetClassNameW(h, cls, 63);
        if (pid != GetCurrentProcessId() || _wcsicmp(cls, L"RegEdit_RegEdit")) return TRUE;
        *(HWND*)out = h;
        return FALSE;
    }, (LPARAM)&found);
    return found;
}

static void AttachRunning(HWND main) {
    AttachMain(main);
    LayoutKeystoneUi(main);
}

static void RedrawAll(HWND main) {
    RedrawWindow(main, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN);
    DrawMenuBar(main);
}

static void ApplySettings(HWND main) {
    MakeBrushes();
    if (g_uiFont) {
        for (auto& entry : g_fontCache) g_retiredFonts.push_back(entry.second);
        g_fontCache.clear();
        g_uiFont = nullptr;
    }
    EnsureFonts(main);
    CreateKeystoneBar(main);
    ApplyLook(main);
    ApplyWindowIcon(main);
    StyleDock();
    LayoutKeystoneUi(main);
    RedrawAll(main);
}

static void DetachAll(HWND main) {
    StopSearch();
    SaveHistory();
    g_dockOpen = false;
    if (g_bar) DestroyWindow(g_bar);
    if (g_dock) DestroyWindow(g_dock);
    g_bar = g_dock = nullptr;
    RestoreWindowIcon(main);
    RestoreLook();
    std::vector<HWND> copy;
    {
        std::lock_guard<std::mutex> lock(g_attachMutex);
        copy = std::move(g_attached);
        g_attached.clear();
    }
    for (HWND h : copy) {
        switch ((INT_PTR)GetPropW(h, kPropKind)) {
            case KindMain: RemoveWindowSubclass(h, MainSubclass, 1); break;
            case KindTree: RemoveWindowSubclass(h, TreeSubclass, 1); break;
            case KindList: RemoveWindowSubclass(h, ListSubclass, 1); break;
            case KindHeader: RemoveWindowSubclass(h, HeaderSubclass, 1); break;
            case KindAddress: RemoveWindowSubclass(h, AddressSubclass, 1); break;
            case KindDialog: RemoveWindowSubclass(h, DialogSubclass, 1); break;
        }
        RemovePropW(h, kPropAttached);
        RemovePropW(h, kPropKind);
    }
    g_main = g_tree = g_list = g_header = g_address = g_status = nullptr;
    g_treeHot = nullptr;
    // With the subclasses gone regedit puts its own parts back where they belong.
    RECT rc;
    GetClientRect(main, &rc);
    SendMessageW(main, WM_SIZE, SIZE_RESTORED, MAKELPARAM(rc.right, rc.bottom));
    RedrawAll(main);
}

BOOL Wh_ModInit() {
    LoadSettings();
    LoadUxTheme();
    MakeBrushes();
    if (S.lookEnabled) {
        if (g_setPreferredAppMode) g_setPreferredAppMode(AppModeForceDark);
        if (g_flushMenuThemes) g_flushMenuThemes();
    }
    StartGdiplusOnce();
    const bool firstRun = GetFileAttributesW((LocalDataDir() + L"\\favorites.txt").c_str()) == INVALID_FILE_ATTRIBUTES;
    LoadFavorites();
    if (firstRun && S.importNative) ImportNativeFavorites();
    LoadHistory();
    if (!S.rememberLastKey)
        RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Applets\\Regedit",
                           L"LastKey");
    // regedit reaches the registry calls in kernelbase directly, so hook them there.
    HMODULE base = GetModuleHandleW(L"kernelbase.dll");
    void* setValue = base ? (void*)GetProcAddress(base, "RegSetValueExW") : nullptr;
    void* deleteValue = base ? (void*)GetProcAddress(base, "RegDeleteValueW") : nullptr;
    if (!setValue) setValue = (void*)RegSetValueExW;
    if (!deleteValue) deleteValue = (void*)RegDeleteValueW;
    Wh_SetFunctionHook(setValue, (void*)RegSetValueExW_Hook, (void**)&RegSetValueExW_Original);
    Wh_SetFunctionHook(deleteValue, (void*)RegDeleteValueW_Hook, (void**)&RegDeleteValueW_Original);
    Wh_SetFunctionHook((void*)CreateWindowExW, (void*)CreateWindowExW_Hook, (void**)&CreateWindowExW_Original);
    Wh_SetFunctionHook((void*)MessageBeep, (void*)MessageBeep_Hook, (void**)&MessageBeep_Original);
    Wh_SetFunctionHook((void*)FindWindowW, (void*)FindWindowW_Hook, (void**)&FindWindowW_Original);
    Wh_SetFunctionHook((void*)TranslateAcceleratorW, (void*)TranslateAcceleratorW_Hook,
                       (void**)&TranslateAcceleratorW_Original);
    return TRUE;
}

void Wh_ModAfterInit() {
    RunOnUiThread(FindOwnMain(), AttachRunning);
}

void Wh_ModSettingsChanged() {
    LoadSettings();
    if (g_setPreferredAppMode) g_setPreferredAppMode(S.lookEnabled ? AppModeForceDark : AppModeDefault);
    if (g_flushMenuThemes) g_flushMenuThemes();
    RunOnUiThread(g_main, ApplySettings);
}

void Wh_ModUninit() {
    if (g_main) RunOnUiThread(g_main, DetachAll);
    StopSearch();
    UnregisterClassW(L"KeystoneBar", GetModuleHandleW(nullptr));
    UnregisterClassW(L"KeystoneDock", GetModuleHandleW(nullptr));
    FreeScratch();
    if (g_setPreferredAppMode) g_setPreferredAppMode(AppModeDefault);
    if (g_flushMenuThemes) g_flushMenuThemes();
    if (g_iconBig) DestroyIcon(g_iconBig);
    if (g_iconSmall) DestroyIcon(g_iconSmall);
    if (g_gdiplusStarted) Gdiplus::GdiplusShutdown(g_gdiplusToken);
    for (auto& entry : g_fontCache) DeleteObject(entry.second);
    for (HFONT f : g_retiredFonts) DeleteObject(f);
    if (g_glyphFont) DeleteObject(g_glyphFont);
    if (g_baseBrush) DeleteObject(g_baseBrush);
    if (g_mantleBrush) DeleteObject(g_mantleBrush);
}
