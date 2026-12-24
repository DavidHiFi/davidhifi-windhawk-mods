// ==WindhawkMod==
// @id              seamless-windows-optimizer
// @name            Seamless Windows Optimizer
// @description     Free up space, turn off tracking and ads, remove apps you never use and speed Windows up, from one window
// @version         1.2.5
// @author          DavidHiFi
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/seamless-workshop
// @donateUrl       https://ko-fi.com/DavidHiFi
// @include         windhawk.exe
// @include         windhawk-mod.exe
// @include         windhawk-mod-elevated.exe
// @architecture    x86-64
// @compilerOptions -lole32 -loleaut32 -luuid -luser32 -lshell32 -lgdi32 -lwindowscodecs -ldwmapi -lshcore -ld2d1 -ldwrite -ld3d11 -ldxgi -ldxguid -ladvapi32 -lcomctl32 -luxtheme -lcomdlg32 -limm32 -lbcrypt -lwinhttp -lpowrprof -lurlmon
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless Windows Optimizer

One window to look after Windows. Free up space, turn off tracking and ads, remove the
built-in apps you never use, speed up games and fix a Windows that misbehaves. It lives in
the tray and opens the same settings window as every other Seamless mod.

![Seamless Windows Optimizer](https://raw.githubusercontent.com/DavidHiFi/seamless-workshop/main/media/previews/seamless-windows-optimizer.png)

## What it does

- **Clean up**: finds the files Windows, your browsers, games and apps leave behind and
  shows how much each one holds. Nothing is deleted until you tick it and press Clean.
- **Privacy**: switches for tracking, ads, suggestions, activity history and the AI features.
- **Overview**: cards for Windows, the processor, memory, graphics, screens, the
  motherboard, the battery and every drive, with how full each drive is.
- **Clean up**: also shows what is taking up space on one drive or on all of them.
- **Performance**: game and power settings and background services. What starts with
  Windows is handled by Startup Control, one click away.
- **Apps**: every program and Store app in one list, with icons and sizes. Tick as many
  as you like and remove them in one go. Search, sort, filter, and switch between a grid
  and a list.
- **Updates**: choose how Windows Update behaves, and hide an update you do not want.
- **Windows**: small fixes for File Explorer, the taskbar and Start.
- **Repair**: check system files, repair Windows, reset the network and rebuild icons.

**Apply recommended** sits on Clean up, Privacy, Performance, Updates and Windows: one
press ticks the recommended switches and unticks the rest. Overview applies every page at
once. Nothing runs until you press Save or Clean, and every change keeps its undo.

Everything is read once when the helper is ready, so no page has to load when you open it.

Every switch says what it changes and what you lose. Settings changes can be undone: turn
the switch off and press Save. By default a Windows restore point is made before each change.

## How it works

The first time it opens, the mod downloads its small helper program from this project's
GitHub releases and checks it against a fixed fingerprint before it ever runs. The helper
does the cleaning and the changes, and never shows a window.

The mod needs admin rights, because most of what it changes belongs to Windows.

## Credits

- The cleaners are a Rust port of [BleachBit](https://github.com/bleachbit/bleachbit) by
  Andrew Ziem, under the GNU General Public License 3.0. The helper's source is in this
  project's `swo-engine` folder under the same license.
- Which settings and tools to offer took ideas from
  [optimizerDuck](https://github.com/itsfatduck/optimizerDuck),
  [Chris Titus Tech's WinUtil](https://github.com/ChrisTitusTech/winutil),
  [Winaero Tweaker](https://winaero.com/winaero-tweaker/),
  [Winhance](https://github.com/memstechtips/Winhance) and WTools. Everything here is
  written fresh. No code or text was copied from any of them.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- settingsGlass: true
  $name: "Blurred settings window"
  $description: "Off gives this window a solid background."
- typingCaret: true
  $name: Gradient typing cursor
  $description: On, text boxes draw the blue to mauve gradient bar as the typing cursor. Off, they keep the plain Windows cursor.
- typingCaretGradient: true
  $name: Typing cursor gradient
  $description: On, the typing cursor fades from the top color to the bottom color. Off, it is one solid color (the top color).
- typingCaretTop: "#89B4FA"
  $name: Typing cursor top color
  $description: In hexadecimal, like #89B4FA.
- typingCaretBottom: "#CBA6F7"
  $name: Typing cursor bottom color
  $description: In hexadecimal, like #CBA6F7.
- typingCaretWidth: 2
  $name: Typing cursor width
  $description: "1 to 4 (Suggested: 2). How wide the typing cursor is, in DIP at 100% scaling."
- typingCaretGap: 3
  $name: Typing cursor gap
  $description: "2 to 4 (Suggested: 3). The space between the typing cursor and the text, in DIP at 100% scaling. Centered boxes ignore it."
- typingCaretBlink: true
  $name: Typing cursor blink
  $description: On, the typing cursor fades in and out calmly. Off, it stays solid. It stays solid when Windows animation effects are off.
- typingCaretBlinkMs: 1150
  $name: Typing cursor blink time
  $description: "400 to 3000 (Suggested: 1150). Milliseconds for one full fade in and out."
- settingsAutoApply: false
  $name: "Apply changes straight away"
  $description: "On, every change applies the moment you make it and there is no Save button. Off, changes wait for Save."
- nativeSettingsTitleBar: false
  $name: "Native Windows title bar"
  $description: "Use the normal Windows title bar and buttons on this window."
- animations: true
  $name: "Animations"
  $description: "Off, everything snaps instantly: page changes, hover fades and switches."
- settingsTrayIcon: true
  $name: "Tray icon"
  $description: "Keeps Seamless Windows Optimizer in the system tray. Closing the window then hides it there. Click the icon to open it, right-click it to quit."
- restorePoint: true
  $name: "Make a restore point first"
  $description: "Before a change to Windows settings or apps, save a Windows restore point so you can go back."
*/
// ==/WindhawkModSettings==

// Seamless Windows Optimizer: a Windhawk tool mod. It runs in its own elevated windhawk-mod
// process, keeps a tray icon and opens the shared Seamless settings window. The cleaning and the
// Windows changes happen in a small helper program (swo.exe, written in Rust) that the mod
// downloads once, checks against a fixed SHA-256 and runs hidden, reading its JSON lines.
//
// Build: assemble.py (the settings window is cut from the live Seamless Workshop source).

#include <windows.h>
#include <windowsx.h>
#include <commctrl.h>
#include <shellapi.h>
#include <shlobj.h>
#include <shobjidl.h>
#include <knownfolders.h>
#include <shellscalingapi.h>
#include <commdlg.h>
#include <uxtheme.h>
#include <dwmapi.h>
#include <propsys.h>
#include <powrprof.h>
#include <bcrypt.h>
#include <tlhelp32.h>
#include <winhttp.h>
#include <urlmon.h>
#include <sddl.h>
#include <aclapi.h>
#include <functional>
#include <d2d1_1.h>
#include <d2d1effects.h>
#include <d3d11.h>
#include <dwrite.h>
#include <wincodec.h>
#include <wrl/client.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <condition_variable>
#include <deque>
#include <map>
#include <memory>
#include <set>
#include <string>
#include <vector>
#include <thread>
#include <mutex>
#include <regex>
#include <fstream>

#include <windhawk_tool_mod.h>

extern "C" IMAGE_DOS_HEADER __ImageBase;

constexpr UINT WM_HUB_OPEN = WM_APP + 10, WM_HUB_LINK = WM_APP + 11, WM_HUB_REBUILD = WM_APP + 12,
               WM_HUB_TRAY = WM_APP + 13, WM_HUB_MODCHANGED = WM_APP + 19;
constexpr UINT_PTR kHubArmTimer = 0x4855;  // Ends the five-second "click again" window.

static std::wstring GetStringSetting(PCWSTR name) {
    PCWSTR raw = Wh_GetStringSetting(name);
    std::wstring value = raw ? raw : L"";
    if (raw) Wh_FreeStringSetting(raw);
    return value;
}

struct {
    bool animations = true;
} g_settings;

// Only reached from the tray icon or a second launch, both of which the owner started.
static void ForceForeground(HWND hwnd) {
    INPUT input{};
    SendInput(1, &input, sizeof(INPUT));
    SetForegroundWindow(hwnd);
    SetFocus(hwnd);
}

struct SetWindow;
struct SetField;
static std::wstring Hub_PageIntro(SetWindow& w);
static std::wstring Hub_PageTitle(SetWindow& w);
static std::wstring Hub_Banner(SetWindow& w);
static void Hub_ItemsTop(SetWindow& w, float& y);
static void Hub_ItemsBottom(SetWindow& w, float& y);
static bool Hub_Show(SetWindow& w, const SetField& f);
static WCHAR Hub_LinkGlyph(const std::wstring& url);
static bool Hub_Resettable(SetWindow& w, SetField& f);
static bool Hub_LeaveDetail(SetWindow& w, bool& left);
static bool Hub_Link(PCWSTR url);
static void Hub_Cancel(SetWindow& w);
static void Hub_Escape(SetWindow& w);
static void Hub_InitFields(SetWindow& w);
static void Hub_PageChanged(SetWindow& w);
struct SetPaint;
struct SetItem;
struct SetHit;
static float Hub_MaxW(const SetWindow& w);
static bool Hub_DrawRow(SetPaint& p, SetWindow& w, const SetItem& it);
static bool Hub_DrawLink(SetPaint& p, SetWindow& w, const SetItem& it, int idx);
static bool Hub_OwnDrawn(const SetItem& it);
static bool Hub_BarBox(const SetField& f, const D2D1_RECT_F& row, D2D1_RECT_F& box);
static bool Hub_HitRow(SetWindow& w, const SetItem& it, const D2D1_RECT_F& row, float x, float cy, SetHit& h);
static void Hub_HitLink(SetWindow& w, int i, const D2D1_RECT_F& row, float x, float cy, SetHit& h);
static void Hub_CardClick(SetWindow& w, int a, int b);
static void Hub_Chose(SetWindow& w, int k);
static void Hub_Reflow(SetWindow& w, float& y);
constexpr UINT WM_HUB_ACTION = WM_APP + 14, WM_HUB_RESULT = WM_APP + 15, WM_HUB_FEED = WM_APP + 16;

// ---- engine-hub.inc (inlined) ----
// The settings window, from the "..." menu. It shows the same settings as
// Windhawk's page for this mod and saves them through windhawk-cli, so the two
// stay in step. Writing a mod's settings takes admin rights, so the save runs
// the CLI elevated (silently where UAC prompts are off).

constexpr WCHAR kSettingsClass[] = L"SeamlessWindowsOptimizerWindow";
constexpr UINT WM_APP_SETTINGS_RELOAD = WM_APP + 1, WM_APP_SETTINGS_ACTIVATE = WM_APP + 2;
HANDLE g_settingsThread = nullptr;
std::atomic<HWND> g_settingsWnd;
std::atomic<bool> g_settingsStop;
void Settings_Close();
static float SystemCornerRadius(bool) { return 8; }
static int GetState(PCWSTR key, int fallback) { return Wh_GetIntValue(key, fallback); }
static void SetState(PCWSTR key, int value) { Wh_SetIntValue(key, value); }
static std::wstring StateKey(PCWSTR window, PCWSTR field) { return std::wstring(window)+L"_"+field; }
static void ApplyDarkWindow(HWND hwnd) { BOOL dark=TRUE; DwmSetWindowAttribute(hwnd,20,&dark,sizeof(dark)); }
namespace mocha {
constexpr UINT32 base = 0x1E1E2E, mantle = 0x181825, crust = 0x11111B,
                 surface0 = 0x313244, surface1 = 0x45475A, surface2 = 0x585B70,
                 overlay0 = 0x6C7086, overlay1 = 0x7F849C, overlay2 = 0x9399B2,
                 subtext0 = 0xA6ADC8, subtext1 = 0xBAC2DE, text = 0xCDD6F4,
                 lavender = 0xB4BEFE, blue = 0x89B4FA, sapphire = 0x74C7EC,
                 sky = 0x89DCEB, teal = 0x94E2D5, green = 0xA6E3A1,
                 yellow = 0xF9E2AF, peach = 0xFAB387, maroon = 0xEBA0AC,
                 red = 0xF38BA8, mauve = 0xCBA6F7, pink = 0xF5C2E7,
                 flamingo = 0xF2CDCD, rosewater = 0xF5E0DC;
}  // namespace mocha
inline D2D1_COLOR_F D2DColor(UINT32 rgb, float a = 1.0f) {
    return D2D1::ColorF(((rgb >> 16) & 0xFF) / 255.0f, ((rgb >> 8) & 0xFF) / 255.0f,
                        (rgb & 0xFF) / 255.0f, a);
}
inline D2D1_COLOR_F D2DColorRef(COLORREF c, float a = 1.0f) {
    return D2D1::ColorF(GetRValue(c) / 255.0f, GetGValue(c) / 255.0f, GetBValue(c) / 255.0f, a);
}
inline COLORREF RefFromRgb(UINT32 rgb) { return RGB((rgb >> 16) & 0xFF, (rgb >> 8) & 0xFF, rgb & 0xFF); }

COLORREF ParseColorRef(const std::wstring& text, COLORREF fallback) {
    std::wstring hex = !text.empty() && text[0] == L'#' ? text.substr(1) : text;
    if (hex.size() != 6 || hex.find_first_not_of(L"0123456789abcdefABCDEF") !=
                               std::wstring::npos) {
        return fallback;
    }
    UINT rgb = wcstoul(hex.c_str(), nullptr, 16);
    return RGB(rgb >> 16, (rgb >> 8) & 0xFF, rgb & 0xFF);
}

// ---------------------------------------------------------------------------
// 50-settings.cpp : the mod's own settings window. A sidebar of pages, grouped
// cards, toggles, dropdowns, sliders, key boxes and colour chips, all drawn
// with Direct2D in the style of Seamless Dictate's settings. It shows the same
// settings as Windhawk's page for this mod and saves them with one elevated
// windhawk-cli call, so the two stay in step. Windhawk then calls
// WhTool_ModSettingsChanged by itself.
//
// One window, one Direct2D target that fills the whole client rect (the window
// edge is rounded by DWM, never by us). Text typed into a number, text or colour
// box goes through one small native EDIT that sits on top of the box while it is
// edited. Key boxes read WM_KEYDOWN themselves.
// ---------------------------------------------------------------------------

template <class T>
class SetCom {
   public:
    T* p = nullptr;
    SetCom() = default;
    SetCom(const SetCom& o) : p(o.p) {
        if (p) p->AddRef();
    }
    SetCom& operator=(const SetCom& o) {
        if (o.p) o.p->AddRef();
        reset();
        p = o.p;
        return *this;
    }
    ~SetCom() { reset(); }
    void reset() {
        if (p) p->Release();
        p = nullptr;
    }
    T** put() {
        reset();
        return &p;
    }
    T* get() const { return p; }
    T* operator->() const { return p; }
    explicit operator bool() const { return p != nullptr; }
};

// One row of a tray menu (Set_TrayMenu). Every mod's tray menu is a list of these.
struct SetMenuItem {
    int id = 0;                    // What Set_TrayMenu returns when this row is picked.
    std::wstring glyph;            // FiraCode Nerd Font glyph for the leading column.
    std::wstring label;
    std::wstring hint;             // Grey text on the right, such as a hotkey.
    bool checked = false;          // Accent check mark on the right.
    bool separator = false;
    bool disabled = false;
    std::vector<SetMenuItem> sub;  // A submenu, drawn by the same renderer.
};

// One open level of a tray menu: its own popup window and Direct2D target.
struct SetMenuLevel {
    const std::vector<SetMenuItem>* items = nullptr;
    HWND hwnd = nullptr;
    SetCom<ID2D1HwndRenderTarget> rt;
    float scale = 1, wDip = 0, hDip = 0, itemH = 30, hintW = 0;
    std::vector<float> top, height;  // Per row, DIPs inside the window.
    int hover = -1;                  // Highlighted row.
    int open = -1;                   // Row whose submenu is the next level.
    int baseY = 0;                   // Resting screen Y for slide animations.
    float lvProg = 1, lvAlpha = 1;
    ULONGLONG lvStart = 0;
    bool lvAnim = false, lvClosing = false;
    int shownAlpha = -1;             // Window alpha last applied; set only after a frame is presented.
};

// A running tray menu. It owns its factories, so it runs on whatever thread owns the tray icon.
struct SetMenuSession {
    SetCom<ID2D1Factory> d2d;
    SetCom<IDWriteFactory> dw;
    SetCom<IDWriteTextFormat> fText, fHint, fGlyph, fGlyphS;
    std::vector<std::unique_ptr<SetMenuLevel>> levels;
    std::vector<std::unique_ptr<SetMenuLevel>> dying;  // Closed submenus still fading out.
    HINSTANCE inst = nullptr;
    std::wstring cls;
    float radius = 8;
    int result = 0;
    bool done = false;
    bool pressed = false;  // A button went down inside the menu; only then does a release pick a row.
    bool wasActive = false;
    float alpha = 1;
    float progress = 1;
    ULONGLONG fadeStart = 0;
    bool motionOn = true;
    int motionStyle = 0;
    float motionScale = 1.0f;
    bool closing = false;
    int pendingLevel = -1, pendingItem = -1;  // Hover timer: open (item >= 0) or close a submenu after a delay.
};

// The typing caret every engine edit box draws (gradient bar, calm blink, gap to the text).
// One source: rice-caret-win32.h.txt. Settings: the "Typing cursor" rows.
struct SetCaretOpts {
    bool on = true;             // false: leave the system caret alone
    bool gradient = true;       // false: solid `top`
    COLORREF top = RGB(0x89, 0xB4, 0xFA);
    COLORREF bottom = RGB(0xCB, 0xA6, 0xF7);
    int width = 2;              // DIPs, 1 to 4
    int gap = 3;                // DIPs, 2 to 4; ignored for ES_CENTER
    bool blink = true;
    int cycleMs = 1150;         // 400 to 3000
    bool blinkWhenReducedMotion = false;  // Windows "animation effects" off: solid unless true
    COLORREF bg = CLR_INVALID;  // colour the bar fades into; CLR_INVALID samples the box
};

struct SetCaretState {
    SetCaretOpts o;
    bool focused = false, haveLast = false, centred = false, blinking = false;
    ULONGLONG t0 = 0;
    RECT last{};
    int lastA = 255;
    HRGN rgn0 = nullptr, rgn1 = nullptr;
    int rw = 0, rh = 0;
    HFONT font = nullptr;
    UINT dpi = 0;
    int lineH = 0, em = 0, ascent = 0, capH = 0;
    int origLeft = -1;
};
constexpr UINT_PTR kSetCaretSub = 0x52C1, kSetCaretTimer = 0x52C2;
constexpr UINT kSetCaretTickMs = 33;

struct SetField {
    enum Kind { Choice, Number, Text, Hotkey, Check, Color };
    Kind kind;
    PCWSTR key;
    PCWSTR label;
    PCWSTR desc = nullptr;
    PCWSTR def = L"";                                // The schema default ("Reset to suggested").
    std::vector<std::pair<PCWSTR, PCWSTR>> options;  // Value, label.
    int min = 0, max = 0;
    int page = 0;        // Which sidebar page shows it.
    PCWSTR group = L"";  // Heading above it on that page.
    std::wstring value;  // As loaded, so a save writes only what changed.
    std::wstring cur;    // What the window shows now.
    int hub = 0;         // Hub: 0 app setting, 1 mod switch, 2 search box, 3 a mod's own setting.
    int mod = -1;        // Hub: which mod a switch belongs to.
    int vtype = 0;       // Hub: 0 number, 1 text (how a mod setting is written back).
    int grp = 0;         // Hub: a new list entry; its fields are written together.
    PCWSTR arr = nullptr;  // Hub: the list this plain entry belongs to.
    float fitW = 0;      // Box width that fits the text (Set_FitBoxes); 0 until measured.
    float fitText = -1;  // Measured text width behind fitW.
    std::wstring fitFor; // The text that was measured.
    bool confirm = false;  // Auto-apply holds it back until Apply is pressed (Set_NeedsConfirm).
};

// Names, descriptions and option labels match the ==WindhawkModSettings== block word for word.
// Generated by test-settings\gen_table.py from src\00-header.cpp.
// The sidebar pages, in order. Every page number in the code is one of these names.
enum { kPgOverview, kPgClean, kPgPrivacy, kPgPerf, kPgApps, kPgUpdates, kPgWindows, kPgRepair, kPgLook, kPgAbout };
static std::vector<SetField> Set_NeedsConfirm(std::vector<SetField> fields, std::initializer_list<PCWSTR> keys) {
    for (auto& f : fields)
        for (PCWSTR k : keys)
            if (wcscmp(f.key, k) == 0) f.confirm = true;
    return fields;
}

static std::vector<SetField> Set_MakeFields() {
    using K = SetField;
    return {
{K::Check, L"settingsGlass", L"Blurred settings window", L"Off gives this window a solid background.", L"1", {}, 0, 100, kPgLook, L"Settings window"},
{K::Check, L"nativeSettingsTitleBar", L"Native Windows title bar", L"Use the normal Windows title bar and buttons on this window.", L"0", {}, 0, 100, kPgLook, L"Settings window"},
{K::Check, L"animations", L"Animations", L"Off, everything snaps instantly: page changes, hover fades and switches.", L"1", {}, 0, 100, kPgLook, L"Settings window"},
{K::Check, L"settingsTrayIcon", L"Tray icon", L"Keeps Seamless Windows Optimizer in the system tray. Closing the window then hides it there. Click the icon to open it, right-click it to quit.", L"1", {}, 0, 100, kPgLook, L"Settings window"},
{K::Check, L"settingsAutoApply", L"Apply changes straight away", L"On, every change applies the moment you make it and there is no Save button. Off, changes wait for Save.", L"0", {}, 0, 100, kPgLook, L"Settings window"},
{K::Check, L"restorePoint", L"Make a restore point first", L"Before a change to Windows settings or apps, save a Windows restore point so you can go back.", L"1", {}, 0, 100, kPgLook, L"Safety"}
    };
}

struct SetPageInfo {
    PCWSTR name, intro;
    WCHAR glyph;
};
static const SetPageInfo kSetPages[] = {
{L"Overview", L"What is inside your PC, how full each drive is, and a few quick jobs.", 0xE80F},
{L"Clean up", L"Find the files Windows and your apps leave behind, then clear the ones you tick. Nothing goes until you press Clean.", 0xEA99},
{L"Privacy", L"Turn off tracking, ads and the AI features. Each switch says what it does. Save applies them, and you can always undo.", 0xE72E},
{L"Performance", L"Faster start, smoother games and less going on in the background.", 0xEC4A},
{L"Apps", L"Every program and Store app on this PC. Tick the ones you want gone and remove them in one go.", 0xE71D},
{L"Updates", L"Choose how Windows Update behaves, and hide an update you do not want.", 0xE895},
{L"Windows", L"Small fixes for File Explorer, the taskbar and Start.", 0xE770},
{L"Repair", L"Fix a Windows that misbehaves: check system files, reset the network, rebuild icons.", 0xE90F},
{L"Look", L"How this window looks, whether it keeps a tray icon, and whether it saves a restore point first.", 0xE790},
{L"About", L"Version, credits and links.", 0xE946},
};
constexpr int kSetPageCount = (int)(sizeof(kSetPages) / sizeof(kSetPages[0]));
static_assert(kSetPageCount == kPgAbout + 1, "one name per page");
// About sits apart at the end of the sidebar, as in Seamless Dictate.
constexpr int kSetAboutPage = kSetPageCount - 1;
constexpr float kSetAboutGap = 17;

// All sizes are DIPs; the render target does the scaling.
constexpr float kSetPadX = 40, kSetMaxW = 720, kSetRowMin = 56, kSetRowGap = 8, kSetBoxH = 32, kSetRowPad = 16,
                kSetColGap = 24, kSetColMin = 430,
                kSetDropItem = 32, kSetRailTop = 76, kSetRailItem = 36, kSetRailPitch = 40;
constexpr int kSetDropMax = 9;  // A dropdown with more options than this scrolls.
// The sidebar is a floating dock: dragged between min and max, or collapsed to an icon rail.
constexpr float kSetDockGap = 10, kSetRailDef = 232, kSetRailMin = 200, kSetRailMax = 380, kSetRailMini = 60,
                kSetRailSnap = 130, kSetEdgeGrab = 5;
// The footer is a floating pill dock at the bottom right of the page.
constexpr float kSetFootBtnH = 36, kSetFootPad = 8, kSetFootH = kSetFootBtnH + 2 * kSetFootPad, kSetFootGap = 14;
// The glass tint is one layer over the whole window, title bar included, so the two always match.
constexpr float kSetGlassTint = 0.55f, kSetNativeFade = 56;
constexpr float kSetEdgeW = 2, kSetRadius = 16;
constexpr float kSetFlowGap = 24, kSetFlowColMin = 460, kSetFlowMaxW = 1480, kSetFlowText = 160;
constexpr float kSetCaretW = 2, kSetCaretGap = 3, kSetCaretBlink = 1150;
constexpr float kSetColorBoxW = 120;  // The hex box with its swatch: room for #RRGGBBAA and the caret.
constexpr ULONGLONG kSetApplyDelayMs = 600, kSetResetArmMs = 4000;
constexpr UINT_PTR kSetApplyTimerId = 0x5E80;
constexpr int kSetChipCount = 10;
constexpr UINT32 kSetChips[kSetChipCount] = {mocha::blue,   mocha::sapphire, mocha::teal, mocha::green, mocha::yellow,
                                             mocha::peach,  mocha::red,      mocha::pink, mocha::mauve, mocha::lavender};
constexpr UINT_PTR kSetTimerId = 1;
// Middle-click autoscroll: no movement inside kSetAutoDead, then speed grows with distance.
constexpr float kSetAutoDead = 10, kSetAutoR = 18, kSetAutoGain = 0.14f, kSetAutoMax = 56;
constexpr PCWSTR kSetAutoProp = L"SeamlessOwnAutoscroll";  // Seamless Autoscroll skips this window.
constexpr PCWSTR kSetKofiUrl = L"https://ko-fi.com/DavidHiFi";
constexpr PCWSTR kSetAuthorUrl = L"https://github.com/DavidHiFi";
constexpr PCWSTR kSetDittoUrl = L"https://windhawk.net/mods/fullscreen-start";
constexpr PCWSTR kSetRepoUrl = L"https://github.com/DavidHiFi/seamless-workshop";
constexpr PCWSTR kSetBugUrl =
    L"https://github.com/DavidHiFi/seamless-workshop/issues/new?title=%5BSeamless%20Windows%20Optimizer%5D%20";
constexpr PCWSTR kSetTitle = L"Seamless Windows Optimizer";
// The self-drawn title bar. Everything below it is laid out as before, in "content" DIPs.
static float kSetCapH = 40;
constexpr float kSetCapBtnW = 46, kSetHoverMs = 120;
constexpr float kSetMenuPad = 6, kSetMenuIconW = 22, kSetMenuSepH = 9, kSetMenuOverlap = 3, kSetMenuMinW = 190, kSetMenuMaxW = 640, kSetMenuBorderW = 2;
constexpr UINT kSetMenuSubDelayMs = 200, kSetMenuFadeMs = 90, kSetMenuTimerSub = 0x5E71, kSetMenuTimerFade = 0x5E72, kSetMenuTimerPoll = 0x5E73;
constexpr UINT kSetMenuTimerLevel = 0x5E74;

struct SetItem {
    enum Type { Group, Row, Banner, About, Link, Support } type = Row;
    int field = -1;  // Row: index into fields.
    float y = 0, h = 0;
    float x = 0, w = 0;  // Hub: a card cell; 0 means the full content width.
    std::wstring icon;   // About links: "gh:<owner>", "site:<host>", an image URL or "none"; empty reads url.
    std::wstring text, sub, url;
};

// What the pointer is over. id picks the hover glow.
struct SetHit {
    enum Kind { None, Rail, Row, Control, Slider, Clear, Chip, Footer, Drop, Link, Scroll, Popup, Caption, RailToggle, RailEdge, Open, Card, Nav } kind = None;
    int a = -1, b = -1;
    int id = -1;
};

struct SetWindow {
    HWND hwnd = nullptr, edit = nullptr, owner = nullptr;
    HFONT editFont = nullptr;
    HBRUSH editBrush = nullptr;
    DWORD editCaret = 0, editSelA = 0, editSelB = 0, editAnchor = 0;
    float editScroll = 0, caretA = -1;
    UINT64 editTick = 0, editClickAt = 0;
    bool editDrag = false;
    std::vector<SetField> fields = Set_MakeFields();
    std::vector<SetItem> items;
    UINT dpi = 96;
    float cw = 980, ch = 700;  // Content size in DIPs: the client area below the title bar.
    HICON iconSmall = nullptr, iconBig = nullptr;
    int capDown = 0;  // Title bar button held down: 1 minimize, 2 maximize, 3 close.
    bool capTracking = false, active = true;
    bool nativeTitle = false;  // Windows draws the title bar and its buttons.
    bool glass = false;        // Acrylic behind the window; the page is drawn see-through.
    ULONGLONG lastTick = 0;
    int page = 0, recording = -1, editing = -1, focus = -1, openSel = -1;
    bool kbd = false;  // Show the focus ring (after a Tab).
    D2D1_RECT_F dropRect{};
    int dropHover = -1, dropTop = 0;  // dropTop: first option shown when the dropdown scrolls.
    ULONGLONG dropStart = 0, ghostStart = 0;
    bool dropMotion = false, dropUp = false, ghostUp = false;
    int dropStyle = 0, ghostSel = -1, ghostTop = 0, ghostHover = -1;
    float dropScale = 1.0f;
    D2D1_RECT_F ghostRect{};
    bool frameApplied = false;        // Set_ApplyFrame has run once.
    float scrollY = 0, scrollTarget = 0, contentH = 0, contentX = 0, contentW = 720, pageT = 1;
    float colW = 0;  // Width of one column when the page is laid out in two; 0 on a one-column page.
    ULONGLONG applyAt = 0, resetArm = 0;  // Auto-apply: when the next save runs; Reset's first press.
    bool applyAuto = false;  // The save in progress is an auto-apply (confirm switches held back).
    std::wstring applyTried, applySig;
    std::map<std::wstring, SetCom<ID2D1Bitmap>> linkIcons;  // About link icons by key.
    void* linkIconsRt = nullptr;  // The render target linkIcons belong to.
    std::vector<int> histBack, histFwd;  // Pages visited, for back and forward (2026-12-04).
    bool histNav = false;                // Set_GoPage called by back or forward: keep the lists.
    SetHit hover;
    int dragSlider = -1;
    bool dragScroll = false, tracking = false, timer = false;
    float dragOff = 0;
    // Middle-click autoscroll: the anchor in content DIPs; autoA eases the indicator in and out.
    bool autoScroll = false, autoMoved = false;
    float autoX = 0, autoY = 0, autoA = 0, autoDir = 0;
    // Sidebar dock: railW is the chosen open width, railCur the drawn width (eased toward
    // kSetRailMini when collapsed). railGlow / footGlow ease the dock borders on hover.
    float railW = kSetRailDef, railCur = kSetRailDef, railGlow = 0, footGlow = 0;
    bool railCollapsed = false, dragRail = false;
    float mouseX = -1, mouseY = -1;
    std::map<int, float> glow;  // Eased hover amount by hit id.
    std::map<int, float> knob;  // Eased toggle position by field.
    std::wstring status;
    bool statusError = false;
    bool saving = false, destroyed = false, render = false;
    SetCom<ID2D1HwndRenderTarget> rt;
    SetCom<ID2D1BitmapRenderTarget> layer;  // The page, drawn off screen so the footer can blur it.
    D2D1_SIZE_F layerSize{};
    std::wstring family, iconFamily;
    SetCom<IDWriteTextFormat> fLabel, fHint, fTitle, fIntro, fSection, fValue, fValueC, fButton, fIcon, fIconS,
        fIconL, fBig, fSmall, fStatusLine, fCap, fCapGlyph, fRailName;
    RECT normalRect{};  // Last restored-state rect, remembered on close.
    COLORREF customColors[16] = {};
    bool winAnimOpen = false, winAnimClose = false, winAnimGlassOff = false,
                winAnimClockStarted = false;
    int winAnimStyle = 0, winAnimBaseY = 0;
    float winAnimScale = 1.0f;
    ULONGLONG winAnimStart = 0;
};

static std::shared_ptr<SetWindow> g_setWin;
static UINT g_setForceDpi;  // Harness renders at a chosen scale.
static SetCom<ID2D1Factory> g_setD2d;
static SetCom<IDWriteFactory> g_setDw;
static SetCom<IWICImagingFactory> g_setWic;
#ifdef SCM_HARNESS
static std::wstring g_setFakeKeyStatus;  // Lets the test render the hotkey warning line.
#endif

static float Set_Rad(const D2D1_RECT_F& r, float most = kSetRadius) {
    return std::min(most, std::min(r.right - r.left, r.bottom - r.top) / 2);
}

static std::wstring Set_WindowText(HWND hwnd) {
    std::wstring text(GetWindowTextLengthW(hwnd) + 1, L'\0');
    text.resize(GetWindowTextW(hwnd, text.data(), (int)text.size()));
    return text;
}

static std::wstring Set_KeyStatusText() {
#ifdef SCM_HARNESS
    if (!g_setFakeKeyStatus.empty()) return g_setFakeKeyStatus;
#endif
    return std::wstring();
}

// Quotes one argument the way CommandLineToArgvW reads it back.
static std::wstring Set_QuoteArg(const std::wstring& arg) {
    std::wstring out = L"\"";
    for (size_t i = 0;; i++) {
        size_t slashes = 0;
        while (i < arg.size() && arg[i] == L'\\') i++, slashes++;
        if (i == arg.size()) {
            out.append(slashes * 2, L'\\');
            break;
        }
        out.append(arg[i] == L'"' ? slashes * 2 + 1 : slashes, L'\\');
        out += arg[i];
    }
    return out + L"\"";
}

// windhawk-cli.exe sits three folders above the engine
// (<Windhawk>\Engine\<version>\<arch>\windhawk.dll), next to windhawk.exe.
static std::wstring Set_CliPath() {
    WCHAR path[MAX_PATH];
    if (HMODULE engine = GetModuleHandleW(L"windhawk.dll"); engine && GetModuleFileNameW(engine, path, MAX_PATH)) {
        std::wstring dir = path;
        for (int i = 0; i < 4 && dir.find_last_of(L'\\') != std::wstring::npos; i++) dir.resize(dir.find_last_of(L'\\'));
        dir += L"\\windhawk-cli.exe";
        if (GetFileAttributesW(dir.c_str()) != INVALID_FILE_ATTRIBUTES) return dir;
    }
    if (GetModuleFileNameW(nullptr, path, MAX_PATH)) {
        std::wstring dir = path;
        dir.resize(dir.find_last_of(L'\\'));
        dir += L"\\windhawk-cli.exe";
        if (GetFileAttributesW(dir.c_str()) != INVALID_FILE_ATTRIBUTES) return dir;
    }
    return {};
}

// ---- Factories and fonts ---------------------------------------------------

static bool Set_EnsureFactories() {
    if (!g_setD2d) {
        D2D1_FACTORY_OPTIONS o{};
        if (FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, __uuidof(ID2D1Factory), &o,
                                     (void**)g_setD2d.put())))
            return false;
    }
    if (!g_setDw && FAILED(DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory),
                                               (IUnknown**)g_setDw.put())))
        return false;
    if (!g_setWic && FAILED(CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER,
                                             __uuidof(IWICImagingFactory), (void**)g_setWic.put())))
        return false;
    return true;
}

static void Set_ReleaseFactories() {
    g_setWic.reset();
    g_setDw.reset();
    g_setD2d.reset();
}

static bool Set_FamilyExists(const std::wstring& name) {
    SetCom<IDWriteFontCollection> sys;
    if (name.empty() || FAILED(g_setDw->GetSystemFontCollection(sys.put(), FALSE))) return false;
    UINT32 index = 0;
    BOOL exists = FALSE;
    return SUCCEEDED(sys->FindFamilyName(name.c_str(), &index, &exists)) && exists;
}

// The font setting, or its Nerd Font build ("Fira Code" is installed as
// "FiraCode Nerd Font"), or Segoe UI.
static std::wstring Set_ResolveFamily() {
    if (Set_FamilyExists(std::wstring(L"FiraCode Nerd Font"))) return std::wstring(L"FiraCode Nerd Font");
    std::wstring joined;
    for (WCHAR c : std::wstring(L"FiraCode Nerd Font"))
        if (c != L' ') joined += c;
    for (const std::wstring& face : {joined + L" Nerd Font", std::wstring(L"FiraCode Nerd Font") + L" Nerd Font", joined})
        if (Set_FamilyExists(face)) return face;
    return L"Segoe UI";
}

static float Set_TextW(IDWriteTextFormat* fmt, const std::wstring& text);

static SetCom<IDWriteTextFormat> Set_Fmt(const std::wstring& family, float size, int weight, bool wrap,
                                         DWRITE_TEXT_ALIGNMENT align = DWRITE_TEXT_ALIGNMENT_LEADING,
                                         bool vcenter = false) {
    SetCom<IDWriteTextFormat> f;
    if (FAILED(g_setDw->CreateTextFormat(family.c_str(), nullptr, (DWRITE_FONT_WEIGHT)weight, DWRITE_FONT_STYLE_NORMAL,
                                         DWRITE_FONT_STRETCH_NORMAL, size, L"en-us", f.put())))
        return f;
    f->SetWordWrapping(wrap ? DWRITE_WORD_WRAPPING_WRAP : DWRITE_WORD_WRAPPING_NO_WRAP);
    f->SetTextAlignment(align);
    f->SetParagraphAlignment(vcenter ? DWRITE_PARAGRAPH_ALIGNMENT_CENTER : DWRITE_PARAGRAPH_ALIGNMENT_NEAR);
    if (!wrap) {
        SetCom<IDWriteInlineObject> sign;
        g_setDw->CreateEllipsisTrimmingSign(f.get(), sign.put());
        DWRITE_TRIMMING t{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
        f->SetTrimming(&t, sign.get());
    }
    return f;
}

// std::wstring(L"FiraCode Nerd Font") at 500; emphasis is one step heavier, never past bold.
// ---- Tray menu (since Launchpad 2.6.0) --------------------------------------------------------
// Every mod's tray menu: Clipboard's Direct2D menu, one acrylic popup per level, a glyph column,
// measured labels, submenus, keyboard and click-away. Build a std::vector<SetMenuItem> and call
// Set_TrayMenu(owner, items); it returns the picked id, or 0.

// The live window corner radius: the custom-corner-radius mod's value, 8 when it is off.
static void Set_MotionRead(bool& enabled, int& style, float& scale) {
    enabled = true;
    style = 0;
    scale = 1.0f;
    BOOL sysAnim = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &sysAnim, 0);
    if (!sysAnim) {
        enabled = false;
        return;
    }
    HKEY key = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_READ, &key) != ERROR_SUCCESS)
        return;
    DWORD en = 1, sz = sizeof(en);
    if (RegQueryValueExW(key, L"Enabled", nullptr, nullptr, (BYTE*)&en, &sz) == ERROR_SUCCESS && en == 0)
        enabled = false;
    WCHAR buf[32]{};
    DWORD type = 0;
    sz = sizeof(buf);
    if (RegQueryValueExW(key, L"Style", nullptr, &type, (BYTE*)buf, &sz) == ERROR_SUCCESS && type == REG_SZ) {
        if (wcscmp(buf, L"fade") == 0) style = 1;
        else if (wcscmp(buf, L"pop") == 0) style = 2;
        else if (wcscmp(buf, L"slide") == 0) style = 3;
        else style = 0;
    }
    sz = sizeof(buf);
    type = 0;
    if (RegQueryValueExW(key, L"Speed", nullptr, &type, (BYTE*)buf, &sz) == ERROR_SUCCESS) {
        if (type == REG_SZ) {
            if (wcscmp(buf, L"veryQuick") == 0) scale = 0.5f;
            else if (wcscmp(buf, L"quick") == 0) scale = 0.75f;
            else if (wcscmp(buf, L"relaxed") == 0) scale = 1.5f;
            else if (wcscmp(buf, L"slow") == 0) scale = 2.0f;
            else scale = 1.0f;
        } else if (type == REG_DWORD && sz >= sizeof(DWORD)) {
            DWORD pct = *(DWORD*)buf;
            if (pct >= 25 && pct <= 400) scale = pct / 100.0f;
        }
    }
    RegCloseKey(key);
}

static float Set_MenuCornerRadius() {
    float radius = 8.0f;
    HKEY key;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\custom-corner-radius", 0,
                      KEY_READ | KEY_WOW64_64KEY, &key) == ERROR_SUCCESS) {
        DWORD disabled = 0, size = sizeof(disabled);
        bool off = RegQueryValueExW(key, L"Disabled", nullptr, nullptr, (BYTE*)&disabled, &size) == ERROR_SUCCESS && disabled;
        DWORD value = 0;
        size = sizeof(value);
        if (!off && RegGetValueW(key, L"Settings", L"radius", RRF_RT_REG_DWORD, nullptr, &value, &size) == ERROR_SUCCESS &&
            value > 0 && value <= 64)
            radius = (float)value;
        RegCloseKey(key);
    }
    return radius;
}

static SetMenuItem Set_MenuRow(int id, PCWSTR glyph, PCWSTR label, bool checked = false, bool disabled = false,
                               PCWSTR hint = L"") {
    SetMenuItem m;
    m.id = id;
    m.glyph = glyph ? glyph : L"";
    m.label = label ? label : L"";
    m.hint = hint ? hint : L"";
    m.checked = checked;
    m.disabled = disabled;
    return m;
}

static SetMenuItem Set_MenuSub(PCWSTR glyph, PCWSTR label, std::vector<SetMenuItem> sub, bool disabled = false) {
    SetMenuItem m = Set_MenuRow(0, glyph, label, false, disabled);
    m.sub = std::move(sub);
    return m;
}

static SetMenuItem Set_MenuSep() {
    SetMenuItem m;
    m.separator = true;
    return m;
}

static SetMenuSession*& Set_MenuCur() {
    static thread_local SetMenuSession* session = nullptr;  // One menu per thread; History menus run on the settings thread.
    return session;
}

static bool Set_MenuSelectable(const SetMenuItem& m) { return !m.separator && !m.disabled; }

static float Set_MenuTextW(SetMenuSession& s, IDWriteTextFormat* f, const std::wstring& text) {
    SetCom<IDWriteTextLayout> layout;
    DWRITE_TEXT_METRICS m{};
    if (text.empty() || !f || FAILED(s.dw->CreateTextLayout(text.c_str(), (UINT32)text.size(), f, 10000, 1000, layout.put())) ||
        FAILED(layout->GetMetrics(&m)))
        return 0;
    return m.widthIncludingTrailingWhitespace;
}

static bool Set_MenuFormats(SetMenuSession& s) {
    if (!s.d2d && FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, __uuidof(ID2D1Factory), nullptr,
                                           (void**)s.d2d.put())))
        return false;
    if (!s.dw && FAILED(DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory), (IUnknown**)s.dw.put())))
        return false;
    std::wstring family = L"Segoe UI";
    SetCom<IDWriteFontCollection> sys;
    if (SUCCEEDED(s.dw->GetSystemFontCollection(sys.put(), FALSE))) {
        for (PCWSTR face : {L"FiraCode Nerd Font", L"FiraCodeNerdFont", L"FiraCode Nerd Font Mono"}) {
            UINT32 index = 0;
            BOOL exists = FALSE;
            if (SUCCEEDED(sys->FindFamilyName(face, &index, &exists)) && exists) {
                family = face;
                break;
            }
        }
    }
    auto make = [&](float size, DWRITE_TEXT_ALIGNMENT align, SetCom<IDWriteTextFormat>& out) {
        if (FAILED(s.dw->CreateTextFormat(family.c_str(), nullptr, DWRITE_FONT_WEIGHT_NORMAL, DWRITE_FONT_STYLE_NORMAL,
                                          DWRITE_FONT_STRETCH_NORMAL, size, L"en-us", out.put())))
            return false;
        out->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        out->SetTextAlignment(align);
        out->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
        // Only a label wider than the widest menu (kSetMenuMaxW) is ever shortened, with an ellipsis.
        DWRITE_TRIMMING trim{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
        SetCom<IDWriteInlineObject> sign;
        if (SUCCEEDED(s.dw->CreateEllipsisTrimmingSign(out.get(), sign.put()))) out->SetTrimming(&trim, sign.get());
        return true;
    };
    return make(13.5f, DWRITE_TEXT_ALIGNMENT_LEADING, s.fText) && make(12.5f, DWRITE_TEXT_ALIGNMENT_TRAILING, s.fHint) &&
           make(15, DWRITE_TEXT_ALIGNMENT_CENTER, s.fGlyph) && make(12, DWRITE_TEXT_ALIGNMENT_CENTER, s.fGlyphS);
}

// Row heights and a width that fits the longest label and hint, so nothing is cut off.
static void Set_MenuLayout(SetMenuSession& s, SetMenuLevel& lv) {
    const auto& items = *lv.items;
    lv.itemH = 30;
    lv.top.assign(items.size(), 0);
    lv.height.assign(items.size(), 0);
    float textW = 0, hintW = 0, y = kSetMenuPad;
    for (size_t i = 0; i < items.size(); i++) {
        lv.top[i] = y;
        lv.height[i] = items[i].separator ? kSetMenuSepH : lv.itemH;
        y += lv.height[i];
        if (items[i].separator) continue;
        textW = std::max(textW, Set_MenuTextW(s, s.fText.get(), items[i].label));
        hintW = std::max(hintW, Set_MenuTextW(s, s.fHint.get(), items[i].hint));
    }
    lv.hintW = std::ceil(hintW);
    float w = kSetMenuPad * 2 + 8 + kSetMenuIconW + 10 + std::ceil(textW) + 2 + (hintW > 0 ? 24 + lv.hintW : 0) + 10 + 20 + 8;
    lv.wDip = std::ceil(std::clamp(w, kSetMenuMinW, kSetMenuMaxW));
    lv.hDip = std::ceil(y + kSetMenuPad);
}

static int Set_MenuItemAt(const SetMenuLevel& lv, float x, float y) {
    if (x < kSetMenuPad || x >= lv.wDip - kSetMenuPad) return -1;
    for (size_t i = 0; i < lv.top.size(); i++)
        if (y >= lv.top[i] && y < lv.top[i] + lv.height[i]) return (*lv.items)[i].separator ? -1 : (int)i;
    return -1;
}

// The next enabled row from `from` in direction dir (+1 or -1), wrapping. -1 when there is none.
static int Set_MenuNext(const SetMenuLevel& lv, int from, int dir) {
    int n = (int)lv.items->size();
    if (!n) return -1;
    int i = from < 0 ? (dir > 0 ? -1 : n) : from;
    for (int k = 0; k < n; k++) {
        i = ((i + dir) % n + n) % n;
        if (Set_MenuSelectable((*lv.items)[(size_t)i])) return i;
    }
    return -1;
}

static void Set_MenuPaint(SetMenuSession& s, SetMenuLevel& lv) {
    ID2D1RenderTarget* rt = lv.rt.get();
    SetCom<ID2D1SolidColorBrush> brush;
    if (FAILED(rt->CreateSolidColorBrush(D2DColor(mocha::text), brush.put()))) return;
    auto solid = [&](UINT32 rgb, float a) {
        brush->SetColor(D2DColor(rgb, a));
        return brush.get();
    };
    auto gradient = [&](D2D1_POINT_2F a, D2D1_POINT_2F b, D2D1_COLOR_F c1, D2D1_COLOR_F c2) {
        SetCom<ID2D1LinearGradientBrush> g;
        D2D1_GRADIENT_STOP stops[2] = {{0, c1}, {1, c2}};
        SetCom<ID2D1GradientStopCollection> coll;
        if (SUCCEEDED(rt->CreateGradientStopCollection(stops, 2, coll.put())))
            rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties(a, b), coll.get(), g.put());
        return g;
    };
    // Blue to mauve at 45 degrees across a rect, like Seamless Borders.
    auto accent = [&](const D2D1_RECT_F& r, float a) {
        float d = ((r.right - r.left) + (r.bottom - r.top)) / 2;
        return gradient({r.left, r.top}, {r.left + d, r.top + d}, D2DColor(mocha::blue, a), D2DColor(mocha::mauve, a));
    };
    const float w = lv.wDip, h = lv.hDip;
    rt->Clear(D2D1::ColorF(0, 0, 0, 0));
    const float prog = std::min(s.progress, lv.lvProg), alpha = s.alpha * lv.lvAlpha;
    if (s.motionStyle == 2 && prog < 0.999f) {
        float sc = 0.94f + 0.06f * std::clamp(prog, 0.0f, 1.0f);
        rt->SetTransform(D2D1::Matrix3x2F::Scale(sc, sc, D2D1::Point2F(w * 0.5f, h * 0.5f)));
    } else {
        rt->SetTransform(D2D1::Matrix3x2F::Identity());
    }
    (void)alpha;  // The window alpha is applied after EndDraw (Set_MenuApplyAlpha), never mid-frame.
    const bool faded = false;
    // Dark Mocha over the acrylic blur; DWM rounds the window.
    auto tint = gradient({0, 0}, {0, h}, D2DColor(mocha::base, 0.80f), D2DColor(mocha::base, 0.84f));
    if (tint) rt->FillRectangle({0, 0, w, h}, tint.get());
    const auto& items = *lv.items;
    const float slotRight = w - kSetMenuPad - 8, slotLeft = slotRight - 20;
    for (size_t i = 0; i < items.size(); i++) {
        const SetMenuItem& m = items[i];
        D2D1_RECT_F r{kSetMenuPad, lv.top[i], w - kSetMenuPad, lv.top[i] + lv.height[i]};
        if (m.separator) {
            float y = std::floor((r.top + r.bottom) / 2);
            rt->FillRectangle({r.left + 8, y, r.right - 8, y + 1}, solid(mocha::surface1, 0.8f));
            continue;
        }
        bool hot = ((int)i == lv.hover || (int)i == lv.open) && !m.disabled;
        if (hot) {
            // The hover look of every row: the menu's own fill and the 2 px blue to mauve ring, nothing else.
            float ringW = kSetEdgeW, rad = std::min(12.0f, (r.bottom - r.top) / 2);
            D2D1_ROUNDED_RECT rr{{r.left + ringW / 2, r.top + ringW / 2, r.right - ringW / 2, r.bottom - ringW / 2}, rad, rad};
            auto ring = accent(r, 1.0f);
            if (ring) rt->DrawRoundedRectangle(rr, ring.get(), ringW);
        }
        UINT32 col = m.disabled ? mocha::overlay0 : mocha::text;
        if (!m.glyph.empty())
            rt->DrawText(m.glyph.c_str(), (UINT32)m.glyph.size(), s.fGlyph.get(),
                         {r.left + 8, r.top, r.left + 8 + kSetMenuIconW, r.bottom}, solid(col, 1));
        float textX = r.left + 8 + kSetMenuIconW + 10;
        float hintRight = slotLeft - 10, hintLeft = hintRight - lv.hintW;
        float textRight = lv.hintW > 0 ? hintLeft - 12 : slotLeft - 4;
        if (!m.label.empty())
            rt->DrawText(m.label.c_str(), (UINT32)m.label.size(), s.fText.get(), {textX, r.top, textRight, r.bottom},
                         solid(col, 1));
        if (!m.hint.empty())
            rt->DrawText(m.hint.c_str(), (UINT32)m.hint.size(), s.fHint.get(), {hintLeft, r.top, hintRight, r.bottom},
                         solid(m.disabled ? mocha::overlay0 : mocha::subtext0, 1));
        if (!m.sub.empty()) {
            rt->DrawText(L"\uEAB6", 1, s.fGlyphS.get(), {slotLeft, r.top, slotRight, r.bottom}, solid(col, 1));  // chevron_right
        } else if (m.checked) {
            rt->DrawText(L"\uEAB2", 1, s.fGlyph.get(), {slotLeft, r.top, slotRight, r.bottom},  // check
                         solid(m.disabled ? mocha::overlay0 : mocha::blue, 1));
        }
    }
    // The edge on DWM's real corner curve: 2 px, blue to mauve, inset half the stroke.
    const float bw = kSetMenuBorderW;
    D2D1_RECT_F edge{bw / 2, bw / 2, w - bw / 2, h - bw / 2};
    auto border = accent({0, 0, w, h}, 1);
    float r2 = std::max(0.0f, s.radius - bw / 2);
    if (border) rt->DrawRoundedRectangle({edge, r2, r2}, border.get(), bw);
    if (faded) rt->PopLayer();
    rt->SetTransform(D2D1::Matrix3x2F::Identity());
}

static int Set_MenuIndexOf(HWND hwnd) {
    if (SetMenuSession* s = Set_MenuCur())
        for (size_t i = 0; i < s->levels.size(); i++)
            if (s->levels[i] && s->levels[i]->hwnd == hwnd) return (int)i;
    return -1;
}

static void Set_MenuApplyAlpha(SetMenuSession& s, SetMenuLevel& lv) {
    if (!lv.hwnd) return;
    int a = (int)std::lround(std::clamp(s.alpha * lv.lvAlpha, 0.0f, 1.0f) * 255.0f);
    if (a == lv.shownAlpha) return;
    lv.shownAlpha = a;
    SetLayeredWindowAttributes(lv.hwnd, 0, (BYTE)a, LWA_ALPHA);
}

static void Set_MenuInvalidateRow(SetMenuLevel& lv, int i) {
    if (!lv.hwnd || i < 0 || (size_t)i >= lv.top.size()) return;
    RECT r{0, (LONG)std::floor(lv.top[(size_t)i] * lv.scale) - 1, (LONG)std::ceil(lv.wDip * lv.scale),
           (LONG)std::ceil((lv.top[(size_t)i] + lv.height[(size_t)i]) * lv.scale) + 1};
    InvalidateRect(lv.hwnd, &r, FALSE);
}

static void Set_MenuInvalidate() {
    if (SetMenuSession* s = Set_MenuCur())
        for (auto& lv : s->levels)
            if (lv->hwnd) InvalidateRect(lv->hwnd, nullptr, FALSE);
}

// Closes every level from n down; n == 0 closes the whole menu.
static SetMenuLevel* Set_MenuDyingOf(HWND hwnd) {
    if (SetMenuSession* s = Set_MenuCur())
        for (auto& l : s->dying)
            if (l && l->hwnd == hwnd) return l.get();
    return nullptr;
}

// Callers take the level out of its list first: DestroyWindow sends the window its last messages.
static void Set_MenuDestroyLevel(std::unique_ptr<SetMenuLevel>& l) {
    if (!l) return;
    HWND h = l->hwnd;
    l->rt.reset();
    l.reset();
    if (h) DestroyWindow(h);
}

static void Set_MenuPlace(SetMenuSession& s, SetMenuLevel& l) {
    if (!l.hwnd || !(s.motionStyle == 0 || s.motionStyle == 3)) return;
    float dist = s.motionStyle == 3 ? 10.0f : 8.0f, prog = std::min(s.progress, l.lvProg);
    RECT rc{};
    if (!GetWindowRect(l.hwnd, &rc)) return;
    int y = l.baseY + (int)std::round((1.0f - prog) * dist * l.scale);
    if (rc.top != y) SetWindowPos(l.hwnd, nullptr, rc.left, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

static void Set_MenuLevelMotion(SetMenuSession& s, SetMenuLevel& l, bool closing) {
    l.lvClosing = closing;
    l.lvStart = GetTickCount64();
    l.lvAnim = true;
    if (!closing) {
        l.lvProg = 0;
        l.lvAlpha = s.motionStyle == 3 ? 1.0f : 0.0f;
        Set_MenuPlace(s, l);
    }
    if (!s.levels.empty() && s.levels[0]->hwnd) SetTimer(s.levels[0]->hwnd, kSetMenuTimerLevel, 12, nullptr);
}

static void Set_MenuLevelStep(SetMenuSession& s) {
    bool any = false;
    auto step = [&](SetMenuLevel& l) -> bool {
        if (!l.lvAnim) return false;
        float dur = std::max(30.0f, (l.lvClosing ? 120.0f : 160.0f) * s.motionScale);
        float t = std::min(1.0f, (GetTickCount64() - l.lvStart) / dur);
        if (l.lvClosing) l.lvProg = std::min(l.lvProg, 1.0f - t * t);
        else l.lvProg = 1.0f - (1.0f - t) * (1.0f - t);
        l.lvAlpha = s.motionStyle == 3 && !l.lvClosing ? 1.0f : l.lvProg;
        Set_MenuPlace(s, l);
        Set_MenuApplyAlpha(s, l);
        if (l.hwnd && s.motionStyle == 2) InvalidateRect(l.hwnd, nullptr, FALSE);
        if (t >= 1.0f) l.lvAnim = false;
        return l.lvAnim;
    };
    for (auto& l : s.levels) any |= step(*l);
    for (auto& l : s.dying) any |= step(*l);
    for (size_t i = s.dying.size(); i-- > 0;)
        if (i < s.dying.size() && s.dying[i] && !s.dying[i]->lvAnim) {
            auto gone = std::move(s.dying[i]);
            s.dying.erase(s.dying.begin() + (ptrdiff_t)i);
            Set_MenuDestroyLevel(gone);
        }
    if (!any && !s.levels.empty() && s.levels[0]->hwnd) KillTimer(s.levels[0]->hwnd, kSetMenuTimerLevel);
}

static void Set_MenuCloseFrom(size_t n) {
    SetMenuSession* s = Set_MenuCur();
    if (!s) return;
    if (n == 0) {
        auto gone = std::move(s->dying);
        s->dying.clear();
        for (auto& l : gone) Set_MenuDestroyLevel(l);
    }
    while (s->levels.size() > n) {
        auto l = std::move(s->levels.back());
        s->levels.pop_back();
        if (n > 0 && s->motionOn && l->hwnd && IsWindowVisible(l->hwnd)) {
            l->hover = l->open = -1;
            Set_MenuLevelMotion(*s, *l, true);
            s->dying.push_back(std::move(l));
        } else {
            Set_MenuDestroyLevel(l);
        }
    }
    if (n > 0 && !s->levels.empty()) s->levels.back()->open = -1;
    Set_MenuInvalidate();
}

static void Set_MenuFinish(int id) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || s->done || s->closing) return;
    s->result = id;
    if (!s->motionOn || s->levels.empty() || !s->levels[0]->hwnd) {
        s->done = true;
        return;
    }
    s->closing = true;
    s->fadeStart = GetTickCount64();
    SetTimer(s->levels[0]->hwnd, kSetMenuTimerFade, 12, nullptr);
}

// Clipboard's popup material: dark, round corners, no system border, the accent acrylic blur.
static void Set_MenuBackdrop(HWND hwnd) {
    BOOL dark = TRUE;
    DwmSetWindowAttribute(hwnd, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    int corner = 2;  // DWMWCP_ROUND
    DwmSetWindowAttribute(hwnd, 33 /* DWMWA_WINDOW_CORNER_PREFERENCE */, &corner, sizeof(corner));
    COLORREF none = 0xFFFFFFFE;  // DWMWA_COLOR_NONE: the menu draws its own edge.
    DwmSetWindowAttribute(hwnd, 34 /* DWMWA_BORDER_COLOR */, &none, sizeof(none));
    DwmSetWindowAttribute(hwnd, 35 /* DWMWA_CAPTION_COLOR */, &none, sizeof(none));
    int backdrop = 1;  // DWMSBT_NONE
    DwmSetWindowAttribute(hwnd, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &backdrop, sizeof(backdrop));
    DWM_BLURBEHIND bb{};
    bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
    bb.fEnable = TRUE;
    bb.hRgnBlur = CreateRectRgn(0, 0, -1, -1);
    DwmEnableBlurBehindWindow(hwnd, &bb);
    if (bb.hRgnBlur) DeleteObject(bb.hRgnBlur);
    struct SetAccentPolicy { int state, flags, abgr, animation; };
    struct SetCompositionData { DWORD attribute; void* data; SIZE_T size; };
    using SetComposition_t = BOOL(WINAPI*)(HWND, SetCompositionData*);
    if (auto setComposition =
            (SetComposition_t)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute")) {
        SetAccentPolicy policy{4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, (int)0x012E1E1E, 0};
        SetCompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
        setComposition(hwnd, &data);
    }
}

static RECT Set_MenuWorkArea(POINT pt) {
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(MonitorFromPoint(pt, MONITOR_DEFAULTTONEAREST), &mi);
    return mi.rcWork;
}

// Makes the popup at `at`, reads its monitor's scale, then sizes it to the rows. A root menu flips
// to the left of or above the point near a monitor edge; a submenu sits beside its parent row.
static bool Set_MenuCreateWindow(SetMenuSession& s, SetMenuLevel& lv, POINT at, const RECT* parent, int rowTopPx) {
    // Layered so the fade covers the glass too; it starts unseen and the first paint sets its alpha.
    DWORD ex = WS_EX_TOOLWINDOW | WS_EX_TOPMOST | WS_EX_LAYERED | (parent ? WS_EX_NOACTIVATE : 0);
    HWND hwnd = CreateWindowExW(ex, s.cls.c_str(), L"", WS_POPUP, at.x, at.y, 1, 1, nullptr, nullptr, s.inst, nullptr);
    if (!hwnd) return false;
    SetLayeredWindowAttributes(hwnd, 0, 0, LWA_ALPHA);
    lv.hwnd = hwnd;
    lv.scale = GetDpiForWindow(hwnd) / 96.0f;
    if (lv.scale <= 0) lv.scale = 1;
    Set_MenuLayout(s, lv);
    int w = (int)std::ceil(lv.wDip * lv.scale), h = (int)std::ceil(lv.hDip * lv.scale);
    RECT wa = Set_MenuWorkArea(parent ? POINT{parent->right, parent->top + rowTopPx} : at);
    int x = at.x, y = at.y;
    if (parent) {
        int overlap = (int)kSetMenuOverlap;
        x = parent->right - overlap;
        if (x + w > wa.right) x = parent->left - w + overlap;
        y = parent->top + rowTopPx - (int)(kSetMenuPad * lv.scale);
        if (y + h > wa.bottom) y = wa.bottom - h;
    } else {
        if (x + w > wa.right) x = at.x - w;
        if (y + h > wa.bottom) y = at.y - h;
    }
    x = std::clamp<int>(x, wa.left, std::max<int>(wa.left, wa.right - w));
    y = std::clamp<int>(y, wa.top, std::max<int>(wa.top, wa.bottom - h));
    lv.baseY = y;
    Set_MenuBackdrop(hwnd);
    SetWindowPos(hwnd, HWND_TOPMOST, x, y, w, h, SWP_NOACTIVATE | SWP_FRAMECHANGED);
    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT, D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED),
        96 * lv.scale, 96 * lv.scale);
    s.d2d->CreateHwndRenderTarget(props, D2D1::HwndRenderTargetProperties(hwnd, D2D1::SizeU((UINT32)w, (UINT32)h)),
                                  lv.rt.put());
    return (bool)lv.rt;
}

static void Set_MenuOpenSub(size_t level, int item, bool keyboard) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || level >= s->levels.size()) return;
    SetMenuLevel& parent = *s->levels[level];
    const SetMenuItem& m = (*parent.items)[(size_t)item];
    if (m.sub.empty() || m.disabled) return;
    Set_MenuCloseFrom(level + 1);
    auto lv = std::make_unique<SetMenuLevel>();
    lv->items = &m.sub;
    RECT pr{};
    GetWindowRect(parent.hwnd, &pr);
    SetMenuLevel* raw = lv.get();
    s->levels.push_back(std::move(lv));
    parent.open = item;
    if (!Set_MenuCreateWindow(*s, *raw, POINT{pr.right, pr.top}, &pr, (int)(parent.top[(size_t)item] * parent.scale))) {
        Set_MenuCloseFrom(level + 1);
        return;
    }
    if (keyboard) raw->hover = Set_MenuNext(*raw, -1, +1);
    if (s->motionOn) Set_MenuLevelMotion(*s, *raw, false);
    ShowWindow(raw->hwnd, SW_SHOWNOACTIVATE);
    Set_MenuInvalidate();
}

static void Set_MenuActivate(size_t level, int item, bool keyboard) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || level >= s->levels.size()) return;
    const SetMenuItem& m = (*s->levels[level]->items)[(size_t)item];
    if (!Set_MenuSelectable(m)) return;
    if (!m.sub.empty()) Set_MenuOpenSub(level, item, keyboard);
    else Set_MenuFinish(m.id);
}

static void Set_MenuHoverChanged(size_t level, int item) {
    SetMenuSession* s = Set_MenuCur();
    if (!s) return;
    SetMenuLevel& lv = *s->levels[level];
    HWND root = s->levels[0]->hwnd;
    KillTimer(root, kSetMenuTimerSub);
    s->pendingItem = -1;
    bool wantsSub = item >= 0 && Set_MenuSelectable((*lv.items)[(size_t)item]) && !(*lv.items)[(size_t)item].sub.empty();
    if (wantsSub && lv.open != item) {
        s->pendingLevel = (int)level;
        s->pendingItem = item;
        SetTimer(root, kSetMenuTimerSub, kSetMenuSubDelayMs, nullptr);
    } else if (!wantsSub && lv.open != -1 && s->levels.size() > level + 1) {
        s->pendingLevel = (int)level;
        s->pendingItem = -1;
        SetTimer(root, kSetMenuTimerSub, kSetMenuSubDelayMs, nullptr);
    }
}

// Arrows move, Right or Enter opens a submenu, Left or Esc closes one level, Enter or Space picks.
static void Set_MenuKey(WPARAM vk) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || s->levels.empty()) return;
    size_t li = s->levels.size() - 1;
    SetMenuLevel& cur = *s->levels[li];
    const auto& items = *cur.items;
    switch (vk) {
        case VK_DOWN: cur.hover = Set_MenuNext(cur, cur.hover, +1); break;
        case VK_UP: cur.hover = Set_MenuNext(cur, cur.hover, -1); break;
        case VK_HOME: cur.hover = Set_MenuNext(cur, -1, +1); break;
        case VK_END: cur.hover = Set_MenuNext(cur, (int)items.size(), -1); break;
        case VK_RIGHT:
            if (cur.hover >= 0 && !items[(size_t)cur.hover].sub.empty()) Set_MenuActivate(li, cur.hover, true);
            break;
        case VK_LEFT:
            if (li > 0) Set_MenuCloseFrom(li);
            break;
        case VK_RETURN:
        case VK_SPACE:
            if (cur.hover >= 0) Set_MenuActivate(li, cur.hover, true);
            break;
        case VK_ESCAPE:
        case VK_MENU:
            if (li > 0 && vk == VK_ESCAPE) Set_MenuCloseFrom(li);
            else Set_MenuFinish(0);
            break;
        default: return;
    }
    Set_MenuInvalidate();
}

static LRESULT CALLBACK Set_MenuProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    SetMenuSession* s = Set_MenuCur();
    int li = Set_MenuIndexOf(hwnd);
    SetMenuLevel* dead = (s && li < 0) ? Set_MenuDyingOf(hwnd) : nullptr;
    if (dead) {
        if (msg == WM_MOUSEACTIVATE) return MA_NOACTIVATE;
        if (msg == WM_ERASEBKGND) return 1;
        if (msg == WM_PAINT) {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (dead->rt) {
                dead->rt->BeginDraw();
                Set_MenuPaint(*s, *dead);
                dead->rt->EndDraw();
                Set_MenuApplyAlpha(*s, *dead);
            }
            EndPaint(hwnd, &ps);
            return 0;
        }
        return DefWindowProcW(hwnd, msg, wParam, lParam);
    }
    if (!s || li < 0) return DefWindowProcW(hwnd, msg, wParam, lParam);
    SetMenuLevel& lv = *s->levels[(size_t)li];
    switch (msg) {
        case WM_ERASEBKGND: return 1;
        case WM_MOUSEACTIVATE: return li == 0 ? MA_ACTIVATE : MA_NOACTIVATE;
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (lv.rt) {
                lv.rt->BeginDraw();
                // Only the dirty rows are redrawn; the rest of the frame stays as it was.
                D2D1_RECT_F clip{ps.rcPaint.left / lv.scale, ps.rcPaint.top / lv.scale, ps.rcPaint.right / lv.scale,
                                 ps.rcPaint.bottom / lv.scale};
                const bool part = lv.shownAlpha >= 0 && !IsRectEmpty(&ps.rcPaint);
                if (part) lv.rt->PushAxisAlignedClip(clip, D2D1_ANTIALIAS_MODE_ALIASED);
                Set_MenuPaint(*s, lv);
                if (part) lv.rt->PopAxisAlignedClip();
                HRESULT drawn = lv.rt->EndDraw();
                if (SUCCEEDED(drawn)) Set_MenuApplyAlpha(*s, lv);
                if (drawn == D2DERR_RECREATE_TARGET) {
                    lv.shownAlpha = -1;
                    RECT rc;
                    GetClientRect(hwnd, &rc);
                    lv.rt.reset();
                    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
                        D2D1_RENDER_TARGET_TYPE_DEFAULT,
                        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED), 96 * lv.scale,
                        96 * lv.scale);
                    s->d2d->CreateHwndRenderTarget(
                        props, D2D1::HwndRenderTargetProperties(hwnd, D2D1::SizeU((UINT32)rc.right, (UINT32)rc.bottom)),
                        lv.rt.put());
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
            }
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_MOUSEMOVE: {
            if (s->pendingLevel > li) {  // The pointer reached a deeper level: keep it open.
                KillTimer(s->levels[0]->hwnd, kSetMenuTimerSub);
                s->pendingItem = s->pendingLevel = -1;
            }
            TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
            TrackMouseEvent(&tme);
            int i = Set_MenuItemAt(lv, (short)LOWORD(lParam) / lv.scale, (short)HIWORD(lParam) / lv.scale);
            if (i >= 0 && !Set_MenuSelectable((*lv.items)[(size_t)i])) i = -1;
            if (i != lv.hover) {
                Set_MenuInvalidateRow(lv, lv.hover);
                lv.hover = i;
                Set_MenuInvalidateRow(lv, i);
                Set_MenuHoverChanged((size_t)li, i);
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            if (lv.hover != -1 && lv.open != lv.hover) {
                Set_MenuInvalidateRow(lv, lv.hover);
                lv.hover = -1;
            }
            return 0;
        case WM_LBUTTONUP:
        case WM_RBUTTONUP: {
            if (!s->pressed) return 0;  // The release of the click that opened the menu.
            int i = Set_MenuItemAt(lv, (short)LOWORD(lParam) / lv.scale, (short)HIWORD(lParam) / lv.scale);
            if (i >= 0) Set_MenuActivate((size_t)li, i, false);
            return 0;
        }
        case WM_ACTIVATE:
            if (li == 0 && LOWORD(wParam) != WA_INACTIVE) s->wasActive = true;
            if (li == 0 && LOWORD(wParam) == WA_INACTIVE && Set_MenuIndexOf((HWND)lParam) < 0 &&
                !Set_MenuDyingOf((HWND)lParam))
                Set_MenuFinish(0);
            return 0;
        case WM_TIMER:
            if (wParam == kSetMenuTimerSub) {
                KillTimer(hwnd, kSetMenuTimerSub);
                int pl = s->pendingLevel, pi = s->pendingItem;
                s->pendingLevel = s->pendingItem = -1;
                if (pl >= 0 && (size_t)pl < s->levels.size()) {
                    if (pi >= 0) Set_MenuOpenSub((size_t)pl, pi, false);
                    else Set_MenuCloseFrom((size_t)pl + 1);
                }
            } else if (wParam == kSetMenuTimerFade) {
                if (!s->fadeStart) s->fadeStart = GetTickCount64();
                float dur = std::max(30.0f, (s->closing ? 120.0f : 160.0f) * s->motionScale);
                float t = std::min(1.0f, (GetTickCount64() - s->fadeStart) / dur);
                float p = s->closing ? (1.0f - t * t) : (1.0f - (1.0f - t) * (1.0f - t));
                s->progress = std::clamp(p, 0.0f, 1.0f);
                s->alpha = (s->motionStyle == 3) ? 1.0f : s->progress;
                for (auto& l : s->levels) Set_MenuPlace(*s, *l);
                for (auto& l : s->dying) Set_MenuPlace(*s, *l);
                // A level shows only after its first full frame (shownAlpha >= 0); until then its paint applies it.
                for (auto& l : s->levels) if (l->shownAlpha >= 0) Set_MenuApplyAlpha(*s, *l);
                for (auto& l : s->dying) if (l->shownAlpha >= 0) Set_MenuApplyAlpha(*s, *l);
                if (t >= 1.0f) {
                    KillTimer(hwnd, kSetMenuTimerFade);
                    if (s->closing) {
                        s->done = true;
                        return 0;
                    }
                }
                if (s->motionStyle == 2) Set_MenuInvalidate();
            } else if (wParam == kSetMenuTimerLevel) {
                Set_MenuLevelStep(*s);
            } else if (wParam == kSetMenuTimerPoll) {
                // Click-away when Windows kept the menu out of the foreground: a press outside every level.
                if (GetForegroundWindow() != s->levels[0]->hwnd &&
                    ((GetAsyncKeyState(VK_LBUTTON) | GetAsyncKeyState(VK_RBUTTON) | GetAsyncKeyState(VK_MBUTTON)) & 0x8000)) {
                    POINT pt;
                    GetCursorPos(&pt);
                    HWND at = WindowFromPoint(pt);
                    if (Set_MenuIndexOf(at) < 0 && !Set_MenuDyingOf(at)) Set_MenuFinish(0);
                }
            }
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// Shows a tray menu at `at` (the pointer when null) and returns the picked id, or 0. Runs its own
// message loop on the calling thread, like TrackPopupMenu with TPM_RETURNCMD.
static int Set_TrayMenu(HWND owner, const std::vector<SetMenuItem>& items, const POINT* at = nullptr) {
    if (Set_MenuCur()) {  // A second right-click while open closes the first menu.
        Set_MenuFinish(0);
        return 0;
    }
    if (items.empty()) return 0;
    POINT pt{};
    if (at) pt = *at;
    else GetCursorPos(&pt);
    SetMenuSession session;
    if (!Set_MenuFormats(session)) return 0;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)(void*)&Set_MenuProc, &session.inst);
    // One class per mod, even when several mods share a process.
    session.cls = L"SeamlessTrayMenu_" + std::to_wstring((unsigned long long)(uintptr_t)(void*)&Set_MenuProc);
    PCWSTR cls = session.cls.c_str();
    WNDCLASSEXW wc{sizeof(wc)};
    wc.hInstance = session.inst;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpfnWndProc = Set_MenuProc;
    wc.lpszClassName = cls;
    RegisterClassExW(&wc);
    session.radius = Set_MenuCornerRadius();
    Set_MenuCur() = &session;
    session.levels.push_back(std::make_unique<SetMenuLevel>());
    SetMenuLevel* root = session.levels[0].get();
    root->items = &items;
    if (!Set_MenuCreateWindow(session, *root, pt, nullptr, 0)) {
        Set_MenuCloseFrom(0);
        Set_MenuCur() = nullptr;
        UnregisterClassW(cls, session.inst);
        return 0;
    }
    Set_MotionRead(session.motionOn, session.motionStyle, session.motionScale);
    session.progress = session.motionOn ? 0.0f : 1.0f;
    session.alpha = (session.motionOn && session.motionStyle != 3) ? 0.0f : 1.0f;
    session.fadeStart = 0;  // The open clock starts on the first fade tick, after the first paint.
    if (session.motionOn && (session.motionStyle == 0 || session.motionStyle == 3)) {
        RECT rc{};
        if (GetWindowRect(root->hwnd, &rc)) {
            int off = (int)std::round((session.motionStyle == 3 ? 10.0f : 8.0f) * root->scale);
            SetWindowPos(root->hwnd, nullptr, rc.left, root->baseY + off, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        }
    }
    if (owner && IsWindow(owner)) SetForegroundWindow(owner);  // Windows' tray rule; lets the menu take the foreground.
    ShowWindow(root->hwnd, SW_SHOW);
    if (!SetForegroundWindow(root->hwnd)) {
        DWORD fg = GetWindowThreadProcessId(GetForegroundWindow(), nullptr), me = GetCurrentThreadId();
        if (fg && fg != me && AttachThreadInput(me, fg, TRUE)) {
            SetForegroundWindow(root->hwnd);
            AttachThreadInput(me, fg, FALSE);
        }
    }
    SetFocus(root->hwnd);
    if (session.motionOn) SetTimer(root->hwnd, kSetMenuTimerFade, 12, nullptr);
    SetTimer(root->hwnd, kSetMenuTimerPoll, 50, nullptr);
    MSG m;
    while (!session.done) {
        BOOL got = GetMessageW(&m, nullptr, 0, 0);
        if (got <= 0) {
            if (got == 0) PostQuitMessage((int)m.wParam);
            break;
        }
        switch (m.message) {
            case WM_KEYDOWN:
            case WM_SYSKEYDOWN:
                Set_MenuKey(m.wParam);
                continue;
            case WM_KEYUP:
            case WM_SYSKEYUP:
            case WM_CHAR:
            case WM_SYSCHAR:
                continue;
            case WM_LBUTTONDOWN:
            case WM_RBUTTONDOWN:
            case WM_MBUTTONDOWN:
            case WM_NCLBUTTONDOWN:
            case WM_NCRBUTTONDOWN:
                if (Set_MenuDyingOf(m.hwnd)) continue;  // A submenu fading out takes no clicks.
                if (Set_MenuIndexOf(m.hwnd) < 0) {  // A click on another window of this thread closes the menu.
                    Set_MenuFinish(0);
                    continue;
                }
                session.pressed = true;
                break;
        }
        TranslateMessage(&m);
        DispatchMessageW(&m);
    }
    int result = session.result;
    Set_MenuCloseFrom(0);
    Set_MenuCur() = nullptr;
    UnregisterClassW(cls, session.inst);
    if (owner && IsWindow(owner)) PostMessageW(owner, WM_NULL, 0, 0);
    return result;
}

static void Set_MakeFormats(SetWindow& w) {
    w.family = Set_ResolveFamily();
    w.iconFamily = Set_FamilyExists(L"Segoe Fluent Icons") ? L"Segoe Fluent Icons" : L"Segoe MDL2 Assets";
    int base = std::clamp(500, 100, 900);
    int bold = std::max(base, std::min(700, base + 100));
    const auto L_ = DWRITE_TEXT_ALIGNMENT_LEADING, C_ = DWRITE_TEXT_ALIGNMENT_CENTER;
    w.fLabel = Set_Fmt(w.family, 16, base, true);
    w.fHint = Set_Fmt(w.family, 12.5f, base, true);
    w.fTitle = Set_Fmt(w.family, 26, bold, false);
    w.fIntro = Set_Fmt(w.family, 13.5f, base, true);
    w.fSection = Set_Fmt(w.family, 10.5f, bold, false);
    w.fValue = Set_Fmt(w.family, 13, base, false, L_, true);
    w.fValueC = Set_Fmt(w.family, 13, base, false, C_, true);
    w.fButton = Set_Fmt(w.family, 13.5f, bold, false, C_, true);
    w.fBig = Set_Fmt(w.family, 20, bold, false);
    w.fSmall = Set_Fmt(w.family, 12, base, false, L_, true);
    w.fIcon = Set_Fmt(w.iconFamily, 16, 400, false, C_, true);
    w.fIconS = Set_Fmt(w.iconFamily, 12, 400, false, C_, true);
    w.fIconL = Set_Fmt(w.iconFamily, 34, 400, false, C_, true);
    w.fCap = Set_Fmt(w.family, 13, bold, false, L_, true);
    w.fCapGlyph = Set_Fmt(w.iconFamily, 10, 400, false, C_, true);
    w.fStatusLine = Set_Fmt(w.family, 12.5f, base, false, L_, true);
    // The sidebar name must never clip at the narrowest open width: 18 down to 15.5 (above 85%).
    const float railW = kSetRailMin - 90 - 10;
    for (float size = 18; size >= 15.5f; size -= 0.5f) {
        w.fRailName = Set_Fmt(w.family, size, bold, false, L_, true);
        if (w.fRailName && Set_TextW(w.fRailName.get(), L"Optimizer") <= railW) break;
    }
}

// ---- Values ----------------------------------------------------------------

static std::wstring Set_FieldValue(const SetField& f) {
    switch (f.kind) {
        case SetField::Number: {
            if (f.cur.empty()) return f.value;
            return std::to_wstring(std::clamp(_wtoi(f.cur.c_str()), f.min, f.max));
        }
        case SetField::Check:
            return f.cur == L"0" || f.cur.empty() ? L"0" : L"1";
        default:
            return f.cur;
    }
}

static void Set_PutValue(SetField& f, const std::wstring& value) {
    switch (f.kind) {
        case SetField::Choice: {
            int index = -1;
            for (size_t i = 0; i < f.options.size(); i++) {
                if (value == f.options[i].first) index = (int)i;
            }
            for (size_t i = 0; index < 0 && i < f.options.size(); i++) {
                if (wcscmp(f.def, f.options[i].first) == 0) index = (int)i;
            }
            f.cur = f.options[std::max(index, 0)].first;
            break;
        }
        case SetField::Check:
            f.cur = value != L"0" && !value.empty() ? L"1" : L"0";
            break;
        default:
            f.cur = value;
    }
}

static bool Set_KeyEnds(PCWSTR key, PCWSTR end) {
    size_t a = key ? wcslen(key) : 0, b = wcslen(end);
    return a >= b && _wcsicmp(key + a - b, end) == 0;
}

static void Set_AddCaretFields(SetWindow& w) {
    int glass = -1;
    for (size_t i = 0; i < w.fields.size(); i++) {
        if (Set_KeyEnds(w.fields[i].key, L"typingCaret")) return;
        if (Set_KeyEnds(w.fields[i].key, L"settingsGlass")) glass = (int)i;
    }
    if (glass < 0) return;
    const int page = w.fields[glass].page;
    size_t at = 0;
    for (size_t i = 0; i < w.fields.size(); i++)
        if (w.fields[i].page == page) at = i + 1;
    struct Row { SetField::Kind kind; PCWSTR name, label, desc, def; int min, max; };
    static const Row rows[] = {
        {SetField::Check, L"typingCaret", L"Gradient typing cursor", L"On, text boxes draw the blue to mauve gradient bar as the typing cursor. Off, they keep the plain Windows cursor.", L"1", 0, 100},
        {SetField::Check, L"typingCaretGradient", L"Typing cursor gradient", L"On, the typing cursor fades from the top color to the bottom color. Off, it is one solid color (the top color).", L"1", 0, 100},
        {SetField::Color, L"typingCaretTop", L"Typing cursor top color", L"In hexadecimal, like #89B4FA.", L"#89B4FA", 0, 100},
        {SetField::Color, L"typingCaretBottom", L"Typing cursor bottom color", L"In hexadecimal, like #CBA6F7.", L"#CBA6F7", 0, 100},
        {SetField::Number, L"typingCaretWidth", L"Typing cursor width", L"1 to 4 (Suggested: 2). How wide the typing cursor is, in DIP at 100% scaling.", L"2", 1, 4},
        {SetField::Number, L"typingCaretGap", L"Typing cursor gap", L"2 to 4 (Suggested: 3). The space between the typing cursor and the text, in DIP at 100% scaling. Centered boxes ignore it.", L"3", 2, 4},
        {SetField::Check, L"typingCaretBlink", L"Typing cursor blink", L"On, the typing cursor fades in and out calmly. Off, it stays solid. It stays solid when Windows animation effects are off.", L"1", 0, 100},
        {SetField::Number, L"typingCaretBlinkMs", L"Typing cursor blink time", L"400 to 3000 (Suggested: 1150). Milliseconds for one full fade in and out.", L"1150", 400, 3000},
    };
    static std::wstring keys[std::size(rows)];
    std::wstring base = w.fields[glass].key;
    base.resize(base.size() - 13);  // "...settingsGlass" -> "..."
    std::vector<SetField> add;
    for (size_t i = 0; i < std::size(rows); i++) {
        keys[i] = base + rows[i].name;
        add.push_back(SetField{rows[i].kind, keys[i].c_str(), rows[i].label, rows[i].desc, rows[i].def, {},
                               rows[i].min, rows[i].max, page, L"Typing cursor"});
    }
    w.fields.insert(w.fields.begin() + at, add.begin(), add.end());
}

static void Set_AddUpdateFields(SetWindow& w);

static int Set_UpdField(const SetField& f);

static void Set_AddUpdateItems(SetWindow& w);

static std::wstring Set_UpdStatus();

static void Set_UpdCheckNow(SetWindow& w);

static void Set_UpdStep(SetWindow& w);

static D2D1_RECT_F Set_UpdRect(const SetWindow& w);

static void Set_AddStandardFields(SetWindow& w) {
    Set_AddCaretFields(w);
    Set_AddUpdateFields(w);
    int glass = -1;
    for (size_t i = 0; i < w.fields.size(); i++) {
        if (Set_KeyEnds(w.fields[i].key, L"settingsAutoApply")) return;
        if (Set_KeyEnds(w.fields[i].key, L"settingsGlass")) glass = (int)i;
    }
    if (glass < 0) return;
    static std::wstring key;
    key = w.fields[glass].key;
    key = key.substr(0, key.size() - 5) + L"AutoApply";  // "...settingsGlass" -> "...settingsAutoApply"
    SetField f = w.fields[glass];
    f.kind = SetField::Check;
    f.key = key.c_str();
    f.label = L"Apply changes straight away";
    f.desc = L"On, every change applies the moment you make it and there is no Save button. Off, changes wait for Save.";
    f.def = L"0";
    f.options.clear();
    f.value.clear();
    f.cur.clear();
    f.fitW = 0;
    f.fitText = -1;
    f.fitFor.clear();
    f.confirm = false;
    // After the last switch of the glass switch's group. Appended when that group ends its page, so
    // no other field moves.
    size_t at = glass + 1;
    bool lastOnPage = true;
    for (size_t i = glass + 1; i < w.fields.size(); i++) {
        if (w.fields[i].page != f.page) continue;
        if (wcscmp(w.fields[i].group, f.group) == 0) at = i + 1;
        else lastOnPage = false;
    }
    if (lastOnPage) w.fields.push_back(f);
    else w.fields.insert(w.fields.begin() + at, f);
}

static void Set_LoadFields(SetWindow& w) {
    Set_AddStandardFields(w);
    for (auto& f : w.fields) {
        if (f.hub) continue;
        bool isInt = f.kind == SetField::Number || f.kind == SetField::Check;
        Set_PutValue(f, isInt ? std::to_wstring(Wh_GetIntSetting(f.key)) : GetStringSetting(f.key));
        f.value = Set_FieldValue(f);  // What the window shows, so an untouched field never saves.
    }
}

static int Set_ChangedCount(const SetWindow& w) {
    int n = 0;
    for (auto& f : w.fields)
        if (f.hub != 2 && f.hub != 5 && Set_FieldValue(f) != f.value) n++;
    return n;
}

static bool Set_AutoApplyOn(const SetWindow& w) {
    if (w.render) return false;
    for (auto& f : w.fields)
        if (Set_KeyEnds(f.key, L"settingsAutoApply")) return f.value == L"1";
    return false;
}

static int Set_ConfirmPending(const SetWindow& w) {
    int n = 0;
    for (auto& f : w.fields)
        if (f.confirm && Set_FieldValue(f) != f.value) n++;
    return n;
}

static bool Set_IsDefault(const SetField& f) {
    std::wstring v = Set_FieldValue(f), d = f.def ? f.def : L"";
    if (f.kind == SetField::Check) return (v == L"1") == (d == L"1" || _wcsicmp(d.c_str(), L"true") == 0);
    if (f.kind == SetField::Number) return _wtoi(v.c_str()) == _wtoi(d.c_str());
    return _wcsicmp(v.c_str(), d.c_str()) == 0;
}

static bool Set_ParseHex(const std::wstring& text, UINT32& rgb) {
    if (text.size() != 7 || text[0] != L'#') return false;
    UINT32 v = 0;
    for (size_t i = 1; i < 7; i++) {
        WCHAR c = text[i];
        int d = c >= L'0' && c <= L'9' ? c - L'0' : c >= L'a' && c <= L'f' ? c - L'a' + 10 : c >= L'A' && c <= L'F' ? c - L'A' + 10 : -1;
        if (d < 0) return false;
        v = v * 16 + (UINT32)d;
    }
    rgb = v;
    return true;
}

static std::wstring Set_HexFromRgb(UINT32 rgb) {
    WCHAR text[16];
    swprintf_s(text, L"#%06X", rgb & 0xFFFFFF);
    return text;
}

static const wchar_t* Set_ChoiceLabel(const SetField& f) {
    for (auto& o : f.options)
        if (f.cur == o.first) return o.second;
    return f.options.empty() ? L"" : f.options[0].second;
}

static bool Set_Anim(const SetWindow& w) {
    BOOL on = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &on, 0);
    return !w.render && g_settings.animations && on;
}

static void Set_Invalidate(SetWindow& w) {
    if (w.hwnd && !w.render) InvalidateRect(w.hwnd, nullptr, FALSE);
}

static void Set_SetStatus(SetWindow& w, PCWSTR text, bool error = false) {
    w.status = text;
    w.statusError = error;
    Set_Invalidate(w);
}

// ---- Text measuring ---------------------------------------------------------

static float Set_TextH(IDWriteTextFormat* fmt, const std::wstring& text, float width) {
    SetCom<IDWriteTextLayout> l;
    if (!fmt || FAILED(g_setDw->CreateTextLayout(text.c_str(), (UINT32)text.size(), fmt, width, 10000, l.put())))
        return 18;
    DWRITE_TEXT_METRICS m{};
    l->GetMetrics(&m);
    return m.height;
}

static float Set_TextW(IDWriteTextFormat* fmt, const std::wstring& text) {
    SetCom<IDWriteTextLayout> l;
    if (!fmt || FAILED(g_setDw->CreateTextLayout(text.c_str(), (UINT32)text.size(), fmt, 10000, 100, l.put())))
        return 0;
    DWRITE_TEXT_METRICS m{};
    l->GetMetrics(&m);
    return m.widthIncludingTrailingWhitespace;
}

// Boxes grow to fit their text, so no option, hotkey or value is ever cut off: a choice box fits
// its longest option, a hotkey or text box its value. A box never takes more than half the row;
// past that the dropdown list still shows every option in full. Text is measured only when it
// changes. Returns true when a width changed, so the page is laid out again.
static bool Set_FitBoxes(SetWindow& w) {
    if (!w.fValue) return false;
    bool changed = false;
    const float cap = std::floor((w.colW > 0 ? w.colW : w.contentW) * 0.5f);
    for (auto& f : w.fields) {
        float base, pad;
        std::wstring text;
        if (f.kind == SetField::Choice) {
            base = 200, pad = 46;  // 12 before the text, 30 for the arrow, 4 spare.
            for (const auto& o : f.options) text += std::wstring(o.second) + L'\n';
        } else if (f.kind == SetField::Hotkey) {
            base = 220, pad = 60;  // The key cap's own padding and the clear button.
            text = f.cur;
        } else if (f.kind == SetField::Text) {
            base = 280, pad = 26;
            text = f.cur;
        } else {
            continue;
        }
        if (f.fitText < 0 || text != f.fitFor) {
            float m = 0;
            if (f.kind == SetField::Choice) {
                for (const auto& o : f.options) m = std::max(m, Set_TextW(w.fValue.get(), o.second));
            } else {
                m = Set_TextW(w.fValue.get(), f.cur);
            }
            f.fitText = std::ceil(m);
            f.fitFor = text;
        }
        float want = std::min(std::max(base, f.fitText + pad), std::max(base, cap));
        if (fabsf(want - f.fitW) > 0.5f) {
            f.fitW = want;
            changed = true;
        }
    }
    return changed;
}

// ---- Layout -----------------------------------------------------------------

// The right-hand control's width, so the label column knows how much room it has.
static float Set_FitOr(const SetField& f, float base) { return f.fitW > 0 ? f.fitW : base; }

static float Set_ControlW(const SetField& f) {
    switch (f.kind) {
        case SetField::Check: return f.hub == 1 ? 40 + 30 : 40;
        case SetField::Choice: return Set_FitOr(f, 200);
        case SetField::Number: return f.max - f.min <= 100 ? 150 + 12 + 64 : 96;
        case SetField::Text: return Set_FitOr(f, 280);
        case SetField::Hotkey: return Set_FitOr(f, 220);
        case SetField::Color: return kSetColorBoxW + 12 + kSetChipCount * 26 - 6;
    }
    return 100;
}

// The page scrolls under the floating footer, so the view is the full height; contentH carries
// a bottom margin (Set_FootClear) so the last row can rise above the footer.
static float Set_TrackW(float rowW) {
    return std::clamp(rowW - 2 * kSetRowPad - 24 - kSetFlowText - 64 - 12, 60.0f, 150.0f);
}

static int Set_ChipsFit(float rowW) {
    float room = rowW - 2 * kSetRowPad - 24 - kSetFlowText - kSetColorBoxW - 12;
    return std::clamp((int)std::floor((room + 6) / 26), 0, kSetChipCount);
}

static float Set_ControlWFor(const SetField& f, float rowW) {
    float c = Set_ControlW(f);
    if (f.kind == SetField::Choice || f.kind == SetField::Text || f.kind == SetField::Hotkey) {
        c = std::min(c, std::max(130.0f, std::floor(rowW * 0.48f)));
    } else if (f.kind == SetField::Number && f.max - f.min <= 100) {
        c = Set_TrackW(rowW) + 12 + 64;
    } else if (f.kind == SetField::Color) {
        int n = Set_ChipsFit(rowW);
        c = kSetColorBoxW + (n > 0 ? 12 + n * 26 - 6 : 0);
    }
    // The words always keep their smallest lane, even in a very narrow row.
    c = std::min(c, std::max(60.0f, rowW - 2 * kSetRowPad - 24 - 120));
    return c;
}

static float Set_TextLaneW(const SetField& f, float rowW) {
    return std::max(120.0f, rowW - 2 * kSetRowPad - Set_ControlWFor(f, rowW) - 24);
}

static float Set_ViewH(const SetWindow& w) { return w.ch; }
static float Set_FootClear() { return kSetFootH + kSetFootGap + 18; }

static D2D1_RECT_F Set_RailDock(const SetWindow& w) {
    return {kSetDockGap, kSetDockGap, kSetDockGap + w.railCur, std::max(kSetDockGap + 120, w.ch - kSetDockGap)};
}
// Right edge of the sidebar dock: the page starts after it.
static float Set_RailSpace(const SetWindow& w) { return kSetDockGap + w.railCur; }
// 0 collapsed to the icon rail, 1 fully open.
static float Set_RailOpen(const SetWindow& w) {
    return std::clamp((w.railCur - kSetRailMini) / std::max(1.0f, w.railW - kSetRailMini), 0.0f, 1.0f);
}
static D2D1_RECT_F Set_RailToggleRect(const SetWindow& w) {
    D2D1_RECT_F d = Set_RailDock(w);
    return {d.left + 12, d.top + 14, d.left + 48, d.top + 50};
}

// Everything a field's control is made of, in window DIPs for a given row.
struct SetParts {
    D2D1_RECT_F box{}, track{}, clear{}, chip[kSetChipCount]{};
    bool slider = false;
};

static D2D1_RECT_F Set_NavRect(const SetWindow& w, int i) {
    float right = w.contentX + w.contentW, top = 38 - w.scrollY;
    float left = right - 76 + i * 40;
    return {left, top, left + 36, top + 36};
}

static SetParts Set_Parts(const SetField& f, const D2D1_RECT_F& row) {
    SetParts p;
    if (Hub_BarBox(f, row, p.box)) return p;
    float r = row.right - kSetRowPad, mid = (row.top + row.bottom) / 2, h = kSetBoxH / 2;
    const float rowW = row.right - row.left;
    switch (f.kind) {
        case SetField::Check:
            p.box = {r - 40, mid - 11, r, mid + 11};
            break;
        case SetField::Choice:
        case SetField::Text:
            p.box = {r - Set_ControlWFor(f, rowW), mid - h, r, mid + h};
            break;
        case SetField::Number: {
            float cw = Set_ControlWFor(f, rowW);
            if (f.max - f.min <= 100 && cw >= 76) {
                p.slider = true;
                p.box = {r - 64, mid - h, r, mid + h};
                p.track = {p.box.left - 12 - (cw - 76), mid - 2, p.box.left - 12, mid + 2};
            } else {
                p.box = {r - cw, mid - h, r, mid + h};
            }
            break;
        }
        case SetField::Hotkey:
            p.box = {r - Set_ControlWFor(f, rowW), mid - h, r, mid + h};
            p.clear = {p.box.right - 30, p.box.top, p.box.right, p.box.bottom};
            break;
        case SetField::Color: {
            float cw = Set_ControlWFor(f, rowW);
            float boxW = std::min(kSetColorBoxW, cw);
            p.box = {r - boxW, mid - h, r, mid + h};
            int n = boxW < kSetColorBoxW ? 0 : Set_ChipsFit(rowW);  // Chips that do not fit stay empty: never drawn, never hit.
            float x = p.box.left - 12 - (n * 26 - 6);
            for (int i = 0; i < n; i++) p.chip[i] = {x + i * 26, mid - 10, x + i * 26 + 20, mid + 10};
            break;
        }
    }
    return p;
}

static bool Set_In(const D2D1_RECT_F& r, float x, float y) { return x >= r.left && x < r.right && y >= r.top && y < r.bottom; }

static D2D1_RECT_F Set_RowRect(const SetWindow& w, const SetItem& it) {
    if (it.w > 0) return {it.x, it.y, it.x + it.w, it.y + it.h};  // A column box (Set_Reflow).
    return {w.contentX, it.y, w.contentX + w.contentW, it.y + it.h};  // Content y (not scrolled).
}

// A wide page in two columns. The page was built one column wide, so every height is already
// right. Status lines and the About card at the top stay page-wide. After them each heading
// starts a section; whole sections go left until the two sides are about even, the rest go
// right. A page with one section puts its rows two across instead.
// Lays out the current page's items for the current width.
static void Set_BuildPage(SetWindow& w) {
    w.items.clear();
    const float space = Set_RailSpace(w), avail = w.cw - space;
    w.contentW = std::clamp(avail - 2 * kSetPadX, 420.0f, std::max(420.0f, Hub_MaxW(w)));
    w.contentX = space + std::max(kSetPadX, (avail - w.contentW) / 2);
    float introH = Set_TextH(w.fIntro.get(), Hub_PageIntro(w), std::min(w.contentW, kSetMaxW));
    float y = 36 + 36 + 4 + introH + 24;
    w.colW = 0;  // Plain pages get their columns from Set_Reflow (Set_Layout).
    if (w.page != kSetAboutPage) {
        std::wstring status = Hub_Banner(w);
        if (!status.empty()) {
            SetItem it;
            it.type = SetItem::Banner;
            it.text = status;
            it.y = y;
            it.h = Set_TextH(w.fHint.get(), status, w.contentW - 32) + 28;
            y += it.h + kSetRowGap + 8;
            w.items.push_back(it);
        }
    }
    Hub_ItemsTop(w, y);
    PCWSTR lastGroup = nullptr;
    for (size_t k = 0; k < w.fields.size(); k++) {
        const SetField& f = w.fields[k];
        if (!Hub_Show(w, f)) continue;
        if (!lastGroup || wcscmp(lastGroup, f.group) != 0) {
            SetItem g;
            g.type = SetItem::Group;
            g.text = f.group;
            y += lastGroup ? 14 : 0;
            g.y = y;
            g.h = 22;
            y += g.h + 6;
            w.items.push_back(g);
            lastGroup = f.group;
        }
        SetItem it;
        it.type = SetItem::Row;
        it.field = (int)k;
        float textW = w.contentW - 2 * kSetRowPad - Set_ControlW(f) - 24;
        float lh = Set_TextH(w.fLabel.get(), f.label, textW);
        float dh = (f.desc && *f.desc) ? Set_TextH(w.fHint.get(), f.desc, textW) + 3 : 0;
        it.y = y;
        it.h = std::max(kSetRowMin, 28 + lh + dh);
        y += it.h + kSetRowGap;
        w.items.push_back(it);
    }
    Hub_ItemsBottom(w, y);
    Hub_Reflow(w, y);
    if (w.page == kSetAboutPage) {
        auto add = [&](SetItem::Type t, float h, PCWSTR text, PCWSTR sub, PCWSTR url, PCWSTR icon = L"") {
            SetItem it;
            it.type = t;
            it.icon = icon;
            it.y = y;
            it.h = h;
            it.text = text;
            it.sub = sub;
            it.url = url;
            y += h + kSetRowGap;
            w.items.push_back(it);
        };
        auto group = [&](PCWSTR text) {
            SetItem g;
            g.type = SetItem::Group;
            g.text = text;
            g.y = y + 14;
            g.h = 22;
            y = g.y + g.h + 6;
            w.items.push_back(g);
        };
        add(SetItem::About, 146, L"", L"", L"");
        add(SetItem::Support, 84, L"Like it? Help the project keep going.",
            L"Free and open source. A tip on Ko-fi keeps it moving.", kSetKofiUrl, L"site:ko-fi.com");
        group(L"Author");
        add(SetItem::Link, 56, L"DavidHiFi on GitHub", L"github.com/DavidHiFi", kSetAuthorUrl, L"gh:DavidHiFi");
        add(SetItem::Link, 56, L"Ko-fi", L"ko-fi.com/DavidHiFi", kSetKofiUrl, L"site:ko-fi.com");
        group(L"Credits");
        add(SetItem::Link, 56, L"Windhawk by Ramen Software", L"The engine that loads and runs every mod", L"https://windhawk.net", L"site:windhawk.net");
        add(SetItem::Link, 56, L"Windhawk source code", L"github.com/ramensoftware/windhawk", L"https://github.com/ramensoftware/windhawk", L"gh:ramensoftware");
        add(SetItem::Link, 56, L"BleachBit by Andrew Ziem", L"The cleaners are a Rust port of BleachBit's, under the GNU GPL", L"https://github.com/bleachbit/bleachbit", L"gh:bleachbit");
        add(SetItem::Link, 56, L"optimizerDuck", L"Ideas for which tweaks to offer. Written fresh, no code taken", L"https://github.com/itsfatduck/optimizerDuck", L"gh:itsfatduck");
        add(SetItem::Link, 56, L"WinUtil by Chris Titus Tech", L"Ideas for the app and tweak lists. Written fresh, no code taken", L"https://github.com/ChrisTitusTech/winutil", L"gh:ChrisTitusTech");
        add(SetItem::Link, 56, L"Winaero Tweaker", L"Ideas for the Windows fixes. Written fresh, no code taken", L"https://winaero.com/winaero-tweaker/", L"site:winaero.com");
        add(SetItem::Link, 56, L"Winhance and WTools", L"Ideas for the settings and tools. Written fresh, no code taken", L"https://github.com/memstechtips/Winhance", L"gh:memstechtips");
        group(L"Project");
        add(SetItem::Link, 56, L"Project page on GitHub", L"github.com/DavidHiFi/seamless-workshop", kSetRepoUrl, L"gh:DavidHiFi");
        add(SetItem::Link, 56, L"Report a problem", L"Opens a new issue on GitHub, with the app's name filled in", kSetBugUrl, L"gh:DavidHiFi");
    }
    w.contentH = y + Set_FootClear();
    w.scrollTarget = std::clamp(w.scrollTarget, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    w.scrollY = std::clamp(w.scrollY, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
}

static float Set_RowTextH(const SetWindow& w, const SetField& f, float rowW) {
    float textW = Set_TextLaneW(f, rowW);
    float lh = Set_TextH(w.fLabel.get(), f.label, textW);
    float dh = (f.desc && *f.desc) ? Set_TextH(w.fHint.get(), f.desc, textW) + 3 : 0;
    // A page built with the old width rule (a mod's own Set_BuildPage before 2.7.15) measured
    // against the raw control width. Where that lane is narrower the words wrap more, so keep
    // the taller of the two: a stale page can never clip its rows.
    float oldW = std::max(1.0f, rowW - 2 * kSetRowPad - Set_ControlW(f) - 24);
    if (oldW < textW - 0.5f) {
        lh = std::max(lh, Set_TextH(w.fLabel.get(), f.label, oldW));
        if (f.desc && *f.desc) dh = std::max(dh, Set_TextH(w.fHint.get(), f.desc, oldW) + 3);
    }
    return 28 + lh + dh;
}

static void Set_Reflow(SetWindow& w) {
    w.colW = 0;
    if (w.items.empty()) return;
    for (auto& it : w.items)
        if (it.w > 0 || it.type > SetItem::Support) return;  // The page places its own items.
    const float space = Set_RailSpace(w), avail = w.cw - space;
    const float fullW = std::floor(std::min(avail - 2 * kSetPadX, kSetFlowMaxW));
    const bool roomy = fullW >= 2 * kSetFlowColMin + kSetFlowGap;  // Room for two columns.
    struct Sec {
        size_t a = 0, b = 0;  // Items [a, b).
        bool wide = false;
        int rows = 0;
    };
    std::vector<Sec> secs;
    for (size_t i = 0; i < w.items.size(); i++) {
        const SetItem& it = w.items[i];
        bool alone = it.type == SetItem::Banner || it.type == SetItem::About || it.type == SetItem::Support;
        if (alone || it.type == SetItem::Group || secs.empty() || secs.back().wide && secs.back().b - secs.back().a == 1 &&
                                                                       w.items[secs.back().a].type != SetItem::Group) {
            Sec sec;
            sec.a = i;
            sec.wide = alone;
            secs.push_back(sec);
        }
        secs.back().b = i + 1;
        if (it.type != SetItem::Group) secs.back().rows++;
    }
    float colW = 0;
    int cols = 0;
    for (int tryCols = 4; roomy && tryCols >= 2 && !cols; tryCols--) {
        float cw = std::floor((fullW - (tryCols - 1) * kSetFlowGap) / tryCols);
        if (cw < kSetFlowColMin) continue;
        int narrow = 0, rows = 0;
        for (auto& sec : secs) {
            bool alone = sec.b - sec.a == 1 && w.items[sec.a].type != SetItem::Group &&
                         w.items[sec.a].type != SetItem::Row && w.items[sec.a].type != SetItem::Link;
            bool wide = alone;
            for (size_t i = sec.a; i < sec.b && !wide; i++) {
                const SetItem& it = w.items[i];
                if (it.type == SetItem::Row && it.field >= 0 && it.field < (int)w.fields.size()) {
                    const SetField& f = w.fields[it.field];
                    float ctl = Set_ControlW(f);
                    if (f.kind == SetField::Choice || f.kind == SetField::Text || f.kind == SetField::Hotkey)
                        ctl = std::min(ctl, std::floor(cw * 0.5f));
                    if (ctl + 2 * kSetRowPad + 24 + kSetFlowText > cw) wide = true;
                } else if (it.type == SetItem::Link) {
                    if (Set_TextH(w.fHint.get(), it.sub, cw - 56 - 50) > 22) wide = true;
                }
            }
            sec.wide = wide;
            if (!wide) {
                narrow++;
                rows = sec.rows;
            }
        }
        if (tryCols >= 3 && narrow < tryCols) continue;
        if (narrow >= 2 || (narrow == 1 && rows >= 4)) {
            cols = tryCols;
            colW = cw;
        }
    }
    if (!cols) {  // No columns: one column, still the full width (owner, 2026-12-04).
        cols = 1;
        colW = fullW;
        for (auto& sec : secs) sec.wide = true;
    }
    int narrowCount = 0;
    for (auto& sec : secs) narrowCount += sec.wide ? 0 : 1;
    const float oldW = w.contentW;
    w.contentX = space + std::max(kSetPadX, std::floor((avail - fullW) / 2));
    w.contentW = fullW;
    w.colW = colW;
    const float top = w.items.front().y;
    std::vector<float> colY(cols, top);
    auto place = [&](SetItem& it, float x, float width, float& y) {
        if (it.type == SetItem::Group && y > top) y += 14;
        it.x = x;
        it.w = width;
        it.y = y;
        if (it.type == SetItem::Row && it.field >= 0 && it.field < (int)w.fields.size()) {
            const SetField& f = w.fields[it.field];
            // A mod's own additions. A page built with the old width rule (a mod's own Set_BuildPage
            // before 2.7.15) measured with less room, so either measure counts as no addition.
            float oldTextW = std::max(1.0f, oldW - 2 * kSetRowPad - Set_ControlW(f) - 24);
            float oldH = 28 + Set_TextH(w.fLabel.get(), f.label, oldTextW) +
                         ((f.desc && *f.desc) ? Set_TextH(w.fHint.get(), f.desc, oldTextW) + 3 : 0);
            float extra = it.h - std::max({kSetRowMin, Set_RowTextH(w, f, oldW), oldH});
            it.h = std::max(kSetRowMin, Set_RowTextH(w, f, width)) + std::max(0.0f, extra);
        }
        y += it.h + (it.type == SetItem::Group ? 6 : kSetRowGap);
    };
    auto colX = [&](int c) { return w.contentX + c * (colW + kSetFlowGap); };
    for (auto& sec : secs) {
        if (sec.wide) {
            float y = *std::max_element(colY.begin(), colY.end());
            for (size_t i = sec.a; i < sec.b; i++) place(w.items[i], w.contentX, fullW, y);
            std::fill(colY.begin(), colY.end(), y);
        } else if (narrowCount == 1) {
            // One long group: its rows run down the columns in turn, balanced by height.
            float total = 0;
            for (size_t i = sec.a; i < sec.b; i++) total += w.items[i].h + kSetRowGap;
            float start = *std::max_element(colY.begin(), colY.end()), share = total / cols;
            std::fill(colY.begin(), colY.end(), start);
            int c = 0;
            for (size_t i = sec.a; i < sec.b; i++) {
                if (c < cols - 1 && colY[c] - start >= share && w.items[i].type != SetItem::Group) c++;
                place(w.items[i], colX(c), colW, colY[c]);
            }
        } else {
            int c = 0;
            for (int k = 1; k < cols; k++)
                if (colY[k] < colY[c] - 0.5f) c = k;
            for (size_t i = sec.a; i < sec.b; i++) place(w.items[i], colX(c), colW, colY[c]);
        }
    }
    float bottom = *std::max_element(colY.begin(), colY.end());
    w.contentH = bottom + Set_FootClear();
    w.scrollTarget = std::clamp(w.scrollTarget, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    w.scrollY = std::clamp(w.scrollY, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
}

static void Set_FitItems(SetWindow& w);

static std::wstring Set_LinkIconKey(const std::wstring& url, const std::wstring& icon);

static void Set_TidyAbout(SetWindow& w) {
    if (w.page != kSetAboutPage) return;
    bool kofi = false;
    std::vector<std::wstring> avatars;
    std::vector<SetItem> keep;
    float lift = 0;
    for (size_t i = 0; i < w.items.size(); i++) {
        SetItem it = w.items[i];
        it.y -= lift;
        if (it.type == SetItem::Support || it.type == SetItem::Link) {
            std::wstring key = it.type == SetItem::Support ? L"site:ko-fi.com" : Set_LinkIconKey(it.url, it.icon);
            if (key == L"site:ko-fi.com") {
                if (kofi) {
                    lift += it.h + kSetRowGap;
                    continue;
                }
                kofi = true;
            } else if (key.rfind(L"gh:", 0) == 0) {
                if (std::find(avatars.begin(), avatars.end(), key) != avatars.end()) it.icon = L"site:github.com";
                else avatars.push_back(key);
            }
        }
        keep.push_back(it);
    }
    for (size_t i = 0; i < keep.size();) {  // A heading with nothing under it goes too.
        bool empty = keep[i].type == SetItem::Group && (i + 1 == keep.size() || keep[i + 1].type == SetItem::Group);
        if (!empty) {
            i++;
            continue;
        }
        float gone = (i + 1 < keep.size() ? keep[i + 1].y : keep[i].y + keep[i].h + 6) - keep[i].y;
        keep.erase(keep.begin() + i);
        for (size_t k = i; k < keep.size(); k++) keep[k].y -= gone;
        lift += gone;
    }
    if (lift > 0) {
        w.items = std::move(keep);
        w.contentH -= lift;
    }
    Set_AddUpdateItems(w);
}

static void Set_Layout(SetWindow& w) {
    Set_BuildPage(w);
    Set_TidyAbout(w);
    Set_Reflow(w);
    Set_FitItems(w);
}

static const SetItem* Set_ItemOfField(const SetWindow& w, int field) {
    for (auto& it : w.items)
        if (it.type == SetItem::Row && it.field == field) return &it;
    return nullptr;
}

// The footer's status line: an explicit message, else the count of unsaved changes.
static std::wstring Set_FooterStatus(const SetWindow& w, UINT32* color) {
    std::wstring status = w.status;
    if (color)
        *color = w.statusError ? mocha::red
                               : (status == L"Saved" || status == L"Applied" ? mocha::green : mocha::subtext0);
    if (Set_AutoApplyOn(w) && !w.statusError && !w.saving && !w.resetArm) {
        if (w.applyAt) status = L"Applying...";
        else if (Set_ConfirmPending(w)) status = L"Press Apply to confirm";
        else if (status.empty()) status = L"Changes apply straight away";
        return status;
    }
    int changed = Set_ChangedCount(w);
    if (status.empty() && changed)
        status = changed == 1 ? L"1 change not saved" : std::to_wstring(changed) + L" changes not saved";
    return status;
}

constexpr float kSetFootW[3] = {172, 96, 100};  // Reset to suggested, Cancel, Save.

static float Set_FooterButtonsW() { return kSetFootW[0] + kSetFootW[1] + kSetFootW[2] + 2 * 8; }

// Width the status text gets inside the footer dock (0 when there is none).
static bool Set_FootShown(const SetWindow& w, int which) {
    if (!Set_AutoApplyOn(w)) return true;
    if (which == 1) return false;
    if (which == 2) return Set_ConfirmPending(w) > 0;
    return true;
}

static float Set_FootButtonsW(const SetWindow& w) {
    float x = 0;
    int n = 0;
    for (int i = 0; i < 3; i++) {
        if (!Set_FootShown(w, i)) continue;
        x += kSetFootW[i];
        n++;
    }
    return x + std::max(0, n - 1) * 8;
}

static float Set_FooterStatusW(const SetWindow& w) {
    std::wstring s = Set_FooterStatus(w, nullptr);
    if (s.empty()) return 0;
    float room = w.contentW - Set_FootButtonsW(w) - 2 * kSetFootPad - 30;
    return std::max(0.0f, std::min(Set_TextW(w.fStatusLine.get(), s) + 2, room));
}

// The pill that holds the status and the three buttons, sized to fit them, right-aligned to the page.
static D2D1_RECT_F Set_FooterDock(const SetWindow& w) {
    float sw = Set_FooterStatusW(w);
    float width = Set_FootButtonsW(w) + 2 * kSetFootPad + (sw > 0 ? sw + 30 : 0);
    float right = w.contentX + w.contentW, bottom = w.ch - kSetFootGap;
    return {right - width, bottom - kSetFootH, right, bottom};
}

static D2D1_RECT_F Set_FooterButton(const SetWindow& w, int which) {  // 0 reset, 1 cancel, 2 save
    if (!Set_FootShown(w, which)) return {};
    D2D1_RECT_F d = Set_FooterDock(w);
    float x = d.right - kSetFootPad, top = d.top + kSetFootPad;
    D2D1_RECT_F out{};
    for (int i = 2; i >= 0; i--) {
        if (!Set_FootShown(w, i)) continue;
        out = {x - kSetFootW[i], top, x, top + kSetFootBtnH};
        if (i == which) return out;
        x -= kSetFootW[i] + 8;
    }
    return out;
}

static D2D1_RECT_F Set_RailRect(const SetWindow& w, int page) {
    D2D1_RECT_F d = Set_RailDock(w);
    float y = d.top + kSetRailTop + kSetRailPitch * page + (page == kSetAboutPage ? kSetAboutGap : 0);
    return {d.left + 8, y, d.right - 8, y + kSetRailItem};
}

static D2D1_RECT_F Set_SupportButton(const SetWindow& w, const SetItem& it) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    return {r.right - kSetRowPad - 148, (r.top + r.bottom) / 2 - 18, r.right - kSetRowPad, (r.top + r.bottom) / 2 + 18};
}

static D2D1_RECT_F Set_ScrollThumb(const SetWindow& w) {
    float view = Set_ViewH(w), range = w.contentH - view;
    if (range <= 0) return {};
    float th = std::max(36.0f, view * view / w.contentH);
    float top = (w.scrollY / range) * (view - th - 8) + 4;
    return {w.cw - 18, top + 4, w.cw - 12, top + th - 4};
}

// ---- Painting ---------------------------------------------------------------

static D2D1_COLOR_F Set_A1(float a) { return D2DColorRef(RGB(137,180,250), a); }
static D2D1_COLOR_F Set_A2(float a) { return D2DColorRef(RGB(203,166,247), a); }

static float Set_Ease(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    return 1 - (1 - t) * (1 - t) * (1 - t);
}

struct SetPaint {
    SetWindow& w;
    ID2D1RenderTarget* rt;
    SetCom<ID2D1SolidColorBrush> sb;
    float fade = 1;
    SetPaint(SetWindow& win, ID2D1RenderTarget* target) : w(win), rt(target) {
        rt->CreateSolidColorBrush(D2DColor(0), sb.put());
    }
    ID2D1SolidColorBrush* B(UINT32 rgb, float a = 1) {
        sb->SetColor(D2DColor(rgb, a * fade));
        return sb.get();
    }
    // Blue to mauve, left to right across r.
    SetCom<ID2D1LinearGradientBrush> G(const D2D1_RECT_F& r, float a = 1) {
        SetCom<ID2D1LinearGradientBrush> out;
        D2D1_GRADIENT_STOP stops[2] = {{0, Set_A1(a * fade)}, {1, Set_A2(a * fade)}};
        SetCom<ID2D1GradientStopCollection> coll;
        if (SUCCEEDED(rt->CreateGradientStopCollection(stops, 2, coll.put())))
            rt->CreateLinearGradientBrush(
                D2D1::LinearGradientBrushProperties(D2D1::Point2F(r.left, (r.top + r.bottom) / 2),
                                                    D2D1::Point2F(std::max(r.right, r.left + 1), (r.top + r.bottom) / 2)),
                coll.get(), out.put());
        return out;
    }
    void Fill(const D2D1_RECT_F& r, UINT32 c, float a = 1) { rt->FillRectangle(r, B(c, a)); }
    void Round(const D2D1_RECT_F& r, float rad, UINT32 c, float a = 1) {
        rt->FillRoundedRectangle(D2D1::RoundedRect(r, rad, rad), B(c, a));
    }
    void Edge(const D2D1_RECT_F& r, float rad, UINT32 c, float a, float width = 1) {
        if (a <= 0.003f) return;
        float h = width / 2;
        rt->DrawRoundedRectangle(D2D1::RoundedRect({r.left + h, r.top + h, r.right - h, r.bottom - h}, rad - h, rad - h), B(c, a), width);
    }
    void GradFill(const D2D1_RECT_F& r, float rad, float a) {
        if (a <= 0.003f) return;
        if (auto g = G(r, a)) rt->FillRoundedRectangle(D2D1::RoundedRect(r, rad, rad), g.get());
    }
    void GradRing(const D2D1_RECT_F& r, float rad, float a, float width = 1.5f) {
        if (a <= 0.003f) return;
        D2D1_RECT_F in{r.left + width / 2, r.top + width / 2, r.right - width / 2, r.bottom - width / 2};
        if (auto g = G(r, a)) rt->DrawRoundedRectangle(D2D1::RoundedRect(in, rad, rad), g.get(), width);
    }
    void Text(IDWriteTextFormat* f, const std::wstring& s, const D2D1_RECT_F& r, UINT32 c, float a = 1) {
        if (!f || s.empty()) return;
        rt->DrawText(s.c_str(), (UINT32)s.size(), f, r, B(c, a), D2D1_DRAW_TEXT_OPTIONS_CLIP);
    }
    void Glyph(IDWriteTextFormat* f, WCHAR g, const D2D1_RECT_F& r, UINT32 c, float a = 1) {
        Text(f, std::wstring(1, g), r, c, a);
    }
};

static float Set_GlowOf(const SetWindow& w, int id) {
    auto it = w.glow.find(id);
    return it == w.glow.end() ? 0 : it->second;
}

// Ids that count as "pointer is here": the row (or rail item, button, link) and the control inside it.
static void Set_HoverIds(const SetHit& h, int ids[2]) {
    ids[0] = h.id;
    ids[1] = -1;
    if (h.kind == SetHit::Control || h.kind == SetHit::Slider || h.kind == SetHit::Clear || h.kind == SetHit::Chip)
        ids[1] = 6000 + h.a;
    if (h.kind == SetHit::Card) ids[1] = h.a >= 0 ? 1000 + h.a : 3000 + (-h.a - 1);  // Light the card too.
}

static bool Set_Valid(const SetWindow& w, int k) { return k >= 0 && k < (int)w.fields.size(); }

// Value boxes: a dark fill between mantle and surface0 (crust read as black), a resting
// overlay0 edge, and the blue to mauve ring on hover or while open.
constexpr UINT32 kSetBoxFill = 0x232434;
constexpr float kSetViewW = 76, kSetViewH = 32;
static void Set_DrawBox(SetPaint& p, SetWindow& w, int k, const D2D1_RECT_F& box, bool active) {
    const float rad = Set_Rad(box);
    p.Round(box, rad, kSetBoxFill);
    float g = std::max(Set_GlowOf(w, 6000 + k), active ? 1.0f : 0.0f);
    p.Edge(box, rad, mocha::surface1, 1 - g, 2);
    p.GradRing(box, rad, g, 2);
}

static auto& Set_Upd() {
    struct S {
        SRWLOCK lock = SRWLOCK_INIT;
        std::atomic<bool> busy{false};
        bool ran = false, failed = false;
        int others = 0;     // Other installed mods with a newer version in the list.
        std::wstring mine;  // This mod's newer version; empty when up to date.
        std::atomic<HWND> notify{nullptr};
        ULONGLONG spin0 = 0;
        HWND opened = nullptr;  // The window the automatic check last ran for.
        bool turning = false;   // The arrow turned on the last tick.
    };
    static S s;
    return s;
}

static DWORD Set_UpdGet(PCWSTR name, DWORD def, PCWSTR sub = nullptr) {
    std::wstring key = L"Software\\DavidHiFi\\Updates";
    if (sub) key += std::wstring(L"\\") + sub;
    DWORD v = def, cb = sizeof(v);
    if (RegGetValueW(HKEY_CURRENT_USER, key.c_str(), name, RRF_RT_REG_DWORD, nullptr, &v, &cb) != ERROR_SUCCESS) v = def;
    return v;
}

static void Set_UpdPut(PCWSTR name, DWORD v, PCWSTR sub = nullptr) {
    std::wstring key = L"Software\\DavidHiFi\\Updates";
    if (sub) key += std::wstring(L"\\") + sub;
    HKEY k = nullptr;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, key.c_str(), 0, nullptr, 0, KEY_SET_VALUE, nullptr, &k, nullptr) == ERROR_SUCCESS) {
        RegSetValueExW(k, name, 0, REG_DWORD, (const BYTE*)&v, sizeof(v));
        RegCloseKey(k);
    }
}

static ULONGLONG Set_UpdNowSec() {
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    return (((ULONGLONG)ft.dwHighDateTime << 32) | ft.dwLowDateTime) / 10000000ull;
}

static std::wstring Set_UpdSelfId() {
    std::wstring id = WH_MOD_ID;
    return id.find(L'@') == std::wstring::npos ? L"local@" + id : id;
}

static std::wstring Set_UpdInstalled(const std::wstring& id) {
    std::wstring key = L"SOFTWARE\\Windhawk\\Engine\\Mods\\" + id;
    WCHAR buf[64] = {};
    DWORD cb = sizeof(buf);
    if (RegGetValueW(HKEY_LOCAL_MACHINE, key.c_str(), L"Version", RRF_RT_REG_SZ | RRF_SUBKEY_WOW6464KEY, nullptr, buf, &cb) !=
        ERROR_SUCCESS)
        return {};
    return buf;
}

static bool Set_UpdHasWorkshop() {
    HKEY k = nullptr;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\local@seamless-workshop", 0,
                      KEY_READ | KEY_WOW64_64KEY, &k) != ERROR_SUCCESS)
        return false;
    RegCloseKey(k);
    return true;
}

static bool Set_UpdNewer(const std::wstring& a, const std::wstring& b) {
    size_t i = 0, j = 0;
    while (i < a.size() || j < b.size()) {
        unsigned long long x = 0, y = 0;
        for (int n = 0; i < a.size() && iswdigit(a[i]); i++, n++)
            if (n < 15) x = x * 10 + (a[i] - L'0');
        for (int n = 0; j < b.size() && iswdigit(b[j]); j++, n++)
            if (n < 15) y = y * 10 + (b[j] - L'0');
        if (x != y) return x > y;
        while (i < a.size() && !iswdigit(a[i])) i++;
        while (j < b.size() && !iswdigit(b[j])) j++;
    }
    return false;
}

static bool Set_UpdParse(const std::wstring& file, std::vector<std::pair<std::wstring, std::wstring>>& out) {
    HANDLE h = CreateFileW(file.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    LARGE_INTEGER size{};
    std::string s;
    if (GetFileSizeEx(h, &size) && size.QuadPart > 0 && size.QuadPart < (16 << 20)) {
        s.resize((size_t)size.QuadPart);
        DWORD got = 0;
        if (!ReadFile(h, s.data(), (DWORD)s.size(), &got, nullptr)) got = 0;
        s.resize(got);
    }
    CloseHandle(h);
    size_t m = s.find("\"mods\"");
    while (m != std::string::npos) {
        size_t c = s.find_first_not_of(" \t\r\n", m + 6);
        if (c != std::string::npos && s[c] == ':') {
            c = s.find_first_not_of(" \t\r\n", c + 1);
            if (c != std::string::npos && s[c] == '[') {
                m = c;
                break;
            }
        }
        m = s.find("\"mods\"", m + 6);
    }
    if (m == std::string::npos) return false;
    size_t end = m;
    bool str = false;
    for (int depth = 0; end < s.size(); end++) {
        char ch = s[end];
        if (str) {
            if (ch == '\\') end++;
            else if (ch == '"') str = false;
        } else if (ch == '"') {
            str = true;
        } else if (ch == '[' || ch == '{') {
            depth++;
        } else if ((ch == ']' || ch == '}') && --depth == 0) {
            break;
        }
    }
    auto value = [&](size_t from, size_t to, const char* key, size_t& at) -> std::string {
        std::string k = std::string("\"") + key + "\"";
        for (size_t p = s.find(k, from); p != std::string::npos && p < to; p = s.find(k, p + 1)) {
            if (p > 0 && s[p - 1] == '\\') continue;
            size_t c = s.find_first_not_of(" \t\r\n", p + k.size());
            if (c == std::string::npos || s[c] != ':') continue;
            size_t q = s.find_first_not_of(" \t\r\n", c + 1);
            if (q == std::string::npos || s[q] != '"') continue;
            size_t e = s.find('"', q + 1);
            if (e == std::string::npos || e > to) return {};
            at = p;
            return s.substr(q + 1, e - q - 1);
        }
        return {};
    };
    size_t pos = m;
    while (pos < end) {
        size_t at = 0;
        std::string id = value(pos, end, "id", at);
        if (id.empty()) break;
        size_t next = 0, after = at + 4;
        std::string nextId = value(after, end, "id", next);
        size_t stop = nextId.empty() ? end : next;
        size_t vat = 0;
        std::string ver = value(after, stop, "version", vat);
        if (!ver.empty() && id.size() < 120 && ver.size() < 40)
            out.push_back({std::wstring(id.begin(), id.end()), std::wstring(ver.begin(), ver.end())});
        pos = stop;
    }
    return !out.empty();
}

static DWORD WINAPI Set_UpdWorker(LPVOID arg) {
    const bool download = arg != nullptr;
    HMODULE self = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)(void*)&Set_UpdWorker, &self);
    auto& u = Set_Upd();
    WCHAR dir[MAX_PATH] = {};
    ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\DavidHiFi\\Updates", dir, MAX_PATH);
    std::wstring folder = dir, file = folder + L"\\feed.json";
    bool fetched = false;
    if (download) {
        HRESULT co = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
        CreateDirectoryW(folder.substr(0, folder.find_last_of(L'\\')).c_str(), nullptr);
        CreateDirectoryW(folder.c_str(), nullptr);
        if (HMODULE um = LoadLibraryExW(L"urlmon.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32)) {
            using Down_t = HRESULT(WINAPI*)(IUnknown*, LPCWSTR, LPCWSTR, DWORD, void*);
            if (auto down = (Down_t)(void*)GetProcAddress(um, "URLDownloadToFileW")) {
                WCHAR url[200];
                swprintf_s(url, L"https://raw.githubusercontent.com/DavidHiFi/seamless-workshop/main/feed.json?t=%llu",
                           Set_UpdNowSec());
                std::wstring part = file + L".part";
                std::vector<std::pair<std::wstring, std::wstring>> probe;
                if (SUCCEEDED(down(nullptr, url, part.c_str(), 0, nullptr)) && Set_UpdParse(part, probe))
                    fetched = MoveFileExW(part.c_str(), file.c_str(), MOVEFILE_REPLACE_EXISTING) != 0;
                DeleteFileW(part.c_str());
            }
            FreeLibrary(um);
        }
        if (SUCCEEDED(co)) CoUninitialize();
        if (fetched) {
            ULONGLONG now = Set_UpdNowSec();
            HKEY k = nullptr;
            if (RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Updates", 0, nullptr, 0, KEY_SET_VALUE, nullptr, &k,
                                nullptr) == ERROR_SUCCESS) {
                RegSetValueExW(k, L"LastCheck", 0, REG_QWORD, (const BYTE*)&now, sizeof(now));
                RegCloseKey(k);
            }
        }
    }
    std::vector<std::pair<std::wstring, std::wstring>> list;
    bool ok = Set_UpdParse(file, list) && (!download || fetched);
    std::wstring self_id = Set_UpdSelfId(), mine;
    int others = 0;
    for (auto& [id, ver] : list) {
#ifdef WH_MOD_VERSION
        std::wstring have = id == self_id ? std::wstring(WH_MOD_VERSION) : Set_UpdInstalled(id);
#else
        std::wstring have = Set_UpdInstalled(id);
#endif
        if (have.empty() || !Set_UpdNewer(ver, have)) continue;
        if (id == self_id) mine = ver;
        else others++;
    }
    AcquireSRWLockExclusive(&u.lock);
    if (ok || download) {
        u.ran = ok || u.ran;
        u.failed = !ok;
        if (ok) {
            u.mine = mine;
            u.others = others;
        }
    }
    ReleaseSRWLockExclusive(&u.lock);
    u.busy = false;
    if (HWND n = u.notify.load()) InvalidateRect(n, nullptr, FALSE);
    if (self) FreeLibraryAndExitThread(self, 0);
    return 0;
}

static void Set_UpdRun(bool download) {
    auto& u = Set_Upd();
    if (u.busy.exchange(true)) return;
    if (download) u.spin0 = GetTickCount64();
    HMODULE self = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS, (LPCWSTR)(void*)&Set_UpdWorker, &self);
    HANDLE t = CreateThread(nullptr, 0, Set_UpdWorker, download ? (LPVOID)1 : nullptr, 0, nullptr);
    if (t) {
        CloseHandle(t);
        return;
    }
    if (self) FreeLibrary(self);
    u.busy = false;
}

static void Set_UpdCheckNow(SetWindow& w) {
    Set_Upd().notify = w.hwnd;
    Set_UpdRun(true);
    Set_Invalidate(w);
}

static bool Set_UpdSpinning() {
    auto& u = Set_Upd();
    return u.spin0 && (u.busy || GetTickCount64() - u.spin0 < 900);
}

static std::wstring Set_UpdStatus() {
    auto& u = Set_Upd();
    if (Set_UpdSpinning()) return L"Checking for updates...";
    AcquireSRWLockShared(&u.lock);
    std::wstring s;
    if (!u.mine.empty()) s = L"Update ready: " + u.mine;
    else if (u.failed && !u.ran) s = L"Couldn't check. Try again later";
    else if (!u.ran) s = L"Check for updates";
    else if (u.others == 1) s = L"Up to date. 1 other mod can update";
    else if (u.others > 1) s = L"Up to date. " + std::to_wstring(u.others) + L" other mods can update";
    else s = u.failed ? L"Couldn't check. Try again later" : L"Up to date";
    ReleaseSRWLockShared(&u.lock);
    return s;
}

static bool Set_UpdReady() {
    auto& u = Set_Upd();
    AcquireSRWLockShared(&u.lock);
    bool r = !u.mine.empty();
    ReleaseSRWLockShared(&u.lock);
    return r;
}

static int Set_UpdField(const SetField& f) {
    if (Set_KeyEnds(f.key, L"UpdateAuto")) return 0;
    if (Set_KeyEnds(f.key, L"UpdateEvery")) return 1;
    if (Set_KeyEnds(f.key, L"UpdateInstall")) return 2;
    return -1;
}

static DWORD Set_UpdFieldReg(int kind) {
    if (kind == 0) return Set_UpdGet(L"Auto", 1) ? 1 : 0;
    if (kind == 1) return std::min<DWORD>(Set_UpdGet(L"Every", 1), 2);
    return Set_UpdGet(Set_UpdSelfId().c_str(), 0, L"Install") ? 1 : 0;
}

static void Set_AddUpdateFields(SetWindow& w) {
    for (const auto& f : w.fields)
        if (Set_UpdField(f) >= 0) return;
    SetField f{};
    f.page = -1;  // Set_TidyAbout places them on About, under Updates.
    f.group = L"Updates";
    f.kind = SetField::Check;
    f.key = L"settingsUpdateAuto";
    f.label = L"Check for updates by itself";
    f.desc = L"Looks for new versions of every Seamless mod you have.";
    f.def = L"1";
    w.fields.push_back(f);
    f.kind = SetField::Choice;
    f.key = L"settingsUpdateEvery";
    f.label = L"How often to check";
    f.desc = L"";
    f.def = L"1";
    f.options = {{L"0", L"Every time settings open"}, {L"1", L"Once a day"}, {L"2", L"Once a week"}};
    w.fields.push_back(f);
    if (Set_UpdHasWorkshop()) {
        f.kind = SetField::Check;
        f.key = L"settingsUpdateInstall";
        f.label = L"Install updates by itself";
        f.desc = L"Seamless Workshop installs a new version of this mod as soon as it finds one.";
        f.def = L"0";
        f.options.clear();
        w.fields.push_back(f);
    }
}

static void Set_UpdStep(SetWindow& w) {
    auto& u = Set_Upd();
    if (!w.hwnd || w.render) return;
    u.notify = w.hwnd;
    for (size_t i = 0; i < w.fields.size(); i++) {
        SetField& f = w.fields[i];
        int kind = Set_UpdField(f);
        if (kind < 0) continue;
        if (f.cur != f.value && !f.value.empty()) {  // Changed in the window: store it.
            DWORD v = (DWORD)_wtoi(f.cur.c_str());
            if (kind == 0) Set_UpdPut(L"Auto", v ? 1 : 0);
            else if (kind == 1) Set_UpdPut(L"Every", std::min<DWORD>(v, 2));
            else Set_UpdPut(Set_UpdSelfId().c_str(), v ? 1 : 0, L"Install");
            f.value = f.cur;
            continue;
        }
        std::wstring reg = std::to_wstring(Set_UpdFieldReg(kind));
        if (f.value != reg) {  // Fresh from Windhawk (which reads 0) or changed by another mod.
            f.value = f.cur = reg;
            if (f.kind == SetField::Check) w.knob[(int)i] = reg == L"1" ? 1.0f : 0.0f;
            Set_Invalidate(w);
        }
    }
    if (u.opened != w.hwnd) {
        u.opened = w.hwnd;
        bool due = false;
        if (Set_UpdGet(L"Auto", 1)) {
            ULONGLONG last = 0;
            DWORD cb = sizeof(last);
            if (RegGetValueW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Updates", L"LastCheck", RRF_RT_REG_QWORD, nullptr, &last,
                             &cb) != ERROR_SUCCESS)
                last = 0;
            DWORD every = std::min<DWORD>(Set_UpdGet(L"Every", 1), 2);
            ULONGLONG gap = every == 0 ? 0 : every == 1 ? 86400ull : 7 * 86400ull, now = Set_UpdNowSec();
            due = every == 0 || last == 0 || now < last || now - last >= gap;
        }
        Set_UpdRun(due);
    }
    bool spin = Set_UpdSpinning();
    if (spin || u.turning) Set_Invalidate(w);  // One more frame after it stops, to show the answer.
    u.turning = spin;
}

static void Set_DrawUpdArrow(SetPaint& p, D2D1_POINT_2F c, float r, float turn, UINT32 col) {
    SetCom<ID2D1Factory> fac;
    p.rt->GetFactory(fac.put());
    if (!fac) return;
    SetCom<ID2D1PathGeometry> geo;
    SetCom<ID2D1StrokeStyle> round;
    D2D1_STROKE_STYLE_PROPERTIES sp = D2D1::StrokeStyleProperties(D2D1_CAP_STYLE_ROUND, D2D1_CAP_STYLE_ROUND,
                                                                  D2D1_CAP_STYLE_ROUND, D2D1_LINE_JOIN_ROUND);
    fac->CreateStrokeStyle(sp, nullptr, 0, round.put());
    if (FAILED(fac->CreatePathGeometry(geo.put()))) return;
    const float a0 = -0.87f, a1 = 4.19f;  // About 290 degrees, the gap at the top.
    D2D1_POINT_2F s{c.x + r * cosf(a0), c.y + r * sinf(a0)}, e{c.x + r * cosf(a1), c.y + r * sinf(a1)};
    SetCom<ID2D1GeometrySink> sink;
    if (FAILED(geo->Open(sink.put()))) return;
    sink->BeginFigure(s, D2D1_FIGURE_BEGIN_HOLLOW);
    sink->AddArc(D2D1::ArcSegment(e, D2D1::SizeF(r, r), 0, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_LARGE));
    sink->EndFigure(D2D1_FIGURE_END_OPEN);
    // The head, pointing on round the circle.
    float tx = -sinf(a1), ty = cosf(a1), nx = cosf(a1), ny = sinf(a1);
    D2D1_POINT_2F tip{e.x + tx * 2.0f, e.y + ty * 2.0f};
    sink->BeginFigure({tip.x - tx * 4.5f + nx * 3.5f, tip.y - ty * 4.5f + ny * 3.5f}, D2D1_FIGURE_BEGIN_HOLLOW);
    sink->AddLine(tip);
    sink->AddLine({tip.x - tx * 4.5f - nx * 3.5f, tip.y - ty * 4.5f - ny * 3.5f});
    sink->EndFigure(D2D1_FIGURE_END_OPEN);
    sink->Close();
    D2D1_MATRIX_3X2_F old;
    p.rt->GetTransform(&old);
    p.rt->SetTransform(D2D1::Matrix3x2F::Rotation(turn, c) * old);
    p.rt->DrawGeometry(geo.get(), p.B(col), 2.0f, round.get());
    p.rt->SetTransform(old);
}

static void Set_DrawUpdate(SetPaint& p, SetWindow& w, float textA) {
    D2D1_RECT_F d = Set_RailDock(w), b = Set_UpdRect(w);
    float hov = Set_GlowOf(w, 46);
    const float rad = Set_Rad(b);
    p.Round(b, rad, kSetBoxFill);
    p.Edge(b, rad, mocha::surface1, 1 - hov);
    p.GradRing(b, rad, hov);
    bool spin = Set_UpdSpinning(), ready = Set_UpdReady();
    float turn = spin ? (float)((GetTickCount64() - Set_Upd().spin0) % 900) * 0.4f : 0.0f;
    Set_DrawUpdArrow(p, {(b.left + b.right) / 2, (b.top + b.bottom) / 2}, 7.0f, turn,
                     ready ? mocha::blue : hov > 0.5f ? mocha::text : mocha::subtext1);
    if (textA <= 0.003f) return;
    const float tx = b.right + 10, right = d.left + w.railW - 12;
#ifdef WH_MOD_VERSION
    p.Text(w.fSmall.get(), std::wstring(L"Version ") + WH_MOD_VERSION, {tx, b.top - 1, right, b.top + 17}, mocha::subtext1, textA);
#endif
    p.Text(w.fSmall.get(), Set_UpdStatus(), {tx, b.top + 17, right, b.bottom + 1}, ready ? mocha::blue : mocha::overlay1, textA);
}

static D2D1_RECT_F Set_UpdRect(const SetWindow& w) {
    D2D1_RECT_F d = Set_RailDock(w);
    return {d.left + 12, d.bottom - 50, d.left + 48, d.bottom - 14};
}

static void Set_AddUpdateItems(SetWindow& w) {
    if (w.page != kSetAboutPage) return;
    float y = 0;
    for (const auto& it : w.items) y = std::max(y, it.y + it.h + kSetRowGap);
    const float start = y;
    bool head = false;
    for (size_t k = 0; k < w.fields.size(); k++) {
        const SetField& f = w.fields[k];
        if (Set_UpdField(f) < 0) continue;
        if (!head) {
            SetItem g;
            g.type = SetItem::Group;
            g.text = L"Updates";
            g.y = y + 14;
            g.h = 22;
            y = g.y + g.h + 6;
            w.items.push_back(g);
            head = true;
        }
        SetItem it;
        it.type = SetItem::Row;
        it.field = (int)k;
        it.y = y;
        it.h = std::max(kSetRowMin, Set_RowTextH(w, f, w.contentW));
        y += it.h + kSetRowGap;
        w.items.push_back(it);
    }
    if (!head) return;
    SetItem l;
    l.type = SetItem::Link;
    l.y = y;
    l.h = 56;
    l.text = L"Check for updates now";
    l.sub = Set_UpdStatus();
    l.url = L"upd:check";
    l.icon = L"none";
    y += l.h + kSetRowGap;
    w.items.push_back(l);
    w.contentH += y - start;
}

static float Set_CaretAlpha(const SetWindow& w) {
    if (!Set_Anim(w)) return 1;
    float t = std::fmod((float)(GetTickCount64() - w.editTick), kSetCaretBlink) / kSetCaretBlink;
    auto ease = [](float x) { return x * x * (3 - 2 * x); };
    if (t < 0.18f) return 1;
    if (t < 0.50f) return 1 - ease((t - 0.18f) / 0.32f);
    if (t < 0.68f) return 0;
    return ease((t - 0.68f) / 0.32f);
}

static D2D1_RECT_F Set_EditArea(const SetField& f, const D2D1_RECT_F& box) {
    float left = box.left + (f.kind == SetField::Color ? 25 : f.kind == SetField::Number ? 4 : 7);
    return {left, box.top, box.right - (f.kind == SetField::Number ? 4 : 5), box.bottom};
}

static SetCom<IDWriteTextLayout> Set_EditLayout(const std::wstring& s, IDWriteTextFormat* fmt, float h) {
    SetCom<IDWriteTextLayout> lay;
    if (!g_setDw || !fmt) return lay;
    if (FAILED(g_setDw->CreateTextLayout(s.c_str(), (UINT32)s.size(), fmt, 8192, h, lay.put()))) return lay;
    lay->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
    lay->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
    lay->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    return lay;
}

static float Set_EditOriginX(SetWindow& w, const D2D1_RECT_F& area, IDWriteTextLayout* lay, bool center) {
    DWRITE_TEXT_METRICS m{};
    lay->GetMetrics(&m);
    const float lead = kSetCaretW + kSetCaretGap, room = area.right - area.left - 2 * lead;
    const float textW = m.widthIncludingTrailingWhitespace;
    if (textW <= room) {
        w.editScroll = 0;
        return area.left + lead + (center ? (room - textW) / 2 : 0);
    }
    float cx = 0, cy = 0;
    DWRITE_HIT_TEST_METRICS hm{};
    lay->HitTestTextPosition(w.editCaret, FALSE, &cx, &cy, &hm);
    if (cx - w.editScroll > room) w.editScroll = cx - room;
    if (cx - w.editScroll < 0) w.editScroll = cx;
    w.editScroll = std::clamp(w.editScroll, 0.0f, textW - room);
    return area.left + lead - w.editScroll;
}

static void Set_DrawEditText(SetPaint& p, SetWindow& w, const D2D1_RECT_F& area, IDWriteTextFormat* fmt, bool center) {
    if (!w.edit) return;
    std::wstring s = Set_WindowText(w.edit);
    const float h = area.bottom - area.top;
    SetCom<IDWriteTextLayout> lay = Set_EditLayout(s, fmt, h);
    if (!lay) return;
    w.editCaret = std::min<DWORD>(w.editCaret, (DWORD)s.size());
    float x0 = Set_EditOriginX(w, area, lay.get(), center);
    p.rt->PushAxisAlignedClip(area, D2D1_ANTIALIAS_MODE_ALIASED);
    DWORD a = std::min<DWORD>(w.editSelA, (DWORD)s.size()), b = std::min<DWORD>(w.editSelB, (DWORD)s.size());
    if (b > a) {
        UINT32 n = 0;
        lay->HitTestTextRange(a, b - a, 0, 0, nullptr, 0, &n);
        std::vector<DWRITE_HIT_TEST_METRICS> hm(std::max<UINT32>(n, 1));
        if (SUCCEEDED(lay->HitTestTextRange(a, b - a, 0, 0, hm.data(), (UINT32)hm.size(), &n)))
            for (UINT32 i = 0; i < n; i++) {
                float mid = (area.top + area.bottom) / 2;
                D2D1_RECT_F r{x0 + hm[i].left, mid - 10, x0 + hm[i].left + hm[i].width, mid + 10};
                p.Round(r, 3, mocha::blue, 0.32f);
            }
    }
    p.rt->DrawTextLayout({x0, area.top}, lay.get(), p.B(mocha::text), D2D1_DRAW_TEXT_OPTIONS_CLIP);
    float ca = GetFocus() == w.edit || w.render ? Set_CaretAlpha(w) : 0;
    w.caretA = ca;
    if (ca > 0.01f) {
        float cx = 0, cy = 0;
        DWRITE_HIT_TEST_METRICS hm{};
        lay->HitTestTextPosition(w.editCaret, FALSE, &cx, &cy, &hm);
        float x = x0 + cx - kSetCaretW / 2;
        if (w.editCaret == 0) x = x0 - kSetCaretGap - kSetCaretW;  // The gap before the first letter.
        else if (w.editCaret >= s.size()) x = x0 + cx + kSetCaretGap;  // And after the last.
        float mid = (area.top + area.bottom) / 2, ch = std::min(h - 4, 13 * 1.3f);
        D2D1_RECT_F bar{x, mid - ch / 2, x + kSetCaretW, mid + ch / 2};
        SetCom<ID2D1GradientStopCollection> stops;
        D2D1_GRADIENT_STOP gs[2] = {{0, D2DColor(mocha::blue, ca * p.fade)}, {1, D2DColor(mocha::mauve, ca * p.fade)}};
        SetCom<ID2D1LinearGradientBrush> gb;
        if (SUCCEEDED(p.rt->CreateGradientStopCollection(gs, 2, stops.put())) &&
            SUCCEEDED(p.rt->CreateLinearGradientBrush({{x, bar.top}, {x, bar.bottom}}, stops.get(), gb.put())))
            p.rt->FillRoundedRectangle(D2D1::RoundedRect(bar, kSetCaretW / 2, kSetCaretW / 2), gb.get());
        else
            p.Round(bar, kSetCaretW / 2, mocha::blue, ca);
    }
    p.rt->PopAxisAlignedClip();
}

static DWORD Set_EditPosAt(SetWindow& w, float x) {
    if (w.editing < 0 || !w.edit) return 0;
    const SetItem* it = Set_ItemOfField(w, w.editing);
    if (!it) return 0;
    const SetField& f = w.fields[w.editing];
    D2D1_RECT_F area = Set_EditArea(f, Set_Parts(f, Set_RowRect(w, *it)).box);
    std::wstring s = Set_WindowText(w.edit);
    IDWriteTextFormat* fmt = f.kind == SetField::Number ? w.fValueC.get() : w.fValue.get();
    SetCom<IDWriteTextLayout> lay = Set_EditLayout(s, fmt, area.bottom - area.top);
    if (!lay) return 0;
    float x0 = Set_EditOriginX(w, area, lay.get(), f.kind == SetField::Number);
    BOOL trailing = FALSE, inside = FALSE;
    DWRITE_HIT_TEST_METRICS hm{};
    lay->HitTestPoint(x - x0, (area.bottom - area.top) / 2, &trailing, &inside, &hm);
    return std::min<DWORD>(hm.textPosition + (trailing ? hm.length : 0), (DWORD)s.size());
}

static void Set_EditSelect(SetWindow& w, DWORD anchor, DWORD caret) {
    if (!w.edit) return;
    SendMessageW(w.edit, EM_SETSEL, anchor, caret);
    w.editCaret = caret;
    w.editSelA = std::min(anchor, caret);
    w.editSelB = std::max(anchor, caret);
    w.editTick = GetTickCount64();
    Set_Invalidate(w);
}

static void Set_DrawRow(SetPaint& p, SetWindow& w, const SetItem& it) {
    if (Hub_DrawRow(p, w, it)) return;
    const SetField& f = w.fields[it.field];
    int k = it.field;
    D2D1_RECT_F row = Set_RowRect(w, it);
    p.Round(row, kSetRadius, mocha::base);
    p.Round(row, kSetRadius, mocha::surface0, 0.32f);
    float hov = Set_GlowOf(w, 1000 + k);
    p.Edge(row, kSetRadius, mocha::surface1, 1 - hov, 2);
    p.GradFill(row, kSetRadius, 0.13f * hov);
    p.GradRing(row, kSetRadius, hov, 2);
    if (w.kbd && w.focus == k) p.GradRing(row, kSetRadius, 1.0f, 2);
    if (!w.render && !f.hub && !Set_IsDefault(f)) {  // This window's own setting, changed from the suggested value.
        float mid = (row.top + row.bottom) / 2;
        p.Round({row.left + 5, mid - 3, row.left + 11, mid + 3}, 3, mocha::blue, 0.9f);
    }

    // The words keep their own lane left of the control and never leave the card (2.7.15).
    float textW = Set_TextLaneW(f, row.right - row.left);
    float lh = std::ceil(Set_TextH(w.fLabel.get(), f.label, textW));
    float dh = (f.desc && *f.desc) ? std::ceil(Set_TextH(w.fHint.get(), f.desc, textW)) + 3 : 0;
    float top = std::max(row.top + 8.0f, row.top + (it.h - lh - dh) / 2), maxY = row.bottom - 6.0f;
    p.Text(w.fLabel.get(), f.label, {row.left + kSetRowPad, top, row.left + kSetRowPad + textW, std::min(maxY, top + lh + 2)},
           mocha::text);
    if (f.desc && *f.desc && top + lh + 3 < maxY)
        p.Text(w.fHint.get(), f.desc, {row.left + kSetRowPad, top + lh + 3, row.left + kSetRowPad + textW, std::min(maxY, top + lh + dh + 3)},
               mocha::subtext0);

    SetParts pt = Set_Parts(f, row);
    const D2D1_RECT_F& b = pt.box;
    switch (f.kind) {
        case SetField::Check: {
            bool on = f.cur == L"1";
            float kn = w.knob.count(k) ? w.knob.at(k) : (on ? 1.0f : 0.0f);
            D2D1_RECT_F tr = pt.box;
            p.Round(tr, 11, mocha::surface1);
            p.GradFill(tr, 11, kn);
            float cx = tr.left + 11 + kn * 18, cy = (tr.top + tr.bottom) / 2;
            p.rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), 8, 8), p.B(on ? mocha::crust : mocha::text));
            if (f.hub == 1) p.Glyph(w.fIconS.get(), 0xE76C, {tr.left - 32, row.top, tr.left - 8, row.bottom}, mocha::overlay1);
            break;
        }
        case SetField::Choice: {
            Set_DrawBox(p, w, k, b, w.openSel == k);
            p.Text(w.fValue.get(), Set_ChoiceLabel(f), {b.left + 12, b.top, b.right - 30, b.bottom}, mocha::text);
            p.Glyph(w.fIconS.get(), 0xE70D, {b.right - 30, b.top, b.right - 6, b.bottom}, mocha::subtext0);
            break;
        }
        case SetField::Number: {
            bool ed = w.editing == k;
            Set_DrawBox(p, w, k, b, ed);
            if (ed) Set_DrawEditText(p, w, Set_EditArea(f, b), w.fValueC.get(), true);
            else p.Text(w.fValueC.get(), Set_FieldValue(f), b, mocha::text);
            if (pt.slider) {
                float v = (float)(_wtoi(Set_FieldValue(f).c_str()) - f.min) / (float)std::max(1, f.max - f.min);
                D2D1_RECT_F tr = pt.track;
                p.Round(tr, 2, mocha::surface1);
                D2D1_RECT_F fillR{tr.left, tr.top, tr.left + (tr.right - tr.left) * v, tr.bottom};
                p.GradFill(fillR, 2, 1);
                float cx = tr.left + (tr.right - tr.left) * v, cy = (tr.top + tr.bottom) / 2;
                float kg = std::max(Set_GlowOf(w, 6000 + k), w.dragSlider == k ? 1.0f : 0.0f);
                p.rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), 8 + kg, 8 + kg), p.B(mocha::text));
                p.rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), 5, 5), p.B(mocha::crust));
            }
            break;
        }
        case SetField::Text: {
            bool ed = w.editing == k;
            Set_DrawBox(p, w, k, b, ed);
            if (ed) Set_DrawEditText(p, w, Set_EditArea(f, b), w.fValue.get(), false);
            else p.Text(w.fValue.get(), f.cur, {b.left + 12, b.top, b.right - 10, b.bottom}, mocha::text);
            break;
        }
        case SetField::Hotkey: {
            bool rec = w.recording == k;
            Set_DrawBox(p, w, k, b, rec);
            if (rec) {
                p.Text(w.fValue.get(), L"Press keys...", {b.left + 12, b.top, b.right - 10, b.bottom}, mocha::blue);
            } else if (f.cur.empty()) {
                p.Text(w.fValue.get(), L"Not set", {b.left + 12, b.top, b.right - 10, b.bottom}, mocha::overlay0);
            } else {
                float tw = std::min(Set_TextW(w.fValue.get(), f.cur) + 16, b.right - b.left - 40);
                D2D1_RECT_F cap{b.left + 6, (b.top + b.bottom) / 2 - 12, b.left + 6 + tw, (b.top + b.bottom) / 2 + 12};
                p.Round(cap, 6, mocha::surface0);
                p.Text(w.fValueC.get(), f.cur, cap, mocha::text);
                float cg = Set_GlowOf(w, 7000 + k);
                p.Glyph(w.fIconS.get(), 0xE711, pt.clear, cg > 0.5f ? mocha::red : mocha::overlay1);
            }
            break;
        }
        case SetField::Color: {
            bool ed = w.editing == k;
            Set_DrawBox(p, w, k, b, ed);
            UINT32 rgb = 0;
            bool okColor = Set_ParseHex(f.cur, rgb);
            if (okColor) {
                p.rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(b.left + 17, (b.top + b.bottom) / 2), 6, 6), p.B(rgb));
            }
            if (ed) Set_DrawEditText(p, w, Set_EditArea(f, b), w.fValue.get(), false);
            else p.Text(w.fValue.get(), f.cur, {b.left + 30, b.top, b.right - 6, b.bottom}, okColor ? mocha::text : mocha::red);
            for (int i = 0; i < kSetChipCount; i++) {
                const D2D1_RECT_F& c = pt.chip[i];
                if (c.right <= c.left) continue;  // No room for this chip in a narrow row.
                bool sel = okColor && (rgb & 0xFFFFFF) == kSetChips[i];
                bool hot = w.hover.kind == SetHit::Chip && w.hover.a == k && w.hover.b == i;
                p.Round(c, 6, kSetChips[i]);
                if (hot) {  // The chip under the pointer lifts its edge; a chosen one keeps the gradient ring.
                    D2D1_RECT_F ring{c.left - 2, c.top - 2, c.right + 2, c.bottom + 2};
                    p.Edge(ring, 8, mocha::text, 0.9f, 1.5f);
                }
                if (sel) {
                    D2D1_RECT_F ring{c.left - 3, c.top - 3, c.right + 3, c.bottom + 3};
                    p.GradRing(ring, 8, 1, 2);
                }
            }
            break;
        }
    }
}

static void Set_DrawGroup(SetPaint& p, SetWindow& w, const SetItem& it) {
    std::wstring up = it.text;
    CharUpperBuffW(up.data(), (DWORD)up.size());
    D2D1_RECT_F g = Set_RowRect(w, it);
    p.Text(w.fSection.get(), up, {g.left + 4, g.top, g.right, g.bottom}, mocha::overlay2);
}

// The resting card every row uses: base, a light lift and the 2px surface1 edge that hands
// over to the 2px hover ring.
static void Set_DrawCard(SetPaint& p, const D2D1_RECT_F& row, float hov) {
    p.Round(row, kSetRadius, mocha::base);
    p.Round(row, kSetRadius, mocha::surface0, 0.32f);
    p.Edge(row, kSetRadius, mocha::surface1, 1 - hov, 2);
}

static std::wstring Set_LinkIconKey(const std::wstring& url, const std::wstring& icon) {
    if (!icon.empty()) return icon;
    size_t s = url.find(L"://");
    if (s == std::wstring::npos) return L"";
    std::wstring u = url.substr(s + 3);
    size_t slash = u.find_first_of(L"/?#");
    std::wstring host = u.substr(0, slash), path = slash == std::wstring::npos ? L"" : u.substr(slash + 1);
    if (!host.empty()) CharLowerBuffW(host.data(), (DWORD)host.size());
    if (host.rfind(L"www.", 0) == 0) host = host.substr(4);
    if (host == L"github.com") {
        std::wstring owner = path.substr(0, path.find_first_of(L"/?#"));
        if (!owner.empty()) return L"gh:" + owner;
    }
    return host.empty() ? L"" : L"site:" + host;
}

static std::wstring Set_LinkIconUrl(const std::wstring& key) {
    if (key.rfind(L"gh:", 0) == 0) return L"https://github.com/" + key.substr(3) + L".png?size=64";
    if (key.rfind(L"site:", 0) == 0) return L"https://www.google.com/s2/favicons?domain=" + key.substr(5) + L"&sz=64";
    if (key.rfind(L"https://", 0) == 0) return key;
    return L"";
}

static std::wstring Set_LinkIconPath(const std::wstring& key) {
    WCHAR base[MAX_PATH];
    DWORD n = GetEnvironmentVariableW(L"LOCALAPPDATA", base, MAX_PATH);
    if (!n || n >= MAX_PATH) return L"";
    std::wstring name;
    for (WCHAR c : key) name += (IsCharAlphaNumericW(c) || c == L'-' || c == L'.') ? c : L'_';
    if (name.size() > 80) name = L"url_" + std::to_wstring(std::hash<std::wstring>{}(key));
    return std::wstring(base) + L"\\DavidHiFi\\LinkIcons\\" + name + L".png";
}

static bool Set_FileAge(const std::wstring& path, ULONGLONG& ageMs) {
    WIN32_FILE_ATTRIBUTE_DATA a;
    if (!GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &a)) return false;
    FILETIME now;
    GetSystemTimeAsFileTime(&now);
    ULARGE_INTEGER t, c;
    t.LowPart = a.ftLastWriteTime.dwLowDateTime;
    t.HighPart = a.ftLastWriteTime.dwHighDateTime;
    c.LowPart = now.dwLowDateTime;
    c.HighPart = now.dwHighDateTime;
    ageMs = c.QuadPart > t.QuadPart ? (c.QuadPart - t.QuadPart) / 10000 : 0;
    return true;
}

static DWORD WINAPI Set_LinkIconFetch(LPVOID arg) {
    auto* job = (std::pair<std::pair<std::wstring, std::wstring>, HWND>*)arg;
    std::wstring url = job->first.first, path = job->first.second;
    HWND hwnd = job->second;
    delete job;
    HMODULE self = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)(void*)&Set_LinkIconFetch, &self);
    HRESULT co = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    size_t cut = path.find_last_of(L'\\');
    CreateDirectoryW(path.substr(0, path.find_last_of(L'\\', cut - 1)).c_str(), nullptr);
    CreateDirectoryW(path.substr(0, cut).c_str(), nullptr);
    bool ok = false;
    if (HMODULE um = LoadLibraryExW(L"urlmon.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32)) {
        using Down_t = HRESULT(WINAPI*)(IUnknown*, LPCWSTR, LPCWSTR, DWORD, void*);
        if (auto down = (Down_t)(void*)GetProcAddress(um, "URLDownloadToFileW")) {
            std::wstring part = path + L".part";
            if (SUCCEEDED(down(nullptr, url.c_str(), part.c_str(), 0, nullptr))) {
                WIN32_FILE_ATTRIBUTE_DATA a;
                if (GetFileAttributesExW(part.c_str(), GetFileExInfoStandard, &a) && !a.nFileSizeHigh &&
                    a.nFileSizeLow > 64 && a.nFileSizeLow < (1u << 20))
                    ok = MoveFileExW(part.c_str(), path.c_str(), MOVEFILE_REPLACE_EXISTING) != 0;
            }
            DeleteFileW(part.c_str());
        }
        FreeLibrary(um);
    }
    std::wstring fail = path + L".fail";
    if (ok) {
        DeleteFileW(fail.c_str());
    } else {
        HANDLE h = CreateFileW(fail.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (h != INVALID_HANDLE_VALUE) CloseHandle(h);
    }
    if (SUCCEEDED(co)) CoUninitialize();
    if (ok && IsWindow(hwnd)) InvalidateRect(hwnd, nullptr, FALSE);
    if (self) FreeLibraryAndExitThread(self, 0);
    return 0;
}

static ID2D1Bitmap* Set_LinkIcon(SetWindow& w, ID2D1RenderTarget* rt, const std::wstring& key) {
    if (key.empty() || key == L"none" || !g_setWic) return nullptr;
    ID2D1RenderTarget* owner = w.rt ? (ID2D1RenderTarget*)w.rt.get() : rt;
    if (w.linkIconsRt != (void*)owner) {
        w.linkIcons.clear();
        w.linkIconsRt = owner;
    }
    auto found = w.linkIcons.find(key);
    if (found != w.linkIcons.end()) return found->second.get();
    std::wstring path = Set_LinkIconPath(key), url = Set_LinkIconUrl(key);
    if (path.empty()) return nullptr;
    ULONGLONG age = 0, failAge = 0;
    bool have = Set_FileAge(path, age);
    bool failed = Set_FileAge(path + L".fail", failAge) && failAge < 24ull * 3600 * 1000;
    static std::map<std::wstring, bool> asked;  // One fetch per icon per session.
    if ((!have || age > 30ull * 24 * 3600 * 1000) && !failed && !url.empty() && !asked[key] && !w.render) {
        asked[key] = true;
        HMODULE self = nullptr;
        if (GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS, (LPCWSTR)(void*)&Set_LinkIconFetch, &self)) {
            auto* job = new std::pair<std::pair<std::wstring, std::wstring>, HWND>({url, path}, w.hwnd);
            HANDLE t = CreateThread(nullptr, 0, Set_LinkIconFetch, job, 0, nullptr);
            if (t) {
                CloseHandle(t);
            } else {
                delete job;
                FreeLibrary(self);
            }
        }
    }
    if (!have) return nullptr;
    SetCom<IWICBitmapDecoder> dec;
    SetCom<IWICBitmapFrameDecode> frame;
    SetCom<IWICFormatConverter> conv;
    SetCom<ID2D1Bitmap> bmp;
    if (SUCCEEDED(g_setWic->CreateDecoderFromFilename(path.c_str(), nullptr, GENERIC_READ, WICDecodeMetadataCacheOnLoad,
                                                      dec.put())) &&
        SUCCEEDED(dec->GetFrame(0, frame.put())) && SUCCEEDED(g_setWic->CreateFormatConverter(conv.put())) &&
        SUCCEEDED(conv->Initialize(frame.get(), GUID_WICPixelFormat32bppPBGRA, WICBitmapDitherTypeNone, nullptr, 0,
                                   WICBitmapPaletteTypeMedianCut)))
        owner->CreateBitmapFromWicBitmap(conv.get(), nullptr, bmp.put());
    w.linkIcons[key] = bmp;  // A file that will not decode stays a glyph until the window reopens.
    return bmp.get();
}

static float Set_DrawLinkIcon(SetPaint& p, SetWindow& w, const SetItem& it, const D2D1_RECT_F& row) {
    std::wstring key = Set_LinkIconKey(it.url, it.icon);
    if (key == L"none") return row.left + kSetRowPad;
    float mid = (row.top + row.bottom) / 2;
    D2D1_RECT_F slot{row.left + 14, mid - 14, row.left + 42, mid + 14};
    if (ID2D1Bitmap* bmp = Set_LinkIcon(w, p.rt, key)) {
        D2D1_SIZE_F sz = bmp->GetSize();
        SetCom<ID2D1BitmapBrush> brush;
        if (sz.width > 0 && sz.height > 0 && SUCCEEDED(p.rt->CreateBitmapBrush(bmp, brush.put()))) {
            float rad = key.rfind(L"gh:", 0) == 0 ? 14.0f : 8.0f;  // Avatars are round.
            brush->SetInterpolationMode(D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
            brush->SetTransform(D2D1::Matrix3x2F::Scale(28 / sz.width, 28 / sz.height) *
                                D2D1::Matrix3x2F::Translation(slot.left, slot.top));
            brush->SetOpacity(p.fade);
            p.rt->FillRoundedRectangle(D2D1::RoundedRect(slot, rad, rad), brush.get());
            return row.left + 56;
        }
    }
    p.Glyph(w.fIcon.get(), 0xE71B, slot, mocha::blue);
    return row.left + 56;
}

static float Set_LinkTextX(const SetItem& it) {  // Where Set_DrawLinkIcon leaves the text.
    return Set_LinkIconKey(it.url, it.icon) == L"none" ? kSetRowPad : 56;
}

static float& Set_AboutNeed() { static float need = 0; return need; }      // Height the About card asked for,

static float& Set_AboutNeedW() { static float width = 0; return width; }   // at this card width.

static bool& Set_AboutPending() { static bool pending = false; return pending; }

static float Set_FlowText(SetPaint& p, IDWriteTextFormat* fmt, const std::wstring& text, float x, float y,
                          float right, UINT32 c) {
    if (!fmt || text.empty()) return y;
    float h = std::ceil(Set_TextH(fmt, text, right - x));
    p.Text(fmt, text, {x, y, right, y + h + 1}, c);
    return y + h;
}

static void Set_AboutFit(SetWindow& w, const D2D1_RECT_F& row, float bottom) {
    float need = std::ceil(bottom - row.top), width = row.right - row.left;
    bool same = fabsf(Set_AboutNeedW() - width) < 0.5f && fabsf(Set_AboutNeed() - need) < 0.5f;
    Set_AboutNeed() = need;
    Set_AboutNeedW() = width;
    if (!same && need > row.bottom - row.top + 0.5f) {
        Set_AboutPending() = true;
        Set_Invalidate(w);
    }
}

static float Set_ItemNeed(const SetWindow& w, const SetItem& it, float width) {
    if (it.type == SetItem::About)
        return fabsf(Set_AboutNeedW() - width) < 0.5f ? Set_AboutNeed() : 0;
    if (Hub_OwnDrawn(it)) return 0;  // Chips, app tiles and info cards keep the height their layout gave them.
    float tx = Set_LinkTextX(it);
    if (it.type == SetItem::Support) {
        float tw = width - 180 - tx;
        return 14 + std::max(24.0f, Set_TextH(w.fLabel.get(), it.text, tw) + 2) + Set_TextH(w.fHint.get(), it.sub, tw) + 10;
    }
    if (it.type == SetItem::Link) {
        float tw = width - 50 - tx;
        return 9 + std::max(21.0f, Set_TextH(w.fLabel.get(), it.text, tw)) + Set_TextH(w.fHint.get(), it.sub, tw) + 5;
    }
    return 0;
}

static void Set_FitItems(SetWindow& w) {
    if (!w.fLabel || !w.fHint) return;
    std::vector<float> grow(w.items.size(), 0);
    bool any = false;
    for (size_t i = 0; i < w.items.size(); i++) {
        const SetItem& it = w.items[i];
        D2D1_RECT_F r = Set_RowRect(w, it);
        float need = std::ceil(Set_ItemNeed(w, it, r.right - r.left));
        if (need > it.h + 0.5f) grow[i] = need - it.h, any = true;
    }
    if (!any) return;
    std::vector<D2D1_RECT_F> was(w.items.size());
    float oldBottom = 0;
    for (size_t i = 0; i < w.items.size(); i++) {
        was[i] = Set_RowRect(w, w.items[i]);
        oldBottom = std::max(oldBottom, was[i].bottom);
    }
    float newBottom = 0;
    for (size_t i = 0; i < w.items.size(); i++) {
        float shift = 0;  // Every taller card above it in the same column pushes it down.
        for (size_t j = 0; j < w.items.size(); j++)
            if (grow[j] > 0 && was[j].bottom <= was[i].top + 0.5f && was[j].left < was[i].right && was[j].right > was[i].left)
                shift += grow[j];
        w.items[i].y += shift;
        w.items[i].h += grow[i];
        newBottom = std::max(newBottom, w.items[i].y + w.items[i].h);
    }
    w.contentH += newBottom - oldBottom;
    w.scrollTarget = std::clamp(w.scrollTarget, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    w.scrollY = std::clamp(w.scrollY, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
}

static D2D1_RECT_F Set_ViewSwitchRect(float right, float top) { return {right - kSetViewW, top, right, top + kSetViewH}; }

static D2D1_RECT_F Set_ViewSwitchPart(const D2D1_RECT_F& r, int part) {  // 0 grid, 1 list
    float mid = (r.left + r.right) / 2;
    return part == 0 ? D2D1_RECT_F{r.left, r.top, mid, r.bottom} : D2D1_RECT_F{mid, r.top, r.right, r.bottom};
}

static int Set_ViewSwitchHit(const D2D1_RECT_F& r, float x, float y) {
    if (x < r.left || x >= r.right || y < r.top || y >= r.bottom) return -1;
    return x < (r.left + r.right) / 2 ? 0 : 1;
}

static bool Set_ViewIsList(PCWSTR page, bool def) {
    return Wh_GetIntValue((std::wstring(L"View_") + page).c_str(), def ? 1 : 0) != 0;
}

static void Set_SetViewList(PCWSTR page, bool list) {
    Wh_SetIntValue((std::wstring(L"View_") + page).c_str(), list ? 1 : 0);
}

static void Set_DrawViewSwitch(SetPaint& p, SetWindow& w, const D2D1_RECT_F& r, bool list, float hov) {
    const float rad = kSetViewH / 2;
    p.Round(r, rad, mocha::mantle, 0.9f);
    D2D1_RECT_F on = Set_ViewSwitchPart(r, list ? 1 : 0);
    on = {on.left + 3, on.top + 3, on.right - 3, on.bottom - 3};
    p.Edge(on, (on.bottom - on.top) / 2, mocha::lavender, 1);  // Chosen half: the lavender edge.
    p.Edge(r, rad, mocha::surface1, 1.0f - hov);
    p.GradRing(r, rad, hov);
    p.Glyph(w.fIconS.get(), 0xF0E2, Set_ViewSwitchPart(r, 0), list ? mocha::subtext0 : mocha::text);  // Grid
    p.Glyph(w.fIconS.get(), 0xEA37, Set_ViewSwitchPart(r, 1), list ? mocha::text : mocha::subtext0);  // List
}

static void Set_DrawLinkRow(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    if (Hub_DrawLink(p, w, it, idx)) return;
    D2D1_RECT_F row = Set_RowRect(w, it);
    float hov = Set_GlowOf(w, 3000 + idx);
    Set_DrawCard(p, row, hov);
    p.GradFill(row, kSetRadius, 0.13f * hov);
    p.GradRing(row, kSetRadius, hov, 2);
    // Web links (About) get their picture; the mod's own actions keep plain text.
    float tx = Set_LinkIconKey(it.url, it.icon).empty() ? row.left + kSetRowPad : Set_DrawLinkIcon(p, w, it, row);
    float lh = std::max(21.0f, std::ceil(Set_TextH(w.fLabel.get(), it.text, row.right - 50 - tx)));
    p.Text(w.fLabel.get(), it.text, {tx, row.top + 9, row.right - 50, row.top + 9 + lh}, mocha::text);
    p.Text(w.fHint.get(), it.sub, {tx, row.top + 9 + lh, row.right - 50, row.bottom - 4}, mocha::subtext0);
    p.Glyph(w.fIcon.get(), Hub_LinkGlyph(it.url), {row.right - 46, row.top, row.right - 12, row.bottom},
            it.url == L"hub:remove" ? mocha::red : mocha::subtext1);
}

static void Set_DrawSupport(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    D2D1_RECT_F row = Set_RowRect(w, it);
    float card = std::max(Set_GlowOf(w, 3700 + idx), Set_GlowOf(w, 3500 + idx));
    Set_DrawCard(p, row, card);
    p.GradFill(row, kSetRadius, 0.13f * card);
    p.GradRing(row, kSetRadius, card, 2);
    float tx = Set_DrawLinkIcon(p, w, it, row);
    float th = std::ceil(Set_TextH(w.fLabel.get(), it.text, row.right - 180 - tx));
    p.Text(w.fLabel.get(), it.text, {tx, row.top + 14, row.right - 180, row.top + 15 + th}, mocha::text);
    p.Text(w.fHint.get(), it.sub, {tx, row.top + 14 + std::max(24.0f, th + 2), row.right - 180, row.bottom - 6}, mocha::subtext0);
    D2D1_RECT_F b = Set_SupportButton(w, it);
    float hov = Set_GlowOf(w, 3500 + idx);
    p.GradFill(b, Set_Rad(b), 0.85f + 0.15f * hov);
    p.GradRing(b, Set_Rad(b), hov);
    p.Text(w.fButton.get(), L"Open Ko-fi", b, mocha::crust);
}

static void Set_DrawAbout(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    D2D1_RECT_F row = Set_RowRect(w, it);
    float hov = Set_GlowOf(w, 3800 + idx);
    Set_DrawCard(p, row, hov);
    p.GradFill(row, kSetRadius, 0.13f * hov);
    p.GradRing(row, kSetRadius, hov, 2);
    D2D1_RECT_F mark{row.left + 20, row.top + 20, row.left + 92, row.top + 92};
    {  // The glyph alone in the gradient, no plate (owner, 2026-11-24).
        D2D1_MATRIX_3X2_F old;
        p.rt->GetTransform(&old);
        const D2D1_POINT_2F mc{(mark.left + mark.right) / 2, (mark.top + mark.bottom) / 2};
        p.rt->SetTransform(D2D1::Matrix3x2F::Scale(1.75f, 1.75f, mc) * old);
        const WCHAR glyph = 0xEC4A;
        auto br = p.G({mc.x - 19, mc.y - 19, mc.x + 19, mc.y + 19});
        if (br) p.rt->DrawText(&glyph, 1, w.fIconL.get(), mark, br.get());
        p.rt->SetTransform(old);
    }
    float x = mark.right + 20;
    float ay = row.top;  // Bottom of the line above (Launchpad 2.7.9).
    ay = Set_FlowText(p, w.fBig.get(), L"Seamless Windows Optimizer", x, std::max(row.top + 18, ay + 0), row.right - 16, mocha::text);
#ifdef WH_MOD_VERSION
    std::wstring ver = std::wstring(L"Version ") + WH_MOD_VERSION + L"  \u00B7  Open source  \u00B7  Runs on Windhawk";
#else
    std::wstring ver = L"MIT license  \u00B7  A Windhawk mod";
#endif
    ay = Set_FlowText(p, w.fHint.get(), ver, x, std::max(row.top + 48, ay + 2), row.right - 16, mocha::subtext0);
    ay = Set_FlowText(p, w.fHint.get(), L"Clean up, private and quick: one window to look after Windows.", x, std::max(row.top + 72, ay + 4), row.right - 16, mocha::subtext1);
    ay = Set_FlowText(p, w.fHint.get(), L"Made by DavidHiFi. Windhawk itself is made by Ramen Software.", x, std::max(row.top + 112, ay + 2), row.right - 16, mocha::overlay2);
    Set_AboutFit(w, row, ay + 12);
}

static void Hub_PlaceCode(SetWindow& w);  // features.inc: the Editor's code box.
static bool Hub_CodeFocused();

static void Set_DrawBanner(SetPaint& p, SetWindow& w, const SetItem& it) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    if (it.url == L"hub:code") {  // The code box's frame, drawn like a text box.
        const float g = Hub_CodeFocused() ? 1.0f : 0.0f;
        p.Round(r, kSetRadius, kSetBoxFill);
        p.Edge(r, kSetRadius, mocha::overlay0, 0.7f * (1 - g));
        p.GradRing(r, kSetRadius, g);
        if (!it.text.empty()) p.Text(w.fHint.get(), it.text, {r.left + 14, r.top + 12, r.right - 14, r.bottom - 10}, mocha::text);
        return;
    }
    p.Round(r, kSetRadius, mocha::peach, 0.14f);
    p.Text(w.fHint.get(), it.text, {r.left + 16, r.top + 14, r.right - 16, r.bottom - 8}, mocha::peach);
}

// A floating dock: soft shadow, mantle fill, a quiet 1px edge at rest and the blue to mauve
// edge as the pointer comes over it.
static void Set_DrawDock(SetPaint& p, SetWindow& w, const D2D1_RECT_F& d, float rad, float fill, float glow) {
    p.Round({d.left, d.top + 3, d.right, d.bottom + 5}, rad + 2, mocha::crust, w.glass ? 0.28f : 0.5f);
    p.Round(d, rad, mocha::mantle, fill);  // Hover lights only the edge: a wash showed as a blue blob down the left.
    p.Edge(d, rad, mocha::surface1, 1 - glow);
    p.GradRing(d, rad, glow);
}

// Panel-left mark, as in T3's sidebar button: a window with its left pane shaded while open.
static void Set_DrawPanelIcon(SetPaint& p, const D2D1_RECT_F& r, float open, UINT32 c) {
    float cx = (r.left + r.right) / 2, cy = (r.top + r.bottom) / 2;
    D2D1_RECT_F box{cx - 9, cy - 7.5f, cx + 9, cy + 7.5f};
    p.Round({box.left + 1, box.top + 1, box.left + 6.5f, box.bottom - 1}, 1.5f, c, 0.25f + 0.35f * open);
    p.rt->DrawRoundedRectangle(D2D1::RoundedRect(box, 3, 3), p.B(c), 2.0f);
    p.rt->DrawLine({box.left + 6.5f, box.top + 1}, {box.left + 6.5f, box.bottom - 1}, p.B(c), 2.0f);
}

static void Set_DrawMark(SetPaint& p, IDWriteTextFormat* glyph, const D2D1_RECT_F& r, float a);
static void Set_DrawNav(SetPaint& p, SetWindow& w) {
    const float space = Set_RailSpace(w);
    p.rt->PushAxisAlignedClip(D2D1::RectF(space + 4, 0, w.cw, Set_ViewH(w)), D2D1_ANTIALIAS_MODE_ALIASED);
    for (int i = 0; i < 2; i++) {
        D2D1_RECT_F r = Set_NavRect(w, i);
        if (r.bottom < 0 || r.left < space + 8) continue;
        bool on = i == 0 ? !w.histBack.empty() : !w.histFwd.empty();
        float hov = on ? Set_GlowOf(w, 43 + i) : 0.0f;
        const float rr = Set_Rad(r);
        p.Round(r, rr, mocha::base, w.glass ? 0.7f : 1.0f);
        p.Edge(r, rr, mocha::surface1, 1 - hov);
        p.GradRing(r, rr, hov);
        if (w.kbd && w.focus == -30 - i) p.GradRing(r, rr, 1);
        UINT32 c = on ? (hov > 0.5f ? mocha::text : mocha::subtext1) : mocha::surface2;
        float cx = (r.left + r.right) / 2, cy = (r.top + r.bottom) / 2, s = i == 0 ? 1.0f : -1.0f;
        p.rt->DrawLine({cx + 3 * s, cy - 6}, {cx - 3 * s, cy}, p.B(c), 2.0f);
        p.rt->DrawLine({cx - 3 * s, cy}, {cx + 3 * s, cy + 6}, p.B(c), 2.0f);
    }
    p.rt->PopAxisAlignedClip();
}

static void Set_DrawRail(SetPaint& p, SetWindow& w) {
    Set_DrawNav(p, w);
    D2D1_RECT_F d = Set_RailDock(w);
    const float open = Set_RailOpen(w), textA = std::clamp((open - 0.45f) / 0.55f, 0.0f, 1.0f);
    // Over the resize edge or while dragging, the dock's own rounded border brightens and
    // thickens, so the handle follows the corners instead of floating as a separate line.
    float edge = std::max(Set_GlowOf(w, 41), w.dragRail ? 1.0f : 0.0f);
    Set_DrawDock(p, w, d, kSetRadius, w.glass ? 0.58f : 1.0f, std::max(w.railGlow * 0.85f, edge));

    D2D1_RECT_F tb = Set_RailToggleRect(w);
    float th = Set_GlowOf(w, 42);
    const float tr = Set_Rad(tb);
    p.Round(tb, tr, kSetBoxFill);
    p.Edge(tb, tr, mocha::surface1, 1 - th);
    p.GradRing(tb, tr, th);
    if (w.kbd && w.focus == -20) p.GradRing(tb, tr, 1);
    Set_DrawPanelIcon(p, tb, open, th > 0.5f ? mocha::text : mocha::subtext1);

    p.rt->PushAxisAlignedClip(D2D1::RectF(d.left, d.top, d.right - 6, d.bottom), D2D1_ANTIALIAS_MODE_ALIASED);
    if (textA > 0.003f) {
        float my = (tb.top + tb.bottom) / 2;
        Set_DrawMark(p, w.fIcon.get(), {d.left + 56, my - 13, d.left + 82, my + 13}, textA);
    }
    p.Text(w.fRailName.get(), L"Seamless", {d.left + 90, d.top + 9, d.left + w.railW - 10, d.top + 33}, mocha::text, textA);
    p.Text(w.fRailName.get(), L"Optimizer", {d.left + 90, d.top + 32, d.left + w.railW - 10, d.top + 56}, mocha::text, textA);
    for (int i = 0; i < kSetPageCount; i++) {
        D2D1_RECT_F r = Set_RailRect(w, i);
        if (i == kSetAboutPage) {
            float ly = std::round(r.top - (kSetAboutGap + kSetRailPitch - kSetRailItem) / 2);
            p.Round({r.left + 6, ly - 1, r.right - 6, ly + 1}, 1, mocha::surface1);
        }
        float hov = Set_GlowOf(w, 100 + i);
        bool act = i == w.page;
        const float rr = Set_Rad(r);
        p.Round(r, rr, mocha::surface0, 0.28f);  // Chosen page: the lavender edge (one selected look).
        p.Edge(r, rr, act ? mocha::lavender : mocha::surface1, 1 - hov);
        p.GradRing(r, rr, hov);
        if (w.kbd && w.focus == -10 - i) p.GradRing(r, rr, 1);
        UINT32 c = act ? mocha::text : mocha::subtext1;
        // The glyph sits in a fixed 44-wide slot, so it stays centered in the collapsed rail.
        p.Glyph(w.fIcon.get(), kSetPages[i].glyph, {r.left, r.top, r.left + 44, r.bottom}, act ? mocha::blue : mocha::subtext0);
        p.Text(w.fValue.get(), kSetPages[i].name, {r.left + 50, r.top, r.left + w.railW - 24, r.bottom}, c, textA);
    }
    Set_DrawUpdate(p, w, textA);
    p.rt->PopAxisAlignedClip();
}

static void Set_DrawFooter(SetPaint& p, SetWindow& w) {
    D2D1_RECT_F d = Set_FooterDock(w);
    const float rad = kSetFootH / 2, brad = kSetFootBtnH / 2;
    // The same see-through mantle as the rail dock, so the blurred rows under the pill read as
    // real glass instead of a near-solid bar.
    p.Round(d, rad, mocha::mantle, w.render ? 1.0f : (w.glass ? 0.58f : 0.85f));
    p.Edge(d, rad, mocha::surface1, 1 - w.footGlow);
    p.GradRing(d, rad, w.footGlow);
    UINT32 sc;
    std::wstring status = Set_FooterStatus(w, &sc);
    float sw = Set_FooterStatusW(w);
    if (sw > 0) p.Text(w.fStatusLine.get(), status, {d.left + 18, d.top, d.left + 18 + sw, d.bottom}, sc);
    static const PCWSTR names[3] = {L"Reset to suggested", L"Cancel", L"Save"};
    for (int i = 0; i < 3; i++) {
        if (!Set_FootShown(w, i)) continue;
        D2D1_RECT_F b = Set_FooterButton(w, i);
        float hov = Set_GlowOf(w, 10 + i);
        p.Round(b, brad, mocha::base, 0.98f);
        p.Edge(b, brad, mocha::surface1, 1 - hov);
        p.GradRing(b, brad, hov);
        p.Text(w.fButton.get(), i == 2 && Set_AutoApplyOn(w) ? L"Apply" : names[i], b, mocha::text,
               w.saving ? 0.5f : 1.0f);
        if (w.kbd && w.focus == -1 - i) p.GradRing(b, brad, 1);
    }
}


// Every scrollbar thumb in every mod: a top to bottom blue to mauve gradient, brighter while
// hovered or dragged. Never a flat grey thumb.
static void Set_ThumbFill(SetPaint& p, const D2D1_RECT_F& r, float a) {
    if (r.bottom <= r.top) return;
    float rad = (r.right - r.left) / 2;
    SetCom<ID2D1LinearGradientBrush> g;
    D2D1_GRADIENT_STOP stops[2] = {{0, D2DColor(mocha::blue, a * p.fade)}, {1, D2DColor(mocha::mauve, a * p.fade)}};
    SetCom<ID2D1GradientStopCollection> coll;
    if (SUCCEEDED(p.rt->CreateGradientStopCollection(stops, 2, coll.put())) &&
        SUCCEEDED(p.rt->CreateLinearGradientBrush(
            D2D1::LinearGradientBrushProperties(D2D1::Point2F(r.left, r.top), D2D1::Point2F(r.left, r.bottom)),
            coll.get(), g.put())))
        p.rt->FillRoundedRectangle(D2D1::RoundedRect(r, rad, rad), g.get());
}

static int Set_DropVisible(const SetWindow& w) {
    return w.openSel < 0 ? 0 : std::min((int)w.fields[w.openSel].options.size(), kSetDropMax);
}

// Keeps option i inside the visible part of a scrolling dropdown.
static void Set_DropShow(SetWindow& w, int i) {
    int vis = Set_DropVisible(w), n = w.openSel < 0 ? 0 : (int)w.fields[w.openSel].options.size();
    if (i < 0 || vis <= 0) return;
    if (i < w.dropTop) w.dropTop = i;
    if (i >= w.dropTop + vis) w.dropTop = i - vis + 1;
    w.dropTop = std::clamp(w.dropTop, 0, std::max(0, n - vis));
}

static float Set_DropAmount(const SetWindow& w, bool closing) {
    if (!w.dropMotion) return closing ? 0.0f : 1.0f;
    float dur = std::max(30.0f, (closing ? 120.0f : 160.0f) * w.dropScale);
    float t = std::min(1.0f, (GetTickCount64() - (closing ? w.ghostStart : w.dropStart)) / dur);
    return closing ? 1.0f - t * t : 1.0f - (1.0f - t) * (1.0f - t);
}

static void Set_DrawDrop(SetPaint& p, SetWindow& w, int sel, const D2D1_RECT_F& r, int topRow, int hover, bool up, float amt) {
    if (sel < 0 || sel >= (int)w.fields.size() || amt <= 0) return;
    const SetField& f = w.fields[sel];
    const int n = (int)f.options.size(), vis = std::min(n, kSetDropMax);
    D2D1_MATRIX_3X2_F base;
    p.rt->GetTransform(&base);
    const float oldFade = p.fade;
    if (amt < 0.999f) {
        // Slides toward the box it hangs from: down when it opens below, up when it opens above.
        float dir = up ? 1.0f : -1.0f;
        float dist = w.dropStyle == 3 ? 10.0f : w.dropStyle == 1 ? 0.0f : 6.0f;
        D2D1_MATRIX_3X2_F m = D2D1::Matrix3x2F::Identity();
        if (w.dropStyle == 2) {
            float sc = 0.94f + 0.06f * amt;
            m = D2D1::Matrix3x2F::Scale(sc, sc, D2D1::Point2F((r.left + r.right) / 2, r.top));
        } else {
            m = D2D1::Matrix3x2F::Translation(0, dir * (1.0f - amt) * dist);
        }
        p.rt->SetTransform(m * base);
        if (w.dropStyle != 3) p.fade = oldFade * amt;
    }
    const bool scrolls = n > vis;
    D2D1_RECT_F shadow{r.left - 1, r.top + 3, r.right + 1, r.bottom + 5};
    p.Round(shadow, kSetRadius + 2, mocha::crust, 0.6f);
    p.Round(r, kSetRadius, mocha::mantle);
    p.GradRing(r, kSetRadius, 0.9f);
    const float right = r.right - (scrolls ? 12 : 4);
    for (int v = 0; v < vis; v++) {
        int i = topRow + v;
        if (i >= n) break;
        D2D1_RECT_F it{r.left + 4, r.top + 4 + v * kSetDropItem, right, r.top + 4 + (v + 1) * kSetDropItem};
        bool sel = f.cur == f.options[i].first;
        if (i == hover) {  // The edge alone, never a fill (inset 4 in a 16 corner: 12).
            p.GradRing(it, Set_Rad(it, kSetRadius - 4), 1);
        }
        p.Text(w.fValue.get(), f.options[i].second, {it.left + 10, it.top, it.right - 28, it.bottom}, sel ? mocha::blue : mocha::text);
        if (sel) p.Glyph(w.fIconS.get(), 0xE73E, {it.right - 28, it.top, it.right - 6, it.bottom}, mocha::blue);
    }
    if (scrolls) {
        float track = r.bottom - r.top - 12, th = std::max(24.0f, track * vis / n);
        float top = r.top + 6 + (track - th) * topRow / std::max(1, n - vis);
        Set_ThumbFill(p, {r.right - 9, top, r.right - 5, top + th}, 0.85f);
    }
    p.fade = oldFade;
    p.rt->SetTransform(base);
}

static void Set_DrawPopup(SetPaint& p, SetWindow& w) {
    if (w.ghostSel >= 0) Set_DrawDrop(p, w, w.ghostSel, w.ghostRect, w.ghostTop, w.ghostHover, w.ghostUp, Set_DropAmount(w, true));
    if (w.openSel >= 0) Set_DrawDrop(p, w, w.openSel, w.dropRect, w.dropTop, w.dropHover, w.dropUp, Set_DropAmount(w, false));
}

// Title bar buttons, in title bar DIPs: 0 minimize, 1 maximize or restore, 2 close.
static D2D1_RECT_F Set_CapButton(const SetWindow& w, int i) {
    float right = w.cw - (2 - i) * kSetCapBtnW;
    return {right - kSetCapBtnW, 0, right, kSetCapH};
}

// y is in content DIPs, so the title bar is y < 0.
static int Set_CapButtonAt(const SetWindow& w, float x, float y) {
    if (w.nativeTitle) return -1;
    for (int i = 0; i < 3; i++)
        if (Set_In(Set_CapButton(w, i), x, y + kSetCapH)) return i;
    return -1;
}

// Icon and title are centered on the whole width, laid out from the current size on every paint,
// so a move or snap can never leave them off center.
static D2D1_RECT_F Set_CapTitleRect(const SetWindow& w) {
    float tw = std::min(Set_TextW(w.fCap.get(), kSetTitle) + 2, std::max(0.0f, w.cw - 4 * kSetCapBtnW - 40));
    float x = std::round((w.cw - (16 + 8 + tw)) / 2);
    return {x, 0, x + 16 + 8 + tw, kSetCapH};
}

static void Set_DrawMark(SetPaint& p, IDWriteTextFormat* glyph, const D2D1_RECT_F& r, float a) {
    // The mod's glyph alone in the blue to mauve gradient on a clear background, no plate
    // (owner, 2026-11-24), scaled up about its centre to fill the room the plate had.
    const float cx = (r.left + r.right) / 2, cy = (r.top + r.bottom) / 2;
    const float ix = (r.right - r.left) * 0.31f, iy = (r.bottom - r.top) * 0.31f;
    SetCom<ID2D1LinearGradientBrush> g;
    D2D1_GRADIENT_STOP stops[2] = {{0, D2DColor(mocha::blue, a * p.fade)}, {1, D2DColor(mocha::mauve, a * p.fade)}};
    SetCom<ID2D1GradientStopCollection> coll;
    if (FAILED(p.rt->CreateGradientStopCollection(stops, 2, coll.put())) ||
        FAILED(p.rt->CreateLinearGradientBrush(
            D2D1::LinearGradientBrushProperties(D2D1::Point2F(cx - ix, cy - iy), D2D1::Point2F(cx + ix, cy + iy)),
            coll.get(), g.put())))
        return;
    D2D1_MATRIX_3X2_F old;
    p.rt->GetTransform(&old);
    p.rt->SetTransform(D2D1::Matrix3x2F::Scale(1.4f, 1.4f, D2D1::Point2F(cx, cy)) * old);
    const WCHAR mark = 0xEC4A;
    p.rt->DrawText(&mark, 1, glyph, r, g.get());
    p.rt->SetTransform(old);
}

static void Set_DrawCaption(SetPaint& p, SetWindow& w) {
    if (!w.glass) p.Fill({0, 0, w.cw, kSetCapH}, mocha::crust);  // Glass: the window tint already covers it.
    D2D1_RECT_F t = Set_CapTitleRect(w);
    float mid = kSetCapH / 2;
    Set_DrawMark(p, w.fCapGlyph.get(), {t.left, mid - 8, t.left + 16, mid + 8}, w.active ? 1.0f : 0.6f);
    p.Text(w.fCap.get(), kSetTitle, {t.left + 24, 0, t.right, kSetCapH}, w.active ? mocha::text : mocha::overlay1);
    for (int i = 0; i < 3; i++) {
        D2D1_RECT_F b = Set_CapButton(w, i);
        float hov = Set_GlowOf(w, 20 + i);
        if (w.capDown == i + 1) hov = 1;
        if (i == 2) p.Fill(b, mocha::red, 0.92f * hov);
        else p.GradRing(b, Set_Rad(b), hov);
        UINT32 c = i == 2 && hov > 0.5f ? mocha::crust : (w.active ? mocha::text : mocha::overlay1);
        WCHAR glyph = i == 0 ? 0xE921 : i == 1 ? (w.hwnd && IsZoomed(w.hwnd) ? 0xE923 : 0xE922) : 0xE8BB;
        p.Glyph(w.fCapGlyph.get(), glyph, b, c);
    }
}

// Draws the whole window into rt (DIPs). The target's DPI does the scaling.
// The title bar is drawn first; everything else is in content DIPs, shifted down by kSetCapH.
static void Set_PlaceEdit(SetWindow& w);

// The autoscroll anchor, in Seamless Autoscroll's look: a frosted Mocha disc with the 2px blue to
// mauve ring, an arrow that lights blue the way the page moves, and a mauve centre dot.
static void Set_DrawAutoScroll(SetPaint& p, SetWindow& w, bool frosted) {
    if (w.autoA <= 0.003f) return;
    const float a = w.autoA, s = 0.8f + 0.2f * a, r = kSetAutoR * s, cx = w.autoX, cy = w.autoY;
    const D2D1_RECT_F disc{cx - r, cy - r, cx + r, cy + r};
    p.Round(disc, r, mocha::mantle, (frosted ? 0.86f : 1.0f) * a);  // Opaque when nothing blurs under it.
    p.GradRing(disc, r - 1, a, 2);
    auto arrow = [&](float dir, bool lit) {
        SetCom<ID2D1PathGeometry> g;
        SetCom<ID2D1GeometrySink> k;
        if (FAILED(g_setD2d->CreatePathGeometry(g.put())) || FAILED(g->Open(k.put()))) return;
        const float tip = cy + dir * r * 0.62f, foot = cy + dir * r * 0.30f, half = r * 0.22f;
        k->BeginFigure(D2D1::Point2F(cx, tip), D2D1_FIGURE_BEGIN_FILLED);
        k->AddLine(D2D1::Point2F(cx + half, foot));
        k->AddLine(D2D1::Point2F(cx - half, foot));
        k->EndFigure(D2D1_FIGURE_END_CLOSED);
        if (SUCCEEDED(k->Close())) p.rt->FillGeometry(g.get(), p.B(lit ? mocha::blue : mocha::overlay1, a));
    };
    arrow(-1, w.autoDir < 0);
    arrow(1, w.autoDir > 0);
    const float d = 2.5f * s;
    p.Round({cx - d, cy - d, cx + d, cy + d}, d, mocha::mauve, a);
}

static void Set_Draw(SetWindow& w, ID2D1RenderTarget* rt) {
    if (Set_FitBoxes(w) | std::exchange(Set_AboutPending(), false)) {
        Set_Layout(w);
        Set_PlaceEdit(w);
    }
    SetPaint p(w, rt);
    const auto base = D2D1::Matrix3x2F::Translation(0, kSetCapH);
    rt->BeginDraw();
    rt->SetTransform(D2D1::Matrix3x2F::Identity());
    if (w.glass) {
        // One tint over the whole window, title bar included, so the page and the title bar are
        // the same material. With the Windows title bar (drawn by DWM with no tint) the tint fades
        // in over the top of the page instead, so there is no step at the seam (T3 pass 24 method).
        rt->Clear(D2D1::ColorF(0, 0));
        const float total = w.ch + kSetCapH;
        if (w.nativeTitle) {
            // The window's acrylic already carries the tint (Set_ApplyFrame), title bar included.
        } else if (false) {
            SetCom<ID2D1LinearGradientBrush> fade;
            D2D1_GRADIENT_STOP stops[2] = {{0, D2DColor(mocha::crust, kSetGlassTint)}, {1, D2DColor(mocha::crust, kSetGlassTint)}};
            SetCom<ID2D1GradientStopCollection> coll;
            if (SUCCEEDED(rt->CreateGradientStopCollection(stops, 2, coll.put())) &&
                SUCCEEDED(rt->CreateLinearGradientBrush(
                    D2D1::LinearGradientBrushProperties(D2D1::Point2F(0, 0), D2D1::Point2F(0, kSetNativeFade)), coll.get(),
                    fade.put())))
                rt->FillRectangle(D2D1::RectF(0, 0, w.cw, kSetNativeFade), fade.get());
            p.Fill({0, kSetNativeFade, w.cw, total}, mocha::crust, kSetGlassTint);
        } else {
            p.Fill({0, 0, w.cw, total}, mocha::crust, kSetGlassTint);
        }
    } else {
        rt->Clear(D2DColor(mocha::crust));
    }
    if (!w.nativeTitle) Set_DrawCaption(p, w);
    rt->SetTransform(base);
    float viewH = Set_ViewH(w);

    auto drawPage = [&](SetPaint& cp) {
        ID2D1RenderTarget* crt = cp.rt;
        crt->PushAxisAlignedClip(D2D1::RectF(Set_RailSpace(w) + 4, 0, w.cw, viewH), D2D1_ANTIALIAS_MODE_ALIASED);
        auto place = [&](int index, float& rise) {
            float t = w.pageT >= 1 ? 1.0f : Set_Ease(w.pageT * 1.7f - std::min(index, 9) * 0.07f);
            cp.fade = t;
            rise = (1 - t) * 10;
            crt->SetTransform(D2D1::Matrix3x2F::Translation(0, -w.scrollY + rise) * base);
        };
        float rise = 0;
        place(0, rise);
        cp.Text(w.fTitle.get(), Hub_PageTitle(w), {w.contentX, 36, w.contentX + w.contentW, 72}, mocha::text);
        place(1, rise);
        {  // The intro gets as many lines as it needs, so a narrow window never cuts it short.
            const std::wstring intro = Hub_PageIntro(w);
            const float iw = std::min(w.contentW, kSetMaxW);
            const float ih = std::max(40.0f, Set_TextH(w.fIntro.get(), intro, iw) + 4);
            cp.Text(w.fIntro.get(), intro, {w.contentX, 76, w.contentX + iw, 76 + ih}, mocha::subtext0);
        }
        for (size_t i = 0; i < w.items.size(); i++) {
            const SetItem& it = w.items[i];
            if (it.y + it.h < w.scrollY - 20 || it.y > w.scrollY + viewH + 20) continue;
            place((int)i + 2, rise);
            switch (it.type) {
                case SetItem::Group: Set_DrawGroup(cp, w, it); break;
                case SetItem::Row: Set_DrawRow(cp, w, it); break;
                case SetItem::Banner: Set_DrawBanner(cp, w, it); break;
                case SetItem::About: Set_DrawAbout(cp, w, it, (int)i); break;
                case SetItem::Link: Set_DrawLinkRow(cp, w, it, (int)i); break;
                case SetItem::Support: Set_DrawSupport(cp, w, it, (int)i); break;
            }
        }
        cp.fade = 1;
        crt->SetTransform(base);
        crt->PopAxisAlignedClip();
    };

    // The footer dock floats over the page with a real blur of the rows under it, clipped to the
    // pill, all in this window. (An owned popup with its own backdrop showed square corners:
    // DWM paints an accent backdrop over the full window rectangle and ignores the region.)
    const D2D1_SIZE_F full = D2D1::SizeF(w.cw, w.ch + kSetCapH);
    bool blurred = false;
    if (!w.render) {
        if (w.layer && (w.layerSize.width != full.width || w.layerSize.height != full.height)) w.layer.reset();
        if (!w.layer && SUCCEEDED(rt->CreateCompatibleRenderTarget(full, w.layer.put()))) w.layerSize = full;
        SetCom<ID2D1Bitmap> page;
        SetCom<ID2D1DeviceContext> dc;
        SetCom<ID2D1Effect> blur;
        SetCom<ID2D1RoundedRectangleGeometry> pill;
        SetCom<ID2D1RectangleGeometry> all;
        SetCom<ID2D1PathGeometry> rest;
        D2D1_RECT_F d = Set_FooterDock(w);
        d.top += kSetCapH, d.bottom += kSetCapH;
        const float rad = kSetFootH / 2;
        if (w.layer && SUCCEEDED(rt->QueryInterface(__uuidof(ID2D1DeviceContext), (void**)dc.put())) &&
            SUCCEEDED(dc->CreateEffect(CLSID_D2D1GaussianBlur, blur.put())) &&
            SUCCEEDED(g_setD2d->CreateRoundedRectangleGeometry(D2D1::RoundedRect(d, rad, rad), pill.put())) &&
            SUCCEEDED(g_setD2d->CreateRectangleGeometry(D2D1::RectF(0, 0, full.width, full.height), all.put())) &&
            SUCCEEDED(g_setD2d->CreatePathGeometry(rest.put()))) {
            SetCom<ID2D1GeometrySink> sink;
            bool ok = SUCCEEDED(rest->Open(sink.put())) &&
                      SUCCEEDED(all->CombineWithGeometry(pill.get(), D2D1_COMBINE_MODE_EXCLUDE, nullptr, sink.get())) &&
                      SUCCEEDED(sink->Close());
            ID2D1BitmapRenderTarget* lt = w.layer.get();
            if (ok) {
                SetPaint lp(w, lt);
                lt->BeginDraw();
                lt->SetTransform(D2D1::Matrix3x2F::Identity());
                lt->Clear(D2D1::ColorF(0, 0));
                lt->SetTransform(base);
                drawPage(lp);
                ok = SUCCEEDED(lt->EndDraw()) && SUCCEEDED(lt->GetBitmap(page.put()));
            }
            if (!ok) w.layer.reset();
            if (ok) {
                rt->SetTransform(D2D1::Matrix3x2F::Identity());
                rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), rest.get()), nullptr);
                rt->DrawBitmap(page.get());
                rt->PopLayer();
                blur->SetInput(0, page.get());
                blur->SetValue(D2D1_GAUSSIANBLUR_PROP_STANDARD_DEVIATION, 9.0f);
                blur->SetValue(D2D1_GAUSSIANBLUR_PROP_BORDER_MODE, D2D1_BORDER_MODE_HARD);
                rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), pill.get()), nullptr);
                D2D1_RECT_F src{d.left - 1, d.top - 1, d.right + 1, d.bottom + 1};
                dc->DrawImage(blur.get(), D2D1::Point2F(src.left, src.top), src);
                rt->PopLayer();
                if (w.autoA > 0.003f) {  // The autoscroll disc frosts the rows under it the same way.
                    const float r = kSetAutoR * (0.8f + 0.2f * w.autoA), cx = w.autoX, cy = w.autoY + kSetCapH;
                    SetCom<ID2D1EllipseGeometry> disc;
                    if (SUCCEEDED(g_setD2d->CreateEllipseGeometry(D2D1::Ellipse(D2D1::Point2F(cx, cy), r, r), disc.put()))) {
                        rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), disc.get()), nullptr);
                        D2D1_RECT_F ds{cx - r - 1, cy - r - 1, cx + r + 1, cy + r + 1};
                        dc->DrawImage(blur.get(), D2D1::Point2F(ds.left, ds.top), ds);
                        rt->PopLayer();
                    }
                }
                blurred = true;
            }
        }
    }
    if (!blurred) drawPage(p);
    rt->SetTransform(base);

    D2D1_RECT_F th = Set_ScrollThumb(w);
    Set_ThumbFill(p, th, w.dragScroll || w.hover.kind == SetHit::Scroll ? 1.0f : 0.7f);

    Set_DrawFooter(p, w);
    Set_DrawRail(p, w);
    Set_DrawPopup(p, w);
    Set_DrawAutoScroll(p, w, blurred);
    rt->SetTransform(D2D1::Matrix3x2F::Identity());
    if (false) p.GradRing({0, 0, w.cw, w.ch + kSetCapH}, SystemCornerRadius(false), 1, 1);
    HRESULT hr = rt->EndDraw();
    if (hr == D2DERR_RECREATE_TARGET) w.rt.reset(), w.layer.reset();
}

// ---- Hit testing --------------------------------------------------------------

static SetHit Set_Hit(SetWindow& w, float x, float y) {
    SetHit h;
    if (y < 0) {
        int b = Set_CapButtonAt(w, x, y);
        if (b >= 0) {
            h.kind = SetHit::Caption;
            h.a = b;
            h.id = 20 + b;
        }
        return h;
    }
    if (w.openSel >= 0) {
        if (Set_In(w.dropRect, x, y)) {
            int v = (int)((y - w.dropRect.top - 4) / kSetDropItem), i = w.dropTop + v;
            if (v >= 0 && v < Set_DropVisible(w) && i < (int)w.fields[w.openSel].options.size() &&
                y >= w.dropRect.top + 4 && x < w.dropRect.right - (Set_DropVisible(w) < (int)w.fields[w.openSel].options.size() ? 12 : 4)) {
                h.kind = SetHit::Drop;
                h.a = w.openSel;
                h.b = i;
            } else {
                h.kind = SetHit::Popup;
            }
        }
        return h;
    }
    D2D1_RECT_F dock = Set_RailDock(w);
    if (y >= dock.top + 14 && y < dock.bottom - 14 && fabsf(x - dock.right) <= kSetEdgeGrab) {
        h.kind = SetHit::RailEdge;
        h.id = 41;
        return h;
    }
    if (x < dock.right + kSetDockGap) {
        if (Set_In(Set_UpdRect(w), x, y)) {  // The update arrow rides the toggle's click (a = 1).
            h.kind = SetHit::RailToggle;
            h.a = 1;
            h.id = 46;
            return h;
        }
        if (Set_In(Set_RailToggleRect(w), x, y)) {
            h.kind = SetHit::RailToggle;
            h.id = 42;
            return h;
        }
        for (int i = 0; i < kSetPageCount; i++) {
            if (Set_In(Set_RailRect(w, i), x, y)) {
                h.kind = SetHit::Rail;
                h.a = i;
                h.id = 100 + i;
                return h;
            }
        }
        return h;
    }
    for (int i = 0; i < 2; i++) {
        if (Set_In(Set_NavRect(w, i), x, y)) {
            h.kind = SetHit::Nav;
            h.a = i;
            h.id = 43 + i;
            return h;
        }
    }
    D2D1_RECT_F foot = Set_FooterDock(w);
    if (Set_In(foot, x, y)) {
        for (int i = 0; i < 3; i++) {
            if (Set_In(Set_FooterButton(w, i), x, y)) {
                h.kind = SetHit::Footer;
                h.a = i;
                h.id = 10 + i;
                return h;
            }
        }
        return h;
    }
    D2D1_RECT_F th = Set_ScrollThumb(w);
    if (th.bottom > th.top && x >= w.cw - 16 && y >= th.top && y <= th.bottom) {
        h.kind = SetHit::Scroll;
        return h;
    }
    float cy = y + w.scrollY;
    for (size_t i = 0; i < w.items.size(); i++) {
        const SetItem& it = w.items[i];
        D2D1_RECT_F row = Set_RowRect(w, it);
        if (!Set_In(row, x, cy)) continue;
        if (it.type == SetItem::Link) {
            h.kind = SetHit::Link;
            h.a = (int)i;
            h.id = 3000 + (int)i;
            Hub_HitLink(w, (int)i, row, x, cy, h);
        } else if (it.type == SetItem::Support) {
            h.id = 3700 + (int)i;  // The card lights up; only its button clicks.
            if (Set_In(Set_SupportButton(w, it), x, cy)) {
                h.kind = SetHit::Link;
                h.a = (int)i;
                h.id = 3500 + (int)i;
            }
        } else if (it.type == SetItem::About) {
            h.id = 3800 + (int)i;
        } else if (it.type == SetItem::Row) {
            const SetField& f = w.fields[it.field];
            SetParts pt = Set_Parts(f, row);
            h.a = it.field;
            h.id = 1000 + it.field;
            if (Hub_HitRow(w, it, row, x, cy, h)) return h;
            h.kind = f.kind == SetField::Check ? SetHit::Control : SetHit::Row;
            if (f.hub == 1 && !Set_In({pt.box.left - 10, row.top, row.right, row.bottom}, x, cy)) {
                h.kind = SetHit::Open;  // The row opens the mod; only the switch flips it.
                return h;
            }
            if (f.kind == SetField::Hotkey && !f.cur.empty() && w.recording != it.field && Set_In(pt.clear, x, cy)) {
                h.kind = SetHit::Clear;
            } else if (f.kind == SetField::Color) {
                for (int c = 0; c < kSetChipCount; c++) {
                    if (Set_In(pt.chip[c], x, cy)) {
                        h.kind = SetHit::Chip;
                        h.b = c;
                    }
                }
                if (h.kind != SetHit::Chip && Set_In(pt.box, x, cy)) h.kind = SetHit::Control;
            } else if (pt.slider &&
                       Set_In({pt.track.left - 8, pt.track.top - 10, pt.track.right + 8, pt.track.bottom + 10}, x, cy)) {
                h.kind = SetHit::Slider;
            } else if (Set_In(pt.box, x, cy)) {
                h.kind = SetHit::Control;
            }
        }
        return h;
    }
    return h;
}

static bool Set_Clickable(const SetHit& h) {
    return h.kind == SetHit::Rail || h.kind == SetHit::Footer || h.kind == SetHit::Control || h.kind == SetHit::Slider ||
           h.kind == SetHit::Clear || h.kind == SetHit::Chip || h.kind == SetHit::Drop || h.kind == SetHit::Link ||
           h.kind == SetHit::Scroll || h.kind == SetHit::RailToggle || h.kind == SetHit::Open || h.kind == SetHit::Card || h.kind == SetHit::Nav;
}

// Sidebar width from a drag: below the snap point it collapses to the icon rail.
static void Set_RailDragTo(SetWindow& w, float x) {
    float width = x - kSetDockGap;
    if (width < kSetRailSnap) {
        w.railCollapsed = true;
    } else {
        w.railCollapsed = false;
        w.railW = std::clamp(width, kSetRailMin, kSetRailMax);
        w.railCur = w.railW;
    }
    Set_Layout(w);
    Set_Invalidate(w);
}

static void Set_ToggleRail(SetWindow& w) {
    if (w.hover.kind == SetHit::RailToggle && w.hover.a == 1 && GetKeyState(VK_LBUTTON) < 0) {
        Set_UpdCheckNow(w);  // A click on the update arrow.
        return;
    }
    w.railCollapsed = !w.railCollapsed;
    if (!w.railCollapsed && w.railCur < kSetRailMini) w.railCur = kSetRailMini;
    Set_Invalidate(w);
}

// ---- Editing, recording, choosing -----------------------------------------------

static std::wstring Set_FormatHotkey(UINT mods, UINT vk) {
    std::wstring text = std::to_wstring(vk);
    if (!text.empty()) return text;
    // Fallback while the capture part is a stub.
    if (mods & MOD_CONTROL) text += L"Ctrl+";
    if (mods & MOD_ALT) text += L"Alt+";
    if (mods & MOD_SHIFT) text += L"Shift+";
    if (mods & MOD_WIN) text += L"Win+";
    WCHAR name[64] = {};
    LONG scan = (LONG)MapVirtualKeyW(vk, MAPVK_VK_TO_VSC) << 16;
    if (GetKeyNameTextW(scan, name, ARRAYSIZE(name)) > 0) {
        text += name;
    } else {
        text += std::to_wstring(vk);
    }
    return text;
}

static bool Set_IsModifier(UINT vk) {
    switch (vk) {
        case VK_SHIFT: case VK_LSHIFT: case VK_RSHIFT:
        case VK_CONTROL: case VK_LCONTROL: case VK_RCONTROL:
        case VK_MENU: case VK_LMENU: case VK_RMENU:
        case VK_LWIN: case VK_RWIN:
            return true;
    }
    return false;
}

static void Set_StopRecording(SetWindow& w) {
    if (w.recording < 0) return;
    w.recording = -1;
    if (w.status.rfind(L"Press the keys", 0) == 0) Set_SetStatus(w, L"");
    
    Set_Invalidate(w);
}

static void Set_StartRecording(SetWindow& w, int k) {
    Set_StopRecording(w);
    w.recording = k;
    // Our own keys would fire instead of reaching the window while it listens.
    if (!w.render) {
        SetFocus(w.hwnd);
    }
    Set_SetStatus(w, L"Press the keys you want. Esc cancels, Backspace clears.");
}

static void Set_ClosePopup(SetWindow& w) {
    if (w.openSel < 0) return;
    if (w.dropMotion && Set_Anim(w)) {  // Fade out as a ghost; input already treats it as closed.
        float shown = Set_DropAmount(w, false);
        w.ghostSel = w.openSel;
        w.ghostRect = w.dropRect;
        w.ghostTop = w.dropTop;
        w.ghostHover = w.dropHover;
        w.ghostUp = w.dropUp;
        // A drop-down closed mid-open fades out from where it got to.
        float dur = std::max(30.0f, 120.0f * w.dropScale);
        w.ghostStart = GetTickCount64() - (ULONGLONG)(dur * sqrtf(std::max(0.0f, 1.0f - shown)));
    }
    w.openSel = -1;
    w.dropHover = -1;
    w.dropTop = 0;
    Set_Invalidate(w);
}

static void Set_OpenPopup(SetWindow& w, int k) {
    const SetItem* it = Set_ItemOfField(w, k);
    if (!it) return;
    const SetField& f = w.fields[k];
    SetParts pt = Set_Parts(f, Set_RowRect(w, *it));
    float boxTop = pt.box.top - w.scrollY, boxBottom = pt.box.bottom - w.scrollY;
    const int n = (int)f.options.size(), vis = std::min(n, kSetDropMax);
    float h = (float)vis * kSetDropItem + 8;
    float top = boxBottom + 4;
    if (top + h > Set_ViewH(w) + 20 && boxTop - 4 - h > 0) top = boxTop - 4 - h;  // No room below: open upward.
    // As wide as the longest option (text, check mark, scrollbar), growing leftward from the box.
    float textW = 0;
    for (const auto& o : f.options) textW = std::max(textW, Set_TextW(w.fValue.get(), o.second));
    float width = std::max(pt.box.right - pt.box.left, std::ceil(textW) + 52 + (n > vis ? 8 : 0));
    float left = std::max(pt.box.right - width, Set_RailSpace(w) + 8);
    w.dropRect = {left, top, std::max(pt.box.right, left + width), top + h};
    bool mOn = true;
    Set_MotionRead(mOn, w.dropStyle, w.dropScale);
    w.dropMotion = mOn && Set_Anim(w);
    w.dropStart = GetTickCount64();
    w.dropUp = top < boxTop;
    if (w.ghostSel == k) w.ghostSel = -1;
    w.openSel = k;
    w.dropHover = -1;
    w.dropTop = 0;
    for (int i = 0; i < n; i++)
        if (f.cur == f.options[i].first) w.dropHover = i;
    Set_DropShow(w, w.dropHover);
    Set_Invalidate(w);
}

static void Set_CommitEdit(SetWindow& w, bool apply) {
    if (w.editing < 0) return;
    int k = w.editing;
    w.editing = -1;  // Hiding the box ends its focus; this stops that from coming back here.
    SetField& f = w.fields[k];
    std::wstring text = w.edit ? Set_WindowText(w.edit) : L"";
    if (w.edit) ShowWindow(w.edit, SW_HIDE);
    if (apply) {
        switch (f.kind) {
            case SetField::Number:
                if (!text.empty()) f.cur = std::to_wstring(std::clamp(_wtoi(text.c_str()), f.min, f.max));
                break;
            case SetField::Color: {
                while (!text.empty() && text.back() == L' ') text.pop_back();
                while (!text.empty() && text.front() == L' ') text.erase(0, 1);
                if (!text.empty() && text[0] != L'#') text = L"#" + text;
                UINT32 rgb;
                if (Set_ParseHex(text, rgb)) {
                    f.cur = Set_HexFromRgb(rgb);
                    Set_SetStatus(w, L"");
                } else {
                    Set_SetStatus(w, L"Use a color like #89B4FA.", true);
                }
                break;
            }
            default:
                f.cur = text;
        }
    }
    if (!w.render && w.hwnd) SetFocus(w.hwnd);
    Set_Invalidate(w);
}

static void Set_PlaceEdit(SetWindow& w) {
    Hub_PlaceCode(w);
    if (w.editing < 0 || !w.edit) return;
    // The native box only holds the text (Set_DrawEditText draws it): parked just outside the
    // client area, where the window clips it away, but still shown so it keeps the focus (2.7.15).
    float s = w.dpi / 96.0f;
    SetWindowPos(w.edit, HWND_BOTTOM, -(int)(400 * s), -(int)(40 * s), (int)(300 * s), (int)(20 * s),
                 SWP_NOACTIVATE | SWP_SHOWWINDOW);
}

static int Set_CaretPx(HWND h, int dips) {
    UINT d = GetDpiForWindow(h);
    return (int)std::lround(dips * (d ? d : 96) / 96.0);
}

static void Set_CaretMetrics(HWND h, SetCaretState* s) {
    HFONT f = (HFONT)SendMessageW(h, WM_GETFONT, 0, 0);
    UINT d = GetDpiForWindow(h);
    if (s->lineH && f == s->font && d == s->dpi) return;
    s->font = f;
    s->dpi = d;
    HDC dc = GetDC(h);
    HGDIOBJ old = f ? SelectObject(dc, f) : nullptr;
    TEXTMETRICW tm{};
    GetTextMetricsW(dc, &tm);
    s->lineH = tm.tmHeight;
    s->ascent = tm.tmAscent;
    s->em = std::max<int>(1, tm.tmHeight - tm.tmInternalLeading);
    GLYPHMETRICS gm{};
    const MAT2 id = {{0, 1}, {0, 0}, {0, 0}, {0, 1}};
    s->capH = GetGlyphOutlineW(dc, L'H', GGO_METRICS, &gm, 0, nullptr, &id) != GDI_ERROR && gm.gmBlackBoxY > 0
                  ? (int)gm.gmBlackBoxY : (int)std::lround(s->em * 0.7);
    if (old) SelectObject(dc, old);
    ReleaseDC(h, dc);
}

static void Set_CaretMargin(HWND h, SetCaretState* s) {
    if (s->centred) return;
    if (s->origLeft < 0) s->origLeft = LOWORD(SendMessageW(h, EM_GETMARGINS, 0, 0));
    int need = Set_CaretPx(h, s->o.gap + s->o.width) + 1;
    SendMessageW(h, EM_SETMARGINS, EC_LEFTMARGIN, MAKELPARAM(s->o.on ? std::max(need, s->origLeft) : s->origLeft, 0));
}

static int Set_CaretAlpha(const SetCaretState* s) {
    if (!s->blinking) return 255;
    double p = (double)((GetTickCount64() - s->t0) % (ULONGLONG)s->o.cycleMs) / s->o.cycleMs, v, t;
    if (p < 0.18) v = 1;
    else if (p < 0.50) { t = (p - 0.18) / 0.32; v = 1 - t * t * (3 - 2 * t); }
    else if (p < 0.68) v = 0;
    else { t = (p - 0.68) / 0.32; v = t * t * (3 - 2 * t); }
    return (int)(v * 255 + 0.5);
}

static bool Set_CaretIsSpace(WCHAR c) { return c == L' ' || c == 0xA0; }

static bool Set_CaretCalc(HWND h, SetCaretState* s, RECT* out) {
    LONG st = GetWindowLongW(h, GWL_STYLE);
    if ((st & (WS_DISABLED | ES_READONLY)) || !IsWindowVisible(h)) return false;
    DWORD a = 0, b = 0;
    SendMessageW(h, EM_GETSEL, (WPARAM)&a, (LPARAM)&b);
    if (a != b) return false;
    Set_CaretMetrics(h, s);
    RECT cr;
    GetClientRect(h, &cr);
    int w = std::max(1, Set_CaretPx(h, s->o.width)), gap = Set_CaretPx(h, s->o.gap);
    // The characters either side of the caret, from its own line (0 = the line edge).
    WCHAR buf[258], prev = 0, next = 0;
    LRESULT line = SendMessageW(h, EM_LINEFROMCHAR, a, 0), ls = SendMessageW(h, EM_LINEINDEX, line, 0);
    *(WORD*)buf = 256;
    int n = (int)SendMessageW(h, EM_GETLINE, line, (LPARAM)buf), rel = (int)a - (int)ls;
    LRESULT p = SendMessageW(h, EM_POSFROMCHAR, a, 0);
    if (p == -1) {
        // Some EDIT controls return -1 for the index just past the last character,
        // so take the last character's position plus its width (or the left margin).
        if (a == 0) {
            p = MAKELONG(LOWORD(SendMessageW(h, EM_GETMARGINS, 0, 0)), 0);
        } else {
            LRESULT q = SendMessageW(h, EM_POSFROMCHAR, a - 1, 0);
            if (q == -1) return false;
            WCHAR last = (rel > 0 && rel <= n) ? buf[rel - 1] : L' ';
            HDC dc = GetDC(h);
            HFONT f = (HFONT)SendMessageW(h, WM_GETFONT, 0, 0);
            HGDIOBJ old = f ? SelectObject(dc, f) : nullptr;
            SIZE sz{};
            GetTextExtentPoint32W(dc, &last, 1, &sz);
            if (old) SelectObject(dc, old);
            ReleaseDC(h, dc);
            p = MAKELONG((short)LOWORD(q) + sz.cx, HIWORD(q));
        }
    }
    int x = (short)LOWORD(p), y = (short)HIWORD(p), left;
    if (rel > n || (n == 256 && rel >= n)) { prev = next = L'x'; }  // Past the 256 characters read: mid-word.
    else {
        if (rel > 0) prev = buf[rel - 1];
        if (rel < n) next = buf[rel];
    }
    if (s->centred) {
        left = x - w / 2;
    } else if (Set_CaretIsSpace(prev)) {
        LRESULT q = SendMessageW(h, EM_POSFROMCHAR, a - 1, 0);
        left = (((short)LOWORD(q)) + x) / 2 - w / 2;      // centred in the space behind
    } else if (Set_CaretIsSpace(next)) {
        LRESULT q = SendMessageW(h, EM_POSFROMCHAR, a + 1, 0);
        left = (x + (short)LOWORD(q)) / 2 - w / 2;        // centred in the space ahead
    } else if (!prev) {
        left = x - gap - w;                               // before the first letter or the cue banner
    } else if (!next) {
        left = x + gap;                                   // after the last letter
    } else {
        left = x - w / 2;                                 // between two letters
    }
    int hgt = std::min<int>({(int)std::lround(s->em * 1.3), s->lineH, (int)cr.bottom});
    int top = y + s->ascent - s->capH / 2 - hgt / 2;      // centred on the capital letters
    top = std::clamp(top, 0, std::max(0, (int)cr.bottom - hgt));
    left = std::clamp(left, 0, std::max(0, (int)cr.right - w));
    if (y + s->lineH <= 0 || y >= cr.bottom) return false;
    *out = {left, top, left + w, top + hgt};
    return true;
}

static void Set_CaretDraw(HWND h, SetCaretState* s, HDC dc) {
    RECT bar;
    int a = Set_CaretAlpha(s);
    if (!a || !Set_CaretCalc(h, s, &bar)) return;
    int w = bar.right - bar.left, hgt = bar.bottom - bar.top;
    RECT cr;
    GetClientRect(h, &cr);
    COLORREF bg = s->o.bg;
    if (a < 255 && bg == CLR_INVALID) {
        bg = GetPixel(dc, bar.left > 2 ? 1 : std::max(0, (int)cr.right - 2), (bar.top + bar.bottom) / 2);
        if (bg == CLR_INVALID) bg = RGB(0x1E, 0x1E, 0x2E);
    }
    if (!s->rgn0 || s->rw != w || s->rh != hgt) {          // The rounded shape, rebuilt only on a size change.
        if (s->rgn0) DeleteObject(s->rgn0);
        s->rgn0 = CreateRoundRectRgn(0, 0, w + 1, hgt + 1, w, w);
        if (!s->rgn1) s->rgn1 = CreateRectRgn(0, 0, 1, 1);
        s->rw = w;
        s->rh = hgt;
    }
    CombineRgn(s->rgn1, s->rgn0, nullptr, RGN_COPY);
    OffsetRgn(s->rgn1, bar.left, bar.top);
    int saved = SaveDC(dc);
    IntersectClipRect(dc, 0, 0, cr.right, cr.bottom);
    ExtSelectClipRgn(dc, s->rgn1, RGN_AND);
    HBRUSH br = (HBRUSH)GetStockObject(DC_BRUSH);
    for (int i = 0; i < hgt; i++) {
        double t = s->o.gradient && hgt > 1 ? (double)i / (hgt - 1) : 0;
        int c[3];
        for (int k = 0; k < 3; k++) {
            int from = (s->o.top >> (8 * k)) & 255, to = (s->o.bottom >> (8 * k)) & 255;
            c[k] = (int)std::lround(from + (to - from) * t);
            if (a < 255) c[k] = (int)std::lround(((bg >> (8 * k)) & 255) + (c[k] - (int)((bg >> (8 * k)) & 255)) * (a / 255.0));
        }
        SetDCBrushColor(dc, RGB(c[0], c[1], c[2]));
        RECT r = {bar.left, bar.top + i, bar.right, bar.top + i + 1};
        FillRect(dc, &r, br);
    }
    RestoreDC(dc, saved);
    s->lastA = a;
}

static void Set_CaretRefresh(HWND h, SetCaretState* s, bool restart) {
    if (restart) s->t0 = GetTickCount64();
    RECT nb{}, r;
    bool ok = s->focused && s->o.on && Set_CaretCalc(h, s, &nb);
    bool moved = !ok || !s->haveLast || !EqualRect(&nb, &s->last);
    if (s->haveLast && moved) { r = s->last; InflateRect(&r, 1, 1); InvalidateRect(h, &r, TRUE); }
    if (ok && (moved || restart)) { r = nb; InflateRect(&r, 1, 1); InvalidateRect(h, &r, TRUE); }
    s->haveLast = ok;
    if (ok) s->last = nb;
}

static void Set_CaretFocus(HWND h, SetCaretState* s, bool on) {
    s->focused = on;
    KillTimer(h, kSetCaretTimer);
    if (on) {
        BOOL anim = TRUE;
        SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &anim, 0);
        s->blinking = s->o.blink && (anim || s->o.blinkWhenReducedMotion);
        s->o.cycleMs = std::clamp(s->o.cycleMs, 400, 3000);
        if (s->blinking) SetTimer(h, kSetCaretTimer, kSetCaretTickMs, nullptr);
    }
    Set_CaretRefresh(h, s, true);
}

static LRESULT CALLBACK Set_CaretProc(HWND h, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR ref) {
    SetCaretState* s = (SetCaretState*)ref;
    if (msg == WM_NCDESTROY) {
        KillTimer(h, kSetCaretTimer);
        RemoveWindowSubclass(h, Set_CaretProc, kSetCaretSub);
        LRESULT r = DefSubclassProc(h, msg, wp, lp);
        if (s->rgn0) DeleteObject(s->rgn0);
        if (s->rgn1) DeleteObject(s->rgn1);
        delete s;
        return r;
    }
    if (!s->o.on) return DefSubclassProc(h, msg, wp, lp);
    switch (msg) {
        case WM_SETFOCUS: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            HideCaret(h);  // After the default handling, which shows the system caret.
            Set_CaretFocus(h, s, true);
            return r;
        }
        case WM_KILLFOCUS: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            Set_CaretFocus(h, s, false);
            return r;
        }
        case WM_PAINT: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            if (s->focused) {
                HDC dc = GetDC(h);
                Set_CaretDraw(h, s, dc);
                ReleaseDC(h, dc);
            }
            return r;
        }
        case WM_PRINTCLIENT: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            if (s->focused) Set_CaretDraw(h, s, (HDC)wp);
            return r;
        }
        case WM_TIMER:
            if (wp == kSetCaretTimer) {
                Set_CaretRefresh(h, s, false);
                if (s->haveLast && std::abs(Set_CaretAlpha(s) - s->lastA) >= 3) {
                    RECT r = s->last;
                    InflateRect(&r, 1, 1);
                    InvalidateRect(h, &r, TRUE);
                }
                return 0;
            }
            break;
        case WM_SETFONT: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            s->lineH = 0;
            if (s->focused) HideCaret(h);  // The new caret the font change made.
            Set_CaretMargin(h, s);
            Set_CaretRefresh(h, s, false);
            return r;
        }
        case WM_KEYDOWN: case WM_KEYUP: case WM_CHAR: case WM_LBUTTONDOWN: case WM_LBUTTONUP: case WM_LBUTTONDBLCLK:
        case WM_MOUSEMOVE: case WM_SETTEXT: case WM_CUT: case WM_PASTE: case WM_CLEAR: case WM_UNDO:
        case EM_SETSEL: case EM_REPLACESEL: case WM_ENABLE: case WM_SIZE: case WM_VSCROLL: case WM_HSCROLL:
        case WM_MOUSEWHEEL: case WM_IME_COMPOSITION: case EM_SETREADONLY: case EM_SCROLLCARET: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            if (s->focused) {
                Set_CaretRefresh(h, s, msg != WM_MOUSEMOVE && msg != WM_KEYUP && msg != WM_SIZE);
                if (msg == WM_ENABLE || msg == EM_SETREADONLY) HideCaret(h);
            }
            return r;
        }
    }
    return DefSubclassProc(h, msg, wp, lp);
}

static void Set_CaretUpdate(HWND h, const SetCaretOpts* o) {
    DWORD_PTR ref = 0;
    if (!h || !GetWindowSubclass(h, Set_CaretProc, kSetCaretSub, &ref) || !ref) return;
    SetCaretState* s = (SetCaretState*)ref;
    s->o = *o;
    s->o.width = std::clamp(s->o.width, 1, 4);
    s->o.gap = std::clamp(s->o.gap, 2, 4);
    s->o.cycleMs = std::clamp(s->o.cycleMs, 400, 3000);
    Set_CaretMargin(h, s);
    if (s->focused) Set_CaretFocus(h, s, true);
}

static bool Set_CaretAttach(HWND h, const SetCaretOpts* o = nullptr) {
    DWORD_PTR ref = 0;
    SetCaretOpts defaults;
    if (!h || GetWindowSubclass(h, Set_CaretProc, kSetCaretSub, &ref)) { Set_CaretUpdate(h, o ? o : &defaults); return h != nullptr; }
    SetCaretState* s = new SetCaretState();
    if (o) s->o = *o;
    s->centred = (GetWindowLongW(h, GWL_STYLE) & ES_CENTER) != 0;
    if (!SetWindowSubclass(h, Set_CaretProc, kSetCaretSub, (DWORD_PTR)s)) { delete s; return false; }
    Set_CaretUpdate(h, &s->o);
    if (GetFocus() == h) {  // Attached while the box already has focus.
        HideCaret(h);
        Set_CaretFocus(h, s, true);
    }
    return true;
}

static void Set_CaretDetach(HWND h) {
    DWORD_PTR ref = 0;
    if (!h || !GetWindowSubclass(h, Set_CaretProc, kSetCaretSub, &ref) || !ref) return;
    SetCaretState* s = (SetCaretState*)ref;
    SetCaretOpts off = s->o;
    off.on = false;
    Set_CaretUpdate(h, &off);
    ShowCaret(h);
    KillTimer(h, kSetCaretTimer);
    s->focused = false;
    InvalidateRect(h, nullptr, TRUE);
}

static const SetField* Set_CaretFieldOf(const SetWindow& w, PCWSTR key) {
    for (const auto& f : w.fields)
        if (Set_KeyEnds(f.key, key)) return &f;
    return nullptr;
}

static SetCaretOpts Set_CaretOptsOf(const SetWindow& w) {
    SetCaretOpts o;
    auto on = [&](PCWSTR key, bool def) {
        const SetField* f = Set_CaretFieldOf(w, key);
        return f ? f->cur != L"0" && !f->cur.empty() : def;
    };
    auto num = [&](PCWSTR key, int def, int lo, int hi) {
        const SetField* f = Set_CaretFieldOf(w, key);
        return f && !f->cur.empty() ? std::clamp(_wtoi(f->cur.c_str()), lo, hi) : def;
    };
    auto col = [&](PCWSTR key, COLORREF def) {
        const SetField* f = Set_CaretFieldOf(w, key);
        UINT32 rgb;
        if (!f || !Set_ParseHex(f->cur, rgb)) return def;
        return RGB((rgb >> 16) & 255, (rgb >> 8) & 255, rgb & 255);
    };
    o.on = on(L"typingCaret", true);
    o.gradient = on(L"typingCaretGradient", true);
    o.top = col(L"typingCaretTop", o.top);
    o.bottom = col(L"typingCaretBottom", o.bottom);
    o.width = num(L"typingCaretWidth", 2, 1, 4);
    o.gap = num(L"typingCaretGap", 3, 2, 4);
    o.blink = on(L"typingCaretBlink", true);
    o.cycleMs = num(L"typingCaretBlinkMs", 1150, 400, 3000);
    return o;
}

static void Set_CaretOnEdit(SetWindow& w) {
    SetCaretOpts o = Set_CaretOptsOf(w);
    Set_CaretAttach(w.edit, &o);
}

static LRESULT CALLBACK Set_EditProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT_PTR, DWORD_PTR) {
    SetWindow* w = g_setWin.get();
    if (w && w->edit == hwnd) {
        switch (msg) {
            case WM_KEYDOWN:
                if (wParam == VK_RETURN || wParam == VK_TAB) {
                    Set_CommitEdit(*w, true);
                    return 0;
                }
                if (wParam == VK_ESCAPE) {
                    Set_CommitEdit(*w, false);
                    return 0;
                }
                break;
            case WM_CHAR:
                if (wParam == VK_RETURN || wParam == VK_ESCAPE || wParam == VK_TAB) return 0;  // No beep.
                break;
            case WM_KILLFOCUS:
                if (w->editing >= 0) Set_CommitEdit(*w, true);
                break;
        }
    }
    LRESULT r = DefSubclassProc(hwnd, msg, wParam, lParam);
    // Anything that can change the words or the selection: read them back and repaint the drawn box.
    if (w && w->edit == hwnd && w->editing >= 0 &&
        (msg == WM_CHAR || msg == WM_KEYDOWN || msg == WM_PASTE || msg == WM_CUT || msg == WM_CLEAR || msg == WM_UNDO ||
         msg == EM_SETSEL || msg == EM_REPLACESEL || msg == WM_SETTEXT || msg == WM_SETFOCUS || msg == WM_IME_COMPOSITION)) {
        DWORD a = 0, b = 0;
        SendMessageW(hwnd, EM_GETSEL, (WPARAM)&a, (LPARAM)&b);
        if (a == b) w->editCaret = a;  // The caret follows the end that moved.
        else if (b != w->editSelB) w->editCaret = b;
        else if (a != w->editSelA) w->editCaret = a;
        w->editSelA = a;
        w->editSelB = b;
        if (!w->editDrag) w->editAnchor = w->editCaret == a ? b : a;  // Shift+click grows from here.
        w->editTick = GetTickCount64();
        Set_Invalidate(*w);
    }
    return r;
}

static void Set_BeginEdit(SetWindow& w, int k) {
    Set_CommitEdit(w, true);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    SetField& f = w.fields[k];
    if (w.edit) DestroyWindow(w.edit);
    if (w.editFont) DeleteObject(w.editFont);
    DWORD style = WS_CHILD | ES_AUTOHSCROLL | (f.kind == SetField::Number ? (f.min < 0 ? 0 : ES_NUMBER) | ES_CENTER : 0);
    // Over the extended frame GDI text would come out see-through; a layered child keeps it solid.
    w.edit = CreateWindowExW(w.glass ? WS_EX_LAYERED : 0, L"EDIT", L"", style, 0, 0, 10, 10, w.hwnd, nullptr,
                             GetModuleHandleW(nullptr), nullptr);
    if (!w.edit) return;
    if (w.glass) SetLayeredWindowAttributes(w.edit, 0, 255, LWA_ALPHA);
    int base = std::clamp(500, 100, 900);
    w.editFont = CreateFontW(-MulDiv(13, w.dpi, 96), 0, 0, 0, base, FALSE, FALSE, FALSE, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS,
                             CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY, DEFAULT_PITCH, w.family.c_str());
    SendMessageW(w.edit, WM_SETFONT, (WPARAM)w.editFont, TRUE);
    SendMessageW(w.edit, EM_SETLIMITTEXT, f.kind == SetField::Number ? 11 : f.kind == SetField::Color ? 7 : 8000, 0);
    SetWindowTextW(w.edit, f.kind == SetField::Number ? Set_FieldValue(f).c_str() : f.cur.c_str());
    SetWindowSubclass(w.edit, Set_EditProc, 1, 0);
    Set_CaretOnEdit(w);
    w.editing = k;
    Set_PlaceEdit(w);
    if (!w.render) SetFocus(w.edit);
    SendMessageW(w.edit, EM_SETSEL, 0, -1);
    Set_Invalidate(w);
}

static void Set_Choose(SetWindow& w, int k, int option) {
    SetField& f = w.fields[k];
    if (option >= 0 && option < (int)f.options.size()) f.cur = f.options[option].first;
    Set_ClosePopup(w);
    Hub_Chose(w, k);
}

static void Set_SliderTo(SetWindow& w, int k, float x) {
    const SetItem* it = Set_ItemOfField(w, k);
    if (!it) return;
    SetField& f = w.fields[k];
    SetParts pt = Set_Parts(f, Set_RowRect(w, *it));
    float t = std::clamp((x - pt.track.left) / (pt.track.right - pt.track.left), 0.0f, 1.0f);
    f.cur = std::to_wstring(f.min + (int)(t * (f.max - f.min) + 0.5f));
    Set_Invalidate(w);
}

static void Set_Save(std::shared_ptr<SetWindow> keep);
static std::wstring Set_ChangedParams(SetWindow& w, int& changed);

static void Set_ResetToSuggested(SetWindow& w) {
    Set_CommitEdit(w, false);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    const bool autoOn = Set_AutoApplyOn(w);
    if (autoOn) {
        // Auto-apply saves at once, so Reset asks for a second press first. The auto-apply switch stays.
        ULONGLONG now = GetTickCount64();
        if (!w.resetArm || now - w.resetArm > kSetResetArmMs) {
            w.resetArm = now;
            Set_SetStatus(w, L"Press Reset again to put every setting back to its suggested value.");
            return;
        }
        w.resetArm = 0;
    }
    for (auto& f : w.fields) {
        if (!Hub_Resettable(w, f) || (autoOn && Set_KeyEnds(f.key, L"settingsAutoApply"))) continue;
        Set_PutValue(f, f.def);
        if (f.hub == 5) f.value = f.cur;  // Clean picks are only a choice; nothing on the PC changes.
    }
    // Windows switches put back here still wait for Save or Apply (they are confirm fields).
    Set_SetStatus(w, autoOn ? L"Suggested values are back." : L"Suggested values are filled in. Press Save to keep them.");
}

static void Set_BuildAndClamp(SetWindow& w) {
    Set_Layout(w);
    Set_PlaceEdit(w);
    Set_Invalidate(w);
}

static void Set_GoPage(SetWindow& w, int page) {
    page = std::clamp(page, 0, kSetPageCount - 1);
    Set_CommitEdit(w, true);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    bool left = false;
    if (!Hub_LeaveDetail(w, left)) return;
    if (page == w.page && !left) return;
    if (!w.histNav && page != w.page) {  // A new visit drops the forward steps, as a browser does.
        w.histBack.push_back(w.page);
        if (w.histBack.size() > 50) w.histBack.erase(w.histBack.begin());
        w.histFwd.clear();
    }
    w.page = page;
    Hub_PageChanged(w);
    if (!w.render) Wh_SetIntValue(L"Settings_Page", page);  // Reopens on this page.
    w.scrollY = w.scrollTarget = 0;
    w.focus = -1;
    w.pageT = Set_Anim(w) ? 0.0f : 1.0f;
    Set_BuildAndClamp(w);
}

static void Set_HistStep(SetWindow& w, int dir) {
    std::vector<int>& from = dir < 0 ? w.histBack : w.histFwd;
    std::vector<int>& to = dir < 0 ? w.histFwd : w.histBack;
    if (from.empty() || w.saving) return;
    int page = from.back();
    from.pop_back();
    to.push_back(w.page);
    w.histNav = true;
    Set_GoPage(w, page);
    w.histNav = false;
    Set_Invalidate(w);
}

static void Set_OpenLink(PCWSTR url) {
    if (Hub_Link(url)) return;
#ifdef SCM_HARNESS
    Wh_Log(L"settings: would open %s", url);
#else
    ShellExecuteW(nullptr, L"open", url, nullptr, nullptr, SW_SHOWNORMAL);
#endif
}

// A click (or Space or Enter) on a field's control.
static void Set_ActivateField(SetWindow& w, int k, const SetHit* hit) {
    SetField& f = w.fields[k];
    if (w.recording >= 0 && w.recording != k) Set_StopRecording(w);
    switch (f.kind) {
        case SetField::Check:
            f.cur = f.cur == L"1" ? L"0" : L"1";
            Set_Invalidate(w);
            Hub_Chose(w, k);
            break;
        case SetField::Choice:
            if (w.openSel == k) {
                Set_ClosePopup(w);
            } else {
                Set_CommitEdit(w, true);
                Set_OpenPopup(w, k);
            }
            break;
        case SetField::Number:
        case SetField::Text:
            Set_BeginEdit(w, k);
            break;
        case SetField::Color:
            if (hit && hit->kind == SetHit::Chip) {
                Set_CommitEdit(w, false);
                f.cur = Set_HexFromRgb(kSetChips[hit->b]);
                Set_SetStatus(w, L"");
            } else {
                Set_BeginEdit(w, k);
            }
            break;
        case SetField::Hotkey:
            if (hit && hit->kind == SetHit::Clear) {
                f.cur.clear();
                Set_Invalidate(w);
            } else if (w.recording == k) {
                Set_StopRecording(w);
            } else {
                Set_CommitEdit(w, true);
                Set_StartRecording(w, k);
            }
            break;
    }
}

static void Set_FooterAction(SetWindow& w, int which) {
    if (which == 0) {
        Set_ResetToSuggested(w);
    } else if (which == 1) {
        Hub_Cancel(w);
    } else {
        Set_CommitEdit(w, true);
        if (g_setWin && g_setWin->hwnd == w.hwnd) Set_Save(g_setWin);
    }
}

// ---- Saving ---------------------------------------------------------------------

// ---- Middle-click autoscroll (every settings window, 2026-11-16) ----------------------
// Press the middle button and move: the page scrolls, faster the farther the pointer is from
// where it started. Press and release without moving: it keeps going until the next click, a
// key or the wheel. Press, move and release: it stops on release. Browser behaviour.

static bool Set_AutoScrollStart(SetWindow& w, float x, float y) {
    if (w.render || w.contentH - Set_ViewH(w) <= 0) return false;  // Nothing to scroll.
    Set_CommitEdit(w, true);
    Set_ClosePopup(w);
    w.autoScroll = true;
    w.autoMoved = false;
    w.autoX = x, w.autoY = y, w.autoDir = 0;
    w.hover = SetHit();
    SetCapture(w.hwnd);
    SetCursor(LoadCursorW(nullptr, IDC_SIZENS));
    Set_Invalidate(w);
    return true;
}

static void Set_AutoScrollStop(SetWindow& w) {
    if (!w.autoScroll) return;
    w.autoScroll = false;  // Before ReleaseCapture: its WM_CAPTURECHANGED comes straight back here.
    w.autoDir = 0;
    if (GetCapture() == w.hwnd) ReleaseCapture();
    Set_Invalidate(w);
}

// The pointer moved while autoscrolling: keep the scroll cursor, and note a drag with the button held.
static void Set_AutoScrollMove(SetWindow& w, bool held) {
    if (held && fabsf(w.mouseY - w.autoY) > kSetAutoDead) w.autoMoved = true;
    SetCursor(LoadCursorW(nullptr, IDC_SIZENS));
}

// One timer tick of autoscroll. True when something on screen changed.
static bool Set_AutoScrollStep(SetWindow& w) {
    if (!w.autoScroll) return false;
    const float dy = w.mouseY - w.autoY, dist = fabsf(dy) - kSetAutoDead;
    const float dir = dist > 0 ? (dy > 0 ? 1.0f : -1.0f) : 0.0f;
    bool changed = dir != w.autoDir;
    w.autoDir = dir;
    if (dist <= 0) return changed;
    const float maxScroll = std::max(0.0f, w.contentH - Set_ViewH(w));
    const float next = std::clamp(w.scrollY + dir * std::min(kSetAutoMax, dist * kSetAutoGain), 0.0f, maxScroll);
    if (next == w.scrollY) return changed;
    w.scrollY = w.scrollTarget = next;
    Set_PlaceEdit(w);
    return true;
}

// ---- Animation tick ----------------------------------------------------------------

static VOID CALLBACK Set_ApplyTimerProc(HWND hwnd, UINT, UINT_PTR id, DWORD) {
    KillTimer(hwnd, id);
    std::shared_ptr<SetWindow> keep = g_setWin;
    if (!keep || keep->destroyed || keep->hwnd != hwnd || keep->saving) return;
    keep->applyAuto = true;
    Set_Save(keep);
    keep->applyAuto = false;
}

static void Set_AutoApplyStep(SetWindow& w) {
    Set_UpdStep(w);
    ULONGLONG now = GetTickCount64();
    if (w.resetArm && now - w.resetArm > kSetResetArmMs) {
        w.resetArm = 0;
        if (w.status.rfind(L"Press Reset again", 0) == 0) Set_SetStatus(w, L"");
    }
    if (w.saving || !w.hwnd || w.render || !Set_AutoApplyOn(w)) {
        w.applyAt = 0;
        return;
    }
    if (w.editing >= 0 || w.recording >= 0 || w.openSel >= 0 || w.dragSlider >= 0) return;
    w.applyAuto = true;
    int changed = 0;
    std::wstring sig = Set_ChangedParams(w, changed);
    w.applyAuto = false;
    if (!changed || sig == w.applyTried) {
        if (!changed) w.applyTried.clear();
        if (w.applyAt) {
            w.applyAt = 0;
            Set_Invalidate(w);
        }
        return;
    }
    if (!w.applyAt || sig != w.applySig) {
        w.applySig = sig;
        w.applyAt = now + kSetApplyDelayMs;
        Set_Invalidate(w);
        return;
    }
    if (now < w.applyAt) return;
    w.applyAt = 0;
    w.applyTried = sig;  // A save that fails is tried again only after the next change.
    SetTimer(w.hwnd, kSetApplyTimerId, 0, Set_ApplyTimerProc);
}

static bool Set_Tick(SetWindow& w) {
    bool moved = false, anim = Set_Anim(w);
    auto step = [&](float& v, float target, float rate) {
        float d = target - v;
        if (!anim || fabsf(d) < 0.02f) {
            if (v != target) {
                v = target;
                moved = true;
            }
            return;
        }
        v += d * rate;
        moved = true;
    };
    int ids[2];
    Set_HoverIds(w.hover, ids);
    for (int id : ids)
        if (id >= 0 && !w.glow.count(id)) w.glow[id] = 0;
    for (auto it = w.glow.begin(); it != w.glow.end();) {
        bool on = it->first == ids[0] || it->first == ids[1];
        step(it->second, on ? 1.0f : 0.0f, 0.3f);
        if (!on && it->second == 0) {
            it = w.glow.erase(it);
        } else {
            ++it;
        }
    }
    for (size_t k = 0; k < w.fields.size(); k++) {
        if (w.fields[k].kind != SetField::Check) continue;
        float target = w.fields[k].cur == L"1" ? 1.0f : 0.0f;
        if (!w.knob.count((int)k)) w.knob[(int)k] = target;
        step(w.knob[(int)k], target, 0.35f);
    }
    if (Set_AutoScrollStep(w)) moved = true;
    step(w.autoA, w.autoScroll ? 1.0f : 0.0f, 0.3f);
    if (w.scrollY != w.scrollTarget) {
        float d = w.scrollTarget - w.scrollY;
        if (!anim || fabsf(d) < 0.5f) {
            w.scrollY = w.scrollTarget;
        } else {
            w.scrollY += d * 0.25f;
        }
        moved = true;
        Set_PlaceEdit(w);
    }
    if (w.pageT < 1) {
        w.pageT = anim ? std::min(1.0f, w.pageT + 0.07f) : 1.0f;
        moved = true;
    }
    if (w.ghostSel >= 0) {
        if (Set_DropAmount(w, true) <= 0) w.ghostSel = -1;
        moved = true;
    }
    if (w.openSel >= 0 && w.dropMotion && Set_DropAmount(w, false) < 1) moved = true;
    // Sidebar open / collapse, and the dock edges lighting up under the pointer.
    if (!w.dragRail) {
        float target = w.railCollapsed ? kSetRailMini : w.railW, d = target - w.railCur;
        if (d != 0) {
            w.railCur = (!anim || fabsf(d) < 0.6f) ? target : w.railCur + d * 0.28f;
            Set_Layout(w);
            Set_PlaceEdit(w);
            moved = true;
        }
    }
    bool inRail = w.mouseX >= 0 && Set_In(Set_RailDock(w), w.mouseX, w.mouseY);
    D2D1_RECT_F foot = Set_FooterDock(w);
    bool inFoot = w.mouseX >= 0 && Set_In(foot, w.mouseX, w.mouseY);
    step(w.railGlow, inRail ? 1.0f : 0.0f, 0.25f);
    step(w.footGlow, inFoot ? 1.0f : 0.0f, 0.25f);
    Set_AutoApplyStep(w);
    if (w.editing >= 0 && w.edit && fabsf(Set_CaretAlpha(w) - w.caretA) > 0.06f) moved = true;  // Caret blink.
    return moved;
}

// ---- Keyboard focus ----------------------------------------------------------------

// Focus order: the page's rows, then Reset, Cancel, Save (-1, -2, -3).
static std::vector<int> Set_FocusOrder(const SetWindow& w) {
    std::vector<int> order;
    for (auto& it : w.items)
        if (it.type == SetItem::Row) order.push_back(it.field);
    for (int i = 0; i < 3; i++)
        if (Set_FootShown(w, i)) order.push_back(-1 - i);
    return order;
}

static void Set_EnsureVisible(SetWindow& w, float top, float bottom) {
    float view = Set_ViewH(w);
    float clear = Set_FootClear() - 18;  // Keep focused rows above the floating footer.
    if (top - 16 < w.scrollTarget) {
        w.scrollTarget = top - 16;
    } else if (bottom + 16 + clear > w.scrollTarget + view) {
        w.scrollTarget = bottom + 16 + clear - view;
    }
    w.scrollTarget = std::clamp(w.scrollTarget, 0.0f, std::max(0.0f, w.contentH - view));
}

static void Set_MoveFocus(SetWindow& w, int dir) {
    Set_CommitEdit(w, true);
    Set_ClosePopup(w);
    std::vector<int> order = Set_FocusOrder(w);
    int index = -1;
    for (size_t i = 0; i < order.size(); i++)
        if (order[i] == w.focus) index = (int)i;
    index = index < 0 ? (dir > 0 ? 0 : (int)order.size() - 1) : (index + dir + (int)order.size()) % (int)order.size();
    w.focus = order[index];
    w.kbd = true;
    if (w.focus >= 0) {
        if (const SetItem* it = Set_ItemOfField(w, w.focus)) Set_EnsureVisible(w, it->y, it->y + it->h);
    }
    Set_Invalidate(w);
}

static void Set_Adjust(SetWindow& w, int dir) {
    if (w.focus < 0) return;
    SetField& f = w.fields[w.focus];
    if (f.kind == SetField::Number) {
        int span = f.max - f.min, step = span <= 100 ? 1 : span <= 3000 ? 10 : 100;
        f.cur = std::to_wstring(std::clamp(_wtoi(Set_FieldValue(f).c_str()) + dir * step, f.min, f.max));
    } else if (f.kind == SetField::Choice && !f.options.empty()) {
        int n = (int)f.options.size(), at = 0;
        for (int i = 0; i < n; i++)
            if (f.cur == f.options[i].first) at = i;
        f.cur = f.options[(at + dir + n) % n].first;
    } else if (f.kind == SetField::Check) {
        f.cur = dir > 0 ? L"1" : L"0";
    }
    Set_Invalidate(w);
}

static bool Set_OnKey(SetWindow& w, UINT vk) {
    if (w.saving) return true;
    if (w.recording >= 0) {
        if (Set_IsModifier(vk)) return true;
        UINT mods = 0;
        if (GetKeyState(VK_CONTROL) & 0x8000) mods |= MOD_CONTROL;
        if (GetKeyState(VK_MENU) & 0x8000) mods |= MOD_ALT;
        if (GetKeyState(VK_SHIFT) & 0x8000) mods |= MOD_SHIFT;
        if ((GetKeyState(VK_LWIN) | GetKeyState(VK_RWIN)) & 0x8000) mods |= MOD_WIN;
        SetField& f = w.fields[w.recording];
        if (vk == VK_ESCAPE && !mods) {
            // Cancel: keep what was there.
        } else if ((vk == VK_BACK || vk == VK_DELETE) && !mods) {
            f.cur.clear();
        } else {
            f.cur = Set_FormatHotkey(mods, vk);
        }
        Set_StopRecording(w);
        return true;
    }
    if (w.openSel >= 0) {
        const SetField& f = w.fields[w.openSel];
        int n = (int)f.options.size();
        if (vk == VK_ESCAPE) Set_ClosePopup(w);
        else if (vk == VK_UP) Set_DropShow(w, w.dropHover = w.dropHover < 0 ? n - 1 : (w.dropHover - 1 + n) % n);
        else if (vk == VK_DOWN) Set_DropShow(w, w.dropHover = w.dropHover < 0 ? 0 : (w.dropHover + 1) % n);
        else if (vk == VK_RETURN || vk == VK_SPACE) Set_Choose(w, w.openSel, w.dropHover);
        Set_Invalidate(w);
        return true;
    }
    bool ctrl = (GetKeyState(VK_CONTROL) & 0x8000) != 0, shift = (GetKeyState(VK_SHIFT) & 0x8000) != 0;
    if (ctrl && vk == 'B') {  // Same shortcut as T3's sidebar.
        Set_ToggleRail(w);
        return true;
    }
    float view = Set_ViewH(w), maxScroll = std::max(0.0f, w.contentH - view);
    switch (vk) {
        case VK_TAB:
            if (ctrl) Set_GoPage(w, (w.page + (shift ? kSetPageCount - 1 : 1)) % kSetPageCount);
            else Set_MoveFocus(w, shift ? -1 : 1);
            return true;
        case VK_SPACE:
        case VK_RETURN:
            w.kbd = true;
            if (w.focus >= 0 && vk == VK_RETURN && w.fields[w.focus].hub == 1) PostMessageW(w.hwnd, WM_HUB_OPEN, (WPARAM)w.focus, 0);
            else if (w.focus >= 0) Set_ActivateField(w, w.focus, nullptr);
            else if (w.focus <= -1 && w.focus >= -3) Set_FooterAction(w, -1 - w.focus);
            return true;
        case VK_LEFT:
        case VK_RIGHT:
            w.kbd = true;
            Set_Adjust(w, vk == VK_RIGHT ? 1 : -1);
            Hub_Chose(w, w.focus);
            return true;
        case VK_UP: w.scrollTarget = std::clamp(w.scrollTarget - 60, 0.0f, maxScroll); break;
        case VK_DOWN: w.scrollTarget = std::clamp(w.scrollTarget + 60, 0.0f, maxScroll); break;
        case VK_PRIOR: w.scrollTarget = std::clamp(w.scrollTarget - view * 0.9f, 0.0f, maxScroll); break;
        case VK_NEXT: w.scrollTarget = std::clamp(w.scrollTarget + view * 0.9f, 0.0f, maxScroll); break;
        case VK_HOME: w.scrollTarget = 0; break;
        case VK_END: w.scrollTarget = maxScroll; break;
        case VK_ESCAPE:
            Hub_Escape(w);
            return true;
        default:
            if (ctrl && vk >= '1' && vk <= '6') {
                Set_GoPage(w, (int)(vk - '1'));
                return true;
            }
            return false;
    }
    if (!Set_Anim(w)) w.scrollY = w.scrollTarget;
    Set_PlaceEdit(w);
    Set_Invalidate(w);
    return true;
}

// ---- Window ---------------------------------------------------------------------

static bool Set_EnsureRt(SetWindow& w) {
    if (w.rt) return true;
    if (!Set_EnsureFactories()) return false;
    RECT rc;
    GetClientRect(w.hwnd, &rc);
    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT, D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED),
        (float)w.dpi, (float)w.dpi);
    return SUCCEEDED(g_setD2d->CreateHwndRenderTarget(
        props, D2D1::HwndRenderTargetProperties(w.hwnd, D2D1::SizeU(std::max(1L, rc.right), std::max(1L, rc.bottom))),
        w.rt.put()));
}

static void Set_Relayout(SetWindow& w) {
    RECT rc;
    GetClientRect(w.hwnd, &rc);
    w.cw = rc.right * 96.0f / w.dpi;
    w.ch = std::max(0.0f, rc.bottom * 96.0f / w.dpi - kSetCapH);
    if (w.rt) w.rt->Resize(D2D1::SizeU(std::max(1L, rc.right), std::max(1L, rc.bottom)));
    Set_BuildAndClamp(w);
}

// A switch's stored value, found by the end of its key so a "SettingsWindow." prefix still matches.
static bool Set_FieldOn(const SetWindow& w, PCWSTR key, bool def) {
    // The window group wins over a module option with the same suffix.
    const std::wstring windowKey = std::wstring(L"SettingsWindow.") + key;
    for (const auto& f : w.fields)
        if (windowKey == f.key) return f.value == L"1";
    for (const auto& f : w.fields)
        if (wcscmp(f.key, key) == 0) return f.value == L"1";
    const size_t n = wcslen(key);
    for (const auto& f : w.fields) {
        const size_t m = wcslen(f.key);
        if (m >= n && wcscmp(f.key + m - n, key) == 0 && (m == n || f.key[m - n - 1] == L'.')) return f.value == L"1";
    }
    return def;
}

// "Native Windows title bar" and "Blurred settings window", applied to the live window: on first
// open and again whenever a save or a reload changes them, so neither needs a reopen.
static void Set_ApplyFrame(SetWindow& w) {
    if (w.render || !w.hwnd) return;
    const HWND hwnd = w.hwnd;
    const bool native = Set_FieldOn(w, L"nativeSettingsTitleBar", false), glass = !w.winAnimGlassOff && Set_FieldOn(w, L"settingsGlass", true);
    const bool first = !w.frameApplied, wasGlass = w.glass;
    if (!first && native == w.nativeTitle && glass == w.glass) return;  // A title bar switch re-runs the accent below.
    w.frameApplied = true;
    w.nativeTitle = native;
    w.glass = glass;
    kSetCapH = native ? 0.0f : 40.0f;
    struct SetAccentPolicy { int state, flags, abgr, animation; };
    struct SetCompositionData { DWORD attribute; void* data; SIZE_T size; };
    using SetComposition_t = BOOL(WINAPI*)(HWND, SetCompositionData*);
    auto setComposition =
        (SetComposition_t)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    if (glass) {
        // Acrylic as one sheet over the whole window, the same material Seamless Flyouts
        // gives the Launchpad settings window in Explorer: the accent acrylic with an 85%
        // Mocha base tint, under the page's own crust tint. The system backdrop
        // (DWMSBT_TRANSIENTWINDOW) went light grey over bright windows and turned to a flat
        // grey slab when the window lost focus; the accent acrylic stays the same.
        int backdrop = 1;  // DWMSBT_NONE
        DwmSetWindowAttribute(hwnd, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &backdrop, sizeof(backdrop));
        DWM_BLURBEHIND bb{};
        bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
        bb.fEnable = TRUE;
        bb.hRgnBlur = CreateRectRgn(0, 0, -1, -1);
        DwmEnableBlurBehindWindow(hwnd, &bb);
        if (bb.hRgnBlur) DeleteObject(bb.hRgnBlur);
        if (setComposition) {
            // Same as the launcher grid. With the Windows title bar the tint is in here instead of
            // on the page, so the title bar gets it too: crust at the page's 55%.
            const int tint = native ? (int)(((DWORD)(kSetGlassTint * 255 + 0.5f) << 24) | (mocha::crust & 0xFF) << 16 |
                                            (mocha::crust & 0xFF00) | (mocha::crust >> 16 & 0xFF))
                                    : (int)0x012E1E1E;
            SetAccentPolicy policy{4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, tint, 0};
            SetCompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
            setComposition(hwnd, &data);
        }
        MARGINS margins{-1, -1, -1, -1};
        DwmExtendFrameIntoClientArea(hwnd, &margins);
        COLORREF none = 0xFFFFFFFE;  // DWMWA_COLOR_NONE
        DwmSetWindowAttribute(hwnd, 35 /* DWMWA_CAPTION_COLOR */, &none, sizeof(none));
    } else if (wasGlass) {
        // Glass switched off while open: back to a plain solid window.
        if (setComposition) {
            SetAccentPolicy policy{0, 0, 0, 0};
            SetCompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
            setComposition(hwnd, &data);
        }
        DWM_BLURBEHIND bb{};
        bb.dwFlags = DWM_BB_ENABLE;
        bb.fEnable = FALSE;
        DwmEnableBlurBehindWindow(hwnd, &bb);
        MARGINS margins{0, 0, 0, 0};
        DwmExtendFrameIntoClientArea(hwnd, &margins);
        int backdrop = 0;  // DWMSBT_AUTO
        DwmSetWindowAttribute(hwnd, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &backdrop, sizeof(backdrop));
        COLORREF caption = RefFromRgb(mocha::crust);
        DwmSetWindowAttribute(hwnd, 35 /* DWMWA_CAPTION_COLOR */, &caption, sizeof(caption));
    }
    // With the frame extended DWM would draw its own minimize, maximize and close buttons over the
    // built-in title bar; without a system menu it draws none. The Windows title bar keeps it.
    // Minimize, maximize and close still work from the taskbar either way.
    LONG_PTR style = GetWindowLongPtrW(hwnd, GWL_STYLE);
    SetWindowLongPtrW(hwnd, GWL_STYLE, native ? (style | WS_SYSMENU) : (style & ~WS_SYSMENU));
    // Set_WndProc's WM_NCCALCSIZE drops or keeps the system title bar to match.
    SetWindowPos(hwnd, nullptr, 0, 0, 0, 0, SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    if (!first) {
        Set_Relayout(w);
        RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_FRAME | RDW_UPDATENOW);
    }
}

static void Set_RememberRect(SetWindow& w) {
    if (w.render || IsIconic(w.hwnd) || IsZoomed(w.hwnd)) return;
    GetWindowRect(w.hwnd, &w.normalRect);
}

static void Set_StepWindowAnim(SetWindow& w) {
    if (!w.hwnd || (!w.winAnimOpen && !w.winAnimClose)) return;
    float dur = std::max(30.0f, (w.winAnimClose ? 120.0f : 160.0f) * w.winAnimScale);
    float t = std::min(1.0f, (GetTickCount64() - w.winAnimStart) / dur);
    float p = w.winAnimClose ? (1.0f - t * t) : (1.0f - (1.0f - t) * (1.0f - t));
    if (w.winAnimStyle != 3) {
        BYTE a = (BYTE)std::clamp((int)std::round(p * 255.0f), 0, 255);
        SetLayeredWindowAttributes(w.hwnd, 0, a, LWA_ALPHA);
    }
    if (w.winAnimStyle == 0 || w.winAnimStyle == 3 || w.winAnimStyle == 2) {
        float dist = w.winAnimStyle == 3 ? 10.0f : (w.winAnimStyle == 2 ? 4.0f : 8.0f);
        int y = w.winAnimBaseY + (int)std::round((1.0f - p) * dist * (w.dpi / 96.0f));
        RECT rc{};
        if (GetWindowRect(w.hwnd, &rc) && rc.top != y)
            SetWindowPos(w.hwnd, nullptr, rc.left, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
    if (t >= 1.0f) {
        if (w.winAnimClose) {
            w.winAnimClose = false;
            DestroyWindow(w.hwnd);
            return;
        }
        w.winAnimOpen = false;
        if (w.winAnimStyle != 3) {
            SetLayeredWindowAttributes(w.hwnd, 0, 255, LWA_ALPHA);
            LONG_PTR ex = GetWindowLongPtrW(w.hwnd, GWL_EXSTYLE);
            if (ex & WS_EX_LAYERED)
                SetWindowLongPtrW(w.hwnd, GWL_EXSTYLE, ex & ~WS_EX_LAYERED);
        }
        if (w.winAnimGlassOff) {
            w.winAnimGlassOff = false;
            Set_ApplyFrame(w);
        }
    }
}

static LRESULT CALLBACK Set_WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    SetWindow* w = g_setWin && g_setWin->hwnd == hwnd ? g_setWin.get() : nullptr;
    if (!w) return DefWindowProcW(hwnd, msg, wParam, lParam);
    if (w->nativeTitle) {
        LRESULT r = 0;
        if (DwmDefWindowProc(hwnd, msg, wParam, lParam, &r)) return r;  // Hover and clicks on DWM's buttons.
    }
    auto dipX = [&](LPARAM l) { return (float)(short)LOWORD(l) * 96.0f / w->dpi; };
    auto dipY = [&](LPARAM l) { return (float)(short)HIWORD(l) * 96.0f / w->dpi - kSetCapH; };
    switch (msg) {
        case WM_APP_SETTINGS_RELOAD:
            if (!w->saving) {
                Set_LoadFields(*w);
                Set_ApplyFrame(*w);
            }
            return 0;
        case WM_APP_SETTINGS_ACTIVATE: ShowWindow(hwnd, SW_RESTORE); ForceForeground(hwnd); return 0;
        case WM_NCCALCSIZE:
            // No system title bar: keep the side and bottom frames, the client starts at the top edge.
            if (wParam && !w->render && !w->nativeTitle) {
                auto* nc = (NCCALCSIZE_PARAMS*)lParam;
                LONG top = nc->rgrc[0].top;
                LRESULT r = DefWindowProcW(hwnd, msg, wParam, lParam);
                nc->rgrc[0].top = top;
                if (IsZoomed(hwnd))
                    nc->rgrc[0].top += GetSystemMetricsForDpi(SM_CYSIZEFRAME, w->dpi) +
                                       GetSystemMetricsForDpi(SM_CXPADDEDBORDER, w->dpi);
                return r;
            }
            break;
        case WM_NCHITTEST: {
            if (w->render || w->nativeTitle) break;
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            ScreenToClient(hwnd, &pt);
            RECT rc;
            GetClientRect(hwnd, &rc);
            if (pt.x < 0 || pt.y < 0 || pt.x >= rc.right || pt.y >= rc.bottom) break;
            int frame = GetSystemMetricsForDpi(SM_CYSIZEFRAME, w->dpi) + GetSystemMetricsForDpi(SM_CXPADDEDBORDER, w->dpi);
            if (!IsZoomed(hwnd) && pt.y < frame)
                return pt.x < frame * 2 ? HTTOPLEFT : pt.x >= rc.right - frame * 2 ? HTTOPRIGHT : HTTOP;
            float x = pt.x * 96.0f / w->dpi, y = pt.y * 96.0f / w->dpi - kSetCapH;
            if (y < 0) return Set_CapButtonAt(*w, x, y) >= 0 ? HTCLIENT : HTCAPTION;
            return HTCLIENT;
        }
        case WM_ACTIVATE:
            w->active = LOWORD(wParam) != WA_INACTIVE;
            if (!w->active) Set_AutoScrollStop(*w);
            Set_Invalidate(*w);
            break;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT:
        case WM_PRINTCLIENT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (!w->render && Set_EnsureRt(*w)) Set_Draw(*w, w->rt.get());
            EndPaint(hwnd, &ps);
            if (!w->winAnimClockStarted) {
                w->winAnimClockStarted = true;
                w->winAnimStart = GetTickCount64();
            }
            return 0;
        }
        case WM_CTLCOLOREDIT: {
            HDC dc = (HDC)wParam;
            SetTextColor(dc, RefFromRgb(mocha::text));
            SetBkColor(dc, RefFromRgb(kSetBoxFill));
            return (LRESULT)w->editBrush;
        }
        case WM_SIZE:
            if (wParam != SIZE_MINIMIZED && !w->render) {
                Set_Relayout(*w);
                Set_RememberRect(*w);
                RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);  // No stale title bar after a snap.
            }
            return 0;
        case WM_MOVE:
            Set_RememberRect(*w);
            return 0;
        case WM_GETMINMAXINFO: {
            auto* mm = (MINMAXINFO*)lParam;
            // Tall enough that the sidebar's last page (About) stays clear of the version line.
            RECT r{0, 0, MulDiv(760, w->dpi, 96), MulDiv(570, w->dpi, 96)};
            AdjustWindowRectExForDpi(&r, GetWindowLongW(hwnd, GWL_STYLE), FALSE, GetWindowLongW(hwnd, GWL_EXSTYLE),
                                     w->dpi);
            mm->ptMinTrackSize = {r.right - r.left, r.bottom - r.top};
            return 0;
        }
        case WM_DPICHANGED: {
            if (g_setForceDpi) return 0;
            Set_CommitEdit(*w, true);
            w->dpi = HIWORD(wParam);
            if (w->rt) w->rt->SetDpi((float)w->dpi, (float)w->dpi);
            auto* r = (RECT*)lParam;
            SetWindowPos(hwnd, nullptr, r->left, r->top, r->right - r->left, r->bottom - r->top,
                         SWP_NOZORDER | SWP_NOACTIVATE);
            Set_Relayout(*w);
            return 0;
        }
        case WM_TIMER:
            if (wParam == kSetTimerId) {
                Set_StepWindowAnim(*w);
                if (!w->destroyed && Set_Tick(*w)) Set_Invalidate(*w);
                return 0;
            }
            break;
        case WM_MOUSEMOVE: {
            if (w->saving) return 0;
#ifdef LP_TEST_HOVER  // Only the test script's moves (marked 0x8000), never a real cursor passing over.
            if (!(wParam & 0x8000)) return 0;
#endif
            float x = dipX(lParam), y = dipY(lParam);
#ifndef LP_TEST_HOVER  // The test build feeds pointer moves by message; a leave would undo them.
            if (!w->tracking && !w->render) {
#else
            if (false) {
#endif
                TRACKMOUSEEVENT t{sizeof(t), TME_LEAVE, hwnd, 0};
                TrackMouseEvent(&t);
                w->tracking = true;
            }
            w->mouseX = x;
            w->mouseY = y;
            if (w->editDrag) {
                if (wParam & MK_LBUTTON) Set_EditSelect(*w, w->editAnchor, Set_EditPosAt(*w, x));
                else w->editDrag = false;
                return 0;
            }
            if (w->autoScroll) {
                Set_AutoScrollMove(*w, (wParam & MK_MBUTTON) != 0);
                return 0;
            }
            if (w->dragRail) {
                Set_RailDragTo(*w, x - w->dragOff);
                return 0;
            }
            if (w->dragSlider >= 0) {
                Set_SliderTo(*w, w->dragSlider, x);
                return 0;
            }
            if (w->dragScroll) {
                D2D1_RECT_F th = Set_ScrollThumb(*w);
                float view = Set_ViewH(*w), thh = th.bottom - th.top, range = view - thh - 8;
                float t = range > 0 ? std::clamp((y - w->dragOff - 4) / range, 0.0f, 1.0f) : 0;
                w->scrollTarget = w->scrollY = t * std::max(0.0f, w->contentH - view);
                Set_PlaceEdit(*w);
                Set_Invalidate(*w);
                return 0;
            }
            SetHit h = Set_Hit(*w, x, y);
            int dh = h.kind == SetHit::Drop ? h.b : -1;
            if (h.kind != w->hover.kind || h.id != w->hover.id || h.a != w->hover.a || h.b != w->hover.b ||
                dh != w->dropHover) {
                w->hover = h;
                if (w->openSel >= 0) w->dropHover = dh;
                Set_Invalidate(*w);
            }
            return 0;
        }
        case WM_MOUSELEAVE: {
            POINT pointer; GetCursorPos(&pointer);
            w->tracking = false;
            w->hover = SetHit();
            if (!w->dragRail && !w->autoScroll) w->mouseX = w->mouseY = -1;
            Set_Invalidate(*w);
            return 0;
        }
        case WM_SETCURSOR:
            if (LOWORD(lParam) == HTCLIENT) {
                PCWSTR cur = w->dragRail || w->hover.kind == SetHit::RailEdge ? IDC_SIZEWE
                             : Set_Clickable(w->hover)                         ? IDC_HAND
                                                                               : IDC_ARROW;
                SetCursor(LoadCursorW(nullptr, cur));
                return TRUE;
            }
            break;
        case WM_LBUTTONDOWN: {
            if (w->saving) return 0;
            if (w->autoScroll) {  // A click ends autoscroll and does nothing else.
                Set_AutoScrollStop(*w);
                return 0;
            }
            float x = dipX(lParam), y = dipY(lParam);
            SetHit h = Set_Hit(*w, x, y);
            if (w->editing >= 0 && w->edit && w->openSel < 0 && h.kind == SetHit::Control && h.a == w->editing) {
                const SetItem* eit = Set_ItemOfField(*w, w->editing);  // A click in the box being typed in
                const SetField& ef = w->fields[w->editing];               // moves the caret, a drag selects,
                D2D1_RECT_F ea = eit ? Set_EditArea(ef, Set_Parts(ef, Set_RowRect(*w, *eit)).box) : D2D1_RECT_F{};
                if (eit && x >= ea.left - 4 && x <= ea.right + 4) {        // a double-click selects it all.
                    UINT64 now = GetTickCount64();
                    DWORD pos = Set_EditPosAt(*w, x);
                    if (now - w->editClickAt <= GetDoubleClickTime()) {
                        Set_EditSelect(*w, 0, (DWORD)Set_WindowText(w->edit).size());
                        w->editClickAt = 0;
                    } else {
                        DWORD anchor = (wParam & MK_SHIFT) ? w->editAnchor : pos;
                        w->editAnchor = anchor;
                        Set_EditSelect(*w, anchor, pos);
                        w->editDrag = true;
                        w->editClickAt = now;
                        SetCapture(hwnd);
                    }
                    if (!w->render) SetFocus(w->edit);
                    return 0;
                }
            }
            if (!w->render) SetFocus(hwnd);
            w->kbd = false;
            if (w->openSel >= 0) {  // The popup eats the click, whatever it hits.
                if (h.kind == SetHit::Drop) Set_Choose(*w, h.a, h.b);
                else Set_ClosePopup(*w);
                return 0;
            }
            Set_CommitEdit(*w, true);
            if (w->recording >= 0 && !(h.kind == SetHit::Control && h.a == w->recording)) Set_StopRecording(*w);
            w->hover = h;
            switch (h.kind) {
                case SetHit::Rail:
                    Set_GoPage(*w, h.a);
                    break;
                case SetHit::RailToggle:
                    Set_ToggleRail(*w);
                    break;
                case SetHit::Nav:
                    Set_HistStep(*w, h.a ? 1 : -1);
                    break;
                case SetHit::RailEdge:
                    w->dragRail = true;
                    w->dragOff = x - Set_RailDock(*w).right;
                    SetCapture(hwnd);
                    Set_Invalidate(*w);
                    break;
                case SetHit::Footer:
                    Set_FooterAction(*w, h.a);
                    return 0;  // The window may be gone.
                case SetHit::Control:
                case SetHit::Clear:
                case SetHit::Chip:
                    w->focus = h.a;
                    Set_ActivateField(*w, h.a, &h);
                    break;
                case SetHit::Slider:
                    w->focus = h.a;
                    w->dragSlider = h.a;
                    SetCapture(hwnd);
                    Set_SliderTo(*w, h.a, x);
                    break;
                case SetHit::Scroll: {
                    w->dragScroll = true;
                    w->dragOff = y - Set_ScrollThumb(*w).top;
                    SetCapture(hwnd);
                    Set_Invalidate(*w);
                    break;
                }
                case SetHit::Card:
                    Hub_CardClick(*w, h.a, h.b);
                    break;
                case SetHit::Open:
                    PostMessageW(hwnd, WM_HUB_OPEN, (WPARAM)h.a, 0);
                    break;
                case SetHit::Link:
                    Set_OpenLink(w->items[h.a].url.c_str());
                    break;
                case SetHit::Caption:
                    w->capDown = h.a + 1;
                    SetCapture(hwnd);
                    Set_Invalidate(*w);
                    break;
                default:
                    break;
            }
            return 0;
        }
        case WM_LBUTTONUP:
        case WM_CAPTURECHANGED:
            if (w->editDrag) {  // The end of a drag-select in the typing box.
                w->editDrag = false;
                if (msg == WM_LBUTTONUP && GetCapture() == hwnd) ReleaseCapture();
                return 0;
            }
            if (msg == WM_CAPTURECHANGED && w->autoScroll && (HWND)lParam != hwnd) Set_AutoScrollStop(*w);
            if (w->capDown) {
                int b = w->capDown - 1;
                w->capDown = 0;
                if (msg == WM_LBUTTONUP) {
                    if (GetCapture() == hwnd) ReleaseCapture();
                    SetHit h = Set_Hit(*w, dipX(lParam), dipY(lParam));
                    if (h.kind == SetHit::Caption && h.a == b) {
                        if (b == 0) ShowWindow(hwnd, SW_MINIMIZE);
                        else if (b == 1) ShowWindow(hwnd, IsZoomed(hwnd) ? SW_RESTORE : SW_MAXIMIZE);
                        else PostMessageW(hwnd, WM_CLOSE, 0, 0);
                    }
                }
                Set_Invalidate(*w);
                return 0;
            }
            if (w->dragSlider >= 0 || w->dragScroll || w->dragRail) {
                w->dragSlider = -1;
                w->dragScroll = false;
                w->dragRail = false;
                if (msg == WM_LBUTTONUP && GetCapture() == hwnd) ReleaseCapture();
                Set_Invalidate(*w);
            }
            return 0;
        case WM_MBUTTONDOWN:
            if (w->saving) return 0;
            if (w->autoScroll) Set_AutoScrollStop(*w);  // Toggle mode: the next middle click ends it.
            else Set_AutoScrollStart(*w, dipX(lParam), dipY(lParam));
            return 0;
        case WM_MBUTTONUP:
            if (w->autoScroll && w->autoMoved) Set_AutoScrollStop(*w);  // Held and dragged: stop on release.
            return 0;
        case WM_RBUTTONDOWN:
        case WM_XBUTTONDOWN:
            if (w->autoScroll) {
                Set_AutoScrollStop(*w);
                return msg == WM_XBUTTONDOWN ? TRUE : 0;
            }
            if (msg == WM_XBUTTONDOWN) return TRUE;
            break;
        case WM_XBUTTONUP:  // Mouse side buttons: back and forward, as in a browser.
            if (w->openSel < 0 && w->recording < 0) Set_HistStep(*w, GET_XBUTTON_WPARAM(wParam) == XBUTTON2 ? 1 : -1);
            return TRUE;
        case WM_MOUSEWHEEL: {
            Set_AutoScrollStop(*w);
            if (w->openSel >= 0 && Set_In(w->dropRect, w->mouseX, w->mouseY)) {
                int n = (int)w->fields[w->openSel].options.size(), vis = Set_DropVisible(*w);
                int step = GET_WHEEL_DELTA_WPARAM(wParam) > 0 ? -3 : 3;
                w->dropTop = std::clamp(w->dropTop + step, 0, std::max(0, n - vis));
                SetHit h = Set_Hit(*w, w->mouseX, w->mouseY);
                w->hover = h;
                w->dropHover = h.kind == SetHit::Drop ? h.b : w->dropHover;
                Set_Invalidate(*w);
                return 0;
            }
            Set_CommitEdit(*w, true);
            Set_ClosePopup(*w);
            float delta = (float)GET_WHEEL_DELTA_WPARAM(wParam) / WHEEL_DELTA;
            float maxScroll = std::max(0.0f, w->contentH - Set_ViewH(*w));
            w->scrollTarget = std::clamp(w->scrollTarget - delta * 72, 0.0f, maxScroll);
            if (!Set_Anim(*w)) w->scrollY = w->scrollTarget;
            Set_Invalidate(*w);
            return 0;
        }
        case WM_KEYDOWN:
        case WM_SYSKEYDOWN:
            if (w->autoScroll) {  // Any key ends autoscroll; Escape does nothing else.
                Set_AutoScrollStop(*w);
                if (wParam == VK_ESCAPE) return 0;
            }
            if (w->recording < 0 && w->openSel < 0 &&
                ((msg == WM_SYSKEYDOWN && (wParam == VK_LEFT || wParam == VK_RIGHT)) || wParam == VK_BROWSER_BACK ||
                 wParam == VK_BROWSER_FORWARD)) {
                Set_HistStep(*w, wParam == VK_RIGHT || wParam == VK_BROWSER_FORWARD ? 1 : -1);
                return 0;
            }
            if (Set_OnKey(*w, (UINT)wParam)) return 0;
            // Without a system menu (glass title bar) Windows no longer turns Alt+F4 into a close.
            if (msg == WM_SYSKEYDOWN && wParam == VK_F4 && w->recording < 0) {
                PostMessageW(hwnd, WM_CLOSE, 0, 0);
                return 0;
            }
            break;
        case WM_CHAR:
        case WM_SYSCHAR:
            if (w->recording >= 0) return 0;
            break;
        case WM_KILLFOCUS:
            if (w->recording >= 0 && (HWND)wParam != w->edit) Set_StopRecording(*w);
            break;
        case WM_CLOSE: {
            if (w->winAnimClose) return 0;
            bool mOn = false; int mStyle = 0; float mScale = 1.0f;
            Set_MotionRead(mOn, mStyle, mScale);
            if (mOn && !w->render && IsWindowVisible(hwnd) && !IsIconic(hwnd)) {
                w->winAnimOpen = false;
                w->winAnimClose = true;
                w->winAnimStyle = mStyle;
                w->winAnimScale = mScale;
                w->winAnimStart = GetTickCount64();
                RECT rc{}; GetWindowRect(hwnd, &rc);
                w->winAnimBaseY = rc.top;
                if (w->glass && mStyle != 3) {
                    w->winAnimGlassOff = true;
                    Set_ApplyFrame(*w);
                }
                if (mStyle != 3) {
                    LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
                    if (!(ex & WS_EX_LAYERED)) SetWindowLongPtrW(hwnd, GWL_EXSTYLE, ex | WS_EX_LAYERED);
                    SetLayeredWindowAttributes(hwnd, 0, 255, LWA_ALPHA);
                }
                if (!w->timer) w->timer = SetTimer(hwnd, kSetTimerId, 15, nullptr) != 0;
                return 0;
            }
            DestroyWindow(hwnd);
            return 0;
        }
        case WM_DESTROY: {
            Set_StopRecording(*w);
            RemovePropW(hwnd, kSetAutoProp);
            if (w->timer) KillTimer(hwnd, kSetTimerId);
            if (!w->render && w->normalRect.right > w->normalRect.left) {
                const RECT& r = w->normalRect;
                SetState(StateKey(L"Settings", L"X").c_str(), r.left);
                SetState(StateKey(L"Settings", L"Y").c_str(), r.top);
                SetState(StateKey(L"Settings", L"CX").c_str(), r.right - r.left);
                SetState(StateKey(L"Settings", L"CY").c_str(), r.bottom - r.top);
            }
            if (!w->render) {
                SetState(StateKey(L"Settings", L"RailW").c_str(), (int)w->railW);
                SetState(StateKey(L"Settings", L"RailCollapsed").c_str(), w->railCollapsed ? 1 : 0);
            }
            return 0;
        }
        case WM_NCDESTROY: {
            if (w->editFont) DeleteObject(w->editFont);
            if (w->editBrush) DeleteObject(w->editBrush);
            if (w->iconSmall) DestroyIcon(w->iconSmall);
            if (w->iconBig) DestroyIcon(w->iconBig);
            if (w->owner) DestroyWindow(w->owner);
            w->destroyed = true;
            w->hwnd = nullptr;
            w->edit = nullptr;
            w->rt.reset();
            g_settingsWnd = nullptr; PostQuitMessage(0);
            g_setWin.reset();
            Set_ReleaseFactories();
            return DefWindowProcW(hwnd, msg, wParam, lParam);
        }
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// Blue to mauve rounded square with a clipboard glyph, px pixels square.
static HICON Set_MakeIcon(const std::wstring& iconFamily, int px) {
    if (px <= 0 || !Set_EnsureFactories()) return nullptr;
    SetCom<IWICBitmap> bmp;
    SetCom<ID2D1RenderTarget> rt;
    if (FAILED(g_setWic->CreateBitmap(px, px, GUID_WICPixelFormat32bppPBGRA, WICBitmapCacheOnLoad, bmp.put())))
        return nullptr;
    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT, D2D1::PixelFormat(DXGI_FORMAT_UNKNOWN, D2D1_ALPHA_MODE_PREMULTIPLIED), 96, 96);
    if (FAILED(g_setD2d->CreateWicBitmapRenderTarget(bmp.get(), props, rt.put()))) return nullptr;
    float s = (float)px;
    SetWindow dummy;
    SetPaint p(dummy, rt.get());
    auto glyph = Set_Fmt(iconFamily, s * 0.6f, 400, false, DWRITE_TEXT_ALIGNMENT_CENTER, true);
    rt->BeginDraw();
    rt->Clear(D2D1::ColorF(0, 0));
    Set_DrawMark(p, glyph.get(), {0, 0, s, s}, 1);
    if (FAILED(rt->EndDraw())) return nullptr;
    std::vector<BYTE> pix((size_t)px * px * 4);
    if (FAILED(bmp->CopyPixels(nullptr, px * 4, (UINT)pix.size(), pix.data()))) return nullptr;
    for (size_t i = 0; i < pix.size(); i += 4) {  // Icons want straight alpha.
        BYTE a = pix[i + 3];
        if (a && a < 255)
            for (int c = 0; c < 3; c++) pix[i + c] = (BYTE)std::min(255, pix[i + c] * 255 / a);
    }
    BITMAPV5HEADER bi{};
    bi.bV5Size = sizeof(bi);
    bi.bV5Width = px;
    bi.bV5Height = -px;
    bi.bV5Planes = 1;
    bi.bV5BitCount = 32;
    bi.bV5Compression = BI_BITFIELDS;
    bi.bV5RedMask = 0x00FF0000;
    bi.bV5GreenMask = 0x0000FF00;
    bi.bV5BlueMask = 0x000000FF;
    bi.bV5AlphaMask = 0xFF000000;
    void* bits = nullptr;
    HDC dc = GetDC(nullptr);
    HBITMAP color = CreateDIBSection(dc, (BITMAPINFO*)&bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    ReleaseDC(nullptr, dc);
    if (!color || !bits) return nullptr;
    memcpy(bits, pix.data(), pix.size());
    std::vector<BYTE> maskBits((size_t)((px + 15) / 16) * 2 * px, 0);
    HBITMAP mask = CreateBitmap(px, px, 1, 1, maskBits.data());
    ICONINFO ii{TRUE, 0, 0, mask, color};
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(mask);
    DeleteObject(color);
    return icon;
}

// The class belongs to this DLL and goes away with the settings thread. Registered under
// Explorer's handle it outlived a mod update, and the next window ran the unloaded code.
static void Set_RegisterClass() {
    UnregisterClassW(kSettingsClass, GetModuleHandleW(nullptr));  // left by builds before 2.3.0
    WNDCLASSEXW wc{sizeof(wc)};
    wc.lpfnWndProc = Set_WndProc;
    wc.hInstance = (HINSTANCE)&__ImageBase;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = kSettingsClass;
    RegisterClassExW(&wc);
}

// Builds the window, hidden. render: an off-screen copy that is never shown (tests and PNG output).
static bool Set_Create(bool render) {
    if (!Set_EnsureFactories()) return false;
    Set_RegisterClass();
    auto w = std::make_shared<SetWindow>();
    w->render = render;
    w->editBrush = CreateSolidBrush(RefFromRgb(kSetBoxFill));
    g_setWin = w;
    if (render) {
        // An owned window gets no taskbar button.
        w->owner = CreateWindowExW(WS_EX_TOOLWINDOW, L"STATIC", L"", WS_POPUP, 0, 0, 0, 0, nullptr, nullptr,
                                   GetModuleHandleW(nullptr), nullptr);
    }
    const int offX = GetSystemMetrics(SM_XVIRTUALSCREEN) - 6000, offY = GetSystemMetrics(SM_YVIRTUALSCREEN);
    // The built-in title bar until Set_ApplyFrame reads the switches.
    kSetCapH = 40.0f;
    const DWORD style = WS_OVERLAPPEDWINDOW | WS_CLIPCHILDREN;
    HWND hwnd = CreateWindowExW(0, kSettingsClass, L"Seamless Windows Optimizer", style,
                                render ? offX : CW_USEDEFAULT, render ? offY : CW_USEDEFAULT, 800, 600, w->owner,
                                nullptr, (HINSTANCE)&__ImageBase, nullptr);
    if (!hwnd) {
        g_setWin.reset();
        return false;
    }
    w->hwnd = hwnd;
    SetPropW(hwnd, kSetAutoProp, (HANDLE)1);  // Seamless Autoscroll leaves this window to Set_AutoScroll*.
    w->dpi = g_setForceDpi ? g_setForceDpi : GetDpiForWindow(hwnd);
    ApplyDarkWindow(hwnd);
    COLORREF caption = RefFromRgb(mocha::crust), captionText = RefFromRgb(mocha::text);
    DwmSetWindowAttribute(hwnd, 35 /* DWMWA_CAPTION_COLOR */, &caption, sizeof(caption));
    DwmSetWindowAttribute(hwnd, 36 /* DWMWA_TEXT_COLOR */, &captionText, sizeof(captionText));
    Set_MakeFormats(*w);
    Set_LoadFields(*w);
    Hub_InitFields(*w);
    if (!render) {
        w->railW = std::clamp((float)GetState(StateKey(L"Settings", L"RailW").c_str(), (int)kSetRailDef), kSetRailMin, kSetRailMax);
        w->railCollapsed = GetState(StateKey(L"Settings", L"RailCollapsed").c_str(), 0) != 0;
        w->railCur = w->railCollapsed ? kSetRailMini : w->railW;
        w->page = std::clamp(Wh_GetIntValue(L"Settings_Page", 0), 0, kSetPageCount - 1);
    }
    if (!render) {
        w->iconSmall = Set_MakeIcon(w->iconFamily, GetSystemMetricsForDpi(SM_CXSMICON, w->dpi));
        w->iconBig = Set_MakeIcon(w->iconFamily, 256);  // Dock, Alt+Tab and taskbar only ever shrink it; 32 px stretched to 54 looked blocky.
        if (w->iconSmall) SendMessageW(hwnd, WM_SETICON, ICON_SMALL, (LPARAM)w->iconSmall);
        if (w->iconBig) SendMessageW(hwnd, WM_SETICON, ICON_BIG, (LPARAM)w->iconBig);
        Set_ApplyFrame(*w);  // Title bar and glass; also drops the system title bar the first WM_NCCALCSIZE kept.
    }

    auto outer = [&](float cwDip, float chDip, SIZE& size) {
        RECT r{0, 0, MulDiv((int)cwDip, w->dpi, 96), MulDiv((int)chDip, w->dpi, 96)};
        AdjustWindowRectExForDpi(&r, style, FALSE, 0, w->dpi);
        size = {r.right - r.left, r.bottom - r.top};
    };
    SIZE size;
    if (render) {
        w->cw = 980;
        w->ch = 700;
        outer(w->cw, w->ch, size);
        SetWindowPos(hwnd, nullptr, offX, offY, size.cx, size.cy, SWP_NOZORDER | SWP_NOACTIVATE);
        Set_Layout(*w);
        return true;
    }
    outer(1280, 800, size);
    POINT cursor;
    GetCursorPos(&cursor);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST), &mi);
    const RECT& work = mi.rcWork;
    int width = std::min((int)size.cx, (int)(work.right - work.left) * 9 / 10);
    int height = std::min((int)size.cy, (int)(work.bottom - work.top) * 9 / 10);
    RECT r{(work.left + work.right - width) / 2, (work.top + work.bottom - height) / 2, 0, 0};
    r.right = r.left + width;
    r.bottom = r.top + height;
    int cx = GetState(StateKey(L"Settings", L"CX").c_str(), 0);
    int cy = GetState(StateKey(L"Settings", L"CY").c_str(), 0);
    if (cx > 0 && cy > 0) {
        RECT saved{GetState(StateKey(L"Settings", L"X").c_str(), 0), GetState(StateKey(L"Settings", L"Y").c_str(), 0),
                   0, 0};
        saved.right = saved.left + cx;
        saved.bottom = saved.top + cy;
        if (MonitorFromRect(&saved, MONITOR_DEFAULTTONULL)) r = saved;
    }
    SetWindowPos(hwnd, nullptr, r.left, r.top, r.right - r.left, r.bottom - r.top, SWP_NOZORDER | SWP_NOACTIVATE);
    // The monitor it landed on may have a different scale.
    UINT dpi = GetDpiForWindow(hwnd);
    if (!g_setForceDpi && dpi != w->dpi) w->dpi = dpi;
    Set_Relayout(*w);
    w->pageT = Set_Anim(*w) ? 0.0f : 1.0f;
    bool mOn = false; int mStyle = 0; float mScale = 1.0f;
    Set_MotionRead(mOn, mStyle, mScale);
    if (mOn) {
        w->winAnimOpen = true;
        w->winAnimStyle = mStyle;
        w->winAnimScale = mScale;
        w->winAnimBaseY = r.top;
        w->winAnimClockStarted = false;
        if (w->glass && mStyle != 3) {
            w->winAnimGlassOff = true;
            Set_ApplyFrame(*w);
        }
        if (mStyle != 3) {
            LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
            SetWindowLongPtrW(hwnd, GWL_EXSTYLE, ex | WS_EX_LAYERED);
            SetLayeredWindowAttributes(hwnd, 0, 1, LWA_ALPHA);
        }
        if (mStyle == 0 || mStyle == 3 || mStyle == 2) {
            int off = (int)std::round((mStyle == 3 ? 10.0f : (mStyle == 2 ? 4.0f : 8.0f)) * (w->dpi / 96.0f));
            SetWindowPos(hwnd, nullptr, r.left, r.top + off, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        }
    }
    w->timer = SetTimer(hwnd, kSetTimerId, 15, nullptr) != 0;
    return true;
}

void Settings_Open() {
    if (g_setWin && g_setWin->hwnd && !g_setWin->render) {
        HWND hwnd = g_setWin->hwnd;
        if (IsIconic(hwnd)) ShowWindow(hwnd, SW_RESTORE);
        SetForegroundWindow(hwnd);
        return;
    }
    if (g_setWin) Settings_Close();
    if (!Set_Create(false)) return;
    HWND hwnd = g_setWin->hwnd;
    ShowWindow(hwnd, SW_SHOW);
    SetForegroundWindow(hwnd);
    SetFocus(hwnd);
}

void Settings_Close() {
    if (g_setWin && g_setWin->hwnd) DestroyWindow(g_setWin->hwnd);
    g_setWin.reset();
}

bool Settings_IsOpen() { return g_setWin && g_setWin->hwnd && !g_setWin->render; }


DWORD WINAPI SettingsThread(void*) {
 SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
 CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
 Settings_Open();
 if (g_setWin) g_settingsWnd=g_setWin->hwnd;
 MSG msg;
 while (g_settingsWnd && GetMessageW(&msg,nullptr,0,0)>0) { TranslateMessage(&msg); DispatchMessageW(&msg); }
 Settings_Close(); UnregisterClassW(kSettingsClass,(HINSTANCE)&__ImageBase); Set_ReleaseFactories(); CoUninitialize(); return 0;
}
void OpenSettingsWindow() {
 if (HWND hwnd=g_settingsWnd) { PostMessageW(hwnd,WM_APP_SETTINGS_ACTIVATE,0,0); return; }
 if(g_settingsThread) { if(WaitForSingleObject(g_settingsThread,0)==WAIT_TIMEOUT) return; CloseHandle(g_settingsThread); }
 g_settingsStop=false; g_settingsThread=CreateThread(nullptr,0,SettingsThread,nullptr,0,nullptr);
}
void CloseSettingsWindow() {
 g_settingsStop=true;
 if(HWND hwnd=g_settingsWnd) PostMessageW(hwnd,WM_CLOSE,0,0);
 if(g_settingsThread) { WaitForSingleObject(g_settingsThread,15000); CloseHandle(g_settingsThread); g_settingsThread=nullptr; }
}
// ---- end of engine-hub.inc ----

// ---- JSON ---------------------------------------------------------------------

struct Js {
    enum T { Null, Bool, Num, Str, Arr, Obj } t = Null;
    bool b = false;
    std::wstring s;  // A string, or a number's own text.
    std::vector<Js> a;
    std::vector<std::wstring> keys;  // Obj: keys[i] names a[i].
    const Js* get(PCWSTR k) const {
        if (t != Obj) return nullptr;
        for (size_t i = 0; i < keys.size(); i++)
            if (keys[i] == k) return &a[i];
        return nullptr;
    }
};

struct JsReader {
    const wchar_t *p, *e;
    void ws() {
        while (p < e && (*p == L' ' || *p == L'\t' || *p == L'\n' || *p == L'\r')) p++;
    }
    bool str(std::wstring& out) {
        if (p >= e || *p != L'"') return false;
        p++;
        while (p < e && *p != L'"') {
            if (*p != L'\\') {
                if (*p < 0x20) return false;
                out += *p++;
                continue;
            }
            if (++p >= e) return false;
            wchar_t c = *p++;
            switch (c) {
                case L'n': out += L'\n'; break;
                case L't': out += L'\t'; break;
                case L'r': out += L'\r'; break;
                case L'b': out += L'\b'; break;
                case L'f': out += L'\f'; break;
                case L'u':
                    if (e - p < 4) return false;
                    for (int i = 0; i < 4; ++i) if (!iswxdigit(p[i]) || p[i] > 127) return false;
                    out += (wchar_t)wcstoul(std::wstring(p, 4).c_str(), nullptr, 16);
                    p += 4;
                    break;
                case L'"': case L'\\': case L'/': out += c; break;
                default: return false;
            }
        }
        if (p >= e) return false;
        p++;
        return true;
    }
    bool lit(PCWSTR word) {
        size_t n = wcslen(word);
        if ((size_t)(e - p) < n || wcsncmp(p, word, n) != 0) return false;
        p += n;
        return true;
    }
    bool val(Js& v, int depth) {
        if (depth > 64) return false;
        ws();
        if (p >= e) return false;
        if (*p == L'{') {
            v.t = Js::Obj;
            p++;
            ws();
            if (p < e && *p == L'}') return ++p, true;
            for (;;) {
                ws();
                std::wstring k;
                if (!str(k)) return false;
                if (std::find(v.keys.begin(), v.keys.end(), k) != v.keys.end()) return false;
                ws();
                if (p >= e || *p != L':') return false;
                p++;
                v.keys.push_back(k);
                v.a.emplace_back();
                if (!val(v.a.back(), depth + 1)) return false;
                ws();
                if (p < e && *p == L',') { p++; continue; }
                if (p < e && *p == L'}') return ++p, true;
                return false;
            }
        }
        if (*p == L'[') {
            v.t = Js::Arr;
            p++;
            ws();
            if (p < e && *p == L']') return ++p, true;
            for (;;) {
                v.a.emplace_back();
                if (!val(v.a.back(), depth + 1)) return false;
                ws();
                if (p < e && *p == L',') { p++; continue; }
                if (p < e && *p == L']') return ++p, true;
                return false;
            }
        }
        if (*p == L'"') return v.t = Js::Str, str(v.s);
        if (lit(L"true")) return v.t = Js::Bool, v.b = true, true;
        if (lit(L"false")) return v.t = Js::Bool, true;
        if (lit(L"null")) return v.t = Js::Null, true;
        const wchar_t* s = p;
        auto digit = [&] { return p < e && *p >= L'0' && *p <= L'9'; };
        if (p < e && *p == L'-') ++p;
        if (!digit()) return false;
        if (*p == L'0') ++p;
        else while (digit()) ++p;
        if (p < e && *p == L'.') {
            ++p; if (!digit()) return false;
            while (digit()) ++p;
        }
        if (p < e && (*p == L'e' || *p == L'E')) {
            ++p; if (p < e && (*p == L'+' || *p == L'-')) ++p;
            if (!digit()) return false;
            while (digit()) ++p;
        }
        v.t = Js::Num;
        v.s.assign(s, p);
        return true;
    }
};

static std::wstring Hub_Wide(const std::string& s) {
    if (s.empty()) return std::wstring();
    int n = MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), nullptr, 0);
    std::wstring w(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), w.data(), n);
    return w;
}

static std::string Hub_Utf8(const std::wstring& w) {
    if (w.empty()) return std::string();
    int n = WideCharToMultiByte(CP_UTF8, 0, w.data(), (int)w.size(), nullptr, 0, nullptr, nullptr);
    std::string s(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, w.data(), (int)w.size(), s.data(), n, nullptr, nullptr);
    return s;
}

static bool Js_Parse(const std::wstring& text, Js& out) {
    JsReader r{text.data(), text.data() + text.size()};
    if (!r.val(out, 0)) return false;
    r.ws();
    return r.p == r.e;
}

static std::wstring Js_Text(const Js* v) {
    if (!v) return std::wstring();
    switch (v->t) {
        case Js::Str:
        case Js::Num: return v->s;
        case Js::Bool: return v->b ? L"1" : L"0";
        default: return std::wstring();
    }
}

static std::wstring Js_Quote(const std::wstring& s) {
    std::wstring out = L"\"";
    for (wchar_t c : s) {
        if (c == L'"' || c == L'\\') {
            out += L'\\';
            out += c;
        } else if (c < 0x20) {
            WCHAR buf[8];
            swprintf_s(buf, L"\\u%04X", (unsigned)c);
            out += buf;
        } else {
            out += c;
        }
    }
    return out + L"\"";
}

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

// ---- Seamless Windows Optimizer ----------------------------------------------------------
// Everything below this line is the optimizer itself: the catalog, the helper program, the
// pages, the tray icon and the mod's life cycle.

#ifndef NT_SUCCESS
#define NT_SUCCESS(s) (((NTSTATUS)(s)) >= 0)
#endif

constexpr PCWSTR kOptEngineSha = L"aa5cf08a90bbe911a4565bf48305abf052305e96c9787926e03b64b048d6d060";
constexpr PCWSTR kOptEngineUrl = L"https://github.com/DavidHiFi/seamless-workshop/releases/download/swo-engine-v1.2.0/swo.exe";
constexpr PCWSTR kOptEngineVersion = L"1.2.0";
constexpr PCWSTR kOptName = L"Seamless Windows Optimizer";
constexpr UINT_PTR kOptFeedTimer = 0x4857;  // Batches progress lines into one rebuild.
constexpr ULONGLONG kOptArmMs = 5000;
constexpr DWORD kOptEngineMax = 8u * 1024 * 1024;
constexpr size_t kOptOutputMax = 32u * 1024 * 1024;

// One row of the catalog the helper program knows. Generated from its catalog by assemble.py.
struct OptItem {
    PCWSTR id;
    int page;
    PCWSTR group, name, desc, warn, kind, risk;
    bool admin, pick, reboot, undo;
};

static const OptItem kOptItems[] = {
    {L"clean.windows-temp", kPgClean, L"Windows", L"Windows temp files", L"Leftovers from installers and updates in the Windows temp folder.", L"", L"clean", L"safe", true, true, false, false},
    {L"clean.user-temp", kPgClean, L"Windows", L"Your temp files", L"Leftovers programs put in your own temp folder.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.update-downloads", kPgClean, L"Windows", L"Windows Update downloads", L"Update files Windows already installed and no longer needs.", L"", L"clean", L"safe", true, true, false, false},
    {L"clean.delivery-optimization", kPgClean, L"Windows", L"Update sharing cache", L"Update pieces Windows kept to share with other PCs.", L"", L"clean", L"safe", true, true, false, false},
    {L"clean.error-reports", kPgClean, L"Windows", L"Error reports", L"Problem reports Windows already sent or no longer needs.", L"", L"clean", L"safe", true, true, false, false},
    {L"clean.windows-logs", kPgClean, L"Windows", L"Old Windows logs", L"Setup and repair logs older than a week.", L"", L"clean", L"safe", true, true, false, false},
    {L"clean.system-dumps", kPgClean, L"Windows", L"System crash dumps", L"Memory dumps Windows saved after a blue screen. One can be many gigabytes.", L"These explain a blue screen. Keep them while you are chasing one.", L"clean", L"moderate", true, false, false, false},
    {L"clean.app-dumps", kPgClean, L"Windows", L"App crash dumps", L"Dumps programs left when they crashed.", L"These name the app or mod that crashed. Keep them while you are chasing a crash.", L"clean", L"moderate", false, false, false, false},
    {L"clean.thumbnails", kPgClean, L"Windows", L"Picture previews", L"Small previews of your pictures and videos. Explorer makes them again when needed.", L"", L"clean", L"safe", false, false, false, false},
    {L"clean.recycle-bin", kPgClean, L"Windows", L"Recycle Bin", L"Everything in the Recycle Bin on every drive.", L"Files in the Recycle Bin are gone for good after this.", L"clean", L"moderate", false, true, false, false},
    {L"clean.directx-shaders", kPgClean, L"Games", L"DirectX shader cache", L"Shaders Windows saved for games and apps.", L"Games rebuild these, so each game may stutter for a minute the first time you play it.", L"clean", L"moderate", false, false, false, false},
    {L"clean.nvidia-shaders", kPgClean, L"Games", L"NVIDIA shader cache", L"Shaders the NVIDIA driver saved for games.", L"Games rebuild these, so each game may stutter for a minute the first time you play it.", L"clean", L"moderate", false, false, false, false},
    {L"clean.amd-shaders", kPgClean, L"Games", L"AMD shader cache", L"Shaders the AMD driver saved for games.", L"Games rebuild these, so each game may stutter for a minute the first time you play it.", L"clean", L"moderate", false, false, false, false},
    {L"clean.steam-web", kPgClean, L"Games", L"Steam web cache", L"Store and community pages Steam saved.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.edge-cache", kPgClean, L"Browsers", L"Edge cache", L"Pages and pictures Edge saved to load sites faster.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.edge-history", kPgClean, L"Browsers", L"Edge history", L"The list of sites you visited in Edge.", L"", L"clean", L"advanced", false, false, false, false},
    {L"clean.edge-cookies", kPgClean, L"Browsers", L"Edge cookies", L"Site cookies Edge keeps.", L"Signs you out of every website.", L"clean", L"advanced", false, false, false, false},
    {L"clean.chrome-cache", kPgClean, L"Browsers", L"Chrome cache", L"Pages and pictures Chrome saved to load sites faster.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.chrome-history", kPgClean, L"Browsers", L"Chrome history", L"The list of sites you visited in Chrome.", L"", L"clean", L"advanced", false, false, false, false},
    {L"clean.chrome-cookies", kPgClean, L"Browsers", L"Chrome cookies", L"Site cookies Chrome keeps.", L"Signs you out of every website.", L"clean", L"advanced", false, false, false, false},
    {L"clean.brave-cache", kPgClean, L"Browsers", L"Brave cache", L"Pages and pictures Brave saved to load sites faster.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.brave-history", kPgClean, L"Browsers", L"Brave history", L"The list of sites you visited in Brave.", L"", L"clean", L"advanced", false, false, false, false},
    {L"clean.brave-cookies", kPgClean, L"Browsers", L"Brave cookies", L"Site cookies Brave keeps.", L"Signs you out of every website.", L"clean", L"advanced", false, false, false, false},
    {L"clean.vivaldi-cache", kPgClean, L"Browsers", L"Vivaldi cache", L"Pages and pictures Vivaldi saved to load sites faster.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.vivaldi-history", kPgClean, L"Browsers", L"Vivaldi history", L"The list of sites you visited in Vivaldi.", L"", L"clean", L"advanced", false, false, false, false},
    {L"clean.vivaldi-cookies", kPgClean, L"Browsers", L"Vivaldi cookies", L"Site cookies Vivaldi keeps.", L"Signs you out of every website.", L"clean", L"advanced", false, false, false, false},
    {L"clean.firefox-cache", kPgClean, L"Browsers", L"Firefox cache", L"Pages and pictures Firefox saved to load sites faster.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.firefox-cookies", kPgClean, L"Browsers", L"Firefox cookies", L"Site cookies Firefox keeps.", L"Signs you out of every website.", L"clean", L"advanced", false, false, false, false},
    {L"clean.discord-cache", kPgClean, L"Apps", L"Discord cache", L"Pictures and code Discord saved to start faster.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.vscode-cache", kPgClean, L"Apps", L"VS Code cache", L"Pictures and code VS Code saved to start faster.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.teams-cache", kPgClean, L"Apps", L"Teams (classic) cache", L"Pictures and code Teams (classic) saved to start faster.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.spotify-cache", kPgClean, L"Apps", L"Spotify cache", L"Songs Spotify saved while streaming.", L"", L"clean", L"safe", false, true, false, false},
    {L"clean.recent-files", kPgClean, L"Traces", L"Recent files list", L"The list of files you opened lately, shown in Explorer and Start.", L"", L"clean", L"moderate", false, false, false, false},
    {L"clean.office-recent", kPgClean, L"Traces", L"Office recent files", L"The list of documents you opened lately in Office.", L"", L"clean", L"moderate", false, false, false, false},
    {L"clean.reg-startup", kPgClean, L"Registry", L"Start-up entries for removed apps", L"Removes start-up entries that point to apps that are gone.", L"", L"clean", L"safe", true, false, false, true},
    {L"clean.reg-uninstall", kPgClean, L"Registry", L"Installed apps entries for removed apps", L"Removes entries from the installed apps list for apps whose files are gone.", L"", L"clean", L"moderate", true, false, false, true},
    {L"clean.reg-app-paths", kPgClean, L"Registry", L"Run box shortcuts for removed apps", L"Removes Run box shortcuts that point to apps that are gone.", L"", L"clean", L"safe", true, false, false, true},
    {L"privacy.telemetry", kPgPrivacy, L"Diagnostics", L"Send only required diagnostic data", L"Windows sends the least usage data your edition allows and stops fetching extra data rules.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.diagtrack", kPgPrivacy, L"Diagnostics", L"Stop the usage data service", L"Turns off the background service that gathers and uploads usage data.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.feedback", kPgPrivacy, L"Diagnostics", L"No feedback questions", L"Windows stops popping up questions asking how it is doing.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.data-tasks", kPgPrivacy, L"Diagnostics", L"Turn off data collection tasks", L"Switches off the scheduled jobs that collect app, disk and device usage for Microsoft.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.autologgers", kPgPrivacy, L"Diagnostics", L"Turn off the always-on diagnostic loggers", L"Windows stops keeping thirteen event traces running in the background from boot.", L"", L"toggle", L"moderate", true, true, true, true},
    {L"privacy.tailored", kPgPrivacy, L"Diagnostics", L"No tailored experiences", L"Microsoft stops using your diagnostic data to pick tips and offers for you.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.error-reporting", kPgPrivacy, L"Diagnostics", L"Turn off error reporting", L"Crashes are no longer reported to Microsoft.", L"Can also stop the crash files that show which mod or app crashed.", L"toggle", L"moderate", true, false, false, true},
    {L"privacy.shell-telemetry", kPgPrivacy, L"Diagnostics", L"No PowerShell and .NET usage data", L"PowerShell and the .NET tools stop sending Microsoft a note each time they start.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.advertising-id", kPgPrivacy, L"Ads and suggestions", L"Turn off the advertising ID", L"Apps can no longer use a shared ID to show you targeted ads.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.suggested-apps", kPgPrivacy, L"Ads and suggestions", L"Stop suggested apps installing", L"Windows stops quietly adding promoted apps and games to Start.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.start-suggestions", kPgPrivacy, L"Ads and suggestions", L"No suggestions in Start and Settings", L"Removes promoted apps, account nags and suggested content from Start and Settings.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.tips", kPgPrivacy, L"Ads and suggestions", L"No tips and set-up nags", L"Stops the tips, the welcome tour after updates and the finish setting up your device screen.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.lock-screen-ads", kPgPrivacy, L"Ads and suggestions", L"No ads on the lock screen", L"Removes the fun facts and promotions drawn over the lock screen picture.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.explorer-ads", kPgPrivacy, L"Ads and suggestions", L"No ads in File Explorer", L"Stops File Explorer showing offers for OneDrive and Microsoft 365.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.suggestion-toasts", kPgPrivacy, L"Ads and suggestions", L"No suggestion notifications", L"Windows stops sending notifications that suggest ways to use it.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.notif-capability", kPgPrivacy, L"Notifications", L"No permission pop-up toasts", L"Windows stops notifying you every time an app asks to use the camera, mic or location.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.notif-clock", kPgPrivacy, L"Notifications", L"No daylight-saving notice", L"Windows stops telling you the clock moved an hour.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.sound-ducking", kPgPrivacy, L"Sound and speech", L"Narrator stops ducking your sounds", L"When Narrator speaks, your music and games keep playing at full volume.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.voice-activation", kPgPrivacy, L"Sound and speech", L"Voice activation off", L"Windows stops listening for its wake word across your apps and voice assistants.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.sounds-accessibility", kPgPrivacy, L"Sound and speech", L"No accessibility sounds", L"Windows stops its extra dings for accessibility prompts and warnings.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.workplace-join", kPgPrivacy, L"Security", L"Block workplace join messages", L"Windows stops offering to connect this PC to a school or work network.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.wifi-sense", kPgPrivacy, L"Security", L"No Wi-Fi network sharing reports", L"Windows stops checking in about the hotspots around you.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.auto-maintenance", kPgPrivacy, L"Security", L"Turn off automatic maintenance", L"Windows stops its nightly maintenance run, which can wake the disk while you play.", L"Updates and disk tidy-ups stop running by themselves, so run them now and then.", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.remote-assistance", kPgPrivacy, L"Security", L"Turn off Remote Assistance", L"Nobody can ask to take remote control of this PC through Windows Remote Assistance.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.pca-off", kPgPrivacy, L"Security", L"Turn off the Program Compatibility Assistant", L"Windows stops popping up its helper when it thinks an old program is struggling.", L"Old programs also stop getting automatic display and colour fixes.", L"toggle", L"moderate", true, false, true, true},
    {L"privacy.find-my-device", kPgPrivacy, L"Activity and search", L"Turn off Find my device", L"Windows stops regularly storing this PC's location so it can be found if it goes missing.", L"You can no longer locate this PC from the web if it is lost.", L"toggle", L"moderate", true, false, false, true},
    {L"privacy.activity-history", kPgPrivacy, L"Activity and search", L"Turn off activity history", L"Windows stops keeping and uploading a timeline of the apps and files you used.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.web-search", kPgPrivacy, L"Activity and search", L"No web results in search", L"Start and taskbar search look only at this PC and stop sending what you type to Bing.", L"File Explorer's search box also stops listing your past searches.", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.search-highlights", kPgPrivacy, L"Activity and search", L"No search highlights", L"Removes the daily pictures and trending topics from the search box.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.cloud-search", kPgPrivacy, L"Activity and search", L"Don't search your online accounts", L"Search stops including OneDrive, Outlook and other cloud content.", L"", L"toggle", L"safe", true, false, false, true},
    {L"privacy.typing-data", kPgPrivacy, L"Activity and search", L"Keep typing and handwriting private", L"Windows stops learning from what you type and write to build a personal dictionary.", L"", L"toggle", L"moderate", false, true, false, true},
    {L"privacy.language-list", kPgPrivacy, L"Activity and search", L"Don't send your language list to sites", L"Websites stop being told which languages you speak.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.search-history", kPgPrivacy, L"Activity and search", L"No search history on this PC", L"The search box stops keeping the list of things you looked for.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.store-suggestions", kPgPrivacy, L"Activity and search", L"No Store suggestions in search", L"Search stops slipping in apps it wants you to install.", L"", L"toggle", L"safe", false, true, false, true},
    {L"privacy.cortana", kPgPrivacy, L"Activity and search", L"Turn off Cortana", L"The old voice assistant goes away for every account on this PC.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.app-tracking", kPgPrivacy, L"Activity and search", L"Don't track app launches", L"Windows stops counting which apps you open.", L"Start stops showing your most used apps.", L"toggle", L"moderate", false, false, false, true},
    {L"privacy.location", kPgPrivacy, L"Activity and search", L"Turn off location", L"No app or Windows feature can ask where this PC is.", L"Weather, maps and Find my device stop knowing where you are.", L"toggle", L"moderate", true, false, false, true},
    {L"privacy.clipboard-sync", kPgPrivacy, L"Activity and search", L"Keep the clipboard on this PC", L"What you copy is never synced to your other devices.", L"", L"toggle", L"moderate", true, false, false, true},
    {L"privacy.online-speech", kPgPrivacy, L"Activity and search", L"No online speech recognition", L"Your voice is no longer sent to Microsoft to be turned into text.", L"", L"toggle", L"moderate", false, false, false, true},
    {L"privacy.account-info", kPgPrivacy, L"App permissions", L"Apps can't read your account info", L"Apps lose the right to your name, picture and account details without asking each time.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.app-diagnostics", kPgPrivacy, L"App permissions", L"Apps can't read other apps' diagnostics", L"Apps lose the right to see how your other apps are running.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.recall", kPgPrivacy, L"AI features", L"Turn off Recall", L"Windows never takes snapshots of your screen to search later.", L"", L"toggle", L"safe", true, true, true, true},
    {L"privacy.click-to-do", kPgPrivacy, L"AI features", L"Turn off Click to Do", L"Removes the AI actions that read what is on your screen.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.copilot", kPgPrivacy, L"AI features", L"Turn off Copilot in Windows", L"Hides Copilot from the taskbar and turns off the built-in Copilot.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.ai-fabric", kPgPrivacy, L"AI features", L"Turn down the built-in AI service", L"The Windows AI service no longer starts by itself with Windows.", L"", L"toggle", L"safe", true, true, false, true},
    {L"privacy.ai-app-access", kPgPrivacy, L"AI features", L"Turn off AI app access", L"Apps lose the right to the built-in AI features and their usage is not recorded.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.agents-off", kPgPrivacy, L"AI features", L"Turn off the AI agents in Windows", L"The AI helpers in Settings, their connectors and workspaces all switch off.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.paint-ai", kPgPrivacy, L"AI in your apps", L"Turn off the AI bits in Paint", L"Image Creator, Cocreator, generative fill and erase, and background removal all go away in Paint.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.notepad-ai", kPgPrivacy, L"AI in your apps", L"Turn off Notepad's AI", L"Notepad stops offering to rewrite, summarise or explain your text.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.edge-ai", kPgPrivacy, L"AI in your apps", L"Turn off Copilot in Edge", L"Edge drops every Copilot and AI extra: the sidebar, page context, writing help and history sharing.", L"", L"toggle", L"moderate", true, true, false, true},
    {L"privacy.office-ai", kPgPrivacy, L"AI in your apps", L"Turn off Copilot in Office", L"Word, Excel and OneNote lose Copilot, and Office stops sending your content to Microsoft's AI services.", L"", L"toggle", L"moderate", false, true, false, true},
    {L"performance.game-mode", kPgPerf, L"Gaming", L"Game Mode on", L"Windows gives the game you are playing first call on the processor and holds back updates.", L"", L"toggle", L"safe", false, true, false, true},
    {L"performance.background-recording", kPgPerf, L"Gaming", L"No background game recording", L"Stops Game Bar recording the last minutes of play in the background.", L"Game Bar's record button stops working too.", L"toggle", L"moderate", true, true, false, true},
    {L"performance.sticky-keys", kPgPerf, L"Gaming", L"No Sticky Keys pop-up", L"Pressing Shift five times in a game no longer throws up the Sticky Keys box.", L"", L"toggle", L"safe", false, true, false, true},
    {L"performance.mouse-acceleration", kPgPerf, L"Gaming", L"Turn off mouse acceleration", L"The pointer moves the same distance however fast you move the mouse. Applies after you sign in again.", L"", L"toggle", L"moderate", false, false, false, true},
    {L"performance.gpu-scheduling", kPgPerf, L"Gaming", L"Graphics card schedules its own work", L"Lets the graphics card manage its own memory queue, which can cut input delay.", L"", L"toggle", L"moderate", true, false, true, true},
    {L"performance.games-cpu", kPgPerf, L"Gaming", L"Give games more of the CPU", L"While you play, Windows keeps background work off the processor cores your game needs.", L"", L"toggle", L"safe", true, true, false, true},
    {L"performance.game-bar-extras", kPgPerf, L"Gaming", L"No Game Bar extras", L"The controller's logo button stops opening Game Bar and its tips panel never appears.", L"", L"toggle", L"safe", false, true, false, true},
    {L"performance.high-plan", kPgPerf, L"Power", L"High performance power plan", L"The processor stays at full speed instead of slowing down to save power.", L"Uses more power and runs a little warmer.", L"toggle", L"moderate", true, false, false, true},
    {L"performance.hibernate-off", kPgPerf, L"Power", L"Turn off hibernation", L"Deletes the hibernation file, which frees space about a third the size of your memory.", L"Fast startup and the Hibernate option go away too.", L"toggle", L"moderate", true, false, false, true},
    {L"performance.fast-startup-off", kPgPerf, L"Power", L"Turn off fast startup", L"Shut down fully restarts Windows, which clears stuck drivers and lets updates finish.", L"", L"toggle", L"safe", true, false, false, true},
    {L"performance.power-throttling-off", kPgPerf, L"Power", L"Turn off power throttling", L"Background apps keep full speed instead of being slowed down to save power.", L"Laptops run down their battery faster.", L"toggle", L"moderate", true, false, true, true},
    {L"performance.startup-delay", kPgPerf, L"Responsiveness", L"Start apps at sign-in without waiting", L"Apps set to start with Windows open at once instead of after a pause.", L"", L"toggle", L"safe", false, false, false, true},
    {L"performance.menu-delay", kPgPerf, L"Responsiveness", L"Faster menus", L"Sub-menus open after a tenth of a second instead of almost half a second.", L"", L"toggle", L"safe", false, false, false, true},
    {L"performance.global-timer", kPgPerf, L"Responsiveness", L"Shared high-precision timer", L"When a game asks for a finer timer, the whole PC gets it, as it did before Windows 10 2004.", L"Uses a little more power while a game runs.", L"toggle", L"advanced", true, false, true, true},
    {L"performance.search-webview-off", kPgPerf, L"Responsiveness", L"Take the web part out of Search", L"Windows Search loads without its web component, so it opens faster and phones home less.", L"Search suggestions from the web stop working, on top of the privacy switch that already did that.", L"toggle", L"moderate", true, true, false, true},
    {L"performance.wallpaper-quality", kPgPerf, L"Responsiveness", L"Keep wallpapers at full quality", L"Windows stops squeezing your desktop picture to save memory.", L"", L"toggle", L"safe", false, true, false, true},
    {L"performance.sysmain-off", kPgPerf, L"Background services", L"Stop app preloading", L"Turns off the service that loads apps into memory before you open them. Helps on hard disks.", L"", L"toggle", L"moderate", true, false, false, true},
    {L"performance.search-index-off", kPgPerf, L"Background services", L"Stop the search index", L"Turns off the service that keeps an index of your files for search.", L"Start and File Explorer search get slow and stop looking inside files.", L"toggle", L"advanced", true, false, false, true},
    {L"performance.background-apps-off", kPgPerf, L"Background services", L"Stop Store apps running in the background", L"Store apps only run while their window is open.", L"Apps like Phone Link and Mail stop sending notifications.", L"toggle", L"advanced", true, false, false, true},
    {L"performance.print-spooler-off", kPgPerf, L"Background services", L"Stop the print service", L"Turns off printing support for PCs that never print.", L"Printing and Print to PDF stop working.", L"toggle", L"moderate", true, false, false, true},
    {L"performance.services-fast", kPgPerf, L"Background services", L"Shorter wait for services at start", L"Windows gives services half a minute to report in instead of a full minute, so start-up moves on sooner.", L"", L"toggle", L"safe", true, true, false, true},
    {L"performance.legacy-services-off", kPgPerf, L"Background services", L"Turn off leftover legacy services", L"Switches off services for fax machines, dial-up modems and old remote tools that Windows still ships with.", L"", L"toggle", L"moderate", true, true, true, true},
    {L"performance.storage-sense", kPgPerf, L"Background services", L"Clear temporary files by itself", L"Storage Sense deletes temporary files and old Recycle Bin items when the drive runs low.", L"", L"toggle", L"moderate", false, false, false, true},
    {L"performance.win32-priority", kPgPerf, L"Responsiveness", L"Prefer the app you are using", L"The program in front gets more of the processor's attention than the ones behind it.", L"", L"toggle", L"safe", true, true, false, true},
    {L"performance.keyboard-speed", kPgPerf, L"Responsiveness", L"Faster keyboard repeat", L"Keys start repeating straight away when you hold them down.", L"", L"toggle", L"safe", false, true, false, true},
    {L"performance.hover-delay", kPgPerf, L"Responsiveness", L"Faster hover pop-ups", L"Tooltips and taskbar previews show after a tenth of a second instead of almost half a second. Applies after you sign in again.", L"", L"toggle", L"safe", false, false, false, true},
    {L"performance.true-fullscreen", kPgPerf, L"Gaming", L"Prefer true fullscreen in games", L"Games that want the whole screen get it, skipping the windowed full-screen optimisations.", L"", L"toggle", L"safe", false, false, false, true},
    {L"performance.network-throttling", kPgPerf, L"Gaming", L"No network slowdown while media plays", L"Windows stops holding back network traffic while music or video plays, which online games can notice.", L"", L"toggle", L"advanced", true, false, true, true},
    {L"apps.clipchamp", kPgApps, L"Extras", L"Clipchamp", L"Microsoft's online video editor.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.news", kPgApps, L"Extras", L"Microsoft News", L"The news reader app.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.weather", kPgApps, L"Extras", L"Weather", L"Microsoft's weather app.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, false, false, false},
    {L"apps.solitaire", kPgApps, L"Extras", L"Solitaire Collection", L"Card games with ads.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.tips", kPgApps, L"Extras", L"Tips", L"Tips on using Windows.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.get-help", kPgApps, L"Extras", L"Get Help", L"Microsoft's support chat app.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.feedback-hub", kPgApps, L"Extras", L"Feedback Hub", L"Sends feedback to Microsoft.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.maps", kPgApps, L"Extras", L"Maps", L"Offline maps.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, false, false, false},
    {L"apps.power-automate", kPgApps, L"Extras", L"Power Automate", L"Desktop automation for office work.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.bing-search", kPgApps, L"Extras", L"Bing Search", L"The Bing search app.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.dev-home", kPgApps, L"Extras", L"Dev Home", L"Microsoft's retired developer dashboard.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.family", kPgApps, L"Extras", L"Microsoft Family", L"Parental controls app.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.cortana", kPgApps, L"Extras", L"Cortana", L"Microsoft's retired voice assistant.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.office-hub", kPgApps, L"Microsoft apps", L"Microsoft 365 Copilot", L"The hub that advertises Microsoft 365.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.copilot", kPgApps, L"Microsoft apps", L"Copilot", L"Microsoft's AI chat app.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.outlook", kPgApps, L"Microsoft apps", L"Outlook (new)", L"The new Outlook mail app.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.mail-calendar", kPgApps, L"Microsoft apps", L"Mail and Calendar", L"The old mail app Microsoft retired.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, true, false, false},
    {L"apps.teams", kPgApps, L"Microsoft apps", L"Microsoft Teams", L"The free Teams chat app.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.todo", kPgApps, L"Microsoft apps", L"Microsoft To Do", L"Lists and reminders.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.sticky-notes", kPgApps, L"Microsoft apps", L"Sticky Notes", L"Notes on the desktop.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.sound-recorder", kPgApps, L"Microsoft apps", L"Sound Recorder", L"Records audio.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.clock", kPgApps, L"Microsoft apps", L"Clock", L"Alarms, timers and focus sessions.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.movies-tv", kPgApps, L"Microsoft apps", L"Movies & TV", L"The old video player.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"safe", true, false, false, false},
    {L"apps.phone-link", kPgApps, L"Online services", L"Phone Link", L"Links an Android phone or iPhone to this PC.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.quick-assist", kPgApps, L"Online services", L"Quick Assist", L"Lets someone control this PC to help you.", L"Comes back only by installing it again from the Microsoft Store.", L"action", L"moderate", true, false, false, false},
    {L"apps.onedrive", kPgApps, L"Online services", L"OneDrive", L"Microsoft's cloud storage sync. Files already on this PC stay in your OneDrive folder.", L"Comes back only by installing it again from microsoft.com.", L"action", L"moderate", true, false, false, false},
    {L"updates.no-restart", kPgUpdates, L"Windows Update", L"Never restart while you are signed in", L"Updates wait for you to restart, so a game or a stream is never cut off.", L"", L"toggle", L"safe", true, true, false, true},
    {L"updates.no-drivers", kPgUpdates, L"Windows Update", L"No drivers from Windows Update", L"Windows Update stops replacing your drivers, so the graphics driver you chose stays put.", L"", L"toggle", L"safe", true, true, false, true},
    {L"updates.notify-download", kPgUpdates, L"Windows Update", L"Ask before downloading updates", L"Windows tells you when updates are ready and waits for you to start them.", L"Security fixes wait until you install them.", L"toggle", L"moderate", true, false, false, true},
    {L"updates.defer-features", kPgUpdates, L"Windows Update", L"Hold big updates for a year", L"The yearly Windows version update arrives a year after release, once it has settled.", L"Insider builds ignore this.", L"toggle", L"moderate", true, false, false, true},
    {L"updates.defer-quality", kPgUpdates, L"Windows Update", L"Hold monthly updates for a week", L"Monthly updates install a week late, after early problems are found.", L"", L"toggle", L"moderate", true, false, false, true},
    {L"updates.no-msrt", kPgUpdates, L"Windows Update", L"Skip the monthly removal tool", L"Windows Update stops downloading the Malicious Software Removal Tool each month.", L"", L"toggle", L"moderate", true, false, false, true},
    {L"updates.no-early-features", kPgUpdates, L"Windows Update", L"No rush to turn on new things early", L"Windows stops asking to switch on the newest features the day they land.", L"", L"toggle", L"safe", true, true, false, true},
    {L"updates.no-sharing", kPgUpdates, L"Downloads", L"Don't share updates over the internet", L"Updates download only from Microsoft and are never uploaded to other people's PCs.", L"", L"toggle", L"safe", true, true, false, true},
    {L"updates.store-auto-off", kPgUpdates, L"Downloads", L"Store apps update only when you ask", L"The Microsoft Store stops updating apps by itself.", L"Store apps fall behind until you update them.", L"toggle", L"moderate", true, false, false, true},
    {L"updates.reserved-storage-off", kPgUpdates, L"Downloads", L"Give back the space kept for updates", L"Frees the space, about 7 GB, that Windows keeps aside for installing updates.", L"A big update may then ask you to free space first.", L"toggle", L"moderate", true, false, false, true},
    {L"windows.file-extensions", kPgWindows, L"File Explorer", L"Show file extensions", L"File names show their type, like .exe or .pdf, so a fake document is easy to spot.", L"", L"toggle", L"safe", false, true, false, true},
    {L"windows.file-checkboxes", kPgWindows, L"File Explorer", L"Tick boxes beside files", L"Files get a tick box for picking several at once, like a web page.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.clipboard-history-on", kPgWindows, L"File Explorer", L"Turn on clipboard history", L"Windows keeps the last things you copied, and Win+V opens the list.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.hidden-files", kPgWindows, L"File Explorer", L"Show hidden files", L"File Explorer shows files and folders marked hidden.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.open-this-pc", kPgWindows, L"File Explorer", L"Open File Explorer on This PC", L"File Explorer opens on your drives instead of Home.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.no-recent", kPgWindows, L"File Explorer", L"Don't list recent files in Home", L"Home stops showing the files and folders you opened lately.", L"", L"toggle", L"moderate", false, false, false, true},
    {L"windows.classic-menu", kPgWindows, L"File Explorer", L"Classic right-click menu", L"Right-click shows the full old menu straight away. Applies after you sign in again.", L"Menu mods that style the new menu don't style this one.", L"toggle", L"moderate", false, false, false, true},
    {L"windows.no-shortcut-suffix", kPgWindows, L"File Explorer", L"No \"- Shortcut\" on new shortcuts", L"New shortcuts keep the plain name of what they open. Applies after you sign in again.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.compact-view", kPgWindows, L"File Explorer", L"Compact view in File Explorer", L"Rows in File Explorer sit closer together, so more files fit.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.full-path", kPgWindows, L"File Explorer", L"Show the full folder path", L"A File Explorer window is named by its whole folder path, so two folders with the same name are easy to tell apart.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.copy-details", kPgWindows, L"File Explorer", L"Always show copy details", L"The copy and move box opens with its speed graph and file names showing.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.widgets-off", kPgWindows, L"Taskbar and Start", L"Turn off Widgets", L"Removes the news and weather board and stops it running in the background.", L"", L"toggle", L"safe", true, true, false, true},
    {L"windows.end-task", kPgWindows, L"Taskbar and Start", L"End task on the taskbar", L"Adds End task to a taskbar button's right-click menu, to close a stuck app.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.search-box-off", kPgWindows, L"Taskbar and Start", L"Hide the taskbar search box", L"Removes the search box from the taskbar. Start search still works.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.task-view-off", kPgWindows, L"Taskbar and Start", L"Hide the Task View button", L"Removes the Task View button. Win+Tab still opens it.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.spotlight-icon-off", kPgWindows, L"Taskbar and Start", L"Hide the Learn about this picture icon", L"Removes the Spotlight icon from the desktop.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.long-paths", kPgWindows, L"System", L"Allow long file paths", L"Apps that support it can use paths longer than 260 characters, which deep project folders need.", L"", L"toggle", L"safe", true, true, false, true},
    {L"windows.verbose-status", kPgWindows, L"System", L"Say what Windows is doing at start and shut down", L"Start-up and shut-down screens name the step they are on, so a hang is easy to spot.", L"", L"toggle", L"safe", true, false, false, true},
    {L"windows.crash-details", kPgWindows, L"System", L"Show details on the crash screen", L"The blue crash screen shows the error codes, not just a sad face.", L"", L"toggle", L"safe", true, false, false, true},
    {L"windows.num-lock", kPgWindows, L"System", L"Num Lock on at sign-in", L"The number pad types numbers straight away after you sign in.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.no-lock-screen", kPgWindows, L"System", L"Skip the lock screen picture", L"Waking or starting the PC goes straight to the sign-in box, with no picture screen to swipe away first.", L"", L"toggle", L"moderate", true, false, false, true},
    {L"windows.hide-recommended", kPgWindows, L"Taskbar and Start", L"Hide the Recommended list in Start", L"The lower half of the Start menu stops listing files and apps you opened recently.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.seconds-clock", kPgWindows, L"Taskbar and Start", L"Show seconds on the clock", L"The taskbar clock shows seconds as well as hours and minutes.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.no-shake", kPgWindows, L"Taskbar and Start", L"Keep windows from shaking away", L"Grabbing a window's title bar and shaking it no longer folds all the other windows away.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.taskbar-left", kPgWindows, L"Taskbar and Start", L"Taskbar buttons on the left", L"Start and the taskbar buttons line up on the left, as in older Windows.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.dark-mode", kPgWindows, L"Windows and desktop", L"Dark mode", L"Windows and the apps that follow it use dark colours.", L"", L"toggle", L"safe", false, false, false, true},
    {L"windows.no-snap-flyout", kPgWindows, L"Windows and desktop", L"No snap layouts on the maximise button", L"Resting the pointer on a window's maximise button no longer pops up the layout picker. Win+Z still opens it.", L"", L"toggle", L"safe", false, false, false, true},
    {L"repair.restore-point", kPgRepair, L"Safety", L"Make a restore point", L"Saves a point you can roll Windows back to if something goes wrong.", L"", L"action", L"safe", true, false, false, false},
    {L"repair.sfc", kPgRepair, L"Repair Windows", L"Check and fix system files", L"Finds damaged Windows files and puts good copies back. Takes about ten minutes.", L"", L"action", L"safe", true, false, false, false},
    {L"repair.dism-scan", kPgRepair, L"Repair Windows", L"Check the Windows repair store", L"Checks the store Windows repairs itself from. Takes a few minutes.", L"", L"action", L"safe", true, false, false, false},
    {L"repair.dism-repair", kPgRepair, L"Repair Windows", L"Repair the Windows repair store", L"Downloads good copies of damaged parts from Windows Update. Run it before checking system files again.", L"Needs the internet and can take twenty minutes.", L"action", L"safe", true, false, false, false},
    {L"repair.component-cleanup", kPgRepair, L"Repair Windows", L"Shrink the store of old Windows parts", L"Removes old copies of Windows parts that updates replaced. Takes a few minutes.", L"", L"action", L"safe", true, false, false, false},
    {L"repair.update-reset", kPgRepair, L"Repair Windows", L"Fix stuck Windows updates", L"Stops the update services, sets the download folders aside and starts them fresh.", L"The update history list starts empty.", L"action", L"moderate", true, false, false, false},
    {L"repair.disk-scan", kPgRepair, L"Drives", L"Check the Windows drive for errors", L"Scans the drive while you keep working and says if it found problems.", L"", L"action", L"safe", true, false, false, false},
    {L"repair.flush-dns", kPgRepair, L"Network", L"Clear the saved website addresses", L"Fixes sites that moved and still won't load.", L"", L"action", L"safe", false, false, false, false},
    {L"repair.time-sync", kPgRepair, L"Network", L"Set the clock from the internet", L"Syncs the clock with the Windows time servers, which fixes sign-in and certificate errors.", L"", L"action", L"safe", true, false, false, false},
    {L"repair.icon-cache", kPgRepair, L"Desktop", L"Refresh icons", L"Redraws icons that show blank or the wrong picture.", L"", L"action", L"safe", false, false, false, false},
};

// What the window knows about one field beyond SetField: its catalog row, the last scan, and
// the strings the field points at (a deque keeps them in place as rows are added).
struct OptMeta {
    const OptItem* item = nullptr;
    bool known = false, avail = false;
    double bytes = 0;
    long long files = 0;
    std::wstring desc, base;
};

struct OptJob {
    std::wstring tag, args;
    bool longRun = false;
};

struct OptOut {
    std::wstring tag;
    std::vector<Js> lines;
    DWORD code = 0;
    bool ran = false;
    std::wstring err;
};

struct OptFeed {
    std::wstring tag, msg;
    long long done = 0, total = 0;
};

static struct {
    std::deque<OptMeta> meta;
    std::map<std::wstring, int> byId;
    bool ready = false, engineFailed = false, restart = false;
    std::wstring engineErr;
    std::deque<std::wstring> tags;  // Jobs sent to the worker, oldest first.
    std::wstring progMsg;
    long long progDone = 0, progTotal = 0;
    bool feedTimer = false;
    std::wstring armUrl;
    ULONGLONG armAt = 0;
    bool infoOk = false, infoFailed = false;
    Js info;
    bool programsOk = false, updatesOk = false, spaceOk = false;
    std::vector<Js> programs, updates, space;
    std::wstring spaceDrive;     // Drive to measure; empty means every drive.
    bool spaceRetry = false;     // "--all" failed once, so the system drive was asked instead.
    bool wantStartup = false;    // Open Startup Control once Seamless Workshop has started it.
    bool trayOn = false, noTray = false, quitting = false;
    UINT taskbarCreated = 0;
} g_opt;

// One app on the Apps tab: a desktop program, a Store app, or (old helper) a catalogue item.
struct OptApp {
    std::wstring key, name, line2, size, icon, find;
    double bytes = 0, date = 0;
    bool removable = false, store = false;
};

static struct {
    std::vector<OptApp> all;
    std::vector<int> shown;            // Indexes into all, after search, filter and sort.
    std::set<std::wstring> ticked;     // Keys.
    std::map<std::wstring, bool> catAvail;
    bool newHelper = false;
    int view = 0, sort = 0, filter = 0;  // view 0 grid, 1 list. sort 0 name, 1 size, 2 newest. filter 0 all, 1 programs, 2 Store.
    std::wstring search;
    int searchField = -1;
    int viewPart = -1;  // The half of the Grid/List switch under the mouse: 0 grid, 1 list.
} g_apps;

// One card on the Overview tab.
struct OptCard {
    WCHAR glyph = 0;
    std::wstring title, value, sub;
    float bar = -1;   // 0..1 when the card shows a bar.
    bool warn = false;
};
static std::vector<OptCard> g_cards;

// App icons, made once per render target and dropped when the window hides.
static struct {
    ID2D1RenderTarget* owner = nullptr;
    std::map<std::wstring, ID2D1Bitmap*> bmp;
    int budget = 0;          // Icons still allowed to load in this frame.
    ULONGLONG frame = 0;
} g_icons;

static void Opt_FreeIcons() {
    for (auto& kv : g_icons.bmp)
        if (kv.second) kv.second->Release();
    g_icons.bmp.clear();
    if (g_icons.owner) g_icons.owner->Release();
    g_icons.owner = nullptr;
}

static struct {
    std::mutex m;
    std::condition_variable cv;
    std::deque<OptJob> jobs;
    bool stop = false;
    std::atomic<bool> halt{false};
    HANDLE thread = nullptr;
    HANDLE engine = INVALID_HANDLE_VALUE;  // Held open with no write sharing, so the file cannot change.
    std::wstring exe, dir;
    std::atomic<bool> ready{false};
} g_work;

static HANDLE g_modThread, g_modReady, g_modMutex, g_falseFailureThread;
static DWORD g_modThreadId;
static std::atomic<bool> g_modStartupOk{false};
static std::atomic<bool> g_closeFalseFailure{true};

static void Hub_TrayUpdate(SetWindow& w);

// ---- Small helpers ---------------------------------------------------------------------

static bool Opt_Starts(const std::wstring& s, PCWSTR prefix) { return s.rfind(prefix, 0) == 0; }

static std::wstring Opt_Str(const Js& row, PCWSTR key) { return Js_Text(row.get(key)); }

static double Opt_Num(const Js& row, PCWSTR key) {
    const std::wstring s = Js_Text(row.get(key));
    return s.empty() ? 0 : _wtof(s.c_str());
}

static bool Opt_Bool(const Js& row, PCWSTR key) {
    const Js* v = row.get(key);
    return v && ((v->t == Js::Bool && v->b) || (v->t == Js::Num && _wtof(v->s.c_str()) != 0));
}

static std::wstring Opt_Size(double b) {
    static const PCWSTR kUnits[] = {L"bytes", L"KB", L"MB", L"GB", L"TB"};
    int u = 0;
    while (b >= 1024 && u < 4) b /= 1024, u++;
    WCHAR buf[48];
    if (u == 0) swprintf_s(buf, L"%.0f bytes", b);
    else swprintf_s(buf, b < 10 ? L"%.1f %s" : L"%.0f %s", b, kUnits[u]);
    return buf;
}

static std::wstring Opt_Count(long long n) {
    std::wstring s = std::to_wstring(n < 0 ? 0 : n);
    for (int i = (int)s.size() - 3; i > 0; i -= 3) s.insert((size_t)i, L",");
    return s;
}

static std::wstring Opt_Files(long long n) { return Opt_Count(n) + (n == 1 ? L" file" : L" files"); }

static std::wstring Opt_Uptime(double seconds) {
    const long long m = (long long)(seconds / 60), h = m / 60, d = h / 24;
    auto unit = [](long long v, PCWSTR one, PCWSTR many) { return std::to_wstring(v) + L" " + (v == 1 ? one : many); };
    if (d > 0) return unit(d, L"day", L"days") + L", " + unit(h % 24, L"hour", L"hours");
    if (h > 0) return unit(h, L"hour", L"hours") + L", " + unit(m % 60, L"minute", L"minutes");
    return unit(m, L"minute", L"minutes");
}

static std::wstring Opt_Cut(const std::wstring& s, size_t n) {
    return s.size() <= n ? s : s.substr(0, n - 1) + L"\u2026";
}

static PCWSTR Opt_PageName(int page) {
    switch (page) {
        case kPgClean: return L"clean";
        case kPgPrivacy: return L"privacy";
        case kPgPerf: return L"performance";
        case kPgApps: return L"apps";
        case kPgUpdates: return L"updates";
        case kPgWindows: return L"windows";
        case kPgRepair: return L"repair";
    }
    return L"";
}

static const OptItem* Opt_Item(const std::wstring& id) {
    for (const OptItem& it : kOptItems)
        if (id == it.id) return &it;
    return nullptr;
}

static OptMeta* Opt_MetaOf(const SetWindow& w, const SetField& f) {
    const size_t k = (size_t)(&f - w.fields.data());
    return k < g_opt.meta.size() && k < w.fields.size() ? &g_opt.meta[k] : nullptr;
}

static bool Opt_IsClean(const OptMeta* m) { return m && m->item && wcscmp(m->item->kind, L"clean") == 0; }

static bool Opt_RestoreOn(const SetWindow& w) { return Set_FieldOn(w, L"restorePoint", true); }

static std::wstring Opt_Join(const std::vector<std::wstring>& ids) {
    std::wstring out;
    for (auto& id : ids) out += (out.empty() ? L"" : L",") + id;
    return out;
}

// ---- The helper program ----------------------------------------------------------------

static bool Opt_HashFile(HANDLE file, std::wstring& hex) {
    BCRYPT_ALG_HANDLE alg = nullptr;
    BCRYPT_HASH_HANDLE hash = nullptr;
    if (!NT_SUCCESS(BCryptOpenAlgorithmProvider(&alg, BCRYPT_SHA256_ALGORITHM, nullptr, 0))) return false;
    bool ok = NT_SUCCESS(BCryptCreateHash(alg, &hash, nullptr, 0, nullptr, 0, 0));
    LARGE_INTEGER zero{};
    ok = ok && SetFilePointerEx(file, zero, nullptr, FILE_BEGIN);
    std::vector<BYTE> buf(1 << 16);
    DWORD got = 0, total = 0;
    while (ok && ReadFile(file, buf.data(), (DWORD)buf.size(), &got, nullptr) && got) {
        total += got;
        if (total > kOptEngineMax) ok = false;
        else ok = NT_SUCCESS(BCryptHashData(hash, buf.data(), got, 0));
    }
    BYTE digest[32]{};
    ok = ok && total > 0 && NT_SUCCESS(BCryptFinishHash(hash, digest, sizeof(digest), 0));
    if (hash) BCryptDestroyHash(hash);
    BCryptCloseAlgorithmProvider(alg, 0);
    if (!ok) return false;
    hex.clear();
    for (BYTE b : digest) {
        WCHAR two[3];
        swprintf_s(two, L"%02x", b);
        hex += two;
    }
    return true;
}

// Opens swo.exe and keeps it open when its fingerprint matches the one this mod was built with.
static bool Opt_OpenEngine() {
    HANDLE h = CreateFileW(g_work.exe.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    std::wstring hex;
    if (Opt_HashFile(h, hex) && _wcsicmp(hex.c_str(), kOptEngineSha) == 0) {
        g_work.engine = h;
        return true;
    }
    CloseHandle(h);
    return false;
}

static bool Opt_Download(const std::wstring& to, std::wstring& err) {
    URL_COMPONENTS uc{sizeof(uc)};
    WCHAR host[256]{}, path[2048]{};
    uc.lpszHostName = host;
    uc.dwHostNameLength = 256;
    uc.lpszUrlPath = path;
    uc.dwUrlPathLength = 2048;
    if (!WinHttpCrackUrl(kOptEngineUrl, 0, 0, &uc)) {
        err = L"its web address is wrong";
        return false;
    }
    HINTERNET s = WinHttpOpen(L"SeamlessWindowsOptimizer/1.0", WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY,
                              WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    HINTERNET c = s ? WinHttpConnect(s, host, uc.nPort, 0) : nullptr;
    HINTERNET r = c ? WinHttpOpenRequest(c, L"GET", path, nullptr, WINHTTP_NO_REFERER, WINHTTP_DEFAULT_ACCEPT_TYPES,
                                         WINHTTP_FLAG_SECURE)
                    : nullptr;
    bool ok = false;
    if (r) {
        WinHttpSetTimeouts(s, 10000, 10000, 15000, 30000);
        DWORD status = 0, size = sizeof(status);
        if (WinHttpSendRequest(r, WINHTTP_NO_ADDITIONAL_HEADERS, 0, WINHTTP_NO_REQUEST_DATA, 0, 0, 0) &&
            WinHttpReceiveResponse(r, nullptr) &&
            WinHttpQueryHeaders(r, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER, WINHTTP_HEADER_NAME_BY_INDEX,
                                &status, &size, WINHTTP_NO_HEADER_INDEX) &&
            status == 200) {
            HANDLE f = CreateFileW(to.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
            if (f != INVALID_HANDLE_VALUE) {
                std::vector<char> buf(1 << 16);
                DWORD total = 0;
                ok = true;
                for (;;) {
                    DWORD avail = 0, got = 0, wrote = 0;
                    if (g_work.halt) { ok = false; err = L"stopped"; break; }
                    if (!WinHttpQueryDataAvailable(r, &avail)) { ok = false; break; }
                    if (!avail) break;
                    if (!WinHttpReadData(r, buf.data(), std::min<DWORD>(avail, (DWORD)buf.size()), &got) || !got) {
                        ok = false;
                        break;
                    }
                    total += got;
                    if (total > kOptEngineMax || !WriteFile(f, buf.data(), got, &wrote, nullptr) || wrote != got) {
                        ok = false;
                        break;
                    }
                }
                CloseHandle(f);
                if (!ok) DeleteFileW(to.c_str());
                if (!ok && err.empty()) err = L"the download broke off";
            } else {
                err = L"it could not be saved";
            }
        } else {
            err = status ? L"GitHub answered " + std::to_wstring(status) : L"no internet connection";
        }
    } else {
        err = L"no internet connection";
    }
    if (r) WinHttpCloseHandle(r);
    if (c) WinHttpCloseHandle(c);
    if (s) WinHttpCloseHandle(s);
    return ok;
}

// Finds swo.exe in its Program Files folder (only admins can change it there), and fetches it
// once from the project's release when it is missing or not the build this mod expects.
static bool Opt_FetchEngine(std::wstring& err) {
    if (g_work.engine != INVALID_HANDLE_VALUE) return true;
    PWSTR pf = nullptr;
    if (FAILED(SHGetKnownFolderPath(FOLDERID_ProgramFiles, 0, nullptr, &pf))) {
        err = L"Program Files was not found";
        return false;
    }
    g_work.dir = std::wstring(pf) + L"\\Seamless Windows Optimizer";
    CoTaskMemFree(pf);
    g_work.exe = g_work.dir + L"\\swo.exe";
    if (Opt_OpenEngine()) return true;
    CreateDirectoryW(g_work.dir.c_str(), nullptr);
    const std::wstring part = g_work.exe + L".part";
    if (!Opt_Download(part, err)) return false;
    HANDLE h = CreateFileW(part.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    std::wstring hex;
    const bool match = h != INVALID_HANDLE_VALUE && Opt_HashFile(h, hex) && _wcsicmp(hex.c_str(), kOptEngineSha) == 0;
    if (h != INVALID_HANDLE_VALUE) CloseHandle(h);
    if (!match) {
        DeleteFileW(part.c_str());
        err = L"the download did not match its fingerprint";
        return false;
    }
    if (!MoveFileExW(part.c_str(), g_work.exe.c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) {
        DeleteFileW(part.c_str());
        err = L"it could not be saved";
        return false;
    }
    if (!Opt_OpenEngine()) {
        err = L"it changed after it was saved";
        return false;
    }
    return true;
}

static void Opt_Post(UINT msg, void* payload) {
    HWND hwnd = g_settingsWnd;
    if (!hwnd || !PostMessageW(hwnd, msg, 0, (LPARAM)payload)) {
        if (msg == WM_HUB_RESULT) delete (OptOut*)payload;
        else delete (OptFeed*)payload;
    }
}

static void Opt_Line(const std::wstring& tag, const std::string& raw, OptOut& out) {
    std::string line = raw;
    while (!line.empty() && (line.back() == '\r' || line.back() == '\n')) line.pop_back();
    if (line.empty()) return;
    Js v;
    if (!Js_Parse(Hub_Wide(line), v) || v.t != Js::Obj) return;
    const std::wstring t = Opt_Str(v, L"t");
    if (t == L"progress") {
        auto feed = new OptFeed;
        feed->tag = tag;
        feed->msg = Opt_Str(v, L"msg");
        feed->done = (long long)Opt_Num(v, L"done");
        feed->total = (long long)Opt_Num(v, L"total");
        Opt_Post(WM_HUB_FEED, feed);
        return;
    }
    if (t == L"log") return;
    out.lines.push_back(std::move(v));
}

// Runs swo.exe hidden with one command and reads its JSON lines until it ends.
static void Opt_RunEngine(const OptJob& job, OptOut& out) {
    SECURITY_ATTRIBUTES sa{sizeof(sa), nullptr, TRUE};
    HANDLE rd = nullptr, wr = nullptr;
    if (!CreatePipe(&rd, &wr, &sa, 0)) {
        out.err = L"could not start the helper program";
        return;
    }
    SetHandleInformation(rd, HANDLE_FLAG_INHERIT, 0);
    HANDLE nul = CreateFileW(L"NUL", GENERIC_READ | GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, &sa, OPEN_EXISTING, 0, nullptr);
    SIZE_T size = 0;
    InitializeProcThreadAttributeList(nullptr, 1, 0, &size);
    std::vector<BYTE> attr(size);
    auto list = (LPPROC_THREAD_ATTRIBUTE_LIST)attr.data();
    HANDLE inherit[2] = {wr, nul};
    bool ok = nul != INVALID_HANDLE_VALUE && InitializeProcThreadAttributeList(list, 1, 0, &size) &&
              UpdateProcThreadAttribute(list, 0, PROC_THREAD_ATTRIBUTE_HANDLE_LIST, inherit, sizeof(inherit), nullptr, nullptr);
    PROCESS_INFORMATION pi{};
    if (ok) {
        STARTUPINFOEXW si{};
        si.StartupInfo.cb = sizeof(si);
        si.StartupInfo.dwFlags = STARTF_USESTDHANDLES | STARTF_USESHOWWINDOW;
        si.StartupInfo.wShowWindow = SW_HIDE;
        si.StartupInfo.hStdInput = nul;
        si.StartupInfo.hStdOutput = wr;
        si.StartupInfo.hStdError = nul;
        si.lpAttributeList = list;
        std::wstring cmd = Set_QuoteArg(g_work.exe) + L" " + job.args;
        ok = CreateProcessW(g_work.exe.c_str(), cmd.data(), nullptr, nullptr, TRUE,
                            CREATE_NO_WINDOW | EXTENDED_STARTUPINFO_PRESENT | BELOW_NORMAL_PRIORITY_CLASS, nullptr,
                            g_work.dir.c_str(), &si.StartupInfo, &pi);
        DeleteProcThreadAttributeList(list);
    }
    CloseHandle(wr);
    if (nul != INVALID_HANDLE_VALUE) CloseHandle(nul);
    if (!ok) {
        CloseHandle(rd);
        out.err = L"could not start the helper program";
        return;
    }
    CloseHandle(pi.hThread);
    const ULONGLONG deadline = GetTickCount64() + (job.longRun ? 3ull * 60 * 60 * 1000 : 30ull * 60 * 1000);
    std::string data;
    size_t seen = 0;
    char chunk[8192];
    auto take = [&](DWORD got) {
        data.append(chunk, got);
        size_t nl;
        while ((nl = data.find('\n', seen)) != std::string::npos) {
            Opt_Line(job.tag, data.substr(seen, nl - seen), out);
            seen = nl + 1;
        }
        if (seen > 65536) data.erase(0, seen), seen = 0;
    };
    size_t total = 0;
    bool killed = false;
    for (;;) {
        DWORD avail = 0, got = 0;
        if (PeekNamedPipe(rd, nullptr, 0, nullptr, &avail, nullptr) && avail) {
            if (ReadFile(rd, chunk, std::min<DWORD>(avail, sizeof(chunk)), &got, nullptr) && got) {
                total += got;
                take(got);
                if (total > kOptOutputMax) {
                    TerminateProcess(pi.hProcess, 1);
                    out.err = L"the helper program wrote too much";
                    killed = true;
                    break;
                }
                continue;
            }
        }
        if (WaitForSingleObject(pi.hProcess, 0) == WAIT_OBJECT_0) {
            while (total <= kOptOutputMax && PeekNamedPipe(rd, nullptr, 0, nullptr, &avail, nullptr) && avail) {
                if (!ReadFile(rd, chunk, std::min<DWORD>(avail, sizeof(chunk)), &got, nullptr) || !got) break;
                total += got;
                take(got);
            }
            if (total > kOptOutputMax) {
                out.err = L"the helper program wrote too much";
                killed = true;
            }
            break;
        }
        if (g_work.halt || GetTickCount64() > deadline) {
            TerminateProcess(pi.hProcess, 1);
            out.err = g_work.halt ? L"stopped" : L"it took too long";
            killed = true;
            break;
        }
        WaitForSingleObject(pi.hProcess, 50);
    }
    if (seen < data.size()) Opt_Line(job.tag, data.substr(seen), out);
    WaitForSingleObject(pi.hProcess, 5000);
    GetExitCodeProcess(pi.hProcess, &out.code);
    CloseHandle(pi.hProcess);
    CloseHandle(rd);
    out.ran = !killed;
}

static DWORD WINAPI Opt_Worker(void*) {
    CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    for (;;) {
        OptJob job;
        {
            std::unique_lock<std::mutex> lock(g_work.m);
            g_work.cv.wait(lock, [] { return g_work.stop || !g_work.jobs.empty(); });
            if (g_work.stop) break;
            job = std::move(g_work.jobs.front());
            g_work.jobs.pop_front();
        }
        auto out = new OptOut;
        out->tag = job.tag;
        if (job.tag == L"engine") {
            out->ran = Opt_FetchEngine(out->err);
            g_work.ready = out->ran;
        } else if (!g_work.ready) {
            out->err = L"the helper program is not ready";
        } else {
            Opt_RunEngine(job, *out);
        }
        Opt_Post(WM_HUB_RESULT, out);
    }
    CoUninitialize();
    return 0;
}

// ---- The job queue (window thread) -------------------------------------------------------

static bool Opt_IsRead(const std::wstring& tag) {
    return tag == L"info" || tag == L"programs" || tag == L"updates" || tag == L"space" || Opt_Starts(tag, L"scan:");
}

// Queues one helper run. A read that is already waiting behind every change is not queued twice.
static bool Opt_Queue(const std::wstring& tag, const std::wstring& args, bool longRun = false) {
    if (!g_work.thread) {
        if (g_setWin) Set_SetStatus(*g_setWin, L"Could not start the helper worker", true);
        return false;
    }
    if (tag != L"engine" && !g_opt.ready) return false;
    if (Opt_IsRead(tag)) {
        for (auto it = g_opt.tags.rbegin(); it != g_opt.tags.rend(); ++it) {
            if (*it == tag) return true;
            if (!Opt_IsRead(*it)) break;
        }
    }
    g_opt.tags.push_back(tag);
    {
        std::lock_guard<std::mutex> lock(g_work.m);
        g_work.jobs.push_back({tag, args, longRun});
    }
    g_work.cv.notify_one();
    return true;
}

static bool Opt_Pending(PCWSTR tag) { return std::find(g_opt.tags.begin(), g_opt.tags.end(), tag) != g_opt.tags.end(); }

// The drive Windows runs from, like "C:". Read from Windows, never assumed.
static std::wstring Opt_SystemDrive() {
    if (g_opt.infoOk) {
        const std::wstring d = Opt_Str(g_opt.info, L"system_drive");
        if (d.size() >= 2) return d.substr(0, 2);
    }
    WCHAR drive[8] = L"";
    if (GetEnvironmentVariableW(L"SystemDrive", drive, 8) >= 2) return std::wstring(drive, 2);
    WCHAR win[MAX_PATH] = L"";
    if (GetWindowsDirectoryW(win, MAX_PATH) >= 2) return std::wstring(win, 2);
    return L"C:";
}

// Item name, with the real system drive in place of "Windows drive".
static std::wstring Opt_ItemName(const OptItem& it) {
    std::wstring n = it.name;
    const size_t at = n.find(L"the Windows drive");
    if (at != std::wstring::npos) n.replace(at + 4, 13, Opt_SystemDrive() + L" drive");
    return n;
}

static void Opt_Read(const std::wstring& tag) {
    std::wstring args;
    if (tag == L"info") args = L"tool info";
    else if (tag == L"programs") args = L"tool programs list";
    else if (tag == L"updates") args = L"tool updates list";
    else if (tag == L"scan:all") args = L"scan --all";
    else if (Opt_Starts(tag, L"scan:")) args = L"scan --page " + Set_QuoteArg(tag.substr(5));
    else if (tag == L"space")
        args = g_opt.spaceDrive.empty() ? L"tool space --all" : L"tool space " + Set_QuoteArg(g_opt.spaceDrive + L"\\");
    if (!args.empty()) Opt_Queue(tag, args, tag == L"space");
}

// Reads every page once, so switching tabs never waits on the helper.
static void Opt_Preload() {
    Opt_Read(L"info");
    Opt_Read(L"scan:all");
    Opt_Read(L"programs");
    Opt_Read(L"updates");
}

static std::wstring Opt_TagText(const std::wstring& tag) {
    if (tag == L"engine") return L"Getting the helper program ready. This happens once.";
    if (tag == L"info") return L"Reading your PC";
    if (tag == L"scan:clean") return L"Looking for files to clean";
    if (tag == L"scan:all") return L"Reading your settings";
    if (Opt_Starts(tag, L"scan:")) return L"Reading your settings";
    if (tag == L"programs") return L"Reading your apps";
    if (tag == L"updates") return L"Asking Windows Update what is waiting";
    if (tag == L"space") return L"Measuring what is taking up space. This can take a few minutes.";
    if (tag == L"apply:clean") return L"Cleaning";
    if (tag == L"apply:apps" || tag == L"remove") return L"Removing apps";
    if (tag == L"apply:tweaks") return L"Applying changes";
    if (tag == L"revert:tweaks") return L"Undoing changes";
    if (Opt_Starts(tag, L"run:")) {
        const OptItem* it = Opt_Item(tag.substr(4));
        return std::wstring(L"Running ") + (it ? Opt_ItemName(*it) : std::wstring(L"the repair"));
    }
    if (Opt_Starts(tag, L"uninstall:")) return L"Removing apps";
    if (tag == L"hide") return L"Updating the list";
    return L"Working";
}

static std::wstring Opt_Busy() {
    if (g_opt.tags.empty()) return {};
    std::wstring text = Opt_TagText(g_opt.tags.front());
    if (!g_opt.progMsg.empty()) {
        text = g_opt.progMsg;
        if (g_opt.progTotal == 100) text += L" (" + std::to_wstring(std::clamp(g_opt.progDone, 0ll, 100ll)) + L"%)";
        else if (g_opt.progTotal > 1)
            text += L" (" + std::to_wstring(std::min(g_opt.progDone + 1, g_opt.progTotal)) + L" of " +
                    std::to_wstring(g_opt.progTotal) + L")";
    }
    if (text.back() != L'.') text += L"\u2026";
    return text;
}

// ---- Arming: a click that deletes or removes asks for a second click -------------------

static void Opt_Disarm(SetWindow& w) {
    g_opt.armUrl.clear();
    if (w.hwnd) KillTimer(w.hwnd, kHubArmTimer);
}

static bool Opt_Armed(SetWindow& w, const std::wstring& url) {
    if (g_opt.armUrl == url && GetTickCount64() - g_opt.armAt < kOptArmMs) {
        Opt_Disarm(w);
        return true;
    }
    g_opt.armUrl = url;
    g_opt.armAt = GetTickCount64();
    SetTimer(w.hwnd, kHubArmTimer, (UINT)kOptArmMs + 50, nullptr);
    Set_BuildAndClamp(w);
    return false;
}

static bool Opt_IsArmed(const std::wstring& url) { return !g_opt.armUrl.empty() && g_opt.armUrl == url; }

// ---- Fields --------------------------------------------------------------------------

static void Opt_SetDesc(SetWindow& w, size_t k) {
    OptMeta& m = g_opt.meta[k];
    if (Opt_IsClean(&m) && m.known) {
        m.desc = (m.bytes > 0 || m.files > 0) ? L"Found " + Opt_Size(m.bytes) + L" in " + Opt_Files(m.files) + L". " + m.base
                                              : L"Nothing to clean right now. " + m.base;
    } else {
        m.desc = m.base;
    }
    w.fields[k].desc = m.desc.c_str();
}

static void Hub_InitFields(SetWindow& w) {
    g_opt.meta.clear();
    g_opt.byId.clear();
    g_opt.meta.resize(w.fields.size());
    for (const OptItem& it : kOptItems) {
        // Repair rows are one-shot jobs and app rows are drawn by the Apps tab itself.
        if (it.page == kPgRepair || it.page == kPgApps) continue;
        OptMeta& m = g_opt.meta.emplace_back();
        m.item = &it;
        m.base = it.desc;
        if (it.reboot) m.base += L" Needs a restart.";
        if (*it.warn) m.base += std::wstring(L" ") + it.warn;
        else if (wcscmp(it.risk, L"advanced") == 0) m.base += L" Change it only if you know you need it.";
        m.desc = m.base;
        SetField f;
        f.kind = SetField::Check;
        f.key = it.id;
        f.label = it.name;
        f.desc = m.desc.c_str();
        f.page = it.page;
        f.group = it.group;
        f.def = it.pick ? L"1" : L"0";
        const bool toggle = wcscmp(it.kind, L"toggle") == 0;
        f.hub = toggle ? 8 : 5;
        f.confirm = true;  // Changes Windows or picks what to clean: never auto-saved (Set_ChangedParams, Set_Save).
        f.value = f.cur = toggle || !Opt_IsClean(&m) ? L"0" : f.def;
        g_opt.byId[it.id] = (int)w.fields.size();
        w.fields.push_back(f);
    }
    // The Apps tab's search box: a text field so it gets the window's own edit box. It is never
    // saved (hub 2), and its value always follows what is typed.
    SetField s;
    s.kind = SetField::Text;
    s.key = L"appsSearch";
    s.label = L"Search";
    s.desc = L"";
    s.page = kPgApps;
    s.group = L"Your apps";
    s.hub = 2;
    s.confirm = true;  // Never a saved setting.
    g_apps.searchField = (int)w.fields.size();
    w.fields.push_back(s);
    g_opt.meta.emplace_back();
    // Missing or 0 means the old look: grid, A to Z, every app.
    g_apps.view = Set_ViewIsList(L"Apps", Wh_GetIntValue(L"appsView", 0) != 0) ? 1 : 0;
    g_apps.sort = std::clamp(Wh_GetIntValue(L"appsSort", 0), 0, 2);
    g_apps.filter = std::clamp(Wh_GetIntValue(L"appsFilter", 0), 0, 2);
}

// ---- Page items ---------------------------------------------------------------------

static bool Opt_HasGroup(const SetWindow& w) {
    for (auto& it : w.items)
        if (it.type == SetItem::Group) return true;
    return false;
}

static void Opt_AddGroup(SetWindow& w, float& y, const std::wstring& text) {
    SetItem g;
    g.type = SetItem::Group;
    g.text = text;
    y += Opt_HasGroup(w) ? 14 : 0;
    g.y = y;
    g.h = 22;
    y += g.h + 6;
    w.items.push_back(g);
}

static void Opt_AddLink(SetWindow& w, float& y, const std::wstring& text, const std::wstring& sub, const std::wstring& url) {
    SetItem it;
    it.type = SetItem::Link;
    it.text = text;
    it.sub = sub;
    it.url = url;
    it.y = y;
    it.h = std::max(kSetRowMin, 30 + Set_TextH(w.fHint.get(), sub, w.contentW - kSetRowPad - 50) + 8);
    y += it.h + kSetRowGap;
    w.items.push_back(it);
}

static int g_optInfoRow;

static void Opt_AddInfo(SetWindow& w, float& y, const std::wstring& text, const std::wstring& sub) {
    Opt_AddLink(w, y, text, sub, L"info:" + std::to_wstring(g_optInfoRow++));
}

// ---- Small text helpers for the new pages ---------------------------------------------

static std::wstring Opt_Lower(std::wstring s) {
    if (!s.empty()) CharLowerBuffW(s.data(), (DWORD)s.size());
    return s;
}

// "2026-12-03" as 20261203, 0 when it is not a date.
static double Opt_Date(const std::wstring& ymd) {
    if (ymd.size() < 10 || ymd[4] != L'-' || ymd[7] != L'-') return 0;
    return _wtof(ymd.substr(0, 4).c_str()) * 10000 + _wtof(ymd.substr(5, 2).c_str()) * 100 + _wtof(ymd.substr(8, 2).c_str());
}

// "2026-12-03" as "3 Dec 2026".
static std::wstring Opt_DayText(const std::wstring& ymd) {
    static const PCWSTR kMonths[] = {L"Jan", L"Feb", L"Mar", L"Apr", L"May", L"Jun",
                                     L"Jul", L"Aug", L"Sep", L"Oct", L"Nov", L"Dec"};
    if (Opt_Date(ymd) <= 0) return ymd;
    const int m = _wtoi(ymd.substr(5, 2).c_str()), d = _wtoi(ymd.substr(8, 2).c_str());
    if (m < 1 || m > 12) return ymd;
    return std::to_wstring(d) + L" " + kMonths[m - 1] + L" " + ymd.substr(0, 4);
}

static bool Opt_RemoveBusy() {
    if (Opt_Pending(L"remove") || Opt_Pending(L"apply:apps")) return true;
    for (auto& t : g_opt.tags)
        if (Opt_Starts(t, L"uninstall:")) return true;
    return false;
}

// ---- Overview -------------------------------------------------------------------------

static void Opt_AddCard(WCHAR glyph, const std::wstring& title, const std::wstring& value, const std::wstring& sub,
                        float bar = -1, bool warn = false) {
    OptCard c;
    c.glyph = glyph;
    c.title = title;
    c.value = value.empty() ? L"Not known" : value;
    c.sub = sub;
    c.bar = bar;
    c.warn = warn;
    g_cards.push_back(c);
}

// Lays cards first to last from g_cards[from] in a grid that fills the width.
static void Opt_CardGrid(SetWindow& w, float& y, size_t from) {
    const float gap = 10, h = 136;
    const int cols = std::max(1, (int)((w.contentW + gap) / 310));
    const float cw = std::floor((w.contentW - gap * (cols - 1)) / cols);
    const size_t n = g_cards.size() - from;
    for (size_t i = 0; i < n; i++) {
        SetItem it;
        it.type = SetItem::Link;
        it.url = L"info:card:" + std::to_wstring(from + i);
        it.x = w.contentX + (float)(i % cols) * (cw + gap);
        it.w = cw;
        it.y = y + (float)(i / cols) * (h + gap);
        it.h = h;
        w.items.push_back(it);
    }
    const size_t rows = (n + cols - 1) / cols;
    if (rows) y += rows * (h + gap) - gap + kSetRowGap;
}

// Links from index first on are put two across when the page is wide enough.
static void Opt_TwoAcross(SetWindow& w, float& y, size_t first) {
    if (w.contentW < 640 || first >= w.items.size()) return;
    const float gap = 10, cw = std::floor((w.contentW - gap) / 2);
    float cy = w.items[first].y;
    for (size_t i = first; i < w.items.size(); i += 2) {
        const bool pair = i + 1 < w.items.size();
        float h = std::max(kSetRowMin, 30 + Set_TextH(w.fHint.get(), w.items[i].sub, cw - kSetRowPad - 50) + 8);
        if (pair) h = std::max(h, std::max(kSetRowMin, 30 + Set_TextH(w.fHint.get(), w.items[i + 1].sub, cw - kSetRowPad - 50) + 8));
        w.items[i].x = w.contentX;
        w.items[i].w = cw;
        w.items[i].y = cy;
        w.items[i].h = h;
        if (pair) {
            w.items[i + 1].x = w.contentX + cw + gap;
            w.items[i + 1].w = cw;
            w.items[i + 1].y = cy;
            w.items[i + 1].h = h;
        }
        cy += h + kSetRowGap;
    }
    y = cy;
}

static void Opt_OverviewItems(SetWindow& w, float& y) {
    g_cards.clear();
    Opt_AddGroup(w, y, L"This PC");
    if (g_opt.infoOk) {
        const Js& r = g_opt.info;
        const std::wstring name = Opt_Str(r, L"pc_name");
        if (!name.empty()) Opt_AddCard(0xE977, L"Name", name, L"What this PC is called on your network.");

        std::wstring win = Opt_Str(r, L"edition");
        if (win.empty()) win = Opt_Str(r, L"windows");
        const std::wstring build = Opt_Str(r, L"build"), rev = Opt_Str(r, L"revision"), inst = Opt_Str(r, L"installed");
        std::wstring winSub = build.empty() ? L"" : L"Build " + build + (rev.empty() || rev == L"0" ? L"" : L"." + rev);
        if (!inst.empty()) winSub += (winSub.empty() ? L"Installed " : L", installed ") + Opt_DayText(inst);
        Opt_AddCard(0xE770, L"Windows", win, winSub);

        std::wstring cpuSub;
        const double cores = Opt_Num(r, L"cpu_cores"), threads = Opt_Num(r, L"threads");
        if (cores > 0) cpuSub = Opt_Str(r, L"cpu_cores") + L" cores";
        if (threads > 0) cpuSub += (cpuSub.empty() ? L"" : L", ") + Opt_Str(r, L"threads") + L" threads";
        Opt_AddCard(0xE950, L"Processor", Opt_Str(r, L"cpu"), cpuSub);

        const double total = Opt_Num(r, L"ram_total"), free = Opt_Num(r, L"ram_free");
        std::wstring memSub = Opt_Size(free) + L" free right now";
        const std::wstring sticks = Opt_Str(r, L"ram_sticks");
        if (!sticks.empty()) memSub += L". " + sticks;
        Opt_AddCard(0xE964, L"Memory", total > 0 ? Opt_Size(total) : L"", memSub, total > 0 ? (float)((total - free) / total) : -1);

        std::wstring gpu, gpuSub;
        if (const Js* gd = r.get(L"gpu_details"); gd && gd->t == Js::Arr && !gd->a.empty()) {
            gpu = Opt_Str(gd->a[0], L"name");
            if (Opt_Num(gd->a[0], L"vram") > 0) gpuSub = Opt_Size(Opt_Num(gd->a[0], L"vram")) + L" of its own memory";
            for (size_t i = 1; i < gd->a.size(); i++) gpuSub += (gpuSub.empty() ? L"Also " : L". Also ") + Opt_Str(gd->a[i], L"name");
        } else if (const Js* gpus = r.get(L"gpus"); gpus && gpus->t == Js::Arr && !gpus->a.empty()) {
            gpu = Js_Text(&gpus->a[0]);
            for (size_t i = 1; i < gpus->a.size(); i++) gpuSub += (gpuSub.empty() ? L"Also " : L", ") + Js_Text(&gpus->a[i]);
        }
        Opt_AddCard(0xE7F4, L"Graphics", gpu, gpuSub);

        if (const Js* ds = r.get(L"displays"); ds && ds->t == Js::Arr && !ds->a.empty()) {
            std::wstring more;
            for (size_t i = 1; i < ds->a.size(); i++) more += (more.empty() ? L"" : L", ") + Js_Text(&ds->a[i]);
            Opt_AddCard(0xE7F8, ds->a.size() == 1 ? L"Screen" : L"Screens", Js_Text(&ds->a[0]),
                        more.empty() ? L"" : L"Also " + more);
        }

        std::wstring board = Opt_Str(r, L"board");
        const std::wstring bios = Opt_Str(r, L"bios");
        // Makers' legal names are long; the short brand leaves room for the model on one line.
        for (auto [from, to] : {std::pair<PCWSTR, PCWSTR>{L"ASUSTeK COMPUTER INC.", L"ASUS"}, {L"Micro-Star International Co., Ltd.", L"MSI"},
                                {L"Gigabyte Technology Co., Ltd.", L"Gigabyte"}, {L"ASRock Inc.", L"ASRock"}, {L"Dell Inc.", L"Dell"},
                                {L"LENOVO", L"Lenovo"}, {L"HP Inc.", L"HP"}}) {
            if (board.rfind(from, 0) == 0) {
                board = to + board.substr(wcslen(from));
                break;
            }
        }
        if (!board.empty() || !bios.empty()) Opt_AddCard(0xEC7A, L"Motherboard", board, bios.empty() ? L"" : L"Firmware " + bios);

        if (const Js* bat = r.get(L"battery"); bat && bat->t == Js::Obj) {
            const double pct = Opt_Num(*bat, L"percent");
            const bool charging = Opt_Bool(*bat, L"charging");
            Opt_AddCard(0xE83F, L"Battery", Opt_Str(*bat, L"percent") + L"%", charging ? L"Charging" : L"On battery",
                        (float)std::clamp(pct / 100, 0.0, 1.0), !charging && pct < 20);
        }

        Opt_AddCard(0xE916, L"Running for", Opt_Uptime(Opt_Num(r, L"uptime")), L"Time since Windows last started.");
        const long long undo = (long long)Opt_Num(r, L"undo_entries");
        Opt_AddCard(0xE7A7, L"Changes you can undo", undo ? Opt_Count(undo) + L" saved" : L"None yet",
                    L"Turn a switch off and press Save to undo it.");
        Opt_CardGrid(w, y, 0);

        if (const Js* drives = r.get(L"drives"); drives && drives->t == Js::Arr && !drives->a.empty()) {
            Opt_AddGroup(w, y, L"Drives");
            const size_t from = g_cards.size();
            for (const Js& d : drives->a) {
                const double dt = Opt_Num(d, L"total"), df = Opt_Num(d, L"free");
                std::wstring title = L"Drive " + Opt_Str(d, L"drive");
                const std::wstring label = Opt_Str(d, L"label");
                if (!label.empty()) title += L" " + label;
                if (Opt_Bool(d, L"system")) title += L" (Windows)";
                std::wstring sub;
                for (PCWSTR k : {L"kind", L"fs", L"model"}) {
                    const std::wstring v = Opt_Str(d, k);
                    if (!v.empty()) sub += (sub.empty() ? L"" : L", ") + v;
                }
                const bool low = Opt_Bool(d, L"low");
                if (low) sub += (sub.empty() ? L"" : L". ") + std::wstring(L"Running low on space.");
                Opt_AddCard(0xEDA2, title, dt > 0 ? Opt_Size(df) + L" free of " + Opt_Size(dt) : L"", sub,
                            dt > 0 ? (float)((dt - df) / dt) : -1, low);
            }
            Opt_CardGrid(w, y, from);
        }
    } else {
        Opt_AddInfo(w, y, g_opt.infoFailed ? L"Could not read this PC" : L"Reading your PC…",
                    g_opt.ready ? L"Press Read again below to try once more." : L"Waiting for the helper program.");
    }
    Opt_AddGroup(w, y, L"Quick jobs");
    const size_t first = w.items.size();
    Opt_AddLink(w, y, L"Find junk to clean", L"Opens Clean up and looks for files you can clear.", L"opt:go-clean");
    Opt_AddLink(w, y, L"Apply the recommended setup", L"Sets every page's switches to the recommended set. Save applies them.",
                L"opt:recommended-all");
    Opt_AddLink(w, y, L"Make a restore point now", L"A safe point you can go back to if a change goes wrong.",
                L"opt:run:repair.restore-point");
    Opt_AddLink(w, y, L"Read again",
                std::wstring(L"Reads this PC and every page once more. Helper version ") + kOptEngineVersion + L".",
                L"opt:refresh");
    if (g_opt.engineFailed) Opt_AddLink(w, y, L"Try again", L"Fetch the helper program again.", L"opt:retry-engine");
    Opt_TwoAcross(w, y, first);
}

// ---- Clean up -------------------------------------------------------------------------

static void Opt_CleanTop(SetWindow& w, float& y) {
    Opt_AddGroup(w, y, L"Scan and clean");
    const bool scanning = Opt_Pending(L"scan:clean") || Opt_Pending(L"scan:all");
    Opt_AddLink(w, y, scanning ? L"Scanning…" : L"Scan again",
                L"Looks through everything below and shows how much each one holds.", L"opt:scan-clean");
    int n = 0;
    double bytes = 0;
    for (size_t k = 0; k < w.fields.size() && k < g_opt.meta.size(); k++) {
        const OptMeta& m = g_opt.meta[k];
        if (!Opt_IsClean(&m) || w.fields[k].cur != L"1" || (m.known && !m.avail)) continue;
        n++;
        bytes += m.bytes;
    }
    std::wstring sub = n == 0 ? L"Tick at least one item below first."
                              : L"Ticked: " + std::to_wstring(n) + (n == 1 ? L" item" : L" items") +
                                    (bytes > 0 ? L", about " + Opt_Size(bytes) : L"") +
                                    L". Deleted files do not go to the Recycle Bin.";
    const bool armed = Opt_IsArmed(L"opt:clean");
    Opt_AddLink(w, y, armed ? L"Click again to delete them for good" : L"Clean the ticked items", sub, L"opt:clean");
    Opt_AddLink(w, y, L"Apply recommended", L"Ticks the safe picks and unticks the rest, for a simple clean.",
                L"opt:recommended");
}

static void Opt_CleanBottom(SetWindow& w, float& y) {
    Opt_AddGroup(w, y, L"What is taking up space");
    if (Opt_Pending(L"space")) {
        Opt_AddInfo(w, y, L"Measuring…", L"Going through every folder. This can take a few minutes.");
        return;
    }
    Opt_AddLink(w, y, L"Every drive", L"Measures all the drives in this PC together.", L"opt:space-drive:*");
    if (g_opt.infoOk) {
        if (const Js* drives = g_opt.info.get(L"drives"); drives && drives->t == Js::Arr) {
            for (const Js& d : drives->a) {
                const std::wstring dr = Opt_Str(d, L"drive");
                if (dr.size() < 2) continue;
                std::wstring sub = Opt_Size(Opt_Num(d, L"free")) + L" free of " + Opt_Size(Opt_Num(d, L"total"));
                if (Opt_Bool(d, L"system")) sub += L". Windows is on this drive.";
                Opt_AddLink(w, y, L"Drive " + dr.substr(0, 2), sub, L"opt:space-drive:" + dr.substr(0, 2));
            }
        }
    } else {
        Opt_AddLink(w, y, L"Drive " + Opt_SystemDrive(), L"Windows is on this drive.", L"opt:space-drive:" + Opt_SystemDrive());
    }
    if (g_opt.spaceOk) {
        std::vector<const Js*> folders, files;
        for (const Js& r : g_opt.space) {
            const std::wstring kind = Opt_Str(r, L"kind");
            if (kind == L"total") {
                const std::wstring dr = Opt_Str(r, L"drive");
                Opt_AddInfo(w, y, Opt_Size(Opt_Num(r, L"bytes")) + L" in use" + (dr.empty() ? L"" : L" on " + dr),
                            Opt_Files((long long)Opt_Num(r, L"files")) + L" counted.");
            } else if (kind == L"error") {
                Opt_AddInfo(w, y, L"Could not measure " + Opt_Str(r, L"drive"), Opt_Cut(Opt_Str(r, L"message"), 120));
            } else if (kind == L"folder") {
                folders.push_back(&r);
            } else if (kind == L"file") {
                files.push_back(&r);
            }
        }
        auto bigger = [](const Js* a, const Js* b) { return Opt_Num(*a, L"bytes") > Opt_Num(*b, L"bytes"); };
        std::stable_sort(folders.begin(), folders.end(), bigger);
        std::stable_sort(files.begin(), files.end(), bigger);
        for (size_t i = 0; i < folders.size() && i < 15; i++) {
            const Js& r = *folders[i];
            const std::wstring path = Opt_Str(r, L"path");
            Opt_AddLink(w, y, path, Opt_Size(Opt_Num(r, L"bytes")) + L" in " + Opt_Files((long long)Opt_Num(r, L"files")) +
                                        L". Click to show it in File Explorer.", L"open:" + path);
        }
        for (size_t i = 0; i < files.size() && i < 10; i++) {
            const Js& r = *files[i];
            const std::wstring path = Opt_Str(r, L"path");
            Opt_AddLink(w, y, path, Opt_Size(Opt_Num(r, L"bytes")) + L". One big file. Click to show it in File Explorer.",
                        L"open:" + path);
        }
    }
    Opt_AddLink(w, y, g_opt.spaceOk ? L"Measure again" : L"Measure",
                L"Lists the biggest folders and files on the chosen drive. This can take a few minutes.", L"opt:space");
}

static bool Opt_SpaceChosen(const std::wstring& url) {
    if (!Opt_Starts(url, L"opt:space-drive:")) return false;
    const std::wstring d = url.substr(16);
    return d == L"*" ? g_opt.spaceDrive.empty() : _wcsicmp(d.c_str(), g_opt.spaceDrive.c_str()) == 0;
}

// ---- Apps -----------------------------------------------------------------------------

static void Opt_FilterApps() {
    g_apps.shown.clear();
    for (int i = 0; i < (int)g_apps.all.size(); i++) {
        const OptApp& a = g_apps.all[i];
        if (g_apps.filter == 1 && a.store) continue;
        if (g_apps.filter == 2 && !a.store) continue;
        if (!g_apps.search.empty() && a.find.find(g_apps.search) == std::wstring::npos) continue;
        g_apps.shown.push_back(i);
    }
    auto& v = g_apps.all;
    auto byName = [&](int a, int b) { return _wcsicmp(v[a].name.c_str(), v[b].name.c_str()) < 0; };
    if (g_apps.sort == 1)
        std::stable_sort(g_apps.shown.begin(), g_apps.shown.end(), [&](int a, int b) {
            return v[a].bytes != v[b].bytes ? v[a].bytes > v[b].bytes : byName(a, b);
        });
    else if (g_apps.sort == 2)
        std::stable_sort(g_apps.shown.begin(), g_apps.shown.end(), [&](int a, int b) {
            return v[a].date != v[b].date ? v[a].date > v[b].date : byName(a, b);
        });
    else
        std::stable_sort(g_apps.shown.begin(), g_apps.shown.end(), byName);
}

static void Opt_BuildApps() {
    g_apps.all.clear();
    g_apps.newHelper = false;
    bool anyStore = false;
    for (const Js& r : g_opt.programs)
        if (r.get(L"kind")) g_apps.newHelper = true;
    for (const Js& r : g_opt.programs) {
        OptApp a;
        a.key = Opt_Str(r, L"key");
        a.name = Opt_Str(r, L"name");
        if (a.name.empty() || a.key.empty()) continue;
        a.store = Opt_Str(r, L"kind") == L"store";
        anyStore = anyStore || a.store;
        a.bytes = Opt_Num(r, L"bytes");
        a.size = a.bytes > 0 ? Opt_Size(a.bytes) : L"Size unknown";
        a.icon = Opt_Str(r, L"icon");
        a.date = Opt_Date(Opt_Str(r, L"installed"));
        a.removable = Opt_Bool(r, L"removable");
        const std::wstring pub = Opt_Str(r, L"publisher"), ver = Opt_Str(r, L"version");
        a.line2 = pub;
        if (!ver.empty()) a.line2 += (a.line2.empty() ? L"Version " : L", version ") + ver;
        if (a.line2.empty()) a.line2 = a.store ? L"Store app" : L"Program";
        a.find = Opt_Lower(a.name + L" " + pub);
        g_apps.all.push_back(a);
    }
    // An older helper lists no Store apps: show the built-in ones from the catalogue instead.
    if (!anyStore) {
        for (const OptItem& it : kOptItems) {
            if (it.page != kPgApps) continue;
            auto found = g_apps.catAvail.find(it.id);
            if (found == g_apps.catAvail.end() || !found->second) continue;
            OptApp a;
            a.key = std::wstring(L"cat:") + it.id;
            a.name = it.name;
            a.line2 = it.desc;
            a.size = L"Built into Windows";
            a.store = true;
            a.removable = true;
            a.find = Opt_Lower(a.name);
            g_apps.all.push_back(a);
        }
    }
    std::set<std::wstring> keep;
    for (auto& a : g_apps.all)
        if (a.removable && g_apps.ticked.count(a.key)) keep.insert(a.key);
    g_apps.ticked.swap(keep);
    Opt_FilterApps();
}

static void Opt_AppsTop(SetWindow& w, float& y) {
    Opt_AddGroup(w, y, L"Remove apps");
    double bytes = 0;
    for (auto& a : g_apps.all)
        if (g_apps.ticked.count(a.key)) bytes += a.bytes;
    const int n = (int)g_apps.ticked.size();
    std::wstring sub = !g_opt.programsOk ? L"Reading the apps on this PC…"
                       : Opt_RemoveBusy() ? L"Removing apps. Some open their own uninstaller, so check behind this window."
                       : n == 0 ? L"Tick the apps below that you want gone."
                                : L"Ticked: " + std::to_wstring(n) + (n == 1 ? L" app" : L" apps") +
                                      (bytes > 0 ? L", about " + Opt_Size(bytes) : L"") +
                                      L". Some apps open their own uninstaller and may ask a question.";
    const bool armed = Opt_IsArmed(L"opt:remove-apps");
    Opt_AddLink(w, y, armed ? L"Click again to remove them" : n ? L"Remove ticked (" + std::to_wstring(n) + L")" : L"Remove ticked",
                sub, L"opt:remove-apps");
}

constexpr float kOptChipH = 36;  // Every toolbar pill, in every state and at every width.

// keepW: room the next chip needs too, so a pair (Tick all, Untick all) wraps together.
static void Opt_AddChip(SetWindow& w, float& x, float& y, const std::wstring& text, const std::wstring& url, float extra = 0,
                        float keepW = 0) {
    const float h = kOptChipH, cw = Set_TextW(w.fButton.get(), text) + 32;
    x += extra;
    if (x > w.contentX && x + cw + keepW > w.contentX + w.contentW) {
        x = w.contentX;
        y += h + 8;
    }
    SetItem it;
    it.type = SetItem::Link;
    it.text = text;
    it.url = url;
    it.x = x;
    it.w = cw;
    it.y = y;
    it.h = h;
    w.items.push_back(it);
    x += cw + 8;
}

// The engine's Grid/List switch, sat in the chip row like a chip.
static void Opt_AddViewSwitch(SetWindow& w, float& x, float& y) {
    const float h = kOptChipH;
    x += 16;
    if (x > w.contentX && x + kSetViewW > w.contentX + w.contentW) {
        x = w.contentX;
        y += h + 8;
    }
    SetItem it;
    it.type = SetItem::Link;
    it.url = L"opt:apps-view";
    it.x = x;
    it.w = kSetViewW;
    it.y = y + (h - kSetViewH) / 2;
    it.h = kSetViewH;
    w.items.push_back(it);
    x += kSetViewW + 8;
}

static void Opt_AppsBottom(SetWindow& w, float& y) {
    // The search box row was laid out by the field loop: make it a short pill under the heading.
    for (auto& it : w.items) {
        if (it.type != SetItem::Row || it.field != g_apps.searchField) continue;
        it.x = w.contentX;
        it.w = std::min(360.0f, w.contentW);
        it.h = 40;
        y = it.y + 52;
    }
    float x = w.contentX;
    Opt_AddChip(w, x, y, L"All", L"opt:apps-filter:0");
    Opt_AddChip(w, x, y, L"Programs", L"opt:apps-filter:1");
    Opt_AddChip(w, x, y, L"Store apps", L"opt:apps-filter:2");
    Opt_AddChip(w, x, y, L"A to Z", L"opt:apps-sort:0", 16);
    Opt_AddChip(w, x, y, L"Biggest", L"opt:apps-sort:1");
    Opt_AddChip(w, x, y, L"Newest", L"opt:apps-sort:2");
    Opt_AddViewSwitch(w, x, y);
    Opt_AddChip(w, x, y, L"Tick all", L"opt:apps-all", 16, 8 + Set_TextW(w.fButton.get(), L"Untick all") + 32);
    Opt_AddChip(w, x, y, L"Untick all", L"opt:apps-none");
    y += 50;
    if (!g_opt.programsOk) {
        Opt_AddInfo(w, y, L"Reading your apps…", L"Every program and Store app on this PC, with its size.");
        return;
    }
    if (g_apps.shown.empty()) {
        Opt_AddInfo(w, y, g_apps.all.empty() ? L"No apps found" : L"No apps match",
                    g_apps.all.empty() ? L"Windows lists nothing to remove." : L"Try another search or filter.");
        return;
    }
    const bool grid = g_apps.view == 0;
    const float gap = 10, h = grid ? 118.0f : 56.0f;
    const int cols = grid ? std::max(1, (int)((w.contentW + gap) / 230)) : 1;
    const float cw = std::floor((w.contentW - gap * (cols - 1)) / cols);
    const float rowGap = grid ? gap : kSetRowGap;
    for (size_t i = 0; i < g_apps.shown.size(); i++) {
        SetItem it;
        it.type = SetItem::Link;
        it.url = L"opt:app:" + std::to_wstring(i);
        it.x = w.contentX + (float)(i % cols) * (cw + gap);
        it.w = cw;
        it.y = y + (float)(i / cols) * (h + rowGap);
        it.h = h;
        w.items.push_back(it);
    }
    const size_t rows = (g_apps.shown.size() + cols - 1) / cols;
    y += rows * (h + rowGap) - rowGap + kSetRowGap;
}

// One app icon as a bitmap for the window's render target, loaded once and kept until the
// window hides. A few load per frame so a long list never stalls a paint.
static ID2D1Bitmap* Opt_Icon(SetPaint& p, const std::wstring& path) {
    if (path.empty() || !g_setWic) return nullptr;
    ID2D1RenderTarget* owner = p.rt;
    if (owner != g_icons.owner) {
        Opt_FreeIcons();
        g_icons.owner = owner;
        owner->AddRef();
    }
    auto found = g_icons.bmp.find(path);
    if (found != g_icons.bmp.end()) return found->second;
    const ULONGLONG now = GetTickCount64();
    if (now - g_icons.frame > 15) {
        g_icons.frame = now;
        g_icons.budget = 8;
    }
    if (g_icons.budget <= 0) {
        Set_Invalidate(p.w);
        return nullptr;
    }
    g_icons.budget--;
    ID2D1Bitmap* bmp = nullptr;
    SetCom<IWICBitmapDecoder> dec;
    SetCom<IWICBitmapFrameDecode> frame;
    SetCom<IWICFormatConverter> conv;
    if (SUCCEEDED(g_setWic->CreateDecoderFromFilename(path.c_str(), nullptr, GENERIC_READ, WICDecodeMetadataCacheOnDemand,
                                                      dec.put())) &&
        SUCCEEDED(dec->GetFrame(0, frame.put())) && SUCCEEDED(g_setWic->CreateFormatConverter(conv.put())) &&
        SUCCEEDED(conv->Initialize(frame.get(), GUID_WICPixelFormat32bppPBGRA, WICBitmapDitherTypeNone, nullptr, 0,
                                   WICBitmapPaletteTypeMedianCut)))
        owner->CreateBitmapFromWicBitmap(conv.get(), nullptr, &bmp);
    g_icons.bmp[path] = bmp;  // A file that would not load is remembered too, so it is not tried every frame.
    return bmp;
}

// Cuts text to one line that fits the width, ending in "…" when it had to cut. Results are
// kept, so a paint measures each string only once per width.
static std::wstring Opt_Fit(IDWriteTextFormat* fmt, const std::wstring& s, float width) {
    if (!fmt || s.empty() || width <= 0) return s;
    static std::map<std::wstring, std::wstring> cache;  // Paint thread only.
    std::wstring key = std::to_wstring((uintptr_t)fmt) + L"|" + std::to_wstring((int)width) + L"|" + s;
    if (auto f = cache.find(key); f != cache.end()) return f->second;
    if (cache.size() > 4000) cache.clear();
    std::wstring out = s;
    if (Set_TextW(fmt, s) > width) {
        size_t lo = 0, hi = s.size();
        while (lo < hi) {  // The longest start that still fits with the "…" after it.
            const size_t mid = (lo + hi + 1) / 2;
            std::wstring t = s.substr(0, mid);
            while (!t.empty() && t.back() == L' ') t.pop_back();
            if (Set_TextW(fmt, t + L"…") <= width) lo = mid;
            else hi = mid - 1;
        }
        out = s.substr(0, lo);
        while (!out.empty() && (out.back() == L' ' || out.back() == L',')) out.pop_back();
        out += L"…";
    }
    cache.emplace(std::move(key), out);
    return out;
}

// Wrapped text cut to the lines that fit in maxH, ending in "…", so a card never shows half a line.
static std::wstring Opt_FitLines(IDWriteTextFormat* fmt, const std::wstring& s, float width, float maxH) {
    if (!fmt || s.empty() || width <= 0 || maxH <= 0) return s;
    static std::map<std::wstring, std::wstring> cache;  // Paint thread only.
    std::wstring key = std::to_wstring((uintptr_t)fmt) + L"|" + std::to_wstring((int)width) + L"|" +
                       std::to_wstring((int)maxH) + L"|" + s;
    if (auto f = cache.find(key); f != cache.end()) return f->second;
    if (cache.size() > 4000) cache.clear();
    std::wstring out = s;
    if (Set_TextH(fmt, s, width) > maxH + 1) {
        size_t lo = 0, hi = s.size();
        while (lo < hi) {
            const size_t mid = (lo + hi + 1) / 2;
            std::wstring t = s.substr(0, mid);
            while (!t.empty() && t.back() == L' ') t.pop_back();
            if (Set_TextH(fmt, t + L"…", width) <= maxH + 1) lo = mid;
            else hi = mid - 1;
        }
        out = s.substr(0, lo);
        while (!out.empty() && (out.back() == L' ' || out.back() == L',' || out.back() == L'.')) out.pop_back();
        out += L"…";
    }
    cache.emplace(std::move(key), out);
    return out;
}

static void Opt_DrawApp(SetPaint& p, SetWindow& w, const SetItem& it, int idx, const OptApp& a) {
    const D2D1_RECT_F r = Set_RowRect(w, it);
    const bool grid = g_apps.view == 0, on = g_apps.ticked.count(a.key) > 0;
    const float keepFade = p.fade;
    if (!a.removable) p.fade *= 0.55f;
    const float hov = a.removable ? Set_GlowOf(w, 3000 + idx) : 0;
    Set_DrawCard(p, r, on ? 1 : hov);
    p.GradFill(r, kSetRadius, on ? 0.16f : 0.13f * hov);
    p.GradRing(r, kSetRadius, on ? 1 : hov, 2);
    const float is = grid ? 32.0f : 28.0f;
    const D2D1_RECT_F ir = grid ? D2D1_RECT_F{r.left + 16, r.top + 14, r.left + 16 + is, r.top + 14 + is}
                                : D2D1_RECT_F{r.left + 16, (r.top + r.bottom - is) / 2, r.left + 16 + is, (r.top + r.bottom + is) / 2};
    if (ID2D1Bitmap* bmp = Opt_Icon(p, a.icon)) p.rt->DrawBitmap(bmp, ir, p.fade);
    else p.Glyph(w.fIcon.get(), (WCHAR)0xE71D, ir, mocha::overlay1);
    // The tick box sits at the right; an app Windows keeps shows a lock instead.
    const float bx = r.right - 16 - 22, by = grid ? r.top + 19 : (r.top + r.bottom) / 2 - 11;
    const D2D1_RECT_F box{bx, by, bx + 22, by + 22};
    if (!a.removable) {
        p.Glyph(w.fIconS.get(), (WCHAR)0xE72E, box, mocha::overlay1);
    } else if (on) {
        p.GradFill(box, 6, 1);
        p.Glyph(w.fIconS.get(), (WCHAR)0xE73E, box, mocha::crust);
    } else {
        p.Round(box, 6, kSetBoxFill);
        p.Edge(box, 6, mocha::surface1, 1 - hov, 2);
        p.GradRing(box, 6, hov, 2);
    }
    // Every line stays on one line and ends in "…" when it is too long, so lines never run into each other.
    IDWriteTextFormat* fl = w.fLabel.get();
    IDWriteTextFormat* fh = w.fHint.get();
    if (grid) {
        const float tw = r.right - r.left - 34;
        p.Text(fl, Opt_Fit(fl, a.name, tw), {r.left + 16, r.top + 54, r.right - 16, r.top + 76}, mocha::text);
        p.Text(fh, Opt_Fit(fh, a.line2, tw), {r.left + 16, r.top + 76, r.right - 16, r.top + 94}, mocha::subtext0);
        p.Text(fh, Opt_Fit(fh, a.size, tw), {r.left + 16, r.top + 94, r.right - 16, r.bottom - 8}, mocha::subtext1);
    } else {
        // The size sits just left of the tick box, on the row's middle line.
        const float sw = a.size.empty() ? 0 : Set_TextW(fh, a.size) + 2, sh = Set_TextH(fh, L"0", 1000);
        const float sr = bx - 16, mid = (r.top + r.bottom) / 2;
        p.Text(fh, a.size, {sr - sw, mid - sh / 2, sr, mid + sh / 2 + 2}, mocha::subtext1);
        const float tr = sr - sw - 24, tw = tr - (r.left + 56) - 2;
        p.Text(fl, Opt_Fit(fl, a.name, tw), {r.left + 56, r.top + 8, tr, r.top + 30}, mocha::text);
        p.Text(fh, Opt_Fit(fh, a.line2, tw), {r.left + 56, r.top + 30, tr, r.bottom - 6}, mocha::subtext0);
    }
    p.fade = keepFade;
}

static bool Opt_ChipOn(const std::wstring& url) {
    if (Opt_Starts(url, L"opt:apps-filter:")) return _wtoi(url.c_str() + 16) == g_apps.filter;
    if (Opt_Starts(url, L"opt:apps-sort:")) return _wtoi(url.c_str() + 14) == g_apps.sort;
    return false;
}

// ---- Performance: Startup Control ------------------------------------------------------

// 0 not installed, 1 installed but switched off, 2 switched on.
static int Opt_StartupState() {
    for (PCWSTR id : {L"local@startup-control", L"startup-control"}) {
        HKEY key;
        const std::wstring path = std::wstring(L"SOFTWARE\\Windhawk\\Engine\\Mods\\") + id;
        if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, path.c_str(), 0, KEY_READ | KEY_WOW64_64KEY, &key) != ERROR_SUCCESS) continue;
        DWORD v = 0, size = sizeof(v);
        const bool off = RegQueryValueExW(key, L"Disabled", nullptr, nullptr, (BYTE*)&v, &size) == ERROR_SUCCESS && v != 0;
        RegCloseKey(key);
        return off ? 1 : 2;
    }
    return 0;
}

static HWND Opt_StartupWindow() { return FindWindowW(L"WindhawkStartupControlTool", nullptr); }

static void Opt_StartupItems(SetWindow& w, float& y) {
    Opt_AddGroup(w, y, L"Starts with Windows");
    const int s = Opt_StartupState();
    if (s == 0)
        Opt_AddLink(w, y, L"Get Startup Control",
                    L"Shows and switches what opens by itself when you sign in. This opens Seamless Workshop to install it.",
                    L"opt:startup-control");
    else if (s == 1)
        Opt_AddLink(w, y, L"Turn on Startup Control",
                    L"It is installed but switched off. This opens Seamless Workshop so you can turn it on.",
                    L"opt:startup-control");
    else
        Opt_AddLink(w, y, L"Open Startup Control", L"Choose which apps open by themselves when you sign in.",
                    L"opt:startup-control");
}

static void Opt_StartupControl(SetWindow& w) {
    if (HWND sc = Opt_StartupWindow()) {
        PostMessageW(sc, WM_APP + 108, 0, NIN_SELECT);
        g_opt.wantStartup = false;
        return;
    }
    if (Opt_StartupState() == 2) {
        g_opt.wantStartup = true;
        Set_SetStatus(w, L"Startup Control is starting. Try again in a moment.");
        return;
    }
    g_opt.wantStartup = true;
    if (HWND ws = FindWindowW(L"SeamlessWorkshopWindow", nullptr)) {
        PostMessageW(ws, WM_APP + 2, 0, 0);
        Set_SetStatus(w, L"Seamless Workshop is open. Install or turn on Startup Control there.");
    } else {
        Set_SetStatus(w, L"Open Seamless Workshop from the tray first, then install Startup Control there.", true);
    }
}

static void Opt_UpdatesBottom(SetWindow& w, float& y) {
    Opt_AddGroup(w, y, L"Waiting updates");
    if (!g_opt.updatesOk) {
        Opt_AddInfo(w, y, L"Checking Windows Update\u2026", L"This can take a minute.");
        return;
    }
    if (g_opt.updates.empty()) {
        Opt_AddInfo(w, y, L"Nothing waiting", L"Windows Update has nothing new for this PC right now.");
    }
    for (const Js& r : g_opt.updates) {
        const std::wstring id = Opt_Str(r, L"id"), title = Opt_Str(r, L"title");
        if (id.empty()) continue;
        std::wstring sub;
        const std::wstring kb = Opt_Str(r, L"kb");
        if (!kb.empty()) sub = (Opt_Starts(kb, L"KB") ? L"" : L"KB") + kb;
        if (Opt_Num(r, L"bytes") > 0) sub += (sub.empty() ? L"" : L", ") + Opt_Size(Opt_Num(r, L"bytes"));
        if (Opt_Bool(r, L"driver")) sub += (sub.empty() ? L"A driver" : L", a driver");
        const bool hidden = Opt_Bool(r, L"hidden");
        sub += hidden ? (sub.empty() ? L"Hidden. Click to let Windows install it again." : L". Hidden. Click to let Windows install it again.")
                      : (sub.empty() ? L"Click to hide it, so Windows does not install it." : L". Click to hide it, so Windows does not install it.");
        Opt_AddLink(w, y, title.empty() ? id : title, sub, (hidden ? L"opt:unhide:" : L"opt:hide:") + id);
    }
    Opt_AddLink(w, y, L"Check again", L"Asks Windows Update once more.", L"opt:updates");
}

static void Opt_RepairTop(SetWindow& w, float& y) {
    PCWSTR last = nullptr;
    for (const OptItem& it : kOptItems) {
        if (it.page != kPgRepair) continue;
        if (!last || wcscmp(last, it.group) != 0) {
            Opt_AddGroup(w, y, it.group);
            last = it.group;
        }
        std::wstring sub = it.desc;
        if (it.reboot) sub += L" Needs a restart.";
        if (*it.warn) sub += std::wstring(L" ") + it.warn;
        const std::wstring url = std::wstring(L"opt:run:") + it.id;
        const bool running = Opt_Pending((L"run:" + std::wstring(it.id)).c_str());
        Opt_AddLink(w, y, running ? Opt_ItemName(it) + L": running\u2026" : Opt_IsArmed(url) ? std::wstring(L"Click again to run it") : Opt_ItemName(it),
                    sub, url);
    }
}

// ---- Page hooks -----------------------------------------------------------------------

static void Hub_ItemsTop(SetWindow& w, float& y) {
    g_optInfoRow = 0;
    const size_t before = w.items.size();
    if (w.page == kPgOverview) Opt_OverviewItems(w, y);
    else if (w.page == kPgClean) Opt_CleanTop(w, y);
    else if (w.page == kPgApps) Opt_AppsTop(w, y);
    else if (w.page == kPgRepair) Opt_RepairTop(w, y);
    else if (w.page == kPgPrivacy || w.page == kPgPerf || w.page == kPgUpdates || w.page == kPgWindows)
        Opt_AddLink(w, y, L"Apply recommended", L"Ticks the recommended switches and unticks the rest. Save applies them.",
                    L"opt:recommended");
    if (w.items.size() > before) y += 14;
}

static void Hub_ItemsBottom(SetWindow& w, float& y) {
    if (w.page == kPgClean) Opt_CleanBottom(w, y);
    else if (w.page == kPgApps) Opt_AppsBottom(w, y);
    else if (w.page == kPgUpdates) Opt_UpdatesBottom(w, y);
    else if (w.page == kPgPerf) Opt_StartupItems(w, y);
}


static std::wstring Hub_PageTitle(SetWindow& w) { return kSetPages[std::clamp(w.page, 0, kSetPageCount - 1)].name; }

static std::wstring Hub_PageIntro(SetWindow& w) { return kSetPages[std::clamp(w.page, 0, kSetPageCount - 1)].intro; }

static std::wstring Hub_Banner(SetWindow& w) {
    std::wstring s;
    if (g_opt.engineFailed) s = L"The helper program could not be fetched (" + g_opt.engineErr + L"). Open Overview and press Try again.";
    else s = Opt_Busy();
    if (g_opt.restart) s += (s.empty() ? L"" : L"\n") + std::wstring(L"Restart Windows to finish some changes.");
    return s;
}

static bool Hub_Show(SetWindow& w, const SetField& f) {
    if (f.page != w.page) return false;
    if (f.hub != 5 && f.hub != 8) return true;
    const OptMeta* m = Opt_MetaOf(w, f);
    if (!m) return true;
    if (f.hub == 8) return m->known && m->avail;
    if (Opt_IsClean(m)) return !m->known || m->avail;
    return m->known && m->avail;
}

static WCHAR Hub_LinkGlyph(const std::wstring& url) {
    if (url == L"opt:scan-clean" || url == L"opt:space") return 0xE721;
    if (url == L"opt:clean" || url == L"opt:remove-apps" || Opt_Starts(url, L"opt:uninstall:")) return 0xE74D;
    if (Opt_Starts(url, L"opt:run:")) return 0xE768;
    if (url == L"opt:refresh" || url == L"opt:retry-engine" || url == L"opt:updates") return 0xE72C;
    if (url == L"opt:go-clean") return 0xE72A;
    if (url == L"opt:recommended" || url == L"opt:recommended-all") return 0xE73E;
    if (url == L"opt:startup-control") return 0xE7E8;
    if (Opt_Starts(url, L"opt:space-drive:")) return 0xEDA2;
    if (Opt_Starts(url, L"opt:hide:")) return 0xED1A;
    if (Opt_Starts(url, L"opt:unhide:")) return 0xE7B3;
    if (Opt_Starts(url, L"open:")) return 0xE838;
    if (url.find(L"github.com") != std::wstring::npos && url.find(L"/issues") != std::wstring::npos) return 0xEBE8;
    if (url.find(L"github.com") != std::wstring::npos) return 0xE943;
    if (url.find(L"ko-fi.com") != std::wstring::npos) return 0xEB51;
    if (url.find(L"windhawk") != std::wstring::npos || url.find(L"winaero") != std::wstring::npos) return 0xE774;
    return 0xE8A7;
}

static bool Hub_Resettable(SetWindow& w, SetField& f) {
    return (f.hub == 0 || f.hub == 5 || f.hub == 8) && Hub_Show(w, f);
}

static bool Hub_LeaveDetail(SetWindow& w, bool& left) {
    left = false;
    return true;
}

static bool Hub_Link(PCWSTR url) {
    const std::wstring u = url ? url : L"";
    if (Opt_Starts(u, L"info:")) return true;
    if (!Opt_Starts(u, L"opt:") && !Opt_Starts(u, L"open:")) return false;
    if (g_setWin && g_setWin->hwnd) {
        auto action = new std::wstring(u);
        if (!PostMessageW(g_setWin->hwnd, WM_HUB_ACTION, 0, (LPARAM)action)) delete action;
    }
    return true;
}

static void Hub_Cancel(SetWindow& w) {
    Set_CommitEdit(w, false);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    Opt_Disarm(w);
    if (Set_ChangedCount(w) > 0) {
        for (auto& f : w.fields)
            if (f.hub != 5 && f.hub != 2) f.cur = f.value;
        Set_SetStatus(w, L"Changes discarded");
        return;
    }
    PostMessageW(w.hwnd, WM_CLOSE, 0, 0);
}

static void Hub_Escape(SetWindow& w) {
    if (g_opt.armUrl.empty()) return;
    Opt_Disarm(w);
    Set_BuildAndClamp(w);
}

static void Hub_PageChanged(SetWindow& w) { Opt_Disarm(w); }

// Overview and Apps lay out their own cards across the full width; every other page starts one
// column wide and Set_Reflow spreads it into fluid columns.
static float Hub_MaxW(const SetWindow& w) {
    return w.page == kPgApps || w.page == kPgOverview ? kSetFlowMaxW : kSetMaxW;
}

static bool Opt_IsSearch(const SetItem& it) { return it.type == SetItem::Row && it.field >= 0 && it.field == g_apps.searchField; }

// The Apps search box: a short pill with a magnifier, typed into through the window's edit box.
static bool Hub_DrawRow(SetPaint& p, SetWindow& w, const SetItem& it) {
    if (!Opt_IsSearch(it)) return false;
    const D2D1_RECT_F r = Set_RowRect(w, it);
    const float rad = (r.bottom - r.top) / 2, hov = w.editing == it.field ? 1 : Set_GlowOf(w, 1000 + it.field);
    p.Round(r, rad, kSetBoxFill);
    p.Edge(r, rad, mocha::surface1, 1 - hov, 2);
    p.GradRing(r, rad, hov, 2);
    p.Glyph(w.fIconS.get(), (WCHAR)0xE721, {r.left + 8, r.top, r.left + 32, r.bottom}, mocha::subtext0);
    if (w.editing != it.field) {
        const SetField& f = w.fields[it.field];
        p.Text(w.fHint.get(), f.cur.empty() ? L"Search your apps" : f.cur, {r.left + 40, r.top + 11, r.right - 16, r.bottom - 8},
               f.cur.empty() ? mocha::overlay1 : mocha::text);
    }
    return true;
}

static void Opt_DrawInfoCard(SetPaint& p, SetWindow& w, const D2D1_RECT_F& r, const OptCard& c) {
    Set_DrawCard(p, r, 0);
    const UINT32 tone = c.warn ? mocha::red : mocha::subtext0;
    p.Glyph(w.fIcon.get(), c.glyph, {r.left + 14, r.top + 12, r.left + 40, r.top + 38}, c.warn ? mocha::red : mocha::blue);
    p.Text(w.fHint.get(), Opt_Fit(w.fHint.get(), c.title, r.right - r.left - 64), {r.left + 46, r.top + 17, r.right - 16, r.top + 36},
           mocha::subtext1);
    // A long value (a motherboard name) ends in "…" instead of spilling onto the line below.
    p.Text(w.fLabel.get(), Opt_Fit(w.fLabel.get(), c.value, r.right - r.left - 34), {r.left + 16, r.top + 46, r.right - 16, r.top + 70},
           mocha::text);
    const float subBottom = c.bar >= 0 ? r.bottom - 26 : r.bottom - 10;
    p.Text(w.fHint.get(), Opt_FitLines(w.fHint.get(), c.sub, r.right - r.left - 32, subBottom - (r.top + 72)),
           {r.left + 16, r.top + 72, r.right - 16, subBottom}, tone);
    if (c.bar >= 0) {
        const D2D1_RECT_F track{r.left + 16, r.bottom - 20, r.right - 16, r.bottom - 12};
        p.Round(track, 4, mocha::surface0);
        const float fill = std::clamp(c.bar, 0.0f, 1.0f) * (track.right - track.left);
        if (fill >= 8) {
            const D2D1_RECT_F bar{track.left, track.top, track.left + fill, track.bottom};
            if (c.warn) p.Round(bar, 4, mocha::red);
            else p.GradFill(bar, 4, 1);
        }
    }
}

static void Opt_DrawChip(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    if (r.bottom - r.top > kOptChipH) {  // Hard guard: a pill is never drawn taller than the standard height.
        const float mid = (r.top + r.bottom) / 2;
        r.top = mid - kOptChipH / 2;
        r.bottom = mid + kOptChipH / 2;
    }
    const float rad = (r.bottom - r.top) / 2, hov = Set_GlowOf(w, 3000 + idx);
    const bool on = Opt_ChipOn(it.url);
    if (on) {
        p.GradFill(r, rad, 0.22f);
        p.GradRing(r, rad, 1, 2);
    } else {
        p.Round(r, rad, kSetBoxFill);
        p.GradFill(r, rad, 0.13f * hov);
        p.Edge(r, rad, mocha::surface1, 1 - hov, 2);
        p.GradRing(r, rad, hov, 2);
    }
    p.Text(w.fButton.get(), it.text, r, on ? mocha::text : mocha::subtext1);
}

// Items this mod lays out and draws itself; the engine's link card fitting must leave their height alone.
static bool Hub_OwnDrawn(const SetItem& it) {
    return it.type == SetItem::Link &&
           (Opt_Starts(it.url, L"info:card:") || Opt_Starts(it.url, L"opt:app:") || Opt_Starts(it.url, L"opt:apps-"));
}

static bool Hub_DrawLink(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    const D2D1_RECT_F row = Set_RowRect(w, it);
    if (Opt_Starts(it.url, L"info:card:")) {
        const size_t c = (size_t)_wtoi(it.url.c_str() + 10);
        if (c < g_cards.size()) Opt_DrawInfoCard(p, w, row, g_cards[c]);
        return true;
    }
    if (Opt_Starts(it.url, L"info:")) {
        Set_DrawCard(p, row, 0);
        p.Text(w.fLabel.get(), it.text, {row.left + kSetRowPad, row.top + 9, row.right - kSetRowPad, row.top + 30}, mocha::text);
        p.Text(w.fHint.get(), it.sub, {row.left + kSetRowPad, row.top + 30, row.right - kSetRowPad, row.bottom - 4}, mocha::subtext0);
        return true;
    }
    if (Opt_Starts(it.url, L"opt:app:")) {
        const size_t s = (size_t)_wtoi(it.url.c_str() + 8);
        if (s < g_apps.shown.size()) Opt_DrawApp(p, w, it, idx, g_apps.all[g_apps.shown[s]]);
        return true;
    }
    if (it.url == L"opt:apps-view") {
        Set_DrawViewSwitch(p, w, row, g_apps.view == 1, Set_GlowOf(w, 3000 + idx));
        return true;
    }
    if (Opt_Starts(it.url, L"opt:apps-")) {
        Opt_DrawChip(p, w, it, idx);
        return true;
    }
    const bool chosen = Opt_SpaceChosen(it.url), armed = Opt_IsArmed(it.url);
    if (!chosen && !armed) return false;
    const float hov = Set_GlowOf(w, 3000 + idx);
    Set_DrawCard(p, row, hov);
    p.GradFill(row, kSetRadius, chosen ? 0.16f : 0.13f * hov);
    p.GradRing(row, kSetRadius, chosen ? 1 : hov, 2);
    const UINT32 tone = armed ? mocha::red : mocha::text;
    p.Text(w.fLabel.get(), it.text, {row.left + kSetRowPad, row.top + 9, row.right - 50, row.top + 30}, tone);
    p.Text(w.fHint.get(), it.sub, {row.left + kSetRowPad, row.top + 30, row.right - 50, row.bottom - 4}, mocha::subtext0);
    p.Glyph(w.fIcon.get(), armed ? (WCHAR)0xE7BA : (WCHAR)0xE73E, {row.right - 46, row.top, row.right - 12, row.bottom},
            armed ? mocha::red : mocha::blue);
    return true;
}

static bool Hub_BarBox(const SetField& f, const D2D1_RECT_F& row, D2D1_RECT_F& box) {
    if (f.hub != 2) return false;
    box = {row.left + 30, row.top, row.right - 12, row.bottom};
    return true;
}

static bool Hub_HitRow(SetWindow& w, const SetItem& it, const D2D1_RECT_F& row, float x, float cy, SetHit& h) {
    if (!Opt_IsSearch(it)) return false;
    h.kind = SetHit::Control;
    return true;
}

static void Hub_HitLink(SetWindow& w, int i, const D2D1_RECT_F& row, float x, float cy, SetHit& h) {
    if (i < 0 || i >= (int)w.items.size()) return;
    const std::wstring& url = w.items[i].url;
    if (url == L"opt:apps-view") g_apps.viewPart = Set_ViewSwitchHit(row, x, cy);
    bool dead = Opt_Starts(url, L"info:");
    if (Opt_Starts(url, L"opt:app:")) {
        const size_t s = (size_t)_wtoi(url.c_str() + 8);
        dead = s >= g_apps.shown.size() || !g_apps.all[g_apps.shown[s]].removable;
    }
    if (dead) {
        h.kind = SetHit::None;
        h.id = -1;
    }
}

static void Hub_CardClick(SetWindow& w, int a, int b) {}

static void Hub_Chose(SetWindow& w, int k) {
    if (k < 0 || k >= (int)w.fields.size()) return;
    SetField& f = w.fields[k];
    if (f.hub == 5) {
        f.value = f.cur;
        Set_BuildAndClamp(w);
        return;
    }
    Set_Invalidate(w);
}

static void Hub_Reflow(SetWindow& w, float& y) {}

static void Hub_PlaceCode(SetWindow& w) {}

static bool Hub_CodeFocused() { return false; }

// ---- Actions --------------------------------------------------------------------------

static void Opt_OpenPath(const std::wstring& path) {
    PIDLIST_ABSOLUTE pidl = ILCreateFromPathW(path.c_str());
    if (!pidl) return;
    SHOpenFolderAndSelectItems(pidl, 0, nullptr, 0);
    ILFree(pidl);
}

static void Opt_Clean(SetWindow& w) {
    if (Opt_Pending(L"scan:clean")) {
        Set_SetStatus(w, L"Wait for the scan to finish first.", true);
        return;
    }
    if (Opt_Pending(L"apply:clean")) {
        Set_SetStatus(w, L"Cleaning is already running.", true);
        return;
    }
    std::vector<std::wstring> ids;
    bool undo = false;
    for (size_t k = 0; k < w.fields.size() && k < g_opt.meta.size(); k++) {
        const OptMeta& m = g_opt.meta[k];
        if (!Opt_IsClean(&m) || w.fields[k].cur != L"1" || (m.known && !m.avail)) continue;
        ids.push_back(m.item->id);
        undo = undo || m.item->undo;
    }
    if (ids.empty()) {
        Set_SetStatus(w, L"Tick at least one item to clean.", true);
        return;
    }
    std::wstring args = L"apply --ids " + Set_QuoteArg(Opt_Join(ids));
    if (undo && Opt_RestoreOn(w)) args += L" --restore-point";
    if (!Opt_Queue(L"apply:clean", args, true)) Set_SetStatus(w, L"The helper program is not ready yet.", true);
    else Set_SetStatus(w, L"");
}

static void Opt_RemoveApps(SetWindow& w) {
    if (Opt_RemoveBusy()) {
        Set_SetStatus(w, L"Apps are already being removed.", true);
        return;
    }
    std::vector<std::wstring> keys, cat;
    for (auto& a : g_apps.all) {
        if (!a.removable || !g_apps.ticked.count(a.key)) continue;
        if (Opt_Starts(a.key, L"cat:")) cat.push_back(a.key.substr(4));
        else keys.push_back(a.key);
    }
    if (keys.empty() && cat.empty()) {
        Set_SetStatus(w, L"Tick at least one app to remove.", true);
        return;
    }
    bool queued = false;
    if (!cat.empty()) {
        std::wstring args = L"apply --ids " + Set_QuoteArg(Opt_Join(cat));
        if (Opt_RestoreOn(w)) args += L" --restore-point";
        queued = Opt_Queue(L"apply:apps", args, true) || queued;
    }
    if (g_apps.newHelper) {
        // One batch run, split so a long list never passes the command line limit.
        std::wstring args;
        for (size_t i = 0; i <= keys.size(); i++) {
            if (i == keys.size() || (!args.empty() && args.size() + keys[i].size() > 24000)) {
                if (!args.empty()) queued = Opt_Queue(L"remove", L"tool programs remove" + args, true) || queued;
                args.clear();
                if (i == keys.size()) break;
            }
            args += L" " + Set_QuoteArg(keys[i]);
        }
    } else {
        for (auto& k : keys) queued = Opt_Queue(L"uninstall:" + k, L"tool programs uninstall " + Set_QuoteArg(k), true) || queued;
    }
    if (!queued) Set_SetStatus(w, L"The helper program is not ready yet.", true);
    else Set_SetStatus(w, L"");
}

// Sets one page's switches to the recommended picks (page < 0: every page). The catalog's
// recommended rows are ticked, the rest unticked, so one press gives the recommended
// configuration. Nothing is applied until Save, Clean or Remove is pressed, and every
// change keeps its undo.
static void Opt_Recommended(SetWindow& w, int page) {
    int on = 0, off = 0;
    for (size_t k = 0; k < w.fields.size() && k < g_opt.meta.size(); k++) {
        SetField& f = w.fields[k];
        const OptMeta& m = g_opt.meta[k];
        if (!m.item || (page >= 0 && f.page != page)) continue;
        if (f.hub != 5 && f.hub != 8) continue;
        if (!Hub_Show(w, f)) continue;  // Not on this PC: leave it alone, like Reset to suggested.
        const wchar_t want = m.item->pick ? L'1' : L'0';
        if (f.cur[0] == want) continue;
        (want == L'1' ? on : off)++;
        f.cur = want == L'1' ? L"1" : L"0";
    }
    if (!on && !off) {
        Set_SetStatus(w, L"Already on the recommended set.");
        return;
    }
    std::wstring s = L"Recommended set: " + std::to_wstring(on) + (on == 1 ? L" switch on" : L" switches on");
    if (off) s += L", " + std::to_wstring(off) + (off == 1 ? L" off" : L" off");
    s += L".";
    if (page == kPgClean) s += L" Press Clean to delete the ticked ones.";
    else s += L" Press Save to apply.";
    Set_SetStatus(w, s.c_str());
}

static void Opt_Action(SetWindow& w, const std::wstring& url) {
    if (Opt_Starts(url, L"open:")) {
        Opt_OpenPath(url.substr(5));
        return;
    }
    if (!Opt_Starts(url, L"opt:")) return;
    const std::wstring a = url.substr(4);
    if (a == L"retry-engine") {
        g_opt.engineFailed = false;
        g_opt.engineErr.clear();
        Opt_Queue(L"engine", L"");
        Set_BuildAndClamp(w);
        return;
    }
    if (!g_opt.ready) {
        Set_SetStatus(w, L"The helper program is not ready yet.", true);
        return;
    }
    if (a == L"go-clean") {
        Set_GoPage(w, kPgClean);
        Opt_Read(L"scan:clean");
    } else if (a == L"scan-clean") {
        Opt_Read(L"scan:clean");
    } else if (a == L"clean") {
        if (Opt_Armed(w, url)) Opt_Clean(w);
        return;
    } else if (a == L"remove-apps") {
        if (Opt_Armed(w, url)) Opt_RemoveApps(w);
        return;
    } else if (a == L"recommended" || a == L"recommended-all") {
        Opt_Recommended(w, a == L"recommended-all" ? -1 : w.page);
    } else if (a == L"refresh") {
        Opt_Preload();
        if (g_opt.spaceOk) Opt_Read(L"space");
    } else if (a == L"space") {
        g_opt.spaceRetry = false;
        Opt_Read(L"space");
    } else if (Opt_Starts(a, L"space-drive:")) {
        if (Opt_Pending(L"space")) {
            Set_SetStatus(w, L"Wait for the measuring to finish first.", true);
            return;
        }
        const std::wstring d = a.substr(12);
        g_opt.spaceDrive = d == L"*" ? L"" : d;
        g_opt.spaceOk = false;
        g_opt.space.clear();
    } else if (Opt_Starts(a, L"app:")) {
        const size_t i = (size_t)_wtoi(a.c_str() + 4);
        if (i >= g_apps.shown.size()) return;
        const OptApp& app = g_apps.all[g_apps.shown[i]];
        if (!app.removable) return;
        if (!g_apps.ticked.erase(app.key)) g_apps.ticked.insert(app.key);
        Opt_Disarm(w);
    } else if (a == L"apps-view") {
        g_apps.view = g_apps.viewPart >= 0 ? g_apps.viewPart : 1 - g_apps.view;
        Set_SetViewList(L"Apps", g_apps.view == 1);
        Opt_FilterApps();
    } else if (Opt_Starts(a, L"apps-filter:") || Opt_Starts(a, L"apps-sort:")) {
        const int v = _wtoi(a.c_str() + a.find(L':') + 1);
        if (Opt_Starts(a, L"apps-filter:")) {
            g_apps.filter = std::clamp(v, 0, 2);
            Wh_SetIntValue(L"appsFilter", g_apps.filter);
        } else {
            g_apps.sort = std::clamp(v, 0, 2);
            Wh_SetIntValue(L"appsSort", g_apps.sort);
        }
        Opt_FilterApps();
    } else if (a == L"apps-all" || a == L"apps-none") {
        Opt_Disarm(w);
        if (a == L"apps-none") g_apps.ticked.clear();
        else
            for (int i : g_apps.shown)
                if (g_apps.all[i].removable) g_apps.ticked.insert(g_apps.all[i].key);
    } else if (a == L"startup-control") {
        Opt_StartupControl(w);
    } else if (a == L"updates") {
        Opt_Read(L"updates");
    } else if (Opt_Starts(a, L"run:")) {
        const std::wstring id = a.substr(4);
        const OptItem* it = Opt_Item(id);
        if (!it) return;
        if (wcscmp(it->risk, L"safe") != 0 && !Opt_Armed(w, url)) return;
        Opt_Disarm(w);
        if (Opt_Pending((L"run:" + id).c_str())) {
            Set_SetStatus(w, L"That is already running.", true);
            return;
        }
        Opt_Queue(L"run:" + id, L"apply --ids " + Set_QuoteArg(id), true);
    } else if (Opt_Starts(a, L"uninstall:")) {
        if (!Opt_Armed(w, url)) return;
        const std::wstring key = a.substr(10);
        Opt_Queue(L"uninstall:" + key, L"tool programs uninstall " + Set_QuoteArg(key), true);
    } else if (Opt_Starts(a, L"hide:")) {
        Opt_Queue(L"hide", L"tool updates hide " + Set_QuoteArg(a.substr(5)));
        Opt_Read(L"updates");
    } else if (Opt_Starts(a, L"unhide:")) {
        Opt_Queue(L"hide", L"tool updates unhide " + Set_QuoteArg(a.substr(7)));
        Opt_Read(L"updates");
    }
    Set_BuildAndClamp(w);
}

// ---- Results ---------------------------------------------------------------------------

static void Opt_ReadStates(SetWindow& w, const OptOut& out) {
    bool apps = false;
    for (const Js& v : out.lines) {
        if (Opt_Str(v, L"t") != L"state") continue;
        const std::wstring id = Opt_Str(v, L"id");
        if (Opt_Starts(id, L"apps.")) {
            g_apps.catAvail[id] = Opt_Bool(v, L"available");
            apps = true;
            continue;
        }
        auto found = g_opt.byId.find(id);
        if (found == g_opt.byId.end() || found->second >= (int)w.fields.size()) continue;
        const size_t k = (size_t)found->second;
        SetField& f = w.fields[k];
        OptMeta& m = g_opt.meta[k];
        m.known = true;
        m.avail = Opt_Bool(v, L"available");
        if (f.hub == 8) {
            const bool pending = f.cur != f.value;
            f.value = Opt_Bool(v, L"applied") ? L"1" : L"0";
            if (!pending) f.cur = f.value;
        } else if (Opt_IsClean(&m)) {
            m.bytes = Opt_Num(v, L"bytes");
            m.files = (long long)Opt_Num(v, L"files");
            Opt_SetDesc(w, k);
        }
    }
    if (apps) Opt_BuildApps();
}

struct OptTally {
    int ok = 0, failed = 0;
    double bytes = 0;
    bool reboot = false;
    std::wstring firstError;
};

static OptTally Opt_Tally(const OptOut& out) {
    OptTally t;
    for (const Js& v : out.lines) {
        if (Opt_Str(v, L"t") != L"result") continue;
        if (Opt_Bool(v, L"ok")) t.ok++;
        else {
            t.failed++;
            if (t.firstError.empty()) t.firstError = Opt_Str(v, L"error");
        }
        t.bytes += Opt_Num(v, L"bytes");
        t.reboot = t.reboot || Opt_Bool(v, L"reboot");
    }
    return t;
}

static std::vector<Js> Opt_Rows(const OptOut& out) {
    std::vector<Js> rows;
    for (const Js& v : out.lines)
        if (Opt_Str(v, L"t") == L"row") rows.push_back(v);
    return rows;
}

static std::wstring Opt_Failed(const OptTally& t) {
    if (!t.failed) return {};
    std::wstring s = std::to_wstring(t.failed) + (t.failed == 1 ? L" did not work" : L" did not work");
    if (!t.firstError.empty()) s += L": " + Opt_Cut(t.firstError, 90);
    return s + L".";
}

// "Every drive" gave nothing: measure the Windows drive once instead.
static bool Opt_SpaceRetry() {
    if (!g_opt.spaceDrive.empty() || g_opt.spaceRetry) return false;
    g_opt.spaceRetry = true;
    g_opt.spaceDrive = Opt_SystemDrive();
    Opt_Read(L"space");
    return true;
}

static void Opt_OnResult(SetWindow& w, OptOut& out) {
    auto at = std::find(g_opt.tags.begin(), g_opt.tags.end(), out.tag);
    if (at != g_opt.tags.end()) g_opt.tags.erase(at);
    g_opt.progMsg.clear();
    g_opt.progDone = g_opt.progTotal = 0;
    const std::wstring& tag = out.tag;
    if (tag == L"engine") {
        g_opt.ready = out.ran;
        g_opt.engineFailed = !out.ran;
        g_opt.engineErr = out.err.empty() ? L"unknown problem" : out.err;
        if (out.ran) Opt_Preload();
        Set_BuildAndClamp(w);
        return;
    }
    if (!out.ran) {
        if (tag == L"info") g_opt.infoFailed = true;
        if (tag == L"programs") g_opt.programsOk = true;
        if (tag == L"updates") g_opt.updatesOk = true;
        if (tag == L"space" && Opt_SpaceRetry()) {
            Set_BuildAndClamp(w);
            return;
        }
        if (tag == L"remove" || Opt_Starts(tag, L"uninstall:")) Opt_Read(L"programs");
        Set_SetStatus(w, (Opt_TagText(tag) + L" did not finish: " + out.err + L".").c_str(), true);
        Set_BuildAndClamp(w);
        return;
    }
    if (out.code == 3) {
        Set_SetStatus(w, L"The helper program needs admin rights for that.", true);
    }
    const OptTally t = Opt_Tally(out);
    g_opt.restart = g_opt.restart || t.reboot;
    const std::wstring failed = Opt_Failed(t);
    if (Opt_Starts(tag, L"scan:")) {
        Opt_ReadStates(w, out);
    } else if (tag == L"info") {
        const std::vector<Js> rows = Opt_Rows(out);
        g_opt.infoOk = !rows.empty();
        g_opt.infoFailed = rows.empty();
        if (!rows.empty()) g_opt.info = rows.front();
    } else if (tag == L"programs") {
        g_opt.programs = Opt_Rows(out);
        g_opt.programsOk = true;
        Opt_BuildApps();
    } else if (tag == L"updates") {
        g_opt.updates = Opt_Rows(out);
        g_opt.updatesOk = true;
    } else if (tag == L"space") {
        g_opt.space = Opt_Rows(out);
        if (g_opt.space.empty() && Opt_SpaceRetry()) {
            Set_BuildAndClamp(w);
            return;
        }
        g_opt.spaceOk = true;
    } else if (tag == L"apply:clean") {
        std::wstring s = L"Freed " + Opt_Size(t.bytes) + L".";
        if (!failed.empty()) s += L" " + failed;
        Set_SetStatus(w, s.c_str(), t.failed > 0);
        Opt_Read(L"scan:clean");
    } else if (tag == L"apply:apps") {
        for (const Js& v : out.lines)
            if (Opt_Str(v, L"t") == L"result" && Opt_Bool(v, L"ok")) g_apps.ticked.erase(L"cat:" + Opt_Str(v, L"id"));
        std::wstring s = t.ok ? L"Removed " + std::to_wstring(t.ok) + (t.ok == 1 ? L" app." : L" apps.") : L"";
        if (!failed.empty()) s += (s.empty() ? L"" : L" ") + failed;
        Set_SetStatus(w, s.empty() ? L"Nothing was removed." : s.c_str(), t.failed > 0);
        Opt_Read(L"scan:apps");
    } else if (tag == L"apply:tweaks" || tag == L"revert:tweaks") {
        if (t.failed) Set_SetStatus(w, failed.c_str(), true);
        else if (g_opt.tags.empty() || !Opt_Starts(g_opt.tags.front(), L"apply:") && !Opt_Starts(g_opt.tags.front(), L"revert:"))
            Set_SetStatus(w, L"Saved");
    } else if (Opt_Starts(tag, L"run:")) {
        const OptItem* it = Opt_Item(tag.substr(4));
        if (t.failed) Set_SetStatus(w, failed.c_str(), true);
        else if (tag == L"run:repair.restore-point") Set_SetStatus(w, L"Restore point made.");
        else Set_SetStatus(w, (std::wstring(L"Done: ") + (it ? Opt_ItemName(*it) : std::wstring(L"the repair")) + L".").c_str());
        if (tag == L"run:repair.restore-point") Opt_Read(L"info");
    } else if (tag == L"remove") {
        int ok = 0, bad = 0;
        std::wstring msg;
        for (const Js& r : Opt_Rows(out)) {
            if (Opt_Bool(r, L"ok")) {
                ok++;
                g_apps.ticked.erase(Opt_Str(r, L"key"));
            } else {
                bad++;
                if (msg.empty()) msg = Opt_Str(r, L"message");
            }
        }
        std::wstring s = ok ? L"Removed " + std::to_wstring(ok) + (ok == 1 ? L" app." : L" apps.") : L"";
        if (bad) {
            s += (s.empty() ? L"" : L" ") + std::to_wstring(bad) + L" did not go";
            s += msg.empty() ? L"." : L": " + Opt_Cut(msg, 90) + L".";
        }
        Set_SetStatus(w, s.empty() ? L"Nothing was removed." : s.c_str(), bad > 0);
        Opt_Read(L"programs");
    } else if (Opt_Starts(tag, L"uninstall:")) {
        bool removed = false;
        for (const Js& r : Opt_Rows(out)) removed = removed || Opt_Bool(r, L"removed");
        if (removed) g_apps.ticked.erase(tag.substr(10));
        Set_SetStatus(w, removed ? L"Uninstalled." : L"The program is still there. Its uninstaller may have been stopped.", !removed);
        Opt_Read(L"programs");
    } else if (tag == L"hide") {
        if (out.code != 0 || t.failed) Set_SetStatus(w, L"Windows Update did not take that change.", true);
    }
    Set_BuildAndClamp(w);
}

static void Opt_OnFeed(SetWindow& w, const OptFeed& feed) {
    if (g_opt.tags.empty() || g_opt.tags.front() != feed.tag) return;
    g_opt.progMsg = feed.msg;
    g_opt.progDone = feed.done;
    g_opt.progTotal = feed.total;
    if (!g_opt.feedTimer) g_opt.feedTimer = SetTimer(w.hwnd, kOptFeedTimer, 150, nullptr) != 0;
}

// ---- Saving ---------------------------------------------------------------------------

static std::wstring Set_ChangedParams(SetWindow& w, int& changed) {
    std::wstring params = L"--quiet mod settings set " + Set_QuoteArg(WH_MOD_ID);
    changed = 0;
    for (auto& f : w.fields) {
        std::wstring value = Set_FieldValue(f);
        if (value != f.value && !(w.applyAuto && f.confirm)) {
            params += L" " + Set_QuoteArg(std::wstring(f.key) + L"=" + value);
            changed++;
        }
    }
    return params;
}

static void Set_ApplyFrame(SetWindow& w);

static void Set_Save(std::shared_ptr<SetWindow> keep) {
    if (!keep || !keep->hwnd || keep->saving) return;
    SetWindow& w = *keep;
    Set_CommitEdit(w, true);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    if (!w.applyAuto) Opt_Disarm(w);  // An auto save never drops a pending two-click action.
    // The helper's switches go to the helper. Their value is set to what was asked; the rescan
    // that follows puts back the truth if a change did not take.
    std::vector<std::wstring> on, off;
    std::set<int> pages;
    int jobs = 0;
    for (size_t k = 0; k < w.fields.size(); k++) {
        SetField& f = w.fields[k];
        if (w.applyAuto && f.confirm) continue;  // Every helper switch waits for the Apply press.
        if (f.hub == 5 || f.hub == 2) f.value = f.cur;
        if (f.hub != 8) continue;
        const std::wstring now = Set_FieldValue(f);
        if (now == f.value) continue;
        (now == L"1" ? on : off).push_back(f.key);
        pages.insert(f.page);
        f.value = now;
    }
    if (!on.empty() &&
        Opt_Queue(L"apply:tweaks", L"apply --ids " + Set_QuoteArg(Opt_Join(on)) + (Opt_RestoreOn(w) ? L" --restore-point" : L"")))
        jobs += (int)on.size();
    if (!off.empty() && Opt_Queue(L"revert:tweaks", L"revert --ids " + Set_QuoteArg(Opt_Join(off)))) jobs += (int)off.size();
    for (int page : pages) Opt_Read(std::wstring(L"scan:") + Opt_PageName(page));
    // What is left is this mod's own settings, written by Windhawk's command line tool.
    int changed = 0;
    const std::wstring params = Set_ChangedParams(w, changed);
    bool savedOwn = false, failed = false;
    if (changed > 0) {
        // What this save stores, so a field changed while it runs stays pending.
        std::vector<std::wstring> sent;
        for (auto& f : w.fields) sent.push_back(Set_FieldValue(f));
        const std::wstring cli = Set_CliPath();
        if (cli.empty()) {
            Set_SetStatus(w, L"Windhawk's command line tool was not found, so the window settings were not saved.", true);
            failed = true;
        } else {
            std::wstring cmd = Set_QuoteArg(cli) + L" " + params;
            STARTUPINFOW si{sizeof(si)};
            si.dwFlags = STARTF_USESHOWWINDOW;
            si.wShowWindow = SW_HIDE;
            PROCESS_INFORMATION pi{};
            if (CreateProcessW(cli.c_str(), cmd.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi)) {
                CloseHandle(pi.hThread);
                w.saving = true;
                Set_SetStatus(w, L"Saving\u2026");
                const ULONGLONG until = GetTickCount64() + 60000;
                bool quit = false, done = false;
                WPARAM quitCode = 0;
                while (!quit) {
                    const ULONGLONG now = GetTickCount64();
                    if (now >= until) break;
                    const DWORD r = MsgWaitForMultipleObjects(1, &pi.hProcess, FALSE, (DWORD)(until - now), QS_ALLINPUT);
                    if (r == WAIT_OBJECT_0) {
                        done = true;
                        break;
                    }
                    if (r != WAIT_OBJECT_0 + 1) break;
                    MSG m;
                    while (PeekMessageW(&m, nullptr, 0, 0, PM_REMOVE)) {
                        if (m.message == WM_QUIT) {
                            quit = true;
                            quitCode = m.wParam;
                            break;
                        }
                        TranslateMessage(&m);
                        DispatchMessageW(&m);
                    }
                    if (keep->destroyed) break;
                }
                DWORD code = 1;
                if (done) GetExitCodeProcess(pi.hProcess, &code);
                CloseHandle(pi.hProcess);
                w.saving = false;
                if (quit) PostQuitMessage((int)quitCode);
                if (keep->destroyed || !w.hwnd) return;
                if (done && code == 0) {
                    for (size_t i = 0; i < w.fields.size() && i < sent.size(); i++)
                        if (w.fields[i].hub == 0) w.fields[i].value = sent[i];
                    savedOwn = true;
                } else {
                    Set_SetStatus(w, L"Windhawk did not take the window settings. Try Save again.", true);
                    failed = true;
                }
            } else {
                Set_SetStatus(w, L"Windhawk's command line tool did not start, so the window settings were not saved.", true);
                failed = true;
            }
        }
    }
    g_settings.animations = Set_FieldOn(w, L"animations", true);
    Set_ApplyFrame(w);
    Hub_TrayUpdate(w);
    if (!failed) {
        if (jobs > 0) Set_SetStatus(w, (L"Applying " + std::to_wstring(jobs) + (jobs == 1 ? L" change" : L" changes") + L"\u2026").c_str());
        else Set_SetStatus(w, savedOwn ? (w.applyAuto ? L"Applied" : L"Saved") : L"Nothing changed");
    }
    Set_BuildAndClamp(w);
}

// ---- Tray icon --------------------------------------------------------------------------

static bool Hub_Elevated() {
    HANDLE token;
    TOKEN_ELEVATION e{};
    DWORD n = 0;
    bool elevated = false;
    if (OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &token)) {
        if (GetTokenInformation(token, TokenElevation, &e, sizeof(e), &n)) elevated = e.TokenIsElevated != 0;
        CloseHandle(token);
    }
    return elevated;
}

static UINT TrayIconId() {
    UINT hash = 2166136261u;
    for (PCWSTR p = WH_MOD_ID; *p; p++) hash = (hash ^ (UINT)*p) * 16777619u;
    return hash | 0x80000000u;
}

// The mark: a gradient glyph on a clear background, drawn at four times the size and shrunk.
// full keeps the big drawing: the window's big icon, so the dock and Alt+Tab scale it down
// sharp instead of blowing up a small one (owner, 2026-12-03: the dock icon looked broken).
static HICON Hub_MakeTrayIcon(bool full = false) {
    int size = 4 * GetSystemMetricsForDpi(SM_CXICON, GetDpiForSystem());
    if (size < 64) size = 64;
    BITMAPINFO bi{};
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
    if (!color || !glyph) {
        if (color) DeleteObject(color);
        if (glyph) DeleteObject(glyph);
        return nullptr;
    }
    HDC dc = CreateCompatibleDC(nullptr);
    HGDIOBJ old = SelectObject(dc, glyph);
    memset(glyphBits, 0, (size_t)size * size * 4);
    HFONT font = CreateFontW(-(int)(size * 0.84f), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0,
                             ANTIALIASED_QUALITY, 0, L"Segoe Fluent Icons");
    HGDIOBJ oldFont = SelectObject(dc, font);
    SetBkMode(dc, TRANSPARENT);
    SetTextColor(dc, RGB(255, 255, 255));
    RECT r{0, 0, size, size};
    // The whole-dial gauge: the split-dial one read as broken in the dock (owner, 2026-12-03).
    WCHAR g[2] = {(WCHAR)0xEC48, 0};
    DrawTextW(dc, g, 1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    DeleteObject(font);
    SelectObject(dc, old);
    DeleteDC(dc);
    // Thicken the thin outline strokes a little so the mark holds its weight next to the
    // filled app icons: a max filter on the glyph coverage, rows then columns.
    {
        const int rad = std::max(1, size / 112);
        uint32_t* gw = (uint32_t*)glyphBits;
        std::vector<BYTE> cov((size_t)size * size), tmp((size_t)size * size);
        for (size_t i = 0; i < cov.size(); i++) cov[i] = (BYTE)((gw[i] >> 8) & 0xFF);
        for (int y = 0; y < size; y++)
            for (int x = 0; x < size; x++) {
                BYTE m = 0;
                for (int d = std::max(0, x - rad); d <= std::min(size - 1, x + rad); d++) m = std::max(m, cov[(size_t)y * size + d]);
                tmp[(size_t)y * size + x] = m;
            }
        for (int y = 0; y < size; y++)
            for (int x = 0; x < size; x++) {
                BYTE m = 0;
                for (int d = std::max(0, y - rad); d <= std::min(size - 1, y + rad); d++) m = std::max(m, tmp[(size_t)d * size + x]);
                gw[(size_t)y * size + x] = (uint32_t)m << 8;
            }
    }
    const float c0[3] = {0x89 / 255.f, 0xB4 / 255.f, 0xFA / 255.f};
    const float c1[3] = {0xCB / 255.f, 0xA6 / 255.f, 0xF7 / 255.f};
    uint32_t* px = (uint32_t*)bits;
    const uint32_t* gp = (const uint32_t*)glyphBits;
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            float t = std::clamp((x + y) / (2.0f * (size - 1)), 0.0f, 1.0f);
            float cov = ((gp[y * size + x] >> 8) & 0xFF) / 255.0f;
            float rgb[3];
            for (int i = 0; i < 3; i++) rgb[i] = (c0[i] + (c1[i] - c0[i]) * t) * cov;
            px[y * size + x] = ((uint32_t)(cov * 255 + 0.5f) << 24) | ((uint32_t)(rgb[0] * 255 + 0.5f) << 16) |
                               ((uint32_t)(rgb[1] * 255 + 0.5f) << 8) | (uint32_t)(rgb[2] * 255 + 0.5f);
        }
    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO ii{TRUE, 0, 0, mask, color};
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(mask);
    DeleteObject(color);
    DeleteObject(glyph);
    if (full) return icon;
    return icon ? Crisp_ShrinkIcon(icon, 4) : nullptr;
}

static void Hub_TrayUpdate(SetWindow& w) {
    static HICON badge = Hub_MakeTrayIcon();
    static HICON bigMark = Hub_MakeTrayIcon(true);
    if (w.hwnd && bigMark && (HICON)SendMessageW(w.hwnd, WM_GETICON, ICON_BIG, 0) != bigMark)
        SendMessageW(w.hwnd, WM_SETICON, ICON_BIG, (LPARAM)bigMark);
    NOTIFYICONDATAW nid{};
    nid.cbSize = sizeof(nid);
    nid.hWnd = w.hwnd;
    nid.uID = TrayIconId();
    const bool want = !g_opt.noTray && Set_FieldOn(w, L"settingsTrayIcon", true) && w.hwnd;
    if (!want) {
        if (g_opt.trayOn) Shell_NotifyIconW(NIM_DELETE, &nid);
        g_opt.trayOn = false;
        return;
    }
    nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    nid.uCallbackMessage = WM_HUB_TRAY;
    nid.hIcon = badge ? badge : w.iconSmall;
    wcscpy_s(nid.szTip, kOptName);
    if (g_opt.trayOn) {
        Shell_NotifyIconW(NIM_MODIFY, &nid);
        return;
    }
    if (Shell_NotifyIconW(NIM_ADD, &nid)) {
        nid.uVersion = NOTIFYICON_VERSION_4;
        Shell_NotifyIconW(NIM_SETVERSION, &nid);
        g_opt.trayOn = true;
    }
}

static void Hub_TrayMenu(SetWindow& w, int x, int y) {
    const POINT at{x, y};
    const int cmd = Set_TrayMenu(w.hwnd, {Set_MenuRow(1, L"\uF2D0", L"Open Seamless Windows Optimizer"),
                                          Set_MenuSep(),
                                          Set_MenuRow(3, L"\uF011", L"Quit")}, &at);
    if (cmd == 1) {
        PostMessageW(w.hwnd, WM_APP_SETTINGS_ACTIVATE, 0, 0);
    } else if (cmd == 3) {
        // The mod stays on in Windhawk: Quit hides the window and the tray icon until the mod is
        // turned on again or one of its settings changes.
        Set_CommitEdit(w, true);
        g_opt.noTray = true;
        Hub_TrayUpdate(w);
        ShowWindow(w.hwnd, SW_HIDE);
    }
}

static LRESULT CALLBACK Hub_SubProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    if (msg == WM_NCDESTROY) {
        RemoveWindowSubclass(hwnd, Hub_SubProc, 7);
        return DefSubclassProc(hwnd, msg, wp, lp);
    }
    std::shared_ptr<SetWindow> keep = g_setWin;
    SetWindow* w = keep && keep->hwnd == hwnd ? keep.get() : nullptr;
    if (!w) {
        if (msg == WM_HUB_RESULT) delete (OptOut*)lp;
        else if (msg == WM_HUB_FEED) delete (OptFeed*)lp;
        else if (msg == WM_HUB_ACTION) delete (std::wstring*)lp;
        return DefSubclassProc(hwnd, msg, wp, lp);
    }
    if (g_opt.taskbarCreated && msg == g_opt.taskbarCreated) {
        g_opt.trayOn = false;
        Hub_TrayUpdate(*w);
        return 0;
    }
    switch (msg) {
        case WM_HUB_ACTION: {
            std::unique_ptr<std::wstring> action((std::wstring*)lp);
            if (!w->saving && action) Opt_Action(*w, *action);
            return 0;
        }
        case WM_HUB_RESULT: {
            std::unique_ptr<OptOut> out((OptOut*)lp);
            if (out) Opt_OnResult(*w, *out);
            return 0;
        }
        case WM_HUB_FEED: {
            std::unique_ptr<OptFeed> feed((OptFeed*)lp);
            if (feed) Opt_OnFeed(*w, *feed);
            return 0;
        }
        case WM_HUB_REBUILD:
            Set_BuildAndClamp(*w);
            return 0;
        case WM_HUB_MODCHANGED:
            g_opt.noTray = false;
            if (!w->saving) {
                g_settings.animations = Set_FieldOn(*w, L"animations", true);
                Hub_TrayUpdate(*w);
                if (!g_opt.trayOn && !IsWindowVisible(hwnd)) PostMessageW(hwnd, WM_APP_SETTINGS_ACTIVATE, 0, 0);
            }
            return 0;
        case WM_TIMER:
            if (wp == kHubArmTimer) {
                KillTimer(hwnd, kHubArmTimer);
                if (!g_opt.armUrl.empty() && GetTickCount64() - g_opt.armAt >= kOptArmMs) {
                    g_opt.armUrl.clear();
                    Set_BuildAndClamp(*w);
                }
                return 0;
            }
            if (wp == kOptFeedTimer) {
                KillTimer(hwnd, kOptFeedTimer);
                g_opt.feedTimer = false;
                Set_BuildAndClamp(*w);
                return 0;
            }
            break;
        case WM_HUB_TRAY:
            switch (LOWORD(lp)) {
                case NIN_SELECT:
                case NIN_KEYSELECT:
                    PostMessageW(hwnd, WM_APP_SETTINGS_ACTIVATE, 0, 0);
                    break;
                case WM_CONTEXTMENU:
                    Hub_TrayMenu(*w, GET_X_LPARAM(wp), GET_Y_LPARAM(wp));
                    break;
            }
            return 0;
        case WM_CLOSE:
            if (w->saving && !g_opt.quitting) return 0;
            if (!g_opt.quitting) {
                Set_CommitEdit(*w, true);
                Opt_Disarm(*w);
                ShowWindow(hwnd, SW_HIDE);
                return 0;
            }
            break;
        case WM_COMMAND:
            // Typing in the Apps search box filters the list straight away.
            if (HIWORD(wp) == EN_CHANGE && (HWND)lp == w->edit && w->edit && g_apps.searchField >= 0 &&
                w->editing == g_apps.searchField && g_apps.searchField < (int)w->fields.size()) {
                const int n = GetWindowTextLengthW(w->edit);
                std::wstring text(n + 1, L'\0');
                text.resize(GetWindowTextW(w->edit, text.data(), n + 1));
                SetField& f = w->fields[g_apps.searchField];
                f.cur = f.value = text;
                const size_t a = text.find_first_not_of(L' '), b = text.find_last_not_of(L' ');
                g_apps.search = a == std::wstring::npos ? L"" : Opt_Lower(text.substr(a, b - a + 1));
                Opt_FilterApps();
                Set_BuildAndClamp(*w);
                return 0;
            }
            break;
        case WM_ACTIVATE:
            // Back from Seamless Workshop: open Startup Control if it has started since.
            if (LOWORD(wp) != WA_INACTIVE && g_opt.wantStartup) {
                if (HWND sc = Opt_StartupWindow()) {
                    g_opt.wantStartup = false;
                    PostMessageW(sc, WM_APP + 108, 0, NIN_SELECT);
                }
                if (w->page == kPgPerf) PostMessageW(hwnd, WM_HUB_REBUILD, 0, 0);
            }
            break;
        case WM_SHOWWINDOW:
            if (!wp) {
                KillTimer(hwnd, kSetTimerId);
                w->timer = false;
                Opt_FreeIcons();
            } else {
                w->timer = SetTimer(hwnd, kSetTimerId, 15, nullptr) != 0;
                PostMessageW(hwnd, WM_HUB_REBUILD, 0, 0);
            }
            break;
        case WM_DESTROY:
            Opt_FreeIcons();
            g_opt.quitting = g_opt.noTray = true;
            Hub_TrayUpdate(*w);
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// ---- Life cycle ---------------------------------------------------------------------------

static void Hub_DarkMenus() {
    HMODULE ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!ux) return;
    using Mode_t = int(WINAPI*)(int);
    using Flush_t = void(WINAPI*)();
    if (auto mode = (Mode_t)(void*)GetProcAddress(ux, MAKEINTRESOURCEA(135))) mode(2 /* ForceDark */);
    if (auto flush = (Flush_t)(void*)GetProcAddress(ux, MAKEINTRESOURCEA(136))) flush();
}

static void Opt_StopWorker() {
    g_work.halt = true;
    {
        std::lock_guard<std::mutex> lock(g_work.m);
        g_work.stop = true;
        g_work.jobs.clear();
    }
    g_work.cv.notify_all();
    if (g_work.thread) {
        WaitForSingleObject(g_work.thread, INFINITE);
        CloseHandle(g_work.thread);
        g_work.thread = nullptr;
    }
    if (g_work.engine != INVALID_HANDLE_VALUE) {
        CloseHandle(g_work.engine);
        g_work.engine = INVALID_HANDLE_VALUE;
    }
}

static DWORD WINAPI Hub_ModThread(void*) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    MSG peek;
    PeekMessageW(&peek, nullptr, WM_USER, WM_USER, PM_NOREMOVE);  // Give the thread its queue now.
    if (FAILED(CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED))) { SetEvent(g_modReady); return 1; }
    g_settings.animations = Wh_GetIntSetting(L"animations") != 0;
    Hub_DarkMenus();
    if (!Set_Create(false)) { SetEvent(g_modReady); CoUninitialize(); return 1; }
    HWND hwnd = g_setWin->hwnd;
    g_settingsWnd = hwnd;
    SetWindowSubclass(hwnd, Hub_SubProc, 7, 0);
    g_opt.taskbarCreated = RegisterWindowMessageW(L"TaskbarCreated");
    ChangeWindowMessageFilterEx(hwnd, g_opt.taskbarCreated, MSGFLT_ALLOW, nullptr);
    Hub_TrayUpdate(*g_setWin);
    g_work.thread = CreateThread(nullptr, 0, Opt_Worker, nullptr, 0, nullptr);
    Opt_Queue(L"engine", L"");
    // First run (or no tray icon to come back to): show the window, but never take focus from
    // what the owner is doing, and stay hidden while a game or presentation is up.
    const bool firstRun = Wh_GetIntValue(L"shownFirst", 0) == 0;
    QUERY_USER_NOTIFICATION_STATE quns = QUNS_ACCEPTS_NOTIFICATIONS;
    SHQueryUserNotificationState(&quns);
    if ((firstRun || !g_opt.trayOn) && quns == QUNS_ACCEPTS_NOTIFICATIONS) {
        if (firstRun) Wh_SetIntValue(L"shownFirst", 1);
        ShowWindow(hwnd, SW_SHOWNOACTIVATE);
    } else {
        KillTimer(hwnd, kSetTimerId);
        g_setWin->timer = false;
    }
    g_modStartupOk = true;
    SetEvent(g_modReady);
    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    Opt_StopWorker();
    if (g_settingsWnd && IsWindow(g_settingsWnd)) DestroyWindow(g_settingsWnd);
    g_settingsWnd = nullptr;
    // Results still in the queue carry heap payloads.
    while (PeekMessageW(&msg, nullptr, WM_HUB_ACTION, WM_HUB_FEED, PM_REMOVE)) {
        if (msg.message == WM_HUB_RESULT) delete (OptOut*)msg.lParam;
        else if (msg.message == WM_HUB_FEED) delete (OptFeed*)msg.lParam;
        else if (msg.message == WM_HUB_ACTION) delete (std::wstring*)msg.lParam;
    }
    Opt_FreeIcons();
    g_setWin.reset();
    UnregisterClassW(kSettingsClass, (HINSTANCE)&__ImageBase);
    CoUninitialize();
    return 0;
}

// Windhawk's own install box says "failed" when the first copy hands over to an elevated one;
// this closes that box in this process only, for a few seconds after the handover.
static DWORD WINAPI Hub_CloseFalseFailure(void*) {
    const DWORD pid = GetCurrentProcessId();
    for (int i = 0; i < 60 && g_closeFalseFailure.load(); i++) {
        if (!EnumWindows([](HWND hwnd, LPARAM lp) -> BOOL {
            DWORD owner = 0;
            GetWindowThreadProcessId(hwnd, &owner);
            if (owner != (DWORD)lp) return TRUE;
            WCHAR cls[16]{}, title[32]{};
            GetClassNameW(hwnd, cls, 16);
            GetWindowTextW(hwnd, title, 32);
            if (wcscmp(cls, L"#32770") == 0 && wcscmp(title, L"Windhawk") == 0) {
                PostMessageW(hwnd, WM_CLOSE, 0, 0);
                return FALSE;
            }
            return TRUE;
        }, (LPARAM)pid)) return 0;
        if (i < 59 && g_closeFalseFailure.load()) Sleep(250);
    }
    return 0;
}

static void Hub_JoinFalseFailure() {
    if (g_falseFailureThread) {
        WaitForSingleObject(g_falseFailureThread, INFINITE);
        CloseHandle(g_falseFailureThread);
        g_falseFailureThread = nullptr;
    }
}

BOOL WhTool_ModInit() {
    // Cleaning system folders and changing Windows settings needs admin rights, so the tool
    // process hands over to an elevated copy of itself once.
    if (!Hub_Elevated()) {
        WCHAR self[MAX_PATH]{};
        GetModuleFileNameW(nullptr, self, MAX_PATH);
        const std::wstring params = L"-windhawk-tool-mod \"" WH_MOD_ID L"\"";
        SHELLEXECUTEINFOW sei{sizeof(sei)};
        sei.fMask = SEE_MASK_FLAG_NO_UI;
        sei.lpVerb = L"runas";
        sei.lpFile = self;
        sei.lpParameters = params.c_str();
        sei.nShow = SW_HIDE;
        if (ShellExecuteExW(&sei)) ExitProcess(0);
        Wh_Log(L"Seamless Windows Optimizer needs admin rights and Windows did not give them.");
        return FALSE;
    }
    g_closeFalseFailure = true;
    g_falseFailureThread = CreateThread(nullptr, 0, Hub_CloseFalseFailure, nullptr, 0, nullptr);
    g_modMutex = CreateMutexW(nullptr, FALSE, L"Local\\SeamlessWindowsOptimizer.Instance");
    if (!g_modMutex) {
        Hub_JoinFalseFailure();
        return FALSE;
    }
    if (GetLastError() == ERROR_ALREADY_EXISTS) {
        CloseHandle(g_modMutex);
        g_modMutex = nullptr;
        Wh_Log(L"Another copy of Seamless Windows Optimizer is already running.");
        Hub_JoinFalseFailure();
        return FALSE;
    }
    g_modReady = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_modReady) {
        CloseHandle(g_modMutex);
        g_modMutex = nullptr;
        Hub_JoinFalseFailure();
        return FALSE;
    }
    g_modThread = CreateThread(nullptr, 0, Hub_ModThread, nullptr, 0, &g_modThreadId);
    if (!g_modThread) {
        CloseHandle(g_modReady);
        g_modReady = nullptr;
        CloseHandle(g_modMutex);
        g_modMutex = nullptr;
        Hub_JoinFalseFailure();
        return FALSE;
    }
    DWORD ready = WaitForSingleObject(g_modReady, 10000);
    if (ready == WAIT_OBJECT_0 && !g_modStartupOk) {
        WaitForSingleObject(g_modThread, INFINITE);
        CloseHandle(g_modThread);
        g_modThread = nullptr;
        CloseHandle(g_modReady);
        g_modReady = nullptr;
        CloseHandle(g_modMutex);
        g_modMutex = nullptr;
        Hub_JoinFalseFailure();
        return FALSE;
    }
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    if (HWND hwnd = g_settingsWnd) {
        PostMessageW(hwnd, WM_APP_SETTINGS_RELOAD, 0, 0);
        PostMessageW(hwnd, WM_HUB_MODCHANGED, 0, 0);
    }
}

void WhTool_ModUninit() {
    g_opt.quitting = true;
    g_work.halt = true;
    g_closeFalseFailure = false;
    Hub_JoinFalseFailure();
    if (g_modThread) {
        if (HWND hwnd = g_settingsWnd) PostMessageW(hwnd, WM_CLOSE, 0, 0);
        // A destroyed window leaves the thread waiting in GetMessage, so it is told to quit too.
        while (WaitForSingleObject(g_modThread, 0) == WAIT_TIMEOUT) {
            if (PostThreadMessageW(g_modThreadId, WM_QUIT, 0, 0)) break;
            Sleep(10);
        }
        WaitForSingleObject(g_modThread, INFINITE);
        CloseHandle(g_modThread);
        g_modThread = nullptr;
    }
    if (g_modReady) { CloseHandle(g_modReady); g_modReady = nullptr; }
    if (g_modMutex) { CloseHandle(g_modMutex); g_modMutex = nullptr; }
}
