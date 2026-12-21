// ==WindhawkMod==
// @id              keystone
// @name            Keystone
// @description     A riced Registry Editor with fast search, favorites, tabs, undo and history
// @version         1.0.1
// @author          DavidHiFi, DanIsOnGit, Mark Jansen, ItsProfessional, aubymori
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         GPL-3.0
// @include         regedit.exe
// @compilerOptions -luser32 -lgdi32 -ladvapi32 -lcomctl32 -luxtheme -ldwmapi -lshell32 -lole32 -lshlwapi -lmsimg32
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
- Search and replace across key names, value names and value data.
- Categorized favorites, with your existing Registry Editor favorites imported.
- Undo, redo and a change history for edits made in Registry Editor.
- Tabs, back and forward, and multi-instance support.
- Small fixes: no error beep, leaf-only copy key name, smart address bar.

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
  - hoverFade: true
    $name: Soft hover
    $description: "Fades the hover edge in and out instead of jumping."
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
    $description: "Shows back and forward buttons and turns on Alt+Left and Alt+Right."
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
    $description: "Reopens the key you looked at last time."
  - smartAddress: true
    $name: Smart address bar
    $description: "Trims spaces and quotes and accepts short roots like HKLM when you type a path."
  - middleClickPaste: true
    $name: Middle click pastes
    $description: "Middle clicking the address bar pastes a path from the clipboard and goes there."
  - expandHiveNames: true
    $name: Expand short roots
    $description: "Turns HKLM into HKEY_LOCAL_MACHINE and the other short names when you navigate."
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
  - searchHidden: false
    $name: Include hidden keys
    $description: "Also searches keys Windows hides from the normal view."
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
    $description: "Remembers undo steps and favorites after Registry Editor closes."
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
    $name: Copy only the last key name
    $description: "Makes Copy Key Name copy just the key's own name, not the whole path."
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
#include <uxtheme.h>
#include <dwmapi.h>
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
    COLORREF accent = mocha::Blue;
    COLORREF accentEnd = mocha::Mauve;
    std::wstring font = L"FiraCode Nerd Font";
    int fontSize = 12;
    int rowHeight = 24;
    int cornerRadius = 16;
    int borderWidth = 2;
    bool treeIcons = true;
    bool typeColors = true;
    bool hoverFade = true;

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
    bool expandHiveNames = true;

    bool matchKeys = true;
    bool matchValueNames = true;
    bool matchData = true;
    bool matchCase = false;
    bool wholeString = false;
    bool useRegex = false;
    bool searchHidden = false;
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

static bool GetSettingBool(PCWSTR name, bool fallback) {
    PCWSTR v = Wh_GetStringSetting(name);
    bool out = fallback;
    if (v && *v) out = _wcsicmp(v, L"true") == 0 || _wcsicmp(v, L"1") == 0;
    Wh_FreeStringSetting(v);
    return out;
}

static int GetSettingInt(PCWSTR name, int fallback) {
    PCWSTR v = Wh_GetStringSetting(name);
    int out = fallback;
    if (v && *v) out = _wtoi(v);
    Wh_FreeStringSetting(v);
    return out;
}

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
    S.accent = ParseColor(GetSettingString(L"look.accent", L"#89B4FA"), mocha::Blue);
    S.accentEnd = ParseColor(GetSettingString(L"look.accentEnd", L"#CBA6F7"), mocha::Mauve);
    S.font = GetSettingString(L"look.font", L"FiraCode Nerd Font");
    S.fontSize = std::clamp(GetSettingInt(L"look.fontSize", 12), 8, 20);
    S.rowHeight = std::clamp(GetSettingInt(L"look.rowHeight", 24), 18, 40);
    S.cornerRadius = std::clamp(GetSettingInt(L"look.cornerRadius", 16), 0, 20);
    S.borderWidth = std::clamp(GetSettingInt(L"look.borderWidth", 2), 1, 3);
    S.treeIcons = GetSettingBool(L"look.treeIcons", true);
    S.typeColors = GetSettingBool(L"look.typeColors", true);
    S.hoverFade = GetSettingBool(L"look.hoverFade", true);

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
    S.expandHiveNames = GetSettingBool(L"navigation.expandHiveNames", true);

    S.matchKeys = GetSettingBool(L"search.matchKeys", true);
    S.matchValueNames = GetSettingBool(L"search.matchValueNames", true);
    S.matchData = GetSettingBool(L"search.matchData", true);
    S.matchCase = GetSettingBool(L"search.matchCase", false);
    S.wholeString = GetSettingBool(L"search.wholeString", false);
    S.useRegex = GetSettingBool(L"search.useRegex", false);
    S.searchHidden = GetSettingBool(L"search.searchHidden", false);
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

static HBRUSH g_baseBrush, g_mantleBrush, g_surface0Brush;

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

static void EnsureFonts(HWND h) {
    UINT dpi = DpiOf(h);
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

static LRESULT HandleCustomDraw(NMHDR* hdr, LPARAM lp) {
    auto* cd = (NMCUSTOMDRAW*)hdr;
    if (hdr->hwndFrom == g_tree) {
        switch (cd->dwDrawStage) {
            case CDDS_PREPAINT:
                return CDRF_NOTIFYITEMDRAW;
            case CDDS_ITEMPREPAINT: {
                auto* item = (NMTVCUSTOMDRAW*)cd;
                item->clrText = mocha::Text;
                item->clrTextBk = CLR_NONE;
                return CDRF_NEWFONT;
            }
        }
        return CDRF_DODEFAULT;
    }
    if (hdr->hwndFrom == g_list) {
        auto* lv = (NMLVCUSTOMDRAW*)cd;
        switch (cd->dwDrawStage) {
            case CDDS_PREPAINT:
                return CDRF_NOTIFYITEMDRAW;
            case CDDS_ITEMPREPAINT:
                lv->clrTextBk = (lv->nmcd.uItemState & CDIS_SELECTED) ? mocha::Surface0 : mocha::Base;
                lv->clrText = mocha::Text;
                return CDRF_NOTIFYSUBITEMDRAW;
            case CDDS_SUBITEM | CDDS_ITEMPREPAINT: {
                int sub = lv->iSubItem;
                if (sub == 0) {
                    lv->clrText = mocha::Text;
                } else if (sub == 1) {
                    wchar_t buf[64]{};
                    LVITEMW it{};
                    it.iSubItem = 1;
                    it.cchTextMax = 63;
                    it.pszText = buf;
                    SendMessageW(g_list, LVM_GETITEMTEXTW, (WPARAM)lv->nmcd.dwItemSpec, (LPARAM)&it);
                    lv->clrText = S.typeColors ? TypeColor(buf) : mocha::Text;
                } else {
                    lv->clrText = mocha::Subtext1;
                }
                return CDRF_NEWFONT;
            }
        }
        return CDRF_DODEFAULT;
    }
    return CDRF_DODEFAULT;
}

// ---------------------------------------------------------------------------
// Main window subclass
// ---------------------------------------------------------------------------
static void PaintMenuBar(HWND hwnd, HDC hdc, LPARAM lp) {
    auto* pBar = (UAHMENU*)lp;
    if (!pBar || !pBar->hdc) return;
    MENUBARINFO mbi{ sizeof(mbi) };
    RECT rcWin;
    if (!GetMenuBarInfo(hwnd, OBJID_MENU, 0, &mbi) || !GetWindowRect(hwnd, &rcWin)) return;
    RECT rcBar{ 0, mbi.rcBar.top - rcWin.top, rcWin.right - rcWin.left, mbi.rcBar.bottom - rcWin.top };
    HBRUSH br = CreateSolidBrush(mocha::Base);
    FillRect(pBar->hdc, &rcBar, br);
    DeleteObject(br);
}

static void PaintMenuItem(HWND hwnd, HDC hdc, LPARAM lp) {
    auto* pItem = (UAHDRAWMENUITEM*)lp;
    if (!pItem || !pItem->um.hdc) return;
    HDC dc = pItem->um.hdc;
    RECT rc = pItem->dis.rcItem;
    HBRUSH br = CreateSolidBrush(mocha::Base);
    FillRect(dc, &rc, br);
    DeleteObject(br);

    const bool disabled = (pItem->dis.itemState & (ODS_GRAYED | ODS_DISABLED)) != 0;
    const bool hot = (pItem->dis.itemState & (ODS_HOTLIGHT | ODS_SELECTED)) != 0;
    if (hot && !disabled) {
        RECT pill = rc;
        InflateRect(&pill, -2, -2);
        DrawRoundRectAA(dc, pill, 8, 0, mocha::Surface0, mocha::Surface0, mocha::Surface0, 150);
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
            HDC dc = (HDC)wp;
            RECT rc;
            GetClientRect(hwnd, &rc);
            FillRect(dc, &rc, g_baseBrush ? g_baseBrush : (HBRUSH)(COLOR_WINDOW + 1));
            return 1;
        }
        case WM_UAHDRAWMENU:
            PaintMenuBar(hwnd, (HDC)0, lp);
            return 0;
        case WM_UAHDRAWMENUITEM:
            PaintMenuItem(hwnd, (HDC)0, lp);
            return 0;
        case WM_CTLCOLOREDIT:
        case WM_CTLCOLORLISTBOX: {
            HDC dc = (HDC)wp;
            SetTextColor(dc, mocha::Text);
            SetBkColor(dc, mocha::Mantle);
            return (LRESULT)(g_mantleBrush ? g_mantleBrush : (HBRUSH)(COLOR_WINDOW + 1));
        }
        case WM_CTLCOLORSTATIC:
        case WM_CTLCOLORBTN: {
            HDC dc = (HDC)wp;
            SetTextColor(dc, mocha::Text);
            SetBkColor(dc, mocha::Base);
            return (LRESULT)(g_baseBrush ? g_baseBrush : (HBRUSH)(COLOR_WINDOW + 1));
        }
        case WM_NOTIFY:
            return HandleCustomDraw((NMHDR*)lp, lp);
        case WM_SIZE: {
            RescanChildren(hwnd);
            InvalidateRect(hwnd, nullptr, FALSE);
            break;
        }
        case WM_SETTINGCHANGE:
        case WM_THEMECHANGED: {
            ApplyLook(hwnd);
            InvalidateRect(hwnd, nullptr, TRUE);
            break;
        }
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
        case WM_ERASEBKGND: {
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
        case WM_ERASEBKGND: {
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
    FillRect(dc, &rc, g_baseBrush ? g_baseBrush : (HBRUSH)(COLOR_WINDOW + 1));
    int count = (int)SendMessageW(hwnd, HDM_GETITEMCOUNT, 0, 0);
    HFONT old = g_uiFont ? (HFONT)SelectObject(dc, g_uiFont) : nullptr;
    SetBkMode(dc, TRANSPARENT);
    for (int i = 0; i < count; i++) {
        RECT ir{};
        if (!SendMessageW(hwnd, HDM_GETITEMRECT, i, (LPARAM)&ir)) continue;
        if (i == g_headerHot) {
            DrawRoundRectAA(dc, ir, 6, 0, mocha::Surface0, mocha::Surface0, mocha::Surface0, 120);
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
        if (i + 1 < count) {
            RECT sep = ir;
            sep.left = sep.right - 1;
            InflateRect(&sep, 0, -6);
            HBRUSH sb = CreateSolidBrush(mocha::Surface0);
            FillRect(dc, &sep, sb);
            DeleteObject(sb);
        }
    }
    if (old) SelectObject(dc, old);
    // bottom hairline
    RECT line = rc;
    line.top = line.bottom - 1;
    HBRUSH lb = CreateSolidBrush(mocha::Surface0);
    FillRect(dc, &line, lb);
    DeleteObject(lb);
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
            PaintHeader(hwnd);
            return 0;
        case WM_PRINTCLIENT:
            PaintHeaderTo((HDC)wp, hwnd);
            return 0;
        case WM_ERASEBKGND:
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
                    lit ? S.accentEnd : mocha::Surface1);
    ReleaseDC(h, dc);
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
        case WM_PAINT: {
            LRESULT r = DefSubclassProc(hwnd, msg, wp, lp);
            PaintAddressFrame(hwnd);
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
        case WM_MBUTTONDOWN:
            if (S.middleClickPaste) {
                PasteAndNavigate(hwnd);
                return 0;
            }
            break;
        case WM_SIZE:
            UpdateAddressRegion(hwnd);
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
            SetBkColor(dc, mocha::Base);
            return (LRESULT)g_baseBrush;
        }
        case WM_CTLCOLOREDIT:
        case WM_CTLCOLORLISTBOX: {
            HDC dc = (HDC)wp;
            SetTextColor(dc, mocha::Text);
            SetBkColor(dc, mocha::Mantle);
            return (LRESULT)g_mantleBrush;
        }
        case WM_NCDESTROY:
            ForgetAttached(hwnd);
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// Applying the look
// ---------------------------------------------------------------------------
static void ApplyLook(HWND hwnd) {
    UINT dpi = DpiOf(hwnd);
    EnsureFonts(hwnd);
    if (g_main) {
        DarkenWindow(g_main);
        BOOL dark = TRUE;
        DwmSetWindowAttribute(g_main, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    }
    if (g_tree) {
        DarkenWindow(g_tree);
        SendMessageW(g_tree, TVM_SETBKCOLOR, 0, (LPARAM)mocha::Base);
        SendMessageW(g_tree, TVM_SETTEXTCOLOR, 0, (LPARAM)mocha::Text);
        SendMessageW(g_tree, TVM_SETITEMHEIGHT, ScalePx(S.rowHeight, dpi), 0);
        if (g_uiFont) SendMessageW(g_tree, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
    }
    if (g_list) {
        DarkenWindow(g_list);
        SendMessageW(g_list, LVM_SETBKCOLOR, 0, (LPARAM)mocha::Base);
        SendMessageW(g_list, LVM_SETTEXTCOLOR, 0, (LPARAM)mocha::Text);
        SendMessageW(g_list, LVM_SETTEXTBKCOLOR, 0, (LPARAM)mocha::Base);
        DWORD ex = (DWORD)SendMessageW(g_list, LVM_GETEXTENDEDLISTVIEWSTYLE, 0, 0);
        SendMessageW(g_list, LVM_SETEXTENDEDLISTVIEWSTYLE, 0, ex | LVS_EX_FULLROWSELECT | LVS_EX_DOUBLEBUFFER);
        if (g_uiFont) SendMessageW(g_list, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
    }
    if (g_header) {
        DarkenWindow(g_header);
        if (g_uiFont) SendMessageW(g_header, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
    }
    if (g_address) {
        DarkenWindow(g_address);
        if (g_uiFont) SendMessageW(g_address, WM_SETFONT, (WPARAM)g_uiFont, TRUE);
        SendMessageW(g_address, EM_SETMARGINS, EC_LEFTMARGIN | EC_RIGHTMARGIN,
                     MAKELPARAM(ScalePx(10, dpi), ScalePx(10, dpi)));
        UpdateAddressRegion(g_address);
    }
    if (g_status) DarkenWindow(g_status);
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
    else if (!_wcsicmp(cls, L"SysHeader32")) AttachHeader(h);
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
    UpdateAddressRegion(h);
}

static BOOL CALLBACK ThemeChildProc(HWND c, LPARAM) {
    DarkenWindow(c);
    return TRUE;
}

static void AttachDialog(HWND h) {
    if (IsAttached(h)) return;
    RememberAttached(h, KindDialog);
    SetWindowSubclass(h, DialogSubclass, 1, 0);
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
    ApplyLook(h);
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
        HWND root = GetAncestor(hwnd, GA_ROOT);
        if (root == g_main) {
            if (IsClassName(cls, L"SysTreeView32")) AttachTree(hwnd);
            else if (IsClassName(cls, L"SysListView32")) AttachList(hwnd);
            else if (IsClassName(cls, L"SysHeader32")) AttachHeader(hwnd);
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

using FindWindowW_t = HWND(WINAPI*)(LPCWSTR, LPCWSTR);
static FindWindowW_t FindWindowW_Original;
static HWND WINAPI FindWindowW_Hook(LPCWSTR cls, LPCWSTR name) {
    if (S.multiInstance && IsClassName(cls, L"RegEdit_RegEdit")) return nullptr;
    return FindWindowW_Original(cls, name);
}

// ---------------------------------------------------------------------------
// Lifecycle
// ---------------------------------------------------------------------------
static BOOL CALLBACK AttachExistingProc(HWND h, LPARAM) {
    wchar_t cls[64]{};
    GetClassNameW(h, cls, 63);
    if (!_wcsicmp(cls, L"RegEdit_RegEdit")) AttachMain(h);
    return TRUE;
}

static BOOL CALLBACK ApplyLookProc(HWND h, LPARAM) {
    wchar_t cls[64]{};
    GetClassNameW(h, cls, 63);
    if (!_wcsicmp(cls, L"RegEdit_RegEdit")) {
        ApplyLook(h);
        InvalidateRect(h, nullptr, TRUE);
    }
    return TRUE;
}

static void DetachAll() {
    std::vector<HWND> copy;
    {
        std::lock_guard<std::mutex> lock(g_attachMutex);
        copy = g_attached;
        g_attached.clear();
    }
    for (HWND h : copy) {
        INT_PTR kind = (INT_PTR)GetPropW(h, kPropKind);
        switch (kind) {
            case KindMain: RemoveWindowSubclass(h, MainSubclass, 1); break;
            case KindTree: RemoveWindowSubclass(h, TreeSubclass, 1); break;
            case KindList: RemoveWindowSubclass(h, ListSubclass, 1); break;
            case KindHeader: RemoveWindowSubclass(h, HeaderSubclass, 1); break;
            case KindAddress: RemoveWindowSubclass(h, AddressSubclass, 1); break;
            case KindDialog: RemoveWindowSubclass(h, DialogSubclass, 1); break;
            default: break;
        }
        RemovePropW(h, kPropAttached);
        RemovePropW(h, kPropKind);
    }
    g_main = g_tree = g_list = g_header = g_address = g_status = nullptr;
    g_treeHot = nullptr;
}

BOOL Wh_ModInit() {
    LoadSettings();
    LoadUxTheme();
    g_baseBrush = CreateSolidBrush(mocha::Base);
    g_mantleBrush = CreateSolidBrush(mocha::Mantle);
    g_surface0Brush = CreateSolidBrush(mocha::Surface0);
    if (S.lookEnabled) {
        if (g_setPreferredAppMode) g_setPreferredAppMode(AppModeForceDark);
        if (g_flushMenuThemes) g_flushMenuThemes();
    }
    Wh_SetFunctionHook((void*)CreateWindowExW, (void*)CreateWindowExW_Hook, (void**)&CreateWindowExW_Original);
    Wh_SetFunctionHook((void*)MessageBeep, (void*)MessageBeep_Hook, (void**)&MessageBeep_Original);
    Wh_SetFunctionHook((void*)FindWindowW, (void*)FindWindowW_Hook, (void**)&FindWindowW_Original);
    EnumWindows(AttachExistingProc, 0);
    return TRUE;
}

void Wh_ModAfterInit() {
    EnumWindows(AttachExistingProc, 0);
}

void Wh_ModSettingsChanged() {
    LoadSettings();
    EnsureFonts(g_main);
    EnumWindows(ApplyLookProc, 0);
    if (g_setPreferredAppMode) g_setPreferredAppMode(S.lookEnabled ? AppModeForceDark : AppModeDefault);
    if (g_flushMenuThemes) g_flushMenuThemes();
}

void Wh_ModUninit() {
    Wh_RemoveFunctionHook((void*)CreateWindowExW);
    Wh_RemoveFunctionHook((void*)MessageBeep);
    Wh_RemoveFunctionHook((void*)FindWindowW);
    DetachAll();
    FreeScratch();
    if (g_setPreferredAppMode) g_setPreferredAppMode(AppModeDefault);
    if (g_flushMenuThemes) g_flushMenuThemes();
    for (auto& entry : g_fontCache) {
        if (entry.second && entry.second != (HFONT)GetStockObject(DEFAULT_GUI_FONT))
            DeleteObject(entry.second);
    }
    g_fontCache.clear();
    g_uiFont = nullptr;
    if (g_baseBrush) { DeleteObject(g_baseBrush); g_baseBrush = nullptr; }
    if (g_mantleBrush) { DeleteObject(g_mantleBrush); g_mantleBrush = nullptr; }
    if (g_surface0Brush) { DeleteObject(g_surface0Brush); g_surface0Brush = nullptr; }
}
