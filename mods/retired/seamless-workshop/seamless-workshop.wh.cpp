// ==WindhawkMod==
// @id              seamless-workshop
// @name            Seamless Workshop
// @description     One window to install, update, turn on and off, and set up DavidHiFi's Windhawk mods
// @version         1.7.7
// @author          DavidHiFi
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/seamless-workshop
// @include         windhawk.exe
// @architecture    x86-64
// @compilerOptions -lole32 -loleaut32 -luuid -luser32 -lshell32 -lgdi32 -lwindowscodecs -ldwmapi -lshcore -ld2d1 -ldwrite -ld3d11 -ldxgi -ldxguid -ladvapi32 -lcomctl32 -luxtheme -lcomdlg32 -limm32 -lbcrypt -lwinhttp -lwintrust -lcrypt32 -lversion
// @license         MIT
// @donateUrl       https://ko-fi.com/DavidHiFi
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless Workshop

One place for DavidHiFi's Windhawk mods. Install them, keep them up to date,
turn them on and off, and change their settings, all from one window that
lives in the tray.

![Seamless Workshop](https://raw.githubusercontent.com/DavidHiFi/seamless-workshop/main/media/previews/seamless-workshop.png)

Needs the latest Windhawk alpha.

## What it does

- Lists every mod you have, grouped so the ones that belong together sit
  together.
- Shows when one of DavidHiFi's mods has a new version, and installs it after
  checking that the download is exactly the one he published.
- Saves your settings as presets, so you can try something and go back.
- Use DavidHiFi's settings for one mod, or copy his whole setup in one go:
  every mod he runs, with or without his settings, on a clean slate if you
  like. Your current mods are backed up first, so you can always go back.

## What's new in 1.7.7

- New mods you install from the Marketplace now turn on straight away, with a desktop check after. Updates keep the on or off state you had, and a new switch in Settings turns this off if you liked the old way.
- Installing no longer gets stuck saying "Saving": the footer names the job, counts the seconds while it runs, and clears when it ends.

## What's new in 1.7.4

- The Discord status picture is sharp at every size, with nothing showing past its rounded edge.

## What's new in 1.7.2

- Menus in this window fade in and out as one piece, the same as Seamless Launchpad's.
- Long page intros show in full. In a narrow window the third line was cut in half.

## What's new in 1.7.0

- Marketplace lists the whole Windhawk store, with the same Sort, Author and Program filters as
  Windhawk's own Explore page. Cards show an Installed tag, and a "Folded into" tag when one of
  DavidHiFi's suites already does what that mod does.
- Mods page: a Select switch picks several mods, or a whole section, to turn on, turn off,
  remove or save as a preset together. Turning on goes one mod at a time with the same Windows
  check as Copy DavidHiFi's config, window-frame mods last.
- Applying a preset, copying DavidHiFi's setup and following his new mods now turn mods on one
  at a time too, with Windows checked after each and window-frame mods last.
- Updates shows which Windhawk this PC has and the newest one on GitHub, and can update it. The
  installer is checked first (checksum, signature by Windhawk's developer, version) and always
  opens in its own window. The Workshop is not affiliated with Windhawk or its developer.
- Settings covers the rest of Windhawk's own settings page: its language as a list, its window
  following Windows, mods waiting for review, and a restore that brings Windhawk's own settings
  back too.
- Better File Sizes shows a small "Needs Everything, get it" link on its card, and a note on its own
  page, while Everything is not on this PC.
- The settings window catches up with the shared look: a small blue dot marks a setting changed
  from its suggested value, page intros keep a comfortable reading width, About's links show
  each site's icon, and the first window opens a little larger.

## What's new in 1.6.0

- New Tray icons page: show or hide the tray icon of each of DavidHiFi's mods, and Windhawk's own.
- New Apps page: open, turn on or off the app mods (Optimizer, Download Manager, Task Manager,
  Security, File Indexer, Driver Manager) from one place.
- Extras: HWiNFO and Everything are gone, problems show in one box at the top, and the page
  lists HaloCord for Sunbird and DavidHiFi's other public projects.
- Copying DavidHiFi's configuration warns you to turn off your mods first, with a button that
  does it. Mods then go on one at a time with a check of Windows after each, window-frame mods
  last, and a mod that upsets the desktop is turned off again.
- Fixed two library mods showing under "From DavidHiFi".

## What's new in 1.5.13

- Fixed the tray icon showing an empty hover tooltip after notifications or startup.

## What's new in 1.5.12

- Warns that Windhawk mods can break the desktop and recommends installing and checking them one at a time.

## What's new in 1.5.8

- The Workshop button in Windhawk's own window can open the Workshop now, even
  when the Workshop runs with admin rights.
- Two small fixes: an empty task no longer reads past its text, and a mod
  version with odd characters can't break an install.

## What's new in 1.5.7

- The taskbar stats and the FPS overlay read the sensors themselves now.
  The Workshop sets up PawnIO, a small signed helper for the CPU readings,
  instead of HWiNFO. HWiNFO stays on the Extras page if you want it.

## What's new in 1.5.4

- Two new settings on the Look page, under All mods, set the open and close
  animation for every DavidHiFi mod at once: on or off, and how fast. A mod
  set to follow the global speed uses the one you pick here.

## What's new in 1.5.3

- Updates never put an older version back. Before it swaps a mod, the
  Workshop checks what is installed right now, so a mod you just updated by
  hand stays as it is.

## What's new in 1.5.10

- A mod's switch works like Windhawk's own: flip it and the mod turns on or
  off straight away, no Save needed. The Mods page can no longer show a mod
  as on while Windhawk has it off.
- The Mods page always matches Windhawk. It refreshes whenever Windhawk
  changes and every time the window opens, even with unsaved changes on
  another page.
- The top of the Mods page says how many mods are installed and how many
  are on, the same numbers Windhawk shows.

## What's new in 1.5.2

- When DavidHiFi ships his own fixed copy of a mod from the Windhawk
  library, it replaces the library one: the library copy is switched off, so
  the mod never runs twice (two battery icons, for one).

## What's new in 1.5.1

- Updates now really go in by themselves. In 1.5.0 they only showed on the
  Updates page and waited for a click.

## What's new in 1.5.0

- Keeps itself and your mods up to date. It looks when it starts and then
  every hour, and puts updates in once you step away, never during a game.
  Your settings stay, and a mod you turned off stays off.
- New Extras page: install and update Mocha Steam (DavidHiFi's look for
  Steam) and FreeDictate (type with your voice) from here.
- Mods that need another app get it set up by themselves: HWiNFO for the
  taskbar temperatures, Everything for Explorer search and folder sizes, and
  Logitech G HUB for the battery tray. You can turn that off on the Extras
  page.
- New Editor page: start a mod of your own, or copy one you have, then edit
  it, check it with Windhawk and install it turned off.
- Copying DavidHiFi's setup now leaves out the mods he has turned off. The
  Presets page has one button for it, and it asks before it changes anything.
- "Show on Discord" now says whether it is connected.
- Most pages show their cards in two columns.

## What's new in 1.4.1

- DavidHiFi's settings now bring his keyboard shortcuts and his look
  settings along. Before, anything with "key" in its name was left out, so
  every shortcut was missing.
- Settings are fitted to each mod before they are saved. Old settings a mod
  no longer has are left out, and anything missing gets the mod's default, so
  newer Windhawk versions take them on the first try.

## Nothing private is shared

Presets never carry keys, tokens, passwords or account ids. When you use
DavidHiFi's settings, any setting like that keeps your own value.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- settingsGlass: true
  $name: "Blurred window"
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
- caretGradient: true
  $name: Gradient caret
  $description: "The typing caret is a rounded bar that fades from the top color to the bottom color. Off, it is the top color alone."
- caretTop: "#89B4FA"
  $name: Caret top color
  $description: "In hexadecimal, like #89B4FA (Catppuccin blue)."
- caretBottom: "#CBA6F7"
  $name: Caret bottom color
  $description: "In hexadecimal, like #CBA6F7 (Catppuccin mauve)."
- caretWidth: 2
  $name: Caret width
  $description: "1 to 4 pixels (Suggested: 2)."
- caretGap: 3
  $name: Caret gap
  $description: "2 to 4 pixels (Suggested: 3). The space between the caret and the text, so it never touches a letter."
- caretBlink: true
  $name: Blinking caret
  $description: "Off, the caret stays on."
- nativeSettingsTitleBar: false
  $name: "Native Windows title bar"
  $description: "Use the normal Windows title bar and buttons on this window."
- settingsTrayIcon: true
  $name: "Tray icon"
  $description: "Keeps Seamless Workshop in the system tray. Click the icon to open it, right-click it for a menu."
- animations: true
  $name: "Animations"
  $description: "Off, everything snaps instantly: page changes, hover fades and switches."
- motionEnabled: true
  $name: "Window animations for all mods"
  $description: "Off, every DavidHiFi mod opens and closes its windows instantly."
- motionStyle: fadeSlide
  $name: "Animation style for all mods"
  $description: "How windows, menus and flyouts open and close across all mods set to Follow global."
  $options:
  - fadeSlide: "Fade + slide"
  - fade: "Pure fade"
  - pop: "Pop (scale + fade)"
  - slide: "Slide only"
- motionSpeed: normal
  $name: "Animation speed for all mods"
  $description: "Mods set to Follow the global speed use this one."
  $options:
  - veryQuick: "Very quick"
  - quick: "Quick"
  - normal: "Normal"
  - relaxed: "Relaxed"
  - slow: "Slow"
- feedCheck: true
  $name: "Check for updates every hour"
  $description: "Look for new versions of DavidHiFi's mods and of Seamless Workshop at startup and every hour."
- autoUpdate: true
  $name: "Install updates by themselves"
  $description: "New versions of DavidHiFi's mods and of Seamless Workshop go in within the hour. Your settings stay."
- installTurnOn: true
  $name: "Turn a new mod on after installing it"
  $description: "A mod you install from the Marketplace or DavidHiFi's list goes on straight away, with a desktop check after. Mods you write or stage yourself stay off, and updates keep their on or off state."
- autoDeps: true
  $name: "Set up the apps a mod needs"
  $description: "When one of your mods needs another app, such as PawnIO for the CPU readings, it is installed and kept up to date."
- autoApps: true
  $name: "Keep these apps up to date"
  $description: "Once you have Mocha Steam or FreeDictate, new versions go in within a few hours. Never while the app is open."
- discordPresence: false
  $name: "Discord Rich Presence"
  $description: "Show on your Discord profile that you are using Seamless Workshop. Off by default."
*/
// ==/WindhawkModSettings==

#define HUB_MOD 1

// Seamless Workshop: every Windhawk mod in one window, on the Seamless Launchpad settings engine.
// Windhawk itself (engine, compiler, mod store) stays stock; this app reads and changes mods
// through windhawk-cli. Changes need admin rights, so they run in a hidden, elevated copy of
// this exe ("--apply <job file>") that only ever starts windhawk-cli.
//
// Build: build.py (engine-hub.inc comes from gen_hub.py, cut from the live Launchpad source).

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
#include <wintrust.h>
#include <softpub.h>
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
#include <map>
#include <memory>
#include <set>
#include <string>
#include <vector>
#include <thread>
#include <mutex>
#include <regex>
#include <fstream>

#ifdef HUB_MOD
#include <windhawk_tool_mod.h>

#include <cmath>
#include <commctrl.h>

// ===== WorkshopCaret: the gold-standard typing caret for Win32 EDIT controls ==================
// Blue #89B4FA to mauve #CBA6F7 vertical gradient bar, 2px wide, rounded ends, calm fade blink,
// 3px gap to the text. Rice style.md, "Typing caret". Paste this whole block into a mod (or a
// harness) after <windows.h>, <commctrl.h> and <cmath>. Needs comctl32 (SetWindowSubclass).
//
// Use:
//   WorkshopCaretOpts o;                     // defaults are the house look; fill from your settings:
//   o.gradient = ...; o.top = RGB(..); o.bottom = RGB(..); o.width = 2; o.gap = 3; o.blink = true;
//   WorkshopCaret_Attach(hEdit, &o);         // once, after the EDIT exists (nullptr = defaults)
//   WorkshopCaret_Update(hEdit, &o2);        // when a setting changes
//   WorkshopCaret_Detach(hEdit);             // optional: it also cleans up itself on WM_NCDESTROY
//
// What it does: hides the system caret while the box has focus and draws the bar after the
// box's own paint. Hidden while text is selected, when the box is disabled or read-only, and
// when it is not focused. Layered child edits work. Sizes are in DIPs and scale with the
// window DPI. Raises the left margin (EM_SETMARGINS) so the bar can sit gap px left of the
// first letter. ES_CENTER boxes: colour and shape only, no gap. No thread, no hook, no
// allocation per paint. All names start with WorkshopCaret, so it can sit beside engine code.
//
// If a mod draws its own text boxes (not EDIT controls), use the same numbers, not this block.

struct WorkshopCaretOpts {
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

struct WorkshopCaretState {
    WorkshopCaretOpts o;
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

constexpr UINT_PTR kWorkshopCaretSub = 0x52C1, kWorkshopCaretTimer = 0x52C2;
constexpr UINT kWorkshopCaretTickMs = 33;

static int WorkshopCaret_Px(HWND h, int dips) {
    UINT d = GetDpiForWindow(h);
    return (int)std::lround(dips * (d ? d : 96) / 96.0);
}

// Line metrics of the box's font, measured once per font and DPI.
static void WorkshopCaret_Metrics(HWND h, WorkshopCaretState* s) {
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

// Left margin: room for the bar, the gap and one pixel of edge in front of the first letter.
static void WorkshopCaret_Margin(HWND h, WorkshopCaretState* s) {
    if (s->centred) return;
    if (s->origLeft < 0) s->origLeft = LOWORD(SendMessageW(h, EM_GETMARGINS, 0, 0));
    int need = WorkshopCaret_Px(h, s->o.gap + s->o.width) + 1;
    SendMessageW(h, EM_SETMARGINS, EC_LEFTMARGIN, MAKELPARAM(s->o.on ? std::max(need, s->origLeft) : s->origLeft, 0));
}

// 0 to 255: the calm fade. Full 0 to 18% of the cycle, gone 50 to 68%, full again at 100%.
static int WorkshopCaret_Opacity(const WorkshopCaretState* s) {
    if (!s->blinking) return 255;
    double p = (double)((GetTickCount64() - s->t0) % (ULONGLONG)s->o.cycleMs) / s->o.cycleMs, v, t;
    if (p < 0.18) v = 1;
    else if (p < 0.50) { t = (p - 0.18) / 0.32; v = 1 - t * t * (3 - 2 * t); }
    else if (p < 0.68) v = 0;
    else { t = (p - 0.68) / 0.32; v = t * t * (3 - 2 * t); }
    return (int)(v * 255 + 0.5);
}

static bool WorkshopCaret_IsSpace(WCHAR c) { return c == L' ' || c == 0xA0; }

// Where the bar goes, in client pixels. False when no bar should show.
static bool WorkshopCaret_Calc(HWND h, WorkshopCaretState* s, RECT* out) {
    LONG st = GetWindowLongW(h, GWL_STYLE);
    if ((st & (WS_DISABLED | ES_READONLY)) || !IsWindowVisible(h)) return false;
    DWORD a = 0, b = 0;
    SendMessageW(h, EM_GETSEL, (WPARAM)&a, (LPARAM)&b);
    if (a != b) return false;
    WorkshopCaret_Metrics(h, s);
    RECT cr;
    GetClientRect(h, &cr);
    int w = std::max(1, WorkshopCaret_Px(h, s->o.width)), gap = WorkshopCaret_Px(h, s->o.gap);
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
    } else if (WorkshopCaret_IsSpace(prev)) {
        LRESULT q = SendMessageW(h, EM_POSFROMCHAR, a - 1, 0);
        left = (((short)LOWORD(q)) + x) / 2 - w / 2;      // centred in the space behind
    } else if (WorkshopCaret_IsSpace(next)) {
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

static void WorkshopCaret_Draw(HWND h, WorkshopCaretState* s, HDC dc) {
    RECT bar;
    int a = WorkshopCaret_Opacity(s);
    if (!a || !WorkshopCaret_Calc(h, s, &bar)) return;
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

// Moves the bar: repaints the old and new spots. restart = show it solid again (a keystroke or click).
static void WorkshopCaret_Refresh(HWND h, WorkshopCaretState* s, bool restart) {
    if (restart) s->t0 = GetTickCount64();
    RECT nb{}, r;
    bool ok = s->focused && s->o.on && WorkshopCaret_Calc(h, s, &nb);
    bool moved = !ok || !s->haveLast || !EqualRect(&nb, &s->last);
    if (s->haveLast && moved) { r = s->last; InflateRect(&r, 1, 1); InvalidateRect(h, &r, TRUE); }
    if (ok && (moved || restart)) { r = nb; InflateRect(&r, 1, 1); InvalidateRect(h, &r, TRUE); }
    s->haveLast = ok;
    if (ok) s->last = nb;
}

static void WorkshopCaret_Focus(HWND h, WorkshopCaretState* s, bool on) {
    s->focused = on;
    KillTimer(h, kWorkshopCaretTimer);
    if (on) {
        BOOL anim = TRUE;
        SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &anim, 0);
        s->blinking = s->o.blink && (anim || s->o.blinkWhenReducedMotion);
        s->o.cycleMs = std::clamp(s->o.cycleMs, 400, 3000);
        if (s->blinking) SetTimer(h, kWorkshopCaretTimer, kWorkshopCaretTickMs, nullptr);
    }
    WorkshopCaret_Refresh(h, s, true);
}

static LRESULT CALLBACK WorkshopCaret_Proc(HWND h, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR ref) {
    WorkshopCaretState* s = (WorkshopCaretState*)ref;
    if (msg == WM_NCDESTROY) {
        KillTimer(h, kWorkshopCaretTimer);
        RemoveWindowSubclass(h, WorkshopCaret_Proc, kWorkshopCaretSub);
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
            WorkshopCaret_Focus(h, s, true);
            return r;
        }
        case WM_KILLFOCUS: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            WorkshopCaret_Focus(h, s, false);
            return r;
        }
        case WM_PAINT: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            if (s->focused) {
                HDC dc = GetDC(h);
                WorkshopCaret_Draw(h, s, dc);
                ReleaseDC(h, dc);
            }
            return r;
        }
        case WM_PRINTCLIENT: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            if (s->focused) WorkshopCaret_Draw(h, s, (HDC)wp);
            return r;
        }
        case WM_TIMER:
            if (wp == kWorkshopCaretTimer) {
                WorkshopCaret_Refresh(h, s, false);
                if (s->haveLast && std::abs(WorkshopCaret_Opacity(s) - s->lastA) >= 3) {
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
            WorkshopCaret_Margin(h, s);
            WorkshopCaret_Refresh(h, s, false);
            return r;
        }
        case WM_KEYDOWN: case WM_KEYUP: case WM_CHAR: case WM_LBUTTONDOWN: case WM_LBUTTONUP: case WM_LBUTTONDBLCLK:
        case WM_MOUSEMOVE: case WM_SETTEXT: case WM_CUT: case WM_PASTE: case WM_CLEAR: case WM_UNDO:
        case EM_SETSEL: case EM_REPLACESEL: case WM_ENABLE: case WM_SIZE: case WM_VSCROLL: case WM_HSCROLL:
        case WM_MOUSEWHEEL: case WM_IME_COMPOSITION: case EM_SETREADONLY: case EM_SCROLLCARET: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            if (s->focused) {
                WorkshopCaret_Refresh(h, s, msg != WM_MOUSEMOVE && msg != WM_KEYUP && msg != WM_SIZE);
                if (msg == WM_ENABLE || msg == EM_SETREADONLY) HideCaret(h);
            }
            return r;
        }
    }
    return DefSubclassProc(h, msg, wp, lp);
}

static void WorkshopCaret_Update(HWND h, const WorkshopCaretOpts* o) {
    DWORD_PTR ref = 0;
    if (!h || !GetWindowSubclass(h, WorkshopCaret_Proc, kWorkshopCaretSub, &ref) || !ref) return;
    WorkshopCaretState* s = (WorkshopCaretState*)ref;
    s->o = *o;
    s->o.width = std::clamp(s->o.width, 1, 4);
    s->o.gap = std::clamp(s->o.gap, 2, 4);
    s->o.cycleMs = std::clamp(s->o.cycleMs, 400, 3000);
    WorkshopCaret_Margin(h, s);
    if (s->focused) WorkshopCaret_Focus(h, s, true);
}

static bool WorkshopCaret_Attach(HWND h, const WorkshopCaretOpts* o = nullptr) {
    DWORD_PTR ref = 0;
    WorkshopCaretOpts defaults;
    if (!h || GetWindowSubclass(h, WorkshopCaret_Proc, kWorkshopCaretSub, &ref)) { WorkshopCaret_Update(h, o ? o : &defaults); return h != nullptr; }
    WorkshopCaretState* s = new WorkshopCaretState();
    if (o) s->o = *o;
    s->centred = (GetWindowLongW(h, GWL_STYLE) & ES_CENTER) != 0;
    if (!SetWindowSubclass(h, WorkshopCaret_Proc, kWorkshopCaretSub, (DWORD_PTR)s)) { delete s; return false; }
    WorkshopCaret_Update(h, &s->o);
    if (GetFocus() == h) {  // Attached while the box already has focus.
        HideCaret(h);
        WorkshopCaret_Focus(h, s, true);
    }
    return true;
}

static void WorkshopCaret_Detach(HWND h) {
    DWORD_PTR ref = 0;
    if (!h || !GetWindowSubclass(h, WorkshopCaret_Proc, kWorkshopCaretSub, &ref) || !ref) return;
    WorkshopCaretState* s = (WorkshopCaretState*)ref;
    WorkshopCaretOpts off = s->o;
    off.on = false;
    WorkshopCaret_Update(h, &off);
    ShowCaret(h);
    KillTimer(h, kWorkshopCaretTimer);
    s->focused = false;
    InvalidateRect(h, nullptr, TRUE);
}
// ===== end WorkshopCaret ========================================================================

// ===== WorkshopCaret caret settings (bespoke EDIT boxes) ============================================
// Reads the caret* settings into g_workshopCaretOpts. Call from the mod's settings loader (init and
// settings changed). Keys: caretGradient, caretTop, caretBottom, caretWidth, caretGap, caretBlink.
static WorkshopCaretOpts g_workshopCaretOpts;

static bool WorkshopCaret_ParseHex(PCWSTR s, COLORREF& rgb) {
    if (!s) return false;
    while (*s == L' ') s++;
    if (*s == L'#') s++;
    size_t n = wcslen(s);
    while (n && s[n - 1] == L' ') n--;
    if (n != 6) return false;
    UINT32 val = 0;
    for (size_t i = 0; i < 6; i++) {
        WCHAR c = s[i];
        int d = c >= L'0' && c <= L'9' ? c - L'0' : c >= L'a' && c <= L'f' ? c - L'a' + 10 : c >= L'A' && c <= L'F' ? c - L'A' + 10 : -1;
        if (d < 0) return false;
        val = val * 16 + (UINT32)d;
    }
    rgb = RGB((val >> 16) & 255, (val >> 8) & 255, val & 255);
    return true;
}

static void WorkshopCaret_Load() {
    WorkshopCaretOpts o;
    o.gradient = Wh_GetIntSetting(L"caretGradient") != 0;
    o.blink = Wh_GetIntSetting(L"caretBlink") != 0;
    o.width = Wh_GetIntSetting(L"caretWidth");
    o.gap = Wh_GetIntSetting(L"caretGap");
    if (o.width < 1) o.width = 1;
    if (o.width > 4) o.width = 4;
    if (o.gap < 2) o.gap = 2;
    if (o.gap > 4) o.gap = 4;
    PCWSTR t = Wh_GetStringSetting(L"caretTop");
    PCWSTR b = Wh_GetStringSetting(L"caretBottom");
    WorkshopCaret_ParseHex(t, o.top);
    WorkshopCaret_ParseHex(b, o.bottom);
    Wh_FreeStringSetting(t);
    Wh_FreeStringSetting(b);
    g_workshopCaretOpts = o;
}

#endif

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


extern "C" IMAGE_DOS_HEADER __ImageBase;

#ifndef HUB_MOD
#define WH_MOD_VERSION L"1.7.7"  // Equal to @version; the stage script sets it.
#define Wh_Log(...) ((void)0)
#endif
constexpr WCHAR kHubSelfId[] = L"local@seamless-workshop";  // How Windhawk lists this mod.

constexpr UINT WM_HUB_OPEN = WM_APP + 10, WM_HUB_LINK = WM_APP + 11, WM_HUB_REBUILD = WM_APP + 12,
               WM_HUB_TRAY = WM_APP + 13, WM_HUB_REGROUP = WM_APP + 17, WM_HUB_WINDHAWK = WM_APP + 18,
               WM_HUB_MODCHANGED = WM_APP + 19, WM_HUB_SWITCH = WM_APP + 21;
constexpr UINT_PTR kHubSyncTimer = 0x4858;  // Settles a burst of Windhawk changes into one refresh.
constexpr UINT_PTR kHubArmTimer = 0x4855;  // Ends the five-second "click again to remove" window.
constexpr UINT_PTR kHubSwitchTimer = 0x485A;  // A switch flipped while a save ran: apply it after.

// ---- Settings store: HKCU\Software\SeamlessWorkshop ------------------------------

constexpr WCHAR kHubKey[] = L"Software\\SeamlessWorkshop";

// One-time copy from the old Seamless Hub key. The old key is left in place.
static void Hub_MigrateStore() {
    HKEY key;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kHubKey, 0, KEY_READ, &key) == ERROR_SUCCESS) { RegCloseKey(key); return; }
    HKEY old;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\SeamlessHub", 0, KEY_READ, &old) != ERROR_SUCCESS) return;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kHubKey, 0, nullptr, 0, KEY_ALL_ACCESS, nullptr, &key, nullptr) == ERROR_SUCCESS) {
        RegCopyTreeW(old, nullptr, key);
        RegCloseKey(key);
    }
    RegCloseKey(old);
}

static int Hub_RegGet(const std::wstring& name, int fallback) {
    DWORD v = 0, n = sizeof(v);
    if (RegGetValueW(HKEY_CURRENT_USER, kHubKey, name.c_str(), RRF_RT_REG_DWORD, nullptr, &v, &n) == ERROR_SUCCESS)
        return (int)v;
    return fallback;
}

static void Hub_RegSet(const std::wstring& name, int value) {
    HKEY key;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kHubKey, 0, nullptr, 0, KEY_SET_VALUE, nullptr, &key, nullptr) != ERROR_SUCCESS)
        return;
    DWORD v = (DWORD)value;
    RegSetValueExW(key, name.c_str(), 0, REG_DWORD, (const BYTE*)&v, sizeof(v));
    RegCloseKey(key);
}

#ifdef HUB_MOD
// The mod reads its window settings from Windhawk and keeps its window state in Windhawk's storage.
static int Hub_AppInt(PCWSTR name, int) { return Wh_GetIntSetting(name); }
#else
static int Wh_GetIntValue(PCWSTR key, int fallback) { return Hub_RegGet(key, fallback); }
static void Wh_SetIntValue(PCWSTR key, int value) { Hub_RegSet(key, value); }
static int Wh_GetIntSetting(PCWSTR name) {
    int def = wcscmp(name, L"nativeSettingsTitleBar") == 0 || wcscmp(name, L"discordPresence") == 0 ? 0 : 1;
    return Hub_RegGet(std::wstring(L"Set.") + name, def);
}
static int Hub_AppInt(PCWSTR name, int def) { return Hub_RegGet(std::wstring(L"Set.") + name, def); }
#endif
#ifdef HUB_MOD
static std::wstring GetStringSetting(PCWSTR name) {
    PCWSTR raw = Wh_GetStringSetting(name);
    std::wstring value = raw ? raw : L"";
    if (raw) Wh_FreeStringSetting(raw);
    return value;
}
#else
static std::wstring GetStringSetting(PCWSTR) { return std::wstring(); }
#endif

// The global animation switch and speed every DavidHiFi mod reads. A mod that finds no key
// treats it as on and Normal.
static void Hub_WriteMotion() {
    static const PCWSTR kSpeeds[] = {L"veryQuick", L"quick", L"normal", L"relaxed", L"slow"};
    static const PCWSTR kStyles[] = {L"fadeSlide", L"fade", L"pop", L"slide"};
    const DWORD enabled = Wh_GetIntSetting(L"motionEnabled") != 0 ? 1 : 0;
    std::wstring speed = GetStringSetting(L"motionSpeed");
    bool known = false;
    for (PCWSTR s : kSpeeds) known = known || speed == s;
    if (!known) speed = L"normal";
    std::wstring style = GetStringSetting(L"motionStyle");
    bool knownStyle = false;
    for (PCWSTR s : kStyles) knownStyle = knownStyle || style == s;
    if (!knownStyle) style = L"fadeSlide";
    HKEY key;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, nullptr, 0, KEY_SET_VALUE, nullptr,
                        &key, nullptr) != ERROR_SUCCESS)
        return;
    RegSetValueExW(key, L"Enabled", 0, REG_DWORD, (const BYTE*)&enabled, sizeof(enabled));
    RegSetValueExW(key, L"Style", 0, REG_SZ, (const BYTE*)style.c_str(), (DWORD)((style.size() + 1) * sizeof(WCHAR)));
    RegSetValueExW(key, L"Speed", 0, REG_SZ, (const BYTE*)speed.c_str(), (DWORD)((speed.size() + 1) * sizeof(WCHAR)));
    RegCloseKey(key);
}

struct {
    bool animations = true;
} g_settings;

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
static void Hub_FeatureFields(SetWindow& w);
static void Hub_FeatureItems(SetWindow& w, float& y);
static void Hub_Action(SetWindow& w, const std::wstring& action);
static void Hub_Presence();
static std::wstring Hub_RegText(const std::wstring& key);
static bool Hub_SetText(const std::wstring& key, const std::wstring& value);
static bool Hub_Backup(const std::vector<std::wstring>& ids, std::wstring& err);
struct SetPaint;
struct SetItem;
struct SetHit;
static float Hub_MaxW(const SetWindow& w);
static bool Hub_TwoCol(const SetWindow& w);
static float g_hubColW = 0;  // Column width from Set_BuildPage; Set_Reflow clears w.colW after it.
static float g_hubIntroW = 0, g_hubIntroH = 0;  // The page intro's box, from Set_BuildPage.
static bool Hub_KeepsSize(const SetItem& it);
static bool Hub_DrawRow(SetPaint& p, SetWindow& w, const SetItem& it);
static bool Hub_DrawLink(SetPaint& p, SetWindow& w, const SetItem& it, int idx);
// select17.inc: pick several mods on the Mods page.
static bool g_slMode = false;            // The Select switch (this window only).
static std::set<std::wstring> g_slSel;   // Picked mod ids.
static std::wstring g_slLast;            // Last card clicked, for Shift+click.
static ULONGLONG g_slArm = 0;            // "Click again to remove" window.
static void Hub_SlField(SetWindow& w);
static bool Hub_SlChose(SetWindow& w, SetField& f);
static void Hub_SlItems(SetWindow& w);
static bool Hub_SlOnHead(SetWindow& w, size_t i, float X, float W);
static bool Hub_SlDrawBar(SetPaint& p, SetWindow& w, const SetItem& it);
static bool Hub_SlDrawLink(SetPaint& p, SetWindow& w, const SetItem& it, int idx);
static bool Hub_SlHitLink(SetWindow& w, int i, const D2D1_RECT_F& row, float x, float cy, SetHit& h);
static bool Hub_SlTick(SetPaint& p, SetWindow& w, const SetItem& it, const std::wstring& id, const D2D1_RECT_F& sw);
static bool Hub_SlOpen(SetWindow& w, WPARAM k);
static bool Hub_SlCardClick(SetWindow& w, int a, int b);
static bool Hub_SlAction(SetWindow& w, const std::wstring& action);
static std::wstring Hub_GradualOn(SetWindow& w, const std::vector<std::pair<std::wstring, std::wstring>>& on, bool& bad);
static bool Hub_TurnOnNew();
static void Hub_TiFields(SetWindow& w);                      // tray.inc
static bool Hub_TiShow(SetWindow& w, const SetField& f);     // tray.inc
static void Hub_TiTop(SetWindow& w, float& y);               // tray.inc
static void Hub_TiItems(SetWindow& w, float& y);             // tray.inc
static void Hub_TiPageOpened(SetWindow& w);                  // tray.inc
static bool Hub_TiAction(SetWindow& w, const std::wstring& action);  // tray.inc
static void Hub_ApFields(SetWindow& w);                      // apps.inc
static void Hub_ApTop(SetWindow& w, float& y);               // apps.inc
static void Hub_ApItems(SetWindow& w, float& y);             // apps.inc
static bool Hub_ApAction(SetWindow& w, const std::wstring& action);  // apps.inc
static void Hub_ExTop(SetWindow& w, float& y);               // extras2.inc
static void Hub_ExRepos(SetWindow& w, float& y);             // extras2.inc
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

constexpr WCHAR kSettingsClass[] = L"SeamlessWorkshopWindow";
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
enum { kPgMods, kPgTray, kPgApps, kPgMarket, kPgUpdates, kPgPresets, kPgEditor, kPgDev, kPgSettings, kPgExtras, kPgLook, kPgAbout };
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
{K::Check, L"settingsTrayIcon", L"Tray icon", L"Keeps Seamless Workshop in the system tray. Closing the window then hides it there. Click the icon to open it, right-click it to quit.", L"1", {}, 0, 100, kPgLook, L"Settings window"},
{K::Check, L"motionEnabled", L"Window animations for all mods", L"Off, every DavidHiFi mod opens and closes its windows instantly.", L"1", {}, 0, 100, kPgLook, L"All mods"},
{K::Choice, L"motionStyle", L"Animation style for all mods", L"How windows, menus and flyouts open and close across all mods set to Follow global.", L"fadeSlide", {{L"fadeSlide", L"Fade + slide"}, {L"fade", L"Pure fade"}, {L"pop", L"Pop (scale + fade)"}, {L"slide", L"Slide only"}}, 0, 100, kPgLook, L"All mods"},
{K::Choice, L"motionSpeed", L"Animation speed for all mods", L"Mods set to Follow the global speed use this one.", L"normal", {{L"veryQuick", L"Very quick"}, {L"quick", L"Quick"}, {L"normal", L"Normal"}, {L"relaxed", L"Relaxed"}, {L"slow", L"Slow"}}, 0, 100, kPgLook, L"All mods"}
    };
}

struct SetPageInfo {
    PCWSTR name, intro;
    WCHAR glyph;
};
static const SetPageInfo kSetPages[] = {
{L"Mods", L"Every mod you have installed. Flip a switch to turn one on or off, or open a card for its settings.", 0xEA86},
{L"Tray icons", L"Show or hide the tray icon of each of DavidHiFi's mods, and Windhawk's own.", 0xE7F4},
{L"Apps", L"DavidHiFi's mods that work like apps. Open one, or turn it on or off.", 0xE71D},
{L"Marketplace", L"Find a mod and install it. A new mod stays off until you turn it on.", 0xE719},
{L"Updates", L"New versions install by themselves. This page shows what is waiting and lets you check now.", 0xE895},
{L"Presets", L"Make your setup the same as DavidHiFi's with one button.", 0xE8F1},
{L"Editor", L"Write your own Windhawk mod here, check it, then install it turned off.", 0xE70F},
{L"Developer", L"Tools for mod authors: read a mod's source, check it and compile it.", 0xE943},
{L"Settings", L"Updates, your own presets, backups and Discord.", 0xE713},
{L"Extras", L"The apps that go with the mods. Install, update or remove each one here.", 0xE74C},
{L"Look", L"How this window looks, and whether it keeps a tray icon.", 0xE790},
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
    L"https://github.com/DavidHiFi/seamless-workshop/issues/new?title=%5BSeamless%20Workshop%5D%20";
constexpr PCWSTR kSetTitle = L"Seamless Workshop";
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
            rt->DrawText(L"", 1, s.fGlyphS.get(), {slotLeft, r.top, slotRight, r.bottom}, solid(col, 1));  // chevron_right
        } else if (m.checked) {
            rt->DrawText(L"", 1, s.fGlyph.get(), {slotLeft, r.top, slotRight, r.bottom},  // check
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
        if (w.fRailName && Set_TextW(w.fRailName.get(), L"Workshop") <= railW) break;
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
static void Set_Columns(SetWindow& w, float fullW, float& y) {
    auto& v = w.items;
    size_t s = 0;
    while (s < v.size() && (v[s].type == SetItem::Banner || v[s].type == SetItem::About || v[s].type == SetItem::Support)) {
        v[s].x = w.contentX; v[s].w = fullW; s++;
    }
    if (s == v.size()) return;
    struct Sec { size_t a, b; float h; };
    std::vector<Sec> secs;
    for (size_t i = s; i < v.size();) {
        size_t j = i + 1;
        while (j < v.size() && v[j].type != SetItem::Group) j++;
        secs.push_back({i, j, v[j - 1].y + v[j - 1].h - v[i].y});
        i = j;
    }
    const float top = v[s].y, left = w.contentX, right = w.contentX + w.colW + kSetColGap, secGap = 22;
    if (secs.size() == 1) {
        size_t a = secs[0].a;
        float cy = top;
        if (v[a].type == SetItem::Group) { v[a].x = left; v[a].w = fullW; v[a].y = cy; cy += v[a].h + 6; a++; }
        for (size_t i = a; i < secs[0].b; i += 2) {
            const bool pair = i + 1 < secs[0].b;
            const float h = pair ? std::max(v[i].h, v[i + 1].h) : v[i].h;
            v[i].x = left; v[i].w = w.colW; v[i].y = cy; v[i].h = h;
            if (pair) { v[i + 1].x = right; v[i + 1].w = w.colW; v[i + 1].y = cy; v[i + 1].h = h; }
            cy += h + kSetRowGap;
        }
        y = cy;
        return;
    }
    float total = 0;
    for (auto& sec : secs) total += sec.h + secGap;
    size_t split = 1;
    float best = total, run = 0;
    for (size_t k = 1; k < secs.size(); k++) {
        run += secs[k - 1].h + secGap;
        const float tall = std::max(run, total - run);
        if (tall < best) { best = tall; split = k; }
    }
    float cy[2] = {top, top};
    for (size_t n = 0; n < secs.size(); n++) {
        const int c = n < split ? 0 : 1;
        const float dy = cy[c] - v[secs[n].a].y;
        for (size_t i = secs[n].a; i < secs[n].b; i++) { v[i].y += dy; v[i].x = c ? right : left; v[i].w = w.colW; }
        cy[c] += secs[n].h + secGap;
    }
    y = std::max(cy[0], cy[1]) - secGap + kSetRowGap;
}

// Lays out the current page's items for the current width.
static void Set_BuildPage(SetWindow& w) {
    w.items.clear();
    const float space = Set_RailSpace(w), avail = w.cw - space;
    w.contentW = std::clamp(avail - 2 * kSetPadX, 420.0f, std::max(420.0f, Hub_MaxW(w)));
    w.contentX = space + std::max(kSetPadX, (avail - w.contentW) / 2);
    g_hubIntroW = std::min(w.contentW, kSetMaxW);
    float introH = Set_TextH(w.fIntro.get(), Hub_PageIntro(w), g_hubIntroW);
    g_hubIntroH = introH;
    float y = 36 + 36 + 4 + introH + 24;
    const float fullW = w.contentW;
    w.colW = 0;
    if (Hub_TwoCol(w) && fullW >= 2 * kSetColMin + kSetColGap) {
        w.colW = std::floor((fullW - kSetColGap) / 2);
        w.contentW = w.colW;  // Everything below measures against one column.
    }
    g_hubColW = w.colW;
    if (w.page == kPgMods) {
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
        auto add = [&](SetItem::Type t, float h, PCWSTR text, PCWSTR sub, PCWSTR url) {
            SetItem it;
            it.type = t;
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
            L"Free and open source. A tip on Ko-fi keeps it moving.", kSetKofiUrl);
        group(L"Author");
        add(SetItem::Link, 56, L"DavidHiFi on GitHub", L"github.com/DavidHiFi", kSetAuthorUrl);
        add(SetItem::Link, 56, L"Ko-fi", L"ko-fi.com/DavidHiFi", kSetKofiUrl);
        group(L"Credits");
        add(SetItem::Link, 56, L"Windhawk by Ramen Software", L"The engine that loads and runs every mod", L"https://windhawk.net");
        add(SetItem::Link, 56, L"Windhawk source code", L"github.com/ramensoftware/windhawk", L"https://github.com/ramensoftware/windhawk");
        group(L"Project");
        add(SetItem::Link, 56, L"Project page on GitHub", L"github.com/DavidHiFi/seamless-workshop", kSetRepoUrl);
        add(SetItem::Link, 56, L"Report a problem", L"Opens a new issue on GitHub, with the app's name filled in", kSetBugUrl);
    }
    if (w.colW > 0) {
        Set_Columns(w, fullW, y);
        w.contentW = fullW;
    }
    // Pinned items keep their place through Set_Reflow. Only About's links show the site's icon;
    // every other link carries its own glyph on the right.
    for (auto& it : w.items) {
        if (it.w <= 0) { it.x = w.contentX; it.w = w.contentW; }
        if (it.type == SetItem::Link && it.icon.empty() && w.page != kSetAboutPage) it.icon = L"none";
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
    p.Edge(box, rad, mocha::surface1, 1 - g);
    p.GradRing(box, rad, g);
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
    p.Edge(row, kSetRadius, mocha::surface1, 1 - hov);
    p.GradRing(row, kSetRadius, hov);
    if (w.kbd && w.focus == k) p.GradRing(row, kSetRadius, 1.0f);
    if (!w.render && Hub_Resettable(w, w.fields[k]) && !Set_IsDefault(f)) {  // Changed from the suggested value.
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
                p.Round(cap, (cap.bottom - cap.top) / 2, mocha::mantle);
                p.Edge(cap, (cap.bottom - cap.top) / 2, mocha::surface1, 1);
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

// The resting card every row uses: base, a light lift and a soft gray edge that hands over to
// the hover ring.
static void Set_DrawCard(SetPaint& p, const D2D1_RECT_F& row, float hov) {
    p.Round(row, kSetRadius, mocha::base);
    p.Round(row, kSetRadius, mocha::surface0, 0.32f);
    p.Edge(row, kSetRadius, mocha::surface1, 1 - hov);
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
        if (Hub_KeepsSize(it)) continue;  // Workshop cards and Select pills draw at their own height.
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
    p.GradRing(row, kSetRadius, hov);
    float tx = Set_DrawLinkIcon(p, w, it, row);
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
    p.GradRing(row, kSetRadius, card);
    float tx = Set_DrawLinkIcon(p, w, it, row);
    float th = std::ceil(Set_TextH(w.fLabel.get(), it.text, row.right - 180 - tx));
    p.Text(w.fLabel.get(), it.text, {tx, row.top + 14, row.right - 180, row.top + 15 + th}, mocha::text);
    p.Text(w.fHint.get(), it.sub, {tx, row.top + 14 + std::max(24.0f, th + 2), row.right - 180, row.bottom - 6}, mocha::subtext0);
    D2D1_RECT_F b = Set_SupportButton(w, it);
    float hov = Set_GlowOf(w, 3500 + idx);
    p.GradFill(b, Set_Rad(b), 0.9f);  // The fill holds; hover lights the edge.
    p.Edge(b, Set_Rad(b), mocha::text, 0.9f * hov);
    p.Text(w.fButton.get(), L"Open Ko-fi", b, mocha::crust);
}

static void Set_DrawAbout(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    D2D1_RECT_F row = Set_RowRect(w, it);
    float hov = Set_GlowOf(w, 3800 + idx);
    Set_DrawCard(p, row, hov);
    p.GradFill(row, 10, 0.13f * hov);
    p.GradRing(row, 10, hov, 1.5f);
    D2D1_RECT_F mark{row.left + 20, row.top + 20, row.left + 92, row.top + 92};
    {  // The glyph alone in the gradient, no plate (owner, 2026-11-24).
        D2D1_MATRIX_3X2_F old;
        p.rt->GetTransform(&old);
        const D2D1_POINT_2F mc{(mark.left + mark.right) / 2, (mark.top + mark.bottom) / 2};
        p.rt->SetTransform(D2D1::Matrix3x2F::Scale(1.75f, 1.75f, mc) * old);
        const WCHAR glyph = 0xEA86;
        auto br = p.G({mc.x - 19, mc.y - 19, mc.x + 19, mc.y + 19});
        if (br) p.rt->DrawText(&glyph, 1, w.fIconL.get(), mark, br.get());
        p.rt->SetTransform(old);
    }
    float x = mark.right + 20;
    p.Text(w.fBig.get(), L"Seamless Workshop", {x, row.top + 18, row.right - 16, row.top + 46}, mocha::text);
#ifdef WH_MOD_VERSION
    std::wstring ver = std::wstring(L"Version ") + WH_MOD_VERSION + L"  \u00B7  Open source  \u00B7  Runs on Windhawk";
#else
    std::wstring ver = L"MIT license  \u00B7  A Windhawk mod";
#endif
    p.Text(w.fHint.get(), ver, {x, row.top + 48, row.right - 16, row.top + 68}, mocha::subtext0);
    p.Text(w.fHint.get(), L"One place to install, update, turn on and off and set up Windhawk mods.",
           {x, row.top + 72, row.right - 16, row.top + 110}, mocha::subtext1);
    p.Text(w.fHint.get(), L"Made by DavidHiFi. Windhawk itself is made by Ramen Software.",
           {x, row.top + 112, row.right - 16, row.bottom - 8}, mocha::overlay2);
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
    p.Text(w.fRailName.get(), L"Workshop", {d.left + 90, d.top + 32, d.left + w.railW - 10, d.top + 56}, mocha::text, textA);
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
    const WCHAR mark = 0xEA86;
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
    w.colW = g_hubColW;  // Set_Reflow clears it; Set_FitBoxes caps boxes at half a column.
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
        cp.Text(w.fIntro.get(), Hub_PageIntro(w), {w.contentX, 76, w.contentX + g_hubIntroW, 76 + std::max(40.0f, g_hubIntroH + 4)},
                mocha::subtext0);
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
           h.kind == SetHit::Scroll || h.kind == SetHit::RailToggle || h.kind == SetHit::Open || h.kind == SetHit::Card ||
           h.kind == SetHit::Nav;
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
    const SetItem* it = Set_ItemOfField(w, w.editing);
    if (!it) return;
    SetParts pt = Set_Parts(w.fields[w.editing], Set_RowRect(w, *it));
    float left = pt.box.left + (w.fields[w.editing].kind == SetField::Color ? 30 : 10), right = pt.box.right - 8;
    // The Hub search box draws its magnifier at left+10; the typing field starts where the text does.
    D2D1_RECT_F hubBox;
    if (Hub_BarBox(w.fields[w.editing], Set_RowRect(w, *it), hubBox)) { left = pt.box.left + 38; right = pt.box.right - 12; }
    float mid = (pt.box.top + pt.box.bottom) / 2 - w.scrollY + kSetCapH;
    float s = w.dpi / 96.0f;
    SetWindowPos(w.edit, HWND_TOP, (int)(left * s), (int)((mid - 10) * s), (int)((right - left) * s), (int)(20 * s),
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

static void Set_ResetToSuggested(SetWindow& w) {
    Set_CommitEdit(w, false);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    if (Set_AutoApplyOn(w)) {
        // Auto-apply saves at once, so Reset asks for a second press first. The auto-apply switch stays.
        ULONGLONG now = GetTickCount64();
        if (!w.resetArm || now - w.resetArm > kSetResetArmMs) {
            w.resetArm = now;
            Set_SetStatus(w, L"Press Reset again to put every setting back to its suggested value.");
            return;
        }
        w.resetArm = 0;
        for (auto& f : w.fields)
            if (Hub_Resettable(w, f) && !Set_KeyEnds(f.key, L"settingsAutoApply")) Set_PutValue(f, f.def);
        Set_SetStatus(w, L"Suggested values are back.");
        return;
    }
    for (auto& f : w.fields)
        if (Hub_Resettable(w, f)) Set_PutValue(f, f.def);
    Set_SetStatus(w, L"Suggested values are filled in. Press Save to keep them.");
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

static std::wstring Set_ChangedParams(SetWindow& w, int& changed);  // Workshop: defined after Set_Save.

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
        case VK_RETURN: {
            // Footer buttons answer only after Tab reached them: focus -1 is both "nothing yet"
            // and Reset, so a first Enter used to reset every setting.
            bool wasKbd = w.kbd;
            w.kbd = true;
            if (w.focus >= 0 && vk == VK_RETURN && w.fields[w.focus].hub == 1) PostMessageW(w.hwnd, WM_HUB_OPEN, (WPARAM)w.focus, 0);
            else if (w.focus >= 0) Set_ActivateField(w, w.focus, nullptr);
            else if (wasKbd && w.focus <= -1 && w.focus >= -3) Set_FooterAction(w, -1 - w.focus);
            return true;
        }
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
            RECT r{0, 0, MulDiv(760, w->dpi, 96), MulDiv(520, w->dpi, 96)};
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
                // Ending the close animation destroys the window and frees w (WM_NCDESTROY resets g_setWin).
                if (g_setWin && g_setWin.get() == w && !w->destroyed && Set_Tick(*w)) Set_Invalidate(*w);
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
    HWND hwnd = CreateWindowExW(0, kSettingsClass, L"Seamless Workshop", style,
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
static bool g_cardsGrid = true;  // Saved as Set.modsView: 1 grid, 0 list.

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

// ---- windhawk-cli ---------------------------------------------------------------

static std::wstring Hub_CliPath() {
    WCHAR buf[MAX_PATH];
    if (ExpandEnvironmentStringsW(L"%ProgramFiles%\\Windhawk\\windhawk-cli.exe", buf, MAX_PATH) &&
        GetFileAttributesW(buf) != INVALID_FILE_ATTRIBUTES)
        return buf;
    GetModuleFileNameW(nullptr, buf, MAX_PATH);
    std::wstring dir = buf;
    dir.resize(dir.find_last_of(L'\\') + 1);
    return dir + L"windhawk-cli.exe";
}

static std::wstring Hub_Sha256(const std::wstring& path);

static bool Hub_FileThere(const std::wstring& path) {
    const DWORD a = GetFileAttributesW(path.c_str());
    return a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY);
}

// Optional developer tools, each a full path in HKCU\Software\SeamlessWorkshop (Tool.glassScript,
// Tool.loadGate, Tool.engineGuide). Without them the Workshop uses windhawk-cli directly.
static std::wstring Hub_Tool(PCWSTR name) { return Hub_RegText(name); }

// A real python.exe: the usual per-user install, else the first one on PATH that is not the
// Microsoft Store stub.
static std::wstring Hub_Python() {
    static std::wstring found = [] {
        WCHAR buf[MAX_PATH];
        if (ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Programs\\Python\\Python313\\python.exe", buf, MAX_PATH) &&
            Hub_FileThere(buf))
            return std::wstring(buf);
        WCHAR path[32768];
        const DWORD n = GetEnvironmentVariableW(L"PATH", path, 32768);
        std::wstring all(path, n < 32768 ? n : 0);
        for (size_t at = 0; at <= all.size();) {
            size_t end = all.find(L';', at);
            if (end == std::wstring::npos) end = all.size();
            std::wstring dir = all.substr(at, end - at);
            at = end + 1;
            std::wstring low = dir;
            if (!low.empty()) CharLowerBuffW(low.data(), (DWORD)low.size());
            if (dir.empty() || low.find(L"\\windowsapps") != std::wstring::npos) continue;
            if (dir.back() != L'\\') dir += L'\\';
            if (Hub_FileThere(dir + L"python.exe")) return dir + L"python.exe";
        }
        return std::wstring();
    }();
    return found;
}

static std::wstring Hub_SelfDir() {
    WCHAR self[MAX_PATH];
    GetModuleFileNameW(nullptr, self, MAX_PATH);
    std::wstring dir = self;
    dir.resize(dir.find_last_of(L"\\/") + 1);
    return dir;
}

// The load-gated helper runs only where python, the helper and the tower's load gate all exist.
static bool Hub_HelperReady() {
    return !Hub_Python().empty() && Hub_FileThere(Hub_SelfDir() + L"guarded-compile.py") && Hub_FileThere(Hub_Tool(L"Tool.loadGate"));
}
static bool Hub_GlassReady() { return !Hub_Python().empty() && Hub_FileThere(Hub_Tool(L"Tool.glassScript")); }

// Commands that download, compile or move whole archives get five minutes, not fifteen seconds.
static bool Hub_LongCli(const std::wstring& args) {
    for (PCWSTR p : {L"mod install", L"mod update", L"mod compile", L"data import", L"data export", L"@"})
        if (args.find(p) == 0) return true;
    return false;
}

// Runs windhawk-cli hidden with stdout captured. Gives up (and ends it) after 15 seconds.
static bool Hub_RunCli(const std::wstring& args, std::string& out) {
    SECURITY_ATTRIBUTES sa{sizeof(sa), nullptr, TRUE};
    HANDLE rd = nullptr, wr = nullptr;
    if (!CreatePipe(&rd, &wr, &sa, 0)) return false;
    SetHandleInformation(rd, HANDLE_FLAG_INHERIT, 0);
    HANDLE nul = CreateFileW(L"NUL", GENERIC_READ | GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, &sa,
                             OPEN_EXISTING, 0, nullptr);
    STARTUPINFOW si{sizeof(si)};
    si.dwFlags = STARTF_USESTDHANDLES | STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_HIDE;
    si.hStdInput = nul;
    si.hStdOutput = wr;
    si.hStdError = nul;
    std::wstring cli = Hub_CliPath();
    std::wstring cmd = Set_QuoteArg(cli) + L" " + args;
    // "@compile <id>" and "@install <sha256> <file>" go through the load-gated helper beside the exe
    // when this PC has it; elsewhere they run straight through windhawk-cli (the fingerprint is
    // still checked first). "@glass" runs the workspace glass check, which only reads source.
    // "@selfinstall <sha256> <file>" is the Workshop updating itself: always straight through
    // windhawk-cli, fingerprint checked, and it stays turned on.
    const bool heavy = args.find(L"@compile ") == 0 || args.find(L"@install ") == 0 || Hub_LongCli(args);
    const bool glass = args == L"@glass";
    const bool self = args.find(L"@selfinstall ") == 0;
    if (!args.empty() && args[0] == L'@' && !glass && (self || !Hub_HelperReady())) {
        std::wstring rest = args.substr(args.find(L' ') + 1);
        if (rest.size() > 7 && rest.compare(rest.size() - 7, 7, L" --json") == 0) rest.resize(rest.size() - 7);
        if (args.find(L"@compile ") == 0) {
            cmd = Set_QuoteArg(cli) + L" mod compile " + rest + L" --json";
        } else {
            const size_t sp = rest.find(L' ');
            std::wstring sha = rest.substr(0, sp), file = sp == std::wstring::npos ? L"" : rest.substr(sp + 1);
            if (file.size() >= 2 && file.front() == L'"' && file.back() == L'"') file = file.substr(1, file.size() - 2);
            if (file.empty() || Hub_Sha256(file) != sha) {
                out = "{\"success\":false,\"error\":{\"message\":\"The file changed after it was checked. Nothing was installed.\"}}";
                CloseHandle(rd); CloseHandle(wr);
                if (nul != INVALID_HANDLE_VALUE) CloseHandle(nul);
                return false;
            }
            cmd = Set_QuoteArg(cli) + L" mod install --file " + Set_QuoteArg(file) + (self ? L" --json" : L" --disabled --json");
        }
    } else if (heavy && !args.empty() && args[0] == L'@' || glass) {
        if (glass && !Hub_GlassReady()) {
            CloseHandle(rd); CloseHandle(wr);
            if (nul != INVALID_HANDLE_VALUE) CloseHandle(nul);
            return false;
        }
        cli = Hub_Python();
        WCHAR self[MAX_PATH]; GetModuleFileNameW(nullptr, self, MAX_PATH);
        std::wstring helper = self; helper.resize(helper.find_last_of(L"\\/") + 1); helper += L"guarded-compile.py";
        if (glass) helper = Hub_Tool(L"Tool.glassScript");
        cmd = Set_QuoteArg(cli) + L" " + Set_QuoteArg(helper) + L" " + (glass ? L"check" : args.substr(1));
    }
    PROCESS_INFORMATION pi{};
    BOOL started = CreateProcessW(cli.c_str(), cmd.data(), nullptr, nullptr, TRUE, CREATE_NO_WINDOW, nullptr, nullptr,
                                  &si, &pi);
    CloseHandle(wr);
    if (nul != INVALID_HANDLE_VALUE) CloseHandle(nul);
    if (!started) {
        CloseHandle(rd);
        return false;
    }
    const ULONGLONG deadline = GetTickCount64() + (heavy ? 300000 : glass ? 60000 : 15000);
    bool done = false, ok = true;
    char buf[16384];
    for (;;) {
        if (GetTickCount64() > deadline || out.size() > (32u << 20)) {
            TerminateProcess(pi.hProcess, 1); ok = false; break;
        }
        DWORD avail = 0;
        if (PeekNamedPipe(rd, nullptr, 0, nullptr, &avail, nullptr) && avail) {
            DWORD got = 0;
            if (ReadFile(rd, buf, std::min<DWORD>(avail, sizeof(buf)), &got, nullptr) && got) out.append(buf, got);
            continue;
        }
        if (done) break;
        if (WaitForSingleObject(pi.hProcess, 10) == WAIT_OBJECT_0) {
            done = true;  // One more pass drains what is left in the pipe.
            continue;
        }
        if (GetTickCount64() > deadline) {
            TerminateProcess(pi.hProcess, 1);
            ok = false;
            break;
        }
    }
    DWORD exitCode = 1;
    GetExitCodeProcess(pi.hProcess, &exitCode);
    ok = ok && exitCode == 0;
    CloseHandle(rd);
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
    return ok;
}

// One CLI command with --json. On success data holds the reply's "data"; else err says why.
static bool Hub_Cli(const std::wstring& args, Js& data, std::wstring& err) {
    std::string out;
    const bool ran = Hub_RunCli(args + L" --json", out);
    Js root;
    const bool parsed = Js_Parse(Hub_Wide(out), root) && root.t == Js::Obj;
    if (!parsed) {
        err = ran ? L"Windhawk's command line gave an answer this app cannot read." : L"Windhawk's command line did not answer.";
        return false;
    }
    // A failing command still prints its JSON reply, so its own message is used when there is one.
    const Js* ok = root.get(L"success");
    if (!ran || !ok || ok->t != Js::Bool || !ok->b) {
        const Js* e = root.get(L"error");
        err = Js_Text(e ? e->get(L"message") : nullptr);
        if (err.empty()) err = L"Windhawk refused the change.";
        return false;
    }
    if (const Js* d = root.get(L"data")) data = *d;
    return true;
}

// ---- Model ----------------------------------------------------------------------

static PCWSTR Hub_In(const std::wstring& s) {
    static std::set<std::wstring> pool;  // Set nodes never move, so the pointers stay good.
    return pool.insert(s).first->c_str();
}

static std::wstring Hub_Lower(std::wstring s) {
    if (!s.empty()) CharLowerBuffW(s.data(), (DWORD)s.size());
    return s;
}

struct HubMod {
    std::wstring id, name, version, author, desc, lower;
    bool enabled = false, update = false;
    // Its Windhawk config, which mod list carries with each mod.
    std::vector<std::wstring> include, exclude, incCustom, excCustom;
    bool logging = false, debugLog = false, customOnly = false, critical = false;
    std::wstring updatesOff, userScope, nuked;
    int src = 0, area = 0;  // Section on the Mods page: where it comes from, what it changes.
};

// Where a mod comes from. DavidHiFi first in the author line marks his mods, local or library.
constexpr PCWSTR kHubSrcName[] = {L"From DavidHiFi", L"From the Windhawk library", L"Your own local mods"};

static bool Hub_InFeed(const std::wstring& id);
static int Hub_ModSource(const HubMod& m) {
    std::wstring a = Hub_Lower(m.author);
    if (a.rfind(L"davidhifi", 0) == 0) return 0;
    if (Hub_InFeed(m.id)) return 0;  // One of his feed's own mods.
    return m.id.rfind(L"local@", 0) == 0 ? 2 : 1;
}

// What a mod changes, from the programs it loads into, then words in its name:
// 0 window look, 1 taskbar, Start and tray, 2 every app, 3 File Explorer and desktop,
// 4 tools that run on their own, 5 single apps, 6 set by hand. Hub_ModCat turns it into a group.

static int Hub_ModArea(const HubMod& m) {
    const std::wstring name = Hub_Lower(m.name);
    auto named = [&](std::initializer_list<PCWSTR> words) {
        for (PCWSTR w : words) if (name.find(w) != std::wstring::npos) return true;
        return false;
    };
    bool dwm = false, shell = false, all = false, explorer = false, tool = true;
    for (auto& raw : m.include) {
        const std::wstring p = Hub_Lower(raw);
        if (p == L"dwm.exe") dwm = true;
        else if (p == L"startmenuexperiencehost.exe" || p == L"searchhost.exe" || p == L"searchapp.exe" ||
                 p == L"shellexperiencehost.exe" || p == L"shellhost.exe") shell = true;
        else if (p == L"*") all = true;
        else if (p == L"explorer.exe") explorer = true;
        if (p.rfind(L"windhawk", 0) != 0) tool = false;
    }
    if (dwm || named({L"title bar", L"border", L"corner", L"shadow", L"wobbl"})) return 0;
    if (shell || named({L"taskbar", L"tray", L"start menu", L"start button", L"launchpad"})) return 1;
    if (all) return 2;
    if (explorer) return 3;
    if (m.include.empty()) return 6;
    return tool ? 4 : 5;
}

static void Hub_ReadConfig(HubMod& h, const Js& c) {
    auto list = [&](PCWSTR k) {
        std::vector<std::wstring> v;
        if (const Js* a = c.get(k); a && a->t == Js::Arr)
            for (const Js& e : a->a) v.push_back(Js_Text(&e));
        return v;
    };
    auto flag = [&](PCWSTR k) {
        const Js* b = c.get(k);
        return b && b->t == Js::Bool && b->b;
    };
    h.include = list(L"include");
    h.exclude = list(L"exclude");
    h.incCustom = list(L"includeCustom");
    h.excCustom = list(L"excludeCustom");
    h.logging = flag(L"loggingEnabled");
    h.debugLog = flag(L"debugLoggingEnabled");
    h.customOnly = flag(L"includeExcludeCustomOnly");
    h.critical = flag(L"patternsMatchCriticalSystemProcesses");
    h.updatesOff = Js_Text(c.get(L"updatesDisabledForVersion"));
    h.userScope = Js_Text(c.get(L"userScope"));
    h.nuked = Js_Text(c.get(L"nuked"));
}

static std::wstring Hub_JoinList(const std::vector<std::wstring>& v) {
    std::wstring s;
    for (auto& e : v) s += (s.empty() ? L"" : L"; ") + e;
    return s;
}

// "a; b" or one per line back into a list. Commas stay, since paths can hold them.
static std::vector<std::wstring> Hub_SplitList(std::wstring text) {
    std::vector<std::wstring> out;
    std::replace(text.begin(), text.end(), L';', L'\n');
    std::replace(text.begin(), text.end(), L'|', L'\n');
    size_t start = 0;
    while (start <= text.size()) {
        size_t end = text.find(L'\n', start);
        if (end == std::wstring::npos) end = text.size();
        std::wstring e = text.substr(start, end - start);
        start = end + 1;
        while (!e.empty() && (e.front() == L' ' || e.front() == L'\t' || e.front() == L'\r')) e.erase(0, 1);
        while (!e.empty() && (e.back() == L' ' || e.back() == L'\t' || e.back() == L'\r')) e.pop_back();
        if (!e.empty() && std::find(out.begin(), out.end(), e) == out.end()) out.push_back(e);
    }
    return out;
}

struct HubVal {
    bool str = false;
    std::wstring text;
};

constexpr size_t kHubMaxFields = 1200;  // Hover ids are 1000 + field; links start at 3000.

static struct {
    std::vector<HubMod> mods;
    std::wstring error;
    int searchField = -1, showField = -1, groupField = -1;
    std::wstring show = L"all";  // List filter: all, on, off, update, mine, library, local.
    int groupBy = -1;            // 0 where it's from, 1 what it changes, 2 on or off; -1 not read yet.
    bool stale = false;          // Windhawk changed while the list could not refresh.
    std::wstring sig;            // The list as last read, to tell a real change from an echo.
    int detail = -1;  // Open mod (index into mods), or -1 for the list.
    std::wstring detailId, detailError;
    size_t detailStart = 0;
    bool detailTrunc = false;
    std::map<std::wstring, HubVal> base;  // The open mod's stored settings, flat keys.
    std::wstring filter;
    ULONGLONG removeArmed = 0;
    float listScroll = 0;
    int grpSeq = 0;
    UINT taskbarCreated = 0;
    bool quitting = false, trayOn = false, noTray = false, shownOnce = false;
} g_hub;

static bool Hub_DetailDirty(const SetWindow& w, bool settingsOnly = false) {
    if (g_hub.detail < 0) return false;
    for (size_t i = g_hub.detailStart; i < w.fields.size(); i++)
        if ((!settingsOnly || w.fields[i].hub == 3) && Set_FieldValue(w.fields[i]) != w.fields[i].value) return true;
    return false;
}

static void Hub_ResetView(SetWindow& w) {
    w.focus = -1;
    w.hover = SetHit();
    w.knob.clear();
    w.glow.clear();
}

// Reads the installed mods from Windhawk. Fills err and returns false when the list could not be read.
static void Hub_ParseMods(const Js& data, std::vector<HubMod>& out) {
    out.clear();
    if (const Js* mods = data.get(L"mods"); mods && mods->t == Js::Arr) {
        for (const Js& m : mods->a) {
            HubMod h;
            h.id = Js_Text(m.get(L"id"));
            if (h.id.empty()) continue;
            h.name = Js_Text(m.get(L"name"));
            if (h.name.empty()) h.name = h.id;
            h.version = Js_Text(m.get(L"version"));
            h.author = Js_Text(m.get(L"author"));
            h.desc = Js_Text(m.get(L"description"));
            const Js* en = m.get(L"enabled");
            h.enabled = en && en->t == Js::Bool && en->b;
            const Js* up = m.get(L"updateAvailable");
            h.update = up && up->t == Js::Bool && up->b;
            if (const Js* c = m.get(L"config"); c && c->t == Js::Obj) Hub_ReadConfig(h, *c);
            h.lower = Hub_Lower(h.name + L"\n" + h.id + L"\n" + h.author + L"\n" + h.desc);
            h.src = Hub_ModSource(h);
            h.area = Hub_ModArea(h);
            out.push_back(std::move(h));
        }
    }
}

static bool Hub_ReadMods(std::vector<HubMod>& out, std::wstring& err) {
    // On failure the caller's list stays as it was; Hub_ParseMods clears it on success.
    Js data;
    if (!Hub_Cli(L"mod list", data, err)) return false;
    Hub_ParseMods(data, out);
    return true;
}

// What the list shows, in one string: a change in Windhawk changes it, a settings-only save does not.
static std::wstring Hub_ModSig(const std::vector<HubMod>& mods) {
    std::vector<std::wstring> rows;
    for (auto& m : mods) rows.push_back(m.id + L"|" + m.version + L"|" + (m.enabled ? L"1" : L"0") + (m.update ? L"u" : L""));
    std::sort(rows.begin(), rows.end());
    std::wstring s;
    for (auto& r : rows) s += r + L"\n";
    return s;
}

// DavidHiFi's feed sorts his mods into a few groups, listed in the order they show. Until the
// feed is read, the groups it carries today. A missing or unknown group shows under "Other".
static const std::vector<std::wstring> kHubDefaultCats = {L"Taskbar", L"Explorer", L"Icons", L"Windows", L"Look", L"Apps",
                                                          L"Input",   L"Wallpaper", L"Tools", L"Gaming",  L"Programs"};
static std::vector<std::wstring> g_feedCats;
static std::map<std::wstring, std::wstring> g_feedCatOf;  // Mod id to its group in the feed.

static const std::vector<std::wstring>& Hub_CatList() { return g_feedCats.empty() ? kHubDefaultCats : g_feedCats; }

static size_t Hub_CatIndex(const std::wstring& cat) {
    const auto& list = Hub_CatList();
    for (size_t i = 0; i < list.size(); i++)
        if (!cat.empty() && _wcsicmp(list[i].c_str(), cat.c_str()) == 0) return i;
    return list.size();
}

static std::wstring Hub_CatName(size_t i) {
    const auto& list = Hub_CatList();
    return i < list.size() ? list[i] : L"Other";
}

// A mod's group: the feed's word for his mods, a guess from what it loads into for the rest.
static int Hub_ModCat(const HubMod& m) {
    if (auto c = g_feedCatOf.find(m.id); c != g_feedCatOf.end()) return (int)Hub_CatIndex(c->second);
    static const PCWSTR kAreaCat[] = {L"Windows", L"Taskbar", L"Look", L"Explorer", L"Tools", L"Apps", L""};
    return (int)Hub_CatIndex(kAreaCat[std::clamp(m.area, 0, 6)]);
}

static int Hub_GroupKey(const HubMod& m) {
    if (g_hub.groupBy == 1) return Hub_ModCat(m);
    if (g_hub.groupBy == 2) return m.enabled ? 0 : 1;
    return m.src;
}

static std::wstring Hub_HeadText(int key, const std::pair<int, int>& c) {
    if (g_hub.groupBy == 2) return (key == 0 ? L"Turned on (" : L"Turned off (") + std::to_wstring(c.first) + L")";
    return (g_hub.groupBy == 1 ? Hub_CatName(key) : std::wstring(kHubSrcName[key])) + L" (" +
           std::to_wstring(c.first) + L", " + std::to_wstring(c.second) + L" on)";
}

// A mod switch flipped here but not yet in Windhawk.
static bool Hub_SwitchPending(const SetWindow& w) {
    for (const auto& f : w.fields)
        if ((f.hub == 1 || f.hub == 4 || f.hub == 9 || f.hub == 10) && Set_FieldValue(f) != f.value) return true;
    return false;
}

// Sorts the mods into their sections and lays out one switch row per mod.
static void Hub_PlaceMods(SetWindow& w) {
    std::map<std::wstring, std::pair<std::wstring, std::wstring>> pending;
    for (const auto& f : w.fields)
        if (f.hub == 1 && Set_FieldValue(f) != f.value)
            pending[f.key] = {f.value, Set_FieldValue(f)};
    size_t end = 0;
    while (end < w.fields.size() && w.fields[end].hub != 1) end++;
    w.fields.resize(end);
    std::stable_sort(g_hub.mods.begin(), g_hub.mods.end(), [](const HubMod& a, const HubMod& b) {
        const int ga = Hub_GroupKey(a), gb = Hub_GroupKey(b);
        if (ga != gb) return ga < gb;
        if (a.enabled != b.enabled) return a.enabled;
        return CompareStringEx(LOCALE_NAME_USER_DEFAULT, LINGUISTIC_IGNORECASE, a.name.c_str(), -1, b.name.c_str(), -1,
                               nullptr, nullptr, 0) == CSTR_LESS_THAN;
    });
    std::map<int, std::pair<int, int>> count;  // Section: mods, of them turned on.
    for (auto& m : g_hub.mods) {
        auto& c = count[Hub_GroupKey(m)];
        c.first++;
        c.second += m.enabled;
    }
    for (size_t i = 0; i < g_hub.mods.size(); i++) {
        const HubMod& m = g_hub.mods[i];
        const int key = Hub_GroupKey(m);
        const std::wstring head = Hub_HeadText(key, count[key]);
        SetField f{};
        f.kind = SetField::Check;
        f.key = Hub_In(m.id);
        f.label = Hub_In(m.name);
        f.desc = m.desc.empty() ? nullptr : Hub_In(m.desc);
        f.def = L"1";
        f.group = Hub_In(head);
        f.hub = 1;
        f.mod = (int)i;
        f.value = f.cur = m.enabled ? L"1" : L"0";
        if (auto p = pending.find(m.id); p != pending.end()) {
            f.value = p->second.first;
            f.cur = p->second.second;
        }
        w.fields.push_back(f);
    }
}

// Group by changed: sort again without asking Windhawk.
static void Hub_Regroup(SetWindow& w) {
    if (g_hub.detail >= 0 || g_hub.groupField < 0 || g_hub.groupField >= (int)w.fields.size()) return;
    const int by = _wtoi(Set_FieldValue(w.fields[g_hub.groupField]).c_str());
    if (by == g_hub.groupBy) return;
    g_hub.groupBy = by;
    Hub_RegSet(L"Set.modsGroup", by);
    Hub_PlaceMods(w);
    Hub_ResetView(w);
    Set_BuildAndClamp(w);
}

// Test copies only (--new --fill key=value): text boxes of a background window cannot take focus.
static std::vector<std::pair<std::wstring, std::wstring>> g_fill;

static void Hub_LoadList(SetWindow& w, std::vector<HubMod>* fresh = nullptr) {
    Set_CommitEdit(w, false);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    std::wstring search;
    if (g_hub.searchField >= 0 && g_hub.searchField < (int)w.fields.size()) search = w.fields[g_hub.searchField].cur;
    else
        for (auto& [k, v] : g_fill)
            if (k == L"hub.search") search = v;
    if (g_hub.showField >= 0 && g_hub.showField < (int)w.fields.size()) g_hub.show = Set_FieldValue(w.fields[g_hub.showField]);
    if (g_hub.groupField >= 0 && g_hub.groupField < (int)w.fields.size())
        g_hub.groupBy = _wtoi(Set_FieldValue(w.fields[g_hub.groupField]).c_str());
    if (g_hub.groupBy < 0 || g_hub.groupBy > 2) g_hub.groupBy = std::clamp(Hub_RegGet(L"Set.modsGroup", 1), 0, 2);
    size_t app = 0;
    while (app < w.fields.size() && w.fields[app].hub != 1 && w.fields[app].hub != 2) app++;
    w.fields.resize(app);
    g_hub.detail = -1;
    g_hub.detailId.clear();
    g_hub.removeArmed = 0;
    g_hub.error.clear();
    g_hub.stale = false;
    std::wstring err;
    if (fresh) g_hub.mods = std::move(*fresh);
    else if (!Hub_ReadMods(g_hub.mods, err)) g_hub.error = L"Could not read the mod list from Windhawk. " + err;
    g_hub.sig = Hub_ModSig(g_hub.mods);
    Hub_TiFields(w);
    Hub_ApFields(w);

    SetField s{};
    s.kind = SetField::Text;
    s.key = L"hub.search";
    s.label = L"Find a mod";
    s.desc = L"Type part of a name, an author or a word from the description.";
    s.group = L"Search";
    s.hub = 2;
    s.cur = search;
    g_hub.searchField = (int)w.fields.size();
    w.fields.push_back(s);
    SetField show{};
    show.kind = SetField::Choice;
    show.key = L"hub.show";
    show.label = L"Show";
    show.desc = L"Narrow the list to mods that are on, off, have an update, or come from one place.";
    show.group = L"Search";
    show.hub = 2;
    show.vtype = 1;
    show.def = L"all";
    show.options = {{L"all", L"All mods"},          {L"on", L"Turned on"},
                    {L"off", L"Turned off"},        {L"update", L"Has an update"},
                    {L"mine", L"From DavidHiFi"},   {L"library", L"From the Windhawk library"},
                    {L"local", L"Your own local mods"}};
    Set_PutValue(show, g_hub.show);
    show.value = show.cur;
    g_hub.showField = (int)w.fields.size();
    w.fields.push_back(show);
    SetField group{};
    group.kind = SetField::Choice;
    group.key = L"hub.group";
    group.label = L"Sort by";
    group.desc = L"Split the list by what each mod changes (taskbar, Explorer, windows and menus, tools, fixes), by where it comes from, or by on and off.";
    group.group = L"Search";
    group.hub = 2;
    group.def = L"1";
    group.options = {{L"0", L"Where it comes from"}, {L"1", L"What it changes"}, {L"2", L"On or off"}};
    Set_PutValue(group, std::to_wstring(g_hub.groupBy));
    group.value = group.cur;
    g_hub.groupField = (int)w.fields.size();
    w.fields.push_back(group);
    g_cardsGrid = Hub_RegGet(L"Set.modsView", 1) != 0;
    SetField view{};
    view.kind = SetField::Check;
    view.key = L"hub.view";
    view.label = L"View";
    view.group = L"Search";
    view.hub = 2;
    view.def = L"1";
    view.cur = view.value = g_cardsGrid ? L"1" : L"0";
    w.fields.push_back(view);
    Hub_SlField(w);
    Hub_PlaceMods(w);
    Hub_ResetView(w);
    Set_BuildAndClamp(w);
}

static void Hub_LoadBase(const std::wstring& id) {
    g_hub.base.clear();
    // Stored settings; a mod installed from the command line may have none yet, so fall back
    // to its defaults. A save then writes a complete set either way.
    for (PCWSTR cmd : {L"mod settings get ", L"mod settings defaults "}) {
        Js d;
        std::wstring err;
        if (!Hub_Cli(cmd + Set_QuoteArg(id), d, err)) continue;
        if (const Js* s = d.get(L"settings"); s && s->t == Js::Obj)
            for (size_t i = 0; i < s->keys.size(); i++)
                g_hub.base[s->keys[i]] = {s->a[i].t == Js::Str, Js_Text(&s->a[i])};
        if (!g_hub.base.empty()) break;
    }
}

static int Hub_StoredCount(const std::wstring& full) {
    const std::wstring pre = full + L"[";
    int n = 0;
    for (auto it = g_hub.base.lower_bound(pre); it != g_hub.base.end() && it->first.compare(0, pre.size(), pre) == 0;
         ++it)
        n = std::max(n, _wtoi(it->first.c_str() + pre.size()) + 1);
    return n;
}

static bool Hub_IsHex(const std::wstring& s) {
    UINT32 rgb;
    return Set_ParseHex(s, rgb);
}

static bool Hub_IsInt(const std::wstring& s, long long lo, long long hi) {
    if (s.empty()) return false;
    wchar_t* end = nullptr;
    long long v = wcstoll(s.c_str(), &end, 10);
    return end && *end == 0 && v >= lo && v <= hi;
}

static void Hub_AddField(SetWindow& w, SetField& f, const std::wstring& stored) {
    Set_PutValue(f, stored);
    f.value = Set_FieldValue(f);
    w.fields.push_back(f);
}

// One mod's settings schema (mod show's initialSettings) as rows.
static void Hub_AddSchema(SetWindow& w, const Js& items, const std::wstring& prefix, PCWSTR group, int grp, int depth) {
    if (items.t != Js::Arr || depth > 6) return;
    for (const Js& it : items.a) {
        if (w.fields.size() - g_hub.detailStart >= kHubMaxFields) {
            g_hub.detailTrunc = true;
            return;
        }
        if (it.t != Js::Obj) continue;
        const std::wstring key = Js_Text(it.get(L"key"));
        const Js* v = it.get(L"value");
        if (key.empty() || !v) continue;
        const std::wstring full = prefix + key;
        std::wstring name = Js_Text(it.get(L"name"));
        if (name.empty()) name = key;
        const std::wstring desc = Js_Text(it.get(L"description"));
        auto stored = [&](const std::wstring& k, const std::wstring& def) {
            auto b = g_hub.base.find(k);
            return b != g_hub.base.end() ? b->second.text : def;
        };
        SetField f{};
        f.page = 0;
        f.hub = 3;
        f.grp = grp;
        f.group = group;
        f.desc = desc.empty() ? nullptr : Hub_In(desc);

        if (v->t == Js::Arr) {
            bool objects = !v->a.empty();
            for (const Js& e : v->a)
                if (e.t != Js::Obj || !e.get(L"key")) objects = false;
            if (objects) {  // A nested group of settings.
                Hub_AddSchema(w, *v, full + L".", Hub_In(name), grp, depth + 1);
                continue;
            }
            const int n = Hub_StoredCount(full);
            if (!v->a.empty() && v->a[0].t == Js::Arr) {  // A list of entries, each a group of settings.
                for (int i = 0; i < n; i++)
                    Hub_AddSchema(w, v->a[std::min<size_t>(i, v->a.size() - 1)],
                                  full + L"[" + std::to_wstring(i) + L"].", Hub_In(name + L" " + std::to_wstring(i + 1)),
                                  grp, depth + 1);
                Hub_AddSchema(w, v->a[0], full + L"[" + std::to_wstring(n) + L"].", Hub_In(name + L" (add new)"),
                              ++g_hub.grpSeq, depth + 1);
                continue;
            }
            // A plain list of values.
            const bool numbers = !v->a.empty() && v->a[0].t == Js::Num;
            f.arr = Hub_In(full);
            f.group = Hub_In(name);
            f.vtype = numbers ? 0 : 1;
            f.kind = SetField::Text;
            for (int i = 0; i <= n; i++) {
                if (i == n && numbers) break;
                SetField e = f;
                const std::wstring k = full + L"[" + std::to_wstring(i) + L"]";
                e.key = Hub_In(k);
                e.label = Hub_In(i == n ? name + L" (add new)" : name + L" " + std::to_wstring(i + 1));
                if (i == n) e.desc = L"Type a value here to add one more. An emptied entry is removed on save.";
                else if (i > 0) e.desc = nullptr;
                Hub_AddField(w, e, i == n ? std::wstring() : stored(k, L""));
            }
            continue;
        }

        std::wstring def = Js_Text(v);
        const std::wstring cur = stored(full, def);
        f.key = Hub_In(full);
        f.label = Hub_In(name);
        if (const Js* o = it.get(L"options")) {
            auto add = [&](const Js& obj) {
                for (size_t i = 0; i < obj.keys.size(); i++)
                    f.options.push_back({Hub_In(obj.keys[i]), Hub_In(Js_Text(&obj.a[i]))});
            };
            if (o->t == Js::Obj) add(*o);
            if (o->t == Js::Arr)
                for (const Js& e : o->a)
                    if (e.t == Js::Obj) add(e);
        }
        if (v->t == Js::Bool) {
            f.kind = SetField::Check;
        } else if (!f.options.empty() && (v->t == Js::Str || v->t == Js::Num)) {
            f.kind = SetField::Choice;
            f.vtype = v->t == Js::Str ? 1 : 0;
        } else if (v->t == Js::Num) {
            f.vtype = 0;
            f.kind = SetField::Number;
            const Js *mn = it.get(L"min"), *mx = it.get(L"max");
            f.min = mn ? _wtoi(Js_Text(mn).c_str()) : -1000000000;
            f.max = mx ? _wtoi(Js_Text(mx).c_str()) : 1000000000;
            if (f.min > f.max || !Hub_IsInt(def, f.min, f.max) || !Hub_IsInt(cur, f.min, f.max)) f.kind = SetField::Text;
        } else if (v->t == Js::Str) {
            f.vtype = 1;
            f.kind = Hub_IsHex(def) && Hub_IsHex(cur) ? SetField::Color : SetField::Text;
        } else {
            continue;
        }
        f.def = Hub_In(def);
        Hub_AddField(w, f, cur);
    }
}

// Windhawk's per-mod "Advanced" controls: logging, where it runs, update hold, per-account settings.
static void Hub_AddAdvanced(SetWindow& w, int index) {
    const HubMod& m = g_hub.mods[index];
    auto mk = [&](SetField::Kind kind, PCWSTR key, PCWSTR label, PCWSTR desc, PCWSTR def) {
        SetField f{};
        f.kind = kind;
        f.key = key;
        f.label = label;
        f.desc = desc;
        f.def = def;
        f.group = L"Advanced";
        f.hub = 8;
        f.mod = index;
        f.vtype = 1;
        return f;
    };
    SetField log = mk(SetField::Choice, L"hub.logging", L"Logging",
                      L"Writes this mod's messages to Windhawk's log. Detailed adds its debug messages. Read them in "
                      L"stock Windhawk's log window.",
                      L"0");
    log.options = {{L"0", L"Off"}, {L"1", L"Mod messages"}, {L"2", L"Detailed"}};
    Hub_AddField(w, log, m.debugLog ? L"2" : m.logging ? L"1" : L"0");
    SetField inc = mk(SetField::Text, L"hub.include", L"Also run in",
                      L"Extra programs to load it into, beside its own list. Separate with semicolons, like "
                      L"notepad.exe; C:\\Tools\\*.exe",
                      L"");
    Hub_AddField(w, inc, Hub_JoinList(m.incCustom));
    SetField exc = mk(SetField::Text, L"hub.exclude", L"Never run in",
                      L"Programs it must skip, even when its own list names them. Separate with semicolons.", L"");
    Hub_AddField(w, exc, Hub_JoinList(m.excCustom));
    SetField only = mk(SetField::Check, L"hub.customOnly", L"Use only my lists",
                       L"Ignore the mod's own program list and use only the two lists above.", L"0");
    Hub_AddField(w, only, m.customOnly ? L"1" : L"0");
    SetField crit = mk(SetField::Check, L"hub.critical", L"Let my lists reach system programs",
                       L"Lets a pattern above match critical Windows processes. Leave off unless a mod's author says so.",
                       L"0");
    Hub_AddField(w, crit, m.critical ? L"1" : L"0");
    if (m.id.rfind(L"local@", 0) != 0 && !m.version.empty()) {
        SetField hold = mk(SetField::Check, L"hub.skipUpdate", Hub_In(L"Stay on version " + m.version),
                           L"Windhawk stops offering updates for this mod while this version is installed. Turn off "
                           L"to get updates again.",
                           L"0");
        Hub_AddField(w, hold, !m.updatesOff.empty() && m.updatesOff == m.version ? L"1" : L"0");
    }
    SetField own = mk(SetField::Check, L"hub.userScope", L"Own settings for this Windows account",
                      L"Gives your account its own copy of this mod's settings. Off goes back to the shared ones and "
                      L"keeps your copy for later.",
                      L"0");
    Hub_AddField(w, own, m.userScope == L"active" ? L"1" : L"0");
}

// The changed Advanced controls as windhawk-cli lines.
static void Hub_AdvancedJob(SetWindow& w, std::vector<std::wstring>& job) {
    if (g_hub.detail < 0) return;
    const std::wstring id = Set_QuoteArg(g_hub.detailId);
    auto set = [&](PCWSTR field, const std::vector<std::wstring>& values) {
        std::wstring line = L"mod config set " + id + L" " + field;
        for (auto& v : values) line += L" " + Set_QuoteArg(v);
        job.push_back(line);
    };
    auto tf = [](bool on) { return std::wstring(on ? L"true" : L"false"); };
    for (size_t i = g_hub.detailStart; i < w.fields.size(); i++) {
        const SetField& f = w.fields[i];
        if (f.hub != 8) continue;
        const std::wstring v = Set_FieldValue(f);
        if (v == f.value) continue;
        const std::wstring key = f.key;
        if (key == L"hub.logging") {
            set(L"loggingEnabled", {tf(v != L"0")});
            set(L"debugLoggingEnabled", {tf(v == L"2")});
        } else if (key == L"hub.include") set(L"includeCustom", Hub_SplitList(v));
        else if (key == L"hub.exclude") set(L"excludeCustom", Hub_SplitList(v));
        else if (key == L"hub.customOnly") set(L"includeExcludeCustomOnly", {tf(v == L"1")});
        else if (key == L"hub.critical") set(L"patternsMatchCriticalSystemProcesses", {tf(v == L"1")});
        else if (key == L"hub.skipUpdate")
            set(L"updatesDisabledForVersion", {v == L"1" ? g_hub.mods[g_hub.detail].version : L""});
        else if (key == L"hub.userScope")
            job.push_back(L"mod user-config " + std::wstring(v == L"1" ? L"enable " : L"disable ") + id + L" --yes");
    }
}

static void Hub_CloseDetail(SetWindow& w) {
    if (g_hub.detail < 0) return;
    Set_CommitEdit(w, false);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    w.fields.resize(g_hub.detailStart);
    g_hub.detail = -1;
    g_hub.detailId.clear();
    g_hub.detailError.clear();
    g_hub.removeArmed = 0;
    Hub_ResetView(w);
    w.status.clear();
    w.statusError = false;
    w.pageT = Set_Anim(w) ? 0.0f : 1.0f;
    Set_BuildPage(w);
    w.scrollY = w.scrollTarget = std::clamp(g_hub.listScroll, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    Set_BuildAndClamp(w);
}

static bool Hub_OpenDetail(SetWindow& w, const std::wstring& id) {
    int index = -1;
    for (size_t i = 0; i < g_hub.mods.size(); i++)
        if (g_hub.mods[i].id == id) index = (int)i;
    if (index < 0) return false;
    Set_CommitEdit(w, false);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    if (g_hub.detail < 0) g_hub.listScroll = w.scrollTarget;
    else w.fields.resize(g_hub.detailStart);
    w.page = 0;
    g_hub.detail = index;
    g_hub.detailId = id;
    g_hub.detailStart = w.fields.size();
    g_hub.detailError.clear();
    g_hub.detailTrunc = false;
    g_hub.removeArmed = 0;
    g_hub.base.clear();
    Js show;
    std::wstring err;
    if (!Hub_Cli(L"mod show " + Set_QuoteArg(id), show, err)) {
        g_hub.detailError = L"Windhawk could not read this mod's settings. " + err;
    } else {
        Hub_LoadBase(id);
        SetField on{};
        on.kind = SetField::Check;
        on.key = L"hub.enabled";
        on.label = L"Turned on";
        on.desc = L"Windhawk loads this mod while it is on. Off keeps it installed with its settings.";
        on.group = L"Mod";
        on.def = L"1";
        on.hub = 4;
        on.mod = index;
        on.value = on.cur = g_hub.mods[index].enabled ? L"1" : L"0";
        w.fields.push_back(on);
        if (const Js* items = show.get(L"initialSettings")) Hub_AddSchema(w, *items, L"", L"Options", 0, 0);
        Hub_AddAdvanced(w, index);
    }
    Hub_ResetView(w);
    w.status.clear();
    w.statusError = false;
    w.scrollY = w.scrollTarget = 0;
    w.pageT = Set_Anim(w) ? 0.0f : 1.0f;
    Set_BuildAndClamp(w);
    return true;
}

// ---- Engine hooks -----------------------------------------------------------------

static std::wstring Hub_PageTitle(SetWindow& w) {
    if (w.page == 0 && g_hub.detail >= 0) return g_hub.mods[g_hub.detail].name;
    return kSetPages[w.page].name;
}

static std::wstring Hub_PageIntro(SetWindow& w) {
    if (w.page == 0 && g_hub.detail >= 0) {
        const HubMod& m = g_hub.mods[g_hub.detail];
        std::wstring s = L"Version " + m.version;
        if (!m.author.empty()) s += L" by " + m.author;
        s += m.enabled ? L". Turned on." : L". Turned off.";
        if (!m.desc.empty()) s += L" " + m.desc;
        return s;
    }
    if (w.page == 0 && !g_hub.mods.empty()) {
        size_t on = 0;
        for (const auto& m : g_hub.mods) on += m.enabled;
        return std::to_wstring(g_hub.mods.size()) + L" mods installed in Windhawk, " + std::to_wstring(on) +
               L" turned on. Mods can affect Windows. Install and check one at a time; a faulty mod can break the desktop. Click a mod for its settings.";
    }
    return kSetPages[w.page].intro;
}

static std::wstring Hub_Banner(SetWindow& w) {
    if (w.page != 0) return std::wstring();
    if (g_hub.detail < 0) return g_hub.error;
    if (!g_hub.detailError.empty()) return g_hub.detailError;
    for (size_t i = g_hub.detailStart; i < w.fields.size(); i++)
        if (w.fields[i].hub == 3) return std::wstring();
    return L"This mod has no options of its own. Windhawk's controls for it are under Advanced.";
}

static void Hub_AddLink(SetWindow& w, float& y, const std::wstring& text, const std::wstring& sub, PCWSTR url) {
    SetItem it;
    it.type = SetItem::Link;
    it.y = y;
    // Grow with the description: in a narrow window it wraps, and a fixed 56 cut it mid-line.
    it.h = std::max(56.0f, 40 + Set_TextH(w.fHint.get(), sub, w.contentW - kSetRowPad - 50));
    it.text = text;
    it.sub = sub;
    it.url = url;
    y += it.h + kSetRowGap;
    w.items.push_back(it);
}

static void Hub_DetailExtras(SetWindow& w, float& y);   // features.inc
static void Hub_EvDetail(SetWindow& w, float& y, const std::wstring& modId);   // everything17.inc
static std::wstring Hub_AppSettingLine(const SetField& f);  // features.inc
static void Hub_WelcomeItems(SetWindow& w, float& y);       // features.inc
static bool Hub_EdOpen();                                    // features.inc

static void Hub_ItemsTop(SetWindow& w, float& y) {
    if (w.page == kPgTray) { Hub_TiTop(w, y); return; }
    if (w.page == kPgApps) { Hub_ApTop(w, y); return; }
    if (w.page == kPgExtras) { Hub_ExTop(w, y); return; }
    if (w.page != 0) return;
    if (g_hub.detail >= 0) {
        Hub_AddLink(w, y, L"Back to the list", L"All installed mods", L"hub:back");
        y += 6;
        return;
    }
    Hub_WelcomeItems(w, y);
    std::wstring text;
    if (g_hub.searchField >= 0 && g_hub.searchField < (int)w.fields.size()) {
        text = w.editing == g_hub.searchField && w.edit ? Set_WindowText(w.edit) : w.fields[g_hub.searchField].cur;
    }
    while (!text.empty() && text.back() == L' ') text.pop_back();
    while (!text.empty() && text.front() == L' ') text.erase(0, 1);
    g_hub.filter = Hub_Lower(text);
    // "Sort by" changed: sort again once this layout pass is over.
    if (g_hub.groupField >= 0 && g_hub.groupField < (int)w.fields.size() && w.hwnd &&
        _wtoi(w.fields[g_hub.groupField].cur.c_str()) != g_hub.groupBy)
        PostMessageW(w.hwnd, WM_HUB_REGROUP, 0, 0);
}

static bool Hub_Show(SetWindow& w, const SetField& f) {
    if (f.hub == 8) return w.page == 0 && g_hub.detail >= 0;
    if (f.page == kPgEditor && Hub_EdOpen()) return false;  // The open draft takes the page.
    if (f.hub == 9) return Hub_TiShow(w, f);
    if (f.hub == 0 || f.hub >= 5) return f.page == w.page;
    if (w.page != 0) return false;
    if (g_hub.detail >= 0) return f.hub == 3 || f.hub == 4;
    if (f.hub == 2) return true;
    if (f.hub == 1) {
        const HubMod& m = g_hub.mods[f.mod];
        std::wstring show = L"all";
        if (g_hub.showField >= 0 && g_hub.showField < (int)w.fields.size()) show = w.fields[g_hub.showField].cur;
        if ((show == L"on" && !m.enabled) || (show == L"off" && m.enabled) || (show == L"update" && !m.update) ||
            (show == L"mine" && m.src != 0) || (show == L"library" && m.src != 1) || (show == L"local" && m.src != 2))
            return false;
        return g_hub.filter.empty() || m.lower.find(g_hub.filter) != std::wstring::npos;
    }
    return false;
}

static void Hub_ItemsBottom(SetWindow& w, float& y) {
    if (w.page != 0) { Hub_FeatureItems(w, y); return; }
    Hub_SlItems(w);
    auto banner = [&](const std::wstring& text) {
        SetItem it;
        it.type = SetItem::Banner;
        it.text = text;
        it.y = y + 6;
        it.h = Set_TextH(w.fHint.get(), text, w.contentW - 32) + 28;
        y = it.y + it.h + kSetRowGap;
        w.items.push_back(it);
    };
    if (g_hub.detail < 0) {
        bool any = false;
        for (auto& f : w.fields) any = any || (f.hub == 1 && Hub_Show(w, f));
        if (!any && !g_hub.mods.empty())
            banner(g_hub.filter.empty() ? std::wstring(L"No mod fits this view. Set Show to All mods.")
                                        : L"No mod matches “" + g_hub.filter + L"”.");
        return;
    }
    if (g_hub.detailTrunc) banner(L"This mod has more settings than fit here. The rest keep their values.");
    Hub_DetailExtras(w, y);
    SetItem g;
    g.type = SetItem::Group;
    g.text = L"Remove";
    g.y = y + 14;
    g.h = 22;
    y = g.y + g.h + 6;
    w.items.push_back(g);
    const HubMod& m = g_hub.mods[g_hub.detail];
    if (g_hub.removeArmed && GetTickCount64() - g_hub.removeArmed < 5000)
        Hub_AddLink(w, y, L"Click again to remove " + m.name, L"This cannot be undone. Its settings go with it.",
                    L"hub:remove");
    else
        Hub_AddLink(w, y, L"Remove this mod", L"Uninstalls it from Windhawk. Its settings go with it.", L"hub:remove");
}

static WCHAR Hub_LinkGlyph(const std::wstring& url) {
    if (url == L"hub:back") return 0xE72B;
    if (url == L"hub:remove") return 0xE74D;
    return 0xE8A7;
}

// Windhawk's own settings (7) are left out: "reset" here means this app and the open mod.
static bool Hub_Resettable(SetWindow& w, SetField& f) {
    return (f.hub == 0 || f.hub == 3 || f.hub == 6 || f.hub == 8) && Hub_Show(w, f);
}

static bool Hub_LeaveDetail(SetWindow& w, bool& left) {
    if (g_hub.detail < 0) return true;
    if (Hub_DetailDirty(w)) {
        Set_SetStatus(w, L"Save or cancel this mod's changes first.", true);
        return false;
    }
    Hub_CloseDetail(w);
    left = true;
    return true;
}

static bool Hub_Link(PCWSTR url) {
    if (wcsncmp(url, L"hub:", 4) != 0) return false;
    if (g_setWin && g_setWin->hwnd) {
        auto action = new std::wstring(url);
        if (!PostMessageW(g_setWin->hwnd, WM_HUB_ACTION, 0, (LPARAM)action)) delete action;
    }
    return true;
}

static void Hub_Back(SetWindow& w) {
    Set_CommitEdit(w, true);
    bool left = false;
    Hub_LeaveDetail(w, left);
}

static void Hub_Cancel(SetWindow& w) {
    Set_CommitEdit(w, false);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    if (Set_ChangedCount(w) > 0) {
        for (auto& f : w.fields)
            if (f.hub != 2) f.cur = f.value;
        Set_SetStatus(w, L"Changes discarded");
        return;
    }
    if (g_hub.detail >= 0) {
        Hub_CloseDetail(w);
        return;
    }
    PostMessageW(w.hwnd, WM_CLOSE, 0, 0);
}

static void Hub_Escape(SetWindow& w) {
    if (w.page == 0 && g_hub.detail >= 0) {
        Hub_Back(w);
        return;
    }
    if (w.page == 0 && g_hub.searchField >= 0 && !w.fields[g_hub.searchField].cur.empty()) {
        w.fields[g_hub.searchField].cur.clear();
        Set_BuildAndClamp(w);
    }
}

static void Hub_InitFields(SetWindow& w) { Hub_FeatureFields(w); Hub_LoadList(w); }

// ---- Applying changes (elevated helper) ----------------------------------------------

static std::wstring Hub_DataDir() {
    PWSTR p = nullptr;
    std::wstring dir;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_LocalAppData, 0, nullptr, &p))) dir = p;
    CoTaskMemFree(p);
    const std::wstring old = dir + L"\\SeamlessHub";
    dir += L"\\SeamlessWorkshop";
    if (CreateDirectoryW(dir.c_str(), nullptr)) {  // First time: bring the old presets along.
        CreateDirectoryW((dir + L"\\presets").c_str(), nullptr);
        WIN32_FIND_DATAW fd;
        HANDLE f = FindFirstFileW((old + L"\\presets\\*.json").c_str(), &fd);
        if (f != INVALID_HANDLE_VALUE) {
            do {
                if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY))
                    CopyFileW((old + L"\\presets\\" + fd.cFileName).c_str(),
                              (dir + L"\\presets\\" + fd.cFileName).c_str(), TRUE);
            } while (FindNextFileW(f, &fd));
            FindClose(f);
        }
    }
    return dir;
}

static bool Hub_WriteFile(const std::wstring& path, const std::string& data) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    DWORD put = 0;
    bool ok = WriteFile(h, data.data(), (DWORD)data.size(), &put, nullptr) && put == data.size();
    CloseHandle(h);
    return ok;
}

static bool Hub_ReadFile(const std::wstring& path, std::string& data) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    LARGE_INTEGER size{};
    if (!GetFileSizeEx(h, &size) || size.QuadPart < 0 || size.QuadPart > (64 << 20)) {
        CloseHandle(h); return false;
    }
    data.resize((size_t)size.QuadPart);
    DWORD got = 0;
    bool ok = data.empty() || (ReadFile(h, data.data(), (DWORD)data.size(), &got, nullptr) && got == data.size());
    CloseHandle(h);
    return ok;
}

static std::vector<std::wstring> Hub_Lines(const std::wstring& text) {
    std::vector<std::wstring> lines;
    size_t start = 0;
    while (start <= text.size()) {
        size_t end = text.find(L'\n', start);
        if (end == std::wstring::npos) end = text.size();
        std::wstring line = text.substr(start, end - start);
        if (!line.empty() && line.back() == L'\r') line.pop_back();
        if (!line.empty()) lines.push_back(line);
        start = end + 1;
    }
    return lines;
}

// The elevated side: runs each line of the job file through windhawk-cli, stops at the first
// failure, writes "<code><TAB><message>" per line to <job>.out.
static int Hub_Apply(const std::wstring& job) {
    std::string raw;
    if (!Hub_ReadFile(job, raw)) return 2;
    std::string out;
    for (const std::wstring& line : Hub_Lines(Hub_Wide(raw))) {
        Js data;
        std::wstring err;
        if (Hub_Cli(line, data, err)) {
            out += "0\t\n";
            continue;
        }
        std::replace(err.begin(), err.end(), L'\n', L' ');
        std::replace(err.begin(), err.end(), L'\r', L' ');
        out += "1\t" + Hub_Utf8(err) + "\n";
        break;
    }
    return Hub_WriteFile(job + L".out", out) ? 0 : 3;
}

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

// ---- desk.inc (Seamless Workshop 1.6.0) ----
// Copying DavidHiFi's configuration turns the mods on one at a time and watches the desktop after
// each one. Two made-up job lines do it, run by Hub_RunBlocks like any windhawk-cli line:
//   @health              before a mod goes on: the desktop must be answering (waits up to 30 s).
//   @settle <tier> <id>  after it went on: watch Explorer and the window manager (dwm) for 3, 8 or
//                        15 seconds. If either restarts or Explorer stops answering, the mod is
//                        turned off again and the job waits for Windows to settle.
// The Workshop never ends or starts Explorer or dwm itself: Windows brings both back on its own.
// The rules follow the tower's guarded Explorer restart: two Explorer stops in one job end the
// job, and after a stop Explorer must keep the same process for 20 seconds before the next mod.

struct HubDesk {
    DWORD shell = 0, dwm = 0;  // Explorer (taskbar owner) and the window manager, by process id.
    bool answers = false;      // The taskbar answered a message within 3 seconds.
};

static std::atomic<bool> g_deskStop = false;  // Set by the worker: turn nothing more on.
static std::mutex g_deskLock;                 // Guards g_deskWhy.
static std::wstring g_deskWhy;                // Why the job stopped, for the result line.
static HubDesk g_deskBase;                    // Worker only: the desktop before this mod went on.
static int g_deskShellStops = 0;              // Worker only: Explorer stops seen in this job.
static bool g_deskNoShell = false;            // No Explorer taskbar at the start: watch dwm only.

// "Turn off every mod first" on the Presets page, and the mods it turned off, so the copy turns
// his ones back on even when they need no new settings.
static ULONGLONG g_fullOffArmed = 0;
static std::set<std::wstring> g_fullOffIds;

// Enabled mods other than the Workshop: the ones the warning asks to turn off first.
static size_t Hub_FullOthersOn() {
    size_t n = 0;
    for (auto& m : g_hub.mods) n += m.enabled && m.id != kHubSelfId;
    return n;
}

static DWORD Hub_ProcId(PCWSTR exe) {
    DWORD id = 0, mine = 0;
    ProcessIdToSessionId(GetCurrentProcessId(), &mine);
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return 0;
    PROCESSENTRY32W pe{};
    pe.dwSize = sizeof(pe);
    for (BOOL more = Process32FirstW(snap, &pe); more && !id; more = Process32NextW(snap, &pe)) {
        DWORD sid = 0;
        if (_wcsicmp(pe.szExeFile, exe) == 0 && ProcessIdToSessionId(pe.th32ProcessID, &sid) && sid == mine) id = pe.th32ProcessID;
    }
    CloseHandle(snap);
    return id;
}

static HubDesk Hub_DeskNow() {
    HubDesk d;
    if (HWND tray = FindWindowW(L"Shell_TrayWnd", nullptr)) {
        GetWindowThreadProcessId(tray, &d.shell);
        DWORD_PTR r = 0;
        d.answers = SendMessageTimeoutW(tray, WM_NULL, 0, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 3000, &r) != 0;
    }
    d.dwm = Hub_ProcId(L"dwm.exe");
    return d;
}

static bool Hub_DeskOk(const HubDesk& d) { return d.dwm && (g_deskNoShell || (d.shell && d.answers)); }

// Waits up to ms for a desktop that answers and then stays the same for steadyMs.
static bool Hub_DeskWait(DWORD ms, DWORD steadyMs, HubDesk& out) {
    const ULONGLONG end = GetTickCount64() + ms;
    for (;;) {
        const HubDesk d = Hub_DeskNow();
        if (Hub_DeskOk(d)) {
            bool steady = true;
            for (DWORD t = 0; t < steadyMs && steady; t += 1000) {
                Sleep(1000);
                const HubDesk n = Hub_DeskNow();
                steady = Hub_DeskOk(n) && n.shell == d.shell && n.dwm == d.dwm;
            }
            if (steady) { out = d; return true; }
        }
        if (GetTickCount64() >= end) return false;
        Sleep(1000);
    }
}

static void Hub_DeskHalt(const std::wstring& why) {
    g_deskStop = true;
    std::lock_guard<std::mutex> g(g_deskLock);
    if (g_deskWhy.empty()) g_deskWhy = why;
}

// How long a mod is watched: 0 one app, 1 Explorer, the taskbar, Start or every program, 2 dwm.
static int Hub_DeskTier(const HubMod& m) {
    int tier = 0;
    for (auto& raw : m.include) {
        const std::wstring p = Hub_Lower(raw);
        if (p == L"dwm.exe") return 2;
        if (p == L"*" || p == L"explorer.exe" || p == L"startmenuexperiencehost.exe" || p == L"shellexperiencehost.exe" ||
            p == L"searchhost.exe" || p == L"shellhost.exe")
            tier = 1;
    }
    return tier;
}

static bool Hub_IsDeskLine(const std::wstring& l) { return l == L"@health" || l.rfind(L"@settle ", 0) == 0; }

// Runs on the job's worker thread.
static bool Hub_DeskLine(const std::wstring& line, std::wstring& err) {
    if (g_deskStop) { err = L"Left off: the Workshop stopped turning mods on."; return false; }
    if (line == L"@health") {
        g_deskBase = Hub_DeskNow();
        if (Hub_DeskOk(g_deskBase) || Hub_DeskWait(30000, 5000, g_deskBase)) return true;
        Hub_DeskHalt(L"Windows was not answering, so the Workshop stopped before turning on the next mod.");
        err = L"Left off: Windows was not answering.";
        return false;
    }
    std::wstring rest = line.substr(8);
    const size_t sp = rest.find(L' ');
    if (sp == std::wstring::npos) return true;
    const int tier = _wtoi(rest.substr(0, sp).c_str());
    const std::wstring id = rest.substr(sp + 1);
    const DWORD watch = tier >= 2 ? 15000 : tier == 1 ? 8000 : 3000;
    std::wstring what;
    int missed = 0;
    for (DWORD t = 0; t < watch && what.empty(); t += 1000) {
        Sleep(1000);
        const HubDesk d = Hub_DeskNow();
        if (d.dwm != g_deskBase.dwm) what = L"the window manager restarted";
        else if (!g_deskNoShell && d.shell != g_deskBase.shell) what = L"Explorer closed or restarted";
        else if (!g_deskNoShell && !d.answers) { if (++missed >= 3) what = L"Explorer stopped answering"; }
        else missed = 0;
    }
    if (what.empty()) return true;
    if (what != L"the window manager restarted" && what != L"Explorer stopped answering") g_deskShellStops++;
    Js data;
    std::wstring e;
    Hub_Cli(L"mod disable " + Set_QuoteArg(id), data, e);
    err = L"Turned off again: " + what + L" after it went on.";
    HubDesk now;
    if (g_deskShellStops >= 2)
        Hub_DeskHalt(L"Explorer restarted twice, so the Workshop stopped turning mods on.");
    else if (!Hub_DeskWait(45000, 20000, now))
        Hub_DeskHalt(L"Windows did not settle after a mod was turned off again, so the Workshop stopped.");
    else
        g_deskBase = now;
    return false;
}
// ---- end of desk.inc ----

// One mod's share of a long job, named for the progress line.
struct HubBlock {
    std::wstring name;
    std::vector<std::wstring> lines;
};

static void Hub_FitSettingsFile(const std::wstring& line);

#ifdef HUB_MOD
// A line that changes the Workshop itself (turn off, remove, update) would end this process,
// so those run last, after the window has shown the result. Its own settings are safe.
static bool Hub_SelfLine(const std::wstring& l) {
    if (l.find(L"@selfinstall ") == 0) return true;
    return l.find(kHubSelfId) != std::wstring::npos && l.find(L"mod settings set ") != 0 &&
           l.find(L"mod settings write ") != 0;
}

// The tool mod already runs with admin rights, so each line goes straight to windhawk-cli on
// a worker thread while the window keeps painting.
// Blocks: one per mod. Without "failed", the first refused line stops the whole job (the usual
// way). With it, a refused line skips only the rest of its block, the block's index is added to
// "failed", and the next block runs, so one bad mod never stops a setup of 180. A line holding a
// tab is a first choice and a fallback: the part after the tab runs when the first is refused.
static bool Hub_RunBlocks(SetWindow& w, const std::vector<HubBlock>& blocks, std::wstring& err,
                          std::vector<size_t>* failed = nullptr, PCWSTR label = nullptr) {
    std::vector<HubBlock> now;
    std::vector<std::wstring> last;
    for (auto& b : blocks) {
        HubBlock keep{b.name, {}};
        for (auto& l : b.lines) (Hub_SelfLine(l) ? last : keep.lines).push_back(l);
        now.push_back(std::move(keep));
    }
    struct Run {
        HANDLE done = CreateEventW(nullptr, TRUE, FALSE, nullptr);
        std::mutex lock;
        std::wstring err, name;
        std::vector<size_t> failed;
        std::atomic<size_t> step = 0;
        bool ok = true;
        ~Run() { if (done) CloseHandle(done); }
    };
    auto run = std::make_shared<Run>();
    if (!run->done) { err = L"Could not start the change."; return false; }
    w.saving = true;
    // The footer says what is happening and counts the seconds, so a slow Windhawk reads as slow and
    // not as stuck. Whatever this job last wrote is cleared when it ends (see below).
    const std::wstring base = label ? label : L"Saving";
    std::wstring shownText = base + L"…";
    Set_SetStatus(w, shownText.c_str());
    const ULONGLONG started = GetTickCount64();
    ULONGLONG lastTick = 0;
    ULONGLONG budget = 20000;
    for (auto& b : now)
        for (auto& l : b.lines)
            budget += (l == L"@health" ? 60000 : Hub_IsDeskLine(l) ? 180000 :
                       Hub_LongCli(l) ? 310000 : l.find(L"mod settings write ") == 0 ? 30000 : 15000) *
                      (l.find(L'\t') != std::wstring::npos ? 2 : 1);
    const bool keepGoing = failed != nullptr;
    std::thread worker([run, now, keepGoing] {
        for (size_t i = 0; i < now.size(); i++) {
            { std::lock_guard<std::mutex> g(run->lock); run->name = now[i].name; }
            run->step = i + 1;
            for (const std::wstring& line : now[i].lines) {
                Js data;
                std::wstring e;
                const size_t tab = line.find(L'\t');
                if (line.find(L"mod settings write ") == 0) Hub_FitSettingsFile(line.substr(0, tab));
                bool ok = Hub_IsDeskLine(line) ? Hub_DeskLine(line, e) : Hub_Cli(line.substr(0, tab), data, e);
                if (!ok && tab != std::wstring::npos) { e.clear(); ok = Hub_Cli(line.substr(tab + 1), data, e); }
                if (!ok) {
                    std::lock_guard<std::mutex> g(run->lock);
                    if (run->err.empty())
                        run->err = (now[i].name.empty() ? L"" : now[i].name + L": ") + (e.empty() ? L"Windhawk refused the change." : e);
                    run->ok = false;
                    run->failed.push_back(i);
                    break;
                }
            }
            if (!run->ok && (!keepGoing || g_deskStop)) break;
        }
        SetEvent(run->done);
    });
    const ULONGLONG deadline = GetTickCount64() + budget;
    bool quit = false, finished = false;
    int quitCode = 0;
    size_t shown = 0;
    for (;;) {
        DWORD r = MsgWaitForMultipleObjects(1, &run->done, FALSE, 100, QS_ALLINPUT);
        if (r == WAIT_OBJECT_0) { finished = true; break; }
        if (GetTickCount64() > deadline) break;
        // A long job says where it is: "Step 37 of 181: Taskbar Styler".
        const ULONGLONG secs = (GetTickCount64() - started) / 1000;
        if (now.size() > 3 && (run->step != shown || (secs >= 3 && secs != lastTick))) {
            shown = run->step;
            if (secs >= 3) lastTick = secs;
            std::wstring name;
            { std::lock_guard<std::mutex> g(run->lock); name = run->name; }
            shownText = L"Step " + std::to_wstring(shown) + L" of " + std::to_wstring(now.size()) +
                        (name.empty() ? L"" : L": " + name) +
                        (secs >= 3 ? L". " + std::to_wstring(secs) + L" s. You can keep using the window."
                                   : L". You can keep using the window.");
            Set_SetStatus(w, shownText.c_str());
        } else if (now.size() <= 3) {
            if (secs >= 3 && secs != lastTick) {
                lastTick = secs;
                shownText = base + L"… " + std::to_wstring(secs) + L" s";
                Set_SetStatus(w, shownText.c_str());
            }
        }
        MSG m;
        while (PeekMessageW(&m, nullptr, 0, 0, PM_REMOVE)) {
            if (m.message == WM_QUIT) {
                quit = true;
                quitCode = (int)m.wParam;
                break;
            }
            TranslateMessage(&m);
            DispatchMessageW(&m);
        }
        if (quit) break;
    }
    if (finished) worker.join();
    else worker.detach();  // Each windhawk-cli call ends itself on its own deadline.
    w.saving = false;
    // A caller that has nothing more to say used to leave "Saving…" on screen for good.
    if (w.status == shownText && !w.statusError) Set_SetStatus(w, L"");
    if (quit) PostQuitMessage(quitCode);
    if (!finished) {
        err = L"Windhawk did not finish in time. Some changes may have been applied.";
        return false;
    }
    if (!run->ok) {
        err = run->err;
        if (failed) *failed = run->failed;
        return false;
    }
    if (!last.empty())
        std::thread([last] {
            Sleep(1500);
            for (const std::wstring& line : last) {
                Js data;
                std::wstring e;
                if (!Hub_Cli(line, data, e)) break;
            }
        }).detach();
    return true;
}

static bool Hub_RunJob(SetWindow& w, const std::vector<std::wstring>& lines, std::wstring& err, PCWSTR label = nullptr) {
    return Hub_RunBlocks(w, {HubBlock{L"", lines}}, err, nullptr, label);
}
#else
// Runs CLI command lines through the elevated helper while the window keeps painting.
static bool Hub_RunJob(SetWindow& w, const std::vector<std::wstring>& lines, std::wstring& err, PCWSTR label = nullptr) {
    const std::wstring job = Hub_DataDir() + L"\\job-" + std::to_wstring(GetCurrentProcessId()) + L"-" +
                             std::to_wstring(GetTickCount64()) + L".txt";
    const std::wstring out = job + L".out";
    std::wstring text;
    for (auto& l : lines) text += l + L"\n";
    if (!Hub_WriteFile(job, Hub_Utf8(text))) {
        err = L"Could not write the change list to disk.";
        return false;
    }
    WCHAR self[MAX_PATH];
    GetModuleFileNameW(nullptr, self, MAX_PATH);
    const std::wstring params = L"--apply " + Set_QuoteArg(job);
    SHELLEXECUTEINFOW sei{sizeof(sei)};
    sei.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_FLAG_NO_UI;
    sei.hwnd = w.hwnd;
    sei.lpVerb = Hub_Elevated() ? L"open" : L"runas";
    sei.lpFile = self;
    sei.lpParameters = params.c_str();
    sei.nShow = SW_HIDE;
    if (!ShellExecuteExW(&sei) || !sei.hProcess) {
        DeleteFileW(job.c_str());
        err = L"Changing mods needs admin rights, and Windows did not give them.";
        return false;
    }
    w.saving = true;
    std::wstring shownText = std::wstring(label ? label : L"Saving") + L"…";
    const ULONGLONG started = GetTickCount64();
    ULONGLONG lastTick = 0;
    Set_SetStatus(w, shownText.c_str());
    ULONGLONG budget = 20000;
    for (auto& l : lines) budget += Hub_LongCli(l) ? 310000 : 15000;
    const ULONGLONG deadline = GetTickCount64() + budget;
    bool quit = false;
    int quitCode = 0;
    for (;;) {
        DWORD r = MsgWaitForMultipleObjects(1, &sei.hProcess, FALSE, 100, QS_ALLINPUT);
        if (r == WAIT_OBJECT_0 || GetTickCount64() > deadline) break;
        const ULONGLONG secs = (GetTickCount64() - started) / 1000;
        if (secs >= 3 && secs != lastTick) {
            lastTick = secs;
            shownText = std::wstring(label ? label : L"Saving") + L". " + std::to_wstring(secs) + L" s";
            Set_SetStatus(w, shownText.c_str());
        }
        MSG m;
        while (PeekMessageW(&m, nullptr, 0, 0, PM_REMOVE)) {
            if (m.message == WM_QUIT) {
                quit = true;
                quitCode = (int)m.wParam;
                break;
            }
            TranslateMessage(&m);
            DispatchMessageW(&m);
        }
        if (quit) break;
    }
    if (WaitForSingleObject(sei.hProcess, 0) != WAIT_OBJECT_0) {
        TerminateProcess(sei.hProcess, 1);
        WaitForSingleObject(sei.hProcess, 1000);
    }
    CloseHandle(sei.hProcess);
    w.saving = false;
    if (w.status == shownText && !w.statusError) Set_SetStatus(w, L"");
    if (quit) PostQuitMessage(quitCode);
    std::string raw;
    bool read = Hub_ReadFile(out, raw);
    DeleteFileW(job.c_str());
    DeleteFileW(out.c_str());
    if (!read) {
        err = L"Windhawk did not finish in time. Some changes may have been applied.";
        return false;
    }
    std::vector<std::wstring> results = Hub_Lines(Hub_Wide(raw));
    for (auto& r : results) {
        if (r.size() >= 2 && r[0] == L'1') {
            err = r.substr(2);
            if (err.empty()) err = L"Windhawk refused the change.";
            return false;
        }
    }
    if (results.size() < lines.size()) {
        err = L"Windhawk stopped before every change was made.";
        return false;
    }
    return true;
}

// The standalone build runs every block in one admin run and stops at the first refusal. A
// fallback after a tab is dropped here: the elevated helper takes one command per line.
static bool Hub_RunBlocks(SetWindow& w, const std::vector<HubBlock>& blocks, std::wstring& err,
                          std::vector<size_t>* failed = nullptr, PCWSTR label = nullptr) {
    std::vector<std::wstring> lines;
    for (auto& b : blocks)
        for (auto& l : b.lines) if (!Hub_IsDeskLine(l)) lines.push_back(l.substr(0, l.find(L'\t')));
    const bool ok = Hub_RunJob(w, lines, err, label);
    if (!ok && failed) failed->clear();
    return ok;
}
#endif

static bool Hub_IsNumber(const std::wstring& s) {
    Js value;
    return Js_Parse(s, value) && value.t == Js::Num;
}

// The open mod's whole settings set, edits laid over what is stored, as a flat-key JSON file.
static bool Hub_WriteSettingsFile(SetWindow& w, const std::wstring& path) {
    std::map<std::wstring, HubVal> out = g_hub.base;
    auto put = [&](const SetField& f, const std::wstring& key, const std::wstring& v) {
        out[key] = {f.vtype == 1 || (f.kind == SetField::Text && !Hub_IsNumber(v)), v};
    };
    std::set<int> grps;
    std::set<std::wstring> arrs;
    for (size_t i = g_hub.detailStart; i < w.fields.size(); i++) {
        const SetField& f = w.fields[i];
        if (f.hub != 3 || Set_FieldValue(f) == f.value) continue;
        if (f.arr) arrs.insert(f.arr);
        else if (f.grp > 0) grps.insert(f.grp);
        else put(f, f.key, Set_FieldValue(f));
    }
    for (size_t i = g_hub.detailStart; i < w.fields.size(); i++) {  // A new entry is written whole.
        const SetField& f = w.fields[i];
        if (!f.arr && f.grp > 0 && grps.count(f.grp)) put(f, f.key, Set_FieldValue(f));
    }
    for (const std::wstring& arr : arrs) {  // A changed plain list is written again in order, gaps closed.
        const std::wstring pre = arr + L"[";
        for (auto it = out.lower_bound(pre); it != out.end() && it->first.compare(0, pre.size(), pre) == 0;)
            it = out.erase(it);
        int n = 0;
        for (size_t i = g_hub.detailStart; i < w.fields.size(); i++) {
            const SetField& f = w.fields[i];
            if (!f.arr || arr != f.arr) continue;
            std::wstring v = Set_FieldValue(f);
            if (v.empty()) continue;
            put(f, pre + std::to_wstring(n++) + L"]", v);
        }
    }
    std::wstring json = L"{";
    bool first = true;
    for (auto& [k, v] : out) {
        if (!first) json += L",";
        first = false;
        json += L"\n  " + Js_Quote(k) + L": " + (v.str || !Hub_IsNumber(v.text) ? Js_Quote(v.text) : v.text);
    }
    json += L"\n}\n";
    return Hub_WriteFile(path, Hub_Utf8(json));
}

static void Hub_TrayUpdate(SetWindow& w);

#ifdef HUB_MOD
// Kept in step with the shared settings template (settings-engine.py checks it). The Workshop's
// own Set_Save builds its "mod settings set" line itself.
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
#endif

static void Set_Save(std::shared_ptr<SetWindow> keep) {
    SetWindow& w = *keep;
    if (w.saving || !w.hwnd) return;
    Set_CommitEdit(w, true);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    // 1. This window's own settings: no admin rights needed.
    bool app = false;
    std::wstring selfSet;  // Mod build: the window settings are the mod's own Windhawk settings.
    for (auto& f : w.fields) {
        if ((f.hub != 0 && f.hub != 6) || Set_FieldValue(f) == f.value) continue;
        if (f.hub == 6) {
            if (!Hub_SetText(std::wstring(L"Set.") + f.key, f.cur)) {
                Set_SetStatus(w, L"Could not save the app setting.", true); return;
            }
            f.value = f.cur; app = true; continue;
        }
        f.cur = f.value = Set_FieldValue(f);
#ifdef HUB_MOD
        if (f.kind == SetField::Number || f.kind == SetField::Check)
            selfSet += std::wstring(L" ") + f.key + L"=" + std::to_wstring(_wtoi(f.value.c_str()));
        else
            selfSet += std::wstring(L" ") + f.key + L"=" + f.value;  // A choice saves its name.
#else
        Hub_RegSet(std::wstring(L"Set.") + f.key, _wtoi(f.value.c_str()));
#endif
        app = true;
    }
    if (app) {
        g_settings.animations = Set_FieldOn(w, L"animations", true);
        Set_ApplyFrame(w);
        Hub_TrayUpdate(w);
        Hub_Presence();
    }
    // 2. Mods: switches, then the open mod's settings, in one elevated run.
    std::vector<std::wstring> job;
    if (!selfSet.empty()) job.push_back(std::wstring(L"mod settings set ") + kHubSelfId + selfSet);
    bool whApp = false;  // Windhawk's own settings (page 5): "wh.<key>", or "wh!<key>" when shown inverted.
    for (auto& f : w.fields) {
        if (f.hub != 7 || Set_FieldValue(f) == f.value) continue;
        job.push_back(Hub_AppSettingLine(f));
        whApp = true;
    }
    for (auto& f : w.fields)
        if ((f.hub == 1 || f.hub == 4) && Set_FieldValue(f) != f.value)
            job.push_back((f.cur == L"1" ? L"mod enable " : L"mod disable ") + Set_QuoteArg(g_hub.mods[f.mod].id));
    const size_t beforeAdvanced = job.size();
    Hub_AdvancedJob(w, job);
    const bool advanced = job.size() > beforeAdvanced;
    std::wstring settingsFile;
    if (Hub_DetailDirty(w, true)) {
        settingsFile = Hub_DataDir() + L"\\settings-" + std::to_wstring(GetTickCount64()) + L".json";
        if (!Hub_WriteSettingsFile(w, settingsFile)) {
            Set_SetStatus(w, L"Could not write the settings to disk.", true);
            return;
        }
        job.push_back(L"mod settings write " + Set_QuoteArg(g_hub.detailId) + L" " + Set_QuoteArg(settingsFile));
    }
    if (job.empty()) {
        Set_SetStatus(w, app ? L"Saved" : L"Nothing changed");
        return;
    }
    std::wstring err;
    std::vector<std::wstring> changed;
    for (auto& f : w.fields) if ((f.hub == 1 || f.hub == 4) && Set_FieldValue(f) != f.value)
        changed.push_back(g_hub.mods[f.mod].id);
    if (!settingsFile.empty() || advanced) changed.push_back(g_hub.detailId);
    if (!changed.empty() && !Hub_Backup(changed, err)) {
        if (!settingsFile.empty()) DeleteFileW(settingsFile.c_str());
        Set_SetStatus(w, err.c_str(), true); return;
    }
    bool ok = Hub_RunJob(w, job, err);
    if (!settingsFile.empty()) DeleteFileW(settingsFile.c_str());
    if (!keep->hwnd) return;
    if (!ok) {
        Set_SetStatus(w, err.c_str(), true);
        return;
    }
    if (whApp)
        for (auto& f : w.fields)
            if (f.hub == 7) f.cur = f.value = Set_FieldValue(f);
    const std::wstring id = g_hub.detailId;
    const float scroll = w.scrollTarget, listScroll = g_hub.listScroll;
    Hub_LoadList(w);
    if (!id.empty()) Hub_OpenDetail(w, id);
    g_hub.listScroll = listScroll;
    w.pageT = 1;
    Set_Layout(w);
    w.scrollY = w.scrollTarget = std::clamp(scroll, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    Set_BuildAndClamp(w);
    Set_SetStatus(w, w.applyAuto ? L"Applied" : L"Saved");
}

static void Hub_RemoveClick(SetWindow& w) {
    if (g_hub.detail < 0) return;
    const ULONGLONG now = GetTickCount64();
    const HubMod& m = g_hub.mods[g_hub.detail];
    if (!g_hub.removeArmed || now - g_hub.removeArmed > 5000) {
        g_hub.removeArmed = now;
        SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
        Set_BuildAndClamp(w);
        return;
    }
    g_hub.removeArmed = 0;
    const std::wstring id = m.id, name = m.name;
    std::wstring err;
    if (!Hub_Backup({id}, err)) { Set_SetStatus(w, err.c_str(), true); return; }
    if (!Hub_RunJob(w, {L"mod remove " + Set_QuoteArg(id) + L" --yes"}, err)) {
        Set_BuildAndClamp(w);
        Set_SetStatus(w, err.c_str(), true);
        return;
    }
    const float listScroll = g_hub.listScroll;
    Hub_LoadList(w);
    w.pageT = Set_Anim(w) ? 0.0f : 1.0f;
    Set_BuildPage(w);
    w.scrollY = w.scrollTarget = std::clamp(listScroll, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    Set_BuildAndClamp(w);
    Set_SetStatus(w, (L"Removed " + name).c_str());
}

// Windows remembers a pinned tray icon by program path and icon id. Every tool mod runs
// as windhawk-mod.exe, so each one needs its own id or pinning one moves them all.
#ifndef WH_MOD_ID
#define WH_MOD_ID L"local@seamless-workshop"  // the test exe build
#endif
static UINT TrayIconId() {
    UINT hash = 2166136261u;
    for (PCWSTR p = WH_MOD_ID; *p; p++) hash = (hash ^ (UINT)*p) * 16777619u;
    return hash | 0x80000000u;
}

static std::wstring Hub_LiveText(SetWindow& w, PCWSTR key);
// ---- features.inc (inlined) ----
// App pages share the Launchpad controls and material.
static std::thread g_reader;
static std::atomic<bool> g_reading = false;
static Js g_readData;
static std::wstring g_readError, g_readKind, g_featureStatus, g_repoDetail;
static std::vector<HubMod> g_repo;
// market17.inc: the whole Windhawk store on the Marketplace.
struct HubStoreMod;
constexpr UINT WM_HUB_STORE = WM_APP + 23;
static void Hub_StFields(SetWindow& w);
static void Hub_StPageOpened(SetWindow& w);
static void Hub_StResult(SetWindow& w);
static bool Hub_StIsBar(const SetField& f);
static bool Hub_StFeedShown(SetWindow& w, const std::wstring& show);
static int Hub_StItems(SetWindow& w, float& y, const std::wstring& query, const std::wstring& show);
static void Hub_StDetail(SetWindow& w, float& y, const std::wstring& id);
static bool Hub_StAction(SetWindow& w, const std::wstring& action);
static bool Hub_StNothing();
// whupdate17.inc: update Windhawk itself.
constexpr UINT WM_HUB_WHU = WM_APP + 24;
static bool Hub_WhuChecked();
static void Hub_WhuItems(SetWindow& w, float& y);
static void Hub_WhuPageOpened(SetWindow& w);
static void Hub_WhuResult(SetWindow& w, WPARAM progress);
static bool Hub_WhuAction(SetWindow& w, const std::wstring& action);
static std::wstring g_repoId, g_repoReadme, g_engineStatus;
static HANDLE g_discord = INVALID_HANDLE_VALUE;
// Public id of the "Seamless Workshop" Discord app. Not a secret: Discord shows it to everyone.
static constexpr PCWSTR kDiscordAppId = L"1573117909683798127";
static std::wstring g_discordId;
static std::string g_discordBuffer;
static bool g_discordReady = false;
static ULONGLONG g_discordSent = 0, g_discordRetry = 0;
// The "Show on Discord" description: the plain line, then how the link to Discord is doing.
static constexpr PCWSTR kDiscordDesc = L"Your Discord profile shows that you are using Seamless Workshop.";
static WCHAR g_discordDesc[240] = L"Your Discord profile shows that you are using Seamless Workshop.";
static std::wstring g_discordNote;
static std::wstring Hub_JsDump(const Js& j);
// Staged install guard: the file's hash at the last passing Check. Install refuses a changed file.
static std::wstring g_checkedPath, g_checkedSha, g_checkedId, g_checkPendingPath, g_checkPendingSha;
// Mod page extras: published versions, the "click again" resets, and whose page the status belongs to.
static std::vector<std::pair<std::wstring, bool>> g_versions;
static std::wstring g_statusFor;
// extras.inc: the apps that go with the mods.
static void Hub_ExtrasFromFeed(std::string raw);
static void Hub_ExtrasItems(SetWindow& w, float& y);
static void Hub_ExtrasNeeds(SetWindow& w, float& y, const std::wstring& modId);
static void Hub_ExtrasPageOpened(SetWindow& w);
static bool Hub_ExtraAction(SetWindow& w, const std::wstring& action);
static ULONGLONG g_resetArmed = 0, g_restoreArmed = 0, g_setupArmed = 0, g_removeAllArmed = 0;
// Editor page: the open draft, the text it last saved, and the code box over the page.
static std::wstring g_edFile, g_edSaved, g_edName;
static ULONGLONG g_edDelArmed = 0;
static HWND g_edBox = nullptr;
static HFONT g_edFont = nullptr;
static UINT g_edFontDpi = 0;
static RECT g_edLast{}, g_edClip{};
// Whole backups (Settings page).
static std::wstring g_exportFile, g_restorePending, g_restoreFile;
static bool g_restoreHasApp = false, g_restoreAll = false;  // The backup holds Windhawk's settings; the armed restore takes them.
// DavidHiFi's update feed: his own mods and new versions of this app.
// A mod may carry DavidHiFi's own settings as a preset: on/off plus text or number values.
struct HubFeedMod {
    std::wstring id, name, version, desc, url, sha, changes;  // changes: what is new in this version, one line.
    std::wstring category;  // The group it shows under, such as "Taskbar". Empty: "Other".
    bool hasPreset = false, presetOn = false;
    Js preset;  // Flat object: setting name to text or number.
    // Optional custom app lists from the preset's "config": which apps the mod loads into.
    bool hasConfig = false, customOnly = false;
    std::vector<std::wstring> includeCustom, excludeCustom;
    std::vector<std::wstring> folds;  // Store mods this one already covers ("folds" in the feed).
};
// The Windhawk library mods DavidHiFi runs (the feed's "library"), for the whole-setup copy.
// Same fields: no url or sha, the id is a library id, version pins what he has.
static std::vector<HubFeedMod> g_feedLib;
static ULONGLONG g_fullArmed = 0;
constexpr WCHAR kHubFeedUrl[] = L"https://raw.githubusercontent.com/DavidHiFi/seamless-workshop/main/feed.json";
constexpr UINT_PTR kHubFeedTimer = 0x4857;
constexpr UINT_PTR kHubAutoTimer = 0x4859;  // A few seconds after a check: put in what is new.
// 1.5.0 gave the auto timer the sync timer's id, so WM_TIMER ran the sync and no round ever ran.
static_assert(kHubAutoTimer != kHubSyncTimer && kHubAutoTimer != kHubFeedTimer && kHubAutoTimer != kHubArmTimer &&
                  kHubAutoTimer != 0x4856 && kHubFeedTimer != kHubSyncTimer && kHubFeedTimer != kHubArmTimer &&
                  kHubFeedTimer != 0x4856 && kHubSyncTimer != kHubArmTimer && kHubSyncTimer != 0x4856 &&
                  kHubArmTimer != 0x4856 && kHubSwitchTimer != kHubSyncTimer && kHubSwitchTimer != kHubArmTimer &&
                  kHubSwitchTimer != kHubFeedTimer && kHubSwitchTimer != kHubAutoTimer && kHubSwitchTimer != 0x4856,
              "every hub window timer needs its own id");
static std::thread g_feedThread;
static std::atomic<bool> g_feedBusy = false;
static std::string g_feedRaw;
static std::wstring g_feedErr, g_feedStatus, g_feedUrlOverride;
static std::vector<HubFeedMod> g_feed;
static HubFeedMod g_feedApp;
static bool g_feedChecked = false;

// True for one of DavidHiFi's own mods in his feed. His "library" list is other people's
// store mods he runs, so a local copy of one stays with its real author.
static bool Hub_InFeed(const std::wstring& id) {
    for (auto& m : g_feed) if (m.id == id) return true;
    return false;
}

// Id lists the Workshop remembers between runs, kept in the registry as ";a;b;".
static bool Hub_IdsHave(const std::wstring& name, const std::wstring& id) {
    return Hub_RegText(name).find(L";" + id + L";") != std::wstring::npos;
}
static void Hub_IdsAdd(const std::wstring& name, const std::wstring& id) {
    std::wstring all = Hub_RegText(name);
    if (all.empty()) all = L";";
    if (all.find(L";" + id + L";") != std::wstring::npos) return;
    if (all.size() > 30000) all = L";";  // Never grows past what the registry read accepts.
    Hub_SetText(name, all + id + L";");
}

static std::wstring Hub_Sha256Data(const std::string& raw);
static std::wstring Hub_Sha256(const std::wstring& path) {
    std::string raw;
    if (!Hub_ReadFile(path, raw)) return {};
    return Hub_Sha256Data(raw);
}

static std::wstring Hub_Sha256Data(const std::string& raw) {
    BCRYPT_ALG_HANDLE alg = nullptr; BCRYPT_HASH_HANDLE h = nullptr;
    UCHAR digest[32]; std::wstring hex;
    if (BCryptOpenAlgorithmProvider(&alg, BCRYPT_SHA256_ALGORITHM, nullptr, 0) != 0) return {};
    if (BCryptCreateHash(alg, &h, nullptr, 0, nullptr, 0, 0) == 0) {
        if (BCryptHashData(h, (PUCHAR)raw.data(), (ULONG)raw.size(), 0) == 0 && BCryptFinishHash(h, digest, 32, 0) == 0)
            for (UCHAR b : digest) { wchar_t t[3]; swprintf(t, 3, L"%02x", b); hex += t; }
        BCryptDestroyHash(h);
    }
    BCryptCloseAlgorithmProvider(alg, 0);
    return hex;
}

// Lists same-user apps that hold the mod's engine DLL. Apps this account cannot read are counted, not named.
static bool Hub_WhereLoaded(const std::wstring& id, Js& data, std::wstring& err) {
    const std::wstring prefix = Hub_Lower(id) + L"_";
    HANDLE procs = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (procs == INVALID_HANDLE_VALUE) { err = L"Could not list running apps."; return false; }
    std::wstring apps; int found = 0, skipped = 0;
    const ULONGLONG deadline = GetTickCount64() + 20000;
    PROCESSENTRY32W pe{sizeof(pe)};
    for (BOOL more = Process32FirstW(procs, &pe); more && GetTickCount64() < deadline; more = Process32NextW(procs, &pe)) {
        if (pe.th32ProcessID <= 4) continue;
        HANDLE mods = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pe.th32ProcessID);
        if (mods == INVALID_HANDLE_VALUE) { skipped++; continue; }
        MODULEENTRY32W me{sizeof(me)};
        for (BOOL m = Module32FirstW(mods, &me); m; m = Module32NextW(mods, &me)) {
            const auto name = Hub_Lower(me.szModule), path = Hub_Lower(me.szExePath);
            if (name.rfind(prefix, 0) == 0 && path.find(L"\\windhawk\\engine\\mods\\") != std::wstring::npos) {
                if (found++) apps += L",";
                apps += Js_Quote(std::wstring(pe.szExeFile) + L" (" + std::to_wstring(pe.th32ProcessID) + L")");
                break;
            }
        }
        CloseHandle(mods);
    }
    CloseHandle(procs);
    return Js_Parse(L"{\"id\":" + Js_Quote(id) + L",\"apps\":[" + apps + L"],\"unreadable\":" + std::to_wstring(skipped) + L"}", data);
}

// The workspace release checklist (AGENTS.md), read from the installed source.
static bool Hub_ReleaseCheck(const std::wstring& id, Js& data, std::wstring& err) {
    std::string raw;
    if (!Hub_ReadFile(L"C:\\ProgramData\\Windhawk\\ModsSource\\" + id + L".wh.cpp", raw)) { err = L"Installed source was not found."; return false; }
    const auto src = Hub_Wide(raw);
    auto line = [&](PCWSTR tag) {
        const auto at = src.find(std::wstring(L"// ") + tag + L" ");
        if (at == std::wstring::npos) return std::wstring();
        auto end = src.find(L'\n', at); auto v = src.substr(at + wcslen(tag) + 4, end - at - wcslen(tag) - 4);
        while (!v.empty() && (v.front() == L' ' || v.front() == L'\t')) v.erase(0, 1);
        while (!v.empty() && (v.back() == L'\r' || v.back() == L' ')) v.pop_back();
        return v;
    };
    const auto readme = src.find(L"==WindhawkModReadme==");
    const std::pair<PCWSTR, bool> checks[] = {
        {L"Author starts with DavidHiFi", line(L"@author").rfind(L"DavidHiFi", 0) == 0},
        {L"Ko-fi donate link", line(L"@donateUrl").find(L"ko-fi.com/DavidHiFi") != std::wstring::npos},
        {L"Id has no local@ prefix", !line(L"@id").empty() && line(L"@id").find(L"local@") == std::wstring::npos},
        {L"Name, description and version", !line(L"@name").empty() && !line(L"@description").empty() && !line(L"@version").empty()},
        {L"Readme present", readme != std::wstring::npos},
        {L"Preview image in readme", readme != std::wstring::npos && src.find(L"![", readme) != std::wstring::npos},
    };
    std::wstring list; bool first = true;
    for (auto& [name, ok] : checks) {
        if (!first) list += L","; first = false;
        list += L"{\"name\":" + Js_Quote(name) + L",\"ok\":" + (ok ? L"true" : L"false") + L"}";
    }
    return Js_Parse(L"{\"id\":" + Js_Quote(id) + L",\"checks\":[" + list + L"]}", data);
}

static bool Hub_GlassCheck(Js& data, std::wstring& err) {
    std::string out;
    if (!Hub_RunCli(L"@glass", out)) { err = L"The glass check did not finish."; return false; }
    std::wstring lines; bool first = true;
    for (auto& l : Hub_Lines(Hub_Wide(out))) { if (!first) lines += L","; first = false; lines += Js_Quote(l); }
    return Js_Parse(L"{\"lines\":[" + lines + L"]}", data);
}

static std::wstring Hub_RegText(const std::wstring& key) {
    DWORD bytes = 0;
    if (RegGetValueW(HKEY_CURRENT_USER, kHubKey, key.c_str(), RRF_RT_REG_SZ, nullptr, nullptr, &bytes) != ERROR_SUCCESS ||
        bytes > 65536 || bytes < sizeof(WCHAR)) return {};
    std::wstring s(bytes / sizeof(WCHAR), 0);
    if (RegGetValueW(HKEY_CURRENT_USER, kHubKey, key.c_str(), RRF_RT_REG_SZ, nullptr, s.data(), &bytes) != ERROR_SUCCESS)
        return {};
    s.resize(wcsnlen(s.c_str(), s.size()));
    return s;
}

// The version Windhawk has installed right now. The mods list is read once and
// can be an hour old, so an update checks this first and never goes backwards.
static std::wstring Hub_LiveVersion(const std::wstring& id) {
    const std::wstring key = L"SOFTWARE\\Windhawk\\Engine\\Mods\\" + id;
    WCHAR buf[64]{};
    DWORD bytes = sizeof(buf);
    if (RegGetValueW(HKEY_LOCAL_MACHINE, key.c_str(), L"Version", RRF_RT_REG_SZ, nullptr, buf, &bytes) !=
        ERROR_SUCCESS)
        return {};
    return buf;
}

static bool Hub_SetText(const std::wstring& name, const std::wstring& value) {
    HKEY key;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kHubKey, 0, nullptr, 0, KEY_SET_VALUE, nullptr, &key, nullptr) != ERROR_SUCCESS)
        return false;
    const LONG r = RegSetValueExW(key, name.c_str(), 0, REG_SZ, (const BYTE*)value.c_str(),
                                (DWORD)((value.size() + 1) * sizeof(WCHAR)));
    RegCloseKey(key);
    return r == ERROR_SUCCESS;
}

static SetField* Hub_Field(SetWindow& w, PCWSTR key) {
    for (auto& f : w.fields) if (wcscmp(f.key, key) == 0) return &f;
    return nullptr;
}

static std::wstring Hub_Input(SetWindow& w, PCWSTR key) {
    auto f = Hub_Field(w, key);
    return f ? f->cur : L"";
}

// ---- whlangs17.inc: the languages Windhawk's own settings page offers ----
static const std::vector<std::pair<PCWSTR, PCWSTR>>& Hub_WhLanguages() {
    static const std::vector<std::pair<PCWSTR, PCWSTR>> list = {
        {L"en", L"English"},
        {L"ar", L"\u0627\u0644\u0639\u0631\u0628\u064a\u0629"},
        {L"az", L"Az\u0259rbaycanca"},
        {L"bn", L"\u09ac\u09be\u0982\u09b2\u09be"},
        {L"cs", L"\u010ce\u0161tina"},
        {L"da", L"Dansk"},
        {L"de", L"Deutsch"},
        {L"el", L"\u0395\u03bb\u03bb\u03b7\u03bd\u03b9\u03ba\u03ac"},
        {L"es", L"Espa\u00f1ol"},
        {L"fa", L"\u0641\u0627\u0631\u0633\u06cc"},
        {L"fr", L"Fran\u00e7ais"},
        {L"he", L"\u05e2\u05d1\u05e8\u05d9\u05ea"},
        {L"hi", L"\u0939\u093f\u0928\u094d\u0926\u0940"},
        {L"hr", L"Hrvatski"},
        {L"ht", L"Krey\u00f2l Ayisyen"},
        {L"hu", L"Magyar"},
        {L"id", L"Bahasa Indonesia"},
        {L"it", L"Italiano"},
        {L"ja", L"\u65e5\u672c\u8a9e"},
        {L"ko", L"\ud55c\uad6d\uc5b4"},
        {L"nb", L"Norsk bokm\u00e5l"},
        {L"nl", L"Nederlands"},
        {L"or", L"\u0b13\u0b21\u0b3c\u0b3f\u0b06"},
        {L"pl", L"Polski"},
        {L"pt-BR", L"Portugu\u00eas (Brasil)"},
        {L"pt-PT", L"Portugu\u00eas (Portugal)"},
        {L"ro", L"Rom\u00e2n\u0103"},
        {L"ru", L"\u0420\u0443\u0441\u0441\u043a\u0438\u0439"},
        {L"sv", L"Svenska"},
        {L"ta", L"\u0ba4\u0bae\u0bbf\u0bb4\u0bcd"},
        {L"th", L"\u0e20\u0e32\u0e29\u0e32\u0e44\u0e17\u0e22"},
        {L"tr", L"T\u00fcrk\u00e7e"},
        {L"uk", L"\u0423\u043a\u0440\u0430\u0457\u043d\u0441\u044c\u043a\u0430"},
        {L"uz", L"O\u02bbzbekcha"},
        {L"vi", L"Ti\u1ebfng Vi\u1ec7t"},
        {L"zh-CN", L"\u7b80\u4f53\u4e2d\u6587"},
        {L"zh-TW", L"\u7e41\u9ad4\u4e2d\u6587"},
    };
    return list;
}

// Windhawk's own settings, as "app settings get" names them. "wh!" marks a switch shown the other
// way round from how Windhawk stores it (it stores "disable X", the window shows "X").
struct HubWhSetting {
    PCWSTR key, label, desc, group;
    SetField::Kind kind;
    int min = 0, max = 0;
    std::vector<std::pair<PCWSTR, PCWSTR>> options = {};
};

static const std::vector<HubWhSetting>& Hub_WhSettings() {
    static const std::vector<std::pair<PCWSTR, PCWSTR>> logs = {{L"0", L"None"}, {L"1", L"Errors"}, {L"2", L"Everything"}};
    static const std::vector<std::pair<PCWSTR, PCWSTR>> waits = {
        {L"0", L"Right away"}, {L"1000", L"1 second"}, {L"2000", L"2 seconds"}, {L"5000", L"5 seconds"}, {L"10000", L"10 seconds"}};
    static const std::vector<HubWhSetting> list = {
        {L"wh!disableUpdateCheck", L"Check for Windhawk updates", L"Windhawk looks for new versions of itself and your library mods.", L"Windhawk", SetField::Check},
        {L"wh.hideTrayIcon", L"Hide Windhawk's tray icon", L"Windhawk keeps running. This app keeps its own icon.", L"Windhawk", SetField::Check},
        {L"wh!disableRunUIScheduledTask", L"Open Windhawk without an admin prompt", nullptr, L"Windhawk", SetField::Check},
        {L"wh.theme", L"Windhawk's own window", nullptr, L"Windhawk", SetField::Choice, 0, 0, {{L"dark", L"Dark"}, {L"light", L"Light"}, {L"auto", L"Follow Windows"}}},
        {L"wh.language", L"Windhawk language", L"The language of Windhawk's own window and messages.", L"Windhawk", SetField::Choice, 0, 0, Hub_WhLanguages()},
        {L"wh.modTasksDialogDelay", L"Show mod progress after", L"How long a mod has to be loading or compiling before its progress box shows.", L"Windhawk", SetField::Choice, 0, 0, waits},
        {L"wh!devModeOptOut", L"Developer tools in Windhawk", nullptr, L"Advanced", SetField::Check},
        {L"wh.showExternalMods", L"Show mods waiting for review", L"Mods sent to Windhawk that nobody has checked yet. They run inside other programs with your rights, so only install ones you trust.", L"Advanced", SetField::Check},
        {L"wh.alwaysCompileModsLocally", L"Always compile mods on this PC", L"Skips ready-made builds from the library.", L"Advanced", SetField::Check},
        {L"wh!dontAutoShowToolkit", L"Show the toolkit when something goes wrong", nullptr, L"Advanced", SetField::Check},
        {L"wh!disableToolkitHotkey", L"Toolkit shortcut", L"Ctrl+Win+Alt+W opens the Windhawk toolkit.", L"Advanced", SetField::Check},
        {L"wh.loggingVerbosity", L"Windhawk log detail", nullptr, L"Advanced", SetField::Choice, 0, 0, logs},
        {L"wh.engine.loggingVerbosity", L"Mod loader log detail", nullptr, L"Advanced", SetField::Choice, 0, 0, logs},
        {L"wh.engine.injectIntoGames", L"Load mods into games", L"Anti-cheat can flag this.", L"Advanced", SetField::Check},
        {L"wh.engine.injectIntoIncompatiblePrograms", L"Load mods into programs known to clash", nullptr, L"Advanced", SetField::Check},
        {L"wh.engine.injectIntoCriticalProcesses", L"Load mods into critical system processes", L"Risky. A broken mod there can stop Windows starting.", L"Advanced", SetField::Check},
        {L"wh.engine.include", L"Always load mods into", L"Program names, separated by semicolons.", L"Advanced", SetField::Text},
        {L"wh.engine.exclude", L"Never load mods into", L"Program names, separated by semicolons.", L"Advanced", SetField::Text},
    };
    return list;
}

static std::wstring Hub_AppSettingLine(const SetField& f) {
    const std::wstring key = f.key + 3;
    const bool invert = f.key[2] == L'!';
    std::wstring value = Set_FieldValue(f);
    if (f.kind == SetField::Check) {
        value = ((value == L"1") != invert) ? L"true" : L"false";
    } else if (key == L"engine.include" || key == L"engine.exclude") {
        std::wstring joined;
        for (auto& e : Hub_SplitList(value)) joined += (joined.empty() ? L"" : L",") + e;
        value = joined;
    }
    return L"app settings set " + key + L" " + Set_QuoteArg(value);
}

static void Hub_WhFields(SetWindow& w) {
    Js data; std::wstring err;
    if (!Hub_Cli(L"app settings get", data, err)) return;
    const Js* root = data.get(L"settings");
    if (!root || root->t != Js::Obj) return;
    for (auto& s : Hub_WhSettings()) {
        // Windhawk leaves this switch out where an administrator has not made it available.
        if (std::wstring(s.key) == L"wh.showExternalMods")
            if (const Js* off = root->get(L"externalModsUnavailable"); off && Js_Text(off) == L"1") continue;
        const Js* v = root;
        std::wstring path = s.key + 3;
        for (size_t at = 0; v && at <= path.size();) {
            size_t dot = path.find(L'.', at);
            if (dot == std::wstring::npos) dot = path.size();
            v = v->get(path.substr(at, dot - at).c_str());
            at = dot + 1;
        }
        if (!v) continue;
        SetField f{};
        f.kind = s.kind; f.key = s.key; f.label = s.label; f.desc = s.desc; f.group = s.group;
        f.page = kPgSettings; f.hub = 7; f.min = s.min; f.max = s.max; f.options = s.options; f.def = L"";
        std::wstring cur;
        if (v->t == Js::Arr) {
            std::vector<std::wstring> items;
            for (auto& e : v->a) items.push_back(Js_Text(&e));
            cur = Hub_JoinList(items);
        } else {
            cur = Js_Text(v);
        }
        if (s.kind == SetField::Check) cur = ((cur == L"1") != (s.key[2] == L'!')) ? L"1" : L"0";
        if (s.kind == SetField::Choice) {
            bool known = false;
            if (cur.empty()) { f.options.insert(f.options.begin(), {L"", L"Not set"}); known = true; }
            for (auto& o : f.options) known |= cur == o.first;
            if (!known) f.options.push_back({Hub_In(cur), Hub_In(cur)});
        }
        f.cur = f.value = cur;
        w.fields.push_back(f);
    }
}

static void Hub_FeatureFields(SetWindow& w) {
    auto add = [&](int page, PCWSTR key, PCWSTR name, PCWSTR desc, PCWSTR group, int kind = 5) {
        SetField f{};
        f.kind = SetField::Text; f.page = page; f.key = key; f.label = name; f.desc = desc;
        f.group = group; f.hub = kind; f.def = L"";
        f.cur = f.value = kind == 6 ? Hub_RegText(std::wstring(L"Set.") + key) : L"";
        for (auto& [k, v] : g_fill) if (k == key) f.cur = v;
        w.fields.push_back(f);
    };
    add(kPgMarket, L"hub.marketSearch", L"Find a mod", nullptr, L"Library");
    SetField mshow{};
    mshow.kind = SetField::Choice; mshow.key = L"hub.marketShow"; mshow.label = L"Show"; mshow.group = L"Library";
    mshow.page = kPgMarket; mshow.hub = 5; mshow.vtype = 1; mshow.def = L"all";
    mshow.options = {{L"all", L"Everything"}, {L"new", L"Not installed"}, {L"installed", L"Installed"}, {L"mine", L"From DavidHiFi"}};
    mshow.cur = mshow.value = L"all";
    w.fields.push_back(mshow);
    Hub_StFields(w);
    SetField mview{};
    mview.kind = SetField::Check; mview.key = L"hub.marketView"; mview.label = L"View"; mview.group = L"Library";
    mview.page = kPgMarket; mview.hub = 5; mview.def = L"1";
    mview.cur = mview.value = Hub_RegGet(L"Set.modsView", 1) ? L"1" : L"0";
    w.fields.push_back(mview);
    add(kPgDev, L"hub.devId", L"Installed mod id", L"Use the id shown in the mod's source. Compile is available only while the mod is off.", L"Installed source");
    add(kPgDev, L"hub.devPath", L"Staged source file", L"Full path to a .wh.cpp source file. Check reads it without installing.", L"Staged source");
    add(kPgEditor, L"hub.edName", L"Mod name", L"A short name, like Quiet taskbar. It also becomes the mod's id.", L"Start a mod");
    add(kPgEditor, L"hub.edFrom", L"Mod to copy", L"The id of an installed mod, like taskbar-styler. That mod is not touched.", L"Start a mod");
    SetField feed{};
    feed.kind = SetField::Check; feed.key = L"feedCheck"; feed.label = L"Check for updates every hour";
    feed.desc = L"For DavidHiFi's mods and this app.";
    feed.def = L"1"; feed.group = L"Updates"; feed.page = kPgSettings;
    feed.cur = feed.value = Hub_AppInt(L"feedCheck", 1) ? L"1" : L"0";
    w.fields.push_back(feed);
    SetField autoUp{};
    autoUp.kind = SetField::Check; autoUp.key = L"autoUpdate"; autoUp.label = L"Install updates by themselves";
    autoUp.desc = L"New versions of DavidHiFi's mods and of this app go in within the hour, once you step away for a moment. Never during a game. Your settings stay.";
    autoUp.def = L"1"; autoUp.group = L"Updates"; autoUp.page = kPgSettings;
    autoUp.cur = autoUp.value = Hub_AppInt(L"autoUpdate", 1) ? L"1" : L"0";
    w.fields.push_back(autoUp);
    SetField turnOn{};
    turnOn.kind = SetField::Check; turnOn.key = L"installTurnOn"; turnOn.label = L"Turn a new mod on after installing it";
    turnOn.desc = L"From the Marketplace and DavidHiFi's list, with a desktop check after. Updates keep their state, and mods you stage yourself stay off.";
    turnOn.def = L"1"; turnOn.group = L"Updates"; turnOn.page = kPgSettings;
    turnOn.cur = turnOn.value = Hub_AppInt(L"installTurnOn", 1) ? L"1" : L"0";
    w.fields.push_back(turnOn);
    SetField autoDeps{};
    autoDeps.kind = SetField::Check; autoDeps.key = L"autoDeps"; autoDeps.label = L"Set up the apps a mod needs";
    autoDeps.desc = L"When one of your mods needs another app, such as PawnIO for the CPU readings, it is installed and kept up to date.";
    autoDeps.def = L"1"; autoDeps.group = L"By themselves"; autoDeps.page = kPgExtras;
    autoDeps.cur = autoDeps.value = Hub_AppInt(L"autoDeps", 1) ? L"1" : L"0";
    w.fields.push_back(autoDeps);
    SetField autoApps{};
    autoApps.kind = SetField::Check; autoApps.key = L"autoApps"; autoApps.label = L"Keep these apps up to date";
    autoApps.desc = L"Once you have Mocha Steam or FreeDictate, new versions go in within a few hours. Never while the app is open.";
    autoApps.def = L"1"; autoApps.group = L"By themselves"; autoApps.page = kPgExtras;
    autoApps.cur = autoApps.value = Hub_AppInt(L"autoApps", 1) ? L"1" : L"0";
    w.fields.push_back(autoApps);
    SetField presence{};
    presence.kind = SetField::Check; presence.key = L"discordPresence"; presence.label = L"Show on Discord";
    presence.desc = g_discordDesc;
    presence.def = L"0"; presence.group = L"Discord"; presence.page = kPgSettings;
    presence.cur = presence.value = Hub_AppInt(L"discordPresence", 0) ? L"1" : L"0";
    w.fields.push_back(presence);
    Hub_WhFields(w);
    add(kPgSettings, L"hub.presetName", L"Preset name", L"Letters, numbers, spaces and hyphens. A new preset never replaces an old one.", L"Your own presets");
    add(kPgSettings, L"hub.presetMods", L"Mods to save", L"Mod ids with commas between them. Copy an id from a mod's page.", L"Your own presets");
}

static void Hub_Notice(SetWindow& w, float& y, const std::wstring& text) {
    if (text.empty()) return;
    SetItem it; it.type = SetItem::Banner; it.text = text; it.y = y;
    it.h = Set_TextH(w.fHint.get(), text, w.contentW - 32) + 28;
    y += it.h + kSetRowGap; w.items.push_back(it);
}

static bool Hub_ValidId(const std::wstring& id) {
    return !id.empty() && id.size() < 200 && id.find_first_not_of(L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789-_.@") == std::wstring::npos;
}

static bool Hub_PresetName(const std::wstring& name) {
    return !name.empty() && name.size() <= 60 && name.front() != L' ' && name.back() != L' ' &&
           name.find_first_not_of(L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789 -_") == std::wstring::npos;
}

static bool Hub_Newer(const std::wstring& available, const std::wstring& installed) {
    auto parts = [](const std::wstring& version) {
        std::vector<unsigned> result;
        unsigned value = 0; bool digit = false;
        for (wchar_t c : version + L".") {
            if (c == L'.' && digit) { result.push_back(value); value = 0; digit = false; }
            else if (c >= L'0' && c <= L'9' && value < 1000000) { value = value * 10 + c - L'0'; digit = true; }
            else return std::vector<unsigned>{};
        }
        while (!result.empty() && result.back() == 0) result.pop_back();
        return result;
    };
    auto a = parts(available), b = parts(installed);
    if (a.empty() || b.empty()) return false;
    a.resize(std::max(a.size(), b.size())); b.resize(a.size());
    return a > b;
}

static std::wstring Hub_PresetDir() {
    auto dir = Hub_DataDir() + L"\\presets";
    CreateDirectoryW(dir.c_str(), nullptr); return dir;
}

static std::vector<std::wstring> Hub_Presets() {
    std::vector<std::wstring> names;
    WIN32_FIND_DATAW fd{};
    HANDLE h = FindFirstFileW((Hub_PresetDir() + L"\\*.json").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return names;
    do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
        std::wstring n = fd.cFileName; n.resize(n.size() - 5);
        if (Hub_PresetName(n)) names.push_back(n);
    } while (FindNextFileW(h, &fd));
    FindClose(h); std::sort(names.begin(), names.end()); return names;
}

static void Hub_Group(SetWindow& w, float& y, const std::wstring& text) {
    SetItem g;
    g.type = SetItem::Group; g.text = text; g.y = y + 14; g.h = 22;
    y = g.y + g.h + 6;
    w.items.push_back(g);
}

static const HubMod* Hub_FindMod(const std::wstring& id) {
    for (auto& m : g_hub.mods) if (m.id == id) return &m;
    return nullptr;
}

// ---- DavidHiFi's update feed -----------------------------------------------------------

static std::wstring Hub_FeedUrl() {
    if (!g_feedUrlOverride.empty()) return g_feedUrlOverride;
    auto url = Hub_RegText(L"Set.feedUrl");
    return url.empty() ? std::wstring(kHubFeedUrl) : url;
}

// A feed on disk (a test, or a mirror) may point at files on disk. A web feed may only use https.
static bool Hub_FeedLocal() { return Hub_FeedUrl().rfind(L"https://", 0) != 0; }

static bool Hub_Download(const std::wstring& url, std::string& out, std::wstring& err, DWORD* status = nullptr) {
    out.clear();
    if (status) *status = 0;
    if (url.rfind(L"https://", 0) != 0) {
        if (!Hub_FeedLocal()) { err = L"The feed named an address that is not secure. Nothing was downloaded."; return false; }
        if (!Hub_ReadFile(url, out)) { err = L"Could not read " + url + L"."; return false; }
        return true;
    }
    URL_COMPONENTS uc{sizeof(uc)};
    WCHAR host[256]{}, path[2048]{}, extra[1024]{};
    uc.lpszHostName = host; uc.dwHostNameLength = 256;
    uc.lpszUrlPath = path; uc.dwUrlPathLength = 2048;
    uc.lpszExtraInfo = extra; uc.dwExtraInfoLength = 1024;
    if (url.size() > 3000 || !WinHttpCrackUrl(url.c_str(), 0, 0, &uc) || uc.nScheme != INTERNET_SCHEME_HTTPS) {
        err = L"The feed named an address that could not be read."; return false;
    }
    const std::wstring target = std::wstring(path) + extra;
    bool ok = false;
    HINTERNET s = WinHttpOpen(L"SeamlessWorkshop", WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY, WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    HINTERNET c = nullptr, r = nullptr;
    if (s) {
        WinHttpSetTimeouts(s, 10000, 10000, 15000, 30000);
        c = WinHttpConnect(s, host, uc.nPort, 0);
    }
    if (c) r = WinHttpOpenRequest(c, L"GET", target.c_str(), nullptr, WINHTTP_NO_REFERER, WINHTTP_DEFAULT_ACCEPT_TYPES, WINHTTP_FLAG_SECURE);
    if (r && WinHttpSendRequest(r, WINHTTP_NO_ADDITIONAL_HEADERS, 0, WINHTTP_NO_REQUEST_DATA, 0, 0, 0) &&
        WinHttpReceiveResponse(r, nullptr)) {
        DWORD code = 0, size = sizeof(code);
        WinHttpQueryHeaders(r, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER, WINHTTP_HEADER_NAME_BY_INDEX, &code, &size, WINHTTP_NO_HEADER_INDEX);
        if (status) *status = code;
        if (code != 200) {
            err = L"GitHub answered with code " + std::to_wstring(code) + L".";
        } else {
            ok = true;
            for (;;) {
                DWORD avail = 0, got = 0;
                if (!WinHttpQueryDataAvailable(r, &avail)) { ok = false; break; }
                if (!avail) break;
                if (out.size() + avail > (64u << 20)) { ok = false; err = L"The download is too big."; break; }
                const size_t at = out.size();
                out.resize(at + avail);
                if (!WinHttpReadData(r, out.data() + at, avail, &got)) { ok = false; break; }
                out.resize(at + got);
            }
            if (!ok && err.empty()) err = L"The download stopped partway.";
        }
    } else {
        err = L"Could not reach GitHub. Check the internet connection.";
    }
    if (r) WinHttpCloseHandle(r);
    if (c) WinHttpCloseHandle(c);
    if (s) WinHttpCloseHandle(s);
    if (!ok) out.clear();
    return ok;
}

static bool Hub_FeedVersion(const std::wstring& v) {
    return !v.empty() && v.size() < 40 && v.front() != L'.' && v.find_first_not_of(L"0123456789.") == std::wstring::npos;
}

// Optional "preset": {"enabled": bool, "settings": {name: text|number}, "config": {...}}. A bad
// preset is dropped; the mod itself still counts. A bad config is dropped on its own.
static void Hub_FeedPreset(const Js& j, HubFeedMod& m) {
    const Js* p = j.get(L"preset");
    if (!p || p->t != Js::Obj) return;
    const Js *on = p->get(L"enabled"), *settings = p->get(L"settings");
    bool flat = settings && settings->t == Js::Obj && settings->a.size() <= 2000;
    if (flat)
        for (auto& v : settings->a) flat &= v.t == Js::Str || v.t == Js::Num;
    if (!on || on->t != Js::Bool || !flat) return;
    m.hasPreset = true;
    m.presetOn = on->b;
    m.preset = *settings;
    const Js* c = p->get(L"config");
    if (!c || c->t != Js::Obj) return;
    // Each entry is an app name or pattern such as "explorer.exe" or "*\\steam\\*". Quotes, line
    // breaks and the list separator never belong in one.
    auto list = [](const Js* a, std::vector<std::wstring>& out) {
        if (!a) return true;
        if (a->t != Js::Arr || a->a.size() > 200) return false;
        for (auto& e : a->a) {
            if (e.t != Js::Str || e.s.empty() || e.s.size() > 260 || e.s.find_first_of(L"\"|\r\n") != std::wstring::npos)
                return false;
            out.push_back(e.s);
        }
        return true;
    };
    HubFeedMod t;
    const Js* only = c->get(L"includeExcludeCustomOnly");
    if (!list(c->get(L"includeCustom"), t.includeCustom) || !list(c->get(L"excludeCustom"), t.excludeCustom) ||
        (only && only->t != Js::Bool))
        return;
    m.hasConfig = true;
    m.customOnly = only && only->b;
    m.includeCustom = std::move(t.includeCustom);
    m.excludeCustom = std::move(t.excludeCustom);
}

// One "library" entry: a Windhawk library id (never local@), a plain version and a preset.
static bool Hub_FeedLibEntry(const Js& j, HubFeedMod& m) {
    m.id = Js_Text(j.get(L"id")); m.name = Js_Text(j.get(L"name")); m.version = Js_Text(j.get(L"version"));
    if (m.id.empty() || m.id.size() > 100 || m.id.find(L'@') != std::wstring::npos || !Hub_ValidId(m.id)) return false;
    if (!m.version.empty() && !Hub_FeedVersion(m.version)) m.version.clear();
    if (m.name.empty()) m.name = m.id;
    if (m.name.size() > 80) m.name.resize(80);
    Hub_FeedPreset(j, m);
    return true;
}

static bool Hub_FeedEntry(const Js& j, HubFeedMod& m, bool app) {
    m.id = Js_Text(j.get(L"id")); m.name = Js_Text(j.get(L"name")); m.version = Js_Text(j.get(L"version"));
    m.desc = Js_Text(j.get(L"description")); m.url = Js_Text(j.get(L"url")); m.sha = Hub_Lower(Js_Text(j.get(L"sha256")));
    if (!app && (m.id.rfind(L"local@", 0) != 0 || m.id.size() < 7 || !Hub_ValidId(m.id))) return false;
    if (!Hub_FeedVersion(m.version) || m.sha.size() != 64 || m.sha.find_first_not_of(L"0123456789abcdef") != std::wstring::npos) return false;
    if (m.url.rfind(L"https://", 0) != 0 && !Hub_FeedLocal()) return false;
    if (m.url.empty() || m.url.size() > 2048) return false;
    if (m.name.empty()) m.name = app ? L"Seamless Workshop" : m.id.substr(6);
    if (m.name.size() > 80) m.name.resize(80);
    if (m.desc.size() > 300) m.desc.resize(300);
    m.changes = Js_Text(j.get(L"changes"));
    if (m.changes.size() > 300) m.changes.resize(300);
    m.category = Js_Text(j.get(L"category"));
    if (m.category.size() > 40) m.category.clear();
    if (!app) Hub_FeedPreset(j, m);
    if (const Js* folds = app ? nullptr : j.get(L"folds"); folds && folds->t == Js::Arr)
        for (auto& x : folds->a) {
            const std::wstring s = Js_Text(&x);
            if (m.folds.size() < 300 && Hub_ValidId(s) && s.find(L'@') == std::wstring::npos) m.folds.push_back(s);
        }
    return true;
}

static bool Hub_ParseFeed(std::string raw, std::vector<HubFeedMod>& mods, HubFeedMod& app, std::wstring& err,
                          std::vector<std::wstring>* cats = nullptr, std::vector<HubFeedMod>* lib = nullptr) {
    mods.clear(); app = {};
    if (cats) cats->clear();
    if (lib) lib->clear();
    if (raw.rfind("\xEF\xBB\xBF", 0) == 0) raw.erase(0, 3);
    Js j;
    const std::wstring format = Js_Parse(Hub_Wide(raw), j) && j.t == Js::Obj ? Js_Text(j.get(L"format")) : L"";
    if (format != L"seamless-workshop-feed-1" && format != L"seamless-hub-feed-1") {
        err = L"The update feed is in a format this version does not understand."; return false;
    }
    if (const Js* list = j.get(L"mods"); list && list->t == Js::Arr) {
        std::set<std::wstring> seen;
        for (auto& e : list->a) {
            HubFeedMod m;
            // The Workshop updates itself through "app", never as one of the mods.
            if (mods.size() < 300 && e.t == Js::Obj && Hub_FeedEntry(e, m, false) && m.id != kHubSelfId &&
                seen.insert(m.id).second)
                mods.push_back(m);
        }
    }
    if (const Js* a = j.get(L"app"); a && a->t == Js::Obj && !Hub_FeedEntry(*a, app, true)) app = {};
    if (const Js* list = j.get(L"library"); lib && list && list->t == Js::Arr) {
        std::set<std::wstring> seen;
        for (auto& e : list->a) {
            HubFeedMod m;
            if (lib->size() < 500 && e.t == Js::Obj && Hub_FeedLibEntry(e, m) && seen.insert(m.id).second)
                lib->push_back(m);
        }
    }
    // The groups, in the order the lists show them. Odd entries are skipped.
    if (const Js* list = j.get(L"categories"); cats && list && list->t == Js::Arr)
        for (auto& e : list->a) {
            const std::wstring c = e.t == Js::Str ? e.s : L"";
            if (c.empty() || c.size() > 40 || cats->size() >= 20 || _wcsicmp(c.c_str(), L"Other") == 0) continue;
            bool dup = false;
            for (auto& have : *cats) dup |= _wcsicmp(have.c_str(), c.c_str()) == 0;
            if (!dup) cats->push_back(c);
        }
    return true;
}

// Feed mods under one heading per group, in the feed's order, then "Other". Empty groups stay hidden.
template <class Want, class Emit>
static void Hub_FeedByCat(SetWindow& w, float& y, Want want, Emit emit) {
    std::vector<std::vector<const HubFeedMod*>> parts(Hub_CatList().size() + 1);
    for (auto& f : g_feed)
        if (want(f)) parts[Hub_CatIndex(f.category)].push_back(&f);
    for (size_t i = 0; i < parts.size(); i++) {
        if (parts[i].empty()) continue;
        Hub_Group(w, y, Hub_CatName(i) + L" (" + std::to_wstring(parts[i].size()) + L")");
        for (auto* f : parts[i]) emit(*f);
    }
}

static void Hub_TrayBalloon(SetWindow& w, const std::wstring& title, const std::wstring& text) {
    if (!g_hub.trayOn) return;
    NOTIFYICONDATAW nid{};
    nid.cbSize = sizeof(nid); nid.hWnd = w.hwnd; nid.uID = TrayIconId();
    // Every modify repeats the tip and NIF_SHOWTIP: a modify without them drops the standard tooltip.
    nid.uFlags = NIF_INFO | NIF_TIP | NIF_SHOWTIP;
    wcscpy_s(nid.szTip, L"Seamless Workshop");
    nid.dwInfoFlags = NIIF_INFO | NIIF_RESPECT_QUIET_TIME;
    wcsncpy_s(nid.szInfoTitle, title.c_str(), _TRUNCATE);
    wcsncpy_s(nid.szInfo, text.c_str(), _TRUNCATE);
    Shell_NotifyIconW(NIM_MODIFY, &nid);
}

static void Hub_FeedStart(HWND hwnd, bool manual) {
    if (g_feedBusy) return;
    if (g_feedThread.joinable()) g_feedThread.join();
    g_feedBusy = true;
    g_feedStatus = L"Checking DavidHiFi's feed...";
    const std::wstring url = Hub_FeedUrl();
    g_feedThread = std::thread([hwnd, manual, url] {
        std::string raw; std::wstring err; DWORD status = 0;
        if (!Hub_Download(url, raw, err, &status) && status == 404) err = L"The update feed is not online yet.";
        g_feedRaw = std::move(raw); g_feedErr = err;
        PostMessageW(hwnd, WM_HUB_FEED, manual ? 1 : 0, 0);
    });
}

static bool Hub_AppNewer() { return !g_feedApp.version.empty() && Hub_Newer(g_feedApp.version, WH_MOD_VERSION); }

// "Install updates by themselves", on unless the user turned it off. auto.inc does the work.
static bool Hub_AutoOn() { return Hub_AppInt(L"autoUpdate", 1) != 0; }
static void Hub_AutoArm(SetWindow& w, UINT delay = 3000) {
    if (Hub_AutoOn() && w.hwnd && !w.render) SetTimer(w.hwnd, kHubAutoTimer, delay, nullptr);
}

static void Hub_FeedResult(SetWindow& w, bool manual) {
    if (g_feedThread.joinable()) g_feedThread.join();
    g_feedBusy = false;
    std::wstring err = g_feedErr;
    std::vector<HubFeedMod> mods; HubFeedMod app;
    std::vector<std::wstring> cats;
    std::vector<HubFeedMod> lib;
    if (err.empty()) Hub_ParseFeed(g_feedRaw, mods, app, err, &cats, &lib);
    if (err.empty()) Hub_ExtrasFromFeed(g_feedRaw);
    g_feedRaw.clear();
    if (!err.empty()) {
        g_feedStatus = err;
    } else {
        g_feed = std::move(mods); g_feedApp = app; g_feedChecked = true;
        g_feedCats = std::move(cats);
        g_feedLib = std::move(lib);
        g_feedCatOf.clear();
        for (auto& m : g_hub.mods) m.src = Hub_ModSource(m);  // "From DavidHiFi" follows the feed.
        for (auto& f : g_feed) g_feedCatOf[f.id] = f.category;
        // The Mods page sorted by group before the feed's words were known: sort again.
        if (w.page == 0 && g_hub.detail < 0 && g_hub.groupBy == 1) Hub_PlaceMods(w);
        std::wstring keys, first, firstChanges;
        int updates = 0, missing = 0;
        for (auto& f : g_feed) {
            const HubMod* m = Hub_FindMod(f.id);
            if (!m) { missing++; continue; }
            if (!Hub_Newer(f.version, m->version)) continue;
            if (!updates++) { first = f.name + L" " + f.version; firstChanges = f.changes; }
            keys += f.id + L"=" + f.version + L";";
        }
        if (Hub_AppNewer()) keys += L"app=" + g_feedApp.version + L";";
        g_feedStatus = updates ? std::to_wstring(updates) + (updates == 1 ? L" update" : L" updates") + L" from DavidHiFi."
                               : L"Your mods from DavidHiFi are up to date.";
        if (missing) g_feedStatus += L" " + std::to_wstring(missing) + L" more of his mods are not installed yet.";
        const std::wstring seen = L";" + Hub_RegText(L"Set.feedSeen");
        bool fresh = false;
        for (size_t at = 0; at < keys.size();) {
            const size_t end = keys.find(L';', at);
            fresh |= seen.find(L";" + keys.substr(at, end - at + 1)) == std::wstring::npos;
            at = end + 1;
        }
        if (fresh && !manual && !Hub_AutoOn()) {  // With auto updates on, auto.inc tells the user.
            std::wstring text = updates == 1 ? first + L" is ready."
                              : updates ? std::to_wstring(updates) + L" of your mods have new versions."
                                        : L"";
            if (Hub_AppNewer()) text += (text.empty() ? L"" : L" ") + std::wstring(L"Seamless Workshop ") + g_feedApp.version + L" is ready.";
            text += L" Open the Updates page to install.";
            // One update: say what changed, so the user can decide from the tray.
            const std::wstring& news = updates == 1 && !Hub_AppNewer() ? firstChanges
                                     : !updates && Hub_AppNewer() ? g_feedApp.changes : std::wstring();
            if (!news.empty()) text += L" New: " + news;
            Hub_TrayBalloon(w, L"Updates from DavidHiFi", text);
        }
        Hub_SetText(L"Set.feedSeen", keys);
        if (!manual) Hub_AutoArm(w);
    }
    // The lists that show feed cards rebuild when it lands; a detail view keeps its scroll.
    if (w.page == kPgUpdates || w.page == kPgExtras || w.page == kPgTray || w.page == kPgApps || (w.page == 0 && g_hub.detail < 0) ||
        (w.page == kPgMarket && g_repoId.empty()))
        Set_BuildAndClamp(w);
    Hub_ExtrasPageOpened(w);
}

// ---- DavidHiFi's settings ---------------------------------------------------------------
// Nothing private travels in a preset: a setting whose name looks like a key, token, password
// or account id is never written, and neither is a value that looks like one. The user's own
// value for such a setting stays as it is.

// A setting name in lower-case words. Dots, list marks, _ - / and spaces split it, and so does
// each capital that starts a word: "accounts[0].apiKey" is accounts, api, key. Matching whole
// words keeps shortcuts ("hotkeyCenter", "toggleKey", "keyboardSounds") out of the private list.
static std::vector<std::wstring> Hub_KeyWords(const std::wstring& key) {
    std::wstring s;
    for (size_t i = 0; i < key.size(); i++) {
        if (key[i] == L'[') {
            const size_t end = key.find(L']', i);
            if (end != std::wstring::npos && key.find_first_not_of(L"0123456789", i + 1) == end) { s += L' '; i = end; continue; }
        }
        const wchar_t c = key[i];
        if (iswupper(c) && i > 0) {
            const wchar_t p = key[i - 1];
            const bool nextLower = i + 1 < key.size() && iswlower(key[i + 1]);
            if (iswlower(p) || iswdigit(p) || (iswupper(p) && nextLower)) s += L' ';
        }
        s += c;
    }
    std::vector<std::wstring> words;
    std::wstring cur;
    for (wchar_t c : s) {
        if (c == L' ' || c == L'.' || c == L'_' || c == L'-' || c == L'/' || c == L'\t') {
            if (!cur.empty()) words.push_back(cur), cur.clear();
        } else {
            cur += (wchar_t)towlower(c);
        }
    }
    if (!cur.empty()) words.push_back(cur);
    return words;
}

// The same word lists the publisher scrubs presets with, so what he leaves out and what the
// Workshop keeps as yours line up. Plain "key" counts only as the whole last part of a name.
static bool Hub_SecretKey(const std::wstring& key) {
    static const std::set<std::wstring> words = {
        L"token", L"tokens", L"secret", L"secrets", L"password", L"passwords", L"passwd", L"pwd", L"passphrase",
        L"apikey", L"apikeys", L"webhook", L"webhooks", L"auth", L"oauth", L"bearer", L"cookie", L"cookies",
        L"credential", L"credentials", L"clientid", L"appsecret", L"privatekey", L"accesskey",
        L"location", L"city", L"latitude", L"longitude", L"lat", L"lon", L"lng", L"zip", L"zipcode", L"postcode",
        L"postal", L"address", L"email", L"username", L"phone", L"country", L"street", L"placename", L"geo"};
    static const std::set<std::pair<std::wstring, std::wstring>> pairs = {
        {L"api", L"key"}, {L"client", L"id"}, {L"client", L"secret"}, {L"application", L"id"}, {L"user", L"name"},
        {L"place", L"name"}, {L"access", L"key"}, {L"secret", L"key"}, {L"private", L"key"}, {L"license", L"key"},
        {L"subscription", L"key"}, {L"auth", L"key"}, {L"zip", L"code"}, {L"post", L"code"}, {L"e", L"mail"},
        {L"session", L"key"}, {L"refresh", L"token"}, {L"access", L"token"}, {L"sync", L"peers"}};
    static const std::set<std::pair<std::wstring, std::wstring>> safe = {
        {L"taskbar", L"location"}, {L"target", L"location"}, {L"detect", L"location"}, {L"address", L"bar"},
        {L"country", L"display"}, {L"password", L"screen"}, {L"location", L"secondary"}};
    const auto w = Hub_KeyWords(key);
    for (size_t i = 0; i + 1 < w.size(); i++)
        if (safe.count({w[i], w[i + 1]})) return false;
    bool discord = false;
    for (size_t i = 0; i < w.size(); i++) {
        if (words.count(w[i])) return true;
        if (i + 1 < w.size() && pairs.count({w[i], w[i + 1]})) return true;
        if (w[i] == L"discord") discord = true;
        else if (discord && w[i] == L"id") return true;  // A Discord account, server or app id.
    }
    std::wstring last = key;
    while (!last.empty() && last.back() == L']') last.pop_back();
    if (const size_t at = last.find_last_of(L".]"); at != std::wstring::npos) last = last.substr(at + 1);
    const auto lw = Hub_KeyWords(last.empty() ? key : last);
    return lw.size() == 1 && (lw[0] == L"key" || lw[0] == L"keys");
}

// A run that flips between capitals, small letters and digits all the time, as keys do. Names
// and styles flip once a word ("BackgroundSizing=InnerBorderEdge"), so they stay.
static bool Hub_LooksRandom(const std::wstring& run) {
    if (run.size() >= 32 && run.find_first_not_of(L"0123456789abcdefABCDEF") == std::wstring::npos) return true;
    bool lo = false, up = false;
    size_t digits = 0, flips = 0;
    for (size_t i = 0; i < run.size(); i++) {
        const wchar_t a = run[i];
        lo |= a >= L'a' && a <= L'z';
        up |= a >= L'A' && a <= L'Z';
        digits += a >= L'0' && a <= L'9';
        if (i + 1 < run.size()) {
            const wchar_t b = run[i + 1];
            const bool al = a >= L'a' && a <= L'z', au = a >= L'A' && a <= L'Z', ad = a >= L'0' && a <= L'9';
            const bool bl = b >= L'a' && b <= L'z', bu = b >= L'A' && b <= L'Z', bd = b >= L'0' && b <= L'9';
            flips += (al && bu) || (au && bl) || (ad != bd);
        }
    }
    return lo && up && digits >= 3 && flips * 100 >= run.size() * 35;
}

static bool Hub_SecretValue(const Js& v) {
    if (v.t != Js::Str) return false;
    for (PCWSTR prefix : {L"sk-", L"ghp_", L"github_pat_", L"xox", L"AIza", L"Bearer "})
        if (v.s.rfind(prefix, 0) == 0) return true;
    static const std::wregex token(
        L"\\b(sk-[A-Za-z0-9_\\-]{8,}|sk_(live|test)_[A-Za-z0-9]{10,}|gh[pousr]_[A-Za-z0-9]{10,}|github_pat_[A-Za-z0-9_]{20,}|"
        L"xox[abposr]-|AIza[0-9A-Za-z_\\-]{10,}|AKIA[0-9A-Z]{12,}|eyJ[A-Za-z0-9_\\-]{8,}\\.[A-Za-z0-9_\\-]{4,}|"
        L"bearer\\s+[A-Za-z0-9._~+/\\-]{12,})|discord(app)?\\.com/api/webhooks|hooks\\.slack\\.com/|-----BEGIN [A-Z ]*PRIVATE KEY",
        std::regex::icase);
    if (std::regex_search(v.s, token)) return true;
    static const std::wregex run(L"[A-Za-z0-9+/=_\\-]{32,}");
    for (std::wsregex_iterator it(v.s.begin(), v.s.end(), run), end; it != end; ++it)
        if (Hub_LooksRandom(it->str())) return true;
    static const std::wregex email(L"[A-Za-z0-9._%+\\-]+@[A-Za-z0-9\\-]+(\\.[A-Za-z0-9\\-]+)*\\.[A-Za-z]{2,24}\\b");
    for (std::wsregex_iterator it(v.s.begin(), v.s.end(), email), end; it != end; ++it) {
        std::wstring m = it->str();
        for (auto& c : m) c = (wchar_t)towlower(c);
        if (m.rfind(L"local@", 0) != 0) return true;
    }
    return false;
}

// A list item's shape: "rows[3].name" is "rows[].name".
static std::wstring Hub_KeyShape(const std::wstring& k) {
    std::wstring s;
    for (size_t i = 0; i < k.size(); i++) {
        s += k[i];
        if (k[i] != L'[') continue;
        size_t j = i + 1;
        while (j < k.size() && iswdigit(k[j])) j++;
        if (j > i + 1 && j < k.size() && k[j] == L']') i = j - 1;
    }
    return s;
}

// Fits a settings set to what the mod declares on this PC, so Windhawk takes it: names the mod
// no longer has are left out, a number saved as unsigned (4294967295) goes back to -1, a number
// where the mod wants text becomes text, and every declared setting the set lacks gets the
// mod's default. A list the set holds is kept whole; its default items are not added to it.
static std::wstring Hub_FitSettings(const Js& want, const Js& defs, int* dropped = nullptr) {
    std::map<std::wstring, const Js*> declared;
    std::set<std::wstring> tops;
    for (size_t i = 0; i < defs.keys.size(); i++) {
        declared[Hub_KeyShape(defs.keys[i])] = &defs.a[i];
        if (const size_t at = defs.keys[i].find(L'['); at != std::wstring::npos) tops.insert(defs.keys[i].substr(0, at));
    }
    std::vector<std::pair<std::wstring, std::wstring>> out;
    std::set<std::wstring> have, wantTops;
    int skipped = 0;
    for (size_t i = 0; i < want.keys.size(); i++) {
        const std::wstring& k = want.keys[i];
        const size_t at = k.find(L'[');
        const auto d = declared.find(Hub_KeyShape(k));
        if (d == declared.end() && !(at != std::wstring::npos && tops.count(k.substr(0, at)))) { skipped++; continue; }
        if (at != std::wstring::npos) wantTops.insert(k.substr(0, at));
        Js v = want.a[i];
        const Js* def = d == declared.end() ? nullptr : d->second;
        if (v.t == Js::Num && def && def->t == Js::Str) {
            v.t = Js::Str;
        } else if (v.t == Js::Num && v.s.find_first_not_of(L"0123456789") == std::wstring::npos && v.s.size() == 10) {
            const unsigned long long n = wcstoull(v.s.c_str(), nullptr, 10);
            if (n > 0x7FFFFFFFull && n <= 0xFFFFFFFFull) v.s = std::to_wstring((long long)n - 0x100000000ll);
        }
        have.insert(k);
        out.push_back({k, Hub_JsDump(v)});
    }
    for (size_t i = 0; i < defs.keys.size(); i++) {
        const std::wstring& k = defs.keys[i];
        if (have.count(k)) continue;
        if (const size_t at = k.find(L'['); at != std::wstring::npos && wantTops.count(k.substr(0, at))) continue;
        out.push_back({k, Hub_JsDump(defs.a[i])});
    }
    if (dropped) *dropped = skipped;
    std::wstring json = L"{";
    for (size_t i = 0; i < out.size(); i++) json += (i ? L",\n  " : L"\n  ") + Js_Quote(out[i].first) + L": " + out[i].second;
    return json + L"\n}\n";
}

// Run inside a job just before "mod settings write <id> <file>": the file is fitted to the mod
// as it is installed now. When the mod's defaults cannot be read the file is left as it is.
static void Hub_FitSettingsFile(const std::wstring& line) {
    int argc = 0;
    LPWSTR* argv = CommandLineToArgvW(line.c_str(), &argc);
    if (!argv) return;
    const std::wstring id = argc == 5 ? argv[3] : L"", file = argc == 5 ? argv[4] : L"";
    LocalFree(argv);
    if (id.empty() || file.empty()) return;
    Js defs, want;
    std::wstring err;
    std::string raw;
    if (!Hub_Cli(L"mod settings defaults " + Set_QuoteArg(id), defs, err) || !Hub_ReadFile(file, raw) ||
        !Js_Parse(Hub_Wide(raw), want) || want.t != Js::Obj)
        return;
    const Js* s = defs.get(L"settings");
    if (!s || s->t != Js::Obj) return;
    Hub_WriteFile(file, Hub_Utf8(Hub_FitSettings(want, *s)));
}

// The settings to write: the user's current settings with DavidHiFi's safe values laid over
// them. A list in the preset replaces the user's list of the same name whole.
static std::wstring Hub_PresetMerge(const Js& preset, const Js* current, int* dropped = nullptr) {
    std::map<std::wstring, std::wstring> out;  // name -> JSON value
    if (current && current->t == Js::Obj)
        for (size_t i = 0; i < current->keys.size(); i++) out[current->keys[i]] = Hub_JsDump(current->a[i]);
    std::set<std::wstring> lists;
    for (auto& k : preset.keys)
        if (const size_t at = k.find(L'['); at != std::wstring::npos && !Hub_SecretKey(k)) lists.insert(k.substr(0, at + 1));
    for (auto& pre : lists)
        for (auto it = out.lower_bound(pre); it != out.end() && it->first.compare(0, pre.size(), pre) == 0;) {
            if (Hub_SecretKey(it->first)) ++it;
            else it = out.erase(it);
        }
    int skipped = 0;
    for (size_t i = 0; i < preset.keys.size(); i++) {
        if (Hub_SecretKey(preset.keys[i]) || Hub_SecretValue(preset.a[i])) { skipped++; continue; }
        out[preset.keys[i]] = Hub_JsDump(preset.a[i]);
    }
    if (dropped) *dropped = skipped;
    std::wstring json = L"{";
    bool first = true;
    for (auto& [k, v] : out) {
        json += (first ? L"\n  " : L",\n  ") + Js_Quote(k) + L": " + v;
        first = false;
    }
    return json + L"\n}\n";
}

static const HubFeedMod* Hub_FeedFind(const std::wstring& id) {
    for (auto& f : g_feed) if (f.id == id) return &f;
    return nullptr;
}

// DavidHiFi's installed mods, without this app: in his feed, or his name first in the author line.
static std::vector<std::wstring> Hub_DavidIds() {
    std::vector<std::wstring> ids;
    for (auto& m : g_hub.mods)
        if (m.id != kHubSelfId && (Hub_FeedFind(m.id) || Hub_ModSource(m) == 0)) ids.push_back(m.id);
    return ids;
}

// First open: nobody has set anything up yet. Gone once a choice is made or his mods are there.
static bool Hub_ShowWelcome() {
    return !g_reading && !Hub_RegGet(L"Set.welcomed", 0) && Hub_DavidIds().empty();
}

// ---- Mod page extras (versions, settings as text, reset) ---------------------------------

static std::wstring Hub_EditFile(const std::wstring& id) {
    std::wstring safe = id;
    std::replace(safe.begin(), safe.end(), L'@', L'-');
    return Hub_DataDir() + L"\\edit-" + safe + L".json";
}

static void Hub_DetailExtras(SetWindow& w, float& y) {
    if (g_hub.detail < 0) return;
    const HubMod& m = g_hub.mods[g_hub.detail];
    if (g_statusFor != m.id) {
        g_statusFor = m.id; g_featureStatus.clear(); g_versions.clear(); g_resetArmed = 0;
    }
    if (m.nuked == L"1" || m.nuked == L"true")
        Hub_Notice(w, y, L"This mod was taken out of the Windhawk library. It still works, but it will not get updates.");
    Hub_ExtrasNeeds(w, y, m.id);
    Hub_EvDetail(w, y, m.id);
    Hub_Group(w, y, L"More");
    const bool local = m.id.rfind(L"local@", 0) == 0;
    if (!local) {
        Hub_AddLink(w, y, L"Older versions", L"List every published version. You can go back to one.", L"hub:versions");
        for (auto& [ver, pre] : g_versions) {
            const bool current = ver == m.version;
            Hub_AddLink(w, y, (current ? L"Version " + ver + L" (installed)" : L"Install version " + ver),
                        current ? std::wstring(L"Installs it again over the current copy. Settings stay.")
                                : (pre ? L"Pre-release. " : L"") + std::wstring(L"Backs up first. A turned-off mod stays off."),
                        Hub_In(L"hub:version:" + ver));
        }
        Hub_AddLink(w, y, L"Change history", L"Every change to this mod, on GitHub.",
                    Hub_In(L"https://github.com/ramensoftware/windhawk-mods/commits/main/mods/" + m.id + L".wh.cpp"));
        Hub_AddLink(w, y, L"Library page", L"Description, screenshots and credits on windhawk.net.",
                    Hub_In(L"https://windhawk.net/mods/" + m.id));
    }
    Hub_AddLink(w, y, L"Open source", L"Open the installed .wh.cpp file.", L"hub:detailSource");
    Hub_AddLink(w, y, L"Edit settings as text", L"Opens every setting in Notepad, one per line. Save it, then choose Load.", L"hub:settingsEdit");
    if (GetFileAttributesW(Hub_EditFile(m.id).c_str()) != INVALID_FILE_ATTRIBUTES)
        Hub_AddLink(w, y, L"Load edited settings", L"Backs up first, then replaces this mod's settings with the file.", L"hub:settingsLoad");
    if (const HubFeedMod* f = Hub_FeedFind(m.id); f && f->hasPreset)
        Hub_AddLink(w, y, L"Use DavidHiFi's settings",
                    L"Saves your current settings as a preset first. On or off stays as it is. Nothing private is copied.",
                    L"hub:davidPreset");
    if (g_resetArmed && GetTickCount64() - g_resetArmed < 5000)
        Hub_AddLink(w, y, L"Click again to reset", L"Every setting goes back to the mod's default. A backup is saved first.", L"hub:settingsReset");
    else
        Hub_AddLink(w, y, L"Back to default settings", L"Put every setting back to what the mod ships with.", L"hub:settingsReset");
    Hub_Notice(w, y, g_reading ? L"Reading Windhawk. You can keep using the window." : g_featureStatus);
}

// A mod DavidHiFi has on. One he keeps off is not part of his setup and is never copied.
static bool Hub_HisWanted(const HubFeedMod& m) {
    return m.id != kHubSelfId && (!m.hasPreset || m.presetOn);
}
static size_t Hub_HisCount() {
    size_t n = 0;
    for (auto* list : {&g_feed, &g_feedLib})
        for (auto& m : *list) n += Hub_HisWanted(m);
    return n;
}

// "Copy DavidHiFi's configuration": the one button that makes this PC's mods match his.
static void Hub_FullSetupItems(SetWindow& w, float& y, bool page) {
    const size_t total = Hub_HisCount();
    if (!total) {
        if (page) Hub_Notice(w, y, g_feedBusy ? std::wstring(L"Reading DavidHiFi's setup...")
                                  : !g_feedStatus.empty() ? g_feedStatus
                                  : std::wstring(L"DavidHiFi's setup has not been read yet. Open Updates and choose Check for updates."));
        return;
    }
    Hub_Group(w, y, L"DavidHiFi's configuration");
    const size_t on = Hub_FullOthersOn();
    Hub_Notice(w, y, L"Before you copy: turn off or remove every mod you have now. Copying on top of mods that are on is "
                     L"the likeliest way to break the desktop. " +
                     (on ? std::to_wstring(on) + (on == 1 ? L" mod is on right now." : L" mods are on right now.")
                         : std::wstring(L"Every mod is off, so you are ready.")));
    if (on) {
        const bool offArmed = g_fullOffArmed && GetTickCount64() - g_fullOffArmed < 5000;
        Hub_AddLink(w, y, offArmed ? L"Click again to turn off " + std::to_wstring(on) + (on == 1 ? L" mod" : L" mods")
                                   : std::wstring(L"Turn off every mod first"),
                    L"Turns off every mod except the Workshop. Nothing is removed, and the copy turns his ones back on.",
                    L"hub:fullOff");
    }
    Hub_Notice(w, y, L"Your mods become the same as his: the " + std::to_wstring(total) + L" mods he has on, with his settings. "
                     L"Mods he does not use come off. Your setup is backed up first, and nothing private of his is copied. "
                     L"It takes 20 to 40 minutes. Mods go on one at a time with a check of Windows after each, and the ones "
                     L"that change window frames go on last. A mod that upsets the desktop is turned off again and named at the end. "
                     L"After that his changes arrive by themselves.");
    const bool armed = g_fullArmed && GetTickCount64() - g_fullArmed < 5000;
    Hub_AddLink(w, y, armed ? L"Are you sure? Click again to copy" : L"Copy DavidHiFi's configuration",
                armed ? (on ? std::to_wstring(on) + (on == 1 ? L" mod is" : L" mods are") +
                                  L" still on. Turning them off first is much safer."
                            : std::wstring(L"Mods go on one at a time. Keep using the window while it works."))
                      : std::wstring(L"Copies many mods. A faulty mod can break the desktop, so each one is checked as it goes on."),
                L"hub:fullSetup");
}

// First open, Mods page: a short welcome with the two ways in, above the list.
static void Hub_WelcomeItems(SetWindow& w, float& y) {
    if (!Hub_ShowWelcome()) return;
    static bool asked = false;  // One feed read for the welcome; a failed one waits for the Updates page.
    if (!asked && !g_feedChecked && !g_feedBusy && !w.render && w.hwnd) { asked = true; Hub_FeedStart(w.hwnd, true); }
    Hub_Group(w, y, L"Welcome to Seamless Workshop");
    Hub_Notice(w, y, L"This window installs, updates and removes DavidHiFi's Windhawk mods. "
                     L"Get his whole setup in one go, or pick the mods you want.");
    Hub_FullSetupItems(w, y, false);
    Hub_Group(w, y, L"Or choose yourself");
    Hub_AddLink(w, y, L"Pick from his mods", L"Opens Marketplace with only his mods, so you can install the ones you like.",
                L"hub:welcomePick");
    Hub_AddLink(w, y, L"Not now", L"Hide this. The button stays on the Presets page.", L"hub:welcomeDone");
    if (g_feed.empty()) Hub_Notice(w, y, g_feedBusy ? std::wstring(L"Reading DavidHiFi's mods...") : g_feedStatus);
    y += 6;
}

// ---- Editor page --------------------------------------------------------------------------
// Drafts are plain .wh.cpp files in the data folder. The code box is a real edit control placed
// over a Banner item with url "hub:code"; the page draws its frame and focus ring.

struct HubDraft { std::wstring file, name, when; ULONGLONG at = 0; };

static bool Hub_EdOpen() { return !g_edFile.empty(); }
static bool Hub_CodeFocused() { return g_edBox && GetFocus() == g_edBox; }

static std::wstring Hub_EdDir() {
    auto dir = Hub_DataDir() + L"\\drafts";
    CreateDirectoryW(dir.c_str(), nullptr);
    return dir;
}

// "Quiet taskbar" gives the id "quiet-taskbar". Letters, numbers, spaces and hyphens only.
static bool Hub_EdId(const std::wstring& raw, std::wstring& name, std::wstring& id) {
    name = raw;
    while (!name.empty() && name.back() == L' ') name.pop_back();
    while (!name.empty() && name.front() == L' ') name.erase(0, 1);
    if (name.empty() || name.size() > 60) return false;
    id.clear();
    for (wchar_t c : name) {
        if ((c >= L'a' && c <= L'z') || (c >= L'0' && c <= L'9')) id += c;
        else if (c >= L'A' && c <= L'Z') id += (wchar_t)(c - L'A' + L'a');
        else if (c == L' ' || c == L'-') { if (!id.empty() && id.back() != L'-') id += L'-'; }
        else return false;
    }
    while (!id.empty() && id.back() == L'-') id.pop_back();
    return !id.empty();
}

// Finds the first "// @key value" line. With put, the value is swapped for *put.
static bool Hub_EdMeta(std::wstring& text, const std::wstring& key, std::wstring& value, const std::wstring* put = nullptr) {
    for (size_t pos = 0; pos < text.size();) {
        size_t end = text.find(L'\n', pos);
        if (end == std::wstring::npos) end = text.size();
        auto blank = [&](size_t k) { return k < end && (text[k] == L' ' || text[k] == L'\t'); };
        size_t i = pos;
        while (blank(i)) i++;
        if (text.compare(i, 2, L"//") == 0) {
            i += 2;
            while (blank(i)) i++;
            if (text.compare(i, key.size(), key) == 0 && blank(i + key.size())) {
                size_t v = i + key.size();
                while (blank(v)) v++;
                size_t ve = end;
                while (ve > v && (text[ve - 1] == L'\r' || text[ve - 1] == L' ' || text[ve - 1] == L'\t')) ve--;
                value = text.substr(v, ve - v);
                if (put) text.replace(v, ve - v, *put);
                return true;
            }
        }
        pos = end + 1;
    }
    return false;
}

static std::wstring Hub_EdName(const std::wstring& text, const std::wstring& file) {
    std::wstring head = text.substr(0, 8192), name;
    if (Hub_EdMeta(head, L"@name", name) && !name.empty()) return name;
    std::wstring leaf = file.substr(file.find_last_of(L'\\') + 1);
    if (leaf.size() > 7) leaf.resize(leaf.size() - 7);
    return leaf;
}

// The edit control wants CRLF; files are saved with LF.
static std::wstring Hub_EdCrlf(const std::wstring& text) {
    std::wstring out;
    out.reserve(text.size() + text.size() / 16);
    for (wchar_t c : text) {
        if (c == L'\r') continue;
        if (c == L'\n') out += L'\r';
        out += c;
    }
    return out;
}

// The starter text of a new mod. The block markers are split so Windhawk never reads this
// app's own source as having a second mod in it.
static std::wstring Hub_EdTemplate(const std::wstring& id, const std::wstring& name) {
    std::wstring t;
    t += L"// ==Windhawk" L"Mod==\n";
    t += L"// @id              " + id + L"\n";
    t += L"// @name            " + name + L"\n";
    t += L"// @description     What this mod does, in one line\n";
    t += L"// @version         0.1\n";
    t += L"// @author          Your name\n";
    t += L"// @include         notepad.exe\n";
    t += L"// ==/Windhawk" L"Mod==\n\n";
    t += L"// ==Windhawk" L"ModReadme==\n/*\n# " + name + L"\nSay what the mod changes and how to use it.\n*/\n";
    t += L"// ==/Windhawk" L"ModReadme==\n\n";
    t += L"// ==Windhawk" L"ModSettings==\n/*\n- example: true\n  $name: Example switch\n";
    t += L"  $description: Shows how a setting reaches the code\n*/\n";
    t += L"// ==/Windhawk" L"ModSettings==\n\n";
    t += L"struct {\n    bool example;\n} settings;\n\n";
    t += L"static void LoadSettings() {\n    settings.example = Wh_GetIntSetting(L\"example\");\n}\n\n";
    t += L"BOOL Wh_ModInit() {\n    Wh_Log(L\"Init\");\n    LoadSettings();\n    return TRUE;\n}\n\n";
    t += L"void Wh_ModUninit() {\n    Wh_Log(L\"Uninit\");\n}\n\n";
    t += L"void Wh_ModSettingsChanged() {\n    LoadSettings();\n}\n";
    return t;
}

// Writes the code box to the draft when it changed. A name in brackets is the render sample.
static bool Hub_EdSave() {
    if (!g_edBox || g_edFile.empty() || g_edFile[0] == L'(') return true;
    const std::wstring text = Set_WindowText(g_edBox);
    if (text == g_edSaved) return true;
    std::wstring lf;
    lf.reserve(text.size());
    for (wchar_t c : text) if (c != L'\r') lf += c;
    const std::wstring tmp = g_edFile + L".tmp";
    if (!Hub_WriteFile(tmp, Hub_Utf8(lf)) || !MoveFileExW(tmp.c_str(), g_edFile.c_str(), MOVEFILE_REPLACE_EXISTING)) {
        DeleteFileW(tmp.c_str());
        return false;
    }
    g_edSaved = text;
    g_edName = Hub_EdName(text, g_edFile);
    return true;
}

static void Hub_EdClose(SetWindow& w, bool save = true) {
    if (!save) g_edFile.clear();
    if (g_edBox) {
        if (GetFocus() == g_edBox) SetFocus(w.hwnd);
        DestroyWindow(g_edBox);  // Its WM_DESTROY saves while the draft is still set.
    }
    g_edFile.clear(); g_edSaved.clear(); g_edName.clear();
    g_edLast = RECT{}; g_edClip = RECT{};
    g_edDelArmed = 0;
}

static void Hub_EdLoad(SetWindow& w, const std::wstring& file) {
    std::string raw;
    if (!Hub_ReadFile(file, raw)) { Set_SetStatus(w, L"Could not read that draft.", true); return; }
    if (raw.size() >= 3 && (unsigned char)raw[0] == 0xEF && (unsigned char)raw[1] == 0xBB && (unsigned char)raw[2] == 0xBF) raw.erase(0, 3);
    Hub_EdClose(w);
    g_edFile = file;
    g_edSaved = Hub_EdCrlf(Hub_Wide(raw));
    g_edName = Hub_EdName(g_edSaved, file);
    g_featureStatus.clear();
    w.scrollY = w.scrollTarget = 0;
    Set_BuildAndClamp(w);
}

static std::wstring Hub_EdWhen(const FILETIME& ft) {
    FILETIME lf{};
    SYSTEMTIME st{}, now{};
    if (!FileTimeToLocalFileTime(&ft, &lf) || !FileTimeToSystemTime(&lf, &st)) return L"a while ago";
    GetLocalTime(&now);
    wchar_t clock[32];
    swprintf_s(clock, L"%d:%02d %s", st.wHour % 12 ? st.wHour % 12 : 12, st.wMinute, st.wHour < 12 ? L"am" : L"pm");
    if (st.wYear == now.wYear && st.wMonth == now.wMonth && st.wDay == now.wDay) return std::wstring(L"today at ") + clock;
    static const PCWSTR months[] = {L"Jan", L"Feb", L"Mar", L"Apr", L"May", L"Jun", L"Jul", L"Aug", L"Sep", L"Oct", L"Nov", L"Dec"};
    wchar_t day[64];
    swprintf_s(day, L"%d %s at %s", st.wDay, months[(st.wMonth + 11) % 12], clock);
    return day;
}

// Newest first, at most 50. Names come from each file's @name line, read again only when the file changed.
static std::vector<HubDraft> Hub_EdDrafts() {
    static std::map<std::wstring, std::pair<ULONGLONG, std::wstring>> names;
    std::vector<HubDraft> out;
    const std::wstring dir = Hub_EdDir();
    WIN32_FIND_DATAW fd{};
    HANDLE h = FindFirstFileW((dir + L"\\*.wh.cpp").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return out;
    do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
        const std::wstring leaf = fd.cFileName;
        if (leaf.size() <= 7 || _wcsicmp(leaf.c_str() + leaf.size() - 7, L".wh.cpp") != 0) continue;
        HubDraft d;
        d.file = dir + L"\\" + leaf;
        d.at = ((ULONGLONG)fd.ftLastWriteTime.dwHighDateTime << 32) | fd.ftLastWriteTime.dwLowDateTime;
        d.when = Hub_EdWhen(fd.ftLastWriteTime);
        auto c = names.find(d.file);
        if (c != names.end() && c->second.first == d.at) {
            d.name = c->second.second;
        } else {
            std::string raw;
            if (!Hub_ReadFile(d.file, raw)) raw.clear();
            if (raw.size() > 8192) raw.resize(8192);
            d.name = Hub_EdName(Hub_Wide(raw), d.file);
            names[d.file] = {d.at, d.name};
        }
        out.push_back(d);
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    std::sort(out.begin(), out.end(), [](const HubDraft& a, const HubDraft& b) { return a.at > b.at; });
    if (out.size() > 50) out.resize(50);
    return out;
}

// Code box keys: Ctrl+S saves, Tab puts in four spaces, Enter keeps the line's indent, Esc leaves.
static LRESULT CALLBACK Hub_CodeProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    switch (msg) {
        case WM_KEYDOWN: {
            const bool ctrl = GetKeyState(VK_CONTROL) < 0;
            if (ctrl && wp == 'S') {
                const bool ok = Hub_EdSave();
                if (SetWindow* w = g_setWin.get()) Set_SetStatus(*w, ok ? L"Saved." : L"Could not save the draft.", !ok);
                return 0;
            }
            if (ctrl && wp == 'A') { SendMessageW(hwnd, EM_SETSEL, 0, -1); return 0; }
            if (wp == VK_TAB && !ctrl) { SendMessageW(hwnd, EM_REPLACESEL, TRUE, (LPARAM)L"    "); return 0; }
            if (wp == VK_RETURN && !ctrl) {
                DWORD a = 0, b = 0;
                SendMessageW(hwnd, EM_GETSEL, (WPARAM)&a, (LPARAM)&b);
                const int line = (int)SendMessageW(hwnd, EM_LINEFROMCHAR, a, 0);
                const int start = (int)SendMessageW(hwnd, EM_LINEINDEX, line, 0);
                const int len = (int)SendMessageW(hwnd, EM_LINELENGTH, start, 0);
                std::wstring text((size_t)std::max(len, 1) + 1, L'\0');
                *(WORD*)text.data() = (WORD)std::min<size_t>(text.size(), 0xFFFF);
                text.resize((size_t)SendMessageW(hwnd, EM_GETLINE, line, (LPARAM)text.data()));
                size_t indent = 0;
                while (indent < text.size() && (int)indent < (int)a - start && (text[indent] == L' ' || text[indent] == L'\t')) indent++;
                const std::wstring put = L"\r\n" + text.substr(0, indent);
                SendMessageW(hwnd, EM_REPLACESEL, TRUE, (LPARAM)put.c_str());
                return 0;
            }
            if (wp == VK_ESCAPE) { SetFocus(GetParent(hwnd)); return 0; }
            break;
        }
        case WM_CHAR:
            // The keys above also send a character; the edit control would type it.
            if (wp == L'\t' || wp == L'\r' || wp == L'\n' || wp == 0x1b || wp == 0x13 || wp == 0x01 || wp == 0x7f) return 0;
            break;
        case WM_SETFOCUS:
        case WM_KILLFOCUS: {
            const LRESULT r = DefSubclassProc(hwnd, msg, wp, lp);
            if (msg == WM_KILLFOCUS) Hub_EdSave();
            if (SetWindow* w = g_setWin.get()) Set_Invalidate(*w);  // The focus ring.
            return r;
        }
        case WM_DESTROY:
            Hub_EdSave();
            break;
        case WM_NCDESTROY: {
            RemoveWindowSubclass(hwnd, Hub_CodeProc, 1);
            const LRESULT r = DefSubclassProc(hwnd, msg, wp, lp);
            if (g_edFont) DeleteObject(g_edFont);
            g_edFont = nullptr;
            g_edFontDpi = 0;
            if (g_edBox == hwnd) g_edBox = nullptr;
            return r;
        }
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// Called on every paint and scroll step: puts the code box over its frame, clipped to the page.
static void Hub_PlaceCode(SetWindow& w) {
    const SetItem* it = nullptr;
    if (w.page == kPgEditor && Hub_EdOpen() && !w.render && w.hwnd)
        for (auto& x : w.items)
            if (x.type == SetItem::Banner && x.url == L"hub:code") { it = &x; break; }
    auto hide = [&] {
        if (!g_edBox || !IsWindowVisible(g_edBox)) return;
        if (GetFocus() == g_edBox) SetFocus(w.hwnd);
        Hub_EdSave();
        ShowWindow(g_edBox, SW_HIDE);
        g_edLast = RECT{};
    };
    if (!it) { hide(); return; }
    const float s = w.dpi / 96.0f;
    if (!g_edBox) {
        g_edBox = CreateWindowExW(w.glass ? WS_EX_LAYERED : 0, L"EDIT", L"",
                                  WS_CHILD | WS_VSCROLL | WS_HSCROLL | ES_MULTILINE | ES_AUTOVSCROLL | ES_AUTOHSCROLL | ES_WANTRETURN | ES_NOHIDESEL,
                                  0, 0, 10, 10, w.hwnd, nullptr, GetModuleHandleW(nullptr), nullptr);
        if (!g_edBox) return;
        if (w.glass) SetLayeredWindowAttributes(g_edBox, 0, 255, LWA_ALPHA);
        SetWindowTheme(g_edBox, L"DarkMode_Explorer", nullptr);
        SendMessageW(g_edBox, EM_SETLIMITTEXT, 8 << 20, 0);
        int tabs = 16;
        SendMessageW(g_edBox, EM_SETTABSTOPS, 1, (LPARAM)&tabs);
        SetWindowTextW(g_edBox, g_edSaved.c_str());
        SetWindowSubclass(g_edBox, Hub_CodeProc, 1, 0);
        WorkshopCaret_Attach(g_edBox, &g_workshopCaretOpts);
        g_edLast = RECT{};
    }
    if (g_edFontDpi != w.dpi) {
        const std::wstring fam = Hub_Lower(w.family);
        const bool mono = fam.find(L"mono") != std::wstring::npos || fam.find(L"code") != std::wstring::npos;
        HFONT f = CreateFontW(-MulDiv(13, w.dpi, 96), 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS,
                              CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY, FIXED_PITCH | FF_MODERN, mono ? w.family.c_str() : L"FiraCode Nerd Font");
        if (f) {
            SendMessageW(g_edBox, WM_SETFONT, (WPARAM)f, TRUE);
            if (g_edFont) DeleteObject(g_edFont);
            g_edFont = f;
            g_edFontDpi = w.dpi;
        }
        SendMessageW(g_edBox, EM_SETMARGINS, EC_LEFTMARGIN | EC_RIGHTMARGIN, MAKELPARAM((int)(6 * s), (int)(6 * s)));
        WorkshopCaret_Update(g_edBox, &g_workshopCaretOpts);
    }
    const D2D1_RECT_F r = Set_RowRect(w, *it);
    const float top = r.top + 8 - w.scrollY + kSetCapH, bottom = r.bottom - 8 - w.scrollY + kSetCapH;
    const float viewTop = kSetCapH, viewBottom = kSetCapH + w.ch - kSetFootH - kSetFootGap;
    RECT box{std::lround((r.left + 8) * s), std::lround(top * s), std::lround((r.right - 8) * s), std::lround(bottom * s)};
    RECT view{box.left, std::lround(viewTop * s), box.right, std::lround(viewBottom * s)};
    RECT vis{};
    if (!IntersectRect(&vis, &box, &view) || vis.bottom - vis.top < (LONG)(4 * s)) { hide(); return; }
    RECT clip{vis.left - box.left, vis.top - box.top, vis.right - box.left, vis.bottom - box.top};
    if (!EqualRect(&box, &g_edLast) || !EqualRect(&clip, &g_edClip) || !IsWindowVisible(g_edBox)) {
        SetWindowPos(g_edBox, HWND_TOP, box.left, box.top, box.right - box.left, box.bottom - box.top, SWP_NOACTIVATE | SWP_SHOWWINDOW);
        const bool whole = clip.top == 0 && clip.bottom == box.bottom - box.top;
        SetWindowRgn(g_edBox, whole ? nullptr : CreateRectRgn(clip.left, clip.top, clip.right, clip.bottom), TRUE);
        g_edLast = box;
        g_edClip = clip;
    }
}

static void Hub_EditorItems(SetWindow& w, float& y) {
    auto link = [&](const std::wstring& title, const std::wstring& desc, const std::wstring& action) {
        Hub_AddLink(w, y, title, desc, Hub_In(action));
    };
    if (!Hub_EdOpen()) {
        link(L"Start a new mod", L"Uses the name above. Opens a draft with the parts every mod needs.", L"hub:edNew");
        link(L"Make a copy to edit", L"Uses the mod id above. The copy gets its own id, so the installed mod is not touched.", L"hub:edCopy");
        Hub_Group(w, y, L"Your drafts");
        const auto drafts = Hub_EdDrafts();
        if (drafts.empty()) Hub_Notice(w, y, L"No drafts yet. Start one above.");
        for (auto& d : drafts)
            link(L"Open " + d.name, L"Last saved " + d.when + L".", L"hub:edOpen:" + d.file.substr(d.file.find_last_of(L'\\') + 1));
        link(L"Open the drafts folder", L"Your drafts are plain files. Back them up or share them from here.", L"hub:edFolder");
        return;
    }
    std::wstring note = L"Editing " + g_edName + L". It saves by itself when you click away.";
    const std::wstring status = g_reading ? std::wstring(L"Windhawk is checking it...") : g_featureStatus;
    if (!status.empty()) note += L"\n" + status;
    Hub_Notice(w, y, note);
    // Two buttons side by side, as tall as the taller one needs.
    auto pair = [&](const std::wstring& t1, const std::wstring& d1, const std::wstring& a1,
                    const std::wstring& t2, const std::wstring& d2, const std::wstring& a2) {
        const float cw = std::floor((w.contentW - 12) / 2);
        const float h = std::max({56.0f, 40 + Set_TextH(w.fHint.get(), d1, cw - kSetRowPad - 50),
                                  40 + Set_TextH(w.fHint.get(), d2, cw - kSetRowPad - 50)});
        for (int i = 0; i < 2; i++) {
            SetItem it;
            it.type = SetItem::Link;
            it.y = y; it.h = h;
            it.x = w.contentX + i * (cw + 12); it.w = cw;
            it.text = i ? t2 : t1; it.sub = i ? d2 : d1; it.url = i ? a2 : a1;
            w.items.push_back(it);
        }
        y += h + kSetRowGap;
    };
    pair(L"Save the draft", L"Ctrl+S in the code box does the same.", L"hub:edSave",
         L"Check it", L"Windhawk reads its details and settings. Nothing is installed.", L"hub:edCheck");
    const bool armed = g_edDelArmed && GetTickCount64() - g_edDelArmed < 5000;
    pair(L"Back to your drafts", L"This draft stays saved.", L"hub:edBack",
         armed ? L"Click again to delete" : L"Delete this draft",
         armed ? L"It goes to the Recycle Bin." : L"Asks once more first. It goes to the Recycle Bin.", L"hub:edDelete");
    if (!g_checkedSha.empty() && lstrcmpiW(g_checkedPath.c_str(), g_edFile.c_str()) == 0 && Hub_Sha256(g_edFile) == g_checkedSha) {
        bool have = false;
        for (auto& m : g_hub.mods) have |= m.id == g_checkedId || m.id == L"local@" + g_checkedId;
        link(L"Install it turned off", have ? L"Replaces your installed copy, which must be off. It is backed up first."
                                            : L"Adds it to your mods, turned off. Turn it on from the Mods page.", L"hub:edInstall");
    }
    SetItem code;
    code.type = SetItem::Banner;
    code.url = L"hub:code";
    code.y = y;
    code.h = std::max(320.0f, w.ch - kSetFootH - kSetFootGap - 12 - y);  // Ends just above the footer.
    if (w.render) {  // No edit control in a picture: show the first lines as text.
        int lines = 0;
        for (wchar_t c : g_edSaved) {
            if (c == L'\r') continue;
            if (c == L'\n' && ++lines >= 26) break;
            code.text += c;
        }
    }
    y += code.h + kSetRowGap;
    w.items.push_back(code);
}

static void Hub_FeatureItems(SetWindow& w, float& y) {
    auto link = [&](PCWSTR title, PCWSTR desc, const std::wstring& action) {
        Hub_AddLink(w, y, title, desc, Hub_In(action));
    };
    if (w.page == kPgTray) { Hub_TiItems(w, y); return; }
    if (w.page == kPgApps) { Hub_ApItems(w, y); return; }
    if (w.page == kPgMarket) {
        if (!g_repoId.empty()) {
            link(L"Back to results", L"Keep the current search.", L"hub:repoBack");
            Hub_Notice(w, y, g_repoDetail);
            Hub_StDetail(w, y, g_repoId);
            bool installed = false;
            for (auto& m : g_hub.mods) installed |= m.id == g_repoId;
            if (!installed) {
                if (Hub_TurnOnNew()) {
                    link(L"Install and turn on", L"Installs this mod and turns it on, with a desktop check after.", L"hub:install:" + g_repoId);
                    link(L"Install turned off", L"Installs this mod without loading it into any app.", L"hub:installOff:" + g_repoId);
                } else {
                    link(L"Install turned off", L"Installs this mod without loading it into any app. Turn it on from the Mods page.", L"hub:install:" + g_repoId);
                }
            }
            else Hub_Notice(w, y, L"Already installed. Change its settings on the Mods page.");
            link(L"Full description and credits", L"Open this mod's page on the Windhawk website.", L"https://windhawk.net/mods/" + g_repoId);
        } else {
            auto query = Hub_Lower(Hub_LiveText(w, L"hub.marketSearch"));
            while (!query.empty() && query.back() == L' ') query.pop_back();
            const std::wstring show = Hub_Input(w, L"hub.marketShow");
            int n = 0, mine = 0, have = 0;
            bool head = false;
            // Search looks through every group, its name included ("taskbar" finds them all).
            const bool feedShown = Hub_StFeedShown(w, show);
            auto wantMine = [&](const HubFeedMod& f) {
                if (!feedShown) return false;
                if (show == L"new" && Hub_FindMod(f.id)) return false;
                if (show == L"installed" && !Hub_FindMod(f.id)) return false;
                return query.empty() ||
                       Hub_Lower(f.name + L" " + f.desc + L" " + f.id + L" " + Hub_CatName(Hub_CatIndex(f.category)))
                               .find(query) != std::wstring::npos;
            };
            for (auto& f : g_feed) head |= wantMine(f);
            if (head) {
                // His mods come first, with a count so it is clear how many there are, then one
                // heading per group in the feed's order.
                Hub_Group(w, y, L"From DavidHiFi");
                for (auto& g : g_feed) { mine++; have += Hub_FindMod(g.id) != nullptr; }
                Hub_Notice(w, y, std::to_wstring(mine) + L" mods made by DavidHiFi, " + std::to_wstring(have) +
                                     L" of them installed. Click one to install it or open it.");
                Hub_FeedByCat(w, y, wantMine, [&](const HubFeedMod& f) {
                    link(f.name.c_str(), f.desc.c_str(), L"hub:feed:" + f.id);
                    n++;
                });
            }
            if (g_feed.empty())
                Hub_Notice(w, y, g_feedBusy ? std::wstring(L"Reading DavidHiFi's mods...")
                                            : g_feedStatus.empty() ? std::wstring() : L"DavidHiFi's mods: " + g_feedStatus);
            if (show != L"mine") n += Hub_StItems(w, y, query, show);
            if (Hub_StNothing() && g_repo.empty() && !g_reading)
                Hub_Notice(w, y, L"The store has not been read yet.");
            else if (n == 0) Hub_Notice(w, y, L"No matches. Try a shorter name or another word.");
            link(L"Reload the store", L"Reads the Windhawk store again. Installed mods stay as they are.", L"hub:market");
        }
    } else if (w.page == kPgUpdates) {
        link(L"Check for updates", L"Read the library and compare it with your installed mods.", L"hub:updates");
        if (!Hub_WhuChecked()) Hub_Notice(w, y, g_engineStatus);
        int n = 0;
        for (auto& m : g_hub.mods) if (m.update && m.id.find(L"local@") != 0) {
            link((L"Update " + m.name).c_str(), L"Back up first. A turned-off mod stays off.", L"hub:update:" + m.id); n++;
        }
        if (!g_repo.empty() && !n) Hub_Notice(w, y, L"No library updates found for your installed mods.");
        if (n >= 2) link((L"Update all " + std::to_wstring(n) + L" library mods").c_str(), L"Backs up every one first. Turned-off mods stay off.", L"hub:updateAll");
        if (Hub_FileThere(Hub_Tool(L"Tool.engineGuide")))
            link(L"Windhawk preview updates", L"Open the checked update helper's instructions. Engine restarts wait until T3 Code is closed.", L"hub:engineGuide");
        Hub_WhuItems(w, y);
        Hub_Group(w, y, L"From DavidHiFi");
        auto hasUpdate = [](const HubFeedMod& f) {
            const HubMod* m = Hub_FindMod(f.id);
            return m && Hub_Newer(f.version, m->version);
        };
        int updates = 0;
        for (auto& f : g_feed) updates += hasUpdate(f);
        link(L"Check the feed now", L"Look for new versions of DavidHiFi's mods and of this app.", L"hub:feedCheck");
        Hub_Notice(w, y, g_feedBusy ? L"Checking DavidHiFi's feed..." : g_feedStatus);
        if (updates >= 2) link(L"Update all from DavidHiFi", L"Every update below, one backup, one admin prompt.", L"hub:feedAll");
        // His updates, then his mods not installed yet, each under its group in the feed's order.
        Hub_FeedByCat(w, y, hasUpdate, [&](const HubFeedMod& f) {
            const HubMod* m = Hub_FindMod(f.id);
            const std::wstring news = f.changes.empty() ? std::wstring() : L"New: " + f.changes + L" ";
            link((L"Update " + f.name + L" to " + f.version).c_str(), (news + L"You have " + m->version + L". Backs up first. Stays on or off as it is now.").c_str(), L"hub:feed:" + f.id);
        });
        auto notHere = [](const HubFeedMod& f) { return !Hub_FindMod(f.id); };
        int missing = 0;
        for (auto& f : g_feed) missing += notHere(f);
        if (missing) {
            Hub_Group(w, y, L"More from DavidHiFi");
            Hub_Notice(w, y, std::to_wstring(missing) + (missing == 1 ? L" of his mods is" : L" of his mods are") +
                                 L" not installed yet. Each one installs " + std::wstring(Hub_TurnOnNew() ? L"and turns on." : L"turned off."));
            Hub_FeedByCat(w, y, notHere, [&](const HubFeedMod& f) {
                link((L"Install " + f.name).c_str(), (f.desc.empty() ? std::wstring(Hub_TurnOnNew() ? L"Installs and turns on." : L"Installs turned off.") : f.desc + (Hub_TurnOnNew() ? L" Installs and turns on." : L" Installs turned off.")).c_str(), L"hub:feed:" + f.id);
            });
        }
        bool anyPreset = false;
        for (auto& f : g_feed) anyPreset |= f.hasPreset;
        const size_t his = Hub_DavidIds().size();
        if (anyPreset || his) {
            Hub_Group(w, y, L"Only his own mods");
            if (anyPreset && g_setupArmed && GetTickCount64() - g_setupArmed < 5000)
                link(L"Click again to set up his own mods",
                     L"Your current settings are saved as a preset first. Mods that are not his stay as they are.",
                     L"hub:davidSetup");
            else if (anyPreset)
                link(L"Set up his own mods with his settings",
                     L"Only the mods he made: installs the missing ones, then sets each one up the way he uses it. Library mods are left alone.",
                     L"hub:davidSetup");
            // A clean way out: every one of his mods comes off in one go, with a backup first.
            const std::wstring count = std::to_wstring(his) + (his == 1 ? L" mod" : L" mods");
            if (his && g_removeAllArmed && GetTickCount64() - g_removeAllArmed < 5000)
                link((L"Click again to remove " + count).c_str(),
                     L"Their settings are saved as a preset first, so you can put them back from the Presets page.",
                     L"hub:removeAll");
            else if (his)
                link(L"Remove all of DavidHiFi's mods",
                     (L"Takes off his " + count + L". Your other mods and Seamless Workshop stay. A backup is saved first.").c_str(),
                     L"hub:removeAll");
        }
        Hub_Group(w, y, L"Seamless Workshop");
        const std::wstring appNews = g_feedApp.changes.empty() ? std::wstring() : L"New: " + g_feedApp.changes + L" ";
#ifdef HUB_MOD
        if (Hub_AppNewer())
            link((L"Update Seamless Workshop to " + g_feedApp.version).c_str(), (appNews + L"Downloads it, checks it and installs it through Windhawk. The window reopens by itself.").c_str(), L"hub:appUpdate");
#else
        if (Hub_AppNewer())
            link((L"Update Seamless Workshop to " + g_feedApp.version).c_str(), (appNews + L"Downloads it, checks it, swaps it in and opens the new version.").c_str(), L"hub:appUpdate");
#endif
        else
            Hub_Notice(w, y, std::wstring(L"Seamless Workshop ") + WH_MOD_VERSION + (g_feedChecked ? L". This is the newest version." : L"."));
    } else if (w.page == kPgEditor) {
        Hub_EditorItems(w, y);
    } else if (w.page == kPgPresets) {
        Hub_FullSetupItems(w, y, true);
    } else if (w.page == kPgDev) {
        link(L"Inspect installed mod", L"Read its source metadata and current configuration into a report.", L"hub:inspect");
        link(L"Where is it running", L"List the apps that have this mod loaded right now.", L"hub:where");
        link(L"Release checklist", L"Author, Ko-fi link, plain id, readme and preview image.", L"hub:release");
        link(L"Open installed source", L"Open the selected mod's .wh.cpp file with your default editor.", L"hub:source");
        link(L"Compile disabled mod", L"Backs up first. The mod must be off. Runs through the load gate.", L"hub:compile");
        link(L"Check staged source", L"Validate metadata and settings without installing or loading anything.", L"hub:check");
        link(L"Install checked source turned off", L"Only if the file is unchanged since Check. Backs up first.", L"hub:stagedInstall");
        if (Hub_GlassReady()) link(L"Glass check", L"Compare every mod's settings window glass with Seamless Launchpad.", L"hub:glass");
        link(L"Open reports and backups", L"Saved command results and preset rollback files.", L"hub:reports");
        link(L"Open stock Windhawk", L"Use Windhawk's own editor and log window.", L"hub:stock");
    } else if (w.page == kPgSettings) {
        // These sit under the "Your own presets" boxes, the last ones on the page.
        link(L"Save these mods as a preset", L"Saves on or off and every setting of the mods you listed. The mods themselves are not copied.", L"hub:presetSave");
        link(L"Import a preset file", L"Adds a saved preset to this list. Nothing changes until you apply it.", L"hub:presetImport");
        link(L"Open the presets folder", L"Copy a preset file from here to share it or keep it safe.", L"hub:presetFolder");
        for (auto& name : Hub_Presets()) {
            link((L"Apply " + name).c_str(), L"Backs up the mods in it, then puts their settings and on or off back.", L"hub:presetApply:" + name);
        }
        Hub_Group(w, y, L"Backup");
        link(L"Back up everything", L"Every mod, its settings and Windhawk's settings, in one file you choose.", L"hub:export");
        link(L"Restore from a backup", L"Choose a backup file. It is read first; nothing changes yet.", L"hub:restorePick");
        if (!g_restoreFile.empty()) {
            const bool armed = g_restoreArmed && GetTickCount64() - g_restoreArmed < 5000;
            if (g_restoreHasApp) {
                if (armed && g_restoreAll)
                    link(L"Click again to restore everything", L"Your current mods and Windhawk's settings are saved first.", L"hub:restoreAll");
                else
                    link(L"Restore with Windhawk's own settings", L"The mods, their settings and Windhawk's settings in the backup. Saves the current state first.", L"hub:restoreAll");
            }
            if (armed && !g_restoreAll)
                link(L"Click again to restore", L"Your current mods are saved first. Windhawk's own settings stay as they are.", L"hub:restore");
            else
                link(L"Restore now", L"Brings back the mods and settings in the chosen backup. Saves the current state first.", L"hub:restore");
        }
        Hub_Group(w, y, L"Windhawk itself");
        link(L"Open Windhawk", L"Some of its settings apply only after it restarts. This app never restarts it for you.", L"hub:stock");
    }
    if (w.page == kPgExtras) { Hub_ExtrasItems(w, y); Hub_ExRepos(w, y); }
    if (w.page >= kPgMarket && w.page < kPgExtras && !(w.page == kPgEditor && Hub_EdOpen())) Hub_Notice(w, y, g_reading ? L"Reading Windhawk. You can keep using the window." : g_featureStatus);
}

static void Hub_StartTask(SetWindow& w, const std::wstring& kind, std::function<bool(Js&, std::wstring&)> task) {
    if (g_reading) { Set_SetStatus(w, L"A read is already running."); return; }
    if (g_reader.joinable()) g_reader.join();
    g_reading = true; g_readKind = kind; g_readError.clear(); g_readData = Js{};
    const HWND hwnd = w.hwnd;
    g_reader = std::thread([task, hwnd] {
        if (!task(g_readData, g_readError) && g_readError.empty()) g_readError = L"The read did not finish.";
        PostMessageW(hwnd, WM_HUB_RESULT, 0, 0);
    });
    Set_BuildAndClamp(w);
}

static void Hub_StartRead(SetWindow& w, const std::wstring& kind, const std::wstring& args) {
    Hub_StartTask(w, kind, [args](Js& data, std::wstring& err) { return Hub_Cli(args, data, err); });
}

static void Hub_ReadResult(SetWindow& w) {
    if (g_reader.joinable()) g_reader.join();
    g_reading = false;
    if (!g_readError.empty()) {
        if (g_readKind == L"check") g_checkedPath.clear(), g_checkedSha.clear(), g_checkedId.clear();
        if (g_readKind == L"archive") g_restoreFile.clear(), g_restorePending.clear();
        g_featureStatus = g_readError; Set_BuildAndClamp(w);
        for (auto& it : w.items)
            if (it.type == SetItem::Banner && it.text == g_featureStatus) { Set_EnsureVisible(w, it.y, it.y + it.h); break; }
        Set_SetStatus(w, g_readError.c_str(), true); return;
    }
    if (g_readKind == L"market" || g_readKind == L"updates") {
        g_repo.clear();
        if (const Js* mods = g_readData.get(L"mods"); mods && mods->t == Js::Arr) for (auto& j : mods->a) {
            const Js* meta = j.get(L"metadata"); if (!meta) continue;
            HubMod m; m.id = Js_Text(j.get(L"id"));
            if (!Hub_ValidId(m.id)) continue;
            m.name = Js_Text(meta->get(L"name")); m.version = Js_Text(meta->get(L"version"));
            m.author = Js_Text(meta->get(L"author")); m.desc = Js_Text(meta->get(L"description"));
            m.lower = Hub_Lower(m.name + L" " + m.author + L" " + m.desc + L" " + m.id);
            g_repo.push_back(std::move(m));
        }
        g_featureStatus = std::to_wstring(g_repo.size()) + L" library mods loaded.";
        if (g_readKind == L"updates") {
            for (auto& installed : g_hub.mods) for (auto& available : g_repo)
                if (installed.id == available.id && !available.version.empty())
                    installed.update = Hub_Newer(available.version, installed.version);
            Js status; std::wstring err;
            if (Hub_Cli(L"update status", status, err))
                g_engineStatus = L"Windhawk " + Js_Text(status.get(L"installedVersion")) +
                                 L". Latest known: " + Js_Text(status.get(L"latestVersion")) + L".";
        }
    } else if (g_readKind == L"detail") {
        const Js* meta = g_readData.get(L"metadata");
        g_repoDetail = meta ? Js_Text(meta->get(L"name")) + L" by " + Js_Text(meta->get(L"author")) + L"\n" +
                             Js_Text(meta->get(L"description")) : L"Details unavailable.";
        g_repoReadme = Js_Text(g_readData.get(L"readme"));
        g_featureStatus.clear();
    } else if (g_readKind == L"preset") {
        g_featureStatus = L"Preset saved. Its file is in the presets folder.";
    } else if (g_readKind == L"versions") {
        g_versions.clear();
        if (const Js* list = g_readData.get(L"versions"); list && list->t == Js::Arr)
            for (auto it = list->a.rbegin(); it != list->a.rend() && g_versions.size() < 12; ++it) {
                const auto ver = Js_Text(it->get(L"version"));
                const Js* pre = it->get(L"isPreRelease");
                if (!ver.empty() && ver.size() < 40 && ver.find_first_not_of(L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz.+-") == std::wstring::npos)
                    g_versions.push_back({ver, pre && pre->t == Js::Bool && pre->b});
            }
        g_featureStatus = g_versions.empty() ? L"No published versions were found." : L"Newest first. Pick one to install it.";
    } else if (g_readKind == L"export") {
        g_featureStatus = L"Backup saved: " + g_exportFile;
    } else if (g_readKind == L"archive") {
        const Js* manifest = g_readData.get(L"manifest");
        const Js* mods = manifest ? manifest->get(L"mods") : nullptr;
        const Js* app = manifest ? manifest->get(L"hasAppSettings") : nullptr;
        const size_t n = mods && mods->t == Js::Arr ? mods->a.size() : 0;
        g_restoreFile = g_restorePending; g_restoreArmed = 0;
        g_restoreHasApp = app && app->t == Js::Bool && app->b;
        g_featureStatus = L"This backup holds " + std::to_wstring(n) + (n == 1 ? L" mod" : L" mods") +
                          (app && app->t == Js::Bool && app->b ? L" and Windhawk's settings" : L"") +
                          L". Choose Restore now to bring the mods back.";
    } else {
        const auto file = Hub_DataDir() + L"\\" + g_readKind + L"-" + std::to_wstring(GetTickCount64()) + L".json";
        if (!Hub_WriteFile(file, Hub_Utf8(Hub_JsDump(g_readData)))) {
            Set_SetStatus(w, L"The command succeeded, but its report could not be saved.", true); return;
        }
        std::wstring report = L"Read completed.";
        if (g_readKind == L"inspect") report = L"Read the installed mod's details.";
        if (g_readKind == L"check") {
            const Js* meta = g_readData.get(L"metadata");
            g_checkedId = meta ? Js_Text(meta->get(L"id")) : L"";
            g_checkedPath = g_checkPendingPath; g_checkedSha = g_checkPendingSha;
            report = L"Windhawk checked its details and settings, and they're fine. You can install it turned off now.";
            if (!Hub_ValidId(g_checkedId) || g_checkedSha.empty()) {
                g_checkedPath.clear(); g_checkedSha.clear();
                report = L"The check passed, but the file has no mod id, so it can't be installed from here.";
            }
        }
        if (g_readKind == L"where") {
            const Js* apps = g_readData.get(L"apps");
            const size_t n = apps && apps->t == Js::Arr ? apps->a.size() : 0;
            std::wstring names;
            for (size_t i = 0; i < n && i < 6; i++) names += (i ? L", " : L"") + Js_Text(&apps->a[i]);
            report = n ? L"Loaded in " + std::to_wstring(n) + (n == 1 ? L" app: " : L" apps: ") + names + (n > 6 ? L" and more." : L".")
                       : L"Not loaded in any app this account can read.";
            const auto hidden = Js_Text(g_readData.get(L"unreadable"));
            if (!hidden.empty() && hidden != L"0") report += L" " + hidden + L" admin or protected apps were not checked.";
        }
        if (g_readKind == L"release") {
            int pass = 0, total = 0; std::wstring missing;
            if (const Js* checks = g_readData.get(L"checks")) for (auto& c : checks->a) {
                total++;
                if (const Js* ok = c.get(L"ok"); ok && ok->b) pass++;
                else missing += (missing.empty() ? L"" : L", ") + Js_Text(c.get(L"name"));
            }
            report = L"Release checklist: " + std::to_wstring(pass) + L" of " + std::to_wstring(total) + L" pass." +
                     (missing.empty() ? L"" : L" Missing: " + missing + L".");
        }
        if (g_readKind == L"glass") {
            int ok = 0, off = 0;
            if (const Js* lines = g_readData.get(L"lines")) for (auto& l : lines->a) {
                const auto t = Js_Text(&l);
                if (t.find(L" OFF:") != std::wstring::npos) off++;
                else if (t.size() > 3 && t.substr(t.size() - 3) == L" ok") ok++;
            }
            report = L"Glass check: " + std::to_wstring(ok) + L" settings windows match Launchpad, " +
                     std::to_wstring(off) + L" do not. The full list is in reports.";
        }
        g_featureStatus = report;
    }
    Set_BuildAndClamp(w);
    // The result banner sits under the page's last link; bring it into view.
    for (auto& it : w.items)
        if (it.type == SetItem::Banner && it.text == g_featureStatus) { Set_EnsureVisible(w, it.y, it.y + it.h); break; }
    Set_Invalidate(w);
}

static void Hub_PageChanged(SetWindow& w) {
    g_featureStatus.clear();
    if (w.page == kPgMarket && g_repo.empty() && !w.render) Hub_StartRead(w, L"market", L"repo list");
    const bool wantFeed = w.page == kPgMarket || w.page == kPgPresets || w.page == kPgExtras || w.page == kPgTray || w.page == kPgApps ||
                          (w.page == kPgUpdates && Hub_AppInt(L"feedCheck", 1));
    if (wantFeed && !g_feedChecked && !g_feedBusy && !w.render) Hub_FeedStart(w.hwnd, true);
    Hub_ExtrasPageOpened(w);
    Hub_TiPageOpened(w);
    Hub_StPageOpened(w);
    Hub_WhuPageOpened(w);
}

static std::wstring Hub_JsDump(const Js& j) {
    if (j.t == Js::Str) return Js_Quote(j.s);
    if (j.t == Js::Num) return j.s;
    if (j.t == Js::Bool) return j.b ? L"true" : L"false";
    if (j.t == Js::Null) return L"null";
    std::wstring s = j.t == Js::Obj ? L"{" : L"[";
    for (size_t i = 0; i < j.a.size(); i++) {
        if (i) s += L",";
        if (j.t == Js::Obj) s += Js_Quote(j.keys[i]) + L":";
        s += Hub_JsDump(j.a[i]);
    }
    return s + (j.t == Js::Obj ? L"}" : L"]");
}

static bool Hub_PresetFormat(const std::wstring& format) {
    return format == L"seamless-workshop-preset-1" || format == L"seamless-hub-preset-1";
}

// A picked list is capped at 32 mods; the whole-setup backup passes a larger limit.
static bool Hub_Snapshot(const std::vector<std::wstring>& ids, const std::wstring& path, std::wstring& err, size_t limit = 32) {
    if (ids.empty() || ids.size() > limit) {
        err = L"Choose between one and " + std::to_wstring(limit) + L" mods for a preset."; return false;
    }
    std::wstring json = L"{\"format\":\"seamless-workshop-preset-1\",\"mods\":[";
    bool first = true;
    const auto deadline = GetTickCount64() + 30000 + 1000 * (ULONGLONG)ids.size();
    for (auto& id : ids) {
        if (GetTickCount64() > deadline) { err = L"Reading the selected mods took too long. Try fewer mods."; return false; }
        Js settings, config;
        if (!Hub_ValidId(id) || !Hub_Cli(L"mod settings get " + Set_QuoteArg(id), settings, err) ||
            !Hub_Cli(L"mod config get " + Set_QuoteArg(id), config, err)) return false;
        const Js* values = settings.get(L"settings");
        const Js* cfg = config.get(L"config");
        if (!values || values->t != Js::Obj || !cfg) { err = L"Could not read every setting. Preset was not saved."; return false; }
        const Js* disabled = cfg->get(L"disabled");
        if (!first) json += L","; first = false;
        json += L"{\"id\":" + Js_Quote(id) + L",\"enabled\":" +
                (disabled && disabled->t == Js::Bool && disabled->b ? L"false" : L"true") +
                L",\"settings\":" + Hub_JsDump(*values) + L"}";
    }
    if (first) { err = L"Choose at least one installed mod."; return false; }
    if (!Hub_WriteFile(path, Hub_Utf8(json + L"]}"))) { err = L"Could not write the preset file."; return false; }
    return true;
}

static bool Hub_ReadPreset(const std::wstring& path, Js& data, std::wstring& err) {
    std::string raw;
    if (!Hub_ReadFile(path, raw) || !Js_Parse(Hub_Wide(raw), data) ||
        !Hub_PresetFormat(Js_Text(data.get(L"format")))) { err = L"This is not a Seamless Workshop preset."; return false; }
    const Js* mods = data.get(L"mods");
    if (!mods || mods->t != Js::Arr || mods->a.empty() || mods->a.size() > 300) { err = L"Presets must contain one to 300 mods."; return false; }
    std::set<std::wstring> seen;
    for (auto& m : mods->a) {
        const auto id = Js_Text(m.get(L"id"));
        const Js *settings = m.get(L"settings"), *enabled = m.get(L"enabled");
        if (!Hub_ValidId(id) || !seen.insert(id).second || !settings || settings->t != Js::Obj || !enabled || enabled->t != Js::Bool) {
            err = L"Preset contains an invalid mod entry."; return false;
        }
        for (auto& v : settings->a) if (v.t != Js::Str && v.t != Js::Num) { err = L"Preset settings must be text or numbers."; return false; }
    }
    return true;
}

template<class Operation> static bool Hub_WaitRead(SetWindow& w, Operation operation, PCWSTR text = L"Reading settings for backup...") {
    std::atomic<bool> finished = false;
    bool result = false;
    w.saving = true;
    std::wstring shownText = text;
    Set_SetStatus(w, shownText.c_str());
    const ULONGLONG started = GetTickCount64();
    ULONGLONG lastTick = 0;
    std::thread worker([&] { result = operation(); finished = true; });
    bool quit = false; int quitCode = 0;
    while (!finished) {
        MsgWaitForMultipleObjects(0, nullptr, FALSE, 100, QS_ALLINPUT);
        const ULONGLONG secs = (GetTickCount64() - started) / 1000;
        if (secs >= 3 && secs != lastTick) {
            lastTick = secs;
            shownText = std::wstring(text) + L" " + std::to_wstring(secs) + L" s";
            Set_SetStatus(w, shownText.c_str());
        }
        MSG message;
        while (PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE)) {
            if (message.message == WM_QUIT) { quit = true; quitCode = (int)message.wParam; continue; }
            TranslateMessage(&message); DispatchMessageW(&message);
        }
    }
    worker.join(); w.saving = false;
    if (w.status == shownText && !w.statusError) Set_SetStatus(w, L"");  // Never leave the busy text behind.
    if (quit) PostQuitMessage(quitCode);
    return result;
}

// Re-reads Windhawk's mod list while the window keeps painting. Only the CLI call runs on the
// worker; the list is built here, on the window's own thread. Falls back to the plain read.
static void Hub_ReloadList(SetWindow& w) {
    Js data;
    std::wstring err;
    if (Hub_WaitRead(w, [&] { return Hub_Cli(L"mod list", data, err); }, L"Reading Windhawk…")) {
        std::vector<HubMod> fresh;
        Hub_ParseMods(data, fresh);
        Hub_LoadList(w, &fresh);
    } else {
        Hub_LoadList(w);
    }
}

// "Turn a new mod on after installing it", on unless the user turned it off in the Workshop's settings.
static bool Hub_TurnOnNew() { return Hub_AppInt(L"installTurnOn", 1) != 0; }

// A mod that was just installed goes on the safe way: one at a time, window-frame mods last, the
// desktop checked after. Returns the line for the footer; bad is set when it did not turn on.
static std::wstring Hub_TurnOnInstalled(SetWindow& w, const std::wstring& id, bool& bad) {
    bad = false;
    const HubMod* m = Hub_FindMod(id);
    if (!m) m = Hub_FindMod(L"local@" + id);
    if (!m)
        for (auto& cand : g_hub.mods) {
            const size_t at = cand.id.rfind(L'@');
            if (at != std::wstring::npos && cand.id.substr(at + 1) == id) { m = &cand; break; }
        }
    if (!m) { bad = true; return L"Installed, but Windhawk does not list it yet. Refresh the Mods page."; }
    const std::wstring name = m->name;
    if (m->enabled) return name + L" is installed and on.";
    const std::wstring done = Hub_GradualOn(w, {{m->id, name}}, bad);
    return bad ? done : name + L" is installed and on.";
}

static bool Hub_BackupFiles(const std::vector<std::wstring>& ids, std::wstring& err, std::wstring* restoreOut = nullptr) {
    std::set<std::wstring> unique(ids.begin(), ids.end());
    std::vector<std::wstring> selected(unique.begin(), unique.end());
    const auto stamp = std::to_wstring(GetTickCount64());
    const auto dir = Hub_DataDir() + L"\\backup-" + stamp;
    if (!CreateDirectoryW(dir.c_str(), nullptr)) { err = L"Could not create a backup. Nothing changed."; return false; }
    for (auto& id : selected) {
        if (!Hub_ValidId(id)) { err = L"Invalid mod id. Nothing changed."; return false; }
        const auto source = L"C:\\ProgramData\\Windhawk\\ModsSource\\" + id + L".wh.cpp";
        if (!CopyFileW(source.c_str(), (dir + L"\\" + id + L".wh.cpp").c_str(), TRUE)) {
            err = L"Could not back up the installed source. Nothing changed."; return false;
        }
    }
    // A backup covers every mod it was given; "update all" and "remove all" can pass more than 32.
    if (!Hub_Snapshot(selected, dir + L"\\restore.json", err, std::max<size_t>(32, selected.size()))) return false;
    if (restoreOut) *restoreOut = dir + L"\\restore.json";
    return Hub_WriteFile(dir + L"\\undo.txt", "Reinstall the saved source turned off if removed. Import restore.json on the Presets page, then apply it.\r\n");
}

static bool Hub_Backup(const std::vector<std::wstring>& ids, std::wstring& err) {
    if (g_setWin && g_setWin->hwnd)
        return Hub_WaitRead(*g_setWin, [&] { return Hub_BackupFiles(ids, err); });
    return Hub_BackupFiles(ids, err);
}

static std::vector<std::wstring> Hub_SplitIds(std::wstring text) {
    std::vector<std::wstring> ids;
    std::replace(text.begin(), text.end(), L',', L'\n');
    for (auto id : Hub_Lines(text)) {
        while (!id.empty() && id.front() == L' ') id.erase(0, 1);
        while (!id.empty() && id.back() == L' ') id.pop_back();
        if (std::find(ids.begin(), ids.end(), id) == ids.end()) ids.push_back(id);
    }
    return ids;
}

static void Hub_ApplyPreset(SetWindow& w, const std::wstring& name) {
    if (!Hub_PresetName(name)) return;
    Js preset; std::wstring err;
    if (!Hub_ReadPreset(Hub_PresetDir() + L"\\" + name + L".json", preset, err)) { Set_SetStatus(w, err.c_str(), true); return; }
    const Js& mods = *preset.get(L"mods");
    std::vector<std::wstring> ids;
    for (auto& m : mods.a) {
        const auto id = Js_Text(m.get(L"id")); bool found = false;
        for (auto& installed : g_hub.mods) if (installed.id == id) found = true;
        if (!found) { Set_SetStatus(w, (L"Install this preset's missing mod first: " + id).c_str(), true); return; }
        ids.push_back(id);
    }
    const auto backup = Hub_PresetDir() + L"\\Before " + name + L" " + std::to_wstring(GetTickCount64()) + L".json";
    if (!Hub_WaitRead(w, [&] { return Hub_Snapshot(ids, backup, err); })) { Set_SetStatus(w, err.c_str(), true); return; }
    std::vector<std::wstring> lines, files;
    std::vector<std::pair<std::wstring, std::wstring>> turnOn;  // Off now, on in the preset.
    for (size_t i = 0; i < mods.a.size(); i++) {
        const Js& m = mods.a[i];
        const auto id = Js_Text(m.get(L"id"));
        const auto file = Hub_DataDir() + L"\\preset-setting-" + std::to_wstring(GetTickCount64()) + L"-" + std::to_wstring(i) + L".json";
        if (!Hub_WriteFile(file, Hub_Utf8(Hub_JsDump(*m.get(L"settings"))))) {
            for (auto& p : files) DeleteFileW(p.c_str());
            Set_SetStatus(w, L"Could not prepare all preset settings. Nothing changed.", true); return;
        }
        files.push_back(file);
        lines.push_back(L"mod settings write " + Set_QuoteArg(id) + L" " + Set_QuoteArg(file));
        const HubMod* now = Hub_FindMod(id);
        if (!m.get(L"enabled")->b) lines.push_back(L"mod disable " + Set_QuoteArg(id));
        else if (now && now->enabled) lines.push_back(L"mod enable " + Set_QuoteArg(id));
        else turnOn.push_back({id, now ? now->name : id});
    }
    const bool ok = Hub_RunJob(w, lines, err);
    for (auto& file : files) DeleteFileW(file.c_str());
    Hub_LoadList(w);
    if (!ok) { Set_SetStatus(w, (err + L" Use the Before preset to restore changed mods.").c_str(), true); return; }
    bool bad = false;
    const std::wstring on = Hub_GradualOn(w, turnOn, bad);
    Set_BuildAndClamp(w);
    Set_SetStatus(w, (L"Preset applied." + (on.empty() ? std::wstring() : L" " + on) +
                      L" A Before preset is saved for undo.").c_str(), bad);
}

static void Hub_OpenFile(HWND hwnd, const std::wstring& file) {
    // A .wh.cpp often has no app set, and "open" then shows Windows' app picker. Use Notepad instead.
    const DWORD a = GetFileAttributesW(file.c_str());
    if (a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY)) {
        wchar_t exe[MAX_PATH] = {};
        const bool found = (INT_PTR)FindExecutableW(file.c_str(), nullptr, exe) > 32;
        std::wstring name = exe;
        name = Hub_Lower(name.substr(name.find_last_of(L"\\/") + 1));
        if (!found || name == L"openwith.exe") {
            ShellExecuteW(hwnd, L"open", L"notepad.exe", Set_QuoteArg(file).c_str(), nullptr, SW_SHOWNORMAL);
            return;
        }
    }
    ShellExecuteW(hwnd, L"open", file.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
}

// The "// @id" line of a mod source, or empty.
static std::wstring Hub_SourceId(const std::string& raw) {
    const auto at = raw.find("// @id");
    if (at == std::string::npos) return {};
    auto end = raw.find('\n', at);
    std::string v = raw.substr(at + 6, (end == std::string::npos ? raw.size() : end) - at - 6);
    while (!v.empty() && (v.front() == ' ' || v.front() == '\t')) v.erase(0, 1);
    while (!v.empty() && (v.back() == '\r' || v.back() == ' ' || v.back() == '\t')) v.pop_back();
    return Hub_Wide(v);
}

// Downloads each mod, checks it against the feed's fingerprint, then installs it in one admin run.
// A mod that was on is turned off for the swap and back on after, the same as Windhawk does.
// Downloads each feed mod and checks its fingerprint and @id. Runs off the UI thread.
static bool Hub_FeedFetch(const std::vector<HubFeedMod>& list, std::vector<std::wstring>& files, std::wstring& err) {
    const auto dir = Hub_DataDir() + L"\\feed";
    CreateDirectoryW(dir.c_str(), nullptr);
    files.assign(list.size(), std::wstring());
    for (size_t i = 0; i < list.size(); i++) {
        std::string raw;
        if (!Hub_Download(list[i].url, raw, err)) return false;
        if (Hub_Sha256Data(raw) != list[i].sha) {
            err = L"The download of " + list[i].name + L" does not match the feed. Nothing was installed."; return false;
        }
        if (L"local@" + Hub_SourceId(raw) != list[i].id) {
            err = L"The download of " + list[i].name + L" is a different mod than the feed says. Nothing was installed."; return false;
        }
        files[i] = dir + L"\\" + list[i].id.substr(6) + L".wh.cpp";
        if (!Hub_WriteFile(files[i], raw)) { err = L"Could not save the download. Nothing was installed."; return false; }
    }
    return true;
}

static void Hub_FeedInstall(SetWindow& w, const std::vector<HubFeedMod>& list) {
    if (list.empty()) return;
    std::vector<std::wstring> files;
    std::wstring err;
    auto cleanup = [&] { for (auto& f : files) if (!f.empty()) DeleteFileW(f.c_str()); };
    const bool fetched = Hub_WaitRead(w, [&] { return Hub_FeedFetch(list, files, err); }, L"Downloading from DavidHiFi...");
    if (!fetched) { cleanup(); Set_SetStatus(w, err.c_str(), true); return; }
    std::vector<std::wstring> installed, lines;
    for (size_t i = 0; i < list.size(); i++) {
        const HubMod* m = Hub_FindMod(list[i].id);
        const bool on = m && m->enabled;
        if (m) installed.push_back(m->id);
        if (on) lines.push_back(L"mod disable " + Set_QuoteArg(list[i].id));
        lines.push_back(L"@install " + list[i].sha + L" " + Set_QuoteArg(files[i]));
        if (on) lines.push_back(L"mod enable " + Set_QuoteArg(list[i].id));
    }
    if (!installed.empty() && !Hub_Backup(installed, err)) { cleanup(); Set_SetStatus(w, err.c_str(), true); return; }
    const std::wstring busy = list.size() == 1 ? L"Installing " + list[0].name : L"Installing " + std::to_wstring(list.size()) + L" mods";
    const bool ok = Hub_RunJob(w, lines, err, busy.c_str());
    cleanup();
    Hub_ReloadList(w);
    Set_BuildAndClamp(w);
    if (!ok) { Set_SetStatus(w, (err + (installed.empty() ? L"" : L" The old copies are in backups.")).c_str(), true); return; }
    g_feedStatus = list.size() == 1 ? list[0].name + L" is now " + list[0].version + L"."
                                    : std::to_wstring(list.size()) + L" mods from DavidHiFi are up to date.";
    // New mods go on at once (unless the setting is off); a mod that was already installed keeps its state.
    std::vector<std::pair<std::wstring, std::wstring>> fresh;
    if (Hub_TurnOnNew())
        for (auto& f : list)
            if (f.id != kHubSelfId && std::find(installed.begin(), installed.end(), f.id) == installed.end())
                if (const HubMod* m = Hub_FindMod(f.id); m && !m->enabled) fresh.push_back({m->id, m->name});
    std::wstring done = installed.empty() ? L"Installed. Turn it on from the Mods page." : L"Updated. The old copies are in backups.";
    bool bad = false;
    if (!fresh.empty()) {
        done = Hub_GradualOn(w, fresh, bad);
        if (!bad) done = fresh.size() == 1 ? fresh[0].second + L" is installed and on." : done + L" They are installed and on.";
    }
    Set_BuildAndClamp(w);
    Set_SetStatus(w, done.c_str(), bad);
}

// The config lines for one mod: which apps it loads into beyond its own list.
static void Hub_ConfigLines(const HubFeedMod& f, std::vector<std::wstring>& lines) {
    if (!f.hasConfig) return;
    const std::wstring head = L"mod config set " + Set_QuoteArg(f.id) + L" ";
    std::wstring inc = head + L"includeCustom", exc = head + L"excludeCustom";
    for (auto& v : f.includeCustom) inc += L" " + Set_QuoteArg(v);
    for (auto& v : f.excludeCustom) exc += L" " + Set_QuoteArg(v);
    lines.push_back(inc);
    lines.push_back(exc);
    lines.push_back(head + L"includeExcludeCustomOnly " + (f.customOnly ? L"true" : L"false"));
}

// ---- fullsetup2.inc (Seamless Workshop 1.6.0) ----
// The last part of "Copy DavidHiFi's configuration": the mods go on one at a time, the ones that
// load into the window manager (dwm) last, with the desktop checked after each (desk.inc).

// Adds the turning-on blocks to blocks and their failures to failed. True when it stopped early;
// the reason is in g_deskWhy.
static bool Hub_FullTurnOn(SetWindow& w, const std::vector<std::pair<std::wstring, std::wstring>>& on,
                           std::vector<HubBlock>& blocks, std::vector<size_t>& failed, bool& ok, std::wstring& err) {
    if (on.empty()) return false;
    std::vector<std::pair<int, size_t>> order;  // tier, index into on
    for (size_t i = 0; i < on.size(); i++) {
        const HubMod* m = Hub_FindMod(on[i].first);
        order.push_back({m ? Hub_DeskTier(*m) : 0, i});
    }
    std::stable_sort(order.begin(), order.end(), [](const auto& a, const auto& b) { return a.first < b.first; });
    std::vector<HubBlock> run;
    for (auto& [tier, i] : order)
        run.push_back({on[i].second, {L"@health", L"mod enable " + Set_QuoteArg(on[i].first),
                                      L"@settle " + std::to_wstring(tier) + L" " + on[i].first}});
    g_deskStop = false;
    g_deskShellStops = 0;
    g_deskNoShell = !FindWindowW(L"Shell_TrayWnd", nullptr);
    {
        std::lock_guard<std::mutex> g(g_deskLock);
        g_deskWhy.clear();
    }
    std::vector<size_t> bad;
    std::wstring e;
    const bool good = Hub_RunBlocks(w, run, e, &bad);
    // The whole run failed (out of time, or it could not start): a worker still going turns
    // nothing more on.
    if (!good && bad.empty()) Hub_DeskHalt(L"The Workshop stopped turning mods on: " + e);
    const size_t base = blocks.size();
    blocks.insert(blocks.end(), run.begin(), run.end());
    for (size_t i : bad) failed.push_back(base + i);
    if (!good) {
        if (ok || err.empty()) err = e;
        ok = false;
    }
    return g_deskStop;
}

// "Turn off every mod first": one click to do what the warning asks.
static bool Hub_FuAction(SetWindow& w, const std::wstring& action) {
    if (action != L"hub:fullOff") return false;
    std::vector<std::wstring> ids;
    for (auto& m : g_hub.mods)
        if (m.enabled && m.id != kHubSelfId) ids.push_back(m.id);
    if (ids.empty()) { Set_SetStatus(w, L"Every mod is off already."); return true; }
    if (!g_fullOffArmed || GetTickCount64() - g_fullOffArmed >= 5000) {
        g_fullOffArmed = GetTickCount64();
        SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
        Set_BuildAndClamp(w);
        return true;
    }
    g_fullOffArmed = 0;
    std::vector<std::wstring> lines;
    for (auto& id : ids) lines.push_back(L"mod disable " + Set_QuoteArg(id));
    std::wstring err;
    const bool ok = Hub_RunJob(w, lines, err);
    Hub_LoadList(w);
    size_t off = 0;
    for (auto& id : ids)
        if (const HubMod* m = Hub_FindMod(id); m && !m->enabled) { g_fullOffIds.insert(id); off++; }
    Set_BuildAndClamp(w);
    if (ok)
        Set_SetStatus(w, (L"Turned off " + std::to_wstring(off) + (off == 1 ? L" mod" : L" mods") +
                          L". Now copy DavidHiFi's configuration.").c_str());
    else
        Set_SetStatus(w, (err + L" " + std::to_wstring(off) + L" turned off so far.").c_str(), true);
    return true;
}
// ---- end of fullsetup2.inc ----

// "Copy DavidHiFi's configuration". This PC ends up with the mods he has on and his settings:
// his own mods come from the feed, the rest from the Windhawk library. A mod here that he does
// not use is removed, and one he keeps off is never installed. Everything is backed up first.
// New mods install turned off, get his settings and app lists, and the last step turns them on.
// One mod that fails is skipped, not the whole job.
static void Hub_FullSetup(SetWindow& w) {
    if (!Hub_HisCount()) {
        Set_SetStatus(w, L"DavidHiFi's setup has not been read yet. Open Updates, choose Check for updates, then try again.", true); return;
    }
    if (!g_fullArmed || GetTickCount64() - g_fullArmed >= 5000) {
        g_fullArmed = GetTickCount64();
        SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
        Set_BuildAndClamp(w);
        return;
    }
    g_fullArmed = 0;
    // Copies, not pointers: the feed can land again while the window waits below.
    std::set<std::wstring> his, wasOn;
    std::vector<HubFeedMod> local, lib, keep;  // From his repo; from the library; already here.
    std::vector<std::wstring> readIds;         // Mods here now that get his settings laid over theirs.
    for (auto& f : g_feed) {
        if (!Hub_HisWanted(f)) continue;
        his.insert(f.id);
        const HubMod* m = Hub_FindMod(f.id);
        if (m && f.hasPreset) readIds.push_back(f.id);
        if (m && !Hub_Newer(f.version, m->version)) { keep.push_back(f); continue; }
        if (m && m->enabled) wasOn.insert(f.id);
        local.push_back(f);
    }
    for (auto f : g_feedLib) {
        if (!Hub_HisWanted(f)) continue;
        const std::wstring own = L"local@" + f.id;  // A local copy of the same mod counts as it.
        his.insert(f.id); his.insert(own);
        if (!Hub_FindMod(f.id) && !Hub_FindMod(own)) { lib.push_back(f); continue; }
        if (!Hub_FindMod(f.id)) f.id = own;
        if (f.hasPreset) readIds.push_back(f.id);
        keep.push_back(f);
    }
    std::vector<std::pair<std::wstring, std::wstring>> gone;  // id, name
    std::vector<std::wstring> backupIds;
    for (auto& m : g_hub.mods) {
        if (m.id == kHubSelfId) continue;
        backupIds.push_back(m.id);
        if (!his.count(m.id)) gone.push_back({m.id, m.name.empty() ? m.id : m.name});
    }
    std::vector<std::wstring> files;
    std::map<std::wstring, Js> current;
    std::wstring err, restore;
    const bool ready = Hub_WaitRead(w, [&] {
        if (!backupIds.empty() && !Hub_BackupFiles(backupIds, err, &restore)) return false;
        for (auto& id : readIds) {
            Js data;
            if (!Hub_Cli(L"mod settings get " + Set_QuoteArg(id), data, err)) return false;
            if (const Js* s = data.get(L"settings")) current[id] = *s;
        }
        return Hub_FeedFetch(local, files, err);
    }, L"Saving a backup and downloading DavidHiFi's mods...");
    std::vector<std::wstring> temp = files;
    auto cleanup = [&] { for (auto& p : temp) if (!p.empty()) DeleteFileW(p.c_str()); };
    if (!ready) { cleanup(); Set_SetStatus(w, err.c_str(), true); return; }
    bool kept = false;
    if (!restore.empty()) {
        const auto before = Hub_PresetDir() + L"\\Before DavidHiFi's configuration " + std::to_wstring(GetTickCount64()) + L".json";
        kept = CopyFileW(restore.c_str(), before.c_str(), TRUE) != FALSE;
    }
    std::vector<HubBlock> blocks;
    int dropped = 0;
    bool wrote = true;
    // His settings for one mod, laid over what it has now (nothing for a fresh install).
    auto settingsLine = [&](const HubFeedMod& f, std::vector<std::wstring>& lines) {
        if (!f.hasPreset) { Hub_ConfigLines(f, lines); return; }
        const auto it = current.find(f.id);
        int skipped = 0;
        const std::wstring merged = Hub_PresetMerge(f.preset, it == current.end() ? nullptr : &it->second, &skipped);
        dropped += skipped;
        const auto file = Hub_DataDir() + L"\\full-setting-" + std::to_wstring(GetTickCount64()) + L"-" + std::to_wstring(temp.size()) + L".json";
        if (!Hub_WriteFile(file, Hub_Utf8(merged))) { wrote = false; return; }
        temp.push_back(file);
        lines.push_back(L"mod settings write " + Set_QuoteArg(f.id) + L" " + Set_QuoteArg(file));
        Hub_ConfigLines(f, lines);
    };
    for (auto& [id, name] : gone) blocks.push_back({L"Removing " + name, {L"mod remove " + Set_QuoteArg(id) + L" --yes"}});
    for (size_t i = 0; i < local.size(); i++) {
        HubBlock b{local[i].name, {}};
        if (wasOn.count(local[i].id)) b.lines.push_back(L"mod disable " + Set_QuoteArg(local[i].id));
        b.lines.push_back(L"@install " + local[i].sha + L" " + Set_QuoteArg(files[i]));
        settingsLine(local[i], b.lines);
        blocks.push_back(std::move(b));
    }
    for (auto& f : lib) {
        // His exact version first; if the library no longer has it, the newest one.
        const std::wstring base = L"mod install " + Set_QuoteArg(f.id);
        HubBlock b{f.name, {f.version.empty() ? base + L" --disabled"
                                              : base + L" " + Set_QuoteArg(f.version) + L" --disabled\t" + base + L" --disabled"}};
        settingsLine(f, b.lines);
        blocks.push_back(std::move(b));
    }
    for (auto& f : keep) {
        HubBlock b{f.name, {}};
        settingsLine(f, b.lines);
        if (!b.lines.empty()) blocks.push_back(std::move(b));
    }
    if (!wrote) { cleanup(); Set_SetStatus(w, L"Could not prepare the settings. Nothing changed.", true); return; }
    // Turning on comes last, so a job that stops partway never leaves a half set-up mod running.
    // It runs one mod at a time with a check of the desktop after each (desk.inc), and the mods
    // he turned off with "Turn off every mod first" come back on too.
    std::vector<std::pair<std::wstring, std::wstring>> turnOn;  // id, name
    for (auto* list : {&local, &lib, &keep})
        for (auto& f : *list)
            if (f.hasPreset || wasOn.count(f.id) || g_fullOffIds.count(f.id)) turnOn.push_back({f.id, f.name});
    std::vector<size_t> failed;
    bool ok = Hub_RunBlocks(w, blocks, err, &failed);
    cleanup();
    Hub_RegSet(L"Set.welcomed", 1);
    Hub_LoadList(w);
    const bool stopped = (ok || !failed.empty()) && Hub_FullTurnOn(w, turnOn, blocks, failed, ok, err);
    g_fullOffIds.clear();
    Hub_LoadList(w);
    // From here on this PC follows his: what he adds later installs by itself. A mod that did
    // not make it this time is left out of the list, so the next check tries it again.
    std::wstring known = L";";
    for (auto& id : his)
        if (Hub_FindMod(id)) known += id + L";";
    for (auto& f : g_feedLib)
        if (Hub_FindMod(L"local@" + f.id) && known.find(L";" + f.id + L";") == std::wstring::npos) known += f.id + L";";
    Hub_SetText(L"Set.feedKnown", known);
    Hub_RegSet(L"Set.follow", 1);
    Set_BuildAndClamp(w);
    const size_t total = local.size() + lib.size() + keep.size();
    std::wstring done = L"Your setup now matches DavidHiFi's: " + std::to_wstring(total) + L" mods with his settings.";
    if (!gone.empty()) done += L" " + std::to_wstring(gone.size()) + (gone.size() == 1 ? L" mod he does not use came off." : L" mods he does not use came off.");
    if (dropped) done += L" Private settings were left out.";
    if (!restore.empty()) done += kept ? L" Your old setup is saved as a Before preset and a backup." : L" A backup of your old setup is in the Workshop's data folder.";
    if (stopped) {
        std::wstring why;
        { std::lock_guard<std::mutex> g(g_deskLock); why = g_deskWhy; }
        size_t off = 0;
        for (auto& [id, name] : turnOn)
            if (const HubMod* m = Hub_FindMod(id); !m || !m->enabled) off++;
        Set_SetStatus(w, (why + L" " + std::to_wstring(off) + (off == 1 ? L" mod is" : L" mods are") +
                          L" still off. Turn them on one at a time from the Mods page once Windows is steady." +
                          (restore.empty() ? L"" : L" A backup was saved first.")).c_str(), true);
        return;
    }
    if (ok) { Set_SetStatus(w, done.c_str()); return; }
    if (failed.empty()) { Set_SetStatus(w, (err + L" A backup was saved first.").c_str(), true); return; }
    std::set<std::wstring> names;
    for (size_t i : failed) names.insert(blocks[i].name);
    std::wstring list;
    size_t n = 0;
    for (auto& name : names) {
        if (n++ == 5) { list += L" and " + std::to_wstring(names.size() - 5) + L" more"; break; }
        list += (n > 1 ? L", " : L"") + name;
    }
    Set_SetStatus(w, (L"Finished, but " + std::to_wstring(names.size()) + (names.size() == 1 ? L" step" : L" steps") +
                      L" did not work: " + list + L". First problem: " + err + L" Everything else is in place.").c_str(), true);
}

#ifdef HUB_MOD
// The mod build updates itself as a mod: the new .wh.cpp is downloaded, checked against the
// feed's fingerprint and @id, and then installed by Windhawk ("@selfinstall"), which restarts it.
static std::wstring g_selfFile;
static bool Hub_AppUpdate(const HubFeedMod& app, bool, std::wstring& err) {
    std::string raw;
    if (!Hub_Download(app.url, raw, err)) return false;
    if (Hub_Sha256Data(raw) != app.sha) { err = L"The download does not match the feed. Nothing changed."; return false; }
    if (L"local@" + Hub_SourceId(raw) != kHubSelfId) { err = L"The download is not Seamless Workshop. Nothing changed."; return false; }
    const auto dir = Hub_DataDir() + L"\\feed";
    CreateDirectoryW(dir.c_str(), nullptr);
    g_selfFile = dir + L"\\seamless-workshop.wh.cpp";
    if (!Hub_WriteFile(g_selfFile, raw)) { err = L"Could not save the download. Nothing changed."; return false; }
    return true;
}
#else
// Swaps in a new hub.exe. Windows lets a running program be renamed, so the old one moves aside
// and the new one takes its name; on any failure the old one moves back.
static bool Hub_AppUpdate(const HubFeedMod& app, bool relaunch, std::wstring& err) {
    std::string raw;
    if (!Hub_Download(app.url, raw, err)) return false;
    if (Hub_Sha256Data(raw) != app.sha) { err = L"The download does not match the feed. Nothing changed."; return false; }
    if (raw.size() < 4096 || raw[0] != 'M' || raw[1] != 'Z') { err = L"The download is not a program. Nothing changed."; return false; }
    WCHAR self[MAX_PATH]{};
    if (!GetModuleFileNameW(nullptr, self, MAX_PATH)) { err = L"Could not find this program's file."; return false; }
    const std::wstring me = self, old = me + L".old";
    const auto dir = Hub_DataDir() + L"\\feed";
    CreateDirectoryW(dir.c_str(), nullptr);
    const auto fresh = dir + L"\\hub-" + app.version + L".exe";
    if (!Hub_WriteFile(fresh, raw)) { err = L"Could not save the download. Nothing changed."; return false; }
    DeleteFileW(old.c_str());
    if (!MoveFileExW(me.c_str(), old.c_str(), MOVEFILE_REPLACE_EXISTING)) {
        DeleteFileW(fresh.c_str()); err = L"Could not move the current version aside. Nothing changed."; return false;
    }
    if (!CopyFileW(fresh.c_str(), me.c_str(), FALSE)) {
        MoveFileExW(old.c_str(), me.c_str(), MOVEFILE_REPLACE_EXISTING);
        DeleteFileW(fresh.c_str()); err = L"Could not put the new version in place. Nothing changed."; return false;
    }
    DeleteFileW(fresh.c_str());
    if (relaunch) {
        std::wstring cmd = Set_QuoteArg(me) + L" --wait-pid " + std::to_wstring(GetCurrentProcessId());
        STARTUPINFOW si{sizeof(si)};
        PROCESS_INFORMATION pi{};
        if (!CreateProcessW(me.c_str(), cmd.data(), nullptr, nullptr, FALSE, 0, nullptr, nullptr, &si, &pi)) {
            err = L"The new version is in place. Open Seamless Workshop again to use it."; return false;
        }
        CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
    }
    return true;
}
#endif

static std::wstring Hub_PrettySettings(const Js& settings) {
    std::wstring json = L"{";
    for (size_t i = 0; i < settings.a.size(); i++)
        json += (i ? L",\n  " : L"\n  ") + Js_Quote(settings.keys[i]) + L": " + Hub_JsDump(settings.a[i]);
    return json + L"\n}\n";
}

// Writes a whole settings set for the open mod: backup, one admin run, then the page reloads.
static bool Hub_WriteAllSettings(SetWindow& w, const std::wstring& id, const Js& settings, PCWSTR done) {
    std::wstring err;
    const auto file = Hub_DataDir() + L"\\settings-" + std::to_wstring(GetTickCount64()) + L".json";
    if (!Hub_WriteFile(file, Hub_Utf8(Hub_JsDump(settings)))) { Set_SetStatus(w, L"Could not write the settings to disk.", true); return false; }
    if (!Hub_Backup({id}, err)) { DeleteFileW(file.c_str()); Set_SetStatus(w, err.c_str(), true); return false; }
    const bool ok = Hub_RunJob(w, {L"mod settings write " + Set_QuoteArg(id) + L" " + Set_QuoteArg(file)}, err);
    DeleteFileW(file.c_str());
    if (!ok) { Set_SetStatus(w, err.c_str(), true); return false; }
    Hub_LoadList(w);
    Hub_OpenDetail(w, id);
    Set_SetStatus(w, done);
    return true;
}

static bool Hub_FlatSettings(const Js& j) {
    if (j.t != Js::Obj) return false;
    for (auto& v : j.a) if (v.t != Js::Str && v.t != Js::Num) return false;
    return true;
}

// Installs a file that passed Check, turned off. Developer page and Editor page.
static void Hub_InstallChecked(SetWindow& w, const std::wstring& path) {
    if (g_checkedSha.empty() || lstrcmpiW(path.c_str(), g_checkedPath.c_str()) != 0) {
        Set_SetStatus(w, L"Check this file first. Install uses the file that passed Check.", true); return;
    }
    if (Hub_Sha256(path) != g_checkedSha) {
        g_checkedPath.clear(); g_checkedSha.clear();
        Set_SetStatus(w, L"The file changed after Check. Check it again.", true); return;
    }
    // A file installed from disk lands as local@<id>, so look for both names.
    std::vector<std::wstring> installed;
    bool enabled = false;
    for (auto& m : g_hub.mods)
        if (m.id == g_checkedId || m.id == L"local@" + g_checkedId) installed.push_back(m.id), enabled |= m.enabled;
    if (enabled) { Set_SetStatus(w, L"Turn the installed copy off before installing over it.", true); return; }
    std::wstring err;
    if (!installed.empty() && !Hub_Backup(installed, err)) { Set_SetStatus(w, err.c_str(), true); return; }
    if (!Hub_RunJob(w, {L"@install " + g_checkedSha + L" " + Set_QuoteArg(path)}, err))
        Set_SetStatus(w, err.c_str(), true);
    else { Hub_LoadList(w); Set_SetStatus(w, L"Installed turned off. Turn it on from the Mods page when ready."); }
}

static bool Hub_EdAction(SetWindow& w, const std::wstring& action) {
    if (action.rfind(L"hub:ed", 0) != 0) return false;
    if (action == L"hub:edNew") {
        std::wstring name, id;
        if (!Hub_EdId(Hub_Input(w, L"hub.edName"), name, id)) {
            Set_SetStatus(w, L"Give it a short name: letters, numbers, spaces or hyphens.", true);
            return true;
        }
        const std::wstring file = Hub_EdDir() + L"\\" + id + L".wh.cpp";
        const bool had = GetFileAttributesW(file.c_str()) != INVALID_FILE_ATTRIBUTES;
        if (!had && !Hub_WriteFile(file, Hub_Utf8(Hub_EdTemplate(id, name)))) { Set_SetStatus(w, L"Could not write the draft.", true); return true; }
        Hub_EdLoad(w, file);
        if (had) Set_SetStatus(w, L"You already had a draft with that name, so it opened.");
    } else if (action == L"hub:edCopy") {
        std::wstring from = Hub_Input(w, L"hub.edFrom");
        while (!from.empty() && from.back() == L' ') from.pop_back();
        while (!from.empty() && from.front() == L' ') from.erase(0, 1);
        if (!Hub_ValidId(from)) { Set_SetStatus(w, L"Type the id of an installed mod, like taskbar-styler.", true); return true; }
        std::string raw;
        if (!Hub_ReadFile(L"C:\\ProgramData\\Windhawk\\ModsSource\\" + from + L".wh.cpp", raw)) {
            Set_SetStatus(w, L"That mod's source was not found. Is it installed?", true);
            return true;
        }
        if (raw.size() >= 3 && (unsigned char)raw[0] == 0xEF && (unsigned char)raw[1] == 0xBB && (unsigned char)raw[2] == 0xBF) raw.erase(0, 3);
        std::wstring text = Hub_Wide(raw), old;
        const std::wstring base = from.rfind(L"local@", 0) == 0 ? from.substr(6) : from;
        std::wstring id = base + L"-copy", file = Hub_EdDir() + L"\\" + id + L".wh.cpp";
        for (int n = 2; n < 100 && GetFileAttributesW(file.c_str()) != INVALID_FILE_ATTRIBUTES; n++) {
            id = base + L"-copy-" + std::to_wstring(n);
            file = Hub_EdDir() + L"\\" + id + L".wh.cpp";
        }
        if (GetFileAttributesW(file.c_str()) != INVALID_FILE_ATTRIBUTES) { Set_SetStatus(w, L"You already have many copies of that mod.", true); return true; }
        if (!Hub_EdMeta(text, L"@id", old, &id)) { Set_SetStatus(w, L"That mod's source has no id line, so it cannot be copied.", true); return true; }
        if (Hub_EdMeta(text, L"@name", old)) {
            const std::wstring name = old + L" (copy)";
            Hub_EdMeta(text, L"@name", old, &name);
        }
        if (!Hub_WriteFile(file, Hub_Utf8(text))) { Set_SetStatus(w, L"Could not write the draft.", true); return true; }
        Hub_EdLoad(w, file);
    } else if (action.rfind(L"hub:edOpen:", 0) == 0) {
        const std::wstring leaf = action.substr(11);
        if (leaf.size() <= 7 || leaf.find_first_of(L"\\/:*?\"<>|") != std::wstring::npos || leaf.find(L"..") != std::wstring::npos ||
            _wcsicmp(leaf.c_str() + leaf.size() - 7, L".wh.cpp") != 0)
            return true;
        Hub_EdLoad(w, Hub_EdDir() + L"\\" + leaf);
    } else if (action == L"hub:edFolder") {
        Hub_OpenFile(w.hwnd, Hub_EdDir());
    } else if (action == L"hub:edSave") {
        if (Hub_EdSave()) Set_SetStatus(w, L"Saved.");
        else Set_SetStatus(w, L"Could not save the draft.", true);
    } else if (action == L"hub:edCheck") {
        if (!Hub_EdOpen()) return true;
        if (!Hub_EdSave()) { Set_SetStatus(w, L"Could not save the draft, so it was not checked.", true); return true; }
        g_checkedPath.clear(); g_checkedSha.clear();
        g_checkPendingPath = g_edFile; g_checkPendingSha = Hub_Sha256(g_edFile);
        Hub_StartRead(w, L"check", L"source meta " + Set_QuoteArg(g_edFile) + L" --strict");
    } else if (action == L"hub:edInstall") {
        if (!Hub_EdOpen()) return true;
        if (!Hub_EdSave()) { Set_SetStatus(w, L"Could not save the draft.", true); return true; }
        Hub_InstallChecked(w, g_edFile);
    } else if (action == L"hub:edBack") {
        if (!Hub_EdSave()) { Set_SetStatus(w, L"Could not save the draft, so it stays open.", true); return true; }
        Hub_EdClose(w);
        g_featureStatus.clear();
        w.scrollY = w.scrollTarget = 0;
        Set_BuildAndClamp(w);
    } else if (action == L"hub:edDelete") {
        if (!Hub_EdOpen()) return true;
        const ULONGLONG now = GetTickCount64();
        if (!(g_edDelArmed && now - g_edDelArmed < 5000)) {
            g_edDelArmed = now;
            SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
            Set_BuildAndClamp(w);
            return true;
        }
        std::wstring from = g_edFile;
        Hub_EdClose(w, false);
        from.push_back(L'\0');  // The list ends with two nulls.
        SHFILEOPSTRUCTW op{};
        op.hwnd = w.hwnd;
        op.wFunc = FO_DELETE;
        op.pFrom = from.c_str();
        op.fFlags = FOF_ALLOWUNDO | FOF_NOCONFIRMATION | FOF_SILENT | FOF_NOERRORUI;
        const bool ok = SHFileOperationW(&op) == 0 && !op.fAnyOperationsAborted;
        g_featureStatus = ok ? L"The draft is in the Recycle Bin." : L"Could not delete the draft.";
        w.scrollY = w.scrollTarget = 0;
        Set_BuildAndClamp(w);
    }
    return true;
}

static void Hub_Action(SetWindow& w, const std::wstring& action) {
    if (w.saving || g_reading) { Set_SetStatus(w, L"Wait for the current action to finish."); return; }
    Set_CommitEdit(w, true);
    if (Set_ChangedCount(w)) { Set_SetStatus(w, L"Save or cancel your changes before this action.", true); return; }
    if (Hub_ExtraAction(w, action)) return;
    if (Hub_TiAction(w, action)) return;
    if (Hub_ApAction(w, action)) return;
    if (Hub_FuAction(w, action)) return;
    if (Hub_EdAction(w, action)) return;
    if (Hub_SlAction(w, action)) return;
    if (Hub_WhuAction(w, action)) return;
    if (Hub_StAction(w, action)) return;
    if (action == L"hub:market" || action == L"hub:updates") {
        g_repoId.clear(); Hub_StartRead(w, action == L"hub:market" ? L"market" : L"updates", L"repo list");
    } else if (action == L"hub:repoBack") {
        g_repoId.clear(); Set_BuildAndClamp(w);
    } else if (action.find(L"hub:repo:") == 0) {
        g_repoId = action.substr(9); g_repoDetail = L"Reading mod details.";
        if (Hub_ValidId(g_repoId)) Hub_StartRead(w, L"detail", L"repo show " + Set_QuoteArg(g_repoId));
    } else if (action.find(L"hub:install:") == 0 || action.find(L"hub:installOff:") == 0 || action.find(L"hub:update:") == 0) {
        const bool stayOff = action.find(L"hub:installOff:") == 0;
        const bool install = stayOff || action.find(L"hub:install:") == 0;
        const auto id = action.substr(stayOff ? 15 : install ? 12 : 11);
        if (!Hub_ValidId(id)) return;
        std::wstring err;
        std::wstring args = install ? L"mod install " : L"mod update ";
        bool disabled = install;
        for (auto& m : g_hub.mods) if (m.id == id) disabled = !m.enabled;
        args += Set_QuoteArg(id) + (disabled ? L" --disabled" : L"");
        if (!install) {
            if (!Hub_Backup({id}, err)) { Set_SetStatus(w, err.c_str(), true); return; }
        }
        const std::wstring busy = (install ? L"Installing " : L"Updating ") + id;
        if (!Hub_RunJob(w, {args}, err, busy.c_str())) Set_SetStatus(w, err.c_str(), true);
        else {
            Hub_ReloadList(w);
            Set_BuildAndClamp(w);
            if (install && !stayOff && Hub_TurnOnNew() && id != kHubSelfId) {
                bool bad = false;
                const std::wstring done = Hub_TurnOnInstalled(w, id, bad);
                Set_BuildAndClamp(w);
                Set_SetStatus(w, done.c_str(), bad);
            } else {
                Set_SetStatus(w, install ? L"Installed. Turn it on from the Mods page." : L"Updated. Previous source and settings are saved in backups.");
            }
        }
    } else if (action == L"hub:presetSave") {
        const auto name = Hub_Input(w, L"hub.presetName");
        std::wstring err;
        if (!Hub_PresetName(name)) { Set_SetStatus(w, L"Use a short preset name with letters, numbers, spaces or hyphens.", true); return; }
        const auto file = Hub_PresetDir() + L"\\" + name + L".json";
        if (GetFileAttributesW(file.c_str()) != INVALID_FILE_ATTRIBUTES) { Set_SetStatus(w, L"That preset exists. Choose another name.", true); return; }
        const auto ids = Hub_SplitIds(Hub_Input(w, L"hub.presetMods"));
        if (g_reader.joinable()) g_reader.join();
        g_reading = true; g_readKind = L"preset"; g_readError.clear(); g_readData = Js{};
        const HWND hwnd = w.hwnd;
        g_reader = std::thread([ids, file, hwnd] {
            Hub_Snapshot(ids, file, g_readError);
            PostMessageW(hwnd, WM_HUB_RESULT, 0, 0);
        });
        Set_BuildAndClamp(w);
    } else if (action.find(L"hub:presetApply:") == 0) {
        Hub_ApplyPreset(w, action.substr(16));
    } else if (action == L"hub:presetFolder") Hub_OpenFile(w.hwnd, Hub_PresetDir());
    else if (action == L"hub:presetImport") {
        WCHAR file[32768]{};
        OPENFILENAMEW ofn{sizeof(ofn)}; ofn.hwndOwner = w.hwnd;
        ofn.lpstrFilter = L"Seamless Workshop presets\0*.json\0\0"; ofn.lpstrFile = file; ofn.nMaxFile = 32768;
        ofn.Flags = OFN_FILEMUSTEXIST | OFN_NOCHANGEDIR;
        if (!GetOpenFileNameW(&ofn)) return;
        Js data; std::wstring err;
        if (!Hub_ReadPreset(file, data, err)) { Set_SetStatus(w, err.c_str(), true); return; }
        const auto target = Hub_PresetDir() + L"\\Imported " + std::to_wstring(GetTickCount64()) + L".json";
        if (!CopyFileW(file, target.c_str(), TRUE)) Set_SetStatus(w, L"Could not copy the preset.", true);
        else { Set_BuildAndClamp(w); Set_SetStatus(w, L"Imported. Apply it when ready."); }
    } else if (action == L"hub:check") {
        const auto path = Hub_Input(w, L"hub.devPath");
        if (path.size() < 7 || path.substr(path.size() - 7) != L".wh.cpp") { Set_SetStatus(w, L"Choose a .wh.cpp file first.", true); return; }
        g_checkPendingPath = path; g_checkPendingSha = Hub_Sha256(path);
        Hub_StartRead(w, L"check", L"source meta " + Set_QuoteArg(path) + L" --strict");
    } else if (action == L"hub:stagedInstall") {
        Hub_InstallChecked(w, Hub_Input(w, L"hub.devPath"));
    } else if (action == L"hub:glass") {
        Hub_StartTask(w, L"glass", [](Js& data, std::wstring& err) { return Hub_GlassCheck(data, err); });
    } else if (action == L"hub:inspect" || action == L"hub:source" || action == L"hub:compile" ||
               action == L"hub:where" || action == L"hub:release") {
        const auto id = Hub_Input(w, L"hub.devId");
        if (!Hub_ValidId(id)) { Set_SetStatus(w, L"Enter a valid installed mod id.", true); return; }
        if (action == L"hub:inspect") Hub_StartRead(w, L"inspect", L"mod show " + Set_QuoteArg(id));
        else if (action == L"hub:where") Hub_StartTask(w, L"where", [id](Js& d, std::wstring& e) { return Hub_WhereLoaded(id, d, e); });
        else if (action == L"hub:release") Hub_StartTask(w, L"release", [id](Js& d, std::wstring& e) { return Hub_ReleaseCheck(id, d, e); });
        else if (action == L"hub:source") {
            const auto source = L"C:\\ProgramData\\Windhawk\\ModsSource\\" + id + L".wh.cpp";
            if (GetFileAttributesW(source.c_str()) == INVALID_FILE_ATTRIBUTES) Set_SetStatus(w, L"Installed source was not found.", true);
            else Hub_OpenFile(w.hwnd, source);
        } else {
            bool disabled = false;
            for (auto& m : g_hub.mods) if (m.id == id) disabled = !m.enabled;
            if (!disabled) { Set_SetStatus(w, L"Turn this mod off before compiling it.", true); return; }
            std::wstring err;
            if (!Hub_Backup({id}, err)) { Set_SetStatus(w, err.c_str(), true); return; }
            if (!Hub_RunJob(w, {L"@compile " + Set_QuoteArg(id)}, err))
                Set_SetStatus(w, L"Compile did not complete. The PC may be busy. Saved source is in backups.", true);
            else { Hub_LoadList(w); Set_SetStatus(w, L"Compiled. The mod remains turned off."); }
        }
    } else if (action == L"hub:reports") Hub_OpenFile(w.hwnd, Hub_DataDir());
    else if (action == L"hub:stock") Hub_OpenFile(w.hwnd, L"C:\\Program Files\\Windhawk\\windhawk.exe");
    else if (action == L"hub:engineGuide") Hub_OpenFile(w.hwnd, Hub_Tool(L"Tool.engineGuide"));
    else if (action == L"hub:updateAll") {
        std::vector<std::wstring> ids, lines;
        for (auto& m : g_hub.mods) if (m.update && m.id.find(L"local@") != 0 && Hub_ValidId(m.id)) {
            ids.push_back(m.id);
            lines.push_back(L"mod update " + Set_QuoteArg(m.id) + (m.enabled ? L"" : L" --disabled"));
        }
        if (ids.empty()) return;
        std::wstring err;
        if (!Hub_Backup(ids, err)) { Set_SetStatus(w, err.c_str(), true); return; }
        const bool ok = Hub_RunJob(w, lines, err);
        Hub_LoadList(w);
        Set_SetStatus(w, ok ? L"Updated. Previous sources and settings are saved in backups." : (err + L" Mods before the failed one are updated.").c_str(), !ok);
    } else if (action.find(L"hub:feed:") == 0) {
        const auto id = action.substr(9);
        for (auto& f : g_feed) if (f.id == id) { Hub_FeedInstall(w, {f}); return; }
    } else if (action == L"hub:feedAll") {
        std::vector<HubFeedMod> list;
        for (auto& f : g_feed) if (const HubMod* m = Hub_FindMod(f.id); m && Hub_Newer(f.version, m->version)) list.push_back(f);
        Hub_FeedInstall(w, list);
    } else if (action == L"hub:feedCheck") {
        if (!g_feedBusy) Hub_FeedStart(w.hwnd, true);
        Set_BuildAndClamp(w);
    } else if (action == L"hub:appUpdate") {
        if (!Hub_AppNewer()) return;
        std::wstring err;
        const HubFeedMod app = g_feedApp;
        if (!Hub_WaitRead(w, [&] { return Hub_AppUpdate(app, true, err); }, L"Downloading Seamless Workshop...")) {
            Set_SetStatus(w, err.c_str(), true); return;
        }
#ifdef HUB_MOD
        // Runs last, after this returns: Windhawk replaces the running mod and starts it again.
        if (!Hub_RunJob(w, {L"@selfinstall " + app.sha + L" " + Set_QuoteArg(g_selfFile)}, err)) {
            Set_SetStatus(w, err.c_str(), true); return;
        }
        Set_SetStatus(w, (L"Installing Seamless Workshop " + app.version + L". It restarts in a moment.").c_str());
#else
        g_hub.quitting = true;
        PostMessageW(w.hwnd, WM_CLOSE, 0, 0);
#endif
    } else if (action == L"hub:export") {
        WCHAR file[MAX_PATH] = L"Windhawk backup.zip";
        OPENFILENAMEW ofn{sizeof(ofn)}; ofn.hwndOwner = w.hwnd;
        ofn.lpstrFilter = L"Windhawk backups\0*.zip\0\0"; ofn.lpstrFile = file; ofn.nMaxFile = MAX_PATH;
        ofn.lpstrDefExt = L"zip"; ofn.Flags = OFN_OVERWRITEPROMPT | OFN_NOCHANGEDIR | OFN_PATHMUSTEXIST;
        if (!GetSaveFileNameW(&ofn)) return;
        g_exportFile = file;
        Hub_StartRead(w, L"export", L"data export --out " + Set_QuoteArg(file) + L" --force --mods all");
    } else if (action == L"hub:restorePick") {
        WCHAR file[MAX_PATH]{};
        OPENFILENAMEW ofn{sizeof(ofn)}; ofn.hwndOwner = w.hwnd;
        ofn.lpstrFilter = L"Windhawk backups\0*.zip\0\0"; ofn.lpstrFile = file; ofn.nMaxFile = MAX_PATH;
        ofn.Flags = OFN_FILEMUSTEXIST | OFN_NOCHANGEDIR;
        if (!GetOpenFileNameW(&ofn)) return;
        g_restorePending = file; g_restoreFile.clear(); g_restoreArmed = 0;
        Hub_StartRead(w, L"archive", L"data inspect " + Set_QuoteArg(file));
    } else if (action == L"hub:restore" || action == L"hub:restoreAll") {
        if (g_restoreFile.empty()) return;
        const bool all = action == L"hub:restoreAll" && g_restoreHasApp;
        if (!g_restoreArmed || GetTickCount64() - g_restoreArmed >= 5000 || g_restoreAll != all) {
            g_restoreAll = all;
            g_restoreArmed = GetTickCount64();
            SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
            Set_BuildAndClamp(w);
            return;
        }
        g_restoreArmed = 0;
        std::wstring err;
        const auto safety = Hub_DataDir() + L"\\Before restore " + std::to_wstring(GetTickCount64()) + L".zip";
        Js ignored;
        if (!Hub_WaitRead(w, [&] { return Hub_Cli(L"data export --out " + Set_QuoteArg(safety) + L" --force --mods all", ignored, err); },
                          L"Saving the current mods first...")) {
            Set_SetStatus(w, (L"Could not save the current mods, so nothing was restored. " + err).c_str(), true); return;
        }
        const bool ok = Hub_RunJob(w, {L"data import " + Set_QuoteArg(g_restoreFile) + (all ? L" --mods all --yes" : L" --mods all --no-app-settings --yes")}, err);
        if (!ok && err.find(L"--confirm-app-restart") != std::wstring::npos)
            err = L"Windhawk's settings in this backup only apply after Windhawk restarts, and this app never "
                  L"restarts it. Restore now brings back the mods alone.";
        Hub_LoadList(w);
        g_featureStatus = ok ? L"Restored. The state before it is saved in backups as " + safety.substr(safety.rfind(L'\\') + 1) + L"."
                             : L"Restore failed: " + err + L" The state before it is saved in backups.";
        g_restoreFile.clear();
        Set_BuildAndClamp(w);
        Set_SetStatus(w, ok ? L"Restored." : err.c_str(), !ok);
    } else if (action == L"hub:versions") {
        if (Hub_ValidId(g_hub.detailId)) Hub_StartRead(w, L"versions", L"repo versions " + Set_QuoteArg(g_hub.detailId));
    } else if (action.find(L"hub:version:") == 0) {
        const auto ver = action.substr(12), id = g_hub.detailId;
        bool listed = false;
        for (auto& v : g_versions) listed |= v.first == ver;
        if (!listed || !Hub_ValidId(id)) return;
        const HubMod* m = Hub_FindMod(id);
        if (!m) return;
        std::wstring err;
        if (!Hub_Backup({id}, err)) { Set_SetStatus(w, err.c_str(), true); return; }
        const bool ok = Hub_RunJob(w, {L"mod install " + Set_QuoteArg(id) + L" " + Set_QuoteArg(ver) + (m->enabled ? L"" : L" --disabled")}, err);
        Hub_LoadList(w);
        Hub_OpenDetail(w, id);
        g_featureStatus = ok ? L"Version " + ver + L" is installed. The previous copy is in backups." : err;
        Set_BuildAndClamp(w);
    } else if (action == L"hub:detailSource") {
        const auto source = L"C:\\ProgramData\\Windhawk\\ModsSource\\" + g_hub.detailId + L".wh.cpp";
        if (!Hub_ValidId(g_hub.detailId) || !Hub_FileThere(source)) Set_SetStatus(w, L"Installed source was not found.", true);
        else Hub_OpenFile(w.hwnd, source);
    } else if (action == L"hub:settingsEdit") {
        const auto id = g_hub.detailId;
        if (!Hub_ValidId(id)) return;
        Js data; std::wstring err;
        if (!Hub_WaitRead(w, [&] { return Hub_Cli(L"mod settings get " + Set_QuoteArg(id), data, err); }, L"Reading settings...")) {
            Set_SetStatus(w, err.c_str(), true); return;
        }
        const Js* settings = data.get(L"settings");
        Js empty; empty.t = Js::Obj;
        const auto file = Hub_EditFile(id);
        if (!Hub_WriteFile(file, Hub_Utf8(Hub_PrettySettings(settings && settings->t == Js::Obj ? *settings : empty)))) {
            Set_SetStatus(w, L"Could not write the settings file.", true); return;
        }
        Hub_OpenFile(w.hwnd, file);
        Set_BuildAndClamp(w);
        Set_SetStatus(w, L"Opened in your editor. Save it, then choose Load edited settings.");
    } else if (action == L"hub:settingsLoad") {
        const auto id = g_hub.detailId;
        const auto file = Hub_EditFile(id);
        std::string raw; Js data;
        if (!Hub_ValidId(id) || !Hub_ReadFile(file, raw)) { Set_SetStatus(w, L"The edited file was not found.", true); return; }
        if (raw.rfind("\xEF\xBB\xBF", 0) == 0) raw.erase(0, 3);
        if (!Js_Parse(Hub_Wide(raw), data) || !Hub_FlatSettings(data)) {
            Set_SetStatus(w, L"The file is not valid. Each line needs \"name\": value, with commas between lines. Nothing changed.", true); return;
        }
        if (Hub_WriteAllSettings(w, id, data, L"Loaded. The previous settings are in backups.")) {
            DeleteFileW(file.c_str());
            Set_BuildAndClamp(w);
        }
    } else if (action == L"hub:davidPreset") {
        const auto id = g_hub.detailId;
        const HubFeedMod* f = Hub_FeedFind(id);
        if (!Hub_ValidId(id) || !f || !f->hasPreset || !Hub_FindMod(id)) return;
        const HubFeedMod feed = *f;
        Js data; std::wstring err;
        const auto before = Hub_PresetDir() + L"\\Before DavidHiFi " + std::to_wstring(GetTickCount64()) + L".json";
        if (!Hub_WaitRead(w, [&] {
                return Hub_Snapshot({id}, before, err) && Hub_Cli(L"mod settings get " + Set_QuoteArg(id), data, err);
            }, L"Saving your current settings first...")) {
            Set_SetStatus(w, err.c_str(), true); return;
        }
        int dropped = 0;
        const std::wstring merged = Hub_PresetMerge(feed.preset, data.get(L"settings"), &dropped);
        Js settings;
        if (!Js_Parse(merged, settings) || !Hub_FlatSettings(settings)) {
            Set_SetStatus(w, L"DavidHiFi's settings for this mod could not be read. Nothing changed.", true); return;
        }
        Hub_WriteAllSettings(w, id, settings, dropped
            ? L"Done. Private settings were left as yours. Your old settings are saved as a Before preset."
            : L"Done. Your old settings are saved as a Before preset.");
    } else if (action == L"hub:fullSetup") {
        Hub_FullSetup(w);
    } else if (action == L"hub:davidSetup") {
        if (!g_setupArmed || GetTickCount64() - g_setupArmed >= 5000) {
            g_setupArmed = GetTickCount64();
            SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
            Set_BuildAndClamp(w);
            return;
        }
        g_setupArmed = 0;
        // Only DavidHiFi's feed mods are touched: missing ones are installed turned off, then each
        // one with a preset gets his settings and his on/off state.
        std::vector<HubFeedMod> missing, preset;
        std::vector<std::wstring> installed;
        for (auto& f : g_feed) {
            if (!Hub_FindMod(f.id)) missing.push_back(f);
            else installed.push_back(f.id);
            if (f.hasPreset) preset.push_back(f);
        }
        if (missing.empty() && preset.empty()) { Set_SetStatus(w, L"The feed has nothing to set up."); return; }
        std::vector<std::wstring> files;
        std::map<std::wstring, Js> current;
        std::wstring err;
        const auto before = Hub_PresetDir() + L"\\Before DavidHiFi setup " + std::to_wstring(GetTickCount64()) + L".json";
        const bool ready = Hub_WaitRead(w, [&] {
            if (!installed.empty() && !Hub_Snapshot(installed, before, err, installed.size())) return false;
            for (auto& f : preset) {
                if (!Hub_FindMod(f.id)) continue;
                Js data;
                if (!Hub_Cli(L"mod settings get " + Set_QuoteArg(f.id), data, err)) return false;
                if (const Js* s = data.get(L"settings")) current[f.id] = *s;
            }
            return Hub_FeedFetch(missing, files, err);
        }, L"Saving your current settings and downloading...");
        std::vector<std::wstring> temp = files;
        auto cleanup = [&] { for (auto& p : temp) if (!p.empty()) DeleteFileW(p.c_str()); };
        if (!ready) { cleanup(); Set_SetStatus(w, err.c_str(), true); return; }
        std::vector<std::wstring> lines;
        for (size_t i = 0; i < missing.size(); i++) lines.push_back(L"@install " + missing[i].sha + L" " + Set_QuoteArg(files[i]));
        int dropped = 0;
        std::vector<std::pair<std::wstring, std::wstring>> turnOn;  // Off or new now, on in his setup.
        for (size_t i = 0; i < preset.size(); i++) {
            const auto it = current.find(preset[i].id);
            int skipped = 0;
            const std::wstring merged = Hub_PresetMerge(preset[i].preset, it == current.end() ? nullptr : &it->second, &skipped);
            dropped += skipped;
            const auto file = Hub_DataDir() + L"\\david-setting-" + std::to_wstring(GetTickCount64()) + L"-" + std::to_wstring(i) + L".json";
            if (!Hub_WriteFile(file, Hub_Utf8(merged))) {
                cleanup(); Set_SetStatus(w, L"Could not prepare the settings. Nothing changed.", true); return;
            }
            temp.push_back(file);
            lines.push_back(L"mod settings write " + Set_QuoteArg(preset[i].id) + L" " + Set_QuoteArg(file));
            const HubMod* now = Hub_FindMod(preset[i].id);
            if (!preset[i].presetOn) lines.push_back(L"mod disable " + Set_QuoteArg(preset[i].id));
            else if (now && now->enabled) lines.push_back(L"mod enable " + Set_QuoteArg(preset[i].id));
            else turnOn.push_back({preset[i].id, preset[i].name});
        }
        const bool ok = Hub_RunJob(w, lines, err);
        cleanup();
        Hub_LoadList(w);
        Set_BuildAndClamp(w);
        std::wstring done = L"DavidHiFi's setup is in place.";
        if (dropped) done += L" Private settings were left as yours.";
        if (!installed.empty()) done += L" Your old settings are saved as a Before preset.";
        if (ok) Hub_RegSet(L"Set.welcomed", 1);
        if (!ok) { Set_SetStatus(w, (err + L" Use the Before preset to go back.").c_str(), true); return; }
        bool bad = false;
        const std::wstring on = Hub_GradualOn(w, turnOn, bad);
        Set_BuildAndClamp(w);
        if (bad) done += L" " + on;
        Set_SetStatus(w, done.c_str(), bad);
    } else if (action == L"hub:welcomePick") {
        // Welcome card: show only his mods in Marketplace, so they are easy to pick from.
        Hub_RegSet(L"Set.welcomed", 1);
        if (SetField* show = Hub_Field(w, L"hub.marketShow")) show->cur = show->value = L"mine";
        Set_GoPage(w, kPgMarket);
    } else if (action == L"hub:welcomeDone") {
        Hub_RegSet(L"Set.welcomed", 1);
        Set_BuildAndClamp(w);
    } else if (action == L"hub:removeAll") {
        const std::vector<std::wstring> ids = Hub_DavidIds();
        if (ids.empty()) { Set_SetStatus(w, L"None of DavidHiFi's mods are installed."); return; }
        if (!g_removeAllArmed || GetTickCount64() - g_removeAllArmed >= 5000) {
            g_removeAllArmed = GetTickCount64();
            SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
            Set_BuildAndClamp(w);
            return;
        }
        g_removeAllArmed = 0;
        // Backup first: the installed source and every setting. The settings also go to the
        // Presets page as a Before preset, so putting them back is one click there.
        std::wstring err, restore;
        if (!Hub_WaitRead(w, [&] { return Hub_BackupFiles(ids, err, &restore); }, L"Saving a backup of his mods...")) {
            Set_SetStatus(w, err.c_str(), true); return;
        }
        const auto before = Hub_PresetDir() + L"\\Before removing DavidHiFi's mods " + std::to_wstring(GetTickCount64()) + L".json";
        const bool kept = CopyFileW(restore.c_str(), before.c_str(), TRUE);
        std::vector<std::wstring> lines;
        for (auto& id : ids) lines.push_back(L"mod remove " + Set_QuoteArg(id) + L" --yes");
        const bool ok = Hub_RunJob(w, lines, err);
        Hub_LoadList(w);
        Set_BuildAndClamp(w);
        std::wstring done = L"Removed " + std::to_wstring(ids.size()) + (ids.size() == 1 ? L" mod." : L" mods.");
        done += kept ? L" Their settings are saved as a Before preset on the Presets page." : L" A backup is in the Workshop's data folder.";
        Set_SetStatus(w, ok ? done.c_str() : (err + L" A backup was saved first.").c_str(), !ok);
    } else if (action == L"hub:settingsReset") {
        const auto id = g_hub.detailId;
        if (!Hub_ValidId(id)) return;
        if (!g_resetArmed || GetTickCount64() - g_resetArmed >= 5000) {
            g_resetArmed = GetTickCount64();
            SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
            Set_BuildAndClamp(w);
            return;
        }
        g_resetArmed = 0;
        Js data; std::wstring err;
        if (!Hub_WaitRead(w, [&] { return Hub_Cli(L"mod settings defaults " + Set_QuoteArg(id), data, err); }, L"Reading defaults...")) {
            Set_SetStatus(w, err.c_str(), true); return;
        }
        const Js* settings = data.get(L"settings");
        if (!settings || !Hub_FlatSettings(*settings)) { Set_SetStatus(w, L"This mod's defaults could not be read. Nothing changed.", true); return; }
        Hub_WriteAllSettings(w, id, *settings, L"Every setting is back to its default. The previous settings are in backups.");
    }
}

static bool Hub_DiscordSend(DWORD opcode, const std::string& json) {
    if (g_discord == INVALID_HANDLE_VALUE) return false;
    DWORD header[2] = {opcode, (DWORD)json.size()}, done = 0;
    std::string frame((const char*)header, sizeof(header)); frame += json;
    return WriteFile(g_discord, frame.data(), (DWORD)frame.size(), &done, nullptr) && done == frame.size();
}

static void Hub_ClearPresence() {
    if (g_discord == INVALID_HANDLE_VALUE) return;
    Hub_DiscordSend(1, "{\"cmd\":\"SET_ACTIVITY\",\"args\":{\"pid\":" + std::to_string(GetCurrentProcessId()) +
                       ",\"activity\":null},\"nonce\":\"clear\"}");
    CloseHandle(g_discord); g_discord = INVALID_HANDLE_VALUE;
    g_discordId.clear();
    g_discordBuffer.clear(); g_discordReady = false; g_discordSent = 0;
}

// Shows how the Discord link is doing under "Show on Discord". Empty when it is off.
static void Hub_DiscordNote(const std::wstring& note) {
    if (note == g_discordNote) return;
    g_discordNote = note;
    std::wstring text = kDiscordDesc;
    if (!note.empty()) text += L"\n" + note;
    wcsncpy_s(g_discordDesc, text.c_str(), _TRUNCATE);
    if (SetWindow* w = g_setWin.get()) {
        if (w->page == kPgSettings && w->editing < 0) Set_BuildAndClamp(*w);
        else Set_Invalidate(*w);
    }
}

// Discord's own words for a refusal, from an ERROR reply or the message it closes the link with.
static std::wstring Hub_DiscordRefusal(const std::string& payload) {
    Js reply;
    std::wstring why;
    if (Js_Parse(Hub_Wide(payload), reply)) {
        const Js* data = reply.get(L"data");
        why = Js_Text(data ? data->get(L"message") : reply.get(L"message"));
    }
    if (why.size() > 120) why.resize(120);
    return why.empty() ? L"Discord closed the link. It tries again soon." : L"Discord refused: " + why;
}

static void Hub_Presence() {
    if (!Hub_AppInt(L"discordPresence", 0)) { Hub_ClearPresence(); Hub_DiscordNote(L""); return; }
    const std::wstring id = kDiscordAppId;
    static const long long since = [] {
        FILETIME ft; GetSystemTimeAsFileTime(&ft);
        ULARGE_INTEGER u{}; u.LowPart = ft.dwLowDateTime; u.HighPart = ft.dwHighDateTime;
        return (long long)((u.QuadPart - 116444736000000000ull) / 10000000ull);
    }();
    if (g_discord == INVALID_HANDLE_VALUE) {
        if (GetTickCount64() < g_discordRetry) return;
        g_discordRetry = GetTickCount64() + 15000;
        for (int i = 0; i < 10; i++) {
            auto pipe = L"\\\\.\\pipe\\discord-ipc-" + std::to_wstring(i);
            g_discord = CreateFileW(pipe.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr, OPEN_EXISTING, 0, nullptr);
            if (g_discord != INVALID_HANDLE_VALUE) break;
        }
        if (g_discord == INVALID_HANDLE_VALUE) { Hub_DiscordNote(L"Not connected. Is Discord open?"); return; }
        DWORD mode = PIPE_READMODE_BYTE | PIPE_NOWAIT;
        if (!SetNamedPipeHandleState(g_discord, &mode, nullptr, nullptr)) { CloseHandle(g_discord); g_discord = INVALID_HANDLE_VALUE; return; }
        g_discordId = id;
        if (!Hub_DiscordSend(0, "{\"v\":1,\"client_id\":" + Hub_Utf8(Js_Quote(id)) + "}")) { Hub_ClearPresence(); return; }
        if (g_discordNote.rfind(L"Discord refused", 0) != 0) Hub_DiscordNote(L"Connecting to Discord...");
    }
    char incoming[8192]; DWORD available = 0, read = 0;
    if (!PeekNamedPipe(g_discord, nullptr, 0, nullptr, &available, nullptr)) {
        Hub_ClearPresence();
        Hub_DiscordNote(L"Not connected. Is Discord open?");
        return;
    }
    if (available && ReadFile(g_discord, incoming, std::min<DWORD>(available, sizeof(incoming)), &read, nullptr))
        g_discordBuffer.append(incoming, read);
    if (g_discordBuffer.size() > 65536) { Hub_ClearPresence(); return; }
    for (int count = 0; count < 8 && g_discordBuffer.size() >= 8; ++count) {
        DWORD header[2]; memcpy(header, g_discordBuffer.data(), 8);
        if (header[1] > 65528) { Hub_ClearPresence(); return; }
        if (g_discordBuffer.size() < 8 + header[1]) break;
        auto payload = g_discordBuffer.substr(8, header[1]);
        g_discordBuffer.erase(0, 8 + header[1]);
        if (header[0] == 2) { Hub_ClearPresence(); Hub_DiscordNote(Hub_DiscordRefusal(payload)); return; }
        if (header[0] == 3) Hub_DiscordSend(4, payload);
        if (header[0] == 1) {
            Js reply;
            const bool read = Js_Parse(Hub_Wide(payload), reply);
            const std::wstring evt = read ? Js_Text(reply.get(L"evt")) : L"";
            if (evt == L"READY") g_discordReady = true;
            if (evt == L"ERROR") { Hub_ClearPresence(); Hub_DiscordNote(Hub_DiscordRefusal(payload)); return; }
            if (read && evt.empty() && Js_Text(reply.get(L"cmd")) == L"SET_ACTIVITY") Hub_DiscordNote(L"Shown on your Discord profile now.");
        }
    }
    if (!g_discordReady || GetTickCount64() < g_discordSent + 30000) return;
    const std::string payload = "{\"cmd\":\"SET_ACTIVITY\",\"args\":{\"pid\":" + std::to_string(GetCurrentProcessId()) +
        ",\"activity\":{\"details\":\"Setting up Windhawk mods\",\"assets\":{\"large_image\":\"https://raw.githubusercontent.com/DavidHiFi/seamless-workshop/main/media/discord/seamless-workshop.png\",\"large_text\":\"Seamless Workshop\"},"
        "\"timestamps\":{\"start\":" + std::to_string(since) + "}}},\"nonce\":\"" + std::to_string(GetTickCount64()) + "\"}";
    if (!Hub_DiscordSend(1, payload)) Hub_ClearPresence();
    else g_discordSent = GetTickCount64();
}
// ---- end of features.inc ----
// ---- tray.inc (Seamless Workshop 1.6.0) ----
// The Tray icons page: one switch per DavidHiFi mod that keeps a tray icon, plus Windhawk's own.
// Each switch writes that mod's own setting with "mod settings set", the same command the Save
// button uses, and Windhawk's row writes "app settings set hideTrayIcon" like the Settings page.
// Values are read in the background with "mod settings get" when the page opens, so the window
// never waits on Windhawk. A row stays hidden until its value is known.

struct HubTiRow {
    PCWSTR id, label, paths;  // paths: the mod's setting keys, comma separated; all are written.
    bool def;                 // The mod's default when it has never been saved.
};

// From each mod's ==WindhawkModSettings== block (scratch\tray-names.txt). Two keys on one row
// means the icon shows only when both are on, so the switch writes both.
static const HubTiRow kHubTiRows[] = {
    {L"local@halo-launcher", L"Halo Launcher", L"settingsTrayIcon", true},
    {L"local@network-speedtest-plus", L"Network Speed Test Plus", L"settingsTrayIcon", true},
    {L"local@seamless-bulk-rename", L"Seamless Bulk Rename", L"settingsTrayIcon", true},
    {L"local@seamless-clipboard-manager", L"Seamless Clipboard Manager", L"trayIcon,settingsTrayIcon", true},
    {L"local@seamless-controls", L"Seamless Controls", L"settingsTrayIcon", true},
    {L"local@seamless-crash-watch", L"Seamless Crash Watch", L"settingsTrayIcon", true},
    {L"local@seamless-crosshair", L"Seamless Crosshair", L"settingsTrayIcon", true},
    {L"local@seamless-dictate", L"Seamless Dictate", L"showTrayIcon,settingsTrayIcon", true},
    {L"local@seamless-download-manager", L"Seamless Download Manager", L"settingsTrayIcon", true},
    {L"local@seamless-explorer-search", L"Seamless Explorer Search", L"settingsTrayIcon", true},
    {L"local@seamless-explorer-view", L"Seamless Explorer View", L"settingsTrayIcon", true},
    {L"local@seamless-file-unlocker", L"Seamless File Unlocker", L"settingsTrayIcon", true},
    {L"local@seamless-fps-capper", L"Seamless FPS Capper", L"settingsTrayIcon", true},
    {L"local@seamless-fps-overlay", L"Seamless FPS Overlay", L"settingsTrayIcon", true},
    {L"local@seamless-input", L"Seamless Input: pointer effects", L"pointerAfterimage.settingsTrayIcon", true},
    {L"local@seamless-input", L"Seamless Input: key sounds", L"keyClick.settingsTrayIcon", true},
    {L"local@seamless-launchpad", L"Seamless Launchpad", L"settingsTrayIcon", true},
    {L"local@seamless-snipper", L"Seamless Snipper", L"settingsTrayIcon", true},
    {L"local@seamless-sound-manager", L"Seamless Sound Manager", L"settingsTrayIcon", true},
    {L"local@seamless-taskbar", L"Seamless Taskbar", L"SettingsWindow.settingsTrayIcon", true},
    {L"local@seamless-taskbar", L"Seamless Taskbar: AI usage gauge", L"ai.settingsTrayIcon", false},
    {L"local@seamless-title-bars", L"Seamless Title Bars", L"settingsTrayIcon", true},
    {L"local@seamless-tools", L"Seamless Tools: auto clicker", L"autoClicker.settingsTrayIcon", true},
    {L"local@seamless-wallpaper", L"Seamless Wallpaper: lock screen preview", L"lockScreen.preview.trayIcon", false},
    {L"local@seamless-window-manager", L"Seamless Windows", L"settingsTrayIcon", true},
    {L"local@seamless-window-manager", L"Seamless Windows: cube", L"cube.SettingsWindow.settingsTrayIcon", true},
    {L"local@seamless-windows-firewall", L"Seamless Windows Firewall", L"settingsTrayIcon", true},
    {L"local@seamless-windows-optimizer", L"Seamless Windows Optimizer", L"settingsTrayIcon", true},
    {L"local@seamless-winver-configurator", L"Seamless Winver Configurator", L"settingsTrayIcon", true},
    {L"local@simple-window-switcher-plus", L"Simple Window Switcher Plus", L"settingsTrayIcon", true},
    {L"local@startup-control", L"Startup Control", L"settingsTrayIcon", true},
};
constexpr int kHubTiCount = (int)(sizeof(kHubTiRows) / sizeof(kHubTiRows[0]));
constexpr PCWSTR kHubTiWindhawkKey = L"tray:windhawk";
constexpr UINT WM_HUB_TRAYREAD = WM_APP + 22;

static std::map<int, int> g_tiVal;  // Row index -> 1 shown, 0 hidden. UI thread only.
static std::vector<std::pair<int, int>> g_tiResult;  // Filled by the reader, read after the join.
static std::thread g_tiThread;
static std::atomic<bool> g_tiBusy = false, g_tiStop = false;
static int g_tiFailed = 0;  // Mods the last read could not answer for.
static ULONGLONG g_tiReadAt = 0;
static std::wstring g_tiStatus;

static std::vector<std::wstring> Hub_TiPaths(const HubTiRow& r) {
    std::vector<std::wstring> out;
    std::wstring all = r.paths, part;
    for (WCHAR c : all + L",") {
        if (c == L',') { if (!part.empty()) out.push_back(part); part.clear(); }
        else part += c;
    }
    return out;
}

static bool Hub_TiIsRow(const SetField& f) { return f.hub == 9 && f.key && wcsncmp(f.key, L"tray:", 5) == 0; }

static bool Hub_TiShow(SetWindow& w, const SetField& f) {
    if (f.page != w.page) return false;
    if (f.mod < 0) return true;  // Windhawk's row: read with the rest of Windhawk's settings.
    return g_tiVal.count(f.mod) != 0;
}

// Called from Hub_LoadList once the mod list is read: rebuild the switches from the cache.
static void Hub_TiFields(SetWindow& w) {
    w.fields.erase(std::remove_if(w.fields.begin(), w.fields.end(), [](const SetField& f) { return Hub_TiIsRow(f); }),
                   w.fields.end());
    auto add = [&](PCWSTR key, PCWSTR label, PCWSTR desc, PCWSTR group, int row, const std::wstring& on) {
        SetField f{};
        f.kind = SetField::Check;
        f.key = key;
        f.label = label;
        f.desc = desc;
        f.def = L"1";
        f.page = kPgTray;
        f.group = group;
        f.hub = 9;
        f.mod = row;
        f.cur = f.value = on;
        w.fields.push_back(f);
    };
    if (SetField* wh = Hub_Field(w, L"wh.hideTrayIcon"))
        add(kHubTiWindhawkKey, L"Windhawk", L"Windhawk's own icon. Hidden, Windhawk keeps running and this app keeps its icon.",
            L"Windhawk", -1, wh->value == L"1" ? L"0" : L"1");
    for (int i = 0; i < kHubTiCount; i++) {
        const HubTiRow& r = kHubTiRows[i];
        if (!Hub_FindMod(r.id)) continue;
        auto it = g_tiVal.find(i);
        add(Hub_In(L"tray:" + std::to_wstring(i)), r.label,
            Hub_In(std::wstring(L"Shows ") + r.label + L" in the system tray. Off, it keeps working without an icon."),
            L"DavidHiFi's mods", i, it == g_tiVal.end() ? (r.def ? L"1" : L"0") : (it->second ? L"1" : L"0"));
    }
}

// Reads every installed row's value on a worker thread; WM_HUB_TRAYREAD brings the result back.
static void Hub_TiStart(SetWindow& w) {
    if (g_tiBusy || w.render || !w.hwnd) return;
    if (g_tiThread.joinable()) g_tiThread.join();
    std::vector<std::pair<int, std::wstring>> todo;  // Row, mod id.
    for (int i = 0; i < kHubTiCount; i++)
        if (Hub_FindMod(kHubTiRows[i].id)) todo.push_back({i, kHubTiRows[i].id});
    if (todo.empty()) return;
    g_tiBusy = true;
    g_tiStop = false;
    g_tiStatus = L"Reading each mod's tray setting...";
    const HWND hwnd = w.hwnd;
    g_tiThread = std::thread([hwnd, todo] {
        std::vector<std::pair<int, int>> got;
        std::map<std::wstring, Js> read;  // One read per mod, shared by its rows.
        int failed = 0;
        for (const auto& [row, id] : todo) {
            if (g_tiStop) break;
            auto it = read.find(id);
            if (it == read.end()) {
                Js data; std::wstring err;
                if (!Hub_Cli(L"mod settings get " + Set_QuoteArg(id), data, err)) { failed++; continue; }
                it = read.emplace(id, data).first;
            }
            const Js* s = it->second.get(L"settings");
            bool on = true;
            for (auto& path : Hub_TiPaths(kHubTiRows[row])) {
                const Js* v = s ? s->get(path.c_str()) : nullptr;
                const std::wstring text = Js_Text(v);
                const bool one = text.empty() ? kHubTiRows[row].def : text != L"0" && text != L"false";
                on = on && one;
            }
            got.push_back({row, on ? 1 : 0});
        }
        g_tiResult = std::move(got);
        g_tiFailed = failed;
        PostMessageW(hwnd, WM_HUB_TRAYREAD, 0, 0);
    });
}

static void Hub_TiReadDone(SetWindow& w) {
    if (g_tiThread.joinable()) g_tiThread.join();
    g_tiBusy = false;
    g_tiReadAt = GetTickCount64();
    for (const auto& [row, on] : g_tiResult) g_tiVal[row] = on;
    g_tiResult.clear();
    for (auto& f : w.fields) {
        if (!Hub_TiIsRow(f) || f.mod < 0) continue;
        auto it = g_tiVal.find(f.mod);
        if (it == g_tiVal.end() || Set_FieldValue(f) != f.value) continue;  // A flipped switch keeps its flip.
        f.cur = f.value = it->second ? L"1" : L"0";
    }
    g_tiStatus = g_tiFailed ? std::to_wstring(g_tiFailed) + (g_tiFailed == 1 ? L" mod" : L" mods") +
                                  L" did not answer. Their rows stay hidden until the page is opened again."
                            : std::wstring();
    if (w.page == kPgTray) Set_BuildAndClamp(w);
}

static void Hub_TiPageOpened(SetWindow& w) {
    if (w.page != kPgTray) return;
    // Read again when the page opens, at most once every 20 seconds: a mod's own window may have
    // changed its tray setting since.
    if (!g_tiReadAt || GetTickCount64() - g_tiReadAt > 20000) Hub_TiStart(w);
}

// A flipped tray switch goes to Windhawk at once, like the mod switches. Showing or hiding an
// icon changes one setting and flipping it back undoes it, so it takes no backup.
static void Hub_TiApply(std::shared_ptr<SetWindow> keep) {
    SetWindow& w = *keep;
    std::vector<std::wstring> job;
    std::vector<std::pair<std::wstring, std::wstring>> sent;  // Field key, value sent.
    for (const auto& f : w.fields) {
        if (!Hub_TiIsRow(f) || Set_FieldValue(f) == f.value) continue;
        const std::wstring on = Set_FieldValue(f);
        if (f.mod < 0) {
            SetField line{};
            line.kind = SetField::Check;
            line.key = L"wh!hideTrayIcon";  // Shown the other way round: on here means not hidden.
            line.cur = on;
            job.push_back(Hub_AppSettingLine(line));
        } else if (f.mod < kHubTiCount) {
            std::wstring set = L"mod settings set " + Set_QuoteArg(kHubTiRows[f.mod].id);
            for (auto& path : Hub_TiPaths(kHubTiRows[f.mod])) set += L" " + Set_QuoteArg(path + L"=" + on);
            job.push_back(set);
        } else {
            continue;
        }
        sent.push_back({f.key, on});
    }
    if (job.empty()) return;
    std::wstring err;
    const bool ok = Hub_RunJob(w, job, err);
    if (!keep->hwnd) return;
    // The fields may have been rebuilt while the job ran, so they are matched by key. A switch
    // flipped again meanwhile stays changed and its own message sends it next.
    std::wstring last;
    bool lastOn = false;
    for (const auto& [key, on] : sent) {
        SetField* f = Hub_Field(w, key.c_str());
        if (!ok) {
            if (f) f->cur = f->value;
            continue;
        }
        if (f) {
            f->value = on;
            last = f->label;
        }
        lastOn = on == L"1";
        if (key == kHubTiWindhawkKey) {
            if (SetField* wh = Hub_Field(w, L"wh.hideTrayIcon")) wh->cur = wh->value = lastOn ? L"0" : L"1";
        } else {
            g_tiVal[_wtoi(key.c_str() + 5)] = lastOn ? 1 : 0;
        }
    }
    if (!ok) {
        Set_Invalidate(w);
        Set_SetStatus(w, err.c_str(), true);
        return;
    }
    Set_BuildAndClamp(w);
    Set_SetStatus(w, sent.size() == 1 ? ((lastOn ? L"Tray icon shown: " : L"Tray icon hidden: ") + last).c_str() : L"Saved");
}

// Above the switches: reading, or how many mods did not answer.
static void Hub_TiTop(SetWindow& w, float& y) { Hub_Notice(w, y, g_tiStatus); }

static void Hub_TiItems(SetWindow& w, float& y) {
    auto link = [&](const std::wstring& title, const std::wstring& desc, const std::wstring& action) {
        Hub_AddLink(w, y, title, desc, Hub_In(action));
    };
    // His mods that keep a tray icon but are not here yet: greyed, with an offer to install.
    std::vector<int> missing;
    for (int i = 0; i < kHubTiCount; i++) {
        if (Hub_FindMod(kHubTiRows[i].id)) continue;
        bool dup = false;
        for (int j : missing) dup |= wcscmp(kHubTiRows[j].id, kHubTiRows[i].id) == 0;
        if (!dup) missing.push_back(i);
    }
    if (!missing.empty()) {
        Hub_Group(w, y, L"Not installed");
        for (int i : missing) {
            const std::wstring id = kHubTiRows[i].id;
            const HubFeedMod* f = Hub_FeedFind(id);
            std::wstring name = f ? f->name : std::wstring(kHubTiRows[i].label);
            if (const size_t colon = name.find(L':'); colon != std::wstring::npos) name.resize(colon);
            link(name, L"Install it first to choose its tray icon. It installs " + std::wstring(Hub_TurnOnNew() ? L"and turns on." : L"turned off."), L"hub:trayGet:" + id);
        }
    }
    Hub_Group(w, y, L"Seamless Workshop");
    link(L"This app's own tray icon", L"Set on the Look page, with the rest of this window's settings.", L"hub:trayLook");
}

static bool Hub_TiAction(SetWindow& w, const std::wstring& action) {
    if (action == L"hub:trayLook") { Set_GoPage(w, kPgLook); return true; }
    const std::wstring get = L"hub:trayGet:";
    if (action.rfind(get, 0) != 0) return false;
    const std::wstring id = action.substr(get.size());
    if (!Hub_ValidId(id)) return true;
    if (Hub_FindMod(id)) { Set_SetStatus(w, L"Already installed."); return true; }
    if (!Hub_FeedFind(id)) {
        Set_SetStatus(w, g_feedBusy ? L"Still reading DavidHiFi's mods. Try again in a moment."
                                    : L"This mod is not in DavidHiFi's list right now. Look for it on the Marketplace page.",
                      !g_feedBusy);
        return true;
    }
    Hub_Action(w, L"hub:feed:" + id);  // The same install the Marketplace and Updates pages use.
    return true;
}

// A row for a mod that is not installed: the link card, greyed, with a download mark.
static bool Hub_TiDrawLink(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    if (it.url.rfind(L"hub:trayGet:", 0) != 0) return false;
    const D2D1_RECT_F row = Set_RowRect(w, it);
    const float hov = Set_GlowOf(w, 3000 + idx);
    Set_DrawCard(p, row, hov);
    p.GradFill(row, kSetRadius, 0.13f * hov);
    p.GradRing(row, kSetRadius, hov);
    p.Text(w.fLabel.get(), it.text, {row.left + kSetRowPad, row.top + 9, row.right - 50, row.top + 30}, mocha::overlay1);
    p.Text(w.fHint.get(), it.sub, {row.left + kSetRowPad, row.top + 30, row.right - 50, row.bottom - 4}, mocha::overlay0);
    p.Glyph(w.fIcon.get(), (WCHAR)0xE896, {row.right - 46, row.top, row.right - 12, row.bottom}, mocha::overlay1);
    return true;
}
// ---- end of tray.inc ----

// ---- apps.inc (Seamless Workshop 1.6.0) ----
// The Apps page: DavidHiFi's mods that work like apps, each with an Open button and its on or off
// switch. The switches are the same switch as the Mods page, so they go through Hub_ApplySwitches.
// Open asks the running mod to show its window the way a click on its tray icon does: the mod's
// tray message with NIN_SELECT, posted to its hidden tray window. A mod that is off is turned on
// first, and Open waits up to 15 seconds for its window to appear.

struct HubApRow {
    PCWSTR id, label, cls;  // cls: the mod's tray window class. Empty: see how Open works below.
    UINT msg;               // The tray callback message that window takes.
    PCWSTR does;            // What Open shows, for the row's description.
};

// From each mod's own tray code (REPORT.md lists the line each one was read from). Seamless
// Security has no window class of its own yet (its draft is still a copy of the Firewall), so Open
// shows its card instead of guessing. Seamless Overclocker is never listed.
static const HubApRow kHubApRows[] = {
    {L"local@seamless-windows-optimizer", L"Seamless Windows Optimizer", L"SeamlessWindowsOptimizerWindow", WM_APP + 13,
     L"Opens the Optimizer window."},
    {L"local@seamless-download-manager", L"Seamless Download Manager", L"SeamlessDownloadManagerMsg", WM_APP + 45,
     L"Opens the download list."},
    {L"local@seamless-security", L"Seamless Security", nullptr, 0, L"Shows its card, with its settings."},
    {L"local@seamless-windows-firewall", L"Seamless Windows Firewall", L"SeamlessFirewall_FloatingWnd_v1", WM_APP + 102,
     L"Opens the firewall panel."},
    {L"local@seamless-file-indexer", L"Seamless File Indexer", L"SeamlessFileIndexerTray", WM_APP + 20,
     L"Opens the File Indexer window."},
};
constexpr int kHubApCount = (int)(sizeof(kHubApRows) / sizeof(kHubApRows[0]));
constexpr UINT_PTR kHubAppTimer = 0x485B;  // Open waits for a mod that was just turned on.

static std::wstring g_apPending;  // Mod id Open is waiting on.
static int g_apTries = 0;

static bool Hub_ApIsRow(const SetField& f) { return f.hub == 10 && f.mod >= 0 && f.mod < kHubApCount; }

// The mod a switch row turns on or off, or empty for any other row. Mods page rows and the open
// card point into the mod list; Apps rows point into the table above, because the mod list is
// sorted again whenever the Mods page regroups.
static std::wstring Hub_SwitchModId(const SetField& f) {
    if ((f.hub == 1 || f.hub == 4) && f.mod >= 0 && f.mod < (int)g_hub.mods.size()) return g_hub.mods[f.mod].id;
    if (Hub_ApIsRow(f)) return kHubApRows[f.mod].id;
    return std::wstring();
}

// Called from Hub_LoadList once the mod list is read: one switch per installed app.
static void Hub_ApFields(SetWindow& w) {
    w.fields.erase(std::remove_if(w.fields.begin(), w.fields.end(), [](const SetField& f) { return f.hub == 10; }),
                   w.fields.end());
    for (int i = 0; i < kHubApCount; i++) {
        const HubMod* m = Hub_FindMod(kHubApRows[i].id);
        if (!m) continue;
        SetField f{};
        f.kind = SetField::Check;
        f.key = Hub_In(std::wstring(L"app:") + kHubApRows[i].id);
        f.label = Hub_In(m->name.empty() ? std::wstring(kHubApRows[i].label) : m->name);
        f.desc = L"On, it runs and keeps its tray icon. Off, it is closed until you turn it on.";
        f.def = L"1";
        f.page = kPgApps;
        f.group = L"Turn on or off";
        f.hub = 10;
        f.mod = i;
        f.cur = f.value = m->enabled ? L"1" : L"0";
        w.fields.push_back(f);
    }
}

// The mod's hidden tray window. Some are message-only windows, which FindWindow does not see.
static HWND Hub_ApWindow(const HubApRow& r) {
    if (!r.cls) return nullptr;
    HWND h = FindWindowW(r.cls, nullptr);
    return h ? h : FindWindowExW(HWND_MESSAGE, nullptr, r.cls, nullptr);
}

static const HubApRow* Hub_ApRow(const std::wstring& id) {
    for (const auto& r : kHubApRows)
        if (id == r.id) return &r;
    return nullptr;
}

// Shows the app. False when its window is not there yet.
static bool Hub_ApShow(SetWindow& w, const HubApRow& r) {
    if (!r.cls) {
        if (!Hub_OpenDetail(w, r.id)) Set_SetStatus(w, L"It is not in the mod list right now.", true);
        return true;
    }
    HWND h = Hub_ApWindow(r);
    if (!h) return false;
    POINT pt{};
    GetCursorPos(&pt);
    // The same message a left click on its tray icon sends (version 4 icons: the event in the low
    // word, the click point in wParam).
    PostMessageW(h, r.msg, MAKEWPARAM((WORD)pt.x, (WORD)pt.y), MAKELPARAM(NIN_SELECT, 0));
    Set_SetStatus(w, (std::wstring(L"Opened ") + r.label).c_str());
    return true;
}

static void Hub_ApTick(SetWindow& w) {
    const HubApRow* r = Hub_ApRow(g_apPending);
    const HubMod* m = r ? Hub_FindMod(r->id) : nullptr;
    if (!r || !m) {
        KillTimer(w.hwnd, kHubAppTimer);
        g_apPending.clear();
        return;
    }
    if (m->enabled && Hub_ApShow(w, *r)) {
        KillTimer(w.hwnd, kHubAppTimer);
        g_apPending.clear();
        return;
    }
    if (++g_apTries >= 15) {
        KillTimer(w.hwnd, kHubAppTimer);
        g_apPending.clear();
        Set_SetStatus(w, (std::wstring(r->label) + L" did not open within 15 seconds. Try Open again in a moment.").c_str(),
                      true);
    }
}

// Above the switches: one Open button per installed app.
static void Hub_ApTop(SetWindow& w, float& y) {
    int shown = 0;
    for (int i = 0; i < kHubApCount; i++) {
        const HubMod* m = Hub_FindMod(kHubApRows[i].id);
        if (!m) continue;
        if (!shown++) Hub_Group(w, y, L"Open");
        const std::wstring sub = std::wstring(kHubApRows[i].does) + (m->enabled ? L" It is on." : L" It is off: Open turns it on first.");
        Hub_AddLink(w, y, L"Open " + (m->name.empty() ? std::wstring(kHubApRows[i].label) : m->name), sub,
                    Hub_In(std::wstring(L"hub:appOpen:") + kHubApRows[i].id));
    }
    if (!shown) Hub_Notice(w, y, L"None of DavidHiFi's app mods are installed yet. Install one below.");
}

// Below the switches: the apps that are not installed, greyed, with an offer to install.
static void Hub_ApItems(SetWindow& w, float& y) {
    // Only the ones he publishes can be installed from here; the rest are listed once they are.
    bool head = false;
    for (int i = 0; i < kHubApCount; i++) {
        if (Hub_FindMod(kHubApRows[i].id) || !Hub_FeedFind(kHubApRows[i].id)) continue;
        if (!head) { Hub_Group(w, y, L"Not installed"); head = true; }
        Hub_AddLink(w, y, kHubApRows[i].label, L"Install it to use it here. It installs " + std::wstring(Hub_TurnOnNew() ? L"and turns on." : L"turned off."),
                    Hub_In(std::wstring(L"hub:trayGet:") + kHubApRows[i].id));
    }
}

static bool Hub_ApAction(SetWindow& w, const std::wstring& action) {
    const std::wstring open = L"hub:appOpen:";
    if (action.rfind(open, 0) != 0) return false;
    const HubApRow* r = Hub_ApRow(action.substr(open.size()));
    const HubMod* m = r ? Hub_FindMod(r->id) : nullptr;
    if (!m) { Set_SetStatus(w, L"It is not installed.", true); return true; }
    if (m->enabled && Hub_ApShow(w, *r)) return true;
    if (!m->enabled) {
        // Flip its switch as if clicked: the switch path turns it on and shows the result.
        for (auto& f : w.fields)
            if (Hub_ApIsRow(f) && wcscmp(kHubApRows[f.mod].id, r->id) == 0) f.cur = L"1";
        PostMessageW(w.hwnd, WM_HUB_SWITCH, 0, 0);
    }
    g_apPending = r->id;
    g_apTries = 0;
    SetTimer(w.hwnd, kHubAppTimer, 1000, nullptr);
    Set_SetStatus(w, (std::wstring(L"Starting ") + r->label + L"...").c_str());
    return true;
}
// ---- end of apps.inc ----

// ---- cards.inc (inlined) ----
// Seamless Workshop 1.1: the Mods and Marketplace pages as a full-width card grid or list,
// with one toolbar line (search, Show, Sort by, Grid or List). Toolbar choices apply at once.

static std::wstring g_cardArmId;         // The mod whose bin was clicked once.
static ULONGLONG g_cardArmAt = 0;
static std::wstring g_cfFamily;
static SetCom<IDWriteTextFormat> g_cfName, g_cfMeta, g_cfDesc, g_cfBtn;

constexpr float kCardMin = 300, kCardGap = 16, kCardH = 188, kListH = 68, kBarH = 40, kCardPad = 18;
enum { kBtnDetails, kBtnSettings, kBtnSource, kBtnRemove, kBtnUpdate, kBtnInstall };

static bool Hub_ListPage(const SetWindow& w) {
    return (w.page == 0 && g_hub.detail < 0) || (w.page == kPgMarket && g_repoId.empty());
}

// Every other page lays its sections out in two columns when the window is wide enough. A mod's
// own page, a library mod's page and the editor keep one column: long rows and the code box
// need the width.
static bool Hub_TwoCol(const SetWindow& w) {
    return w.page != kPgMods && w.page != kPgMarket && w.page != kPgEditor && w.page != kPgPresets;
}

static float Hub_MaxW(const SetWindow& w) {
    return Hub_ListPage(w) ? 1680.0f : Hub_TwoCol(w) ? 1480.0f : w.page == kPgEditor ? 1100.0f : kSetMaxW;
}

static bool Hub_KeyIs(const SetField& f, PCWSTR key) { return f.key && wcscmp(f.key, key) == 0; }

static bool Hub_IsBar(const SetField& f) {
    return f.hub == 2 || Hub_KeyIs(f, L"hub.marketSearch") || Hub_KeyIs(f, L"hub.marketShow") ||
           Hub_KeyIs(f, L"hub.marketView") || Hub_StIsBar(f);
}

static bool Hub_IsView(const SetField& f) { return Hub_KeyIs(f, L"hub.view") || Hub_KeyIs(f, L"hub.marketView"); }

static bool Hub_BarBox(const SetField& f, const D2D1_RECT_F& row, D2D1_RECT_F& box) {
    if (!Hub_IsBar(f)) return false;
    box = row;
    if (f.kind == SetField::Text) box.left += 26;  // Room for the magnifier; the edit box starts after it.
    return true;
}

// A link that is a library or feed mod: drawn as a card.
static bool Hub_LinkCard(const SetItem& it) {
    return it.type == SetItem::Link && (it.url.rfind(L"hub:repo:", 0) == 0 || it.url.rfind(L"hub:feed:", 0) == 0);
}

static bool Hub_IsCard(const SetWindow& w, const SetItem& it) {
    if (it.type == SetItem::Row) return w.fields[it.field].hub == 1;
    return Hub_LinkCard(it);
}

// Set_FitItems leaves these at the height the Workshop gave them: store and library cards, and the
// Select bar and its pills, which draw their own text.
static bool Hub_KeepsSize(const SetItem& it) {
    return Hub_LinkCard(it) || (it.type == SetItem::Link && it.url.rfind(L"hub:sl", 0) == 0);
}

static void Hub_CardFonts(const SetWindow& w) {
    if (g_cfFamily == w.family && g_cfName) return;
    g_cfFamily = w.family;
    g_cfName = Set_Fmt(w.family, 15.5f, 600, false, DWRITE_TEXT_ALIGNMENT_LEADING, true);
    g_cfMeta = Set_Fmt(w.family, 12, 500, false, DWRITE_TEXT_ALIGNMENT_LEADING, true);
    g_cfBtn = Set_Fmt(w.family, 12.5f, 600, false, DWRITE_TEXT_ALIGNMENT_CENTER, true);
    g_cfDesc = Set_Fmt(w.family, 12.5f, 500, true);
    if (g_cfDesc) {
        SetCom<IDWriteInlineObject> sign;
        g_setDw->CreateEllipsisTrimmingSign(g_cfDesc.get(), sign.put());
        DWRITE_TRIMMING t{DWRITE_TRIMMING_GRANULARITY_WORD, 0, 0};
        g_cfDesc->SetTrimming(&t, sign.get());
    }
}

// ---- Layout: the toolbar on one line, then cards in a fluid grid or a single list ----

static void Hub_Reflow(SetWindow& w, float& y) {
    if (!Hub_ListPage(w)) return;
    size_t s = 0;
    while (s < w.items.size() && !(w.items[s].type == SetItem::Row && Hub_IsBar(w.fields[w.items[s].field]))) s++;
    if (s == w.items.size()) return;
    float top = w.items[s].y;
    if (s > 0 && w.items[s - 1].type == SetItem::Group) {  // The toolbar needs no heading.
        top = w.items[s - 1].y;
        w.items.erase(w.items.begin() + (s - 1));
        s--;
    }
    const float X = w.contentX, W = w.contentW, gap = 10;
    size_t e = s;
    while (e < w.items.size() && w.items[e].type == SetItem::Row && Hub_IsBar(w.fields[w.items[e].field])) e++;
    // A drop-down is as wide as its label plus its longest option (the font is monospaced).
    auto want = [&](const SetField& f) {
        if (f.kind == SetField::Check) return 96.0f;
        if (f.kind != SetField::Choice) return 0.0f;
        size_t longest = 0;
        for (const auto& o : f.options) longest = std::max(longest, wcslen(o.second));
        return std::clamp((float)(wcslen(f.label) + longest) * 8.6f + 76.0f, 200.0f, 360.0f);
    };
    float fixed = 0;
    for (size_t i = s; i < e; i++) {
        const SetField& f = w.fields[w.items[i].field];
        if (f.kind != SetField::Text) fixed += want(f) + gap;
    }
    float cx = X, cy = top;
    const bool oneLine = W - fixed >= 260;
    for (size_t i = s; i < e; i++) {
        SetItem& it = w.items[i];
        const SetField& f = w.fields[it.field];
        float fw = f.kind == SetField::Text ? (oneLine ? W - fixed : W) : std::min(want(f), W);
        if (cx > X && cx + fw > X + W + 0.5f) { cx = X; cy += kBarH + gap; }
        it.x = cx; it.w = fw; it.y = cy; it.h = kBarH;
        cx += fw + gap;
    }
    y = cy + kBarH + 20;

    const bool grid = g_cardsGrid;
    const int cols = grid ? std::clamp((int)((W + kCardGap) / (kCardMin + kCardGap)), 1, 6) : 1;
    const float cw = (W - kCardGap * (cols - 1)) / cols, ch = grid ? kCardH : kListH, rowGap = grid ? kCardGap : kSetRowGap;
    int col = 0;
    bool first = true;
    auto flush = [&] {
        if (col) { y += ch + rowGap; col = 0; }
    };
    for (size_t i = e; i < w.items.size(); i++) {
        SetItem& it = w.items[i];
        if (Hub_SlOnHead(w, i, X, W)) continue;
        if (Hub_IsCard(w, it)) {
            it.x = X + col * (cw + kCardGap); it.w = cw; it.y = y; it.h = ch;
            if (++col == cols) flush();
        } else {
            flush();
            it.x = X; it.w = W;
            if (it.type == SetItem::Group) {
                y += first ? 0 : 14;
                it.y = y;
                y += it.h + 8;
            } else {
                it.y = y;
                y += it.h + kSetRowGap;
            }
        }
        first = false;
    }
    flush();
}

// ---- folds17.inc: store mods the suites already cover (snapshot, 1.7.0) ----
// Built from every suite.json's "oldMods" (all versions) checked against the Windhawk store list on
// 3 Dec 2026, plus the store twins of the -plus copies the suites took in. The feed's "folds" list,
// when a suite carries one, wins over this table.
struct HubStFold { PCWSTR storeId, suiteId; };
constexpr HubStFold kHubStFolds[] = {
    {L"accent-hl-color", L"local@seamless-controls"},
    {L"action-center-active-display", L"local@seamless-taskbar"},
    {L"always-allow-ctrl-shift-enter", L"local@seamless-input"},
    {L"always-on-top", L"local@seamless-window-manager"},
    {L"auto-time-sync-on-startup", L"local@seamless-tools"},
    {L"better-eject-dialog", L"local@seamless-explorer"},
    {L"bluetooth-no-sleep", L"local@seamless-tools"},
    {L"borderless-fullscreen", L"local@seamless-window-manager"},
    {L"chrome-context-menu-items", L"local@seamless-apps"},
    {L"chromium-cursor-remap", L"local@seamless-input"},
    {L"common-controls-hook", L"local@seamless-controls"},
    {L"context-menu-preloader", L"local@seamless-explorer"},
    {L"copy-file-contents", L"local@seamless-explorer"},
    {L"copy-queue", L"local@seamless-explorer"},
    {L"ctrl-backspace-fix-for-win32-text-boxes", L"local@seamless-input"},
    {L"cursor-idle-fade", L"local@seamless-input"},
    {L"custom-cmd-ver-command-text", L"local@seamless-apps"},
    {L"dark-theme-browser-colors-fix", L"local@seamless-apps"},
    {L"disable-feedback-hub-hotkey", L"local@seamless-input"},
    {L"disable-office-hotkeys", L"local@seamless-input"},
    {L"disable-voice-access-hotkey", L"local@seamless-input"},
    {L"disable-web-search-in-start-menu", L"local@seamless-taskbar"},
    {L"explorer-context-menu-custom-items", L"local@seamless-explorer"},
    {L"explorer-core-context-menu-customizer", L"local@seamless-explorer"},
    {L"explorer-details-better-file-sizes", L"local@seamless-controls"},
    {L"explorer-double-click-up", L"local@seamless-explorer"},
    {L"explorer-double-f2-rename-extension", L"local@seamless-explorer"},
    {L"explorer-fast-navigation", L"local@seamless-explorer"},
    {L"explorer-glyphs-colorizer", L"local@seamless-explorer"},
    {L"explorer-hide-focus-border", L"local@seamless-explorer"},
    {L"explorer-home-button", L"local@seamless-explorer"},
    {L"explorer-item-pins", L"local@seamless-explorer"},
    {L"explorer-no-min-size", L"local@seamless-explorer"},
    {L"explorer-real-folder-paths", L"local@seamless-explorer"},
    {L"explorer-status-metadata", L"local@seamless-explorer"},
    {L"explorer-tags", L"local@seamless-explorer"},
    {L"explorer-treeline-killer", L"local@seamless-explorer"},
    {L"extension-change-no-warning", L"local@seamless-explorer"},
    {L"f1-blocker", L"local@seamless-input"},
    {L"fast-backspace", L"local@seamless-input"},
    {L"file-explorer-remove-suffixes", L"local@seamless-explorer"},
    {L"file-explorer-reopen-closed-tab", L"local@seamless-explorer"},
    {L"file-operation-styler", L"local@seamless-explorer"},
    {L"file-type-properties-customization", L"local@seamless-explorer"},
    {L"fix-explorer-row-right-click", L"local@seamless-explorer"},
    {L"fix-missing-taskbar-icons", L"local@seamless-taskbar"},
    {L"force-kill-active-window", L"local@seamless-window-manager"},
    {L"harmful-files-autoaccept", L"local@seamless-explorer"},
    {L"hide-start-button", L"local@seamless-taskbar"},
    {L"icon-customizer", L"local@seamless-icons"},
    {L"icon-resource-redirect", L"local@seamless-icons"},
    {L"keyboard-shortcut-actions", L"local@seamless-input"},
    {L"lm-mediakey-explorer-fix", L"local@seamless-explorer"},
    {L"logitech-battery-tray", L"local@seamless-taskbar"},
    {L"minimize-to-tray", L"local@seamless-window-manager"},
    {L"mmc-dark-mode", L"local@seamless-apps"},
    {L"never-auto-expand-explorer-tree-items", L"local@seamless-controls"},
    {L"notifications-placement", L"local@seamless-taskbar"},
    {L"npp-taskdlg-textcolor", L"local@seamless-apps"},
    {L"on-screen-indicator-position", L"local@seamless-taskbar"},
    {L"osd-custom-pill", L"local@seamless-taskbar"},
    {L"parallax-wallpaper", L"local@seamless-wallpaper"},
    {L"per-monitor-brightness", L"local@seamless-taskbar"},
    {L"power-options-button", L"local@seamless-taskbar"},
    {L"rdp-icon-refresh", L"local@seamless-taskbar"},
    {L"recycle-bin-tray", L"local@seamless-taskbar"},
    {L"remap-copilot-key", L"local@seamless-input"},
    {L"remove-context-menu-items", L"local@seamless-explorer"},
    {L"remove-fullscreen-popup-chrome", L"local@seamless-apps"},
    {L"remove-ms-store-open-with", L"local@seamless-controls"},
    {L"remove-shortcut-arrows", L"local@seamless-icons"},
    {L"restore-folder-menubar-25h2", L"local@seamless-explorer"},
    {L"rounded-selection-rectangle", L"local@seamless-controls"},
    {L"search-active-display", L"local@seamless-taskbar"},
    {L"shell-flyout-positions", L"local@seamless-taskbar"},
    {L"smooth-scroll-win32", L"local@seamless-input"},
    {L"start-menu-open-real-file-location", L"local@seamless-taskbar"},
    {L"start-search-bing-redirector", L"local@seamless-taskbar"},
    {L"taskbar-app-memory", L"local@seamless-taskbar"},
    {L"taskbar-background-helper", L"local@seamless-taskbar"},
    {L"taskbar-button-click", L"local@seamless-taskbar"},
    {L"taskbar-disappearing-tray-icons-fix", L"local@seamless-taskbar"},
    {L"taskbar-hover-animations", L"local@seamless-taskbar"},
    {L"taskbar-icon-size", L"local@seamless-taskbar"},
    {L"taskbar-notification-icon-spacing", L"local@seamless-taskbar"},
    {L"taskbar-on-top", L"local@seamless-taskbar"},
    {L"taskbar-thumbnail-size", L"local@seamless-taskbar"},
    {L"taskbar-thumbnail-stats", L"local@seamless-taskbar"},
    {L"taskbar-top-window-guard", L"local@seamless-taskbar"},
    {L"taskbar-tray-system-icon-tweaks", L"local@seamless-taskbar"},
    {L"taskbar-volume-control", L"local@seamless-taskbar"},
    {L"taskbar-volume-control-per-app", L"local@seamless-taskbar"},
    {L"text-replace", L"local@seamless-input"},
    {L"toast-auto-dismiss", L"local@seamless-tools"},
    {L"toggle-hidden-files", L"local@seamless-tools"},
    {L"unlock-folder-in-use", L"local@seamless-tools"},
    {L"uwp-assets-redirect", L"local@seamless-icons"},
    {L"win-d-per-monitor", L"local@seamless-window-manager"},
    {L"window-geometry-memory", L"local@seamless-window-manager"},
    {L"windows-11-file-explorer-styler", L"local@seamless-explorer"},
    {L"windows-animations", L"local@seamless-window-manager"},
    {L"wintips-osd", L"local@seamless-tools"},
    {L"xs-nomsedgewebview4copilot", L"local@seamless-apps"},
};
constexpr struct { PCWSTR id, name; } kHubStSuiteNames[] = {
    {L"local@seamless-apps", L"Seamless Apps"},
    {L"local@seamless-controls", L"Seamless Look"},
    {L"local@seamless-explorer", L"Seamless Explorer"},
    {L"local@seamless-icons", L"Seamless Icons"},
    {L"local@seamless-input", L"Seamless Input"},
    {L"local@seamless-taskbar", L"Seamless Taskbar"},
    {L"local@seamless-tools", L"Seamless Tools"},
    {L"local@seamless-wallpaper", L"Seamless Wallpaper"},
    {L"local@seamless-window-manager", L"Seamless Windows"},
};
// ---- market17.inc: the whole Windhawk store on the Marketplace (1.7.0) ----
// Windhawk's Explore page reads mods.windhawk.net/catalog.json. The Workshop reads the same file,
// so the list, the filters and the sort orders match that page. The "repo list" read stays as it
// was: the Updates page uses it, and the Marketplace falls back on it if the store list fails.
struct HubStoreMod {
    std::wstring id, name, lname, author, lauthor, desc, version, lower;
    std::vector<std::wstring> procs;  // Target programs: file names only, lower case. "*" is every program.
    double trending = 0, rating = 0, sorting = 0;  // rating is out of 10, as the store keeps it.
    long long published = 0, updated = 0, users = 0, ratingUsers = 0;
};
static std::vector<HubStoreMod> g_store, g_storeNext;
static std::map<std::wstring, size_t> g_storeIndex;
static std::thread g_storeThread;
static std::atomic<bool> g_storeBusy = false;
static std::wstring g_storeErr, g_storeErrNext;
static ULONGLONG g_storeTick = 0;
static size_t g_stLimit = 60;
static std::wstring g_stSig;
static std::wstring g_stFamily;
static SetCom<IDWriteTextFormat> g_stTagFmt;
constexpr WCHAR kHubStoreUrl[] = L"https://mods.windhawk.net/catalog.json";
constexpr ULONGLONG kHubStoreFresh = 6ull * 60 * 60 * 1000;  // Read again when the page opens after 6 hours.

static double Hub_StNum(const Js* j, PCWSTR key) {
    const Js* v = j ? j->get(key) : nullptr;
    return v && v->t == Js::Num ? _wtof(v->s.c_str()) : 0;
}

// Runs on the reading thread: only plain data, nothing that touches the window.
static bool Hub_StParse(const std::string& raw, std::vector<HubStoreMod>& out, std::wstring& err) {
    out.clear();
    Js root;
    const Js* mods = nullptr;
    if (Js_Parse(Hub_Wide(raw), root) && root.t == Js::Obj) mods = root.get(L"mods");
    if (!mods || mods->t != Js::Obj) { err = L"The Windhawk store list came back in a form the Workshop cannot read."; return false; }
    for (size_t i = 0; i < mods->a.size() && out.size() < 5000; i++) {
        const Js& j = mods->a[i];
        const Js* meta = j.get(L"metadata");
        const Js* det = j.get(L"details");
        if (!meta || meta->t != Js::Obj) continue;
        HubStoreMod m;
        m.id = mods->keys[i];
        if (!Hub_ValidId(m.id) || m.id.find(L'@') != std::wstring::npos) continue;
        m.name = Js_Text(meta->get(L"name"));
        if (m.name.empty()) m.name = m.id;
        if (m.name.size() > 100) m.name.resize(100);
        m.author = Js_Text(meta->get(L"author"));
        if (m.author.size() > 80) m.author.resize(80);
        m.desc = Js_Text(meta->get(L"description"));
        if (m.desc.size() > 400) m.desc.resize(400);
        m.version = Js_Text(meta->get(L"version"));
        if (m.version.size() > 40) m.version.clear();
        // Target programs the way Windhawk's filter lists them: the file name after the last
        // backslash, lower case. Patterns with * or ? are left out, except "*" on its own.
        if (const Js* inc = meta->get(L"include"); inc && inc->t == Js::Arr)
            for (auto& p : inc->a) {
                std::wstring s = Js_Text(&p);
                if (s != L"*") {
                    if (s.find_first_of(L"*?") != std::wstring::npos) continue;
                    if (size_t cut = s.find_last_of(L'\\'); cut != std::wstring::npos) s = s.substr(cut + 1);
                    s = Hub_Lower(s);
                }
                if (s.empty() || s.size() > 80 || m.procs.size() >= 40) continue;
                if (std::find(m.procs.begin(), m.procs.end(), s) == m.procs.end()) m.procs.push_back(s);
            }
        m.users = (long long)Hub_StNum(det, L"users");
        m.rating = Hub_StNum(det, L"rating");
        m.ratingUsers = (long long)Hub_StNum(det, L"ratingUsers");
        m.sorting = Hub_StNum(det, L"defaultSorting");
        m.trending = Hub_StNum(det, L"trendingSorting");
        m.published = (long long)Hub_StNum(det, L"published");
        m.updated = (long long)Hub_StNum(det, L"updated");
        m.lname = Hub_Lower(m.name);
        m.lauthor = Hub_Lower(m.author);
        m.lower = Hub_Lower(m.id + L"\n" + m.name + L"\n" + m.desc);  // Windhawk searches these three.
        out.push_back(std::move(m));
    }
    if (out.empty()) { err = L"The Windhawk store list was empty."; return false; }
    return true;
}

static void Hub_StStart(SetWindow& w) {
    if (g_storeBusy || w.render || !w.hwnd) return;
    if (g_storeThread.joinable()) g_storeThread.join();
    g_storeBusy = true;
    const HWND hwnd = w.hwnd;
    g_storeThread = std::thread([hwnd] {
        std::string raw;
        std::wstring err;
        std::vector<HubStoreMod> list;
        if (!Hub_Download(kHubStoreUrl, raw, err)) {
            if (err.empty()) err = L"The Windhawk store could not be reached.";
        } else {
            Hub_StParse(raw, list, err);
        }
        g_storeNext = std::move(list);
        g_storeErrNext = err;
        PostMessageW(hwnd, WM_HUB_STORE, 0, 0);
    });
}

// Nothing to show from the store: not read and not reading.
static bool Hub_StNothing() { return g_store.empty() && !g_storeBusy; }

static const HubStoreMod* Hub_StFind(const std::wstring& id) {
    auto it = g_storeIndex.find(id);
    return it == g_storeIndex.end() ? nullptr : &g_store[it->second];
}

// The author and program drop-downs list what the store has, most mods first, like Windhawk's
// filter lists. Called when the list arrives and when the window opens with it already read.
static void Hub_StOptions(SetWindow& w) {
    if (g_store.empty()) return;
    std::map<std::wstring, std::pair<int, std::wstring>> authors, procs;
    for (auto& m : g_store) {
        if (!m.lauthor.empty()) {
            auto& a = authors[m.lauthor];
            if (!a.first++) a.second = m.author;
        }
        for (auto& p : m.procs) procs[p].first++;
    }
    auto fill = [&](PCWSTR key, PCWSTR anyLabel, PCWSTR prefix, auto& counts, size_t most) {
        SetField* f = Hub_Field(w, key);
        if (!f) return;
        std::vector<std::pair<int, std::wstring>> order;
        for (auto& [k, v] : counts) order.push_back({v.first, k});
        std::sort(order.begin(), order.end(), [&](const auto& a, const auto& b) {
            return a.first != b.first ? a.first > b.first : a.second < b.second;
        });
        f->options.clear();
        f->options.push_back({L"any", anyLabel});
        for (size_t i = 0; i < order.size() && i < most; i++) {
            const auto& [n, k] = order[i];
            const std::wstring& shown = counts[k].second.empty() ? k : counts[k].second;
            f->options.push_back({Hub_In(prefix + k), Hub_In(shown + L" (" + std::to_wstring(n) + L")")});
        }
        bool still = false;
        for (auto& o : f->options) still |= f->cur == o.first;
        if (!still) f->cur = f->value = L"any";
    };
    fill(L"hub.marketAuthor", L"Any author", L"a:", authors, 60);
    fill(L"hub.marketTarget", L"Any program", L"p:", procs, 60);
}

static void Hub_StResult(SetWindow& w) {
    if (g_storeThread.joinable()) g_storeThread.join();
    g_storeBusy = false;
    if (g_storeErrNext.empty() && !g_storeNext.empty()) {
        g_store = std::move(g_storeNext);
        g_storeIndex.clear();
        for (size_t i = 0; i < g_store.size(); i++) g_storeIndex[g_store[i].id] = i;
        g_storeErr.clear();
        g_storeTick = GetTickCount64();
        Hub_StOptions(w);
    } else {
        g_storeErr = g_storeErrNext.empty() ? std::wstring(L"The Windhawk store could not be read.") : g_storeErrNext;
    }
    g_storeNext.clear();
    g_storeErrNext.clear();
    if (w.page == kPgMarket) Set_BuildAndClamp(w);
}

static void Hub_StPageOpened(SetWindow& w) {
    if (w.page != kPgMarket || w.render || g_storeBusy) return;
    if (g_store.empty() || GetTickCount64() - g_storeTick > kHubStoreFresh) Hub_StStart(w);
}

// The toolbar's Sort, Author and Program drop-downs. Session only: nothing is saved.
static void Hub_StFields(SetWindow& w) {
    auto choice = [&](PCWSTR key, PCWSTR label, std::vector<std::pair<PCWSTR, PCWSTR>> options) {
        SetField f{};
        f.kind = SetField::Choice; f.key = key; f.label = label; f.group = L"Library";
        f.page = kPgMarket; f.hub = 5; f.vtype = 1; f.def = options.front().first;
        f.options = std::move(options);
        f.cur = f.value = f.def;
        w.fields.push_back(f);
    };
    // The same orders as Windhawk's Explore page, in its order, its default first.
    choice(L"hub.marketSort", L"Sort", {{L"best", L"Popular and top rated"}, {L"trending", L"Trending"},
                                        {L"popular", L"Popular"}, {L"rated", L"Top rated"}, {L"newest", L"Newest"},
                                        {L"updated", L"Last updated"}, {L"alpha", L"Alphabetical order"}});
    choice(L"hub.marketAuthor", L"Author", {{L"any", L"Any author"}});
    choice(L"hub.marketTarget", L"Program", {{L"any", L"Any program"}});
    Hub_StOptions(w);
}

static bool Hub_StIsBar(const SetField& f) {
    return f.key && (wcscmp(f.key, L"hub.marketSort") == 0 || wcscmp(f.key, L"hub.marketAuthor") == 0 ||
                     wcscmp(f.key, L"hub.marketTarget") == 0);
}

// DavidHiFi's own mods are not in the store, so an author or program filter hides them,
// unless Show is set to his mods.
static bool Hub_StFeedShown(SetWindow& w, const std::wstring& show) {
    if (show == L"mine") return true;
    const std::wstring a = Hub_Input(w, L"hub.marketAuthor"), p = Hub_Input(w, L"hub.marketTarget");
    return (a.empty() || a == L"any") && (p.empty() || p == L"any");
}

// Which suite already covers a store mod: the feed's word first, then the table in the Workshop.
static std::wstring Hub_StFoldOf(const std::wstring& id) {
    for (auto& f : g_feed)
        for (auto& s : f.folds)
            if (s == id) return f.id;
    for (auto& f : kHubStFolds)
        if (id == f.storeId) return f.suiteId;
    return L"";
}

static std::wstring Hub_StSuiteName(const std::wstring& suite) {
    if (const HubMod* m = Hub_FindMod(suite); m && !m->name.empty()) return m->name;
    if (const HubFeedMod* f = Hub_FeedFind(suite); f && !f->name.empty()) return f->name;
    for (auto& s : kHubStSuiteNames)
        if (suite == s.id) return s.name;
    return suite.rfind(L"local@", 0) == 0 ? suite.substr(6) : suite;
}

static std::wstring Hub_StCount(long long n) {
    std::wstring s = std::to_wstring(n < 0 ? 0 : n);
    for (int i = (int)s.size() - 3; i > 0; i -= 3) s.insert((size_t)i, L",");
    return s;
}

static std::wstring Hub_StDate(long long ms) {
    if (ms <= 0) return L"";
    ULARGE_INTEGER u;
    u.QuadPart = (ULONGLONG)ms * 10000ull + 116444736000000000ull;
    FILETIME ft{u.LowPart, u.HighPart};
    SYSTEMTIME st{};
    if (!FileTimeToSystemTime(&ft, &st) || st.wMonth < 1 || st.wMonth > 12) return L"";
    static constexpr PCWSTR months[] = {L"Jan", L"Feb", L"Mar", L"Apr", L"May", L"Jun",
                                        L"Jul", L"Aug", L"Sep", L"Oct", L"Nov", L"Dec"};
    return std::to_wstring(st.wDay) + L" " + months[st.wMonth - 1] + L" " + std::to_wstring(st.wYear);
}

static std::wstring Hub_StRating(double rating) {
    WCHAR buf[16];
    swprintf(buf, 16, L"%.1f", rating / 2);
    return buf;
}

// The card's small line: author, version and how many people use it.
static std::wstring Hub_StMeta(const HubStoreMod& m) {
    std::wstring meta = m.author;
    if (!m.version.empty()) meta += (meta.empty() ? L"Version " : L"  ·  ") + m.version;
    if (m.users > 0) meta += L"  ·  " + Hub_StCount(m.users) + (m.users == 1 ? L" user" : L" users");
    if (m.ratingUsers > 0) meta += L"  ·  Rated " + Hub_StRating(m.rating);
    return meta;
}

// Sorted like Windhawk's Explore page: biggest first, ties by name, then by id.
static void Hub_StSort(std::vector<const HubStoreMod*>& v, const std::wstring& sort) {
    auto keys = [&](const HubStoreMod* m, double& a, double& b) {
        a = b = 0;
        if (sort == L"trending") a = m->trending;
        else if (sort == L"popular") a = (double)m->users, b = m->rating;
        else if (sort == L"rated") a = m->rating, b = (double)m->users;
        else if (sort == L"newest") a = (double)m->published;
        else if (sort == L"updated") a = (double)m->updated;
        else if (sort != L"alpha") a = m->sorting;
    };
    std::stable_sort(v.begin(), v.end(), [&](const HubStoreMod* x, const HubStoreMod* y) {
        double xa, xb, ya, yb;
        keys(x, xa, xb);
        keys(y, ya, yb);
        if (xa != ya) return xa > ya;
        if (xb != yb) return xb > yb;
        if (x->lname != y->lname) return x->lname < y->lname;
        return x->id < y->id;
    });
}

// The store part of the Marketplace list. Returns how many cards it added.
static int Hub_StItems(SetWindow& w, float& y, const std::wstring& query, const std::wstring& show) {
    int n = 0;
    if (g_store.empty()) {
        // Not read yet, or it failed: the older library list, as 1.6.0 showed it.
        if (g_storeBusy) Hub_Notice(w, y, L"Reading the Windhawk store...");
        else if (!g_storeErr.empty()) Hub_Notice(w, y, g_storeErr + L" Showing the shorter library list instead.");
        bool head = false;
        int shown = 0;
        for (auto& m : g_repo) {
            if (show == L"new" && Hub_FindMod(m.id)) continue;
            if (show == L"installed" && !Hub_FindMod(m.id)) continue;
            if (!query.empty() && m.lower.find(query) == std::wstring::npos) continue;
            if (Hub_FeedFind(m.id)) continue;
            if (++shown > 90) break;
            if (!head) { Hub_Group(w, y, L"From the Windhawk library"); head = true; }
            Hub_AddLink(w, y, m.name, m.desc, Hub_In(L"hub:repo:" + m.id));
            n++;
        }
        if (shown > 90) Hub_Notice(w, y, L"More mods match. Type more of a name to narrow it down.");
        return n;
    }
    std::vector<std::wstring> words;
    for (size_t i = 0; i < query.size();) {
        size_t e = query.find(L' ', i);
        if (e == std::wstring::npos) e = query.size();
        if (e > i) words.push_back(query.substr(i, e - i));
        i = e + 1;
    }
    std::wstring author = Hub_Input(w, L"hub.marketAuthor"), target = Hub_Input(w, L"hub.marketTarget");
    std::wstring sort = Hub_Input(w, L"hub.marketSort");
    if (author.rfind(L"a:", 0) == 0) author = author.substr(2); else author.clear();
    if (target.rfind(L"p:", 0) == 0) target = target.substr(2); else target.clear();
    const std::wstring sig = query + L"|" + show + L"|" + author + L"|" + target + L"|" + sort;
    if (sig != g_stSig) { g_stSig = sig; g_stLimit = 60; }
    std::vector<const HubStoreMod*> list;
    for (auto& m : g_store) {
        if (Hub_FeedFind(m.id)) continue;  // His own copy is listed above.
        const bool have = Hub_FindMod(m.id) != nullptr;
        if ((show == L"new" && have) || (show == L"installed" && !have)) continue;
        if (!author.empty() && m.lauthor != author) continue;
        if (!target.empty() && std::find(m.procs.begin(), m.procs.end(), target) == m.procs.end()) continue;
        bool all = true;
        for (auto& word : words) all = all && m.lower.find(word) != std::wstring::npos;
        if (all) list.push_back(&m);
    }
    if (list.empty()) return 0;
    Hub_StSort(list, sort);
    Hub_Group(w, y, L"From the Windhawk store");
    Hub_Notice(w, y, Hub_StCount((long long)list.size()) + (list.size() == 1 ? L" mod" : L" mods") +
                         L" in the store fit. Installed and folded mods are marked on their cards.");
    const size_t upto = std::min(list.size(), g_stLimit);
    for (size_t i = 0; i < upto; i++) {
        Hub_AddLink(w, y, list[i]->name, list[i]->desc, Hub_In(L"hub:repo:" + list[i]->id));
        n++;
    }
    if (upto < list.size()) {
        const size_t more = std::min<size_t>(60, list.size() - upto);
        Hub_AddLink(w, y, L"Show " + std::to_wstring(more) + L" more",
                    Hub_StCount((long long)(list.size() - upto)) + L" more mods fit this search.", L"hub:stMore");
    }
    return n;
}

// Extra lines on a store mod's own page: its numbers from the store, and the suite that covers it.
static void Hub_StDetail(SetWindow& w, float& y, const std::wstring& id) {
    if (const HubStoreMod* m = Hub_StFind(id)) {
        std::wstring line = m->users > 0 ? L"Used by " + Hub_StCount(m->users) + (m->users == 1 ? L" person." : L" people.")
                                         : std::wstring(L"No users counted yet.");
        line += m->ratingUsers > 0 ? L" Rated " + Hub_StRating(m->rating) + L" out of 5 by " + Hub_StCount(m->ratingUsers) +
                                         (m->ratingUsers == 1 ? L" person." : L" people.")
                                   : std::wstring(L" Not rated yet.");
        if (const std::wstring d = Hub_StDate(m->updated); !d.empty()) line += L" Last updated " + d + L".";
        if (!m->procs.empty()) {
            std::wstring runs;
            for (size_t i = 0; i < m->procs.size() && i < 8; i++)
                runs += (i ? L", " : L"") + (m->procs[i] == L"*" ? std::wstring(L"every program") : m->procs[i]);
            if (m->procs.size() > 8) runs += L" and " + std::to_wstring(m->procs.size() - 8) + L" more";
            line += L" Runs in " + runs + L".";
        }
        Hub_Notice(w, y, line);
    }
    const std::wstring suite = Hub_StFoldOf(id);
    if (suite.empty()) return;
    const std::wstring name = Hub_StSuiteName(suite);
    if (Hub_FindMod(suite)) {
        Hub_Notice(w, y, name + L" already does what this mod does, and you have it. Installing this one as well can "
                                L"double up, so you do not need it.");
    } else {
        Hub_Notice(w, y, name + L" does what this mod does, with more on top. It is one of DavidHiFi's mods.");
        if (Hub_FeedFind(suite))
            Hub_AddLink(w, y, L"Open " + name, L"Its card in DavidHiFi's mods, where you can install it.", Hub_In(L"hub:feed:" + suite));
    }
}

static bool Hub_StAction(SetWindow& w, const std::wstring& action) {
    if (action == L"hub:stMore") {
        g_stLimit += 60;
        Set_BuildAndClamp(w);
        return true;
    }
    if (action == L"hub:market") Hub_StStart(w);  // Reload: the store list too. The library read still runs.
    return false;
}

// Small pill tags after a card's meta line: Installed, and the suite that covers a store mod.
// Each has the 2px edge in Mocha surface1. A tag that does not fit is left out; the text gives
// way first, then the folded tag.
static void Hub_StMetaTags(SetPaint& p, SetWindow& w, const std::wstring& id, bool store, const std::wstring& meta,
                           const D2D1_RECT_F& r) {
    if (g_stFamily != w.family || !g_stTagFmt) {
        g_stFamily = w.family;
        g_stTagFmt = Set_Fmt(w.family, 11, 600, false, DWRITE_TEXT_ALIGNMENT_CENTER, true);
    }
    struct Tag { std::wstring text; UINT32 color; float w; };
    std::vector<Tag> tags;
    if (Hub_FindMod(id)) tags.push_back({L"Installed", mocha::green, 0});
    if (store)
        if (const std::wstring suite = Hub_StFoldOf(id); !suite.empty())
            tags.push_back({L"Folded into " + Hub_StSuiteName(suite), mocha::mauve, 0});
    const float avail = r.right - r.left, gap = 6, h = std::min(18.0f, r.bottom - r.top);
    auto total = [&] {
        float t = 0;
        for (auto& tag : tags) t += tag.w + gap;
        return t;
    };
    for (auto& tag : tags) tag.w = (g_stTagFmt ? Set_TextW(g_stTagFmt.get(), tag.text) : 60) + 18;
    while (!tags.empty() && total() > avail * 0.8f) tags.pop_back();
    const float textW = meta.empty() ? 0 : Set_TextW(g_cfMeta.get(), meta);
    float x = tags.empty() ? r.right : std::min(r.left + textW + (meta.empty() ? 0 : 10), r.right - total() + gap);
    if (!meta.empty()) p.Text(g_cfMeta.get(), meta, {r.left, r.top, std::max(r.left, x - 10), r.bottom}, mocha::overlay2);
    const float top = (r.top + r.bottom) / 2 - h / 2;
    for (auto& tag : tags) {
        const D2D1_RECT_F t{x, top, x + tag.w, top + h};
        p.Round(t, h / 2, tag.color, 0.16f);
        p.Edge(t, h / 2, mocha::surface1, 1, 2);
        if (g_stTagFmt) p.Text(g_stTagFmt.get(), tag.text, t, tag.color);
        x += tag.w + gap;
    }
}
// ---- end of market17.inc ----

// ---- Card parts, shared by drawing and hit testing ----

struct HubBtn { D2D1_RECT_F r; int id; PCWSTR label; WCHAR glyph; };
struct HubCardParts {
    D2D1_RECT_F sw{}, name{}, meta{}, desc{};
    bool hasSwitch = false;
    HubBtn btn[6];
    int n = 0;
};

static float Hub_BtnW(PCWSTR label) { return Set_TextW(g_cfBtn.get(), label) + 26; }

// Buttons are laid from the right edge leftwards; the ones that do not fit are dropped,
// Details first (a click on the card opens it too).
static HubCardParts Hub_CardParts(const SetWindow& w, const SetItem& it, const D2D1_RECT_F& r) {
    Hub_CardFonts(w);
    HubCardParts c;
    const bool grid = g_cardsGrid;
    std::vector<HubBtn> want;
    if (it.type == SetItem::Row) {
        const SetField& f = w.fields[it.field];
        const HubMod& m = g_hub.mods[f.mod];
        const HubFeedMod* feed = Hub_FeedFind(m.id);
        const bool upd = m.update || (feed && Hub_Newer(feed->version, m.version));
        c.hasSwitch = true;
        if (upd) want.push_back({{}, kBtnUpdate, L"Update", 0});
        want.push_back({{}, kBtnDetails, L"Details", 0});
        want.push_back({{}, kBtnSettings, L"Settings", 0});
        want.push_back({{}, kBtnSource, nullptr, 0xE943});
        want.push_back({{}, kBtnRemove, nullptr, 0xE74D});
    } else {
        const std::wstring id = it.url.substr(9);
        if (it.url.rfind(L"hub:feed:", 0) == 0) {
            const HubMod* m = Hub_FindMod(id);
            const HubFeedMod* f = Hub_FeedFind(id);
            if (!m) want.push_back({{}, kBtnInstall, L"Install", 0});
            else if (f && Hub_Newer(f->version, m->version)) want.push_back({{}, kBtnUpdate, L"Update", 0});
            else want.push_back({{}, kBtnDetails, L"Open", 0});
        } else if (!Hub_FindMod(id)) {
            want.push_back({{}, kBtnInstall, L"Install", 0});
        }
    }
    const float bh = 30;
    float right = r.right - kCardPad, left = r.left + kCardPad;
    float by = grid ? r.bottom - 16 - bh : (r.top + r.bottom) / 2 - bh / 2;
    if (c.hasSwitch) {
        c.sw = grid ? D2D1_RECT_F{right - 40, r.top + 22, right, r.top + 44}
                    : D2D1_RECT_F{right - 40, (r.top + r.bottom) / 2 - 11, right, (r.top + r.bottom) / 2 + 11};
        if (!grid) right = c.sw.left - 18;
    }
    // Widest set that fits: drop Details, then Settings, if the card is narrow.
    float limit = grid ? left : left + std::min(220.0f, (r.right - r.left) * 0.35f);
    auto total = [&](const std::vector<HubBtn>& v) {
        float t = 0;
        for (auto& b : v) t += (b.label ? Hub_BtnW(b.label) : bh) + 6;
        return t;
    };
    for (int drop : {kBtnDetails, kBtnSettings})
        if (right - total(want) < limit)
            for (size_t i = 0; i < want.size(); i++)
                if (want[i].id == drop) { want.erase(want.begin() + i); break; }
    // Text buttons sit on the left of a grid card, icon buttons on the right.
    float lx = left, rx = right;
    if (grid) {
        for (auto it2 = want.rbegin(); it2 != want.rend(); ++it2)
            if (!it2->label) { it2->r = {rx - bh, by, rx, by + bh}; rx -= bh + 6; }
        for (auto& b : want)
            if (b.label) { float bw = Hub_BtnW(b.label); b.r = {lx, by, lx + bw, by + bh}; lx += bw + 6; }
    } else {
        for (auto it2 = want.rbegin(); it2 != want.rend(); ++it2) {
            float bw = it2->label ? Hub_BtnW(it2->label) : bh;
            it2->r = {rx - bw, by, rx, by + bh};
            rx -= bw + 6;
        }
    }
    for (auto& b : want) if (c.n < 6) c.btn[c.n++] = b;
    const float textR = grid ? (c.hasSwitch ? c.sw.left - 12 : r.right - kCardPad) : rx - 12;
    if (grid) {
        c.name = {left, r.top + 15, textR, r.top + 39};
        c.meta = {left, r.top + 39, textR, r.top + 57};
        c.desc = {left, r.top + 64, r.right - kCardPad, by - 10};
    } else {
        c.name = {left, r.top + 11, textR, r.top + 35};
        c.meta = {left, r.top + 35, textR, r.top + 55};
    }
    return c;
}

static int Hub_BtnHoverId(int k, int b) { return 20000 + k * 8 + b; }
static int Hub_LinkBtnHoverId(int i, int b) { return 40000 + i * 8 + b; }

// ---- everything17.inc: "Needs Everything, get it" on the rows of mods that use Everything ----
// Everything left Extras in 1.6.0. A mod that uses it keeps a small link on its own card and a
// notice on its own page while Everything is not on this PC, so the download is never lost.
constexpr int kBtnEverything = 7;  // Card hover slot 7 (Hub_BtnHoverId has 8 per card).
constexpr PCWSTR kEvUrl = L"https://www.voidtools.com/downloads/";

// Better File Sizes reads folder sizes from Everything. Seamless Explorer Search moved to the
// Seamless File Indexer, so it is not listed; add an id here if another mod starts using it.
static bool Hub_EvUses(const std::wstring& id) {
    return id == L"explorer-details-better-file-sizes" || id == L"local@explorer-details-better-file-sizes";
}

// Running (its window class, 1.4 or 1.5) or installed in Program Files. Looked at once every
// 20 seconds at most, since cards are drawn on every frame.
static bool Hub_EvFound() {
    static ULONGLONG at = 0;
    static bool found = false;
    const ULONGLONG now = GetTickCount64();
    if (at && now - at < 20000) return found;
    at = now;
    found = FindWindowW(L"EVERYTHING_TASKBAR_NOTIFICATION", nullptr) ||
            FindWindowW(L"EVERYTHING_TASKBAR_NOTIFICATION_(1.5a)", nullptr);
    for (PCWSTR env : {L"ProgramW6432", L"ProgramFiles(x86)"}) {
        if (found) break;
        WCHAR base[MAX_PATH];
        const DWORD n = GetEnvironmentVariableW(env, base, MAX_PATH);
        if (!n || n >= MAX_PATH) continue;
        for (PCWSTR rel : {L"\\Everything\\Everything.exe", L"\\Everything 1.5a\\Everything64.exe",
                           L"\\Everything 1.5a\\Everything.exe"})
            if (GetFileAttributesW((std::wstring(base) + rel).c_str()) != INVALID_FILE_ATTRIBUTES) found = true;
    }
    return found;
}

// The pill sits after the mod's name. It is left out when the name leaves no room.
static bool Hub_EvPill(SetWindow& w, const HubMod& m, const HubCardParts& c, D2D1_RECT_F& out) {
    if (!Hub_EvUses(m.id) || Hub_EvFound()) return false;
    if (g_stFamily != w.family || !g_stTagFmt) {
        g_stFamily = w.family;
        g_stTagFmt = Set_Fmt(w.family, 11, 600, false, DWRITE_TEXT_ALIGNMENT_CENTER, true);
    }
    if (!g_stTagFmt || !g_cfName) return false;
    const float x = c.name.left + Set_TextW(g_cfName.get(), m.name) + 10;
    const float pw = Set_TextW(g_stTagFmt.get(), L"Needs Everything, get it") + 22, h = 20;
    if (x + pw > c.name.right) return false;
    const float top = (c.name.top + c.name.bottom) / 2 - h / 2;
    out = {x, top, x + pw, top + h};
    return true;
}

static void Hub_EvDraw(SetPaint& p, SetWindow& w, int k, const HubMod& m, const HubCardParts& c) {
    D2D1_RECT_F t;
    if (!Hub_EvPill(w, m, c, t)) return;
    const float g = Set_GlowOf(w, Hub_BtnHoverId(k, kBtnEverything)), r = (t.bottom - t.top) / 2;
    p.Round(t, r, mocha::peach, 0.16f + 0.08f * g);
    p.Edge(t, r, mocha::surface1, 1 - g, 2);
    p.GradRing(t, r, g, 2);
    p.Text(g_stTagFmt.get(), L"Needs Everything, get it", t, mocha::peach);
}

static bool Hub_EvHit(SetWindow& w, const SetItem& it, const HubCardParts& c, float x, float cy, SetHit& h) {
    const SetField& f = w.fields[it.field];
    D2D1_RECT_F t;
    if (!Hub_EvPill(w, g_hub.mods[f.mod], c, t) || !Set_In({t.left - 2, t.top - 2, t.right + 2, t.bottom + 2}, x, cy))
        return false;
    h.kind = SetHit::Card;
    h.b = kBtnEverything;
    h.id = Hub_BtnHoverId(it.field, kBtnEverything);
    return true;
}

// On the mod's own page, above "More".
static void Hub_EvDetail(SetWindow& w, float& y, const std::wstring& modId) {
    if (!Hub_EvUses(modId) || Hub_EvFound()) return;
    Hub_Notice(w, y, L"This mod can show folder sizes straight from Everything by voidtools, a free file search app. "
                     L"Everything is not on this PC.");
    Hub_AddLink(w, y, L"Get Everything", L"Opens the Everything download page in your browser. Free.", kEvUrl);
}
// ---- end of everything17.inc ----

static void Hub_DrawBtn(SetPaint& p, SetWindow& w, const HubBtn& b, int hoverId, bool armed) {
    const float g = Set_GlowOf(w, hoverId);
    const bool accent = b.id == kBtnUpdate || b.id == kBtnInstall;
    p.Round(b.r, 8, kSetBoxFill);
    if (accent) p.GradFill(b.r, 8, 0.22f + 0.2f * g);
    if (armed) p.Round(b.r, 8, mocha::red, 0.22f);
    p.Edge(b.r, 8, armed ? mocha::red : mocha::overlay0, (armed ? 0.9f : 0.6f) * (1 - g), 1.25f);
    p.GradRing(b.r, 8, g, 1.5f);
    const UINT32 c = armed ? mocha::red : accent ? mocha::text : mocha::subtext1;
    if (b.label) p.Text(g_cfBtn.get(), b.label, b.r, c);
    else p.Glyph(w.fIconS.get(), b.glyph, b.r, c);
}

static void Hub_DrawSwitch(SetPaint& p, SetWindow& w, int k, const D2D1_RECT_F& tr) {
    const bool on = w.fields[k].cur == L"1";
    const float kn = w.knob.count(k) ? w.knob.at(k) : (on ? 1.0f : 0.0f);
    p.Round(tr, 11, mocha::surface1);
    p.GradFill(tr, 11, kn);
    p.GradRing(tr, 11, Set_GlowOf(w, 6000 + k) * 0.8f, 1.25f);
    const float cx = tr.left + 11 + kn * 18, cy = (tr.top + tr.bottom) / 2;
    p.rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), 8, 8), p.B(on ? mocha::crust : mocha::text));
}

static void Hub_CardBack(SetPaint& p, const D2D1_RECT_F& r, float hov, bool focus) {
    p.Round(r, 12, mocha::base);
    p.Round(r, 12, mocha::surface0, 0.32f);
    p.Edge(r, 12, mocha::surface2, 0.55f * (1 - hov), 1.5f);
    p.GradFill(r, 12, 0.10f * hov);
    p.GradRing(r, 12, hov, 1.5f);
    if (focus) p.GradRing(r, 12, 1.0f, 2.0f);
}

static void Hub_DrawModCard(SetPaint& p, SetWindow& w, const SetItem& it) {
    const int k = it.field;
    const SetField& f = w.fields[k];
    const HubMod& m = g_hub.mods[f.mod];
    const D2D1_RECT_F r = Set_RowRect(w, it);
    float hov = Set_GlowOf(w, 1000 + k);
    for (int b = 0; b < 8; b++) hov = std::max(hov, Set_GlowOf(w, Hub_BtnHoverId(k, b)));
    hov = std::max(hov, Set_GlowOf(w, 6000 + k) * 0.6f);
    Hub_CardBack(p, r, hov, w.kbd && w.focus == k);
    const HubCardParts c = Hub_CardParts(w, it, r);
    const bool armed = g_cardArmId == m.id && GetTickCount64() - g_cardArmAt < 5000;
    p.Text(g_cfName.get(), m.name, c.name, mocha::text);
    Hub_EvDraw(p, w, k, m, c);
    std::wstring meta = m.author.empty() ? std::wstring() : m.author;
    if (!m.version.empty()) meta += (meta.empty() ? L"Version " : L"  \u00B7  ") + m.version;
    if (Set_FieldValue(f) != f.value) meta += f.cur == L"1" ? L"  \u00B7  Turns on when you save" : L"  \u00B7  Turns off when you save";
    if (armed) p.Text(g_cfMeta.get(), L"Click the bin again to remove it", c.meta, mocha::red);
    else p.Text(g_cfMeta.get(), meta, c.meta, mocha::overlay2);
    if (g_cardsGrid)
        p.Text(g_cfDesc.get(), m.desc.empty() ? std::wstring(L"No description.") : m.desc, c.desc,
               m.desc.empty() ? mocha::overlay0 : mocha::subtext0);
    for (int i = 0; i < c.n; i++)
        Hub_DrawBtn(p, w, c.btn[i], Hub_BtnHoverId(k, c.btn[i].id), armed && c.btn[i].id == kBtnRemove);
    if (!Hub_SlTick(p, w, it, m.id, c.sw)) Hub_DrawSwitch(p, w, k, c.sw);
}

// The toolbar: a search box, two drop-downs and the Grid or List switch.
static void Hub_DrawBar(SetPaint& p, SetWindow& w, const SetItem& it) {
    if (Hub_SlDrawBar(p, w, it)) return;
    const int k = it.field;
    const SetField& f = w.fields[k];
    const D2D1_RECT_F r = Set_RowRect(w, it);
    const float g = std::max({Set_GlowOf(w, 6000 + k), Set_GlowOf(w, 1000 + k),
                              (w.editing == k || w.openSel == k) ? 1.0f : 0.0f});
    if (Hub_IsView(f)) {
        const bool grid = f.cur == L"1";
        p.Round(r, 10, kSetBoxFill);
        p.Edge(r, 10, mocha::overlay0, 0.7f * (1 - g), 1.25f);
        p.GradRing(r, 10, g, 1.5f);
        const float mid = (r.left + r.right) / 2;
        D2D1_RECT_F a{r.left + 4, r.top + 4, mid - 1, r.bottom - 4}, b{mid + 1, r.top + 4, r.right - 4, r.bottom - 4};
        p.GradFill(grid ? a : b, 7, 0.9f);
        p.Glyph(w.fIconS.get(), 0xF0E2, a, grid ? mocha::crust : mocha::subtext0);
        p.Glyph(w.fIconS.get(), 0xEA37, b, grid ? mocha::subtext0 : mocha::crust);
        return;
    }
    p.Round(r, 10, kSetBoxFill);
    p.Edge(r, 10, mocha::overlay0, 0.7f * (1 - g), 1.25f);
    p.GradRing(r, 10, g, 1.75f);
    if (f.kind == SetField::Text) {
        p.Glyph(w.fIconS.get(), 0xE721, {r.left + 10, r.top, r.left + 34, r.bottom}, mocha::overlay1);
        if (w.editing != k) {
            if (f.cur.empty()) p.Text(w.fValue.get(), Hub_KeyIs(f, L"hub.search") ? L"Search your mods" : L"Search the library",
                                      {r.left + 38, r.top, r.right - 12, r.bottom}, mocha::overlay0);
            else p.Text(w.fValue.get(), f.cur, {r.left + 38, r.top, r.right - 12, r.bottom}, mocha::text);
        }
        return;
    }
    const std::wstring lead = std::wstring(f.label) + L"  ";
    const float lw = Set_TextW(w.fValue.get(), lead);
    p.Text(w.fValue.get(), lead, {r.left + 14, r.top, r.left + 14 + lw, r.bottom}, mocha::overlay1);
    p.Text(w.fValue.get(), Set_ChoiceLabel(f), {r.left + 14 + lw, r.top, r.right - 32, r.bottom}, mocha::text);
    p.Glyph(w.fIconS.get(), 0xE70D, {r.right - 32, r.top, r.right - 8, r.bottom}, mocha::subtext0);
}

static bool Hub_DrawRow(SetPaint& p, SetWindow& w, const SetItem& it) {
    if (!Hub_ListPage(w)) return false;
    const SetField& f = w.fields[it.field];
    if (f.hub == 1) { Hub_DrawModCard(p, w, it); return true; }
    if (Hub_IsBar(f)) { Hub_DrawBar(p, w, it); return true; }
    return false;
}

static bool Hub_DrawLink(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    if (Hub_TiDrawLink(p, w, it, idx)) return true;
    if (Hub_SlDrawLink(p, w, it, idx)) return true;
    if (!Hub_ListPage(w) || !Hub_LinkCard(it)) return false;
    const D2D1_RECT_F r = Set_RowRect(w, it);
    float hov = Set_GlowOf(w, 3000 + idx);
    for (int b = 0; b < 8; b++) hov = std::max(hov, Set_GlowOf(w, Hub_LinkBtnHoverId(idx, b)));
    Hub_CardBack(p, r, hov, false);
    const HubCardParts c = Hub_CardParts(w, it, r);
    const std::wstring id = it.url.substr(9);
    std::wstring name = it.text, meta, desc = it.sub;
    if (it.url.rfind(L"hub:feed:", 0) == 0) {
        if (const HubFeedMod* f = Hub_FeedFind(id)) {
            name = f->name; desc = f->desc; meta = L"DavidHiFi  \u00B7  " + f->version;
            // An update waiting: the card says what is new in it, before anyone clicks Update.
            const HubMod* m = Hub_FindMod(id);
            if (m && Hub_Newer(f->version, m->version)) {
                meta += L"  \u00B7  You have " + m->version;
                if (!f->changes.empty()) desc = L"New in " + f->version + L": " + f->changes;
            }
        }
    } else if (const HubStoreMod* s = Hub_StFind(id)) {
        name = s->name; desc = s->desc; meta = Hub_StMeta(*s);
    } else {
        for (auto& m : g_repo)
            if (m.id == id) { name = m.name; desc = m.desc; meta = m.author + (m.version.empty() ? L"" : L"  \u00B7  " + m.version); break; }
    }
    D2D1_RECT_F nameR = c.name;
    if (g_cardsGrid) nameR.right = r.right - kCardPad;
    p.Text(g_cfName.get(), name, nameR, mocha::text);
    Hub_StMetaTags(p, w, id, it.url.rfind(L"hub:feed:", 0) != 0, meta, c.meta);
    if (g_cardsGrid) p.Text(g_cfDesc.get(), desc.empty() ? std::wstring(L"No description.") : desc, c.desc,
                            desc.empty() ? mocha::overlay0 : mocha::subtext0);
    for (int i = 0; i < c.n; i++) Hub_DrawBtn(p, w, c.btn[i], Hub_LinkBtnHoverId(idx, c.btn[i].id), false);
    if (!c.n) p.Glyph(w.fIcon.get(), 0xE8A7, {r.right - 46, r.bottom - 40, r.right - 12, r.bottom - 10}, mocha::subtext1);
    return true;
}

// ---- select17.inc: pick several mods on the Mods page and act on them together (1.7.0) ----
// The Select switch in the toolbar turns a click on a card into a pick. A bar under the toolbar
// counts the picks and holds the actions; each section heading gets a pill that picks the whole
// section. The picks live only while the window is open. The Workshop itself is never turned off
// or removed from here, and an action covers every picked mod, also ones the search hides.

enum { kSlAll, kSlOn, kSlOff, kSlRemove, kSlPreset, kSlClear };
static std::wstring g_slLabel[6];  // The pill labels of the last layout (they hold counts).

static bool Hub_SlPicked(const std::wstring& id) { return g_slSel.count(id) != 0; }

// The mods shown right now, in the order they are drawn.
static std::vector<std::wstring> Hub_SlShown(const SetWindow& w) {
    std::vector<std::wstring> ids;
    for (const auto& it : w.items)
        if (it.type == SetItem::Row && w.fields[it.field].hub == 1) ids.push_back(g_hub.mods[w.fields[it.field].mod].id);
    return ids;
}

// The mods under the section heading named text.
static std::vector<std::wstring> Hub_SlGroupIds(const SetWindow& w, const std::wstring& text) {
    std::vector<std::wstring> ids;
    bool in = false;
    for (const auto& it : w.items) {
        if (it.type == SetItem::Group) {
            if (in) break;
            in = it.text == text;
        } else if (in && it.type == SetItem::Row && w.fields[it.field].hub == 1) {
            ids.push_back(g_hub.mods[w.fields[it.field].mod].id);
        }
    }
    return ids;
}

static bool Hub_SlAllPicked(const std::vector<std::wstring>& ids) {
    for (auto& id : ids)
        if (!Hub_SlPicked(id)) return false;
    return !ids.empty();
}

static PCWSTR Hub_SlGroupLabel(const SetWindow& w, const std::wstring& text) {
    return Hub_SlAllPicked(Hub_SlGroupIds(w, text)) ? L"Clear this group" : L"Select this group";
}

struct HubSlCount { size_t picked = 0, off = 0, on = 0, mods = 0, hidden = 0; };

static HubSlCount Hub_SlCount(const SetWindow& w) {
    HubSlCount n;
    const auto shown = Hub_SlShown(w);
    for (auto& id : g_slSel) {
        const HubMod* m = Hub_FindMod(id);
        if (!m) continue;
        n.picked++;
        if (std::find(shown.begin(), shown.end(), id) == shown.end()) n.hidden++;
        if (id == kHubSelfId) continue;
        n.mods++;
        if (m->enabled) n.on++;
        else n.off++;
    }
    return n;
}

static std::wstring Hub_SlMods(size_t n) { return std::to_wstring(n) + (n == 1 ? L" mod" : L" mods"); }

static std::wstring Hub_SlBarText(const SetWindow& w) {
    const HubSlCount n = Hub_SlCount(w);
    if (!n.picked) return L"Click a card to select it. Shift+click selects every card in between.";
    std::wstring t = std::to_wstring(n.picked) + L" selected";
    if (n.hidden) t += L", " + std::to_wstring(n.hidden) + L" hidden by your search or filter";
    return t;
}

// Lays out the bar: the count on the left, then the pills, wrapping onto more lines when narrow.
// Returns the bar's height.
static float Hub_SlLayout(const SetWindow& w, const D2D1_RECT_F& r, std::vector<HubBtn>& pills, D2D1_RECT_F& textR) {
    Hub_CardFonts(w);
    const HubSlCount n = Hub_SlCount(w);
    const bool armed = g_slArm && GetTickCount64() - g_slArm < 5000;
    g_slLabel[kSlAll] = L"Select all shown";
    g_slLabel[kSlOn] = L"Turn on " + Hub_SlMods(n.off);
    g_slLabel[kSlOff] = L"Turn off " + Hub_SlMods(n.on);
    g_slLabel[kSlRemove] = (armed ? L"Click again to remove " : L"Remove ") + Hub_SlMods(n.mods);
    g_slLabel[kSlPreset] = L"Save as a preset";
    g_slLabel[kSlClear] = L"Clear";
    pills.clear();
    pills.push_back({{}, kSlAll, g_slLabel[kSlAll].c_str(), 0});
    if (n.off) pills.push_back({{}, kSlOn, g_slLabel[kSlOn].c_str(), 0});
    if (n.on) pills.push_back({{}, kSlOff, g_slLabel[kSlOff].c_str(), 0});
    if (n.mods) pills.push_back({{}, kSlRemove, g_slLabel[kSlRemove].c_str(), 0});
    if (n.picked) pills.push_back({{}, kSlPreset, g_slLabel[kSlPreset].c_str(), 0});
    if (n.picked) pills.push_back({{}, kSlClear, g_slLabel[kSlClear].c_str(), 0});
    const float pad = 14, ph = 30, gap = 8, inner = std::max(40.0f, r.right - r.left - 2 * pad);
    const float tw = std::min(Set_TextW(w.fValue.get(), Hub_SlBarText(w)) + 8, inner);
    textR = {r.left + pad, r.top + pad, r.left + pad + tw, r.top + pad + ph};
    float x = textR.right + 16, y = r.top + pad;
    for (auto& b : pills) {
        const float bw = std::min(Hub_BtnW(b.label), inner);
        if (x > r.left + pad && x + bw > r.right - pad) { x = r.left + pad; y += ph + gap; }
        b.r = {x, y, x + bw, y + ph};
        x += bw + gap;
    }
    return y + ph + pad - r.top;
}

// ---- Engine hooks ----

static void Hub_SlField(SetWindow& w) {
    SetField sel{};
    sel.kind = SetField::Check;
    sel.key = L"hub.select";
    sel.label = L"Select";
    sel.desc = L"Pick several mods, then turn them on, turn them off, remove them or save them as a preset together.";
    sel.group = L"Search";
    sel.hub = 2;
    sel.def = L"0";
    sel.cur = sel.value = g_slMode ? L"1" : L"0";
    w.fields.push_back(sel);
}

static void Hub_SlToggle(SetWindow& w, const std::wstring& id) {
    if (!g_slSel.erase(id)) g_slSel.insert(id);
    g_slLast = id;
    g_slArm = 0;
    Set_BuildAndClamp(w);
}

// The Select switch, and the space bar on a card while selecting (it picks, it does not flip the mod).
static bool Hub_SlChose(SetWindow& w, SetField& f) {
    if (Hub_KeyIs(f, L"hub.select")) {
        f.value = f.cur;
        g_slMode = f.cur == L"1";
        if (!g_slMode) { g_slSel.clear(); g_slLast.clear(); }
        g_slArm = 0;
        Set_BuildAndClamp(w);
        return true;
    }
    if (!g_slMode || f.hub != 1 || f.kind != SetField::Check || g_hub.detail >= 0) return false;
    f.cur = f.value;  // The key flipped the switch: put it back.
    w.knob.erase((int)(&f - w.fields.data()));
    Hub_SlToggle(w, g_hub.mods[f.mod].id);
    return true;
}

// Adds the bar under the toolbar and a pill on each section heading.
static void Hub_SlItems(SetWindow& w) {
    if (!g_slMode || w.page != 0 || g_hub.detail >= 0) return;
    for (auto it = g_slSel.begin(); it != g_slSel.end();) it = Hub_FindMod(*it) ? std::next(it) : g_slSel.erase(it);
    size_t s = 0;
    while (s < w.items.size() && !(w.items[s].type == SetItem::Row && Hub_IsBar(w.fields[w.items[s].field]))) s++;
    if (s == w.items.size()) return;
    size_t e = s;
    while (e < w.items.size() && w.items[e].type == SetItem::Row && Hub_IsBar(w.fields[w.items[e].field])) e++;
    SetItem bar;
    bar.type = SetItem::Link;
    bar.url = L"hub:slBar";
    std::vector<HubBtn> pills;
    D2D1_RECT_F textR{};
    bar.h = Hub_SlLayout(w, {w.contentX, 0, w.contentX + w.contentW, 0}, pills, textR);
    w.items.insert(w.items.begin() + e, bar);
    for (size_t i = e + 1; i + 1 < w.items.size(); i++) {
        if (w.items[i].type != SetItem::Group) continue;
        const SetItem& next = w.items[i + 1];
        if (next.type != SetItem::Row || w.fields[next.field].hub != 1) continue;
        SetItem pill;
        pill.type = SetItem::Link;
        pill.url = L"hub:slGroup:" + w.items[i].text;
        pill.h = 30;
        w.items.insert(w.items.begin() + i + 1, pill);
        i++;
    }
}

// Layout: a section's pill sits on the right end of its heading line.
static bool Hub_SlOnHead(SetWindow& w, size_t i, float X, float W) {
    SetItem& it = w.items[i];
    if (it.type != SetItem::Link || it.url.rfind(L"hub:slGroup:", 0) != 0) return false;
    Hub_CardFonts(w);
    const float bw = Hub_BtnW(Hub_SlGroupLabel(w, it.url.substr(12)));
    const float top = i > 0 && w.items[i - 1].type == SetItem::Group ? w.items[i - 1].y - 4 : it.y;
    it.x = X + W - bw;
    it.w = bw;
    it.y = top;
    it.h = 30;
    return true;
}

static bool Hub_SlDrawBar(SetPaint& p, SetWindow& w, const SetItem& it) {
    const int k = it.field;
    const SetField& f = w.fields[k];
    if (!Hub_KeyIs(f, L"hub.select")) return false;
    const D2D1_RECT_F r = Set_RowRect(w, it);
    const bool on = f.cur == L"1";
    const float g = std::max(Set_GlowOf(w, 6000 + k), Set_GlowOf(w, 1000 + k));
    p.Round(r, 10, kSetBoxFill);
    if (on) p.GradFill(r, 10, 0.9f);
    p.Edge(r, 10, mocha::surface1, 1 - g, 2.0f);
    p.GradRing(r, 10, g, 2.0f);
    const UINT32 c = on ? mocha::crust : mocha::subtext0;
    p.Glyph(w.fIconS.get(), 0xE762, {r.left + 10, r.top, r.left + 32, r.bottom}, c);
    p.Text(w.fValue.get(), f.label, {r.left + 36, r.top, r.right - 6, r.bottom}, on ? mocha::crust : mocha::text);
    return true;
}

static bool Hub_SlDrawLink(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    if (it.url.rfind(L"hub:slGroup:", 0) == 0) {
        Hub_CardFonts(w);
        const HubBtn b{Set_RowRect(w, it), -1, Hub_SlGroupLabel(w, it.url.substr(12)), 0};
        Hub_DrawBtn(p, w, b, 3000 + idx, false);
        return true;
    }
    if (it.url != L"hub:slBar") return false;
    const D2D1_RECT_F r = Set_RowRect(w, it);
    std::vector<HubBtn> pills;
    D2D1_RECT_F textR{};
    Hub_SlLayout(w, r, pills, textR);
    float hov = 0;
    for (auto& b : pills) hov = std::max(hov, Set_GlowOf(w, Hub_LinkBtnHoverId(idx, b.id)));
    Hub_CardBack(p, r, hov * 0.5f, false);
    p.GradFill(r, 12, 0.06f);
    const bool any = !g_slSel.empty();
    p.Text(w.fValue.get(), Hub_SlBarText(w), textR, any ? mocha::text : mocha::subtext0);
    const bool armed = g_slArm && GetTickCount64() - g_slArm < 5000;
    for (auto& b : pills) {
        HubBtn d = b;
        d.id = b.id == kSlOn ? kBtnInstall : -1;  // Turn on carries the accent, like Install.
        Hub_DrawBtn(p, w, d, Hub_LinkBtnHoverId(idx, b.id), armed && b.id == kSlRemove);
    }
    return true;
}

static bool Hub_SlHitLink(SetWindow& w, int i, const D2D1_RECT_F& row, float x, float cy, SetHit& h) {
    const SetItem& it = w.items[i];
    if (it.url.rfind(L"hub:slGroup:", 0) == 0) {
        h.kind = SetHit::Card;
        h.a = -(i + 1);
        h.b = 0;
        h.id = 3000 + i;
        return true;
    }
    if (it.url != L"hub:slBar") return false;
    h.kind = SetHit::None;
    h.id = -1;
    std::vector<HubBtn> pills;
    D2D1_RECT_F textR{};
    Hub_SlLayout(w, row, pills, textR);
    for (auto& b : pills)
        if (Set_In(b.r, x, cy)) {
            h.kind = SetHit::Card;
            h.a = -(i + 1);
            h.b = b.id;
            h.id = Hub_LinkBtnHoverId(i, b.id);
        }
    return true;
}

// The pick box takes the switch's place on each card; a picked card wears the full ring.
static bool Hub_SlTick(SetPaint& p, SetWindow& w, const SetItem& it, const std::wstring& id, const D2D1_RECT_F& sw) {
    if (!g_slMode) return false;
    const bool picked = Hub_SlPicked(id);
    const float cy = (sw.top + sw.bottom) / 2;
    const D2D1_RECT_F box{sw.right - 22, cy - 11, sw.right, cy + 11};
    const float g = Set_GlowOf(w, 1000 + it.field);
    if (picked) {
        p.GradFill(box, 6, 1.0f);
        p.Glyph(w.fIconS.get(), 0xE73E, box, mocha::crust);
        p.GradRing(Set_RowRect(w, it), 12, 1.0f, 2.0f);
    } else {
        p.Round(box, 6, kSetBoxFill);
        p.Edge(box, 6, mocha::surface1, 1 - g, 2.0f);
        p.GradRing(box, 6, g, 2.0f);
    }
    return true;
}

// A click on a card while selecting. Shift picks every card from the last one clicked.
static bool Hub_SlOpen(SetWindow& w, WPARAM k) {
    if (!g_slMode || g_hub.detail >= 0) return false;
    if (w.saving) return true;
    if (k >= w.fields.size() || w.fields[k].hub != 1) return true;
    const std::wstring id = g_hub.mods[w.fields[k].mod].id;
    if ((GetKeyState(VK_SHIFT) & 0x8000) && !g_slLast.empty() && g_slLast != id) {
        const auto shown = Hub_SlShown(w);
        const auto a = std::find(shown.begin(), shown.end(), g_slLast), b = std::find(shown.begin(), shown.end(), id);
        if (a != shown.end() && b != shown.end()) {
            for (auto it = std::min(a, b); it <= std::max(a, b); ++it) g_slSel.insert(*it);
            g_slLast = id;
            g_slArm = 0;
            Set_BuildAndClamp(w);
            return true;
        }
    }
    Hub_SlToggle(w, id);
    return true;
}

static bool Hub_SlCardClick(SetWindow& w, int a, int b) {
    if (a >= 0 || -a - 1 >= (int)w.items.size()) return false;
    const SetItem& it = w.items[-a - 1];
    if (it.url.rfind(L"hub:slGroup:", 0) == 0) {
        const auto ids = Hub_SlGroupIds(w, it.url.substr(12));
        const bool all = Hub_SlAllPicked(ids);
        for (auto& id : ids) all ? (void)g_slSel.erase(id) : (void)g_slSel.insert(id);
        g_slArm = 0;
        Set_BuildAndClamp(w);
        return true;
    }
    if (it.url != L"hub:slBar") return false;
    if (b == kSlAll) {
        for (auto& id : Hub_SlShown(w)) g_slSel.insert(id);
        g_slArm = 0;
        Set_BuildAndClamp(w);
    } else if (b == kSlClear) {
        g_slSel.clear();
        g_slLast.clear();
        g_slArm = 0;
        Set_BuildAndClamp(w);
    } else {
        // Anything that changes Windhawk goes through Hub_Action, which waits for unsaved changes.
        Hub_Link((L"hub:sl:" + std::to_wstring(b)).c_str());
    }
    return true;
}

// Turns mods on one at a time with the desktop check between them, window-frame mods last (the
// same path as Copy DavidHiFi's config). Returns the status line; bad is set when it fell short.
static std::wstring Hub_GradualOn(SetWindow& w, const std::vector<std::pair<std::wstring, std::wstring>>& on, bool& bad) {
    bad = false;
    if (on.empty()) return L"";
    std::vector<HubBlock> blocks;
    std::vector<size_t> failed;
    bool ok = true;
    std::wstring err;
    const bool stopped = Hub_FullTurnOn(w, on, blocks, failed, ok, err);
    Hub_ReloadList(w);
    size_t off = 0;
    for (auto& [id, name] : on)
        if (const HubMod* m = Hub_FindMod(id); !m || !m->enabled) off++;
    if (stopped) {
        std::wstring why;
        { std::lock_guard<std::mutex> g(g_deskLock); why = g_deskWhy; }
        bad = true;
        return why + L" " + std::to_wstring(off) + (off == 1 ? L" mod is" : L" mods are") +
               L" still off. Turn them on one at a time once Windows is steady.";
    }
    if (!ok) {
        std::set<std::wstring> names;
        for (size_t i : failed)
            if (i < blocks.size()) names.insert(blocks[i].name);
        std::wstring list;
        size_t n = 0;
        for (auto& name : names) {
            if (n++ == 5) { list += L" and " + std::to_wstring(names.size() - 5) + L" more"; break; }
            list += (n > 1 ? L", " : L"") + name;
        }
        bad = true;
        return L"Turned on " + std::to_wstring(on.size() - off) + L" of " + std::to_wstring(on.size()) + L"." +
               (list.empty() ? L"" : L" These did not turn on: " + list + L".") + (err.empty() ? L"" : L" First problem: " + err);
    }
    return L"Turned on " + Hub_SlMods(on.size()) + L", one at a time.";
}

static bool Hub_SlAction(SetWindow& w, const std::wstring& action) {
    if (action.rfind(L"hub:sl:", 0) != 0) return false;
    const int b = _wtoi(action.c_str() + 7);
    std::vector<std::wstring> ids;  // Picked, installed, never the Workshop itself.
    for (auto& id : g_slSel)
        if (id != kHubSelfId && Hub_FindMod(id)) ids.push_back(id);
    if (ids.empty()) { Set_SetStatus(w, L"Select some mods first. The Workshop itself is left out."); return true; }
    if (b == kSlOn) {
        std::vector<std::pair<std::wstring, std::wstring>> on;
        for (auto& id : ids)
            if (const HubMod* m = Hub_FindMod(id); m && !m->enabled) on.push_back({id, m->name});
        if (on.empty()) { Set_SetStatus(w, L"Every selected mod is already on."); return true; }
        bool bad = false;
        const std::wstring done = Hub_GradualOn(w, on, bad);
        Set_BuildAndClamp(w);
        Set_SetStatus(w, done.c_str(), bad);
    } else if (b == kSlOff) {
        std::vector<std::wstring> lines;
        for (auto& id : ids)
            if (const HubMod* m = Hub_FindMod(id); m && m->enabled) lines.push_back(L"mod disable " + Set_QuoteArg(id));
        if (lines.empty()) { Set_SetStatus(w, L"Every selected mod is already off."); return true; }
        std::wstring err;
        const bool ok = Hub_RunJob(w, lines, err);
        Hub_LoadList(w);
        Set_BuildAndClamp(w);
        Set_SetStatus(w, ok ? (L"Turned off " + Hub_SlMods(lines.size()) + L".").c_str() : err.c_str(), !ok);
    } else if (b == kSlRemove) {
        if (!g_slArm || GetTickCount64() - g_slArm >= 5000) {
            g_slArm = GetTickCount64();
            SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
            Set_BuildAndClamp(w);
            return true;
        }
        g_slArm = 0;
        // Backup first, and the settings go to the Presets page as a Before preset.
        std::wstring err, restore;
        if (!Hub_WaitRead(w, [&] { return Hub_BackupFiles(ids, err, &restore); }, L"Saving a backup of the selected mods...")) {
            Set_BuildAndClamp(w);
            Set_SetStatus(w, err.c_str(), true);
            return true;
        }
        const auto before = Hub_PresetDir() + L"\\Before removing selected mods " + std::to_wstring(GetTickCount64()) + L".json";
        const bool kept = !restore.empty() && CopyFileW(restore.c_str(), before.c_str(), TRUE);
        std::vector<std::wstring> lines;
        for (auto& id : ids) lines.push_back(L"mod remove " + Set_QuoteArg(id) + L" --yes");
        const bool ok = Hub_RunJob(w, lines, err);
        Hub_LoadList(w);
        for (auto it = g_slSel.begin(); it != g_slSel.end();) it = Hub_FindMod(*it) ? std::next(it) : g_slSel.erase(it);
        Set_BuildAndClamp(w);
        std::wstring done = L"Removed " + Hub_SlMods(ids.size()) + L".";
        done += kept ? L" Their settings are saved as a Before preset on the Presets page." : L" A backup is in the Workshop's data folder.";
        Set_SetStatus(w, ok ? done.c_str() : (err + L" A backup was saved first.").c_str(), !ok);
    } else if (b == kSlPreset) {
        const auto name = L"Selected mods " + std::to_wstring(GetTickCount64());
        const auto file = Hub_PresetDir() + L"\\" + name + L".json";
        std::wstring err;
        const bool ok = Hub_WaitRead(w, [&] { return Hub_Snapshot(ids, file, err, 300); }, L"Saving the selected mods as a preset...");
        Set_BuildAndClamp(w);
        Set_SetStatus(w, ok ? (L"Saved " + Hub_SlMods(ids.size()) + L" as the preset \"" + name +
                               L"\". Rename it in the presets folder; apply it from the Presets page.").c_str()
                            : err.c_str(), !ok);
    }
    return true;
}
// ---- end of select17.inc ----


// ---- whupdate17.inc: update Windhawk itself from the Updates page ----
// The installer comes only from Windhawk's own GitHub releases. Before it may run, the Workshop
// checks the download against the SHA-256 that GitHub publishes for it, checks that Windows trusts
// its signature and that Windhawk's developer signed it, and checks that its version matches the
// release. The installer always opens with its own window and asks before it changes anything:
// the Workshop never passes a silent switch. Nothing here ends or restarts Explorer.

constexpr PCWSTR kWhuReleasesApi = L"https://api.github.com/repos/ramensoftware/windhawk/releases?per_page=15";
constexpr PCWSTR kWhuDownloadPrefix = L"https://github.com/ramensoftware/windhawk/releases/download/";
constexpr PCWSTR kWhuPagePrefix = L"https://github.com/ramensoftware/windhawk/releases/";
constexpr PCWSTR kWhuAsset = L"windhawk_setup_offline.exe";
constexpr PCWSTR kWhuSigner = L"Michael Maltsev";
constexpr ULONGLONG kWhuMaxBytes = 600ull << 20;
constexpr PCWSTR kWhuNotOurs =
    L"The Seamless Workshop is not affiliated with Windhawk or its developer. Updates come straight from "
    L"Windhawk's own releases on GitHub, and Windhawk's own installer does the update.";

struct HubWhuRelease {
    std::wstring tag, version, url, sha, page;
    bool pre = false;
    ULONGLONG size = 0;
};

static std::thread g_whuThread;
static std::atomic<bool> g_whuBusy = false, g_whuStop = false;
static std::atomic<ULONGLONG> g_whuGot = 0, g_whuTotal = 0;
static int g_whuJob = 0;                      // 1 reading the releases, 2 downloading.
static bool g_whuChecked = false;
static HubWhuRelease g_whuStable, g_whuPreview, g_whuNextStable, g_whuNextPreview;
static std::wstring g_whuInstalled, g_whuStatus, g_whuNextErr;
static std::wstring g_whuReady, g_whuReadyVer, g_whuReadySha, g_whuNextReady, g_whuNextSha;  // A checked installer.
static HWND g_whuHwnd = nullptr;             // Where the download posts its progress.
static ULONGLONG g_whuArm = 0;                // "Click again to open the installer" window.

static bool Hub_WhuPlain(const std::wstring& v) {
    return !v.empty() && v.size() < 40 && v.find_first_not_of(L"0123456789.") == std::wstring::npos;
}

// 1 = newer, 2 = different but not comparable (a preview's name), 0 = the same or older.
static int Hub_WhuNewer(const std::wstring& available, const std::wstring& installed) {
    if (available.empty()) return 0;
    if (installed.empty()) return 2;
    if (Hub_WhuPlain(available) && Hub_WhuPlain(installed)) return Hub_Newer(available, installed) ? 1 : 0;
    return available == installed ? 0 : 2;
}

// A file's version: the numbers from its version block, and the FileVersion text.
static bool Hub_WhuVersionInfo(const std::wstring& path, std::wstring& fixed, std::wstring& text) {
    fixed.clear(); text.clear();
    DWORD ignored = 0;
    const DWORD size = GetFileVersionInfoSizeW(path.c_str(), &ignored);
    if (!size || size > (4u << 20)) return false;
    std::vector<BYTE> block(size);
    if (!GetFileVersionInfoW(path.c_str(), 0, size, block.data())) return false;
    VS_FIXEDFILEINFO* info = nullptr; UINT len = 0;
    if (VerQueryValueW(block.data(), L"\\", (void**)&info, &len) && info && len >= sizeof(VS_FIXEDFILEINFO)) {
        const unsigned part[4] = {HIWORD(info->dwFileVersionMS), LOWORD(info->dwFileVersionMS),
                                  HIWORD(info->dwFileVersionLS), LOWORD(info->dwFileVersionLS)};
        fixed = std::to_wstring(part[0]) + L"." + std::to_wstring(part[1]) + L"." + std::to_wstring(part[2]);
        if (part[3]) fixed += L"." + std::to_wstring(part[3]);
    }
    struct { WORD lang, page; }* tr = nullptr;
    if (VerQueryValueW(block.data(), L"\\VarFileInfo\\Translation", (void**)&tr, &len) && tr && len >= 4) {
        WCHAR q[64];
        swprintf(q, 64, L"\\StringFileInfo\\%04x%04x\\FileVersion", tr->lang, tr->page);
        PWSTR v = nullptr; UINT vlen = 0;
        if (VerQueryValueW(block.data(), q, (void**)&v, &vlen) && v && vlen && vlen < 64) text = v;
    }
    while (!text.empty() && text.back() == L' ') text.pop_back();
    return !fixed.empty() || !text.empty();
}

// The Windhawk this PC runs: the Workshop lives inside windhawk.exe, so it reads its own program.
static std::wstring Hub_WhuInstalledVersion() {
    WCHAR self[MAX_PATH]{};
    std::wstring exe = L"C:\\Program Files\\Windhawk\\windhawk.exe";
    if (GetModuleFileNameW(nullptr, self, MAX_PATH)) {
        const std::wstring s = self;
        const size_t cut = s.find_last_of(L'\\');
        if (cut != std::wstring::npos && Hub_Lower(s.substr(cut + 1)) == L"windhawk.exe") exe = s;
    }
    std::wstring fixed, text;
    if (!Hub_WhuVersionInfo(exe, fixed, text)) return {};
    return Hub_WhuPlain(text) ? text : fixed;
}

// Reads GitHub's release list: the newest release, and the newest preview if it is newer still.
static bool Hub_WhuParse(const std::string& raw, HubWhuRelease& stable, HubWhuRelease& preview, std::wstring& err) {
    stable = {}; preview = {};
    Js root;
    if (!Js_Parse(Hub_Wide(raw), root) || root.t != Js::Arr) {
        err = L"GitHub's list of Windhawk releases came back in a form the Workshop cannot read.";
        return false;
    }
    for (auto& r : root.a) {
        if (r.t != Js::Obj) continue;
        const Js* draft = r.get(L"draft");
        if (draft && draft->t == Js::Bool && draft->b) continue;
        const Js* pre = r.get(L"prerelease");
        HubWhuRelease x;
        x.pre = pre && pre->t == Js::Bool && pre->b;
        x.tag = Js_Text(r.get(L"tag_name"));
        if (x.tag.empty() || x.tag.size() > 40 ||
            x.tag.find_first_not_of(L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz._-") != std::wstring::npos)
            continue;
        x.version = (x.tag[0] == L'v' || x.tag[0] == L'V') ? x.tag.substr(1) : x.tag;
        x.page = Js_Text(r.get(L"html_url"));
        if (x.page.rfind(kWhuPagePrefix, 0) != 0 || x.page.size() > 300) x.page.clear();
        if (const Js* assets = r.get(L"assets"); assets && assets->t == Js::Arr)
            for (auto& a : assets->a) {
                if (Js_Text(a.get(L"name")) != kWhuAsset) continue;
                const std::wstring url = Js_Text(a.get(L"browser_download_url"));
                if (url.rfind(kWhuDownloadPrefix, 0) == 0 && url.size() < 400) x.url = url;
                std::wstring digest = Hub_Lower(Js_Text(a.get(L"digest")));
                if (digest.rfind(L"sha256:", 0) == 0) digest = digest.substr(7);
                if (digest.size() == 64 && digest.find_first_not_of(L"0123456789abcdef") == std::wstring::npos) x.sha = digest;
                if (const Js* size = a.get(L"size"); size && size->t == Js::Num) x.size = _wcstoui64(size->s.c_str(), nullptr, 10);
                break;
            }
        if (x.url.empty()) continue;
        if (!x.pre && stable.tag.empty()) stable = x;
        if (x.pre && preview.tag.empty() && stable.tag.empty()) preview = x;  // Newer than the newest release only.
        if (!stable.tag.empty()) break;
    }
    if (stable.tag.empty() && preview.tag.empty()) {
        err = L"No Windhawk installer was found on GitHub's release list.";
        return false;
    }
    return true;
}

static std::wstring Hub_WhuHashHandle(HANDLE f) {
    LARGE_INTEGER zero{};
    if (!SetFilePointerEx(f, zero, nullptr, FILE_BEGIN)) return {};
    BCRYPT_ALG_HANDLE alg = nullptr; BCRYPT_HASH_HANDLE h = nullptr;
    UCHAR digest[32]; std::wstring hex;
    if (BCryptOpenAlgorithmProvider(&alg, BCRYPT_SHA256_ALGORITHM, nullptr, 0) != 0) return {};
    if (BCryptCreateHash(alg, &h, nullptr, 0, nullptr, 0, 0) == 0) {
        std::vector<char> buf(1 << 20);
        bool ok = true;
        for (;;) {
            DWORD got = 0;
            if (!ReadFile(f, buf.data(), (DWORD)buf.size(), &got, nullptr)) { ok = false; break; }
            if (!got) break;
            if (BCryptHashData(h, (PUCHAR)buf.data(), got, 0) != 0) { ok = false; break; }
        }
        if (ok && BCryptFinishHash(h, digest, 32, 0) == 0)
            for (UCHAR b : digest) { wchar_t t[3]; swprintf(t, 3, L"%02x", b); hex += t; }
        BCryptDestroyHash(h);
    }
    BCryptCloseAlgorithmProvider(alg, 0);
    return hex;
}

// Windows must trust the signature, and the signer must be Windhawk's developer.
static bool Hub_WhuTrusted(const std::wstring& path, HANDLE file, std::wstring& err) {
    WINTRUST_FILE_INFO fi{};
    fi.cbStruct = sizeof(fi);
    fi.pcwszFilePath = path.c_str();
    fi.hFile = file;
    WINTRUST_DATA wd{};
    wd.cbStruct = sizeof(wd);
    wd.dwUIChoice = WTD_UI_NONE;
    wd.fdwRevocationChecks = WTD_REVOKE_WHOLECHAIN;
    wd.dwUnionChoice = WTD_CHOICE_FILE;
    wd.pFile = &fi;
    wd.dwStateAction = WTD_STATEACTION_VERIFY;
    wd.dwProvFlags = WTD_REVOCATION_CHECK_CHAIN_EXCLUDE_ROOT;
    GUID action = WINTRUST_ACTION_GENERIC_VERIFY_V2;
    const LONG res = WinVerifyTrust((HWND)INVALID_HANDLE_VALUE, &action, &wd);
    std::wstring who;
    if (res == ERROR_SUCCESS)
        if (CRYPT_PROVIDER_DATA* prov = WTHelperProvDataFromStateData(wd.hWVTStateData))
            if (CRYPT_PROVIDER_SGNR* signer = WTHelperGetProvSignerFromChain(prov, 0, FALSE, 0))
                if (CRYPT_PROVIDER_CERT* cert = WTHelperGetProvCertFromChain(signer, 0); cert && cert->pCert) {
                    WCHAR name[256]{};
                    CertGetNameStringW(cert->pCert, CERT_NAME_SIMPLE_DISPLAY_TYPE, 0, nullptr, name, 256);
                    who = name;
                }
    wd.dwStateAction = WTD_STATEACTION_CLOSE;
    WinVerifyTrust((HWND)INVALID_HANDLE_VALUE, &action, &wd);
    if (res != ERROR_SUCCESS) {
        WCHAR code[16];
        swprintf(code, 16, L"%08lX", (unsigned long)res);
        err = L"Windows does not trust the installer's signature (code 0x" + std::wstring(code) + L").";
        return false;
    }
    if (who != kWhuSigner) {
        err = L"The installer is signed by \"" + who.substr(0, 80) + L"\", not by Windhawk's developer.";
        return false;
    }
    return true;
}

// Downloads the installer next to the Workshop's data, hashing it as it arrives, then runs every check.
static bool Hub_WhuFetch(const HubWhuRelease& rel, const std::wstring& dir, std::wstring& path, std::wstring& err) {
    path.clear();
    if (rel.url.rfind(kWhuDownloadPrefix, 0) != 0) { err = L"The download address is not one of Windhawk's releases."; return false; }
    if (rel.sha.empty()) {
        err = L"GitHub lists no checksum for this installer, so the Workshop will not download it.";
        return false;
    }
    if (!Hub_WhuPlain(rel.version) && rel.version.find_first_not_of(
            L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz._-") != std::wstring::npos) {
        err = L"The release has an unexpected name."; return false;
    }
    CreateDirectoryW(dir.c_str(), nullptr);
    {   // Only one installer is kept: clear older downloads from this folder.
        WIN32_FIND_DATAW fd;
        HANDLE fh = FindFirstFileW((dir + L"\\windhawk_setup_offline-*").c_str(), &fd);
        if (fh != INVALID_HANDLE_VALUE) {
            do DeleteFileW((dir + L"\\" + fd.cFileName).c_str());
            while (FindNextFileW(fh, &fd));
            FindClose(fh);
        }
    }
    const std::wstring dest = dir + L"\\windhawk_setup_offline-" + rel.version + L".exe", part = dest + L".part";
    URL_COMPONENTS uc{sizeof(uc)};
    WCHAR host[256]{}, upath[2048]{}, extra[1024]{};
    uc.lpszHostName = host; uc.dwHostNameLength = 256;
    uc.lpszUrlPath = upath; uc.dwUrlPathLength = 2048;
    uc.lpszExtraInfo = extra; uc.dwExtraInfoLength = 1024;
    if (!WinHttpCrackUrl(rel.url.c_str(), 0, 0, &uc) || uc.nScheme != INTERNET_SCHEME_HTTPS) {
        err = L"The download address could not be read."; return false;
    }
    const std::wstring target = std::wstring(upath) + extra;
    HANDLE out = CreateFileW(part.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (out == INVALID_HANDLE_VALUE) { err = L"Could not save the download in the Workshop's folder."; return false; }
    BCRYPT_ALG_HANDLE alg = nullptr; BCRYPT_HASH_HANDLE hash = nullptr;
    if (BCryptOpenAlgorithmProvider(&alg, BCRYPT_SHA256_ALGORITHM, nullptr, 0) == 0)
        BCryptCreateHash(alg, &hash, nullptr, 0, nullptr, 0, 0);
    bool ok = false;
    HINTERNET s = WinHttpOpen(L"SeamlessWorkshop", WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY, WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    HINTERNET c = nullptr, r = nullptr;
    if (s) {
        WinHttpSetTimeouts(s, 10000, 10000, 15000, 15000);
        c = WinHttpConnect(s, host, uc.nPort, 0);
    }
    if (c) r = WinHttpOpenRequest(c, L"GET", target.c_str(), nullptr, WINHTTP_NO_REFERER, WINHTTP_DEFAULT_ACCEPT_TYPES, WINHTTP_FLAG_SECURE);
    if (!hash) err = L"Windows could not start a checksum.";
    else if (r && WinHttpSendRequest(r, WINHTTP_NO_ADDITIONAL_HEADERS, 0, WINHTTP_NO_REQUEST_DATA, 0, 0, 0) &&
             WinHttpReceiveResponse(r, nullptr)) {
        DWORD code = 0, size = sizeof(code);
        WinHttpQueryHeaders(r, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER, WINHTTP_HEADER_NAME_BY_INDEX, &code, &size, WINHTTP_NO_HEADER_INDEX);
        if (code != 200) {
            err = L"GitHub answered with code " + std::to_wstring(code) + L".";
        } else {
            ok = true;
            std::vector<char> buf(1 << 16);
            ULONGLONG total = 0, lastPost = 0;
            for (;;) {
                if (g_whuStop) { ok = false; err = L"The download was stopped."; break; }
                DWORD got = 0;
                if (!WinHttpReadData(r, buf.data(), (DWORD)buf.size(), &got)) { ok = false; err = L"The download broke off."; break; }
                if (!got) break;
                total += got;
                if (total > kWhuMaxBytes) { ok = false; err = L"The download was far bigger than an installer should be."; break; }
                DWORD wrote = 0;
                if (!WriteFile(out, buf.data(), got, &wrote, nullptr) || wrote != got) { ok = false; err = L"Could not save the download. Is the drive full?"; break; }
                BCryptHashData(hash, (PUCHAR)buf.data(), got, 0);
                g_whuGot = total;
                if (const ULONGLONG now = GetTickCount64(); now - lastPost >= 1000) {
                    lastPost = now;
                    PostMessageW(g_whuHwnd, WM_HUB_WHU, 1, 0);
                }
            }
        }
    } else {
        err = L"GitHub could not be reached.";
    }
    if (r) WinHttpCloseHandle(r);
    if (c) WinHttpCloseHandle(c);
    if (s) WinHttpCloseHandle(s);
    std::wstring hex;
    if (hash) {
        UCHAR digest[32];
        if (BCryptFinishHash(hash, digest, 32, 0) == 0)
            for (UCHAR b : digest) { wchar_t t[3]; swprintf(t, 3, L"%02x", b); hex += t; }
        BCryptDestroyHash(hash);
    }
    if (alg) BCryptCloseAlgorithmProvider(alg, 0);
    CloseHandle(out);
    if (ok && hex != rel.sha) {
        ok = false;
        err = L"The download does not match the checksum GitHub publishes for it.";
    }
    if (ok && !MoveFileExW(part.c_str(), dest.c_str(), MOVEFILE_REPLACE_EXISTING)) { ok = false; err = L"Could not save the download."; }
    if (!ok) { DeleteFileW(part.c_str()); return false; }
    // Signature and version, read through a handle that stops anything else changing the file meanwhile.
    HANDLE f = CreateFileW(dest.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) { err = L"Could not open the download to check it."; DeleteFileW(dest.c_str()); return false; }
    ok = Hub_WhuTrusted(dest, f, err);
    if (ok) {
        std::wstring fixed, text;
        Hub_WhuVersionInfo(dest, fixed, text);
        const bool same = text == rel.version ||
                          (Hub_WhuPlain(rel.version) && !fixed.empty() && Hub_WhuNewer(rel.version, fixed) == 0 && Hub_WhuNewer(fixed, rel.version) == 0);
        if (!same) {
            ok = false;
            err = L"The installer says it is version " + (text.empty() ? fixed : text).substr(0, 40) + L", not " + rel.version + L".";
        }
    }
    CloseHandle(f);
    if (!ok) { DeleteFileW(dest.c_str()); err += L" The download was deleted and nothing ran."; return false; }
    path = dest;
    return true;
}

static void Hub_WhuStart(SetWindow& w, int job, const HubWhuRelease& rel) {
    if (g_whuBusy || w.render || !w.hwnd) return;
    if (g_whuThread.joinable()) g_whuThread.join();
    g_whuBusy = true; g_whuStop = false;
    g_whuJob = job; g_whuGot = 0; g_whuTotal = rel.size;
    g_whuStatus.clear();
    if (job == 2) { g_whuReady.clear(); g_whuReadyVer.clear(); g_whuReadySha.clear(); g_whuArm = 0; }
    const HWND hwnd = w.hwnd;
    g_whuHwnd = hwnd;
    const std::wstring dir = Hub_DataDir() + L"\\windhawk-update";
    g_whuThread = std::thread([hwnd, job, rel, dir] {
        std::wstring err, path;
        if (job == 1) {
            std::string raw;
            if (!Hub_Download(kWhuReleasesApi, raw, err)) {
                if (err.empty()) err = L"GitHub could not be reached.";
            } else {
                Hub_WhuParse(raw, g_whuNextStable, g_whuNextPreview, err);
            }
        } else {
            Hub_WhuFetch(rel, dir, path, err);
        }
        g_whuNextErr = err;
        g_whuNextReady = path;
        g_whuNextSha = path.empty() ? std::wstring() : rel.sha;
        PostMessageW(hwnd, WM_HUB_WHU, 0, 0);
    });
}

static void Hub_WhuResult(SetWindow& w, WPARAM progress) {
    if (progress) {  // A download progress tick: the thread is still running.
        if (g_whuBusy && g_whuJob == 2 && w.page == kPgUpdates) Set_BuildAndClamp(w);
        return;
    }
    if (g_whuThread.joinable()) g_whuThread.join();
    g_whuBusy = false;
    const std::wstring err = g_whuNextErr;
    if (g_whuJob == 1) {
        if (err.empty()) { g_whuStable = g_whuNextStable; g_whuPreview = g_whuNextPreview; g_whuChecked = true; }
        else g_whuStatus = L"Could not check Windhawk's newest version. " + err;
    } else if (g_whuJob == 2) {
        if (err.empty() && !g_whuNextReady.empty()) {
            g_whuReady = g_whuNextReady;
            const size_t a = g_whuReady.rfind(L"offline-"), b = g_whuReady.rfind(L".exe");
            g_whuReadyVer = a != std::wstring::npos && b != std::wstring::npos && b > a + 8 ? g_whuReady.substr(a + 8, b - a - 8) : L"";
            g_whuReadySha = g_whuNextSha;
            g_whuStatus = L"The Windhawk " + g_whuReadyVer + L" installer is downloaded and checked. Open it when you are ready.";
        } else {
            g_whuStatus = L"Windhawk was not updated. " + err;
        }
    }
    g_whuNextErr.clear(); g_whuNextReady.clear(); g_whuNextSha.clear();
    g_whuJob = 0;
    if (w.page == kPgUpdates) Set_BuildAndClamp(w);
    if (!g_whuStatus.empty()) Set_SetStatus(w, g_whuStatus.c_str(), !err.empty());
}

static void Hub_WhuPageOpened(SetWindow& w) {
    if (w.page != kPgUpdates || w.render) return;
    g_whuInstalled = Hub_WhuInstalledVersion();
    if (!g_whuChecked && !g_whuBusy && Hub_AppInt(L"feedCheck", 1)) Hub_WhuStart(w, 1, {});
}

static std::wstring Hub_WhuSummary() {
    std::wstring t = g_whuInstalled.empty() ? L"The Workshop could not read which Windhawk version this PC has."
                                            : L"This PC has Windhawk " + g_whuInstalled + L".";
    if (!g_whuChecked) return t + (g_whuBusy && g_whuJob == 1 ? L" Checking GitHub for the newest version." : L" The newest version has not been checked yet.");
    if (!g_whuStable.tag.empty()) {
        const int n = Hub_WhuNewer(g_whuStable.version, g_whuInstalled);
        t += L" Newest release: " + g_whuStable.version +
             (n == 1 ? L"." : n == 0 && g_whuStable.version == g_whuInstalled ? L", so you are up to date." : n == 0 ? L". Yours is newer." : L".");
    }
    if (!g_whuPreview.tag.empty()) t += L" Newest preview: " + g_whuPreview.version + L".";
    return t;
}

static void Hub_WhuItems(SetWindow& w, float& y) {
    auto link = [&](const std::wstring& title, const std::wstring& desc, const std::wstring& action) {
        Hub_AddLink(w, y, title, desc, Hub_In(action));
    };
    Hub_Group(w, y, L"Windhawk");
    Hub_Notice(w, y, Hub_WhuSummary());
    if (g_whuBusy && g_whuJob == 2) {
        const ULONGLONG got = g_whuGot >> 20, total = g_whuTotal >> 20;
        Hub_Notice(w, y, L"Downloading the Windhawk installer: " + std::to_wstring(got) +
                         (total ? L" of " + std::to_wstring(total) : std::wstring()) + L" MB. It is checked before anything runs.");
    } else if (!g_whuBusy) {
        link(g_whuChecked ? L"Check Windhawk's newest version again" : L"Check Windhawk's newest version",
             L"Reads Windhawk's release list on GitHub. Nothing is downloaded yet.", L"hub:whuCheck");
        auto offer = [&](const HubWhuRelease& rel, PCWSTR which) {
            if (rel.tag.empty() || rel.version == g_whuReadyVer || !Hub_WhuNewer(rel.version, g_whuInstalled)) return;
            link((rel.pre ? L"Download the Windhawk " + rel.version + L" preview" : L"Download Windhawk " + rel.version),
                 rel.sha.empty() ? std::wstring(L"GitHub lists no checksum for this installer, so the Workshop will not download it.")
                                 : std::wstring(L"Gets Windhawk's own installer from GitHub, then checks its checksum, its signature and its version. Nothing runs yet.") +
                                       (rel.pre ? L" Previews are test builds." : L""),
                 std::wstring(L"hub:whuGet:") + which);
        };
        offer(g_whuStable, L"stable");
        offer(g_whuPreview, L"preview");
    }
    if (!g_whuReady.empty() && !g_whuBusy) {
        const bool armed = g_whuArm && GetTickCount64() - g_whuArm < 5000;
        link(armed ? L"Click again to open the Windhawk " + g_whuReadyVer + L" installer" : L"Open the Windhawk " + g_whuReadyVer + L" installer",
             L"Checked: the checksum matches GitHub's and Windhawk's developer signed it. The installer opens in its own "
             L"window and asks before it changes anything. Windhawk closes this window while it updates, and every mod reloads once.",
             L"hub:whuRun");
    }
    for (auto* rel : {&g_whuStable, &g_whuPreview})
        if (!rel->page.empty() && Hub_WhuNewer(rel->version, g_whuInstalled))
            link(L"What's new in Windhawk " + rel->version, L"Opens the release notes on GitHub.", rel->pre ? L"hub:whuNotes:preview" : L"hub:whuNotes:stable");
    Hub_Notice(w, y, g_whuStatus);
    Hub_Notice(w, y, kWhuNotOurs);
}

// Opens the checked installer. It is checked once more first, through a handle that stops the file
// changing until the installer has started, and it is never started with a silent switch.
static void Hub_WhuRun(SetWindow& w) {
    if (g_whuReady.empty() || g_whuReadySha.empty()) return;
    const std::wstring path = g_whuReady, sha = g_whuReadySha;
    HANDLE f = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) {
        g_whuReady.clear(); Set_BuildAndClamp(w);
        Set_SetStatus(w, L"The downloaded installer is gone. Download it again.", true);
        return;
    }
    std::wstring err;
    const bool ok = Hub_WaitRead(w, [&] {
        if (Hub_WhuHashHandle(f) != sha) { err = L"The installer changed after it was checked."; return false; }
        return Hub_WhuTrusted(path, f, err);
    }, L"Checking the Windhawk installer once more...");
    if (!ok) {
        CloseHandle(f);
        DeleteFileW(path.c_str());
        g_whuReady.clear(); g_whuReadyVer.clear(); g_whuReadySha.clear();
        g_whuStatus = err + L" It was deleted and nothing ran.";
        Set_BuildAndClamp(w);
        Set_SetStatus(w, g_whuStatus.c_str(), true);
        return;
    }
#ifdef SCM_HARNESS
    Wh_Log(L"settings: would open %s", path.c_str());
    const bool started = true;
#else
    SHELLEXECUTEINFOW si{sizeof(si)};
    si.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_NOASYNC;
    si.hwnd = w.hwnd;
    si.lpVerb = L"open";
    si.lpFile = path.c_str();
    si.nShow = SW_SHOWNORMAL;
    const bool started = ShellExecuteExW(&si) != FALSE;
    if (si.hProcess) CloseHandle(si.hProcess);
#endif
    CloseHandle(f);
    g_whuStatus = started ? L"The Windhawk installer is open. Follow its steps. Windhawk closes this window while it updates."
                          : L"The Windhawk installer did not start. Nothing changed.";
    Set_BuildAndClamp(w);
    Set_SetStatus(w, g_whuStatus.c_str(), !started);
}

static bool Hub_WhuAction(SetWindow& w, const std::wstring& action) {
    if (action == L"hub:updates") {  // The library check carries on as before; Windhawk's own check joins it.
        Hub_WhuStart(w, 1, {});
        return false;
    }
    if (action == L"hub:whuCheck") {
        Hub_WhuStart(w, 1, {});
        Set_BuildAndClamp(w);
        return true;
    }
    if (action == L"hub:whuGet:stable" || action == L"hub:whuGet:preview") {
        const HubWhuRelease& rel = action == L"hub:whuGet:stable" ? g_whuStable : g_whuPreview;
        if (rel.tag.empty() || g_whuBusy) return true;
        if (rel.sha.empty()) {
            Set_SetStatus(w, L"GitHub lists no checksum for this installer, so the Workshop will not download it.", true);
            return true;
        }
        Hub_WhuStart(w, 2, rel);
        Set_BuildAndClamp(w);
        return true;
    }
    if (action == L"hub:whuNotes:stable" || action == L"hub:whuNotes:preview") {
        const HubWhuRelease& rel = action == L"hub:whuNotes:stable" ? g_whuStable : g_whuPreview;
        if (rel.page.rfind(kWhuPagePrefix, 0) == 0) {
#ifdef SCM_HARNESS
            Wh_Log(L"settings: would open %s", rel.page.c_str());
#else
            ShellExecuteW(nullptr, L"open", rel.page.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
#endif
        }
        return true;
    }
    if (action == L"hub:whuRun") {
        if (g_whuBusy || g_whuReady.empty()) return true;
        const ULONGLONG now = GetTickCount64();
        if (!g_whuArm || now - g_whuArm >= 5000) {
            g_whuArm = now;
            SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
            Set_BuildAndClamp(w);
            return true;
        }
        g_whuArm = 0;
        Hub_WhuRun(w);
        return true;
    }
    return false;
}

static bool Hub_WhuChecked() { return g_whuChecked; }

// ---- Hit testing and clicks ----

static bool Hub_HitRow(SetWindow& w, const SetItem& it, const D2D1_RECT_F& row, float x, float cy, SetHit& h) {
    if (!Hub_ListPage(w)) return false;
    const SetField& f = w.fields[it.field];
    if (Hub_IsView(f)) {
        const bool grid = f.cur == L"1", leftHalf = x < (row.left + row.right) / 2;
        h.kind = grid == leftHalf ? SetHit::None : SetHit::Control;  // The side already on does nothing.
        return true;
    }
    if (Hub_IsBar(f)) { h.kind = SetHit::Control; return true; }  // The whole box opens, magnifier included.
    if (f.hub != 1) return false;
    const HubCardParts c = Hub_CardParts(w, it, row);
    if (Hub_EvHit(w, it, c, x, cy, h)) return true;
    if (!g_slMode && Set_In({c.sw.left - 6, c.sw.top - 6, c.sw.right + 6, c.sw.bottom + 6}, x, cy)) {
        h.kind = SetHit::Control;
        return true;
    }
    for (int i = 0; i < c.n; i++)
        if (Set_In(c.btn[i].r, x, cy)) {
            h.kind = SetHit::Card;
            h.b = c.btn[i].id;
            h.id = Hub_BtnHoverId(it.field, c.btn[i].id);
            return true;
        }
    h.kind = SetHit::Open;
    return true;
}

static void Hub_HitLink(SetWindow& w, int i, const D2D1_RECT_F& row, float x, float cy, SetHit& h) {
    if (Hub_SlHitLink(w, i, row, x, cy, h)) return;
    if (!Hub_ListPage(w) || !Hub_LinkCard(w.items[i])) return;
    const HubCardParts c = Hub_CardParts(w, w.items[i], row);
    for (int b = 0; b < c.n; b++)
        if (Set_In(c.btn[b].r, x, cy)) {
            h.kind = SetHit::Card;
            h.a = -(i + 1);
            h.b = c.btn[b].id;
            h.id = Hub_LinkBtnHoverId(i, c.btn[b].id);
        }
}

static int Hub_HoverCard(const SetHit& h) { return h.a >= 0 ? 1000 + h.a : 3000 + (-h.a - 1); }

static void Hub_ScrollToGroup(SetWindow& w, PCWSTR name) {
    for (auto& it : w.items)
        if (it.type == SetItem::Group && it.text == name) {
            w.scrollTarget = std::clamp(it.y - 16, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
            Set_Invalidate(w);
            return;
        }
}

static void Hub_CardRemove(SetWindow& w, const std::wstring& id, const std::wstring& name) {
    Set_CommitEdit(w, true);
    if (Set_ChangedCount(w) > 0) {
        Set_SetStatus(w, L"Save or cancel your changes before removing a mod.", true);
        return;
    }
    const ULONGLONG now = GetTickCount64();
    if (g_cardArmId != id || now - g_cardArmAt > 5000) {
        g_cardArmId = id;
        g_cardArmAt = now;
        SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
        Set_Invalidate(w);
        return;
    }
    g_cardArmId.clear();
    std::wstring err;
    if (!Hub_Backup({id}, err)) { Set_SetStatus(w, err.c_str(), true); return; }
    if (!Hub_RunJob(w, {L"mod remove " + Set_QuoteArg(id) + L" --yes"}, err)) {
        Set_BuildAndClamp(w);
        Set_SetStatus(w, err.c_str(), true);
        return;
    }
    const float keep = w.scrollTarget;
    Hub_LoadList(w);
    w.scrollY = w.scrollTarget = std::clamp(keep, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    Set_BuildAndClamp(w);
    Set_SetStatus(w, (L"Removed " + name + L". A backup was saved first.").c_str());
}

static void Hub_CardClick(SetWindow& w, int a, int b) {
    if (w.saving) return;
    if (a >= 0 && b == kBtnEverything) { Set_OpenLink(kEvUrl); return; }
    if (Hub_SlCardClick(w, a, b)) return;
    if (a < 0) {
        const int i = -a - 1;
        if (i >= (int)w.items.size()) return;
        const std::wstring url = w.items[i].url, id = url.substr(9);
        if (url.rfind(L"hub:feed:", 0) == 0) {
            // Installed and current: open it on the Mods page rather than installing it again.
            const HubMod* m = Hub_FindMod(id);
            const HubFeedMod* f = Hub_FeedFind(id);
            if (m && !(f && Hub_Newer(f->version, m->version))) Hub_OpenDetail(w, id);
            else Hub_Link(url.c_str());
        } else if (b == kBtnInstall) Hub_Link((L"hub:install:" + id).c_str());
        return;
    }
    if (a >= (int)w.fields.size() || w.fields[a].hub != 1) return;
    const HubMod m = g_hub.mods[w.fields[a].mod];
    switch (b) {
        case kBtnDetails:
            if (Hub_OpenDetail(w, m.id)) Hub_ScrollToGroup(w, L"More");
            break;
        case kBtnSettings:
            Hub_OpenDetail(w, m.id);
            break;
        case kBtnSource: {
            const auto source = L"C:\\ProgramData\\Windhawk\\ModsSource\\" + m.id + L".wh.cpp";
            if (GetFileAttributesW(source.c_str()) == INVALID_FILE_ATTRIBUTES) Set_SetStatus(w, L"This mod's source file was not found.", true);
            else Hub_OpenFile(w.hwnd, source);
            break;
        }
        case kBtnRemove:
            Hub_CardRemove(w, m.id, m.name);
            break;
        case kBtnUpdate: {
            const HubFeedMod* f = Hub_FeedFind(m.id);
            Hub_Link(((f && Hub_Newer(f->version, m.version) ? L"hub:feed:" : L"hub:update:") + m.id).c_str());
            break;
        }
    }
}

// A toolbar choice changed: apply it now, not at Save.
static void Hub_Chose(SetWindow& w, int k) {
    if (k < 0 || k >= (int)w.fields.size()) return;
    SetField& f = w.fields[k];
    if (Hub_SlChose(w, f)) return;
    if ((f.hub == 1 || f.hub == 4 || f.hub == 9 || f.hub == 10) && f.kind == SetField::Check) {
        if (Set_FieldValue(f) != f.value) PostMessageW(w.hwnd, WM_HUB_SWITCH, 0, 0);
        return;
    }
    if (!Hub_IsBar(f)) return;
    f.value = f.cur;
    if (Hub_IsView(f)) {
        g_cardsGrid = f.cur == L"1";
        Hub_RegSet(L"Set.modsView", g_cardsGrid ? 1 : 0);
        for (auto& o : w.fields)
            if (Hub_IsView(o)) o.cur = o.value = f.cur;
    }
    if (Hub_KeyIs(f, L"hub.group")) { Hub_Regroup(w); return; }
    w.scrollY = w.scrollTarget = 0;
    Hub_ResetView(w);
    Set_BuildAndClamp(w);
}

// Live search on the Marketplace too: the cards follow each key typed.
static bool Hub_LiveSearch(SetWindow& w) {
    if (w.editing < 0 || w.editing >= (int)w.fields.size()) return false;
    const SetField& f = w.fields[w.editing];
    return (w.editing == g_hub.searchField && g_hub.detail < 0) || Hub_KeyIs(f, L"hub.marketSearch");
}

static std::wstring Hub_LiveText(SetWindow& w, PCWSTR key) {
    for (size_t i = 0; i < w.fields.size(); i++)
        if (Hub_KeyIs(w.fields[i], key))
            return (int)i == w.editing && w.edit ? Set_WindowText(w.edit) : w.fields[i].cur;
    return L"";
}
// ---- end of cards.inc ----
// ---- extras.inc (inlined) ----
// ---- Extras: the apps that go with the mods -------------------------------------------------
// DavidHiFi's feed lists them under "extras": a name, what it is for, the mods that use it and a
// setup script in his repo with its sha256. Every script takes the same words (-Mode status,
// check, install, update or remove) and writes one line of JSON to -Out: ok, installed, version,
// latest, message and later. The Workshop downloads the script, checks it against the sha256
// again through a handle that keeps it shut for writing, and runs it hidden on a worker thread so
// the window keeps painting. Results come back to the window thread as WM_HUB_EXTRA.

constexpr UINT WM_HUB_EXTRA = WM_APP + 20;

struct HubExtra {
    std::wstring id, name, kind, why, url, sha;  // kind: "app" (the Extras page) or "dep" (a mod needs it).
    bool admin = true, autoOn = false, optional = false;
    std::vector<std::wstring> mods;              // The mods that use it.
    // What the last run found.
    bool known = false, installed = false, later = false;
    std::wstring version, latest, message;
    bool warn = false;                           // message is a problem: shown at the top of the page.
};

struct HubExtraResult {
    std::wstring id, mode, version, latest, message;
    bool answered = false, ok = false, installed = false, later = false;
};

struct HubExtraJob {
    HubExtra e;
    std::wstring mode;
    bool needed = false, appsOn = false;  // Unattended: put it in when the check finds it missing or old.
};

static std::vector<HubExtra> g_extras;            // Window thread only.
static std::mutex g_extraLock;                    // Guards the three below.
static std::vector<HubExtraResult> g_extraResults;
static std::wstring g_extraDoing, g_extraDone;    // "Installing HWiNFO...", and the round's result line.
static bool g_extraDoneBad = false;
static std::thread g_extraThread;
static std::atomic<bool> g_extraBusy = false, g_extraStop = false;
static bool g_extraAutoRun = false, g_extraStatusAsked = false;
static ULONGLONG g_extraRemoveArmed = 0, g_extraCheckedAt = 0;
static std::wstring g_extraRemoveId;

static void Hub_AutoSelf(SetWindow& w);  // auto.inc

static bool Hub_ExtraIdOk(const std::wstring& id) {
    return !id.empty() && id.size() <= 40 && id.find_first_not_of(L"abcdefghijklmnopqrstuvwxyz0123456789-") == std::wstring::npos;
}

static void Hub_ExtrasFromFeed(std::string raw) {
    if (raw.rfind("\xEF\xBB\xBF", 0) == 0) raw.erase(0, 3);
    Js j;
    if (!Js_Parse(Hub_Wide(raw), j) || j.t != Js::Obj) return;
    std::vector<HubExtra> list;
    const Js* a = j.get(L"extras");
    if (a && a->t == Js::Arr)
        for (auto& x : a->a) {
            if (x.t != Js::Obj || list.size() >= 20) continue;
            HubExtra e;
            e.id = Js_Text(x.get(L"id"));
            e.name = Js_Text(x.get(L"name"));
            e.kind = Js_Text(x.get(L"kind"));
            e.why = Js_Text(x.get(L"why"));
            e.url = Js_Text(x.get(L"url"));
            e.sha = Hub_Lower(Js_Text(x.get(L"sha256")));
            auto flag = [&](PCWSTR k, bool def) {
                const Js* v = x.get(k);
                return v && v->t == Js::Bool ? v->b : def;
            };
            e.admin = flag(L"admin", true);
            e.autoOn = flag(L"auto", false);
            e.optional = flag(L"optional", false);
            if (const Js* m = x.get(L"mods"); m && m->t == Js::Arr)
                for (auto& v : m->a)
                    if (v.t == Js::Str && Hub_ValidId(v.s) && e.mods.size() < 20) e.mods.push_back(v.s);
            // Only scripts from his repo, unless the whole feed is a file on disk (a test).
            const bool fromHim = e.url.rfind(L"https://raw.githubusercontent.com/DavidHiFi/", 0) == 0 || Hub_FeedLocal();
            if (!Hub_ExtraIdOk(e.id) || e.name.empty() || e.name.size() > 60 || (e.kind != L"app" && e.kind != L"dep") ||
                !fromHim || e.sha.size() != 64 || e.sha.find_first_not_of(L"0123456789abcdef") != std::wstring::npos ||
                e.why.size() > 300)
                continue;
            bool dup = false;
            for (auto& have : list) dup |= have.id == e.id;
            if (dup) continue;
            if (e.id == L"hwinfo" || e.id == L"everything") continue;  // No longer offered (1.6.0).
            for (auto& old : g_extras)
                if (old.id == e.id) {
                    e.known = old.known; e.installed = old.installed; e.later = old.later;
                    e.version = old.version; e.latest = old.latest; e.message = old.message; e.warn = old.warn;
                }
            list.push_back(std::move(e));
        }
    // Apps first, then the helpers mods need, each in the feed's order.
    std::stable_sort(list.begin(), list.end(), [](const HubExtra& x, const HubExtra& y) { return x.kind == L"app" && y.kind != L"app"; });
    g_extras = std::move(list);
}

static bool Hub_ExtraFor(const HubExtra& e, const std::wstring& modId) {
    for (auto& id : e.mods)
        if (id == modId || L"local@" + id == modId || id == L"local@" + modId) return true;
    return false;
}

static const HubMod* Hub_ExtraMod(const std::wstring& id) {
    if (const HubMod* m = Hub_FindMod(id)) return m;
    if (id.rfind(L"local@", 0) == 0) return Hub_FindMod(id.substr(6));
    return Hub_FindMod(L"local@" + id);
}

// An installed mod that uses it is on.
static bool Hub_ExtraNeeded(const HubExtra& e) {
    for (auto& id : e.mods)
        if (const HubMod* m = Hub_ExtraMod(id); m && m->enabled) return true;
    return false;
}

static std::wstring Hub_ExtraModNames(const HubExtra& e) {
    std::wstring s;
    for (auto& id : e.mods) {
        std::wstring name = id;
        if (const HubMod* m = Hub_ExtraMod(id)) name = m->name;
        else if (const HubFeedMod* f = Hub_FeedFind(id)) name = f->name;
        s += (s.empty() ? L"" : L", ") + name;
    }
    return s;
}

static std::wstring Hub_ExtraVerb(const std::wstring& mode, const std::wstring& name) {
    if (mode == L"install") return L"Installing " + name + L"...";
    if (mode == L"update") return L"Updating " + name + L"...";
    if (mode == L"remove") return L"Removing " + name + L"...";
    return L"Looking at " + name + L"...";
}

// Downloads the script when the saved copy is missing or not his, then holds it open with
// writes shut out and checks it once more through that handle. The caller closes *held.
static bool Hub_ExtraScript(const HubExtra& e, std::wstring& file, HANDLE* held, std::wstring& err) {
    *held = INVALID_HANDLE_VALUE;
    const std::wstring dir = Hub_DataDir() + L"\\extras";
    CreateDirectoryW(dir.c_str(), nullptr);
    file = dir + L"\\" + e.id + L".ps1";
    if (Hub_Sha256(file) != e.sha) {
        std::string raw;
        if (!Hub_Download(e.url, raw, err)) { err = L"Could not download the setup for " + e.name + L". " + err; return false; }
        if (Hub_Sha256Data(raw) != e.sha) { err = L"The setup for " + e.name + L" did not match DavidHiFi's copy. Nothing ran."; return false; }
        if (!Hub_WriteFile(file, raw)) { err = L"Could not save the setup for " + e.name + L"."; return false; }
    }
    HANDLE h = CreateFileW(file.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    std::string raw;
    LARGE_INTEGER size{};
    if (h != INVALID_HANDLE_VALUE && GetFileSizeEx(h, &size) && size.QuadPart > 0 && size.QuadPart < (4 << 20)) {
        raw.resize((size_t)size.QuadPart);
        DWORD got = 0;
        if (!ReadFile(h, raw.data(), (DWORD)raw.size(), &got, nullptr) || got != raw.size()) raw.clear();
    }
    if (h == INVALID_HANDLE_VALUE || raw.empty() || Hub_Sha256Data(raw) != e.sha) {
        if (h != INVALID_HANDLE_VALUE) CloseHandle(h);
        err = L"The setup for " + e.name + L" changed on disk. Nothing ran.";
        return false;
    }
    *held = h;
    return true;
}

static bool Hub_ExtraRun(const HubExtra& e, const std::wstring& mode, bool unattended, HubExtraResult& r) {
    r = {};
    r.id = e.id; r.mode = mode;
    const bool look = mode == L"status" || mode == L"check";
    const bool needAdmin = e.admin && !look, elevated = Hub_Elevated();
    if (needAdmin && !elevated && unattended) {
        r.later = true;
        r.message = L"Needs your OK. Click Install or Update here.";
        return false;
    }
    std::wstring file, err;
    HANDLE held = INVALID_HANDLE_VALUE;
    if (!Hub_ExtraScript(e, file, &held, err)) { r.message = err; return false; }
    const std::wstring out = Hub_DataDir() + L"\\extras\\" + e.id + L"-out.json";
    DeleteFileW(out.c_str());
    WCHAR sys[MAX_PATH] = {};
    GetSystemDirectoryW(sys, MAX_PATH);
    const std::wstring ps = std::wstring(sys) + L"\\WindowsPowerShell\\v1.0\\powershell.exe";
    const std::wstring args = L"-NoProfile -NonInteractive -ExecutionPolicy Bypass -WindowStyle Hidden -File " +
                              Set_QuoteArg(file) + L" -Mode " + mode + L" -Out " + Set_QuoteArg(out) +
                              (unattended ? L" -Auto" : L"");
    HANDLE proc = nullptr;
    if (needAdmin && !elevated) {
        SHELLEXECUTEINFOW sei{sizeof(sei)};
        sei.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_FLAG_NO_UI;
        sei.lpVerb = L"runas";
        sei.lpFile = ps.c_str();
        sei.lpParameters = args.c_str();
        sei.nShow = SW_HIDE;
        if (ShellExecuteExW(&sei)) proc = sei.hProcess;
        if (!proc) err = e.name + L" needs admin rights to install, and Windows did not give them.";
    } else {
        std::wstring cmd = Set_QuoteArg(ps) + L" " + args;
        STARTUPINFOW si{sizeof(si)};
        si.dwFlags = STARTF_USESHOWWINDOW;
        si.wShowWindow = SW_HIDE;
        PROCESS_INFORMATION pi{};
        if (CreateProcessW(ps.c_str(), cmd.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi)) {
            CloseHandle(pi.hThread);
            proc = pi.hProcess;
        } else {
            err = L"Could not start the setup for " + e.name + L".";
        }
    }
    if (!proc) { CloseHandle(held); r.message = err; return false; }
    const ULONGLONG limit = GetTickCount64() + (look ? 90000 : 30 * 60000);
    DWORD wait = WAIT_TIMEOUT;
    while ((wait = WaitForSingleObject(proc, 500)) == WAIT_TIMEOUT && !g_extraStop && GetTickCount64() < limit) {}
    if (wait != WAIT_OBJECT_0) {
        // A stuck look-up is stopped. A setup that runs long is left to finish: stopping an
        // installer halfway breaks the app.
        if (look && !g_extraStop) TerminateProcess(proc, 1);
        r.message = look ? L"Looking at " + e.name + L" took too long." : L"Setting up " + e.name + L" is taking a long time. It goes on in the background.";
    }
    CloseHandle(proc);
    CloseHandle(held);
    if (wait != WAIT_OBJECT_0) return false;
    std::string raw;
    Js j;
    if (!Hub_ReadFile(out, raw)) { r.message = L"The setup for " + e.name + L" gave no answer."; return false; }
    if (raw.rfind("\xEF\xBB\xBF", 0) == 0) raw.erase(0, 3);
    if (!Js_Parse(Hub_Wide(raw), j) || j.t != Js::Obj) { r.message = L"The setup for " + e.name + L" gave an answer the Workshop cannot read."; return false; }
    auto flag = [&](PCWSTR k) {
        const Js* v = j.get(k);
        return v && v->t == Js::Bool && v->b;
    };
    r.answered = true;
    r.ok = flag(L"ok"); r.installed = flag(L"installed"); r.later = flag(L"later");
    r.version = Js_Text(j.get(L"version")).substr(0, 40);
    r.latest = Js_Text(j.get(L"latest")).substr(0, 40);
    r.message = Js_Text(j.get(L"message")).substr(0, 300);
    return r.ok;
}

static void Hub_ExtraPost(HWND hwnd, const HubExtraResult& r, const std::wstring& doing) {
    {
        std::lock_guard<std::mutex> g(g_extraLock);
        g_extraResults.push_back(r);
        g_extraDoing = doing;
    }
    PostMessageW(hwnd, WM_HUB_EXTRA, 0, 0);
}

static bool Hub_ExtrasStart(SetWindow& w, std::vector<HubExtraJob> jobs, bool unattended) {
    if (g_extraBusy || jobs.empty() || w.render || !w.hwnd) return false;
    if (g_extraThread.joinable()) g_extraThread.join();
    g_extraBusy = true; g_extraStop = false; g_extraAutoRun = unattended;
    {
        std::lock_guard<std::mutex> g(g_extraLock);
        g_extraDoing = Hub_ExtraVerb(jobs[0].mode, jobs[0].e.name);
        g_extraDone.clear(); g_extraDoneBad = false;
    }
    const HWND hwnd = w.hwnd;
    g_extraThread = std::thread([hwnd, jobs, unattended] {
        const HRESULT co = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
        std::wstring done;
        bool bad = false;
        auto note = [&](const HubExtraResult& r, const std::wstring& name) {
            if (r.later && !r.message.empty()) return;  // Waits for the app to close: no news yet.
            const std::wstring line = !r.message.empty() ? r.message
                                    : r.ok ? name + L" is done." : name + L" did not finish.";
            done += (done.empty() ? L"" : L" ") + line;
            bad |= !r.ok;
        };
        for (size_t i = 0; i < jobs.size() && !g_extraStop; i++) {
            const HubExtraJob& job = jobs[i];
            {
                std::lock_guard<std::mutex> g(g_extraLock);
                g_extraDoing = Hub_ExtraVerb(job.mode, job.e.name);
            }
            PostMessageW(hwnd, WM_HUB_EXTRA, 0, 0);
            HubExtraResult r;
            const bool ok = Hub_ExtraRun(job.e, job.mode, unattended, r);
            // In the hourly round a look decides what follows: a helper an enabled mod needs goes in
            // when it is missing or old, and an app the user has gets its new version.
            std::wstring next;
            if (ok && unattended && job.mode == L"check") {
                const bool newer = r.installed && !r.latest.empty() && Hub_Newer(r.latest, r.version);
                if (job.needed && (!r.installed || newer)) next = r.installed ? L"update" : L"install";
                else if (job.appsOn && newer) next = L"update";
            }
            if (!unattended && job.mode != L"status" && job.mode != L"check") note(r, job.e.name);
            else if (!ok && !unattended) bad = true;
            Hub_ExtraPost(hwnd, r, next.empty() ? std::wstring() : Hub_ExtraVerb(next, job.e.name));
            if (next.empty() || g_extraStop) continue;
            HubExtraResult r2;
            Hub_ExtraRun(job.e, next, unattended, r2);
            if (r2.latest.empty()) r2.latest = r.latest;
            note(r2, job.e.name);
            Hub_ExtraPost(hwnd, r2, std::wstring());
        }
        {
            std::lock_guard<std::mutex> g(g_extraLock);
            g_extraDone = done; g_extraDoneBad = bad; g_extraDoing.clear();
        }
        if (SUCCEEDED(co)) CoUninitialize();
        PostMessageW(hwnd, WM_HUB_EXTRA, 1, 0);
    });
    return true;
}

// Every extra, one mode: "status" reads this PC only, "check" also asks each maker for the newest version.
static bool Hub_ExtrasLook(SetWindow& w, const std::wstring& mode) {
    std::vector<HubExtraJob> jobs;
    for (auto& e : g_extras) jobs.push_back({e, mode});
    if (mode == L"check") g_extraCheckedAt = GetTickCount64();
    return Hub_ExtrasStart(w, std::move(jobs), false);
}

static void Hub_ExtraResult(SetWindow& w, bool finished) {
    std::vector<HubExtraResult> got;
    std::wstring done;
    bool bad = false;
    {
        std::lock_guard<std::mutex> g(g_extraLock);
        got.swap(g_extraResults);
        if (finished) { done = g_extraDone; bad = g_extraDoneBad; }
    }
    for (auto& r : got)
        for (auto& e : g_extras) {
            if (e.id != r.id) continue;
            if (r.answered) {
                e.known = true; e.installed = r.installed; e.version = r.version;
                if (!r.latest.empty()) e.latest = r.latest;
            }
            e.later = r.later;
            // A look that went well needs no words. Anything else keeps the script's own line.
            const bool look = r.mode == L"status" || r.mode == L"check";
            e.message = look && r.ok ? std::wstring() : r.message;
            e.warn = !r.ok && !e.message.empty();
        }
    if (finished) {
        if (g_extraThread.joinable()) g_extraThread.join();
        g_extraBusy = false;
        const bool wasAuto = g_extraAutoRun;
        g_extraAutoRun = false;
        if (!done.empty()) {
            if (wasAuto) Hub_TrayBalloon(w, L"Set up by the Workshop", done);
            else g_featureStatus = done;
        }
        Set_BuildAndClamp(w);
        if (!done.empty() && !wasAuto) Set_SetStatus(w, done.c_str(), bad);
        if (wasAuto) Hub_AutoSelf(w);  // It waited for this round to finish.
        return;
    }
    Set_BuildAndClamp(w);
}

// The hourly round, after the mods: helpers that enabled mods need, and new versions of the apps
// the user installed. Every six hours, or at once when the round changed mods.
static bool Hub_ExtrasAuto(SetWindow& w, bool modsChanged) {
    if (g_extras.empty() || g_extraBusy || w.render) return false;
    const bool deps = Hub_AppInt(L"autoDeps", 1) != 0, apps = Hub_AppInt(L"autoApps", 1) != 0;
    if (!deps && !apps) return false;
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    const int now = (int)((((ULONGLONG)ft.dwHighDateTime << 32) | ft.dwLowDateTime) / 600000000ULL);  // Minutes.
    const int last = Hub_RegGet(L"Set.extrasAt", 0);
    if (!modsChanged && last && now >= last && now - last < 6 * 60) return false;
    std::vector<HubExtraJob> jobs;
    for (auto& e : g_extras) {
        HubExtraJob job{e, L"check"};
        job.needed = deps && e.kind == L"dep" && e.autoOn && Hub_ExtraNeeded(e);
        job.appsOn = apps && e.kind == L"app";
        if (job.needed || job.appsOn) jobs.push_back(std::move(job));
    }
    Hub_RegSet(L"Set.extrasAt", now);
    if (jobs.empty()) return false;
    g_extraCheckedAt = GetTickCount64();
    return Hub_ExtrasStart(w, std::move(jobs), true);
}

static void Hub_ExtrasPageOpened(SetWindow& w) {
    if (w.page != kPgExtras || g_extras.empty() || g_extraBusy || w.render) return;
    if (g_extraCheckedAt && GetTickCount64() - g_extraCheckedAt < 30 * 60000) return;
    Hub_ExtrasLook(w, L"check");
}

static std::wstring Hub_ExtraState(const HubExtra& e, const std::wstring& doing) {
    std::wstring s;
    if (g_extraBusy && doing.find(L" " + e.name + L"...") != std::wstring::npos) s = doing;
    else if (!e.known) s = g_extraBusy ? L"Looking..." : L"Not looked at yet.";
    else if (e.installed) {
        s = e.version.empty() ? L"Installed." : L"Version " + e.version + L" is installed.";
        if (!e.latest.empty() && Hub_Newer(e.latest, e.version)) s += L" Version " + e.latest + L" is out.";
        else if (!e.latest.empty() && !e.version.empty()) s += L" That is the newest.";
        else if (!e.latest.empty()) s += L" The newest is " + e.latest + L".";
    } else {
        s = L"Not installed.";
    }
    if (e.kind == L"dep" && !e.mods.empty()) s += L" Used by " + Hub_ExtraModNames(e) + L".";
    if (!e.message.empty() && !e.warn) s += L" " + e.message;
    return s;
}

static void Hub_ExtrasItems(SetWindow& w, float& y) {
    auto link = [&](const std::wstring& title, const std::wstring& desc, const std::wstring& action) {
        Hub_AddLink(w, y, title, desc, Hub_In(action));
    };
    if (g_extras.empty()) {
        Hub_Group(w, y, L"Apps");
        Hub_Notice(w, y, g_feedBusy ? std::wstring(L"Reading DavidHiFi's list...")
                         : !g_feedChecked && !g_feedStatus.empty() ? g_feedStatus
                         : std::wstring(L"No apps are listed yet. Open Updates and choose Check for updates."));
        return;
    }
    std::wstring doing;
    {
        std::lock_guard<std::mutex> g(g_extraLock);
        doing = g_extraDoing;
    }
    // This sits under the "By themselves" switches.
    link(L"Look for new versions", L"Asks each app's maker for its newest version. Nothing installs.", L"hub:extraCheck");
    const ULONGLONG now = GetTickCount64();
    for (auto& e : g_extras) {
        Hub_Group(w, y, e.name);
        Hub_Notice(w, y, e.why + L" " + Hub_ExtraState(e, doing));
        if (!e.known || !e.installed) {
            link(L"Install " + e.name, e.kind == L"app" ? L"Downloads the newest version and sets it up the way DavidHiFi has it."
                                                         : L"Downloads the newest version from its maker and sets it up for the mods.",
                 L"hub:extra:install:" + e.id);
        }
        if (e.known && e.installed && !e.latest.empty() && Hub_Newer(e.latest, e.version))
            link(L"Update " + e.name + L" to " + e.latest, L"You have " + e.version + L". Your settings stay.", L"hub:extra:update:" + e.id);
        else if (e.known && e.installed && e.version.empty() && !e.latest.empty())
            link(L"Install version " + e.latest + L" over it", L"This copy was set up some other way, so its version is unknown. Your settings stay.",
                 L"hub:extra:update:" + e.id);
        if (e.known && e.installed) {
            const bool armed = g_extraRemoveArmed && g_extraRemoveId == e.id && now - g_extraRemoveArmed < 5000;
            link(armed ? L"Click again to remove " + e.name : L"Remove " + e.name,
                 armed ? L"This takes " + e.name + L" off this PC." : std::wstring(L"Takes it off this PC. Asks once more first."),
                 L"hub:extra:remove:" + e.id);
        }
    }
}

// On a mod's own page: the app it needs, and an Install link while that app is missing.
static void Hub_ExtrasNeeds(SetWindow& w, float& y, const std::wstring& modId) {
    for (auto& e : g_extras) {
        if (e.kind != L"dep" || !Hub_ExtraFor(e, modId)) continue;
        if (!e.known && !g_extraBusy && !g_extraStatusAsked && !w.render && w.hwnd) {
            g_extraStatusAsked = true;  // One quiet look per session; the Extras page looks again.
            Hub_ExtrasLook(w, L"status");
        }
        std::wstring s = (e.optional ? L"This mod can use " : L"This mod needs ") + e.name + L". " + e.why;
        if (e.known && e.installed) s += L" " + e.name + (e.version.empty() ? L"" : L" " + e.version) + L" is installed.";
        else if (e.known) s += L" It is not installed yet.";
        Hub_Notice(w, y, s);
        if (e.known && !e.installed)
            Hub_AddLink(w, y, L"Install " + e.name, L"Downloads the newest version from its maker and sets it up for this mod.",
                        Hub_In(L"hub:extra:install:" + e.id));
    }
}

static bool Hub_ExtraAction(SetWindow& w, const std::wstring& action) {
    if (action != L"hub:extraCheck" && action.rfind(L"hub:extra:", 0) != 0) return false;
    if (g_extraBusy) {
        std::wstring doing;
        {
            std::lock_guard<std::mutex> g(g_extraLock);
            doing = g_extraDoing;
        }
        Set_SetStatus(w, (L"Wait for this to finish: " + (doing.empty() ? std::wstring(L"the last step.") : doing)).c_str());
        return true;
    }
    if (action == L"hub:extraCheck") {
        if (Hub_ExtrasLook(w, L"check")) Set_BuildAndClamp(w);
        return true;
    }
    const std::wstring rest = action.substr(10);
    const size_t colon = rest.find(L':');
    if (colon == std::wstring::npos) return true;
    const std::wstring mode = rest.substr(0, colon), id = rest.substr(colon + 1);
    if (mode != L"install" && mode != L"update" && mode != L"remove") return true;
    const HubExtra* e = nullptr;
    for (auto& x : g_extras) if (x.id == id) e = &x;
    if (!e) return true;
    if (mode == L"remove") {
        const ULONGLONG now = GetTickCount64();
        if (!(g_extraRemoveArmed && g_extraRemoveId == id && now - g_extraRemoveArmed < 5000)) {
            g_extraRemoveArmed = now; g_extraRemoveId = id;
            SetTimer(w.hwnd, kHubArmTimer, 5050, nullptr);
            Set_BuildAndClamp(w);
            return true;
        }
        g_extraRemoveArmed = 0; g_extraRemoveId.clear();
    }
    if (Hub_ExtrasStart(w, {HubExtraJob{*e, mode}}, false)) Set_BuildAndClamp(w);
    return true;
}
// ---- end of extras.inc ----
// ---- extras2.inc (Seamless Workshop 1.6.0) ----
// The Extras page in one order: every message and warning at the top, then the switches, then
// each app, then the rest of DavidHiFi's public projects.

// Top of the Extras page: the last result line and every app's problem, together.
static void Hub_ExTop(SetWindow& w, float& y) {
    std::vector<std::wstring> lines;
    const std::wstring status = g_reading ? std::wstring(L"Reading Windhawk. You can keep using the window.") : g_featureStatus;
    if (!status.empty()) lines.push_back(status);
    for (auto& e : g_extras)
        if (e.warn && !e.message.empty()) lines.push_back(e.name + L": " + e.message);
    if (lines.empty()) return;
    Hub_Group(w, y, L"Messages");
    for (auto& line : lines) Hub_Notice(w, y, line);
}

// His public GitHub projects (gh repo list DavidHiFi --visibility public, 2026-12-03), with the
// account's own settings repo left out. Never a private one: the old private HaloCord and
// Yapfast repos are not linked; HaloCord lives on as HaloCord for Sunbird.
struct HubRepo {
    PCWSTR name, desc, url;
};
static const HubRepo kHubRepos[] = {
    {L"HaloCord for Sunbird", L"His HaloCord voice app, continued as Sunbird.",
     L"https://github.com/DavidHiFi/HaloCord-Sunbird"},
    {L"FreeDictate", L"Type with your voice in any app. Hold Ctrl+Win, speak, let go. Runs on your PC, no account.",
     L"https://github.com/DavidHiFi/freedictate"},
    {L"Seamless Download Manager", L"A fast download manager with its own browser add-on, in the Mocha look.",
     L"https://github.com/DavidHiFi/seamless-download-manager"},
    {L"Seamless Music Player", L"A light music player with Soulseek and YouTube downloads, in the Mocha look.",
     L"https://github.com/DavidHiFi/seamless-music-player"},
    {L"Mocha Steam", L"His Mocha look for Steam, with see-through menus and a one-step setup.", L"https://github.com/DavidHiFi/MochaSteam"},
    {L"Lua Tools Collection", L"A Steam add-on that puts every game with a Lua Tools script into one collection.",
     L"https://github.com/DavidHiFi/luatools-collection"},
    {L"MochaCord Theme", L"His Mocha look for Discord, with frosted glass.", L"https://github.com/DavidHiFi/MochaCord-Theme"},
    {L"Mocha Tidal", L"His Mocha look for the TIDAL app.", L"https://github.com/DavidHiFi/MochaTidal"},
    {L"T3 Code Enhanced", L"His Mocha look and fixes for T3 Code, kept through every update.",
     L"https://github.com/DavidHiFi/t3-code-enhanced"},
    {L"Blutac Launcher", L"Install, update and start Call of Duty mods on Plutonium, with LAN play.",
     L"https://github.com/DavidHiFi/Blutac-Launcher"},
    {L"T6 QoL", L"Quality of life fixes for Black Ops II Zombies.", L"https://github.com/DavidHiFi/T6-QoL"},
    {L"Seamless Workshop", L"This app and every DavidHiFi mod, in one place.", L"https://github.com/DavidHiFi/seamless-workshop"},
    {L"Windhawk mods", L"His mods sent to the official Windhawk list.", L"https://github.com/DavidHiFi/windhawk-mods"},
    {L"His website", L"All of his themes, apps, mods and Call of Duty tools on one page.",
     L"https://github.com/DavidHiFi/davidhifi.github.io"},
};

static void Hub_ExRepos(SetWindow& w, float& y) {
    Hub_Group(w, y, L"More from DavidHiFi");
    for (const auto& r : kHubRepos) Hub_AddLink(w, y, r.name, r.desc, r.url);
}
// ---- end of extras2.inc ----
// ---- auto.inc (inlined) ----
// ---- Updates that install by themselves ----------------------------------------------------
// After each check (at startup, then every hour) the Workshop puts in what is new without being
// asked: newer versions of DavidHiFi's mods that are here and, on a PC that copied his setup,
// the mods he added since then. Each mod keeps its settings and stays on or off as it was. A
// mod that fails is not tried again until the feed has a newer version of it. The Workshop
// updates itself last, and only while its window is closed, because that restarts it.

static bool Hub_AutoTried(const std::wstring& list, const HubFeedMod& f) {
    return list.find(L";" + f.id + L"=" + f.version + L";") != std::wstring::npos;
}

static void Hub_AutoSelf(SetWindow& w) {
#ifdef HUB_MOD
    if (!Hub_AppNewer() || IsWindowVisible(w.hwnd) || g_extraBusy) return;  // extras.inc calls again when its round ends.
    const HubFeedMod app = g_feedApp;
    const int tries = Hub_RegText(L"Set.autoSelf") == app.version ? Hub_RegGet(L"Set.autoSelfTries", 0) : 0;
    if (tries >= 3) return;  // Three failed tries: it waits for the next version or the Updates page.
    Hub_SetText(L"Set.autoSelf", app.version);
    Hub_RegSet(L"Set.autoSelfTries", tries + 1);
    std::wstring err;
    // Windhawk replaces the running mod after this returns and starts the new one.
    if (!Hub_WaitRead(w, [&] { return Hub_AppUpdate(app, false, err); }, L"Downloading Seamless Workshop...") ||
        !Hub_RunJob(w, {L"@selfinstall " + app.sha + L" " + Set_QuoteArg(g_selfFile)}, err))
        g_feedStatus = L"Seamless Workshop " + app.version + L" did not install by itself. " + err;
#else
    (void)w;  // The test program never swaps itself out unasked.
#endif
}

// True when nothing is full screen and nobody has touched the keyboard or mouse for two minutes.
// Putting a mod in reloads it, so a game or a film never sees it happen.
static bool Hub_AutoQuiet() {
    QUERY_USER_NOTIFICATION_STATE q{};
    if (SUCCEEDED(SHQueryUserNotificationState(&q)) &&
        (q == QUNS_BUSY || q == QUNS_RUNNING_D3D_FULL_SCREEN || q == QUNS_PRESENTATION_MODE))
        return false;
    LASTINPUTINFO li{sizeof(li)};
    return !GetLastInputInfo(&li) || GetTickCount() - li.dwTime >= 2 * 60000;
}

// His fixed copy of someone else's mod keeps that mod's id, so it sits here as "local@x" next to
// the library's "x". Both on runs the mod twice (two tray icons, every hook twice), so while his
// copy is on, the library one goes off. Returns how many it turned off.
static size_t Hub_AutoTwinsOff(SetWindow& w) {
    std::vector<HubBlock> blocks;
    std::vector<std::wstring> ids;
    for (auto& f : g_feed) {
        if (f.id.rfind(L"local@", 0) != 0) continue;
        const HubMod* mine = Hub_FindMod(f.id);
        const HubMod* lib = Hub_FindMod(f.id.substr(6));
        if (!mine || !mine->enabled || !lib || !lib->enabled) continue;
        ids.push_back(lib->id);
        blocks.push_back({f.name, {L"mod disable " + Set_QuoteArg(lib->id)}});
    }
    if (blocks.empty()) return 0;
    std::wstring err;
    std::vector<size_t> failed;
    Hub_RunBlocks(w, blocks, err, &failed);
    Hub_LoadList(w);
    size_t off = 0;
    for (auto& id : ids) if (const HubMod* m = Hub_FindMod(id); m && !m->enabled) off++;
    return off;
}

static std::wstring Hub_TwinsText(size_t n) {
    return n == 1 ? std::wstring(L"1 mod was on twice. The library copy is off now; DavidHiFi's copy stays on.")
                  : std::to_wstring(n) + L" mods were on twice. The library copies are off now; DavidHiFi's copies stay on.";
}

static void Hub_AutoUpdate(SetWindow& w) {
    KillTimer(w.hwnd, kHubAutoTimer);
    if (!Hub_AutoOn() || !g_feedChecked || w.render) return;
    // Never in the middle of something the user is doing: look again in a minute.
    if (w.saving || g_reading || g_feedBusy || w.editing >= 0 || Set_ChangedCount(w)) { Hub_AutoArm(w, 60000); return; }
    if (!Hub_AutoQuiet()) { Hub_AutoArm(w, 2 * 60000); return; }
    size_t twins = Hub_AutoTwinsOff(w);
    auto twinsOnly = [&] {  // Nothing to put in this round: still say what changed.
        if (!twins) return;
        g_feedStatus = Hub_TwinsText(twins);
        Set_BuildAndClamp(w);
        Set_SetStatus(w, g_feedStatus.c_str(), false);
    };
    const std::wstring tried = L";" + Hub_RegText(L"Set.autoFailed");
    const bool follow = Hub_RegGet(L"Set.follow", 0) != 0;
    std::vector<HubFeedMod> fetch, lib;  // From his repo (updates first); from the Windhawk library.
    std::set<std::wstring> wasOn, isNew;
    for (auto& f : g_feed) {
        if (Hub_AutoTried(tried, f)) continue;
        if (const HubMod* m = Hub_FindMod(f.id)) {
            if (!Hub_Newer(f.version, m->version)) continue;
            if (m->enabled) wasOn.insert(f.id);
            fetch.push_back(f);
        } else if (follow && Hub_HisWanted(f) && !Hub_IdsHave(L"Set.feedKnown", f.id)) {
            // A mod of his that this PC never had. One the user took off stays known, so it stays off.
            isNew.insert(f.id);
            fetch.push_back(f);
        }
    }
    if (follow)
        for (auto& f : g_feedLib) {
            const std::wstring own = L"local@" + f.id;
            if (!Hub_HisWanted(f) || Hub_AutoTried(tried, f) || Hub_IdsHave(L"Set.feedKnown", f.id) ||
                Hub_IdsHave(L"Set.feedKnown", own) || Hub_FindMod(f.id) || Hub_FindMod(own))
                continue;
            lib.push_back(f);
        }
    if (fetch.empty() && lib.empty()) { twinsOnly(); if (!Hub_ExtrasAuto(w, false)) Hub_AutoSelf(w); return; }

    std::vector<std::wstring> files(fetch.size()), backupIds;
    for (auto& f : fetch) if (!isNew.count(f.id)) backupIds.push_back(f.id);
    std::wstring err;
    const bool ready = Hub_WaitRead(w, [&] {
        if (!backupIds.empty() && !Hub_BackupFiles(backupIds, err)) return false;
        // One at a time: a download that fails only waits for the next hour, the rest go on.
        for (size_t i = 0; i < fetch.size(); i++) {
            std::vector<std::wstring> one;
            std::wstring e;
            if (Hub_FeedFetch({fetch[i]}, one, e)) files[i] = one[0];
        }
        return true;
    }, L"Downloading updates from DavidHiFi...");
    if (!ready) { g_feedStatus = L"Updates did not install by themselves. " + err; return; }

    std::vector<HubBlock> blocks;
    std::vector<const HubFeedMod*> forMod;  // Which mod each block belongs to.
    std::vector<std::wstring> temp;
    auto push = [&](const HubFeedMod& f, std::vector<std::wstring> lines) {
        if (lines.empty()) return;
        blocks.push_back({f.name, std::move(lines)});
        forMod.push_back(&f);
    };
    // A new mod gets his settings and app lists. An update keeps the user's own.
    auto settings = [&](const HubFeedMod& f, std::vector<std::wstring>& lines) {
        if (f.hasPreset) {
            const std::wstring merged = Hub_PresetMerge(f.preset, nullptr);
            const auto file = Hub_DataDir() + L"\\auto-setting-" + std::to_wstring(GetTickCount64()) + L"-" +
                              std::to_wstring(temp.size()) + L".json";
            if (Hub_WriteFile(file, Hub_Utf8(merged))) {
                temp.push_back(file);
                lines.push_back(L"mod settings write " + Set_QuoteArg(f.id) + L" " + Set_QuoteArg(file));
            }
        }
        Hub_ConfigLines(f, lines);
    };
    for (size_t i = 0; i < fetch.size(); i++) {
        if (files[i].empty()) continue;
        const HubFeedMod& f = fetch[i];
        if (!isNew.count(f.id)) {
            // Installed since the list was read (by hand, or a newer build): leave it.
            const std::wstring now = Hub_LiveVersion(f.id);
            if (!now.empty() && !Hub_Newer(f.version, now)) continue;
        }
        std::vector<std::wstring> lines;
        if (wasOn.count(f.id)) lines.push_back(L"mod disable " + Set_QuoteArg(f.id));
        lines.push_back(L"@install " + f.sha + L" " + Set_QuoteArg(files[i]));
        if (isNew.count(f.id)) settings(f, lines);
        push(f, std::move(lines));
    }
    for (auto& f : lib) {
        // His exact version first; if the library no longer has it, the newest one.
        const std::wstring base = L"mod install " + Set_QuoteArg(f.id);
        std::vector<std::wstring> lines{f.version.empty() ? base + L" --disabled"
                                                          : base + L" " + Set_QuoteArg(f.version) + L" --disabled\t" + base + L" --disabled"};
        settings(f, lines);
        push(f, std::move(lines));
    }
    // Turning on comes last, one mod at a time with the desktop checked after each and
    // window-frame mods last, so a mod whose update failed still comes back on.
    std::vector<std::pair<std::wstring, std::wstring>> turnOn;
    for (size_t i = 0; i < fetch.size(); i++) {
        const HubFeedMod& f = fetch[i];
        if (!files[i].empty() && (isNew.count(f.id) ? f.hasPreset : wasOn.count(f.id) > 0))
            turnOn.push_back({f.id, f.name});
    }
    for (auto& f : lib) if (f.hasPreset) turnOn.push_back({f.id, f.name});
    if (blocks.empty()) { twinsOnly(); if (!Hub_ExtrasAuto(w, false)) Hub_AutoSelf(w); return; }

    std::vector<size_t> failed;
    Hub_RunBlocks(w, blocks, err, &failed);
    for (auto& p : temp) DeleteFileW(p.c_str());
    for (auto& p : files) if (!p.empty()) DeleteFileW(p.c_str());
    std::map<std::wstring, std::wstring> bad;  // id, version
    for (size_t i : failed) bad[forMod[i]->id] = forMod[i]->version;
    std::wstring failedText = Hub_RegText(L"Set.autoFailed");
    if (failedText.size() > 8000) failedText.clear();
    for (auto& [id, version] : bad) failedText += id + L"=" + version + L";";
    if (!bad.empty()) Hub_SetText(L"Set.autoFailed", failedText);
    Hub_LoadList(w);
    std::vector<std::pair<std::wstring, std::wstring>> goOn;
    for (auto& p : turnOn)
        if (const HubMod* m = Hub_FindMod(p.first); m && !m->enabled) goOn.push_back(p);
    bool onBad = false;
    const std::wstring onText = Hub_GradualOn(w, goOn, onBad);
    twins += Hub_AutoTwinsOff(w);  // His copy of a library mod may have just come in.

    size_t updated = 0, added = 0;
    std::wstring first;
    for (size_t i = 0; i < fetch.size(); i++) {
        const HubFeedMod& f = fetch[i];
        if (files[i].empty() || bad.count(f.id) || !Hub_FindMod(f.id)) continue;
        if (isNew.count(f.id)) { added++; Hub_IdsAdd(L"Set.feedKnown", f.id); }
        else if (!updated++) first = f.name + L" " + f.version;
    }
    for (auto& f : lib)
        if (!bad.count(f.id) && Hub_FindMod(f.id)) { added++; Hub_IdsAdd(L"Set.feedKnown", f.id); }

    std::wstring text;
    if (updated == 1) text = first + L" is in.";
    else if (updated) text = std::to_wstring(updated) + L" of your mods are updated.";
    if (updated) text += L" Your settings stayed as they were.";
    if (added == 1) text += (text.empty() ? L"" : L" ") + std::wstring(L"1 new mod from DavidHiFi is in, with his settings.");
    else if (added) text += (text.empty() ? L"" : L" ") + std::to_wstring(added) + L" new mods from DavidHiFi are in, with his settings.";
    if (!bad.empty())
        text += (text.empty() ? L"" : L" ") + std::to_wstring(bad.size()) + (bad.size() == 1 ? L" mod" : L" mods") +
                L" did not install. The Workshop tries again when a newer version comes out.";
    if (twins) text += (text.empty() ? L"" : L" ") + Hub_TwinsText(twins);
    if (onBad) text += (text.empty() ? L"" : L" ") + onText;
    if (!text.empty()) {
        g_feedStatus = text;
        Hub_TrayBalloon(w, L"Updated from DavidHiFi", text);
    }
    Set_BuildAndClamp(w);
    if (!text.empty()) Set_SetStatus(w, text.c_str(), !bad.empty() && !updated && !added);
    // A mod that came in may need an app: that round runs first, then the Workshop updates itself.
    if (!Hub_ExtrasAuto(w, updated || added)) Hub_AutoSelf(w);
}
// ---- end of auto.inc ----
// ---- Tray ---------------------------------------------------------------------------

// The shared tray badge (copied from Seamless Crosshair's MakeTrayIcon): a rounded square in the
// blue to mauve gradient with the puzzle glyph cut out, drawn with GDI.
static HICON Hub_MakeTrayIcon_Big() {
    int size = GetSystemMetricsForDpi(SM_CXICON, GetDpiForSystem()) * 4;
    if (size < 16) size = 16;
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
    WCHAR g[2] = {(WCHAR)0xEA86, 0};
    DrawTextW(dc, g, 1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    DeleteObject(font);
    SelectObject(dc, old);
    DeleteDC(dc);

    const float c0[3] = {0x89 / 255.f, 0xB4 / 255.f, 0xFA / 255.f};
    const float c1[3] = {0xCB / 255.f, 0xA6 / 255.f, 0xF7 / 255.f};
    uint32_t* px = (uint32_t*)bits;
    const uint32_t* gp = (const uint32_t*)glyphBits;
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            float t = std::clamp((x + y) / (2.0f * (size - 1)), 0.0f, 1.0f);
            float cov = ((gp[y * size + x] >> 8) & 0xFF) / 255.0f;
            float rgb[3];
            for (int i = 0; i < 3; i++) {
                float base = c0[i] + (c1[i] - c0[i]) * t;
                rgb[i] = base * cov;
            }
            px[y * size + x] = ((uint32_t)(cov * 255 + 0.5f) << 24) | ((uint32_t)(rgb[0] * 255 + 0.5f) << 16) |
                               ((uint32_t)(rgb[1] * 255 + 0.5f) << 8) | (uint32_t)(rgb[2] * 255 + 0.5f);
        }
    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO ii{TRUE, 0, 0, mask, color};
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(mask);
    DeleteObject(color);
    DeleteObject(glyph);
    return icon;
}

// Drawn at 4x and shrunk, so the icon is smooth at the size it is shown.
static HICON Hub_MakeTrayIcon() { return Crisp_ShrinkIcon(Hub_MakeTrayIcon_Big(), 4); }

static void Hub_TrayUpdate(SetWindow& w) {
    static HICON badge = Hub_MakeTrayIcon();
    NOTIFYICONDATAW nid{};
    nid.cbSize = sizeof(nid);
    nid.hWnd = w.hwnd;
    nid.uID = TrayIconId();
    const bool want = !g_hub.noTray && Set_FieldOn(w, L"settingsTrayIcon", true) && w.hwnd;
    if (!want) {
        if (g_hub.trayOn) Shell_NotifyIconW(NIM_DELETE, &nid);
        g_hub.trayOn = false;
        return;
    }
    nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    nid.uCallbackMessage = WM_HUB_TRAY;
    nid.hIcon = badge ? badge : w.iconSmall;
    wcscpy_s(nid.szTip, L"Seamless Workshop");
    if (g_hub.trayOn) {
        Shell_NotifyIconW(NIM_MODIFY, &nid);
        return;
    }
    Shell_NotifyIconW(NIM_DELETE, &nid);
    if (Shell_NotifyIconW(NIM_ADD, &nid)) {
        nid.uVersion = NOTIFYICON_VERSION_4;
        Shell_NotifyIconW(NIM_SETVERSION, &nid);
        nid.uFlags = NIF_TIP | NIF_SHOWTIP;
        Shell_NotifyIconW(NIM_MODIFY, &nid);
        g_hub.trayOn = true;
    }
}

// The tray menu, drawn by the shared Seamless menu renderer.
static void Hub_TrayMenu(SetWindow& w, int x, int y) {
    const POINT at{x, y};
    const int cmd = Set_TrayMenu(w.hwnd, {Set_MenuRow(1, L"\uF2D0", L"Open Seamless Workshop"),
                                          Set_MenuRow(2, L"\uF021", L"Check for updates", false, w.saving),
                                          Set_MenuSep(),
                                          Set_MenuRow(3, L"\uF011", L"Quit")}, &at);
    if (cmd == 1) {
        PostMessageW(w.hwnd, WM_APP_SETTINGS_ACTIVATE, 0, 0);
    } else if (cmd == 2) {
        if (!w.saving) Hub_FeedStart(w.hwnd, true);
    } else if (cmd == 3) {
#ifdef HUB_MOD
        // The mod stays on in Windhawk: Quit hides the window and the tray icon until the mod is
        // turned on again or one of its settings changes.
        Set_CommitEdit(w, true);
        g_hub.noTray = true;
        Hub_TrayUpdate(w);
        ShowWindow(w.hwnd, SW_HIDE);
#else
        g_hub.quitting = true;
        PostMessageW(w.hwnd, WM_CLOSE, 0, 0);
#endif
    }
}

// ---- Following stock Windhawk ----------------------------------------------------------
// Windhawk keeps every mod's on/off state, version and settings under one registry key. A
// thread waits on that key and tells the window when anything below it changes, so a mod
// turned on, installed or removed in Windhawk's own window shows up here without a click.

static std::thread g_whWatch;
static HANDLE g_whQuit;

static void Hub_WatchWindhawk(HWND hwnd) {
    g_whQuit = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_whQuit) return;
    g_whWatch = std::thread([hwnd] {
        HANDLE changed = CreateEventW(nullptr, FALSE, FALSE, nullptr);
        HKEY key = nullptr;
        while (changed) {
            if (!key && RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods", 0,
                                      KEY_NOTIFY | KEY_WOW64_64KEY, &key) != ERROR_SUCCESS) {
                key = nullptr;  // Windhawk missing or not set up yet: look again in a minute.
                if (WaitForSingleObject(g_whQuit, 60000) != WAIT_TIMEOUT) break;
                continue;
            }
            if (RegNotifyChangeKeyValue(key, TRUE, REG_NOTIFY_CHANGE_NAME | REG_NOTIFY_CHANGE_LAST_SET, changed, TRUE) !=
                ERROR_SUCCESS) {
                RegCloseKey(key);
                key = nullptr;
                if (WaitForSingleObject(g_whQuit, 60000) != WAIT_TIMEOUT) break;
                continue;
            }
            HANDLE wait[2] = {g_whQuit, changed};
            if (WaitForMultipleObjects(2, wait, FALSE, INFINITE) != WAIT_OBJECT_0 + 1) break;
            PostMessageW(hwnd, WM_HUB_WINDHAWK, 0, 0);
        }
        if (key) RegCloseKey(key);
        if (changed) CloseHandle(changed);
    });
}

static void Hub_StopWatch() {
    if (g_whQuit) SetEvent(g_whQuit);
    if (g_whWatch.joinable()) g_whWatch.join();
    if (g_whQuit) CloseHandle(g_whQuit);
    g_whQuit = nullptr;
}

// Refresh only when it cannot cost the user anything: list showing, no switch on its way to
// Windhawk, no box being typed in, no menu open, no save running. Otherwise keep the timer and try
// again. Unsaved edits on other pages do not hold it back: a reload keeps them.
static bool Hub_SyncWait(SetWindow& w) {
    return w.saving || !IsWindowVisible(w.hwnd) || g_hub.detail >= 0 || w.editing >= 0 || w.openSel >= 0 ||
           w.recording >= 0 || w.dragSlider >= 0 || w.dragScroll || Hub_SwitchPending(w);
}

static void Hub_SyncTick(SetWindow& w) {
    if (!IsWindowVisible(w.hwnd)) {  // In the tray: showing the window reloads the list anyway.
        KillTimer(w.hwnd, kHubSyncTimer);
        g_hub.stale = false;
        return;
    }
    if (Hub_SyncWait(w)) {
        g_hub.stale = true;
        SetTimer(w.hwnd, kHubSyncTimer, 1500, nullptr);
        return;
    }
    KillTimer(w.hwnd, kHubSyncTimer);
    g_hub.stale = false;
    std::vector<HubMod> fresh;
    std::wstring err;
    if (!Hub_ReadMods(fresh, err)) return;
    if (Hub_ModSig(fresh) == g_hub.sig) return;  // An echo of the Hub's own change, or settings only.
    const float scroll = w.scrollY;
    Hub_LoadList(w, &fresh);
    w.scrollY = w.scrollTarget = std::clamp(scroll, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    Set_BuildAndClamp(w);
    if (w.page == 0) Set_SetStatus(w, L"Picked up a change made in Windhawk.");
}

// A flipped mod switch goes to Windhawk straight away, the way Windhawk's own switch does, so the
// list never shows a mod on that Windhawk has off. Turning a mod on or off changes no source and no
// setting, and flipping it back undoes it, so it takes no backup.
static void Hub_ApplySwitches(std::shared_ptr<SetWindow> keep) {
    SetWindow& w = *keep;
    if (!w.hwnd) return;
    if (w.saving) { SetTimer(w.hwnd, kHubSwitchTimer, 400, nullptr); return; }
    Hub_TiApply(keep);  // Tray switches first; they share the switch message and timer.
    if (!keep->hwnd) return;
    std::vector<std::pair<std::wstring, bool>> want;  // Mod id, on.
    for (const auto& f : w.fields) {
        const std::wstring id = Hub_SwitchModId(f);
        if (id.empty() || Set_FieldValue(f) == f.value) continue;
        if (std::none_of(want.begin(), want.end(), [&](const auto& p) { return p.first == id; }))
            want.push_back({id, f.cur == L"1"});
    }
    if (want.empty()) return;
    std::vector<std::wstring> job;
    for (const auto& [id, on] : want) job.push_back((on ? L"mod enable " : L"mod disable ") + Set_QuoteArg(id));
    std::wstring err;
    const bool ok = Hub_RunJob(w, job, err);
    if (!keep->hwnd) return;
    // Every row and the mod page show the result; the mod list may have been read again meanwhile.
    for (const auto& [id, on] : want) {
        for (auto& m : g_hub.mods)
            if (m.id == id && ok) m.enabled = on;
        for (auto& f : w.fields) {
            if (Hub_SwitchModId(f) != id) continue;
            if (ok) f.cur = f.value = on ? L"1" : L"0";
            else f.cur = f.value;
        }
    }
    if (!ok) {
        Set_Invalidate(w);
        Set_SetStatus(w, err.c_str(), true);
        SetTimer(w.hwnd, kHubSyncTimer, 700, nullptr);  // Read Windhawk again: show what it really has.
        return;
    }
    if (g_hub.groupBy == 2) {
        Hub_PlaceMods(w);  // Sorted by on and off: the mod moves to its new section.
    } else {
        std::map<int, std::pair<int, int>> count;  // The rows stay put; only the counts change.
        for (const auto& m : g_hub.mods) {
            auto& c = count[Hub_GroupKey(m)];
            c.first++;
            c.second += m.enabled;
        }
        for (auto& f : w.fields)
            if (f.hub == 1 && f.mod >= 0 && f.mod < (int)g_hub.mods.size()) {
                const int key = Hub_GroupKey(g_hub.mods[f.mod]);
                f.group = Hub_In(Hub_HeadText(key, count[key]));
            }
    }
    g_hub.sig = Hub_ModSig(g_hub.mods);
    Set_BuildAndClamp(w);
    std::wstring name = want[0].first;
    for (const auto& m : g_hub.mods)
        if (m.id == want[0].first) name = m.name;
    Set_SetStatus(w, want.size() == 1 ? ((want[0].second ? L"Turned on: " : L"Turned off: ") + name).c_str()
                                      : L"Saved");
    SetTimer(w.hwnd, kHubSyncTimer, 1500, nullptr);  // Check with Windhawk that it took.
}

// ---- Main window additions -----------------------------------------------------------

static LRESULT CALLBACK Hub_SubProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR, DWORD_PTR) {
    if (msg == WM_NCDESTROY) {
        RemoveWindowSubclass(hwnd, Hub_SubProc, 7);
        return DefSubclassProc(hwnd, msg, wp, lp);
    }
    std::shared_ptr<SetWindow> keep = g_setWin;
    SetWindow* w = keep && keep->hwnd == hwnd ? keep.get() : nullptr;
    if (!w) return DefSubclassProc(hwnd, msg, wp, lp);
    if (g_hub.taskbarCreated && msg == g_hub.taskbarCreated) {
        g_hub.trayOn = false;
        Hub_TrayUpdate(*w);
        return 0;
    }
    switch (msg) {
        case WM_HUB_ACTION: {
            std::unique_ptr<std::wstring> action((std::wstring*)lp);
            if (!w->saving && action) {
                if (*action == L"hub:back") Hub_Back(*w);
                else if (*action == L"hub:remove") Hub_RemoveClick(*w);
                else Hub_Action(*w, *action);
            }
            return 0;
        }
        case WM_HUB_RESULT:
            Hub_ReadResult(*w);
            return 0;
        case WM_HUB_FEED:
            Hub_FeedResult(*w, wp != 0);
            return 0;
        case WM_HUB_STORE:
            Hub_StResult(*w);
            return 0;
        case WM_HUB_WHU:
            Hub_WhuResult(*w, wp);
            return 0;
        case WM_HUB_TRAYREAD:
            Hub_TiReadDone(*w);
            return 0;
        case WM_HUB_EXTRA:
            Hub_ExtraResult(*w, wp != 0);
            return 0;
        case WM_COMMAND:
            // Live search: the list follows each key typed in the search box.
            if (w->edit && (HWND)lp == w->edit && HIWORD(wp) == EN_CHANGE && Hub_LiveSearch(*w)) {
                w->scrollY = w->scrollTarget = 0;
                Set_BuildAndClamp(*w);
            } else if (w->edit && (HWND)lp == w->edit && HIWORD(wp) == EN_KILLFOCUS) {
                PostMessageW(hwnd, WM_HUB_REBUILD, 0, 0);
            }
            break;
        case WM_HUB_OPEN:
            if (Hub_SlOpen(*w, wp)) return 0;
            if (!w->saving && g_hub.detail < 0 && wp < w->fields.size() && w->fields[wp].hub == 1)
                Hub_OpenDetail(*w, g_hub.mods[w->fields[wp].mod].id);
            return 0;
        case WM_HUB_LINK:
            if (w->saving) return 0;
            if (wp == 1) Hub_Back(*w);
            else Hub_RemoveClick(*w);
            return 0;
        case WM_HUB_REBUILD:
            Set_BuildAndClamp(*w);
            return 0;
        case WM_HUB_MODCHANGED:
            // The mod's settings changed in Windhawk (or this window saved them): the tray icon
            // comes back after a Quit, and with no tray icon the window shows so it stays reachable.
            g_hub.noTray = false;
            if (!w->saving) {
                g_settings.animations = Set_FieldOn(*w, L"animations", true);
                Hub_TrayUpdate(*w);
                Hub_Presence();
                if (!g_hub.trayOn && !IsWindowVisible(hwnd)) PostMessageW(hwnd, WM_APP_SETTINGS_ACTIVATE, 0, 0);
            }
            return 0;
        case WM_HUB_REGROUP:
            Hub_Regroup(*w);
            return 0;
        case WM_HUB_WINDHAWK:
            // Windhawk writes several values per change: wait for the burst to settle.
            SetTimer(hwnd, kHubSyncTimer, 700, nullptr);
            return 0;
        case WM_HUB_SWITCH:
            Hub_ApplySwitches(keep);
            return 0;
        case WM_TIMER:
            if (wp == 0x4856) { Hub_Presence(); return 0; }
            if (wp == kHubSyncTimer) { Hub_SyncTick(*w); return 0; }
            if (wp == kHubAppTimer) { Hub_ApTick(*w); return 0; }
            if (wp == kHubSwitchTimer) {
                KillTimer(hwnd, kHubSwitchTimer);
                Hub_ApplySwitches(keep);
                return 0;
            }
            if (wp == kHubAutoTimer) { Hub_AutoUpdate(*w); return 0; }
            if (wp == kHubFeedTimer) {
                if (Hub_AppInt(L"feedCheck", 1) && !w->saving) Hub_FeedStart(hwnd, false);
                return 0;
            }
            if (wp != kHubArmTimer) break;
            KillTimer(hwnd, kHubArmTimer);  // The "click again" prompt lapses: show the plain row again.
            {
                const ULONGLONG now = GetTickCount64();
                bool lapsed = false;
                for (ULONGLONG* armed : {&g_hub.removeArmed, &g_resetArmed, &g_restoreArmed, &g_setupArmed, &g_removeAllArmed, &g_fullArmed, &g_extraRemoveArmed, &g_edDelArmed, &g_fullOffArmed, &g_slArm, &g_whuArm})
                    if (*armed && now - *armed >= 5000) *armed = 0, lapsed = true;
                if (!g_cardArmId.empty() && now - g_cardArmAt >= 5000) g_cardArmId.clear(), lapsed = true;
                if (lapsed) Set_BuildAndClamp(*w);
            }
            return 0;
        case WM_HUB_TRAY:
            switch (LOWORD(lp)) {
                case NIN_SELECT:
                case NIN_KEYSELECT: PostMessageW(hwnd, WM_APP_SETTINGS_ACTIVATE, 0, 0); break;
                case NIN_BALLOONUSERCLICK:
                    PostMessageW(hwnd, WM_APP_SETTINGS_ACTIVATE, 0, 0);
                    if (!w->saving) Set_GoPage(*w, kPgUpdates);
                    break;
                case WM_CONTEXTMENU: Hub_TrayMenu(*w, GET_X_LPARAM(wp), GET_Y_LPARAM(wp)); break;
            }
            return 0;
        case WM_CLOSE:
            if (w->saving && !g_hub.quitting) return 0;
#ifdef HUB_MOD
            // The tool mod keeps its window until Windhawk unloads it; closing only hides it.
            if (!g_hub.quitting) {
                Set_CommitEdit(*w, true);
                ShowWindow(hwnd, SW_HIDE);
                return 0;
            }
#endif
            if (g_hub.trayOn && !g_hub.quitting) {
                Set_CommitEdit(*w, true);
                ShowWindow(hwnd, SW_HIDE);
                return 0;
            }
            break;
        case WM_SHOWWINDOW:
            if (!wp) {
                if (w->timer) KillTimer(hwnd, kSetTimerId);
                w->timer = false;
            } else {
                w->timer = SetTimer(hwnd, kSetTimerId, 15, nullptr) != 0;
                // Back from the tray: pick up changes made in Windhawk meanwhile.
                if (g_hub.shownOnce && g_hub.detail < 0 && !w->saving && !Hub_SwitchPending(*w)) Hub_LoadList(*w);
                else if (g_hub.shownOnce) SetTimer(hwnd, kHubSyncTimer, 700, nullptr);
                g_hub.shownOnce = true;
            }
            break;
        case WM_DESTROY:
            g_hub.quitting = true;
            g_hub.noTray = true;
            Hub_TrayUpdate(*w);
            break;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// Dark context menus for the tray (uxtheme's unnamed SetPreferredAppMode / FlushMenuThemes).
static void Hub_DarkMenus() {
    HMODULE ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!ux) return;
    using Mode_t = int(WINAPI*)(int);
    using Flush_t = void(WINAPI*)();
    if (auto mode = (Mode_t)(void*)GetProcAddress(ux, MAKEINTRESOURCEA(135))) mode(2 /* ForceDark */);
    if (auto flush = (Flush_t)(void*)GetProcAddress(ux, MAKEINTRESOURCEA(136))) flush();
}

// ---- Off-screen render (--render <dir>) ------------------------------------------------

static bool Hub_SavePng(IWICBitmap* bmp, const std::wstring& path) {
    SetCom<IWICStream> st;
    SetCom<IWICBitmapEncoder> enc;
    SetCom<IWICBitmapFrameEncode> fr;
    return SUCCEEDED(g_setWic->CreateStream(st.put())) &&
           SUCCEEDED(st->InitializeFromFilename(path.c_str(), GENERIC_WRITE)) &&
           SUCCEEDED(g_setWic->CreateEncoder(GUID_ContainerFormatPng, nullptr, enc.put())) &&
           SUCCEEDED(enc->Initialize(st.get(), WICBitmapEncoderNoCache)) &&
           SUCCEEDED(enc->CreateNewFrame(fr.put(), nullptr)) && SUCCEEDED(fr->Initialize(nullptr)) &&
           SUCCEEDED(fr->WriteSource(bmp, nullptr)) && SUCCEEDED(fr->Commit()) && SUCCEEDED(enc->Commit());
}

static bool Hub_Shot(SetWindow& w, const std::wstring& path, bool full) {
    w.ch = 700;
    Set_BuildPage(w);
    const float h = full ? std::max(700.0f, w.contentH + 20) : 700.0f;
    w.ch = h;
    Set_BuildPage(w);
    const float scale = 1.0f;
    const int px = (int)(w.cw * scale), py = (int)((h + kSetCapH) * scale);
    SetCom<IWICBitmap> bmp;
    SetCom<ID2D1RenderTarget> rt;
    if (FAILED(g_setWic->CreateBitmap(px, py, GUID_WICPixelFormat32bppPBGRA, WICBitmapCacheOnLoad, bmp.put())))
        return false;
    auto props = D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_DEFAULT,
                                              D2D1::PixelFormat(DXGI_FORMAT_UNKNOWN, D2D1_ALPHA_MODE_PREMULTIPLIED),
                                              96 * scale, 96 * scale);
    if (FAILED(g_setD2d->CreateWicBitmapRenderTarget(bmp.get(), props, rt.put()))) return false;
    rt->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
    Set_Draw(w, rt.get());
    return Hub_SavePng(bmp.get(), path);
}

static int Hub_Render(const std::wstring& dir, const std::wstring& mod) {
    g_setForceDpi = 96;
    CreateDirectoryW(dir.c_str(), nullptr);
    if (!Set_Create(true)) return 2;
    std::shared_ptr<SetWindow> keep = g_setWin;
    SetWindow& w = *keep;
    int failed = 0;
    w.pageT = 1;
    w.page = 0;
    const float normalW = w.cw;
    w.cw = 1440;  // A wide window: the cards fill the width.
    auto setView = [&](bool grid) {  // The switch draws from its field, the cards from g_cardsGrid.
        g_cardsGrid = grid;
        for (auto& f : w.fields)
            if (Hub_IsView(f)) f.cur = f.value = grid ? L"1" : L"0";
    };
    setView(true);
    failed += !Hub_Shot(w, dir + L"\\mods.png", false);
    setView(false);
    failed += !Hub_Shot(w, dir + L"\\mods-list.png", false);
    setView(true);
    w.cw = 760;  // Narrow: one column, the toolbar wraps.
    failed += !Hub_Shot(w, dir + L"\\mods-narrow.png", false);
    w.cw = 1440;
    w.page = kPgMarket;
    failed += !Hub_Shot(w, dir + L"\\marketplace-grid.png", false);
    w.page = 0;
    w.cw = normalW;
    if (g_hub.searchField >= 0) {
        w.fields[g_hub.searchField].cur = L"volume";
        failed += !Hub_Shot(w, dir + L"\\search.png", false);
        w.fields[g_hub.searchField].cur.clear();
    }
    if (!mod.empty()) {
        if (Hub_OpenDetail(w, mod)) {
            w.pageT = 1;
            failed += !Hub_Shot(w, dir + L"\\detail.png", true);
            Hub_CloseDetail(w);
        } else {
            failed++;
        }
    }
    w.pageT = 1;
    const PCWSTR names[] = {L"mods", L"tray", L"apps", L"marketplace", L"updates", L"presets", L"editor", L"developer", L"settings", L"extras", L"look", L"about"};
    static_assert(sizeof(names) / sizeof(names[0]) == kSetPageCount, "one shot name per page");
    for (int page = 1; page < kSetPageCount; ++page) {
        w.page = page;
        failed += !Hub_Shot(w, dir + L"\\" + names[page] + L".png", page == kPgSettings || page == kPgLook);
    }
    // The Editor with a draft open, filled with the starter text a new mod gets.
    w.page = kPgEditor;
    g_edFile = L"(sample)"; g_edName = L"Quiet taskbar";
    g_edSaved = Hub_EdCrlf(Hub_EdTemplate(L"quiet-taskbar", L"Quiet taskbar"));
    failed += !Hub_Shot(w, dir + L"\\editor-open.png", false);
    Hub_WriteFile(dir + L"\\editor-template.wh.cpp", Hub_Utf8(Hub_EdTemplate(L"quiet-taskbar", L"Quiet taskbar")));  // For the Windhawk check.
    g_edFile.clear(); g_edSaved.clear(); g_edName.clear();
    std::string log = "mods " + std::to_string(g_hub.mods.size()) + "\nfailed " + std::to_string(failed) + "\n";
    if (!g_hub.error.empty()) log += Hub_Utf8(g_hub.error) + "\n";
    Hub_WriteFile(dir + L"\\render.txt", log);
    if (w.hwnd) DestroyWindow(w.hwnd);
    return failed ? 4 : 0;
}

// ---- Entry ---------------------------------------------------------------------------

static int Hub_SelfTest(const std::wstring& report) {
    int failed = 0, checked = 0;
    auto check = [&](bool value) { ++checked; if (!value) ++failed; };
    for (PCWSTR s : {L"null", L"true", L"-1.25e+2", L"0", L"[1,2,\"hello\"]", L"{\"a\":1}"}) {
        Js j; check(Js_Parse(s, j));
    }
    for (PCWSTR s : {L"+1", L"01", L"1.", L"1e", L"--1", L"{\"x\":1,\"x\":2}", L"\"\\uZZZZ\"", L"\"\\q\"", L"\"line\nfeed\"", L"[1,]"}) {
        Js j; check(!Js_Parse(s, j));
    }
    check(Hub_ValidId(L"local@hub-test-dummy"));
    check(!Hub_ValidId(L"../other"));
    check(!Hub_ValidId(L"bad\" --enabled"));
    check(Hub_PresetName(L"My test"));
    {   // Editor: a name becomes an id, and "// @key value" lines are found and swapped.
        std::wstring name, id, v;
        check(Hub_EdId(L"  Quiet Taskbar 2 ", name, id) && name == L"Quiet Taskbar 2" && id == L"quiet-taskbar-2");
        check(Hub_EdId(L"a - b", name, id) && id == L"a-b");
        check(!Hub_EdId(L"bad/name", name, id) && !Hub_EdId(L"   ", name, id) && !Hub_EdId(L"---", name, id));
        std::wstring t = Hub_EdTemplate(L"x-y", L"X y");
        const std::wstring put = L"x-y-copy";
        check(Hub_EdMeta(t, L"@id", v) && v == L"x-y");
        check(Hub_EdMeta(t, L"@id", v, &put) && Hub_EdMeta(t, L"@id", v) && v == L"x-y-copy");
        check(!Hub_EdMeta(t, L"@i", v));
        check(Hub_EdName(t, L"C:\\d\\z.wh.cpp") == L"X y" && Hub_EdName(L"", L"C:\\d\\z.wh.cpp") == L"z");
        check(Hub_EdCrlf(L"a\r\nb\nc") == L"a\r\nb\r\nc");
    }
    check(!Hub_PresetName(L"../bad"));
    check(!Hub_PresetName(L" trailing "));
    check(Hub_Newer(L"1.10", L"1.9"));
    check(!Hub_Newer(L"1.9", L"1.10"));
    check(!Hub_Newer(L"1.0.0", L"1"));
    check(!Hub_Newer(L"2.0-beta", L"1"));
    check(Hub_SplitList(L"a; b|a\nc").size() == 3);
    check(Hub_Sha256Data("abc") == L"ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad");
    {
        auto mod = [](PCWSTR id, PCWSTR name, PCWSTR author, std::vector<std::wstring> inc) {
            HubMod m; m.id = id; m.name = name; m.author = author; m.include = std::move(inc); return m;
        };
        check(Hub_ModSource(mod(L"local@x", L"X", L"DavidHiFi, someone", {})) == 0);
        check(Hub_ModSource(mod(L"notepad-fix", L"X", L"DavidHiFi", {})) == 0);
        check(Hub_ModSource(mod(L"taskbar-styler", L"X", L"m417z", {})) == 1);
        check(Hub_ModSource(mod(L"local@mine", L"X", L"someone, DavidHiFi", {})) == 2);
        check(Hub_ModArea(mod(L"a", L"Corner Radius", L"", {L"dwm.exe"})) == 0);
        check(Hub_ModArea(mod(L"a", L"Seamless Taskbar", L"", {L"explorer.exe"})) == 1);
        check(Hub_ModArea(mod(L"a", L"Explorer Tags", L"", {L"explorer.exe"})) == 3);
        check(Hub_ModArea(mod(L"a", L"Snipper", L"", {L"windhawk.exe"})) == 4);
        check(Hub_ModArea(mod(L"a", L"Dark Paint", L"", {L"mspaint.exe"})) == 5);
        check(Hub_ModArea(mod(L"a", L"Flyouts", L"", {L"*"})) == 2);
        check(Hub_ModArea(mod(L"a", L"Blocker", L"", {})) == 6);
    }
    {
        auto savedMods = std::move(g_hub.mods);
        const int savedGroup = g_hub.groupBy;
        HubMod first, second;
        first.id = L"local@first"; first.name = L"First"; first.enabled = false;
        second.id = L"local@second"; second.name = L"Second"; second.enabled = true;
        first.src = 0; second.src = 1;
        g_hub.mods = {first, second};
        g_hub.groupBy = 0;
        SetWindow w{};
        w.fields.clear();
        Hub_PlaceMods(w);
        w.fields[0].cur = L"1";
        g_hub.groupBy = 2;
        Hub_PlaceMods(w);
        const auto pending = std::find_if(w.fields.begin(), w.fields.end(), [](const SetField& f) {
            return std::wstring(f.key) == L"local@first";
        });
        check(pending != w.fields.end() && pending->value == L"0" && pending->cur == L"1");
        check(Set_ChangedCount(w) == 1);
        check(w.fields.size() == 2 && std::wstring(w.fields[0].key) == L"local@second");
        g_hub.mods = std::move(savedMods);
        g_hub.groupBy = savedGroup;
    }
    {
        SetField f{}; f.kind = SetField::Check; f.key = L"wh!disableUpdateCheck"; f.cur = L"1";
        check(Hub_AppSettingLine(f) == L"app settings set disableUpdateCheck \"false\"");
        f.key = L"wh.hideTrayIcon";
        check(Hub_AppSettingLine(f) == L"app settings set hideTrayIcon \"true\"");
    }
    {
        const std::string sha(64, 'a');
        const std::string good = "{\"format\":\"seamless-hub-feed-1\",\"mods\":["
            "{\"id\":\"local@good-mod\",\"name\":\"Good\",\"version\":\"1.2.0\",\"url\":\"https://example.invalid/a.wh.cpp\",\"sha256\":\"" + sha + "\"},"
            "{\"id\":\"local@bad-sha\",\"version\":\"1.0\",\"url\":\"https://example.invalid/b\",\"sha256\":\"xyz\"},"
            "{\"id\":\"plain-id\",\"version\":\"1.0\",\"url\":\"https://example.invalid/c\",\"sha256\":\"" + sha + "\"},"
            "{\"id\":\"local@good-mod\",\"version\":\"9.0\",\"url\":\"https://example.invalid/d\",\"sha256\":\"" + sha + "\"}],"
            "\"app\":{\"version\":\"9.9.9\",\"url\":\"https://example.invalid/hub.exe\",\"sha256\":\"" + sha + "\"}}";
        std::vector<HubFeedMod> mods; HubFeedMod app; std::wstring err;
        const std::wstring saved = g_feedUrlOverride;
        g_feedUrlOverride = L"https://example.invalid/feed.json";
        check(Hub_ParseFeed(good, mods, app, err) && mods.size() == 1 && mods[0].version == L"1.2.0" && app.version == L"9.9.9");
        check(!Hub_ParseFeed("{\"format\":\"other\"}", mods, app, err));
        check(Hub_ParseFeed("\xEF\xBB\xBF{\"format\":\"seamless-hub-feed-1\",\"mods\":[{\"id\":\"local@x\",\"version\":\"1\",\"url\":\"http://plain.invalid/x\",\"sha256\":\"" + sha + "\"}]}", mods, app, err) && mods.empty());
        g_feedUrlOverride = saved;
    }
    {
        // Groups: the feed's order, then "Other" for a missing or unknown one.
        const std::string sha(64, 'c');
        const std::string feed = "{\"format\":\"seamless-workshop-feed-1\",\"categories\":[\"Tools\",\"Taskbar\",\"tools\",\"\",\"Other\",5],\"mods\":["
            "{\"id\":\"local@a\",\"version\":\"1\",\"url\":\"https://example.invalid/a\",\"sha256\":\"" + sha + "\",\"category\":\"Taskbar\"},"
            "{\"id\":\"local@b\",\"version\":\"1\",\"url\":\"https://example.invalid/b\",\"sha256\":\"" + sha + "\",\"category\":\"Nope\"}]}";
        std::vector<HubFeedMod> mods; HubFeedMod app; std::wstring err; std::vector<std::wstring> cats;
        check(Hub_ParseFeed(feed, mods, app, err, &cats) && cats.size() == 2 && cats[0] == L"Tools" && mods.size() == 2);
        const auto savedCats = g_feedCats;
        const auto savedOf = g_feedCatOf;
        g_feedCats = cats;
        check(Hub_CatIndex(mods[0].category) == 1 && Hub_CatIndex(mods[1].category) == 2 && Hub_CatName(2) == L"Other");
        g_feedCatOf = {{L"local@a", L"Taskbar"}};
        HubMod a; a.id = L"local@a"; a.area = 3;
        HubMod lib; lib.id = L"x"; lib.area = 4;  // Not in the feed: a tool, from what it loads into.
        HubMod odd; odd.id = L"y"; odd.area = 5;
        check(Hub_ModCat(a) == 1 && Hub_ModCat(lib) == 0 && Hub_ModCat(odd) == 2);
        g_feedCats.clear();
        check(Hub_CatIndex(L"Explorer") == 1 && Hub_CatIndex(L"") == kHubDefaultCats.size() &&
              Hub_CatName(kHubDefaultCats.size()) == L"Other");
        g_feedCats = savedCats;
        g_feedCatOf = savedOf;
    }
    {
        // The Workshop feed: presets ride along, the Workshop itself never shows as a mod.
        const std::string sha(64, 'b');
        const std::string feed = "{\"format\":\"seamless-workshop-feed-1\",\"commit\":\"abc\",\"generatedAt\":\"2026-11-20\",\"mods\":["
            "{\"id\":\"local@good-mod\",\"version\":\"1.0\",\"url\":\"https://example.invalid/a\",\"sha256\":\"" + sha + "\","
            "\"preset\":{\"enabled\":true,\"settings\":{\"size\":8,\"look\":\"dark\"}}},"
            "{\"id\":\"local@odd-preset\",\"version\":\"1.0\",\"url\":\"https://example.invalid/b\",\"sha256\":\"" + sha + "\","
            "\"preset\":{\"enabled\":\"yes\",\"settings\":{}}},"
            "{\"id\":\"local@seamless-workshop\",\"version\":\"1.0\",\"url\":\"https://example.invalid/c\",\"sha256\":\"" + sha + "\"}]}";
        std::vector<HubFeedMod> mods; HubFeedMod app; std::wstring err;
        check(Hub_ParseFeed(feed, mods, app, err) && mods.size() == 2 && mods[0].hasPreset && mods[0].presetOn &&
              mods[0].preset.a.size() == 2 && !mods[1].hasPreset);
        check(Hub_SecretKey(L"discordClientId") && Hub_SecretKey(L"API_KEY") && Hub_SecretKey(L"webhookUrl") &&
              Hub_SecretKey(L"list[0].authToken") && !Hub_SecretKey(L"cornerSize") && !Hub_SecretKey(L"monitor"));
        // Shortcuts and look settings are not private; real keys still are.
        for (PCWSTR k : {L"hotkeyCenter", L"toggleHotkey", L"winKey", L"keyboardSounds", L"HotkeyActions[0].Hotkey",
                         L"shortcuts.keyCenter", L"taskbarLocation", L"addressBarHeight", L"monkey"})
            check(!Hub_SecretKey(k));
        for (PCWSTR k : {L"accounts[0].apiKey", L"key", L"server.keys", L"clock.weather.location", L"discordUserId",
                         L"refreshToken", L"userName", L"email"})
            check(Hub_SecretKey(k));
        Js v; v.t = Js::Str;
        for (PCWSTR s : {L"sk-abc", L"ghp_x", L"Bearer x", L"AIzaSy", L"0123456789abcdef0123456789abcdef",
                         L"aK3jQ9zX7mP2wL5vR8tY1uN4bC6dE0fG", L"mail me at someone@example.com"}) {
            v.s = s; check(Hub_SecretValue(v));
        }
        for (PCWSTR s : {L"Segoe UI Variable Display semibold", L"BackgroundSizing=InnerBorderEdge",
                         L"Background:=<AcrylicBrush TintColor=\"#1E1E2E\" TintOpacity=\"0.4\"/>",
                         L"TaskNeedsAttentionRunningIndicator=1", L"Ctrl+Alt+Shift+G", L"local@seamless-taskbar"}) {
            v.s = s; check(!Hub_SecretValue(v));
        }
        {
            // Fitting to what the mod declares: old names out, unsigned back to signed, text
            // where text is declared, missing defaults filled, a set list kept whole.
            Js defs, want, fit;
            check(Js_Parse(L"{\"gap\":4,\"count\":\"7\",\"weather.location\":\"\",\"rows[0].name\":\"\",\"rows[0].size\":1,\"on\":1}", defs));
            check(Js_Parse(L"{\"gap\":4294967295,\"count\":9,\"oldName\":1,\"rows[0].name\":\"a\",\"rows[1].name\":\"b\",\"on\":0}", want));
            int gone = 0;
            check(Js_Parse(Hub_FitSettings(want, defs, &gone), fit) && gone == 1 && !fit.get(L"oldName") &&
                  fit.get(L"gap") && fit.get(L"gap")->s == L"-1" && fit.get(L"count") && fit.get(L"count")->t == Js::Str &&
                  Js_Text(fit.get(L"count")) == L"9" && fit.get(L"weather.location") && Js_Text(fit.get(L"rows[1].name")) == L"b" &&
                  !fit.get(L"rows[0].size") && fit.get(L"on") && fit.get(L"on")->s == L"0");
        }
        Js cur, pre, out;
        check(Js_Parse(L"{\"size\":4,\"token\":\"mine\",\"rows[0].name\":\"a\",\"rows[1].name\":\"b\",\"other\":1}", cur));
        check(Js_Parse(L"{\"size\":8,\"token\":\"his\",\"rows[0].name\":\"c\",\"note\":\"ghp_leak\"}", pre));
        int dropped = 0;
        check(Js_Parse(Hub_PresetMerge(pre, &cur, &dropped), out) && dropped == 2 && out.a.size() == 4 &&
              Js_Text(out.get(L"token")) == L"mine" && Js_Text(out.get(L"rows[0].name")) == L"c" &&
              !out.get(L"rows[1].name") && !out.get(L"note") && out.get(L"other"));
        check(Hub_PresetFormat(L"seamless-hub-preset-1") && Hub_PresetFormat(L"seamless-workshop-preset-1") &&
              !Hub_PresetFormat(L"other"));
    }
    check(Hub_SourceId("// ==WindhawkMod==\n// @id           good-mod\r\n// @name x\n") == L"good-mod");
    Js j; check(Js_Parse(L"{\"name\":\"a\\nb\",\"value\":-2.5}", j));
    Js again; check(Js_Parse(Hub_JsDump(j), again) && Js_Text(again.get(L"name")) == L"a\nb");
    Hub_WriteFile(report, "{\"checks\":" + std::to_string(checked) + ",\"failed\":" + std::to_string(failed) + "}");
    return failed ? 1 : 0;
}

static int Hub_VerifyDummy(const std::wstring& report) {
    const std::wstring id = L"local@hub-test-dummy";  // Installed from a file, so it carries local@.
    Js original, config; std::wstring err;
    if (!Hub_Cli(L"mod config get " + id, config, err) || !config.get(L"config") ||
        !config.get(L"config")->get(L"disabled") || !config.get(L"config")->get(L"disabled")->b) {
        Hub_WriteFile(report, "{\"error\":\"The harmless test mod must be installed and off.\"}"); return 1;
    }
    if (!Set_Create(true)) return 2;
    auto keep = g_setWin; auto& w = *keep;
    int failed = 0, checked = 0;
    auto check = [&](bool value) { ++checked; if (!value) ++failed; };
    const auto name = L"Hub Verification " + std::to_wstring(GetTickCount64());
    const auto preset = Hub_PresetDir() + L"\\" + name + L".json";
    check(Hub_Backup({id}, err));
    check(Hub_Snapshot({id}, preset, err));
    Js saved; check(Hub_ReadPreset(preset, saved, err));
    const auto settings = Hub_DataDir() + L"\\verification-settings.json";
    check(Hub_WriteFile(settings, "{\"count\":17,\"label\":\"Preset round trip\",\"switch\":0,\"mode\":\"b\"}"));
    if (!failed) {
        check(Hub_RunJob(w, {L"mod settings write " + id + L" " + Set_QuoteArg(settings)}, err));
        Js changed;
        check(Hub_Cli(L"mod settings get " + id, changed, err) && changed.get(L"settings") &&
              Js_Text(changed.get(L"settings")->get(L"label")) == L"Preset round trip");
        Hub_ApplyPreset(w, name);
        Js restored;
        check(Hub_Cli(L"mod settings get " + id, restored, err) && restored.get(L"settings") &&
              Hub_JsDump(*restored.get(L"settings")) == Hub_JsDump(*saved.get(L"mods")->a[0].get(L"settings")));
        check(Hub_Cli(L"mod config get " + id, config, err) && config.get(L"config") &&
              config.get(L"config")->get(L"disabled")->b);
    }
    DeleteFileW(settings.c_str());
    // The test preset and the backup that applying it made stay out of the owner's preset list.
    DeleteFileW(preset.c_str());
    WIN32_FIND_DATAW fd{};
    HANDLE found = FindFirstFileW((Hub_PresetDir() + L"\\Before " + name + L" *.json").c_str(), &fd);
    if (found != INVALID_HANDLE_VALUE) {
        do DeleteFileW((Hub_PresetDir() + L"\\" + fd.cFileName).c_str());
        while (FindNextFileW(found, &fd));
        FindClose(found);
    }
    Hub_WriteFile(report, "{\"checks\":" + std::to_string(checked) + ",\"failed\":" + std::to_string(failed) +
                  ",\"error\":" + Hub_Utf8(Js_Quote(err)) + "}");
    if (w.hwnd) DestroyWindow(w.hwnd);
    return failed ? 1 : 0;
}

// Test mode for self-update: reads a feed and, when it offers a newer app, swaps this exe in place.
static int Hub_UpdateAppTest(const std::wstring& feed, const std::wstring& report) {
    g_feedUrlOverride = feed;
    std::string raw; std::wstring err;
    std::vector<HubFeedMod> mods; HubFeedMod app;
    bool ok = Hub_Download(feed, raw, err) && Hub_ParseFeed(raw, mods, app, err);
    bool swapped = false;
    if (ok && !app.version.empty() && Hub_Newer(app.version, WH_MOD_VERSION)) ok = swapped = Hub_AppUpdate(app, false, err);
    Hub_WriteFile(report, "{\"ok\":" + std::string(ok ? "true" : "false") + ",\"mods\":" + std::to_string(mods.size()) +
                  ",\"swapped\":" + (swapped ? "true" : "false") + ",\"version\":" + Hub_Utf8(Js_Quote(app.version)) +
                  ",\"error\":" + Hub_Utf8(Js_Quote(err)) + "}");
    return ok ? 0 : 1;
}

#ifndef HUB_MOD
int WINAPI wWinMain(HINSTANCE, HINSTANCE, PWSTR, int) {
    int argc = 0;
    PWSTR* argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    std::wstring apply, render, mod, selfTest, verifyDummy, updateFeed, updateReport;
    DWORD waitPid = 0;
    bool fresh = false, background = false, hidden = false;
    for (int i = 1; i < argc; i++) {
        std::wstring a = argv[i];
        bool more = i + 1 < argc;
        if (a == L"--apply" && more) apply = argv[++i];
        else if (a == L"--self-test" && more) selfTest = argv[++i];
        else if (a == L"--verify-dummy" && more) verifyDummy = argv[++i];
        else if (a == L"--render" && more) render = argv[++i];
        else if (a == L"--mod" && more) mod = argv[++i];
        else if (a == L"--wait-pid" && more) waitPid = wcstoul(argv[++i], nullptr, 10);
        else if (a == L"--update-app" && more) updateFeed = argv[++i];
        else if (a == L"--report" && more) updateReport = argv[++i];
        else if (a == L"--new") fresh = true;
        else if (a == L"--background") background = true;
        else if (a == L"--hidden") hidden = true;
        else if (a == L"--no-tray") g_hub.noTray = true;
        else if (a == L"--fill" && more) {
            std::wstring kv = argv[++i];
            const auto eq = kv.find(L'=');
            if (eq != std::wstring::npos && kv.rfind(L"hub.", 0) == 0) g_fill.emplace_back(kv.substr(0, eq), kv.substr(eq + 1));
        }
    }
    LocalFree(argv);
    if (!fresh) g_fill.clear();  // Only a separate test copy takes pre-filled boxes.
    if (!apply.empty()) return Hub_Apply(apply);
    if (!selfTest.empty()) return Hub_SelfTest(selfTest);
    if (!updateFeed.empty() && !updateReport.empty()) return Hub_UpdateAppTest(updateFeed, updateReport);
    if (waitPid) {
        // Started by a self-update: let the old copy exit, then tidy its renamed file.
        if (HANDLE old = OpenProcess(SYNCHRONIZE, FALSE, waitPid)) { WaitForSingleObject(old, 30000); CloseHandle(old); }
        WCHAR self[MAX_PATH]{};
        if (GetModuleFileNameW(nullptr, self, MAX_PATH)) {
            const std::wstring old = std::wstring(self) + L".old";
            for (int i = 0; i < 10 && GetFileAttributesW(old.c_str()) != INVALID_FILE_ATTRIBUTES && !DeleteFileW(old.c_str()); i++) Sleep(300);
        }
    }

    SetProcessDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    if (FAILED(CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED))) return 1;
    Hub_MigrateStore();
    g_settings.animations = Wh_GetIntSetting(L"animations") != 0;
    if (!verifyDummy.empty()) {
        int result = Hub_VerifyDummy(verifyDummy); CoUninitialize(); return result;
    }
    if (!render.empty()) {
        int r = Hub_Render(render, mod);
        CoUninitialize();
        return r;
    }

    HANDLE single = nullptr;
    if (!fresh) {
        single = CreateMutexW(nullptr, FALSE, L"Local\\SeamlessWorkshop.Instance");
        if (GetLastError() == ERROR_ALREADY_EXISTS) {
            if (HWND other = FindWindowW(kSettingsClass, nullptr)) {
                DWORD pid = 0;
                GetWindowThreadProcessId(other, &pid);
                AllowSetForegroundWindow(pid);
                PostMessageW(other, WM_APP_SETTINGS_ACTIVATE, 0, 0);
            }
            if (single) CloseHandle(single);
            CoUninitialize();
            return 0;
        }
    }
    Hub_DarkMenus();
    if (!Set_Create(false)) return 1;
    HWND hwnd = g_setWin->hwnd;
    g_settingsWnd = hwnd;
    SetWindowSubclass(hwnd, Hub_SubProc, 7, 0);
    g_hub.taskbarCreated = RegisterWindowMessageW(L"TaskbarCreated");
    ChangeWindowMessageFilterEx(hwnd, g_hub.taskbarCreated, MSGFLT_ALLOW, nullptr);
    // The styler's Workshop button in Windhawk's window posts this to open us; let it
    // through when we run with more rights than that window.
    ChangeWindowMessageFilterEx(hwnd, WM_APP_SETTINGS_ACTIVATE, MSGFLT_ALLOW, nullptr);
    Hub_TrayUpdate(*g_setWin);
    SetTimer(hwnd, 0x4856, 1000, nullptr);
    Hub_Presence();
    if (Hub_AppInt(L"feedCheck", 1)) Hub_FeedStart(hwnd, false);
    SetTimer(hwnd, kHubFeedTimer, 60u * 60 * 1000, nullptr);  // Every hour.
    Hub_WatchWindhawk(hwnd);
    if (!mod.empty()) Hub_OpenDetail(*g_setWin, mod);
    if (hidden && g_hub.trayOn) {
        g_hub.shownOnce = true;
        KillTimer(hwnd, kSetTimerId);
        g_setWin->timer = false;
    } else if (background) {
        ShowWindow(hwnd, SW_SHOWNOACTIVATE);
    } else {
        ShowWindow(hwnd, SW_SHOW);
        ForceForeground(hwnd);
    }
    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    if (g_reader.joinable()) g_reader.join();
    if (g_feedThread.joinable()) g_feedThread.join();
    g_extraStop = true;
    if (g_storeThread.joinable()) g_storeThread.join();
    g_whuStop = true;
    if (g_whuThread.joinable()) g_whuThread.join();
    if (g_extraThread.joinable()) g_extraThread.join();
    g_tiStop = true;
    if (g_tiThread.joinable()) g_tiThread.join();
    Hub_StopWatch();
    Hub_ClearPresence();
    if (single) CloseHandle(single);
    CoUninitialize();
    return 0;
}
#else  // HUB_MOD

// ---- Windhawk tool mod -----------------------------------------------------------------
// Windhawk starts this in its own windhawk.exe process. The window lives on one UI thread,
// started hidden in the tray; it shows itself on the first run, or when the tray icon is off.

static HANDLE g_modThread, g_modReady, g_modMutex;
static DWORD g_modThreadId;
static std::atomic<bool> g_modStarted{false};

static DWORD WINAPI Hub_ModThread(void*) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    MSG peek;
    PeekMessageW(&peek, nullptr, WM_USER, WM_USER, PM_NOREMOVE);  // Give the thread its queue now.
    if (FAILED(CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED))) { SetEvent(g_modReady); return 1; }
    Hub_MigrateStore();
    g_settings.animations = Wh_GetIntSetting(L"animations") != 0;
    Hub_WriteMotion();
    Hub_DarkMenus();
    if (!Set_Create(false)) { SetEvent(g_modReady); CoUninitialize(); return 1; }
    HWND hwnd = g_setWin->hwnd;
    g_settingsWnd = hwnd;
    SetWindowSubclass(hwnd, Hub_SubProc, 7, 0);
    g_hub.taskbarCreated = RegisterWindowMessageW(L"TaskbarCreated");
    ChangeWindowMessageFilterEx(hwnd, g_hub.taskbarCreated, MSGFLT_ALLOW, nullptr);
    // The styler's Workshop button in Windhawk's window posts this to open us; let it
    // through when we run with more rights than that window.
    ChangeWindowMessageFilterEx(hwnd, WM_APP_SETTINGS_ACTIVATE, MSGFLT_ALLOW, nullptr);
    Hub_TrayUpdate(*g_setWin);
    SetTimer(hwnd, 0x4856, 1000, nullptr);
    Hub_Presence();
    if (Hub_AppInt(L"feedCheck", 1)) Hub_FeedStart(hwnd, false);
    SetTimer(hwnd, kHubFeedTimer, 60u * 60 * 1000, nullptr);  // Every hour.
    Hub_WatchWindhawk(hwnd);
    const bool firstRun = Wh_GetIntValue(L"shownFirst", 0) == 0;
    if (firstRun || !g_hub.trayOn) {
        if (firstRun) Wh_SetIntValue(L"shownFirst", 1);
        ShowWindow(hwnd, SW_SHOW);
        ForceForeground(hwnd);
    } else {
        g_hub.shownOnce = true;
        KillTimer(hwnd, kSetTimerId);
        g_setWin->timer = false;
    }
    g_modStarted = true;
    SetEvent(g_modReady);
    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    if (g_settingsWnd && IsWindow(g_settingsWnd)) DestroyWindow(g_settingsWnd);
    g_settingsWnd = nullptr;
    if (g_reader.joinable()) g_reader.join();
    if (g_feedThread.joinable()) g_feedThread.join();
    g_extraStop = true;
    if (g_storeThread.joinable()) g_storeThread.join();
    g_whuStop = true;
    if (g_whuThread.joinable()) g_whuThread.join();
    if (g_extraThread.joinable()) g_extraThread.join();
    g_tiStop = true;
    if (g_tiThread.joinable()) g_tiThread.join();
    Hub_StopWatch();
    Hub_ClearPresence();
    g_setWin.reset();
    UnregisterClassW(kSettingsClass, (HINSTANCE)&__ImageBase);
    CoUninitialize();
    return 0;
}

// Windhawk's own install box says "failed" when the first copy hands over to an elevated one;
// this closes that box in this process only, for a few seconds after the handover.
static DWORD WINAPI Hub_CloseFalseFailure(void*) {
    const DWORD pid = GetCurrentProcessId();
    for (int i = 0; i < 60; i++) {
        EnumWindows([](HWND hwnd, LPARAM lp) -> BOOL {
            DWORD owner = 0;
            GetWindowThreadProcessId(hwnd, &owner);
            if (owner != (DWORD)lp) return TRUE;
            WCHAR cls[16]{}, title[32]{};
            GetClassNameW(hwnd, cls, 16);
            GetWindowTextW(hwnd, title, 32);
            if (wcscmp(cls, L"#32770") == 0 && wcscmp(title, L"Windhawk") == 0) PostMessageW(hwnd, WM_CLOSE, 0, 0);
            return TRUE;
        }, (LPARAM)pid);
        Sleep(250);
    }
    return 0;
}

BOOL WhTool_ModInit() {
    WorkshopCaret_Load();
    // Installing, updating and switching mods needs admin rights, so the tool process hands
    // over to an elevated copy of itself once, the same way Seamless Snipper does.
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
        Wh_Log(L"Seamless Workshop needs admin rights and Windows did not give them.");
        return FALSE;
    }
    if (HANDLE closer = CreateThread(nullptr, 0, Hub_CloseFalseFailure, nullptr, 0, nullptr)) CloseHandle(closer);
    g_modMutex = CreateMutexW(nullptr, FALSE, L"Local\\SeamlessWorkshop.Instance");
    if (GetLastError() == ERROR_ALREADY_EXISTS) {
        if (g_modMutex) CloseHandle(g_modMutex);
        g_modMutex = nullptr;
        Wh_Log(L"Another copy of Seamless Workshop is already running.");
        return FALSE;
    }
    g_modReady = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_modThread = CreateThread(nullptr, 0, Hub_ModThread, nullptr, 0, &g_modThreadId);
    if (!g_modThread || !g_modReady) return FALSE;
    WaitForSingleObject(g_modReady, 10000);
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    WorkshopCaret_Load();
    if (g_edBox) WorkshopCaret_Update(g_edBox, &g_workshopCaretOpts);
    Hub_WriteMotion();
    if (HWND hwnd = g_settingsWnd) {
        PostMessageW(hwnd, WM_APP_SETTINGS_RELOAD, 0, 0);
        PostMessageW(hwnd, WM_HUB_MODCHANGED, 0, 0);
    }
}

void WhTool_ModUninit() {
    g_hub.quitting = true;
    if (HWND hwnd = g_settingsWnd) PostMessageW(hwnd, WM_CLOSE, 0, 0);
    if (g_modThread) {
        if (WaitForSingleObject(g_modThread, 5000) == WAIT_TIMEOUT) {
            PostThreadMessageW(g_modThreadId, WM_QUIT, 0, 0);
            WaitForSingleObject(g_modThread, 10000);
        }
        CloseHandle(g_modThread);
        g_modThread = nullptr;
    }
    if (g_modReady) { CloseHandle(g_modReady); g_modReady = nullptr; }
    if (g_modMutex) { CloseHandle(g_modMutex); g_modMutex = nullptr; }
}
#endif  // HUB_MOD
