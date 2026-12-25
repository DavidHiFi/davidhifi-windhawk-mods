// ==WindhawkMod==
// @id              seamless-flyouts
// @name            Sheet
// @description     Blurred, rounded Catppuccin menus and flyouts that match the taskbar, plus acrylic and Mica for Windows 11 apps
// @version         2.3.2
// @author          DavidHiFi, Undisputed00x
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @include         *
// @exclude         cloudflared.exe
// @exclude         ollama.exe
// @exclude         ollama app.exe
// @exclude         tailscale-ipn.exe
// @exclude         esbuild.exe
// @compilerOptions -ldwmapi -luxtheme -lcomctl32 -lgdi32 -ld2d1 -ldwrite -lshell32 -lmsimg32 -lshcore -lversion -ladvapi32 -ffp-exception-behavior=maytrap
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*

Seamless Flyouts gives classic menus the same look as the taskbar's own menus: a blurred
Catppuccin Mocha body, rounded corners, roomy rows, separators that run to the border, one soft
hover with a blue outline, and submenus that open beside their parent with a small gap.

It also brings acrylic, Mica and blur to Windows 11 apps, and keeps re-applying the effect to
Explorer folder windows that open hidden or late, so they never show up black.

Built on Translucent Windows by Undisputed00x.

## What's new in 2.2.2

- The Task Scheduler menu bar (and any classic menu bar drawn through the extended theme path) now gets the same dark glass fill as the rest of the menu.
- The Epic Online Services uninstaller, and any app inside `\\epic games\\epic online services\\`, now loads Seamless Flyouts' hooks instead of painting black.
- Title bars now match the body's dark glass colour on every app that holds them, not only on 32-bit windows.

## What's new in 2.2.1

- The view buttons on the status bar no longer get a light grey box from the flyout look.
- No square box shows behind the side list's scroll bar.
- Every entry in File Explorer's right-click and desktop menus now has an icon in the same
  blue to mauve style: Open, Cut, Copy, Delete, Properties, Share, Send to and the entries
  apps add (NanaZip, Notepad++, WinMerge, VS Code, Tailscale). Entries it does not know get
  a puzzle piece. Turn it off with "Icons in right-click menus".

## What's new in 2.1.5

- Right-click and desktop menus now fill right out to their rounded border. The lighter band
  with square inner corners just inside the edge is gone.

## What's new in 2.1.4

- Open and Save windows now match File Explorer: the side panel uses the same round pills,
  row height, font and colours, with no pins, arrows or lines, and the column header is plain
  with no dividers or sort arrow.
- Seamless Controls now leaves these windows to Seamless Flyouts, so no square grey slab.

## What's new in 2.1.3

- The strip behind File name, Open and Cancel, and the bottom bar of Save windows, now really
  match the file list. 2.1.1 aimed at the wrong painter, so the grey bar stayed.
- The Save window's middle panel is dark again (2.1.1 made it lighter).
- The File name label no longer sits in a grey box.

## What's new in 2.1.1

- The strip behind File name, Open and Cancel is now the same dark colour as the rest of the
  Open or Save window. In 2.1.0 the glass behind it still read as a lighter grey bar.
- Typing boxes with a drop-down (File name) are now dark inside, so the arrow corner no longer
  shows a grey square.

## What's new in 2.1.0

- Open and Save windows in every app now look like File Explorer: the address bar is a
  rounded dock, back, forward and up share one dock beside it, and the search box is gone
  (Seamless Explorer Search does that job, just start typing).
- Buttons, drop-down boxes and text boxes in classic windows get the same rounded dock with
  a grey edge, glowing blue to mauve when you point at them or type in them.
- Toolbar buttons and back and forward get the soft menu pill when you point at them.
- The strip behind File name, Open and Cancel is clear glass instead of a grey slab.

### ⚠️ FAQ section below ⚠️
### ❗For any excluded process, if the global "New system colors" setting is enabled, please add the excluded processes to the process rules in the mod settings instead.❗

- ## Theme Customization
| **Default cleartype text** | **Greyscale text** |
|:---:|:---:|
| ![Cleartype](https://i.imgur.com/utajxyq.png) | ![Greyscale](https://i.imgur.com/0OelxZH.png) |

| **Default text** | **Alpha blended text** |
|:---:|:---:|
| ![Default](https://i.imgur.com/ZgrJMgP.png) | ![Composited](https://i.imgur.com/4lQU2a4.png) |

| **Default themed controls** | **Custom themed controls** |
|:---:|:---:|
| ![Default Theme](https://i.imgur.com/8hYI1DZ.png) | ![Custom Theme](https://i.imgur.com/vWbelew.png) |

- ## Translucent effects
| **Blur (AccentBlurBehind)** | **Acrylic (SystemBackdrop)** |
|:---:|:---:|
| ![AccentBlurBehind](https://i.imgur.com/tSf5ztk.png) | ![Acrylic SystemBackdrop](https://i.imgur.com/YNktLTu.png) |

| **Mica (SystemBackdrop)** | **MicaAlt (SystemBackdrop)** |
|:---:|:---:|
| ![Mica](https://i.imgur.com/1ciJJck.png) | ![MicaTabbed](https://i.imgur.com/5Dxj5PS.png) |

## What's new in 2.0.20
- Game guard: menus and flyouts no longer load into games or their anti-cheat,
  so they cannot add stutter or a ban risk there. Launchers such as Steam keep
  the look. Turn it off or add your own lists in the new "Game guard" settings.

## Credits 
The custom theme is a close copy of the Rectify 11 theme created by [WinExperiments](https://github.com/WinExperiments).
#
The inspiration for this mod came from the awesome Windows effects customization projects of [Maplespe](https://github.com/Maplespe) and [ALTaleX531](https://github.com/ALTaleX531).
#
Thanks also to [m417z](https://github.com/m417z) for his help and input in completing the mod.

## FAQ

* ⚠️Use Windows 11 File Explorer Styler mod and select the Translucent Explorer11 theme
in order to get translucent WinUI parts of the new file explorer.⚠️

* ❗The new system colors setting option adjusts the [system colors](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-getsyscolor) 
in order to blend with the background translucency / custom theme rendering. 
This setting option overrides any process exclusion as these colors are applied system-wide using 
the [SetSysColor](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-setsyscolors) API.
Intercepting and changing the system colors in a proper way is quite difficult, more details
in another software project that faced the same problem: https://github.com/namazso/SecureUxTheme/issues/9#issuecomment-611897882 ❗

* ⚠️Set a process rule in the mod's settings with custom theme rendering disabled, in order to reset (if possible) the custom system colors to default for the target process.⚠️

* ❗The Windows custom theme rendering also fixes invisible text by restoring alpha and modifying text colors.
Extending effects to the entire window can result in text being barely readable or even invisible in some cases. 
Enabling HDR, 10bit color depth output, having a black color, or a white background behind the window can cause this. 
This is because most GDI rendering operations ignore or do not preserve alpha values.❗

* ⚠️Prerequisited windows settings to enable the background effects⚠️
    - Transparency effects enabled
    - Energy saver disabled
#
* ⚠️The background effects do not affect most modern windows (UWP/WinUI), 
apps with different front-end rendering (e.g Qt, Electron, Chromium etc.. programs) and native windows with hardcoded colors.⚠️

* ⚠️If parts of the Windows UI colors remain modified after disabling the modification, this is happening when new system colors are applied in a selected Windows custom theme.
Changing the theme to the default and vice versa fixes the problem. As a last resort, you can delete the registry key HKEY_CURRENT_USER\Control Panel\Colors and reboot.⚠️

* ⚠️ARM64 system is only partially supported.⚠️

* ❕The blur effect may show a bleeding effect at the edges of a window when maximized or snapped to the edge of the screen. 
This is caused by default by the AccentBlur API.❕

* ✨The mod works best on the default dark theme.✨

*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- RenderingMod:
    - ThemeBackground: TRUE
      $name: 🔷 Windows theme custom rendering
      $description: >-
       Modifies parts of the Windows theme using the Direct2D graphics API and modifies 
       Windows GDI text rendering by patching the alpha channel and adjusting text colors.
        ✨It is recommended to enable this with background translucent effects.
    - SysColors: FALSE
      $name: 🔷 New system colors
      $description: >-
       Modifies additional system UI colors by calling SetSysColors API. (Requires Windows theme custom rendering)
        ⚠️For issues with excluded processes, use process rules in mod's settings. For more refer to the FAQ.
    - AccentColorControls: TRUE
      $name: 🔷 Windows theme accent colorizer
      $description: >-
       Paint with accent color parts of windows theme. (Requires Windows theme custom rendering)
  $name: 🔶 Theme Customization
- BackgroundEffects:
    - type: acrylicblur
      $name: 🔷 Background effects
      $description: >-
        Windows 11 version >= 22621.xxx (22H2) is required for SystemBackdrop effects.
      $options:
      - none: Default
      - acrylicblur: Blur (AccentBlurBehind)
      - acrylicsystem: Acrylic (SystemBackdrop)
      - mica: Mica (SystemBackdrop)
      - mica_tabbed: MicaAlt (SystemBackdrop)
    - AccentBlurBehind: "3A232323"
      $name: 🔷 AccentBlurBehind color blend
      $description: >-
        Blending color with blur background.
        Color in hexadecimal ARGB format e.g. 3A232323
  $name: 🔶 Translucent Effects
- FlyoutsEffects: TRUE
  $name: 🔶 Flyout effects
  $description: >-
    Expand the effects to Win32 flyouts (context menus, dropdown menus, tooltips)
     ✨It is recommended to enable this with both background translucent effects and Windows theme custom rendering.
- MenuBlur: "B4181825"
  $name: Menu blur color
  $description: >-
    Tint for right-click and title-bar menus, in hex ARGB. B4181825 matches
    the taskbar menus. Leave empty to use the window blur color.
- MenuIcons: TRUE
  $name: Icons in right-click menus
  $description: >-
    On, every entry in File Explorer's right-click and desktop menus gets a blue to mauve
    icon. Off, entries keep the icons Windows and your apps gave them. Suggested: on.
- MenuAnimation: global
  $name: Right-click menu open and close animation
  $description: >-
    Animates right-click menus and submenus smoothly when they open and close.
    Follows Seamless Workshop by default.
  $options:
  - global: Follow global setting
  - on: On
  - off: Off
- MenuAnimStyle: global
  $name: Right-click menu animation style
  $description: >-
    How right-click menus and submenus open and close. Follows Seamless Workshop by default.
  $options:
  - global: Follow global setting
  - fadeSlide: Fade + slide
  - fade: Pure fade
  - pop: Pop (scale + fade)
  - slide: Slide only
- MenuAnimSpeed: global
  $name: Right-click menu animation speed
  $description: >-
    How fast right-click menus open and close. Follows Seamless Workshop by default.
  $options:
  - global: Follow global setting
  - veryQuick: Very quick
  - quick: Quick
  - normal: Normal
  - relaxed: Relaxed
  - slow: Slow
- RuledPrograms:
    - - target: "Notepad.exe"
        $name: 🔶 Process
        $description: >-
         Entries can be process names, paths or subdirectories for example:
          • Notepad.exe
          • C:\Program Files\Microsoft Office\root\Office16\EXCEL.EXE
          • C:\Users
      - RenderingMod:
          - ThemeBackground: FALSE
            $name: 🔷 Windows theme custom rendering
            $description: >-
              Modifies parts of the Windows theme using the Direct2D graphics API and modifies Windows GDI text rendering by patching the alpha channel and adjusting text colors.
               ✨It is recommended to enable this with background translucent effects.
          - AccentColorControls: FALSE
            $name: 🔷 Windows theme accent colorizer
            $description: >-
              Paint with accent color parts of windows theme. (Requires Windows theme custom rendering)
        $name: 🔶 Theme Customization
      - BackgroundEffects:
        - type: none
          $name: 🔷 Background translucent effects
          $description: >-
           Windows 11 version >= 22621.xxx (22H2) is required for SystemBackdrop effects.
          $options:
          - none: Default
          - acrylicblur: Blur (AccentBlurBehind)
          - acrylicsystem: Acrylic (SystemBackdrop)
          - mica: Mica (SystemBackdrop)
          - mica_tabbed: MicaAlt (SystemBackdrop)
        - AccentBlurBehind: "3A232323"
          $name: 🔷 AccentBlurBehind color blend
          $description: >-
           Blending color with blur background.
            Color in hexadecimal ARGB format e.g. 3A232323
        $name: 🔶 Translucent Effects
  $name: ⏩ Process Rules
  $description: >-
      Add rules to each specified process or processes from specific subdirectories
       ❗ Add process rules for the excluded process instead of using Windhawk's process exclusion when the "New system colors" global setting is enabled.
- wheelContextMenu:
  - enabled: true
    $name: Wheel menu
    $description: 'On, the classic right-click menu in File Explorer and on the desktop (Show more options) opens as a wheel you can scroll, type into and rearrange. Other menus keep the normal look. Right-click inside the wheel for the standard menu. Suggested: on.'
  - shape: wheel
    $name: Shape
    $description: The wheel, a list that stays put while the highlight moves, or a sliding list where rows slide through a fixed highlight.
    $options:
    - wheel: Wheel
    - list: List
    - slide: Sliding list
  - side: right
    $name: Opens toward
    $description: It flips to the other side by itself when it would not fit on the screen.
    $options:
    - right: Right
    - left: Left
  - opensOn: smart
    $name: Highlighted on open
    $options:
    - first: First item
    - last: Last choice
    - smart: Last choice, or Paste after Cut or Copy
  - recentOnTop: 0
    $name: Recent choices on top
    $description: 'How many recent choices move to the top. 0 turns this off. Suggested: 0.'
  - submenus: replace
    $name: Submenus
    $options:
    - replace: Replace the wheel
    - stack: Stack outward as rings
    - alternate: Alternate between two rings
  - tilt: false
    $name: Tilt to spin
    $description: 'Spin the wheel by moving the mouse above or below the middle band. Suggested: off.'
  - tiltSpeed: 18
    $name: Tilt speed
    $description: 'Items per second at full tilt. Suggested: 18.'
  - tiltCurve: 140
    $name: Tilt response
    $description: '100 is even. Higher is gentler near the band and quicker far from it. Suggested: 140.'
  - deadBand: 75
    $name: Middle band
    $description: 'Half the height of the still band, in tenths of a degree. Suggested: 75.'
  - itemSpacing: 12
    $name: Item spacing
    $description: 'Degrees between items. Suggested: 12.'
  - wrap: false
    $name: Wrap long lists
  - fadeOutAfter: 60
    $name: Close after
    $description: 'Seconds with no input before the wheel fades away. Suggested: 60.'
  - labelOpacity: 88
    $name: Label opacity
    $description: 'Opacity of the labels in the middle of the arc, 0 to 100. Suggested: 88.'
  - edgeOpacity: 45
    $name: Edge opacity
    $description: 'Opacity toward the ends of the arc, 0 to 100. Suggested: 45.'
  - emptyClick: choose
    $name: Click on empty space
    $options:
    - choose: Choose the highlighted item
    - nothing: Do nothing
    - close: Close the menu
    - back: Go back a level
  - showLast: none
    $name: Show the last choice
    $description: A greyed note of the last item chosen and how long ago.
    $options:
    - none: "Off"
    - top: Top of the list
    - bottom: Bottom of the list
    - center: Middle of the wheel
  - showDefaultEntry: true
    $name: Show "Default context options"
    $description: An entry that opens the standard menu.
  - showOptionsEntry: true
    $name: Show "Menu options"
  - hideItems:
    - ""
    $name: Hidden items
    $description: Items to leave out, by name. * works as a wildcard, for example "Scan with*".
  - customItems:
    - - name: ""
        $name: Label
      - command: ""
        $name: Command
        $description: A program, document or web address to open, with optional arguments.
    $name: Extra items
    $description: Entries added to the end of every wheel.
  - copyNames: Cut;Copy
    $name: Copy item names
    $description: Items after which Paste is highlighted next time, separated by semicolons.
  - pasteNames: Paste
    $name: Paste item names
  - neverPreselect: Delete
    $name: Never highlight on open
    $description: Items never highlighted when the wheel opens, so a stray click cannot repeat them.
  $name: Wheel menu
- gameGuard:
  - enabled: true
    $name: Stay out of games
    $description: 'On, this mod does not load into games or their anti-cheat, so it cannot cause stutter or a ban. Launchers such as Steam keep the look. Applies the next time an app starts. Suggested: on.'
  - allow: ""
    $name: Always allow these apps
    $description: 'Apps to style even when they look like a game. Process names separated by commas, for example MyTool.exe, Editor*.exe. The * works as a wildcard.'
  - skip: ""
    $name: Also skip these apps
    $description: 'Extra apps to leave alone, written the same way.'
  $name: Game guard
*/
// ==/WindhawkModSettings==

#include <windhawk_utils.h>
#include <windowsx.h>
#include <dwmapi.h>
#include <vssym32.h>
#include <uxtheme.h>
#include <commctrl.h>
#include <cmath>
#include <string>
#include <array>
#include <mutex>
#include <unordered_map>
#include <d2d1.h>
#include <dwrite.h>
#include <shellapi.h>
#include <climits>
#include <cwchar>
#include <cwctype>
#include <cstdint>
#include <wrl.h>
#include <ShellScalingApi.h>

// ---------------------------------------------------------------------------------------------
// Menu room: shared by Seamless Flyouts and the tool mods' menu look.
// - Every popup menu window in this process is caught as it is created, title bar (system)
//   menus included, which never pass through TrackPopupMenu.
// - Menus that Windows draws get 2 px more frame on every side, so the hover has side room
//   like Explorer's own desktop menu (4 px at the sides). Rows are compacted: 4 px top and
//   bottom margin (owner ask 2026-11-19, was 6).
//   Menus with owner-drawn rows (Explorer) already have room and are left alone.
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
constexpr INT kRowMargin = 4;                  // row top and bottom margin of the menu look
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
    }
    if (msg == WM_NCDESTROY) {
        RemovePropW(h, kPadProp);
        RemovePropW(h, kSizeProp);
        RemovePropW(h, kSeqProp);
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
        INT cut = px(2 * (kRowMargin - pick));   // rows measure 25 px and separators 13 px at margin 4
        if (rows * (px(25) - cut) + seps * (px(13) - cut) + px(10) <= avail) break;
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
// Menu pill: the one hover look for every menu row, the same pill Seamless Clipboard Manager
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

// ---------------------------------------------------------------------------------------------
// Dock: the File Explorer look for boxes and buttons. A 2 px Mocha grey edge (#585B70) at rest,
// the blue to mauve gradient edge on hover or focus, radius 16 (a pill when the box is lower),
// drawn at the real size like the menu pill. Docks for areas that repaint piece by piece
// (address bar, the back/forward dock) use no fill, so a second paint changes nothing.
// ---------------------------------------------------------------------------------------------
namespace SeamlessDock {

enum Edge { kEdgeRest, kEdgeHover, kEdgeDim };
enum Fill { kFillNone, kFillButton, kFillPressed, kFillBase };
constexpr FLOAT kRadius = 16.f;      // The live corner radius on this setup (custom-corner-radius).
constexpr FLOAT kInputRadius = 6.f;  // Text boxes: the box inside covers anything rounder.

static BOOL Draw(ID2D1Factory* factory, HDC hdc, const RECT& r, UINT dpi, Edge edge, Fill fill,
                 FLOAT radiusCap = 0.f, LPCRECT clip = nullptr)
{
    INT w = r.right - r.left, h = r.bottom - r.top;
    if (!factory || !hdc || w <= 4 || h <= 4) return FALSE;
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
        FLOAT edgeW = 2.f * std::max(1.f, std::floor(s + 0.25f));
        FLOAT rad = (radiusCap > 0.f ? radiusCap : kRadius) * s;
        rad = std::min(rad, std::min((FLOAT)w, (FLOAT)h) / 2.f) - edgeW / 2;
        D2D1_ROUNDED_RECT rr = {{edgeW / 2, edgeW / 2, w - edgeW / 2, h - edgeW / 2}, rad, rad};
        auto gradient = [&](FLOAT a) {
            ID2D1LinearGradientBrush* brush = nullptr;
            ID2D1GradientStopCollection* stops = nullptr;
            D2D1_GRADIENT_STOP st[2] = {{0.f, {137 / 255.f, 180 / 255.f, 250 / 255.f, a}},
                                        {1.f, {203 / 255.f, 166 / 255.f, 247 / 255.f, a}}};
            if (SUCCEEDED(rt->CreateGradientStopCollection(st, 2, &stops)))
                rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties({0, 0}, {(FLOAT)w, (FLOAT)h}),
                                              stops, &brush);
            if (stops) stops->Release();
            return (ID2D1Brush*)brush;
        };
        auto solid = [&](BYTE cr, BYTE cg, BYTE cb, FLOAT a) {
            ID2D1SolidColorBrush* brush = nullptr;
            rt->CreateSolidColorBrush({cr / 255.f, cg / 255.f, cb / 255.f, a}, &brush);
            return (ID2D1Brush*)brush;
        };
        rt->BeginDraw();
        rt->Clear({0, 0, 0, 0});
        ID2D1Brush* fb = fill == kFillButton ? solid(0x31, 0x32, 0x44, edge == kEdgeDim ? 0.25f : 0.55f)
                       : fill == kFillPressed ? gradient(0.18f)
                       : fill == kFillBase ? solid(0x1E, 0x1E, 0x2E, 1.f) : nullptr;
        ID2D1Brush* eb = edge == kEdgeHover ? gradient(1.f)
                       : solid(0x58, 0x5B, 0x70, edge == kEdgeDim ? 0.45f : 1.f);
        if (fb) rt->FillRoundedRectangle(&rr, fb);
        if (eb) rt->DrawRoundedRectangle(&rr, eb, edgeW);
        ok = SUCCEEDED(rt->EndDraw()) && eb;
        if (fb) fb->Release();
        if (eb) eb->Release();
    }
    if (rt) rt->Release();
    if (ok) {
        INT saved = clip ? SaveDC(hdc) : 0;
        if (clip) IntersectClipRect(hdc, clip->left, clip->top, clip->right, clip->bottom);
        BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        ok = GdiAlphaBlend(hdc, r.left, r.top, w, h, dc, 0, 0, w, h, bf);
        if (saved) RestoreDC(hdc, saved);
    }
    SelectObject(dc, old);
    DeleteObject(bmp);
    DeleteDC(dc);
    return ok;
}

}  // namespace SeamlessDock

#define RECTWIDTH(lprc)     ((lprc)->right - (lprc)->left)
#define RECTHEIGHT(lprc)    ((lprc)->bottom - (lprc)->top)

#ifdef _WIN64
#define THISCALL  __cdecl
#define _THISCALL L"__cdecl"
#else
#define THISCALL  __thiscall
#define _THISCALL L"__thiscall"
#endif

#ifdef _WIN64
#define STDCALL  __cdecl
#define _STDCALL L"__cdecl"
#else
#define STDCALL  __stdcall
#define _STDCALL L"__stdcall"
#endif

static constexpr UINT ENABLE = 1;
static constexpr UINT AUTO = 0; // DWMSBT_AUTO
//static constexpr UINT NONE = 1; // DWMSBT_NONE
static constexpr UINT MAINWINDOW = 2; // DWMSBT_MAINWINDOW
static constexpr UINT TRANSIENTWINDOW = 3; // DWMSBT_TRANSIENTWINDOW
static constexpr UINT TABBEDWINDOW = 4; // DWMSBT_TABBEDWINDOW

// Get DPI value from the primary monitor without dependance to DPI-aware API
// TODO: Get DPI per window monitor
UINT GetDpiFromMonitor()
{
    // Get monitor handle without the need of a window handle
    HMONITOR hPrimary = MonitorFromPoint({0, 0}, MONITOR_DEFAULTTOPRIMARY);
    UINT dpiX = USER_DEFAULT_SCREEN_DPI, dpiY = USER_DEFAULT_SCREEN_DPI;
    if (SUCCEEDED(GetDpiForMonitor(hPrimary, MDT_EFFECTIVE_DPI, &dpiX, &dpiY)))
        return dpiY;
    return USER_DEFAULT_SCREEN_DPI;
}
UINT g_Dpi = GetDpiFromMonitor();

typedef HRESULT(WINAPI* pDrawTextWithGlow)(HDC hdcMem, LPWSTR pszText, UINT cch, RECT* pRect, DWORD dwFlags, COLORREF crText,
                                          COLORREF crGlow, UINT nGlowRadius, UINT nGlowIntensity, BOOL fPreMultiply,
                                          DTT_CALLBACK_PROC pfnDrawTextCallback, LPARAM lParam);
static auto DrawTextWithGlow = (pDrawTextWithGlow)GetProcAddress(GetModuleHandle(L"uxtheme.dll"), MAKEINTRESOURCEA(126));

// Detects system dark/light theme mode
typedef BOOL(WINAPI* pShouldSystemUseDarkMode)();
static auto ShouldSystemUseDarkMode = (pShouldSystemUseDarkMode)GetProcAddress(GetModuleHandle(L"uxtheme.dll"), MAKEINTRESOURCEA(138));
BOOL g_IsSysThemeDarkMode = ShouldSystemUseDarkMode();

// Redirect per ruled program the system colors to hardcoded default ones 
// when custom system colors are applied in global settings.
BOOL g_DefaultSysColors = FALSE;
// Global system colors buffers like Windows does.
std::array<HBRUSH, COLOR_MENUBAR + 1> g_themeCachedCustomSysColorBrushes {nullptr};
std::array<HBRUSH, COLOR_MENUBAR + 1> g_themeCachedDefaultSysColorBrushes {nullptr};
SRWLOCK g_SysColorsLock = SRWLOCK_INIT;

// Helpers for resetting theming containers and attributes
std::wstring GetCurrentWindowsThemePath();
// Lock in order to safely reset theme cache and attributes on theme change
SRWLOCK g_ThemeChangeLock = SRWLOCK_INIT;
std::wstring g_LastThemePath = GetCurrentWindowsThemePath();

// Flag to prevent customizing text colors of Task Manager
BOOL g_InsideTaskMgrProc = FALSE;

BOOL g_InsideExplorerProc = FALSE;

using PUNICODE_STRING = PVOID;
constexpr auto MENUPOPUP_CLASS = L"#32768";
constexpr UINT THEMECLS_COMMONPROPS_PART = 0;

ATOM g_explorerStylerNoBackgroundEffectAtom = 0;

struct Settings{
    BOOL FillBg = FALSE;
    BOOL AccentColorize = FALSE;
    COLORREF AccentColor = 0xFFFFFFFF;
    BOOL TextAlphaBlend = FALSE;
    BOOL SetSystemColors = FALSE;
    COLORREF AccentBlurBehindClr = 0x00000000;
    BOOL FlyoutsEffects = FALSE;
    COLORREF MenuBlurClr = 0;
    BOOL HasMenuBlur = FALSE;
    BOOL MenuIcons = FALSE;
    INT MenuAnimMode = 0;   // 0=global, 1=on, 2=off
    INT MenuAnimStyle = -1; // -1=global, 0=fadeSlide, 1=fade, 2=pop, 3=slide
    FLOAT MenuAnimScale = 0.0f; // 0=global, else multiplier
    BOOL Unload = FALSE;

    enum BACKGROUNDTYPE
    {
        Default,
        AccentBlurBehind,
        AcrylicSystemBackdrop,
        Mica,
        MicaAlt,
    } BgType = Default;

} g_settings;

struct ACCENT_POLICY 
{
    INT AccentState;
    INT AccentFlags;
    INT GradientColor;
    INT AnimationId;
};

enum ACCENT_STATE
{
    ACCENT_STATE_DISABLED,
    ACCENT_STATE_ENABLE_GRADIENT,
    ACCENT_STATE_ENABLE_TRANSPARENTGRADIENT,
    ACCENT_STATE_ENABLE_BLURBEHIND,	// Removed in Windows 11 22H2+
    ACCENT_STATE_ENABLE_ACRYLICBLURBEHIND,
    ACCENT_STATE_ENABLE_HOSTBACKDROP,
    ACCENT_STATE_INVALID_STATE
};

enum ACCENT_FLAG
{
    ACCENT_FLAG_NONE,
    ACCENT_FLAG_ENABLE_MODERN_ACRYLIC_RECIPE = 1 << 1,	// Windows 11 22H2+
    ACCENT_FLAG_ENABLE_GRADIENT_COLOR = 1 << 1, // ACCENT_ENABLE_BLURBEHIND
    ACCENT_FLAG_ENABLE_FULLSCREEN = 1 << 2,
    ACCENT_FLAG_ENABLE_BORDER_LEFT = 1 << 5,
    ACCENT_FLAG_ENABLE_BORDER_TOP = 1 << 6,
    ACCENT_FLAG_ENABLE_BORDER_RIGHT = 1 << 7,
    ACCENT_FLAG_ENABLE_BORDER_BOTTOM = 1 << 8,
    ACCENT_FLAG_ENABLE_BLUR_RECT = 1 << 9,	// DwmpUpdateAccentBlurRect, it is conflicted with ACCENT_ENABLE_GRADIENT_COLOR when using ACCENT_ENABLE_BLURBEHIND
    ACCENT_FLAG_ENABLE_BORDER = ACCENT_FLAG_ENABLE_BORDER_LEFT | ACCENT_FLAG_ENABLE_BORDER_TOP 
    | ACCENT_FLAG_ENABLE_BORDER_RIGHT | ACCENT_FLAG_ENABLE_BORDER_BOTTOM
};

struct WINCOMPATTRDATA 
{
    DWORD Attrib;
    PVOID pvData;
    SIZE_T cbData;
};

enum WINDOWCOMPOSITIONATTRIB 
{
    WCA_UNDEFINED,
    WCA_NCRENDERING_ENABLED,
    WCA_NCRENDERING_POLICY,
    WCA_TRANSITIONS_FORCEDISABLED,
    WCA_ALLOW_NCPAINT,
    WCA_CAPTION_BUTTON_BOUNDS,
    WCA_NONCLIENT_RTL_LAYOUT,
    WCA_FORCE_ICONIC_REPRESENTATION,
    WCA_EXTENDED_FRAME_BOUNDS,
    WCA_HAS_ICONIC_BITMAP,
    WCA_THEME_ATTRIBUTES,
    WCA_NCRENDERING_EXILED,
    WCA_NCADORNMENTINFO,
    WCA_EXCLUDED_FROM_LIVEPREVIEW,
    WCA_VIDEO_OVERLAY_ACTIVE,
    WCA_FORCE_ACTIVEWINDOW_APPEARANCE,
    WCA_DISALLOW_PEEK,
    WCA_CLOAK,
    WCA_CLOAKED,
    WCA_ACCENT_POLICY,
    WCA_FREEZE_REPRESENTATION,
    WCA_EVER_UNCLOAKED,
    WCA_VISUAL_OWNER,
    WCA_HOLOGRAPHIC,
    WCA_EXCLUDED_FROM_DDA,
    WCA_PASSIVEUPDATEMODE,
    WCA_USEDARKMODECOLORS,
    WCA_CORNER_STYLE,
    WCA_PART_COLOR,
    WCA_DISABLE_MOVESIZE_FEEDBACK,
    WCA_LAST
};

typedef BOOL(WINAPI* pSetWindowCompositionAttribute)(HWND, WINCOMPATTRDATA*);
auto SetWindowCompositionAttribute = (pSetWindowCompositionAttribute) GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");

static SRWLOCK g_d2dFactoryLock = SRWLOCK_INIT;
static Microsoft::WRL::ComPtr<ID2D1Factory> g_d2dFactory;

// A paint already in progress keeps its reference across settings reloads.
static Microsoft::WRL::ComPtr<ID2D1Factory> AcquireDirect2DFactory()
{
    AcquireSRWLockShared(&g_d2dFactoryLock);
    auto factory = g_d2dFactory;
    ReleaseSRWLockShared(&g_d2dFactoryLock);
    return factory;
}

VOID InitDirect2D()
{
    AcquireSRWLockExclusive(&g_d2dFactoryLock);
    if (!g_d2dFactory)
    {
        D2D1_FACTORY_OPTIONS options = {};
        D2D1CreateFactory(D2D1_FACTORY_TYPE_MULTI_THREADED, options, g_d2dFactory.GetAddressOf());
    }
    ReleaseSRWLockExclusive(&g_d2dFactoryLock);
}

static void ReleaseDirect2DFactory()
{
    AcquireSRWLockExclusive(&g_d2dFactoryLock);
    auto factory = std::move(g_d2dFactory);
    ReleaseSRWLockExclusive(&g_d2dFactoryLock);
}

VS_FIXEDFILEINFO* GetModuleVersionInfo(HMODULE hModule, UINT *puPtrLen)
{
    void *pFixedFileInfo = nullptr;
    UINT uPtrLen = 0;

    HRSRC hResource =
        FindResourceW(hModule, MAKEINTRESOURCEW(VS_VERSION_INFO), RT_VERSION);
    if (hResource)
    {
        HGLOBAL hGlobal = LoadResource(hModule, hResource);
        if (hGlobal)
        {
            void *pData = LockResource(hGlobal);
            if (pData)
            {
                if (!VerQueryValueW(pData, L"\\", &pFixedFileInfo, &uPtrLen)
                || uPtrLen == 0)
                {
                    pFixedFileInfo = nullptr;
                    uPtrLen = 0;
                }
            }
        }
    }

    if (puPtrLen)
    {
        *puPtrLen = uPtrLen;
    }

    return (VS_FIXEDFILEINFO *)pFixedFileInfo;
}

/*
  * Loads comctl32.dll, version 6.0.
  * This uses an activation context that uses shell32.dll's manifest
  * to load 6.0, even in apps which don't have the proper manifest for
  * it.
  * From: https://github.com/ramensoftware/windhawk-mods/blob/main/mods/classic-list-group-fix.wh.cpp
*/
HMODULE LoadComCtlModule(void)
{
    HMODULE hShell32 = LoadLibraryW(L"shell32.dll");
    ACTCTXW actCtx = { sizeof(actCtx) };
    actCtx.dwFlags = ACTCTX_FLAG_RESOURCE_NAME_VALID | ACTCTX_FLAG_HMODULE_VALID;
    actCtx.lpResourceName = MAKEINTRESOURCEW(124);
    actCtx.hModule = hShell32;
    HANDLE hActCtx = CreateActCtxW(&actCtx);
    ULONG_PTR ulCookie;
    ActivateActCtx(hActCtx, &ulCookie);
    HMODULE hComCtl = LoadLibraryExW(L"comctl32.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    /**
      * Certain processes will ignore the activation context and load
      * comctl32.dll 5.82 anyway. If that occurs, just reject it.
      */
    VS_FIXEDFILEINFO *pVerInfo = GetModuleVersionInfo(hComCtl, nullptr);
    if (!pVerInfo || HIWORD(pVerInfo->dwFileVersionMS) < 6)
    {
        FreeLibrary(hComCtl);
        hComCtl = NULL;
    }
    DeactivateActCtx(0, ulCookie);
    ReleaseActCtx(hActCtx);
    FreeLibrary(hShell32);
    return hComCtl;
}

using NtUserCreateWindowEx_t = HWND(WINAPI*)(DWORD, PUNICODE_STRING, LPCWSTR, PUNICODE_STRING, DWORD, LONG, LONG, LONG, LONG, HWND, HMENU, HINSTANCE, LPVOID, DWORD, DWORD, DWORD, VOID*);
NtUserCreateWindowEx_t NtUserCreateWindowEx_Original;

static decltype(&DwmExtendFrameIntoClientArea) DwmExtendFrameIntoClientArea_orig = nullptr;
static decltype(&DwmSetWindowAttribute) DwmSetWindowAttribute_orig = nullptr;

static decltype(&DrawTextW) DrawTextW_orig = nullptr;
static decltype(&ExtTextOutW) ExtTextOutW_orig = nullptr;
static decltype(&DrawThemeText) DrawThemeText_orig = nullptr;
static decltype(&DrawThemeTextEx) DrawThemeTextEx_orig = nullptr;

static decltype(&GetThemeColor) GetThemeColor_orig = nullptr;
static decltype(&DrawThemeBackground) DrawThemeBackground_orig = nullptr;
static decltype(&DrawThemeBackgroundEx) DrawThemeBackgroundEx_orig = nullptr;
static decltype(&GetThemeMargins) GetThemeMargins_orig = nullptr;
static decltype(&GetThemeTransitionDuration) GetThemeTransitionDuration_orig = nullptr;
static decltype (&GetThemeFont) GetThemeFont_orig = nullptr;
static decltype(&GetSysColor) GetSysColor_orig = GetSysColor; // Assign the pointer to the original function as we call HookedSysColor() even if the function isn't hooked.
static decltype(&GetSysColorBrush) GetSysColorBrush_orig = GetSysColorBrush;
static decltype(&FillRect) FillRect_orig = nullptr;
static decltype(&DrawThemeEdge) DrawThemeEdge_orig = nullptr;
static decltype(&DefWindowProcW) DefWindowProc_orig = nullptr;

VOID NewWindowShown(HWND);
VOID HandleEffects(HWND hWnd);
VOID DisableAccentBlurBehind(HWND hWnd);
BOOL IsWindowClass(HWND hWnd, LPCWSTR className);
BOOL IsWindowEligible(HWND hWnd);

// Local fix (2026-10-11): the accent policy is applied once at window creation
// time, before the window is shown and composited. DWM sometimes fails to build
// the acrylic material from that pre-show state, and the window keeps a static
// tint with no blur (upstream: ramensoftware/windhawk-mods#5122 reports the
// same class of create-time race for CEF windows). One delayed re-apply once
// the window is actually visible forces DWM to rebuild the backdrop, and
// re-checking eligibility there also covers windows whose styles were not
// settled yet when the creation hook ran.
const UINT_PTR REAPPLY_TIMER_ID_BASE = 0x57480000;
const UINT REAPPLY_TIMER_INTERVAL = 100; // ms per attempt
const UINT REAPPLY_MAX_ATTEMPTS = 40;    // after this, re-arm slowly instead of giving up
const UINT REAPPLY_FOLLOWUP_BASE = 100;  // ids from here are the post-show passes

VOID CALLBACK DelayedReapplyTimerProc(HWND hWnd, UINT msg, UINT_PTR idEvent, DWORD dwTime)
{
    // One-shot by construction: never let a timer survive this callback.
    KillTimer(hWnd, idEvent);

    if (g_settings.Unload)
        return;

    UINT attempt = (UINT)(idEvent - REAPPLY_TIMER_ID_BASE);
    if (!IsWindow(hWnd))
        return;

    // Follow-up passes after the window is shown: a single re-apply right at
    // first visibility still lost the backdrop on about 1 in 10 opens
    // (measured 2026-10-31), so repeat it at +0.5 s and +2 s.
    if (attempt >= REAPPLY_FOLLOWUP_BASE)
    {
        // Hidden or cloaked right now (a snap or focus animation): toggling here would
        // switch the glass off with no way back on, so leave it to the repair below.
        if (IsWindowVisible(hWnd) && IsWindowEligible(hWnd))
        {
            DisableAccentBlurBehind(hWnd);
            NewWindowShown(hWnd);
        }
        if (attempt == REAPPLY_FOLLOWUP_BASE)
            SetTimer(hWnd, idEvent + 1, 1500, DelayedReapplyTimerProc);
        return;
    }

    // Wait while the window is hidden or not yet eligible (styles settle late
    // on some windows). Toggling before eligibility would leave the accent
    // disabled - the measured 2026-10-24 black-dialogs failure.
    // Local fix (2026-11-02): never give up. A folder window shown later than
    // ~4 s (slow network path, busy shell thread) used to be stranded on its
    // create-time accent. After the fast attempts, keep polling every 500 ms
    // at the same id so the toggle below still runs once it becomes visible.
    if (!IsWindowVisible(hWnd) || !IsWindowEligible(hWnd))
    {
        if (attempt >= REAPPLY_MAX_ATTEMPTS)
            SetTimer(hWnd, idEvent, 500, DelayedReapplyTimerProc);
        else
            SetTimer(hWnd, idEvent + 1, REAPPLY_TIMER_INTERVAL, DelayedReapplyTimerProc);
        return;
    }

    // The window is on screen now. Toggling the accent policy off and on in the
    // same tick happens between two DWM composition frames, so it forces the
    // backdrop to be rebuilt without a visible flicker. NewWindowShown then
    // re-checks eligibility and re-applies the configured effects.
    DisableAccentBlurBehind(hWnd);
    NewWindowShown(hWnd);
    SetTimer(hWnd, REAPPLY_TIMER_ID_BASE + REAPPLY_FOLLOWUP_BASE, 500, DelayedReapplyTimerProc);
}

// Local fix (2026-11-21): folder windows went flat black at the top some time after
// opening (snap, focus change, a mod hiding and showing the window). The glass was only
// set in the first ~2.5 s, and other mods that hide a window in place only send a
// light refresh, which DWM ignores. Each folder window now repairs its own glass a
// moment after it is shown again, resized, snapped or switched to.
const UINT_PTR BACKDROP_HEAL_TIMER_ID = 0x574A0000;
const UINT BACKDROP_HEAL_DELAY = 150; // ms after the last change
constexpr WCHAR BACKDROP_HEAL_PROP[] = L"SFBackdropHeal";
UINT g_backdropHealMsg = 0;

LRESULT CALLBACK BackdropHealSubclassProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam, DWORD_PTR)
{
    BOOL arm = FALSE;
    switch (msg)
    {
    case WM_TIMER:
        if (wParam == BACKDROP_HEAL_TIMER_ID)
        {
            KillTimer(hWnd, BACKDROP_HEAL_TIMER_ID);
            if (!g_settings.Unload && IsWindowVisible(hWnd) && !IsIconic(hWnd) && IsWindowEligible(hWnd))
            {
                DisableAccentBlurBehind(hWnd);
                NewWindowShown(hWnd);
            }
            return 0;
        }
        break;
    case WM_ACTIVATE:
    case WM_EXITSIZEMOVE:
        arm = TRUE;
        break;
    case WM_WINDOWPOSCHANGED:
    {
        const WINDOWPOS* wp = (const WINDOWPOS*)lParam;
        if (wp && (!(wp->flags & SWP_NOSIZE) || (wp->flags & (SWP_SHOWWINDOW | SWP_FRAMECHANGED))))
            arm = TRUE;
        break;
    }
    case WM_NCDESTROY:
        KillTimer(hWnd, BACKDROP_HEAL_TIMER_ID);
        RemovePropW(hWnd, BACKDROP_HEAL_PROP);
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(hWnd, BackdropHealSubclassProc);
        break;
    default:
        if (g_backdropHealMsg && msg == g_backdropHealMsg)
        {
            if (!g_settings.Unload)
                SetTimer(hWnd, BACKDROP_HEAL_TIMER_ID, BACKDROP_HEAL_DELAY, nullptr);
            return 0;
        }
        break;
    }

    // A null timer proc: the WM_TIMER comes through the window, so nothing points into
    // this DLL after it unloads.
    if (arm && !g_settings.Unload)
        SetTimer(hWnd, BACKDROP_HEAL_TIMER_ID, BACKDROP_HEAL_DELAY, nullptr);

    return DefSubclassProc(hWnd, msg, wParam, lParam);
}

VOID AttachBackdropHeal(HWND hWnd)
{
    if (g_settings.Unload || GetPropW(hWnd, BACKDROP_HEAL_PROP))
        return;
    if (WindhawkUtils::SetWindowSubclassFromAnyThread(hWnd, BackdropHealSubclassProc, 0))
        SetPropW(hWnd, BACKDROP_HEAL_PROP, (HANDLE)1);
}

VOID DetachBackdropHeal(HWND hWnd)
{
    DWORD pid = 0;
    GetWindowThreadProcessId(hWnd, &pid);
    if (pid != GetCurrentProcessId() || !GetPropW(hWnd, BACKDROP_HEAL_PROP))
        return;
    WindhawkUtils::RemoveWindowSubclassFromAnyThread(hWnd, BackdropHealSubclassProc);
    RemovePropW(hWnd, BACKDROP_HEAL_PROP);
}

VOID ArmAccentReapplyTimer(HWND hWnd)
{
    // Explorer only: the reported bug is in Explorer windows. This mod's rules
    // also cover Discord and other apps, and their windows must not change.
    if (!g_InsideExplorerProc)
        return;

    if (g_settings.BgType == g_settings.Default)
        return;

    // Console windows of other processes pass through EnumWindowsProc (Clink
    // workaround); timers may only be set on windows of this process.
    DWORD dwProcessId = 0;
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    if (dwProcessId != GetCurrentProcessId())
        return;

    // Child windows are never eligible (IsWindowEligible rejects them), and
    // explorer creates lots of them - don't arm timers for those.
    if (GetWindowLongPtrW(hWnd, GWL_STYLE) & WS_CHILD)
        return;

    // Folder windows only; menus, tooltips and flyouts keep the stock one-time apply.
    if (!IsWindowClass(hWnd, L"CabinetWClass"))
        return;

    SetTimer(hWnd, REAPPLY_TIMER_ID_BASE, REAPPLY_TIMER_INTERVAL, DelayedReapplyTimerProc);
    AttachBackdropHeal(hWnd);
}


std::wstring GetWindowClass(HWND hWnd)
{
    if (!hWnd)
        return L"";
    WCHAR buffer[MAX_PATH];
    GetClassNameW(hWnd, buffer, MAX_PATH);
    return buffer;
}

BOOL IsWindowClass(HWND hWnd, LPCWSTR className)
{
    if (!hWnd)
        return FALSE;
    return GetWindowClass(hWnd) == className;
}

BOOL IsWindowCloaked(HWND hwnd) {
    BOOL isCloaked = FALSE;
    return SUCCEEDED(DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &isCloaked,
                                           sizeof(isCloaked))) &&
           isCloaked;
}

BOOL isWindowFlyout(HWND hWnd)
{
    return IsWindowClass(hWnd, TOOLTIPS_CLASS) || IsWindowClass(hWnd, L"DropDown") || IsWindowClass(hWnd, L"ViewControlClass") 
           || IsWindowClass(hWnd, MENUPOPUP_CLASS) || IsWindowClass(hWnd, L"MicrosoftWindowsTooltip") ||IsWindowClass(hWnd, L"BaseBar"); // Support m417z Folder Hover Menu mod
}

BOOL IsWindowEligible(HWND hWnd) 
{       
    if (isWindowFlyout(hWnd) && g_settings.FlyoutsEffects)
        return TRUE;
    
    LONG_PTR styleEx = GetWindowLongPtrW(hWnd, GWL_EXSTYLE);
    LONG_PTR style = GetWindowLongPtrW(hWnd, GWL_STYLE);
    
    HWND hParentWnd = GetAncestor(hWnd, GA_PARENT);
    if (hParentWnd && hParentWnd != GetDesktopWindow())
        return FALSE;
    
    BOOL hasTitleBar = (style & WS_CAPTION) == WS_CAPTION;
    BOOL hasCaptionButtons = (style & (WS_MINIMIZEBOX | WS_MAXIMIZEBOX)) != 0;
    BOOL hasSystemMenu = (style & WS_SYSMENU) != 0;
    BOOL hasThickFrame = (style & WS_THICKFRAME) == WS_THICKFRAME;
    BOOL isWindowCEF = (IsWindowClass(hWnd, L"Chrome_WidgetWin_1") || IsWindowClass(hWnd, L"Chrome_WidgetWin_0"));

    // https://devblogs.microsoft.com/oldnewthing/20200302-00/?p=103507
    // Allow containers of Windows Store apps (WinStore.exe, Settings.exe, etc.)
    // Allow also Chromium Embedded Framework (Brave.exe) created as cloaked.
    if (IsWindowCloaked(hWnd) && !IsWindowClass(hWnd, L"ApplicationFrameWindow") && !isWindowCEF)
        return FALSE;

    // Windows become disabled even when they are displayed (e.g. Recycle Bin) when a pop-up window opens in front.
    if (!IsWindowEnabled(hWnd) && !IsWindowVisible(hWnd))
        return FALSE;
    
    // Pass ineligible CEF windows like Discord/Vencord
    if (isWindowCEF && (hasCaptionButtons || hasTitleBar))
        return TRUE;
    // Fixes Snipping Tool recording
    if ((styleEx & WS_EX_NOACTIVATE) || (styleEx & WS_EX_TRANSPARENT))
        return FALSE;
    // Most top-level windows
    if ((style & WS_POPUPWINDOW) == WS_POPUPWINDOW || (style & WS_OVERLAPPEDWINDOW) == WS_OVERLAPPEDWINDOW 
       || (styleEx & WS_EX_DLGMODALFRAME) == WS_EX_DLGMODALFRAME) // || (styleEx & WS_EX_CONTROLPARENT) == WS_EX_CONTROLPARENT)
            return TRUE;
    // Overlapped windows like the Win32 progress window
    if (hasTitleBar && hasSystemMenu && (hasCaptionButtons || hasThickFrame))
        return TRUE;

    return FALSE;
}

std::wstring GetCurrentWindowsThemePath() 
{
    std::wstring themePath;
    HKEY hKey = nullptr;

    LSTATUS status = RegOpenKeyExW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
        0,
        KEY_READ,
        &hKey
    );

    if (status != ERROR_SUCCESS)
        return L"";

    // 2. Query the size of the string buffer first
    DWORD bufferSize = 0;
    status = RegQueryValueExW(
        hKey,
        L"CurrentTheme",
        nullptr,
        nullptr,
        nullptr, // Pass nullptr to just get the required size
        &bufferSize
    );

    // 3. Allocate the string buffer and fetch the actual data
    if (status == ERROR_SUCCESS && bufferSize > 0) 
    {
        // Resize our wstring to fit the data (bufferSize includes the null terminator)
        themePath.resize(bufferSize / sizeof(wchar_t) - 1);

        status = RegQueryValueExW(
            hKey,
            L"CurrentTheme",
            nullptr,
            nullptr,
            reinterpret_cast<LPBYTE>(&themePath[0]),
            &bufferSize
        );

        if (status != ERROR_SUCCESS)
            themePath.clear();
    }
    RegCloseKey(hKey);

    return themePath;
}

std::wstring GetProcStrFromPath(std::wstring path) {
    size_t pos = path.find_last_of(L"\\/");
    if (pos != std::wstring::npos && pos + 1 < path.length()) {
        path = path.substr(pos + 1);
    }

    if (!path.empty()) 
    {
        LCMapStringEx(
            LOCALE_NAME_USER_DEFAULT, 
            LCMAP_LOWERCASE,
            path.c_str(),
            path.length(),
            &path[0],
            path.length(),
            nullptr, nullptr, 0);
    }
    return path;
}

std::wstring GetCurrProcStr() {
    WCHAR modulePath[MAX_PATH];
    GetModuleFileNameW(NULL, modulePath, MAX_PATH);

    return GetProcStrFromPath(modulePath);
}

BOOL CheckExplorerProcess() {
    return GetCurrProcStr() == L"explorer.exe";
}

BOOL InTaskManagerProcess() {
    return GetCurrProcStr() == L"taskmgr.exe";
}

enum AccentColorShade
{
    SystemAccentColorLight3,
    SystemAccentColorLight2,
    SystemAccentColorLight1,
    SystemAccentColorBase,
    SystemAccentColorDark1,
    SystemAccentColorDark2,
    SystemAccentColorDark3,
    Unused,
    AccentColorCount
};

class AccentPalette
{
public:
    std::array<COLORREF, AccentColorCount> Colors{};
    BOOL LoadAccentPalette();
    AccentPalette()
    {
        if (!LoadAccentPalette())
            Colors.fill(GetSysColor(COLOR_HIGHLIGHT));
    }
};
AccentPalette g_AccentPalette;

BOOL AccentPalette::LoadAccentPalette()
{
    const LPCWSTR kAccentRegPath = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent";
    const LPCWSTR kAccentPaletteValue = L"AccentPalette";

    HKEY hKey;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kAccentRegPath, 0, KEY_READ, &hKey) != ERROR_SUCCESS)
        return FALSE;

    BYTE data[32] = {};
    DWORD dataSize = sizeof(data);
    DWORD type = 0;

    if (RegQueryValueExW(hKey, kAccentPaletteValue, nullptr, &type, data, &dataSize) != ERROR_SUCCESS || type != REG_BINARY || dataSize < AccentColorCount * 4)
    {
        RegCloseKey(hKey);
        return FALSE;
    }

    RegCloseKey(hKey);

    for (INT i = 0; i < AccentColorCount; ++i)
    {
        DWORD color = *reinterpret_cast<DWORD*>(&data[i * 4]);
        Colors[i] = color;
    }
    return TRUE;
}

COLORREF GetAccentColor()
{
    // In some programs, e.g. snippingtool.exe, the default blue accent color is used instead of the Windows theme with DwmGetColorizationColor.
    // Use the immersive color API if available, fall back to DwmGetColorizationColor
    // https://github.com/ALTaleX531/TranslucentFlyouts/blob/017970cbac7b77758ab6217628912a8d551fcf7c/Common/ThemeHelper.hpp#L278
    static const auto s_GetImmersiveColorFromColorSetEx{reinterpret_cast<DWORD(WINAPI*)(DWORD dwImmersiveColorSet, DWORD dwImmersiveColorType, BOOL bIgnoreHighContrast, DWORD dwHighContrastCacheMode)>(GetProcAddress(GetModuleHandleW(L"UxTheme.dll"), MAKEINTRESOURCEA(95)))};
    static const auto s_GetImmersiveColorTypeFromName{reinterpret_cast<DWORD(WINAPI*)(LPCWSTR name)>(GetProcAddress(GetModuleHandleW(L"UxTheme.dll"), MAKEINTRESOURCEA(96)))};
    static const auto s_GetImmersiveUserColorSetPreference{reinterpret_cast<DWORD(WINAPI*)(BOOL bForceCheckRegistry, BOOL bSkipCheckOnFail)>(GetProcAddress(GetModuleHandleW(L"UxTheme.dll"), MAKEINTRESOURCEA(98)))};

    COLORREF AccentClr{ 0 };
    BOOL opaque = FALSE;
    
    if (s_GetImmersiveColorFromColorSetEx && s_GetImmersiveColorTypeFromName && s_GetImmersiveUserColorSetPreference) 
    {
        AccentClr = s_GetImmersiveColorFromColorSetEx(
            s_GetImmersiveUserColorSetPreference(FALSE, FALSE),
            s_GetImmersiveColorTypeFromName(L"ImmersiveStartHoverBackground"),
            TRUE,
            0
        );
        return RGB((AccentClr & 0xFF), (AccentClr >> 8) & 0xFF, (AccentClr >> 16) & 0xFF);
    }
    else if (SUCCEEDED(DwmGetColorizationColor(&AccentClr, &opaque)))
    {
        return RGB((AccentClr >> 16) & 0xFF, (AccentClr >> 8) & 0xFF,  AccentClr & 0xFF);
    }
    else
        return g_AccentPalette.Colors[SystemAccentColorBase];
}

D2D1_COLOR_F MyD2D1Color(BYTE A, BYTE R, BYTE G, BYTE B)
{
    return D2D1_COLOR_F{
        static_cast<FLOAT>(R) / 255.0f,
        static_cast<FLOAT>(G) / 255.0f,
        static_cast<FLOAT>(B) / 255.0f,
        static_cast<FLOAT>(A) / 255.0f
    };
}

D2D1_COLOR_F MyD2D1Color(BYTE R, BYTE G, BYTE B)
{
    return MyD2D1Color(255, R, G, B);
}

D2D1_COLOR_F IsAccentColorPossibleD2D(BYTE A, BYTE R, BYTE G, BYTE B, AccentColorShade AccentShade = SystemAccentColorBase)
{
    if (g_settings.AccentColorize)
    {       
        // Change light/dark accent shades to dark/light depending theme dark mode
        /* if (ShouldSystemUseDarkMode() && AccentShade > 3)
            AccentShade = static_cast<AccentColorShade>(6 - AccentShade);
        else if (!ShouldSystemUseDarkMode() && AccentShade < 3)
            AccentShade = static_cast<AccentColorShade>(6 - AccentShade); */
        R = GetRValue(g_AccentPalette.Colors[(INT)AccentShade]);
        G = GetGValue(g_AccentPalette.Colors[(INT)AccentShade]);
        B = GetBValue(g_AccentPalette.Colors[(INT)AccentShade]);
        return MyD2D1Color(A, R, G, B);
    }
    else
        return MyD2D1Color(A, R, G, B);
}

D2D1_COLOR_F IsAccentColorPossibleD2D(BYTE R, BYTE G, BYTE B, AccentColorShade AccentShade = SystemAccentColorBase)
{
    if (g_settings.AccentColorize)
    {   
        // Change light/dark accent shades to dark/light depending theme dark mode
        /* if (ShouldSystemUseDarkMode() && AccentShade > 3)
            AccentShade = static_cast<AccentColorShade>(6 - AccentShade);
        else if (!ShouldSystemUseDarkMode() && AccentShade < 3)
            AccentShade = static_cast<AccentColorShade>(6 - AccentShade); */
        R = GetRValue(g_AccentPalette.Colors[(INT)AccentShade]);
        G = GetGValue(g_AccentPalette.Colors[(INT)AccentShade]);
        B = GetBValue(g_AccentPalette.Colors[(INT)AccentShade]);
        return MyD2D1Color(255, R, G, B);
    }
    else
        return MyD2D1Color(R, G, B);
}

HRESULT WINAPI HookedDwmSetWindowAttribute(HWND hWnd, DWORD dwAttribute, LPCVOID pvAttribute, DWORD cbAttribute)
{
    // A folder window shown again after a mod cloaked it (13 = DWMWA_CLOAK): ask the
    // window to repair its glass. Posted, because the caller may be another thread.
    if (dwAttribute == 13 && g_backdropHealMsg && pvAttribute && cbAttribute >= sizeof(BOOL) &&
        !*(const BOOL*)pvAttribute && GetPropW(hWnd, BACKDROP_HEAL_PROP))
    {
        HRESULT hr = DwmSetWindowAttribute_orig(hWnd, dwAttribute, pvAttribute, cbAttribute);
        PostMessageW(hWnd, g_backdropHealMsg, 0, 0);
        return hr;
    }

    if(!IsWindowEligible(hWnd))
        return DwmSetWindowAttribute_orig(hWnd, dwAttribute, pvAttribute, cbAttribute);
    
    // Popup menus (#32768) pass here by default to paint 
    // handle by the internal uxtheme function CThemeMenuPopup::EnableRoundedCorners()
    if (IsWindowClass(hWnd, MENUPOPUP_CLASS) && g_settings.FlyoutsEffects && dwAttribute == DWMWA_WINDOW_CORNER_PREFERENCE) {
        UINT menuCornerRadius = DWMWCP_ROUND;
        return DwmSetWindowAttribute_orig(hWnd, DWMWA_WINDOW_CORNER_PREFERENCE, &menuCornerRadius, sizeof(menuCornerRadius));
    }
    
    if ((dwAttribute == DWMWA_SYSTEMBACKDROP_TYPE || dwAttribute == DWMWA_USE_HOSTBACKDROPBRUSH) && g_settings.BgType != g_settings.Default)
    {
        if (g_settings.BgType == g_settings.AccentBlurBehind)
            return DwmSetWindowAttribute_orig(hWnd, DWMWA_SYSTEMBACKDROP_TYPE, &AUTO, sizeof(UINT));
        if(g_settings.BgType == g_settings.AcrylicSystemBackdrop)
            return DwmSetWindowAttribute_orig(hWnd, DWMWA_SYSTEMBACKDROP_TYPE, &TRANSIENTWINDOW, sizeof(UINT));
        else if(g_settings.BgType == g_settings.MicaAlt)
            return DwmSetWindowAttribute_orig(hWnd, DWMWA_SYSTEMBACKDROP_TYPE, &TABBEDWINDOW, sizeof(UINT));
        else if(g_settings.BgType == g_settings.Mica)
            return DwmSetWindowAttribute_orig(hWnd, DWMWA_SYSTEMBACKDROP_TYPE, &MAINWINDOW, sizeof(UINT));
    }
    
    return DwmSetWindowAttribute_orig(hWnd, dwAttribute, pvAttribute, cbAttribute);
}

HRESULT WINAPI HookedDwmExtendFrameIntoClientArea(HWND hWnd, const MARGINS* pMarInset)
{
    if(!IsWindowEligible(hWnd))
        [[clang::musttail]]return DwmExtendFrameIntoClientArea_orig(hWnd, pMarInset);
    
    if(!IsWindowClass(hWnd, L"CASCADIA_HOSTING_WINDOW_CLASS")) {
        static const MARGINS margins = {-1, -1, -1, -1};
        [[clang::musttail]]return DwmExtendFrameIntoClientArea_orig(hWnd, &margins);
    }
    else
        [[clang::musttail]]return DwmExtendFrameIntoClientArea_orig(hWnd, pMarInset);
}

// Apps that call SetThemeAppProperties without STAP_ALLOW_CONTROLS (Steam) get classic
// menus: etched text, Marlett glyphs, short rows, and none of the theme hooks run. Lift the
// flag only while a menu loop runs on that thread, so their other controls keep their look.
static std::mutex g_menuThemeHooksLock;
static std::unordered_map<DWORD, HHOOK> g_menuThemeHooks;
static thread_local BOOL g_menuThemeLifted = FALSE;
static thread_local DWORD g_menuThemeSaved = 0;
using SetThemeAppProperties_t = decltype(&SetThemeAppProperties);
static SetThemeAppProperties_t SetThemeAppProperties_Original = nullptr;

static VOID SetThemePropsDirect(DWORD props)
{
    (SetThemeAppProperties_Original ? SetThemeAppProperties_Original : SetThemeAppProperties)(props);
}

static LRESULT CALLBACK MenuThemeCallWndProc(INT code, WPARAM wParam, LPARAM lParam)
{
    if (code == HC_ACTION) {
        const CWPSTRUCT* cwp = (const CWPSTRUCT*)lParam;
        if (cwp->message == WM_ENTERMENULOOP && !g_menuThemeLifted) {
            DWORD props = GetThemeAppProperties();
            if (!(props & STAP_ALLOW_CONTROLS)) {
                g_menuThemeSaved = props;
                g_menuThemeLifted = TRUE;
                SetThemePropsDirect(props | STAP_ALLOW_CONTROLS);
            }
        } else if (cwp->message == WM_EXITMENULOOP && g_menuThemeLifted) {
            g_menuThemeLifted = FALSE;
            SetThemePropsDirect(g_menuThemeSaved);
        }
    }
    return CallNextHookEx(nullptr, code, wParam, lParam);
}

static VOID WatchMenuThemeForThread(DWORD threadId)
{
    if (g_settings.Unload || (GetThemeAppProperties() & STAP_ALLOW_CONTROLS))
        return;
    std::lock_guard<std::mutex> lock(g_menuThemeHooksLock);
    if (g_menuThemeHooks.count(threadId))
        return;
    HHOOK hook = SetWindowsHookExW(WH_CALLWNDPROC, MenuThemeCallWndProc, nullptr, threadId);
    if (hook)
        g_menuThemeHooks[threadId] = hook;
}

static BOOL CALLBACK WatchMenuThemeEnumProc(HWND hWnd, LPARAM)
{
    DWORD pid = 0;
    DWORD tid = GetWindowThreadProcessId(hWnd, &pid);
    if (pid == GetCurrentProcessId())
        WatchMenuThemeForThread(tid);
    return TRUE;
}

static VOID UnwatchMenuTheme()
{
    std::lock_guard<std::mutex> lock(g_menuThemeHooksLock);
    for (auto& entry : g_menuThemeHooks)
        UnhookWindowsHookEx(entry.second);
    g_menuThemeHooks.clear();
}

// Catch apps that turn themed controls off after their first window already exists.
static VOID WINAPI SetThemeAppProperties_Hook(DWORD props)
{
    SetThemeAppProperties_Original(props);
    if (!(props & STAP_ALLOW_CONTROLS) && !g_settings.Unload)
        EnumWindows(WatchMenuThemeEnumProc, 0);
}

// ---------------------------------------------------------------------------------------------
// File dialog bar: the strip with back/forward/up, the address bar and the search box in every
// app's Open and Save window (a ReBarWindow32 under a WorkerW in a #32770).
// - The search box band and its separators are hidden, so the address bar runs to the edge.
// - Back, forward and up get room on both sides and one rounded dock around them, as tall as
//   the address dock. The dock crosses several windows (the bar, the band hosts and their
//   toolbars), so each of them draws its own piece after it paints.
// ---------------------------------------------------------------------------------------------
namespace SeamlessFileDialogBar {

static UINT g_fixMsg = 0;  // Registered on first use, never while the loader lock is held.
constexpr wchar_t kPendingProp[] = L"SeamlessFlyouts_DialogBarPending";
constexpr wchar_t kNavProp[] = L"SeamlessFlyouts_DialogBarNav";
constexpr wchar_t kFixCountProp[] = L"SeamlessFlyouts_DialogBarFixes";
constexpr INT kMaxFixes = 40;  // If the dialog keeps undoing the layout, stop instead of fighting it.
constexpr INT kTravelHeader = 10;  // Room left of back, inside the dock.
constexpr INT kAddressHeader = 20; // Gap between the dock and the address bar.
constexpr INT kDockPadLeft = 8, kDockPadRight = 6;
static thread_local INT t_fixing = 0;

static std::wstring BandClass(HWND rebar, UINT i, REBARBANDINFOW* bi)
{
    *bi = {};
    bi->cbSize = sizeof(*bi);
    bi->fMask = RBBIM_CHILD | RBBIM_STYLE | RBBIM_HEADERSIZE;
    if (!SendMessageW(rebar, RB_GETBANDINFOW, i, (LPARAM)bi) || !bi->hwndChild)
        return L"";
    return GetWindowClass(bi->hwndChild);
}

// The search band and the separators after the address bar.
static BOOL IsHiddenBand(HWND rebar, UINT index)
{
    REBARBANDINFOW bi;
    BOOL afterAddress = FALSE;
    for (UINT i = 0; i <= index; i++) {
        std::wstring c = BandClass(rebar, i, &bi);
        if (c == L"Address Band Root")
            afterAddress = TRUE;
        else if (i == index)
            return afterAddress && (c == L"UniversalSearchBand" || c == L"SeparatorBand");
    }
    return FALSE;
}

static BOOL NavDockRect(HWND rebar, RECT* out)
{
    HWND travel = FindWindowExW(rebar, nullptr, L"TravelBand", nullptr);
    if (!travel || !IsWindowVisible(travel))
        return FALSE;
    RECT g, r;
    GetWindowRect(travel, &g);
    HWND up = FindWindowExW(rebar, nullptr, L"UpBand", nullptr);
    if (up && IsWindowVisible(up)) {
        GetWindowRect(up, &r);
        UnionRect(&g, &g, &r);
    }
    UINT dpi = g_Dpi ? g_Dpi : USER_DEFAULT_SCREEN_DPI;
    HWND addr = FindWindowExW(rebar, nullptr, L"Address Band Root", nullptr);
    HWND box = addr ? FindWindowExW(addr, nullptr, L"msctls_progress32", nullptr) : nullptr;
    if (box && IsWindowVisible(box)) {
        GetWindowRect(box, &r);  // The address dock: the same top and bottom.
        g.top = r.top;
        g.bottom = r.bottom;
    } else {
        InflateRect(&g, 0, MulDiv(2, dpi, 96));
    }
    g.left -= MulDiv(kDockPadLeft, dpi, 96);
    g.right += MulDiv(kDockPadRight, dpi, 96);
    *out = g;
    return TRUE;
}

static VOID PaintNavDock(HWND self, HWND rebar)
{
    auto factory = AcquireDirect2DFactory();
    RECT g, cr, x;
    if (!factory || !NavDockRect(rebar, &g))
        return;
    MapWindowPoints(HWND_DESKTOP, self, (POINT*)&g, 2);
    GetClientRect(self, &cr);
    if (!IntersectRect(&x, &g, &cr))
        return;
    HDC dc = GetDCEx(self, nullptr, DCX_CACHE | DCX_CLIPCHILDREN | DCX_CLIPSIBLINGS);
    if (!dc)
        return;
    SeamlessDock::Draw(factory.Get(), dc, g, g_Dpi, SeamlessDock::kEdgeRest, SeamlessDock::kFillNone);
    ReleaseDC(self, dc);
}

static LRESULT CALLBACK NavProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam, DWORD_PTR rebar)
{
    LRESULT r = DefSubclassProc(hWnd, uMsg, wParam, lParam);
    if (uMsg == WM_PAINT && !wParam && !g_settings.Unload)
        PaintNavDock(hWnd, (HWND)rebar);
    else if (uMsg == WM_NCDESTROY)
        RemovePropW(hWnd, kNavProp);
    return r;
}

static VOID WatchNav(HWND band, HWND rebar)
{
    HWND parts[3] = {band, FindWindowExW(band, nullptr, L"ToolbarWindow32", nullptr), nullptr};
    for (HWND h : parts) {
        if (!h || GetPropW(h, kNavProp))
            continue;
        if (WindhawkUtils::SetWindowSubclassFromAnyThread(h, NavProc, (DWORD_PTR)rebar))
            SetPropW(h, kNavProp, (HANDLE)1);
    }
}

static VOID Fix(HWND rebar)
{
    RemovePropW(rebar, kPendingProp);
    INT_PTR fixes = (INT_PTR)GetPropW(rebar, kFixCountProp);
    if (fixes >= kMaxFixes)
        return;
    UINT dpi = g_Dpi ? g_Dpi : USER_DEFAULT_SCREEN_DPI;
    UINT n = (UINT)SendMessageW(rebar, RB_GETBANDCOUNT, 0, 0);
    BOOL afterAddress = FALSE, changed = FALSE;
    t_fixing++;
    for (UINT i = 0; i < n; i++) {
        REBARBANDINFOW bi;
        std::wstring c = BandClass(rebar, i, &bi);
        INT header = -1;
        if (c == L"TravelBand") {
            header = MulDiv(kTravelHeader, dpi, 96);
            WatchNav(bi.hwndChild, rebar);
        } else if (c == L"UpBand") {
            WatchNav(bi.hwndChild, rebar);
        } else if (c == L"Address Band Root") {
            header = MulDiv(kAddressHeader, dpi, 96);
            afterAddress = TRUE;
        } else if (afterAddress && (c == L"UniversalSearchBand" || c == L"SeparatorBand") &&
                   !(bi.fStyle & RBBS_HIDDEN)) {
            SendMessageW(rebar, RB_SHOWBAND, i, FALSE);
            changed = TRUE;
        }
        if (header >= 0 && bi.cxHeader != (UINT)header) {
            REBARBANDINFOW set = {};
            set.cbSize = sizeof(set);
            set.fMask = RBBIM_HEADERSIZE;
            set.cxHeader = header;
            SendMessageW(rebar, RB_SETBANDINFOW, i, (LPARAM)&set);
            changed = TRUE;
        }
    }
    t_fixing--;
    if (changed)
        SetPropW(rebar, kFixCountProp, (HANDLE)(fixes + 1));
    if (changed)
        RedrawWindow(rebar, nullptr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
}

static VOID QueueFix(HWND rebar)
{
    if (GetPropW(rebar, kPendingProp))
        return;
    SetPropW(rebar, kPendingProp, (HANDLE)1);
    PostMessageW(rebar, g_fixMsg, 0, 0);
}

static LRESULT CALLBACK RebarProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam, DWORD_PTR)
{
    if (g_fixMsg && uMsg == g_fixMsg) {
        if (!g_settings.Unload)
            Fix(hWnd);
        return 0;
    }
    // Keep the search box hidden when the dialog shows its bands again.
    if (uMsg == RB_SHOWBAND && lParam && !t_fixing && !g_settings.Unload &&
        (INT_PTR)GetPropW(hWnd, kFixCountProp) < kMaxFixes && IsHiddenBand(hWnd, (UINT)wParam))
        return TRUE;
    LRESULT r = DefSubclassProc(hWnd, uMsg, wParam, lParam);
    switch (uMsg) {
        case WM_PAINT:
            if (!wParam && !g_settings.Unload)
                PaintNavDock(hWnd, hWnd);
            break;
        case RB_INSERTBANDW:
        case RB_INSERTBANDA:
        case RB_SETBANDINFOW:
        case RB_SETBANDINFOA:
        case RB_SHOWBAND:
        case WM_SIZE:
            if (!t_fixing && !g_settings.Unload)
                QueueFix(hWnd);
            break;
        case WM_NCDESTROY:
            RemovePropW(hWnd, kPendingProp);
            RemovePropW(hWnd, kFixCountProp);
            break;
    }
    return r;
}

// 2.1.2: the window paints its own footer (behind File name / Open / Cancel, and Save's bottom
// bar) a grey that lands on top of the glass, so it read as a lighter slab. Paint it black,
// which the glass shows through exactly like the file list above it. Every control on the
// footer is a child window and paints itself (the dialog clips its children).
constexpr wchar_t kFooterProp[] = L"SeamlessFlyouts_DialogFooter";

static LRESULT CALLBACK FooterProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam, DWORD_PTR)
{
    if (!g_settings.Unload) {
        if (uMsg == WM_ERASEBKGND || uMsg == WM_PRINTCLIENT) {
            RECT rc;
            GetClientRect(hWnd, &rc);
            FillRect((HDC)wParam, &rc, (HBRUSH)GetStockObject(BLACK_BRUSH));
            return uMsg == WM_ERASEBKGND ? 1 : 0;
        }
        if (uMsg == WM_PAINT && !wParam) {
            PAINTSTRUCT ps;
            if (HDC dc = BeginPaint(hWnd, &ps))
                FillRect(dc, &ps.rcPaint, (HBRUSH)GetStockObject(BLACK_BRUSH));
            EndPaint(hWnd, &ps);
            return 0;
        }
        // Labels on the footer (File name) get the same grey from the dialog as a box behind
        // their text. Keep the dialog's text colour, swap the box for glass.
        if (uMsg == WM_CTLCOLORSTATIC || uMsg == WM_CTLCOLORBTN || uMsg == WM_CTLCOLORDLG) {
            DefSubclassProc(hWnd, uMsg, wParam, lParam);
            SetBkColor((HDC)wParam, RGB(0, 0, 0));
            return (LRESULT)GetStockObject(BLACK_BRUSH);
        }
    }
    if (uMsg == WM_NCDESTROY)
        RemovePropW(hWnd, kFooterProp);
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}

static VOID WatchFooter(HWND dialog)
{
    if (!dialog || GetPropW(dialog, kFooterProp))
        return;
    if (WindhawkUtils::SetWindowSubclassFromAnyThread(dialog, FooterProc, 0))
        SetPropW(dialog, kFooterProp, (HANDLE)1);
}

static VOID OnCreate(HWND hWnd, HWND parent)
{
    if (g_settings.Unload || !IsWindowClass(hWnd, L"ReBarWindow32") || !IsWindowClass(parent, L"WorkerW") ||
        !IsWindowClass(GetAncestor(parent, GA_ROOT), L"#32770") || !AcquireDirect2DFactory())
        return;
    WatchFooter(GetAncestor(parent, GA_ROOT));
    if (!g_fixMsg)
        g_fixMsg = RegisterWindowMessageW(L"SeamlessFlyouts_DialogBarFix");
    if (g_fixMsg && WindhawkUtils::SetWindowSubclassFromAnyThread(hWnd, RebarProc, 0))
        QueueFix(hWnd);
}

}  // namespace SeamlessFileDialogBar

// 2.1.4: Open and Save windows get File Explorer's look: the side panel's round pills with no
// pins, arrows or lines, Explorer's row height and font, and a plain column header. The window
// is marked with a property so Seamless Controls leaves it to us (it draws square fills and
// column dividers there otherwise).
namespace SeamlessPicker {

constexpr wchar_t kPickerProp[] = L"SeamlessFlyouts_Picker";
constexpr wchar_t kPaintProp[] = L"SeamlessFlyouts_PickerPaint";
constexpr wchar_t kTreeStyleProp[] = L"SeamlessFlyouts_PickerTreeStyle";
constexpr wchar_t kTreeFontProp[] = L"SeamlessFlyouts_PickerTreeFont";
constexpr wchar_t kTreeOldFontProp[] = L"SeamlessFlyouts_PickerTreeOldFont";
constexpr DWORD kTreeStrip = TVS_HASBUTTONS | TVS_HASLINES | TVS_LINESATROOT;
static thread_local HWND t_paint = nullptr;   // The picker window painting on this thread.
static thread_local INT t_tidying = 0;

static BOOL IsPickerRoot(HWND root) { return root && GetPropW(root, kPickerProp) != nullptr; }
static BOOL PaintingTree() { return t_paint && IsWindowClass(t_paint, L"SysTreeView32"); }
static BOOL PaintingPicker() { return t_paint != nullptr; }

static INT RowHeight(HWND tree)
{
    UINT dpi = GetDpiForWindow(tree);
    return MulDiv(32, dpi ? dpi : USER_DEFAULT_SCREEN_DPI, USER_DEFAULT_SCREEN_DPI);
}

static VOID SetTreeFont(HWND tree)
{
    if (GetPropW(tree, kTreeFontProp))
        return;
    HFONT cur = (HFONT)SendMessageW(tree, WM_GETFONT, 0, 0);
    LOGFONTW lf = {};
    if (!cur || !GetObjectW(cur, sizeof(lf), &lf))
        return;
    wcscpy_s(lf.lfFaceName, L"FiraCode Nerd Font");
    lf.lfWeight = FW_NORMAL;
    lf.lfQuality = CLEARTYPE_QUALITY;
    HFONT f = CreateFontIndirectW(&lf);
    if (!f)
        return;
    SetPropW(tree, kTreeOldFontProp, (HANDLE)cur);
    SetPropW(tree, kTreeFontProp, (HANDLE)f);
    SendMessageW(tree, WM_SETFONT, (WPARAM)f, FALSE);
}

static VOID Tidy(HWND tree)
{
    t_tidying++;
    LONG_PTR st = GetWindowLongPtrW(tree, GWL_STYLE);
    if (st & kTreeStrip)
        SetWindowLongPtrW(tree, GWL_STYLE, st & ~(LONG_PTR)kTreeStrip);
    if (SendMessageW(tree, TVM_GETIMAGELIST, TVSIL_STATE, 0))
        SendMessageW(tree, TVM_SETIMAGELIST, TVSIL_STATE, 0);
    SetTreeFont(tree);
    INT h = RowHeight(tree);
    if ((INT)SendMessageW(tree, TVM_GETITEMHEIGHT, 0, 0) != h)
        SendMessageW(tree, TVM_SETITEMHEIGHT, h, 0);
    t_tidying--;
}

static LRESULT CALLBACK PaintProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam, DWORD_PTR)
{
    BOOL tree = IsWindowClass(hWnd, L"SysTreeView32");
    if (!g_settings.Unload) {
        if (uMsg == WM_PAINT || uMsg == WM_PRINTCLIENT) {
            HWND saved = t_paint;
            t_paint = hWnd;
            LRESULT r = DefSubclassProc(hWnd, uMsg, wParam, lParam);
            t_paint = saved;
            return r;
        }
        if (tree && !t_tidying) {
            if (uMsg == WM_STYLECHANGING && wParam == (WPARAM)GWL_STYLE)
                ((STYLESTRUCT*)lParam)->styleNew &= ~kTreeStrip;
            else if (uMsg == TVM_SETIMAGELIST && wParam == TVSIL_STATE)
                lParam = 0;
            else if (uMsg == TVM_SETITEMHEIGHT)
                wParam = (WPARAM)RowHeight(hWnd);
            else if (uMsg == WM_SETFONT) {
                // Keep the app's choice as the size, in our face.
                LRESULT r = DefSubclassProc(hWnd, uMsg, wParam, lParam);
                if (HFONT mine = (HFONT)GetPropW(hWnd, kTreeFontProp)) {
                    if ((HFONT)wParam != mine) {
                        RemovePropW(hWnd, kTreeFontProp);
                        DeleteObject(mine);
                        t_tidying++;
                        SetTreeFont(hWnd);
                        t_tidying--;
                    }
                }
                return r;
            }
            else if (uMsg == WM_DPICHANGED_AFTERPARENT) {
                LRESULT r = DefSubclassProc(hWnd, uMsg, wParam, lParam);
                Tidy(hWnd);
                return r;
            }
        }
    }
    if (uMsg == WM_NCDESTROY) {
        RemovePropW(hWnd, kPaintProp);
        RemovePropW(hWnd, kTreeStyleProp);
        RemovePropW(hWnd, kTreeOldFontProp);
        if (HFONT mine = (HFONT)RemovePropW(hWnd, kTreeFontProp))
            DeleteObject(mine);
    }
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}

static VOID OnCreate(HWND hWnd, HWND parent)
{
    if (g_settings.Unload)
        return;
    HWND root = GetAncestor(parent, GA_ROOT);
    if (!root || !IsWindowClass(root, L"#32770"))
        return;
    // The view host only exists in the Open and Save windows (and the folder picker).
    if (IsWindowClass(hWnd, L"DUIViewWndClassName") && parent == root) {
        SetPropW(root, kPickerProp, (HANDLE)1);
        return;
    }
    if (!IsPickerRoot(root) || GetPropW(hWnd, kPaintProp))
        return;
    BOOL tree = IsWindowClass(hWnd, L"SysTreeView32");
    if (!tree && !IsWindowClass(hWnd, L"DirectUIHWND"))
        return;
    if (!WindhawkUtils::SetWindowSubclassFromAnyThread(hWnd, PaintProc, 0))
        return;
    SetPropW(hWnd, kPaintProp, (HANDLE)1);
    if (tree) {
        SetPropW(hWnd, kTreeStyleProp, (HANDLE)(GetWindowLongPtrW(hWnd, GWL_STYLE) & kTreeStrip));
        Tidy(hWnd);
    }
}

// Explorer's side panel pill: from 30 px left of the text to 10 px past it, 2 px in from the row,
// on the live corner radius, Mocha fill at 75% and a 2 px edge (blue to mauve when hovered).
static BOOL DrawTreeItem(HDC hdc, INT iStateId, LPCRECT pRect, LPCRECT pClip)
{
    HWND tree = t_paint;
    if (!tree || !pRect)
        return FALSE;
    if (iStateId != TREIS_HOT && iStateId != TREIS_SELECTED && iStateId != TREIS_SELECTEDNOTFOCUS &&
        iStateId != TREIS_HOTSELECTED)
        return TRUE;  // Rest rows: glass only.
    INT mid = (pRect->top + pRect->bottom) / 2;
    HTREEITEM item = TreeView_GetFirstVisible(tree);
    RECT text = {};
    BOOL found = FALSE;
    for (INT guard = 0; item && guard < 400; guard++, item = TreeView_GetNextVisible(tree, item)) {
        RECT full = {};
        *(HTREEITEM*)&full = item;
        if (!SendMessageW(tree, TVM_GETITEMRECT, FALSE, (LPARAM)&full))
            continue;
        if (full.top > mid)
            break;
        if (mid < full.bottom) {
            *(HTREEITEM*)&text = item;
            found = (BOOL)SendMessageW(tree, TVM_GETITEMRECT, TRUE, (LPARAM)&text);
            break;
        }
    }
    RECT r = *pRect;
    if (found) {
        r.left = std::max(pRect->left, text.left - 30);
        r.right = std::min(pRect->right, text.right + 10);
    }
    r.top += 2;
    r.bottom -= 3;
    INT w = r.right - r.left, h = r.bottom - r.top;
    auto factory = AcquireDirect2DFactory();
    if (!factory || w <= 4 || h <= 4)
        return FALSE;
    HDC dc = CreateCompatibleDC(hdc);
    if (!dc)
        return FALSE;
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
        UINT dpi = GetDpiForWindow(tree);
        FLOAT s = (dpi ? dpi : USER_DEFAULT_SCREEN_DPI) / (FLOAT)USER_DEFAULT_SCREEN_DPI;
        FLOAT edgeW = std::min(2.f * std::max(1.f, std::floor(s + 0.25f)), std::min((FLOAT)w, (FLOAT)h) / 2.f);
        FLOAT rad = std::min(16.f * s, std::min((FLOAT)w, (FLOAT)h) / 2.f);
        FLOAT inner = std::max(rad - edgeW / 2, 0.f);
        D2D1_ROUNDED_RECT fillR = {{0, 0, (FLOAT)w, (FLOAT)h}, rad, rad};
        D2D1_ROUNDED_RECT edgeR = {{edgeW / 2, edgeW / 2, w - edgeW / 2, h - edgeW / 2}, inner, inner};
        auto solid = [&](COLORREF c, FLOAT a) {
            ID2D1SolidColorBrush* b = nullptr;
            rt->CreateSolidColorBrush({GetRValue(c) / 255.f, GetGValue(c) / 255.f, GetBValue(c) / 255.f, a}, &b);
            return (ID2D1Brush*)b;
        };
        BOOL hover = iStateId == TREIS_HOT || iStateId == TREIS_HOTSELECTED;
        COLORREF fillC = iStateId == TREIS_HOT ? RGB(18, 18, 25)
                       : iStateId == TREIS_SELECTEDNOTFOCUS ? RGB(0x11, 0x11, 0x1B) : RGB(0x1E, 0x1E, 0x2E);
        rt->BeginDraw();
        rt->Clear({0, 0, 0, 0});
        ID2D1Brush* fb = solid(fillC, 0.75f);
        ID2D1Brush* eb = nullptr;
        if (hover) {
            ID2D1GradientStopCollection* stops = nullptr;
            D2D1_GRADIENT_STOP st[2] = {{0.f, {137 / 255.f, 180 / 255.f, 250 / 255.f, 1.f}},
                                        {1.f, {203 / 255.f, 166 / 255.f, 247 / 255.f, 1.f}}};
            ID2D1LinearGradientBrush* gb = nullptr;
            if (SUCCEEDED(rt->CreateGradientStopCollection(st, 2, &stops)))
                rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties({0, 0}, {(FLOAT)w, (FLOAT)h}),
                                              stops, &gb);
            if (stops) stops->Release();
            eb = gb;
        } else {
            eb = solid(iStateId == TREIS_SELECTEDNOTFOCUS ? RGB(0x58, 0x5B, 0x70) : RGB(0x89, 0xB4, 0xFA), 1.f);
        }
        if (fb) rt->FillRoundedRectangle(&fillR, fb);
        if (eb) rt->DrawRoundedRectangle(&edgeR, eb, edgeW);
        ok = SUCCEEDED(rt->EndDraw()) && fb && eb;
        if (fb) fb->Release();
        if (eb) eb->Release();
    }
    if (rt) rt->Release();
    if (ok) {
        INT saved = pClip ? SaveDC(hdc) : 0;
        if (pClip) IntersectClipRect(hdc, pClip->left, pClip->top, pClip->right, pClip->bottom);
        BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        ok = GdiAlphaBlend(hdc, r.left, r.top, w, h, dc, 0, 0, w, h, bf);
        if (saved) RestoreDC(hdc, saved);
    }
    SelectObject(dc, old);
    DeleteObject(bmp);
    DeleteDC(dc);
    return ok;
}

// Undo what we changed, so the window looks stock again (and Seamless Controls takes it back).
static BOOL CALLBACK RestoreChild(HWND hWnd, LPARAM)
{
    if (GetPropW(hWnd, kTreeStyleProp) || GetPropW(hWnd, kTreeFontProp)) {
        LONG_PTR bits = (LONG_PTR)GetPropW(hWnd, kTreeStyleProp);
        if (bits)
            SetWindowLongPtrW(hWnd, GWL_STYLE, GetWindowLongPtrW(hWnd, GWL_STYLE) | bits);
        DWORD_PTR res = 0;
        if (HFONT oldFont = (HFONT)GetPropW(hWnd, kTreeOldFontProp))
            SendMessageTimeoutW(hWnd, WM_SETFONT, (WPARAM)oldFont, FALSE, SMTO_ABORTIFHUNG, 300, &res);
        SendMessageTimeoutW(hWnd, TVM_SETITEMHEIGHT, (WPARAM)-1, 0, SMTO_ABORTIFHUNG, 300, &res);
        RemovePropW(hWnd, kTreeStyleProp);
        RemovePropW(hWnd, kTreeOldFontProp);
        if (HFONT mine = (HFONT)RemovePropW(hWnd, kTreeFontProp))
            DeleteObject(mine);
        RedrawWindow(hWnd, nullptr, nullptr, RDW_INVALIDATE | RDW_FRAME | RDW_ERASE);
    }
    RemovePropW(hWnd, kPaintProp);
    return TRUE;
}

static BOOL CALLBACK RestoreTop(HWND hWnd, LPARAM)
{
    DWORD pid = 0;
    GetWindowThreadProcessId(hWnd, &pid);
    if (pid == GetCurrentProcessId() && RemovePropW(hWnd, kPickerProp)) {
        EnumChildWindows(hWnd, RestoreChild, 0);
        RedrawWindow(hWnd, nullptr, nullptr, RDW_INVALIDATE | RDW_ALLCHILDREN | RDW_ERASE);
    }
    return TRUE;
}

static VOID Uninit() { EnumWindows(RestoreTop, 0); }

}  // namespace SeamlessPicker

// The Explorer side list's scrollbar paints on a memory DC, where WindowFromDC
// gives nothing. This subclass names the tree while it handles a message, so
// the scrollbar lane can still tell whose lane it is painting.
namespace SeamlessSideTree {

constexpr wchar_t kSideTreeProp[] = L"SeamlessFlyouts_SideTreeOwner";
static thread_local HWND t_owner = nullptr;

static LRESULT CALLBACK OwnerProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam, DWORD_PTR)
{
    if (uMsg == WM_NCDESTROY)
        RemovePropW(hWnd, kSideTreeProp);
    HWND saved = t_owner;
    t_owner = hWnd;
    LRESULT r = DefSubclassProc(hWnd, uMsg, wParam, lParam);
    t_owner = saved;
    return r;
}

static VOID Attach(HWND tree, HWND parent)
{
    if (!tree || !parent || GetPropW(tree, kSideTreeProp))
        return;
    if (!IsWindowClass(tree, L"SysTreeView32") || !IsWindowClass(parent, L"NamespaceTreeControl"))
        return;
    if (WindhawkUtils::SetWindowSubclassFromAnyThread(tree, OwnerProc, 0))
        SetPropW(tree, kSideTreeProp, (HANDLE)1);
}

static BOOL CALLBACK AttachChild(HWND hWnd, LPARAM)
{
    DWORD pid = 0;
    GetWindowThreadProcessId(hWnd, &pid);
    if (pid == GetCurrentProcessId())
        Attach(hWnd, GetParent(hWnd));
    return TRUE;
}

static BOOL CALLBACK AttachTop(HWND hWnd, LPARAM)
{
    DWORD pid = 0;
    GetWindowThreadProcessId(hWnd, &pid);
    if (pid == GetCurrentProcessId())
        EnumChildWindows(hWnd, AttachChild, 0);
    return TRUE;
}

static VOID AttachExisting() { EnumWindows(AttachTop, 0); }

}  // namespace SeamlessSideTree

HWND WINAPI HookedNtUserCreateWindowEx(DWORD dwExStyle,
                                       PUNICODE_STRING UnsafeClassName,
                                       LPCWSTR         VersionedClass,
                                       PUNICODE_STRING UnsafeWindowName,
                                       DWORD           dwStyle,
                                       LONG            x,
                                       LONG            y,
                                       LONG            nWidth,
                                       LONG            nHeight,
                                       HWND            hWndParent,
                                       HMENU           hMenu,
                                       HINSTANCE       hInstance,
                                       LPVOID          lpParam,
                                       DWORD           dwShowMode,
                                       DWORD           dwUnknown1,
                                       DWORD           dwUnknown2,
                                       VOID*           qwUnknown3) 
{
    HWND hWnd = NtUserCreateWindowEx_Original(
        dwExStyle, UnsafeClassName, VersionedClass, UnsafeWindowName, dwStyle,
        x, y, nWidth, nHeight, hWndParent, hMenu, hInstance, lpParam,
        dwShowMode, dwUnknown1, dwUnknown2, qwUnknown3);
    
    if(hWnd)
    {
        NewWindowShown(hWnd);
        ArmAccentReapplyTimer(hWnd);
        if (!(dwStyle & WS_CHILD))
            WatchMenuThemeForThread(GetCurrentThreadId());
        else if (hWndParent) {
            SeamlessFileDialogBar::OnCreate(hWnd, hWndParent);
            SeamlessPicker::OnCreate(hWnd, hWndParent);
            SeamlessSideTree::Attach(hWnd, hWndParent);
        }
    }

    return hWnd;
}

std::wstring GetThemeClass(HTHEME hTheme) 
{
    typedef HRESULT(WINAPI* pGetThemeClass)(HTHEME, LPCTSTR, INT);
    static auto GetClassName = (pGetThemeClass)GetProcAddress(GetModuleHandleW(L"uxtheme"), MAKEINTRESOURCEA(74));

    std::wstring ret;
    if (GetClassName)
    {
        WCHAR buffer[255] = { 0 };
        HRESULT hr = GetClassName(hTheme, buffer, 255);
        return SUCCEEDED(hr) ? buffer : L"";
    }
    return ret;
}

// Alpha gamma correction LUT — built once at process startup.
// Applies sRGB inverse gamma ^(1/1.4) to coverage values, which:
// Brightens antialiased edge pixels
// Closely matches DrawTextWithGlow's CGamma table behavior
// Requires no RGB linearization — operates on alpha only
static std::array<BYTE, 256> g_textAlphaGammaLUT = {0};
VOID GenerateTextAlphaGammaLUT()
{
    for (INT i = 0; i < 256; ++i) 
    {
        FLOAT a = i * (1.0f / 255.0f);
        // a = 1.0 (white luma) -> gamma = 1.5
        // a = 0.0 (black luma) -> gamma = 1.2
        FLOAT gamma = 1.2f + (0.3f * a);
        // Apply the dynamic inverse gamma
        FLOAT g = powf(a, 1.0f / gamma);
        g_textAlphaGammaLUT[i] = (BYTE)(g * 255.0f + 0.5f);
    }
}

BOOL ExtTextOutBkPaint(HDC hdc, LPCRECT lprect, UINT options)
{
    if (!(options & ETO_OPAQUE)) 
        return TRUE;
        
    // Make opaque highlighted text background rectangle
    if (GetBkColor(hdc) == GetSysColor(COLOR_HIGHLIGHT)) 
    {
        BP_PAINTPARAMS params = { sizeof(BP_PAINTPARAMS) };
        HDC memDC = nullptr;
        HPAINTBUFFER hpb = BeginBufferedPaint(hdc, lprect, BPBF_TOPDOWNDIB, &params, &memDC); 
        if (!hpb) {
            Wh_Log(L"Failed BeginBufferedPaint error:0x%08x", GetLastError());
            return FALSE;
        }

        FillRect(memDC, lprect, GetSysColorBrush(COLOR_HIGHLIGHT));
        BufferedPaintMakeOpaque(hpb, lprect);

        if (FAILED(EndBufferedPaint(hpb, TRUE))) {
            Wh_Log(L"EndBufferedPaint failed error:0x%08x", GetLastError());
            return FALSE;
        }
    }
    else {
        HBRUSH brush = CreateSolidBrush(GetBkColor(hdc));
        FillRect(hdc, lprect, brush);
        DeleteObject(brush);
    }
    return TRUE;
}

BOOL ExtTextOutComposition(HDC hdc, HPAINTBUFFER hpb, LPCRECT pTextRect)
{
    RGBQUAD* pPixels = nullptr;
    INT rowWidth = 0; // stride
    if (FAILED(GetBufferedPaintBits(hpb, &pPixels, &rowWidth))) {
        EndBufferedPaint(hpb, FALSE);
        Wh_Log(L"Failed GetBufferedPaintBits error:0x%08x", GetLastError());
        return FALSE;
    }

    INT txtRcHeight = RECTHEIGHT(pTextRect);
    INT txtRcWidth = RECTWIDTH(pTextRect);
    
    BYTE pxBlue = GetBValue(GetTextColor(hdc));
    BYTE pxGreen = GetGValue(GetTextColor(hdc));
    BYTE pxRed = GetRValue(GetTextColor(hdc));
    
    // Alpha composition
    for (INT cy = 0; cy < txtRcHeight; ++cy) {
        RGBQUAD* row = pPixels + (cy * rowWidth);
        for (INT cx = 0; cx < txtRcWidth; ++cx) {
            RGBQUAD& px = row[cx];
            // Avoid background pixels
            if ((px.rgbBlue | px.rgbGreen | px.rgbRed) == 0)
                continue;
            
            // Greyscale alpha
            BYTE luma = (px.rgbBlue + (px.rgbGreen << 1) + px.rgbRed) >> 2;          
            // Gamma alpha correction
            BYTE txtA = g_textAlphaGammaLUT[luma];
            
            px.rgbBlue     = (pxBlue * txtA) >> 8;
            px.rgbGreen    = (pxGreen * txtA) >> 8;
            px.rgbRed      = (pxRed * txtA) >> 8;
            px.rgbReserved = txtA;
        }
    }
    
    return TRUE;
}

VOID ExtTextOutAlignRect(HDC hdc, POINT &point, SIZE textSize, UINT textAlignment)
{
    // TA_BASELINE's bits are a superset of TA_BOTTOM's, and TA_CENTER's are
    // a superset of TA_RIGHT's - mask the field and compare for equality
    // rather than testing individual bits, or TA_CENTER/TA_BASELINE get
    // misread as TA_RIGHT/TA_BOTTOM.
    UINT vAlign = textAlignment & (TA_BOTTOM | TA_BASELINE);
    UINT hAlign = textAlignment & (TA_RIGHT | TA_CENTER);
    if (vAlign == TA_BASELINE)
    {
        TEXTMETRIC tm;
        if (GetTextMetrics(hdc, &tm))
            point.y = point.y - tm.tmAscent;        
    }
    else if (vAlign == TA_BOTTOM)
        point.y = point.y - textSize.cy;

    if (hAlign == TA_CENTER)
        point.x = point.x - textSize.cx / 2;
    else if (hAlign == TA_RIGHT)
        point.x = point.x - textSize.cx;

    return;
}

VOID ExtTextOutDxWidth(UINT options, const INT* lpDx, UINT c, SIZE& textSize)
{    
    INT dx = 0;
    INT dy = 0;
    UINT stride = (options & ETO_PDY) ? 2 : 1;
    
    for (UINT i = 0; i < c; i++)
    {
        dx += lpDx[i * stride];
        if (options & ETO_PDY)
            dy += lpDx[i * stride + 1];
    }
    
    textSize.cx = std::max<LONG>(textSize.cx, dx);
    if (options & ETO_PDY)
        textSize.cy += abs(dy); // Expand height to encompass the vertical shifting
}

// Calculate text boundaries
BOOL ExtTextOutCalcRect(HDC hdc, POINT point, UINT options, RECT& textRect,
                        LPCRECT lprect, LPCWSTR lpString, UINT c, const INT* lpDx)
{
    SIZE textSize = {0};
    UINT ta = GetTextAlign(hdc);

    BOOL res = (options & ETO_GLYPH_INDEX)
        ? GetTextExtentPointI(hdc, (WORD*)lpString, c, &textSize)
        : GetTextExtentPoint32W(hdc, lpString, c, &textSize);
    if (!res)
        return FALSE;

    if (lpDx)
        ExtTextOutDxWidth(options, lpDx, c, textSize);
    if (ta)
        ExtTextOutAlignRect(hdc, point, textSize, ta);

    SetRect(&textRect, point.x, point.y, point.x + textSize.cx, point.y + textSize.cy);

    if (lprect) {
        if (options & ETO_CLIPPED)                        // GDI clips the glyphs to it
            IntersectRect(&textRect, &textRect, lprect);
        if (options & ETO_OPAQUE)                         // ...and fills it
            UnionRect(&textRect, &textRect, lprect);
    }

    return !IsRectEmpty(&textRect);
}

BOOL ExtTextOutShouldSkip(HDC hdc, UINT options, LPCRECT lprect, LPCWSTR lpString, INT c)
{
    if (!hdc || !lpString || !c || !options || GetTextAlign(hdc) & TA_UPDATECP)
        return TRUE;
    
    if (options & (ETO_OPAQUE | ETO_CLIPPED) && (!lprect || IsRectEmpty(lprect)))
        return TRUE;
    
    return FALSE;
}

BOOL WINAPI HookedExtTextOutW(
    HDC hdc,
    INT x,
    INT y,
    UINT options,
    LPCRECT lprect,
    LPCWSTR lpString,
    UINT c,
    const INT* lpDx)
{   
    if (ExtTextOutShouldSkip(hdc, options, lprect, lpString, c))
        return ExtTextOutW_orig(hdc, x, y, options, lprect, lpString, c, lpDx);

    RECT textRect {0};
    if (!ExtTextOutCalcRect(hdc, {x, y}, options, textRect, lprect, lpString, c, lpDx))
        return ExtTextOutW_orig(hdc, x, y, options, lprect, lpString, c, lpDx);

    if (!ExtTextOutBkPaint(hdc, lprect, options))
        return ExtTextOutW_orig(hdc, x, y, options, lprect, lpString, c, lpDx);
            
    // https://devblogs.microsoft.com/oldnewthing/20110520-00/?p=10613
    BP_PAINTPARAMS params = { sizeof(BP_PAINTPARAMS) };
    params.dwFlags = BPPF_ERASE | BPPF_NOCLIP;
    BLENDFUNCTION blend = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
    params.pBlendFunction = &blend;

    HDC memDC = nullptr;
    HPAINTBUFFER hpb = BeginBufferedPaint(hdc, &textRect, BPBF_TOPDOWNDIB, &params, &memDC);
    if (!hpb) {
        Wh_Log(L"Failed BeginBufferedPaint error:0x%08x", GetLastError());
        return ExtTextOutW_orig(hdc, x, y, options, lprect, lpString, c, lpDx);
    }

    SelectObject(memDC, GetCurrentObject(hdc, OBJ_FONT));
    SetTextAlign(memDC, GetTextAlign(hdc));
    SetLayout(memDC, GetLayout(hdc));
    SetBkMode(memDC, TRANSPARENT);
    SetTextColor(memDC, RGB(255, 255, 255)); // White text mask

    // Remove default background painting operation, as it done by our ExtTextOutBkPaint helper
    WINBOOL res = ExtTextOutW_orig(memDC, x, y, options & ~ETO_OPAQUE, lprect, lpString, c, lpDx);

    // Text greyscale alpha composition
    if (!ExtTextOutComposition(hdc, hpb, &textRect))
        return ExtTextOutW_orig(hdc, x, y, options, lprect, lpString, c, lpDx);

    // EndBufferedPaint executes AlphaBlend only on DIBs otherwise applies BitBlt.
    if (FAILED(EndBufferedPaint(hpb, TRUE))) {
        Wh_Log(L"EndBufferedPaint failed error:0x%08x", GetLastError());
        return ExtTextOutW_orig(hdc, x, y, options, lprect, lpString, c, lpDx);
    }
    return res;
}

// Bypass alpha blending operation done by DrawTextWithGlow (e.g context menus, win32 adressbar) as it is done by our ExtTextOutW hook.
HRESULT WINAPI HookedDrawTextWithGlow(HDC hdcMem, LPWSTR pszText, UINT cch, RECT* pRect, DWORD dwFlags, COLORREF crText,
                                      COLORREF crGlow, UINT nGlowRadius, UINT nGlowIntensity, BOOL fPreMultiply,
                                      DTT_CALLBACK_PROC pfnDrawTextCallback, LPARAM lParam)
{
    if (pRect->right == pRect->left || pRect->bottom == pRect->top) { 
        if ((dwFlags & DT_CALCRECT) == 0)
            return DrawTextWithGlow(hdcMem, pszText, cch, pRect, dwFlags, crText, crGlow, nGlowRadius, nGlowIntensity, fPreMultiply, pfnDrawTextCallback, lParam);
    }

    // Do not mess with text using glow effects (if such exist in Win11)
    if (nGlowRadius > 0)
        return DrawTextWithGlow(hdcMem, pszText, cch, pRect, dwFlags, crText, crGlow, nGlowRadius, nGlowIntensity, fPreMultiply, pfnDrawTextCallback, lParam);

    SetTextColor(hdcMem, crText);
    SetBkColor(hdcMem, RGB(0, 0, 0));
    
    HRESULT hr = S_OK;
    
    if (pfnDrawTextCallback)
        hr = pfnDrawTextCallback(hdcMem, pszText, cch, pRect, dwFlags, lParam);
    else
        hr = DrawTextW(hdcMem, pszText, cch, pRect, dwFlags & ~DT_MODIFYSTRING);

    return hr;
}

INT WINAPI HookedDrawTextW(HDC hdc, LPCWSTR lpchText, INT cchText, LPRECT lprc, UINT format)
{   
    // Windows 11 context menus use Fluent icons as glyphs
    // Handled internally in the shell32 routine s_DrawGlyph()
    auto ContextMenuGlyphs = [&hdc, &lpchText]() {
        const WCHAR fluentIconGlyph_ChevronRightMed = 0xE974;
        const WCHAR fluentIconGlyph_ChevronLeftMed = 0xE973;
        const WCHAR fluentIconGlyph_AcceptMedium = 0xF78C;
        const WCHAR fluentIconGlyph_RadioBullet = 0xE915;
        
        if (*lpchText == fluentIconGlyph_ChevronRightMed || *lpchText == fluentIconGlyph_ChevronLeftMed 
            || *lpchText == fluentIconGlyph_AcceptMedium || *lpchText == fluentIconGlyph_RadioBullet)
                g_IsSysThemeDarkMode ? SetTextColor(hdc, RGB(255, 255, 255)) : SetTextColor(hdc, RGB(0, 0, 0));
    };

    // Catch and modify context menu fluent icons coloring
    if (cchText == 1)
        ContextMenuGlyphs();

    // Modify and convert hardcoded Syslink black text color into white (e.g. inside "Sharing" win32 Properties tab)
    if (!g_IsSysThemeDarkMode || (GetTextColor(hdc) & 0x00FFFFFF) != RGB(0, 0, 0))
        return DrawTextW_orig(hdc, lpchText, cchText, lprc, format);
    
    HWND hWnd = WindowFromDC(hdc);
    if (GetWindowClass(hWnd) == L"SysLink")
        SetTextColor(hdc, RGB(255, 255, 255));

    return DrawTextW_orig(hdc, lpchText, cchText, lprc, format);
}

HRESULT WINAPI HookedDrawThemeTextEx(HTHEME hTheme, HDC hdc, INT iPartId, INT iStateId, LPCWSTR pszText,
    INT cchText, DWORD dwTextFlags, LPRECT pRect, const DTTOPTS* pOptions)
{
    std::wstring ThemeClassName = GetThemeClass(hTheme);
    if (pOptions == nullptr) {
        DTTOPTS Options = { sizeof(DTTOPTS) };
        GetThemeColor(hTheme, iPartId, iStateId, TMT_TEXTCOLOR, &Options.crText);
        Options.dwFlags |= DTT_TEXTCOLOR;
        return DrawThemeTextEx_orig(hTheme, hdc, iPartId, iStateId, pszText, cchText, dwTextFlags, (LPRECT)pRect, &Options);
    }

    if ((pOptions->dwFlags & DTT_CALCRECT))
        return DrawThemeTextEx_orig(hTheme, hdc, iPartId, iStateId, pszText, cchText, dwTextFlags, (LPRECT)pRect, pOptions);
    
    DTTOPTS Options = { sizeof(DTTOPTS) };
    Options = *pOptions;
    GetThemeColor(hTheme, iPartId, iStateId, TMT_TEXTCOLOR, &Options.crText);
    Options.dwFlags |= DTT_TEXTCOLOR;
    return DrawThemeTextEx_orig(hTheme, hdc, iPartId, iStateId, pszText, cchText, dwTextFlags, (LPRECT)pRect, &Options);

}

HRESULT WINAPI HookedDrawThemeText(HTHEME hTheme, HDC hdc, INT iPartId, INT iStateId, LPCTSTR pszText,
    INT cchText, DWORD dwTextFlags, DWORD dwTextFlags2, LPCRECT pRect) 
{
    DTTOPTS Options = { sizeof(DTTOPTS) };
    RECT Rect = *pRect;

    GetThemeColor(hTheme, iPartId, iStateId, TMT_TEXTCOLOR, &Options.crText);
    HRESULT ret = HookedDrawThemeTextEx(hTheme, hdc, iPartId, iStateId, pszText, cchText, dwTextFlags, &Rect, &Options);

    return ret;
}

// https://github.com/ramensoftware/windhawk-mods/blob/15e5d9838349e4b927ed8ac5433e9894ff6cda28/mods/uxtheme-hook.wh.cpp#L90
typedef VOID(CALLBACK *Element_PaintBgT)(class Element*, HDC , class Value*, LPRECT, LPRECT, LPRECT, LPRECT);
Element_PaintBgT Element_PaintBg;
VOID CALLBACK Element_PaintBgHook(class Element* This, HDC hdc, class Value* value, LPRECT pRect, LPRECT pClipRect, LPRECT pExcludeRect, LPRECT pTargetRect)
{   
    Element_PaintBg(This, hdc, value, pRect, pClipRect, pExcludeRect, pTargetRect);

    //unsigned char byteValue = *(reinterpret_cast<unsigned char*>(value) + 8);
    if ((INT)(*(DWORD *)value << 26) >> 26 != 9 )
    {
        auto v44 = *((__int64 *)value + 1);
        auto v45 = (v44+20)& 7;
        // 6-> selection
        // 3-> hovered stuff
        // 4-> cpanel top bar and side bar (white image)
        // 1-> some new cp page style (cp_hub_frame)
        if (v45 == 4)
            FillRect(hdc, pRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        else
            return;
    }
    else
        return;
}

VOID CplDuiHook()
{
    WindhawkUtils::SYMBOL_HOOK dui70dll_hooks[] =
    {
        {
            {
                L"public: void __cdecl DirectUI::Element::PaintBackground(struct HDC__ *,class DirectUI::Value *,struct tagRECT const &,struct tagRECT const &,struct tagRECT const &,struct tagRECT const &)"
            },
            &Element_PaintBg,
            Element_PaintBgHook,
            FALSE
        },
    };

    HMODULE hDui = LoadLibraryEx(L"dui70.dll", NULL, LOAD_LIBRARY_SEARCH_SYSTEM32);
    WindhawkUtils::HookSymbols(hDui, dui70dll_hooks, ARRAYSIZE(dui70dll_hooks));
}

constexpr INT SysColorElements[] = {
	COLOR_SCROLLBAR ,
    COLOR_BACKGROUND ,
    COLOR_ACTIVECAPTION ,
    COLOR_INACTIVECAPTION ,
    COLOR_MENU ,
    COLOR_WINDOW ,
    COLOR_WINDOWFRAME ,
    COLOR_MENUTEXT ,
    COLOR_WINDOWTEXT ,
    COLOR_CAPTIONTEXT ,
    COLOR_ACTIVEBORDER ,
    COLOR_INACTIVEBORDER ,
    COLOR_APPWORKSPACE ,
    COLOR_HIGHLIGHT ,
    COLOR_HIGHLIGHTTEXT ,
    COLOR_BTNFACE ,
    COLOR_BTNSHADOW ,
    COLOR_GRAYTEXT ,
    COLOR_BTNTEXT ,
    COLOR_INACTIVECAPTIONTEXT ,
    COLOR_BTNHIGHLIGHT ,
    COLOR_3DDKSHADOW ,
    COLOR_3DLIGHT ,
    COLOR_INFOTEXT ,
    COLOR_INFOBK ,
    COLOR_GRADIENTACTIVECAPTION ,
    COLOR_GRADIENTINACTIVECAPTION ,
    COLOR_MENUHILIGHT ,
    COLOR_MENUBAR,
    COLOR_HOTLIGHT
};

HTHEME SetThemeHandle(HWND hWnd, HTHEME& hTheme, LPCWSTR themeclass)
{
    return hTheme = OpenThemeData(hWnd, themeclass);
}

VOID RevertSysColors()
{
    HTHEME hThemeSysMetrics = nullptr;
    if (!SetThemeHandle(nullptr, hThemeSysMetrics, L"sysmetrics"))
        return;
    
    COLORREF aNewColors[ARRAYSIZE(SysColorElements)];

    for (UINT i = 0; i < ARRAYSIZE(SysColorElements); i++) 
        aNewColors[i] = GetThemeSysColor(hThemeSysMetrics, i); 
    SetSysColors(ARRAYSIZE(SysColorElements), SysColorElements, aNewColors); 

    CloseThemeData(hThemeSysMetrics);
    hThemeSysMetrics = nullptr;
}

static COLORREF GetDefaultSysColor(INT nIndex)
{
    if (nIndex == COLOR_SCROLLBAR)
        return RGB(200, 200, 200);
    else if (nIndex == COLOR_BACKGROUND || nIndex == COLOR_MENUTEXT || nIndex == COLOR_WINDOWTEXT || nIndex == COLOR_CAPTIONTEXT
            || nIndex == COLOR_BTNTEXT || nIndex == COLOR_INACTIVECAPTIONTEXT || nIndex == COLOR_INFOTEXT)
                return RGB(0, 0, 0);
    else if (nIndex == COLOR_ACTIVECAPTION)
        return RGB(153, 180, 209);
    else if (nIndex == COLOR_INACTIVECAPTION)
        return RGB (191, 205, 219);
    else if (nIndex == COLOR_MENU || nIndex == COLOR_BTNFACE || nIndex == COLOR_MENUBAR)  
        return RGB(240, 240, 240);
    else if (nIndex == COLOR_WINDOW || nIndex == COLOR_BTNHIGHLIGHT || nIndex == COLOR_INFOBK || nIndex == COLOR_HIGHLIGHTTEXT)
        return RGB(255, 255, 255);
    else if (nIndex == COLOR_WINDOWFRAME)
        return RGB(100, 100, 100);
    else if (nIndex == COLOR_ACTIVEBORDER)
        return RGB(180, 180, 180);
    else if (nIndex == COLOR_INACTIVEBORDER)
        return RGB(244, 247, 252);
    else if (nIndex == COLOR_APPWORKSPACE)
        return RGB(171, 171, 171);
    else if (nIndex == COLOR_HIGHLIGHT || nIndex == COLOR_MENUHILIGHT)
        return RGB(0, 120, 212);
    else if (nIndex == COLOR_BTNSHADOW)
        return RGB(160, 160, 160);
    else if (nIndex == COLOR_GRAYTEXT)
        return RGB(109, 109, 109);
    else if (nIndex == COLOR_3DDKSHADOW)
        return RGB(105, 105, 105);
    else if (nIndex == COLOR_3DLIGHT)
        return RGB(227, 227, 227);
    else if (nIndex == COLOR_HOTLIGHT)
        return RGB(0, 102, 204);
    else if (nIndex == COLOR_GRADIENTACTIVECAPTION)
        return RGB(185, 209, 234);
    else if (nIndex == COLOR_GRADIENTINACTIVECAPTION)
        return RGB(215, 228, 242);
    
    return GetSysColor_orig(nIndex);
}

static COLORREF GetCustomSysColor(INT nIndex)
{
    if (nIndex == COLOR_SCROLLBAR || nIndex == COLOR_BACKGROUND || nIndex == COLOR_MENU || nIndex == COLOR_WINDOW || nIndex == COLOR_INACTIVEBORDER || nIndex == COLOR_INFOBK ||
        nIndex == COLOR_MENUBAR)
        return RGB(0, 0, 0);
    else if (nIndex == COLOR_GRADIENTACTIVECAPTION || nIndex == COLOR_INACTIVECAPTION)
        return (g_settings.AccentColorize) ? g_settings.AccentColor : RGB(0, 0, 0);
    else if (nIndex == COLOR_ACTIVECAPTION || nIndex == COLOR_GRADIENTINACTIVECAPTION)
        return (g_settings.AccentColorize) ? g_settings.AccentColor : RGB(32, 32, 32);
    else if (nIndex == COLOR_ACTIVEBORDER)
        return RGB(32, 32, 32);
    else if (nIndex == COLOR_BTNSHADOW)
        return RGB(32, 32, 32);
    else if (nIndex == COLOR_WINDOWFRAME)
        return RGB(96, 96, 96);
    else if (nIndex == COLOR_BTNHIGHLIGHT)
        return RGB(64, 64, 64);
    else if (nIndex == COLOR_WINDOWTEXT)
        return RGB(240, 240, 240);
    else if (nIndex == COLOR_MENUTEXT || nIndex == COLOR_CAPTIONTEXT ||
             nIndex == COLOR_BTNTEXT || nIndex == COLOR_INFOTEXT || nIndex == COLOR_HIGHLIGHTTEXT)
        return RGB(255, 255, 255);
    else if (nIndex == COLOR_APPWORKSPACE)
        return RGB(8, 8, 8);
    else if (nIndex == COLOR_HIGHLIGHT || nIndex == COLOR_MENUHILIGHT)
        return (g_settings.AccentColorize) ? g_settings.AccentColor : RGB(0, 120, 215);
    else if (nIndex == COLOR_BTNFACE)
        return RGB(0, 0, 0);
    else if (nIndex == COLOR_GRAYTEXT)
        return RGB(128, 128, 128);
    else if (nIndex == COLOR_INACTIVECAPTIONTEXT)
        return RGB(160, 160, 160);
    else if (nIndex == COLOR_3DDKSHADOW)
        return RGB(16, 16, 16);
    else if (nIndex == COLOR_3DLIGHT)
        return RGB(4, 4, 4);
    else if (nIndex == COLOR_HOTLIGHT)
        return (g_settings.AccentColorize) ? g_settings.AccentColor : RGB(0, 148, 251);

    return GetSysColor_orig(nIndex);
}

COLORREF WINAPI HookedGetSysColor(INT nIndex) 
{
    if (g_DefaultSysColors)
        return GetDefaultSysColor(nIndex);
    else
        return GetCustomSysColor(nIndex);
}

HBRUSH WINAPI HookedGetSysColorBrush(INT nIndex) 
{
    if (nIndex < 0 || nIndex > COLOR_MENUBAR)
        return GetSysColorBrush_orig(nIndex);
    
    auto& cacheArray = g_DefaultSysColors ? g_themeCachedDefaultSysColorBrushes : g_themeCachedCustomSysColorBrushes;
    
    HBRUSH cachedBrush = cacheArray[nIndex];
    
    if (cachedBrush && GetObjectType(cachedBrush) == OBJ_BRUSH)
        return cachedBrush; 

    AcquireSRWLockExclusive(&g_SysColorsLock);
    
    HBRUSH& refSysBrush = cacheArray[nIndex];
    
    if (refSysBrush && GetObjectType(refSysBrush) != OBJ_BRUSH)
        refSysBrush = NULL; 

    if (!refSysBrush) {
        COLORREF color = HookedGetSysColor(nIndex);
        refSysBrush = CreateSolidBrush(color);
    }

    HBRUSH hbr = refSysBrush;
    ReleaseSRWLockExclusive(&g_SysColorsLock);
    
    return hbr;
}

VOID ColorizeSysColors()
{   
    // Stop recalling SetSysColors if syscolor changes have been applied.
    // SetSysColors redraws all top level windows causing flickering.
    if (GetSysColor_orig(COLOR_WINDOW) == RGB(0, 0, 0))
    {
        if (g_settings.AccentColorize && GetSysColor_orig(COLOR_HIGHLIGHT) == g_settings.AccentColor)
            return;
        else if (!g_settings.AccentColorize)
            return ;
    }
    
    COLORREF aNewColors[ARRAYSIZE(SysColorElements)];
    for (UINT i = 0; i < ARRAYSIZE(SysColorElements); i++)
        aNewColors[i] = GetCustomSysColor(SysColorElements[i]);
        
    SetSysColors(ARRAYSIZE(SysColorElements), SysColorElements, aNewColors);
}

HRESULT WINAPI HookedGetColorTheme(HTHEME hTheme, INT iPartId, INT iStateId, INT iPropId, COLORREF *pColor) 
{
    HRESULT hr = GetThemeColor_orig(hTheme, iPartId, iStateId, iPropId, pColor);
    std::wstring ThemeClassName = GetThemeClass(hTheme);

    if (ThemeClassName == L"ItemsView" && iPropId == TMT_TEXTCOLOR && ((iPartId == 4 && iStateId == 1) || iPartId == 5))
    {
        *pColor = (!g_IsSysThemeDarkMode && *pColor == 0x006D6D6D) ? RGB(0, 0, 0) : *pColor;
        return S_OK;
    }
    if (ThemeClassName == L"ListView" && iPropId == TMT_TEXTCOLOR && iPartId == LVP_LISTITEM)
    {
        *pColor = (g_IsSysThemeDarkMode && (iStateId == THEMECLS_COMMONPROPS_PART || iStateId == LISS_SELECTED)) ? RGB(255, 255, 255) : *pColor;
        *pColor = (!g_IsSysThemeDarkMode && *pColor == 0x006D6D6D) ? RGB(0, 0, 0) : *pColor;
        return S_OK;
    }
    else if (ThemeClassName == L"ListView" && iPartId == LVP_GROUPHEADER)
    {
        *pColor = (g_IsSysThemeDarkMode) ? RGB(255, 255, 255) : *pColor;
        return S_OK;
    }
    else if (ThemeClassName == L"PreviewPane" && (iPartId == 5 || iPartId == 7 || iPartId == 6) && iPropId == TMT_FILLCOLOR) {
        *pColor = (iPartId == 6) ? RGB(192, 192, 192) : RGB(255, 255, 255);
        return S_OK;
    }
    else if (ThemeClassName == L"PreviewPane" && iPropId == TMT_TEXTCOLOR) {
        *pColor = g_IsSysThemeDarkMode ? RGB(255, 255, 255) : *pColor;
        return S_OK;
    }
    else if (iPropId == TMT_TEXTCOLOR && ThemeClassName == L"ControlPanel" && iPartId == CPANEL_HELPLINK) {
        *pColor = (g_settings.AccentColorize) ? g_settings.AccentColor : RGB(96,205,255);
        return S_OK;
    }  
    else if (ThemeClassName == L"ControlPanelStyle" && iPropId == TMT_TEXTCOLOR)
    {
        if ((iPartId == CPANEL_BODYTITLE || iPartId == CPANEL_GROUPTEXT || iPartId == CPANEL_MESSAGETEXT 
            || iPartId == CPANEL_BODYTEXT || iPartId == CPANEL_TITLE || iPartId == CPANEL_CONTENTPANELABEL) && iStateId == 0)
        {
            *pColor =  (g_IsSysThemeDarkMode) ? RGB(255, 255, 255) : *pColor;
            return S_OK;
        }
        else if (iPartId == CPANEL_SECTIONTITLELINK && (iStateId == CPCL_NORMAL || iStateId == CPCL_HOT))
        {
            *pColor = (g_IsSysThemeDarkMode) ? ((iStateId == CPCL_NORMAL) ? RGB(240, 255, 240) : RGB(224, 255, 224)) : *pColor;
            return S_OK;                   
        }
        else if (iPartId == CPANEL_CONTENTLINK || iPartId == CPANEL_HELPLINK)
        {
            *pColor = (g_IsSysThemeDarkMode) ? ((iStateId == CPHL_NORMAL) ? RGB(96, 205, 255) : (iStateId == CPHL_HOT) ? RGB(153, 236, 255) : 
                      (iStateId == CPHL_PRESSED) ? RGB(0, 148, 251) : RGB(96, 96, 96)) : *pColor;
            return S_OK;
        }
        else if (iPartId == CPANEL_TASKLINK) 
        {
            *pColor = (g_IsSysThemeDarkMode) ? ((iStateId == CPTL_NORMAL) ? RGB(190, 190, 190): (iStateId == CPTL_HOT) ? RGB(255, 255, 255) : 
                      (iStateId == CPTL_PRESSED) ? RGB(160, 160, 160) : (iStateId == CPTL_DISABLED) ? RGB(96, 96, 96) : RGB(255, 255, 255)) : *pColor;
            return S_OK;
        }
    }     
    else if (ThemeClassName == L"ControlPanelStyle" && iPropId == TMT_FILLCOLORHINT && (iPartId == CPANEL_CONTENTPANELINE && iStateId == 0))
    {
        *pColor = RGB(64, 64, 64);
        return S_OK;
    }
    else if (ThemeClassName == L"CommandModule" && iPropId == TMT_TEXTCOLOR)
    {
        // TASKBUTTON
        if(iPartId == 3 && iStateId == 1)
        {
            *pColor = *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
            return S_OK;
        }
        // LYBRARYPANETOPVIEW
        else if (iPartId == 9)
        {
            *pColor = (iStateId == 1) ? RGB(96, 205, 255) : (iStateId == 2) ? RGB(153, 236, 255) : (iStateId == 3) ? RGB(0, 148, 251) : RGB(96, 96, 96);
            return S_OK;
        }  
    }
    else if (ThemeClassName == L"TaskDialogStyle" && iPropId == TMT_TEXTCOLOR)
    {
        if (iPartId == TDLG_MAININSTRUCTIONPANE) {
            *pColor = RGB(96, 205, 255);
            return S_OK;
        }
        else if (iPartId == TDLG_CONTENTPANE || iPartId == TDLG_VERIFICATIONTEXT) {
            *pColor =  (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
            return S_OK;
        }
    }
    else if (ThemeClassName == L"Button" && iPropId == TMT_TEXTCOLOR)
    {
        if (iPartId == BP_PUSHBUTTON && iStateId != PBS_DISABLED)
        {
            *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
            return S_OK;
        }
        else if (iPartId != BP_PUSHBUTTON)
        {
            *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(192, 192, 192) : *pColor;
            return S_OK;
        }   
    }
    else if (ThemeClassName == L"Static")
    {
        *pColor = (g_IsSysThemeDarkMode && *pColor < RGB(16, 16, 16)) ? RGB(255, 255, 255) : *pColor;
        return S_OK;
    }
    else if (ThemeClassName == L"TreeView" && iPropId == TMT_TEXTCOLOR)
    {
        if (g_IsSysThemeDarkMode && SeamlessPicker::PaintingTree()) {
            *pColor = RGB(0xCD, 0xD6, 0xF4);  // File Explorer's side panel text.
            return S_OK;
        }
        *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
        return S_OK;
    }
    else if (ThemeClassName == L"Tab" && iPropId == TMT_TEXTCOLOR)
    {
        if (iStateId == CSTB_HOT)
            *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(224, 224, 224) : *pColor;
        else if (iStateId == CSTB_SELECTED)
            *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
        else
            *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(192, 192, 192) : *pColor;
        return S_OK;
    }
    else if (ThemeClassName == L"Edit" && iPropId == TMT_TEXTCOLOR)
    {
        if (iPartId == 1) {
            *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
            return S_OK;
        }
        else if (iPartId == THEMECLS_COMMONPROPS_PART) {
            *pColor = (g_IsSysThemeDarkMode && (*pColor & 0xff000000) == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
            return S_OK;
        }
    }
    else if (ThemeClassName == L"Header" && iPropId == TMT_TEXTCOLOR)
    {
        if (g_IsSysThemeDarkMode && SeamlessPicker::PaintingPicker()) {
            *pColor = RGB(167, 167, 173);  // File Explorer's muted column names.
            return S_OK;
        }
        *pColor = (g_IsSysThemeDarkMode) ? RGB(255, 255, 255) : *pColor;
        return S_OK;
    }
    else if (ThemeClassName == L"SearchEditBox" && iPropId == TMT_TEXTCOLOR)
    {
        *pColor = (*pColor == 0x006d6d6d) ? ((g_IsSysThemeDarkMode) ? RGB(255, 255, 255) : RGB(0, 0, 0)) : *pColor;
        return S_OK;
    }
    else if (ThemeClassName == L"Combobox" && iPropId == TMT_TEXTCOLOR)
    {
        if (iStateId != CBXS_DISABLED)
            *pColor = (g_IsSysThemeDarkMode && *pColor == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
        return S_OK;
    }
    
    else if (ThemeClassName == L"Menu" && iPropId == TMT_TEXTCOLOR)
    {
        if (iPartId == MENU_BARITEM && (iStateId != MBI_DISABLED && iStateId != MBI_DISABLEDPUSHED)) {
            *pColor = g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0);
            return S_OK;
        }
        else if ((iPartId == MENU_POPUPITEM || iPartId == 27) && (iStateId != 3 && iStateId != 4)) {
            *pColor = g_IsSysThemeDarkMode ? RGB(205, 214, 244) : RGB(0, 0, 0);
            return S_OK;
        }
    }
    else if (ThemeClassName == L"Menu" && (iPropId == TMT_FILLCOLOR || iPropId == TMT_FILLCOLORHINT))
    {
        *pColor = (g_settings.FlyoutsEffects) ? RGB(0, 0, 0) : (g_settings.FillBg) ? RGB(32, 32, 32) : *pColor;
        return S_OK;
    }
    else if ((ThemeClassName == L"Toolbar") && iPropId == TMT_TEXTCOLOR)
    {
        if (iPartId == THEMECLS_COMMONPROPS_PART && iStateId != TS_DISABLED) {
            *pColor = (g_IsSysThemeDarkMode) ? RGB(255, 255, 255) : RGB(0, 0, 0);
            return S_OK;
        }
        if (iStateId == TS_DISABLED) {
            *pColor = RGB(128,128,128);
            return S_OK;
        }
    }
    else if (ThemeClassName == L"Tooltip" && iPropId == TMT_TEXTCOLOR)
    {
        if (iPartId== TTP_STANDARD || iPartId == TTP_BALLOON) {
            *pColor = (g_IsSysThemeDarkMode) ? RGB(255, 255, 255) : RGB(0, 0, 0);
            return S_OK;
        }
        else if (iPartId == TTP_BALLOONTITLE) {
            *pColor = (g_IsSysThemeDarkMode) ? RGB(96, 205, 255) : *pColor;
            return hr;        
        }        
    }
    else if (ThemeClassName == L"DragDrop" && iPropId == TMT_TEXTCOLOR)
    {
        *pColor = (iStateId == 1) ? ((g_settings.AccentColorize) ? g_settings.AccentColor : RGB(96, 205, 255)) : RGB(255, 255, 255);
        return S_OK;
    }
    else if (ThemeClassName == L"ChartView")
    {
        if ((iPartId == 29 || iPartId == 31 || iPartId == 32 || iPartId == 33) && iStateId == 1) {
            if (iPropId == TMT_FILLCOLOR)
                *pColor = (g_settings.AccentColorize) ? g_settings.AccentColor : RGB(96,205,255);
            // Instead of the 1st byte of the DWORD/COLORREF variable, the last byte is used as the alpha of the fill color
            else if (iPropId == TMT_ALPHALEVEL)
                *pColor = RGB(255, 0, 0);
            return S_OK;
        }
        if ((iPartId == 34) && iStateId == 1) {
            if (iPropId == TMT_FILLCOLOR)
                *pColor = (g_settings.AccentColorize) ? g_settings.AccentColor : RGB(96,205,255);
            else if (iPropId == TMT_ALPHALEVEL)
                *pColor = RGB(96, 0, 0);
            return S_OK;
        }
    }
    else if (ThemeClassName == L"MonthCal") {
        return hr;
    }
    else if (ThemeClassName == L"AeroWizardStyle" && iPropId == TMT_TEXTCOLOR)
    {
        *pColor = RGB(255, 255, 255);
        return S_OK;
    }
    else if (ThemeClassName == L"ScrollbarStyle" && iPropId == TMT_FILLCOLORHINT)
    {
        *pColor = RGB(96, 96, 96);
        return S_OK;
    }
    else if (ThemeClassName == L"TaskManager")
    {
        switch (iPartId)
        {
            case 2: case 41:
            case 42:
                *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(21, 21, 21) : *pColor;
                break;
            case 3: case 20:
            case 26:
                *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(0, 0, 0) : *pColor;
                break;
            case 4:
                *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(8, 4, 0) : *pColor;
                break;
            case 5:
                if (iPropId == TMT_FILLCOLOR) *pColor = RGB(20, 8, 0);
                else if (iPropId == TMT_TEXTCOLOR) *pColor = RGB(0, 0, 0);
                break;
            case 6:
                if (iPropId == TMT_FILLCOLOR) *pColor = RGB(36, 12, 0);
                else if (iPropId == TMT_TEXTCOLOR) *pColor = RGB(12, 0, 0);
                break;
            case 7:
                if (iPropId == TMT_FILLCOLOR) *pColor = RGB(56, 16, 0);
                else if (iPropId == TMT_TEXTCOLOR) *pColor = RGB(24, 0, 0);
                break;
            case 8:
                if (iPropId == TMT_FILLCOLOR) *pColor = RGB(80, 20, 0);
                else if (iPropId == TMT_TEXTCOLOR) *pColor = RGB(40, 0, 0);
                break;
            case 9:
                if (iPropId == TMT_FILLCOLOR) *pColor = RGB(108, 24, 0);
                else if (iPropId == TMT_TEXTCOLOR) *pColor = RGB(60, 0, 0);
                break;
            case 10:
                if (iPropId == TMT_FILLCOLOR) *pColor = RGB(140, 24, 0);
                else if (iPropId == TMT_TEXTCOLOR) *pColor = RGB(84, 0, 0);
                break;
            case 11:
                if (iPropId == TMT_FILLCOLOR) *pColor = RGB(176, 32, 0);
                else if (iPropId == TMT_TEXTCOLOR) *pColor = RGB(112, 0, 0);
                break;
            case 12:
                if (iPropId == TMT_FILLCOLOR) *pColor = RGB(252, 104, 42);
                else if (iPropId == TMT_TEXTCOLOR) *pColor = RGB(140, 0, 0);
                break;
            case 13:
                *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(241, 112, 122) : *pColor;
                break;
            case 14: case 15:
            case 16: case 17:
            case 18: case 19:
            case 24: case 25:
                *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(255, 255, 255) : *pColor;
                break;
            case 21: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(97, 113, 186) : *pColor; break;
            case 22: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(68, 79, 125) : *pColor; break;
            case 23: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(64, 64, 64) : *pColor; break;
            case 27: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 36, 44) : *pColor; break;
            case 28: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 40, 56) : *pColor; break;
            case 29: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 44, 68) : *pColor; break;
            case 30: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 48, 80) : *pColor; break;
            case 31: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 52, 92) : *pColor; break;
            case 32: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 52, 104) : *pColor; break;
            case 33: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 60, 116) : *pColor; break;
            case 34: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 64, 128) : *pColor; break;
            case 35: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 68, 140) : *pColor; break;
            case 36: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 72, 152) : *pColor; break;
            case 37: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(32, 76, 164) : *pColor; break;
            case 38: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(17, 125, 187) : *pColor; break;
            case 39: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(34, 38, 55) : *pColor; break;
            case 40: *pColor = (iPropId == TMT_FILLCOLOR) ? RGB(35, 45, 71) : *pColor; break;
        }
        return S_OK;
    }
    else
    {
        if (iPropId == TMT_TEXTCOLOR)
        {
            *pColor = (g_IsSysThemeDarkMode && (*pColor & 0xff000000) == RGB(0, 0, 0)) ? RGB(255, 255, 255) : *pColor;
            return S_OK;
        }
        if (iPropId == TMT_FILLCOLOR)
        {
            *pColor = RGB(0,0,0);
            return S_OK;
        }
        else if (iPropId == TMT_FILLCOLORHINT)
        {
            *pColor = RGB(0,0,0);
            return S_OK;
        }
    }
    
    return hr;
}

HRESULT CreateBoundD2DRenderTarget(HDC hdc, LPCRECT pRect, ID2D1Factory* pFactory, ID2D1DCRenderTarget** ppRenderTarget)
{
    if (!pFactory || !ppRenderTarget)
        return E_POINTER;

    D2D1_RENDER_TARGET_PROPERTIES rtProps = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_SOFTWARE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED),
        NULL,
        NULL,
        D2D1_RENDER_TARGET_USAGE_GDI_COMPATIBLE,
        D2D1_FEATURE_LEVEL_DEFAULT
    );

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> renderTarget;
    HRESULT hr = pFactory->CreateDCRenderTarget(&rtProps, &renderTarget);
    if (FAILED(hr)) {
        Wh_Log(L"Failed to create DC target [ERROR]: 0x%08X\n", hr);
        return hr;
    }

    hr = renderTarget->BindDC(hdc, pRect);
    if (FAILED(hr)) {
        Wh_Log(L"Failed to Bind DC target [ERROR]: 0x%08X\n", hr);
        return hr;
    }
    *ppRenderTarget = renderTarget.Detach();
    return S_OK;
}

class CThemeCache
{
public:
    std::array<HDC, 4> pushbutton;
    std::array<HDC, 8> radiobutton;
    std::array<HDC, 20> checkbutton;
    std::array<HDC, 4> commandlinkbutton;
    std::array<HDC, 3> commandlinkglyph;
    std::array<HDC, 14> listview;
    std::array<HDC, 4> scrollbar;
    std::array<HDC, 4> tab;
    std::array<HDC, 8> combobox;
    std::array<HDC, 4> editbox;
    std::array<HDC, 5> treeview;
    std::array<HDC, 8> treeviewglyph;
    std::array<HDC, 6> itemsview;
    std::array<HDC, 10> progressbar;
    std::array<HDC, 2> indeterminatebar;
    std::array<HDC, 2> trackbar;
    std::array<HDC, 24> trackbarthumb;
    std::array<HDC, 2> header;
    std::array<HDC, 1> previewseparator;
    std::array<HDC, 4> modulebutton;
    std::array<HDC, 4> modulelocationbutton;
    std::array<HDC, 8> modulesplitbutton;
    std::array<HDC, 12> navigationbutton;
    std::array<HDC, 1> navigationdivider;
    std::array<HDC, 5> toolbarbutton;
    std::array<HDC, 4> addressband;
    std::array<HDC, 4> menuitem;
    std::array<HDC, 1> dragdrop;
    std::array<HDC, 8> spin;

    BOOL CachePushButton(INT, INT);
    BOOL CacheRadioButton(LPCRECT, INT, INT);
    BOOL CacheCheckButton(LPCRECT, INT, INT);
    BOOL CacheCommandlinkButton(INT, INT);
    BOOL CacheCommandlinkGlyph(INT, INT);
    BOOL CacheListItem(INT, INT, INT);
    BOOL CacheListGroupHeader(INT, INT, INT);
    BOOL CacheScrollbar(INT, INT, INT);
    BOOL CacheScrollArrow(INT, INT);
    BOOL CacheTab(INT, INT);
    BOOL CacheCombobox(INT, INT, INT);
    BOOL CacheEditBox(INT, INT, INT);
    BOOL CacheTreeViewButton(INT, INT, INT);
    BOOL CacheTreeViewGlyph(INT, INT, INT, BOOL);
    BOOL CacheItemsView(INT, INT, INT);
    BOOL CacheProgressBar(INT, INT, INT);
    BOOL CacheIndeterminateBar(INT, INT);
    BOOL CacheTrackBar(INT, INT);
    BOOL CacheTrackBarThumb(INT, INT, INT);
    BOOL CacheTrackBarPointedThumb(INT, INT, INT);
    BOOL CacheHeader(INT, INT);
    BOOL CachePreviewPaneSeparator();
    BOOL CacheModuleButton(INT, INT);
    BOOL CacheModuleLocationButton(INT, INT);
    BOOL CacheModuleSplitButton(INT, INT, INT);
    BOOL CacheNavigationButton(INT, INT, INT);
    BOOL CacheNavigationDivider();
    BOOL CacheToolbarButton(INT, INT);
    BOOL CacheAddressBand(INT, INT);
    BOOL CacheMenuItem(INT, INT, INT);
    BOOL CacheDragDrop();
    BOOL CacheSpinButton(INT, INT, INT);

    BOOL CreateDIB(HDC& elementHdc, INT Width, INT Height)
    {
        if (elementHdc)
            DeleteHDC(elementHdc);

        if (!(elementHdc = CreateCompatibleDC(NULL)))
            return FALSE;

        BITMAPINFO bmi;
        bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth = Width;
        bmi.bmiHeader.biHeight = -Height;
        bmi.bmiHeader.biPlanes = 1;
        bmi.bmiHeader.biBitCount = 32;
        bmi.bmiHeader.biCompression = BI_RGB;
        
        VOID* pvBits;
        HBITMAP hBitmap = CreateDIBSection(elementHdc, &bmi, DIB_RGB_COLORS, &pvBits, nullptr, 0);
        if (!hBitmap)
            return FALSE;
        
        SelectObject(elementHdc, hBitmap);
        return TRUE;
    }

    VOID ClearCache()
    {
        for (HDC& hDC : pushbutton)
            DeleteHDC(hDC);
        for (HDC& hDC : radiobutton)
            DeleteHDC(hDC);
        for (HDC& hDC : checkbutton)
            DeleteHDC(hDC);
        for (HDC& hDC : commandlinkbutton)
            DeleteHDC(hDC);
        for (HDC& hDC : commandlinkglyph)
            DeleteHDC(hDC);
        for (HDC& hDC : listview)
            DeleteHDC(hDC);
        for (HDC& hDC : scrollbar)
            DeleteHDC(hDC);
        for (HDC& hDC : tab)
            DeleteHDC(hDC);
        for (HDC& hDC : combobox)
            DeleteHDC(hDC);
        for (HDC& hDC : editbox)
            DeleteHDC(hDC);
        for (HDC& hDC : treeview)
            DeleteHDC(hDC);
        for (HDC& hDC : treeviewglyph)
            DeleteHDC(hDC);
        for (HDC& hDC : itemsview)
            DeleteHDC(hDC);
        for (HDC& hDC : progressbar)
            DeleteHDC(hDC);
        for (HDC& hDC : indeterminatebar)
            DeleteHDC(hDC);
        for (HDC& hDC : trackbar)
            DeleteHDC(hDC);
        for (HDC& hDC : trackbarthumb)
            DeleteHDC(hDC);
        for (HDC& hDC : header)
            DeleteHDC(hDC);
        for (HDC& hDC : previewseparator)
            DeleteHDC(hDC);
        for (HDC& hDC : modulebutton)
            DeleteHDC(hDC);
        for (HDC& hDC : modulelocationbutton)
            DeleteHDC(hDC);
        for (HDC& hDC : modulesplitbutton)
            DeleteHDC(hDC);
        for (HDC& hDC : navigationbutton)
            DeleteHDC(hDC);
        for (HDC& hDC : navigationdivider)
            DeleteHDC(hDC);
        for (HDC& hDC : toolbarbutton)
            DeleteHDC(hDC);
        for (HDC& hDC : addressband)
            DeleteHDC(hDC);
        for (HDC& hDC : menuitem)
            DeleteHDC(hDC);
        for (HDC& hDC : dragdrop)
            DeleteHDC(hDC);
        for (HDC& hDC : spin)
            DeleteHDC(hDC);
    }

    VOID DeleteHDC(HDC& hDC)
{
    if (hDC) {
        HBITMAP hBmp = (HBITMAP)GetCurrentObject(hDC, OBJ_BITMAP);
        DeleteDC(std::exchange(hDC, nullptr));
        DeleteObject(hBmp);
    }
}

    ~CThemeCache()
    {
        ClearCache();
    }
};
CThemeCache g_themeCache;

VOID DrawNineGridStretch(HDC hdc, HDC& srcDC, LPCRECT dstRect, INT left = 0, INT top = 0, INT right = 0, INT bottom = 0)
{
    if (!hdc || !srcDC)
        return;
    
    HBITMAP hBmp = (HBITMAP)GetCurrentObject(srcDC, OBJ_BITMAP);
    BITMAP bmp = {};
    GetObject(hBmp, sizeof(bmp), &bmp);

    INT srcW = bmp.bmWidth;
    INT srcH = bmp.bmHeight;
    INT dstW = dstRect->right - dstRect->left;
    INT dstH = dstRect->bottom - dstRect->top;

    left   = std::min(left, dstW);
    right  = std::min(right, dstW - left);
    top    = std::min(top, dstH);
    bottom = std::min(bottom, dstH - top);

    INT centerW = dstW - left - right;
    INT centerH = dstH - top - bottom;

    INT srcCenterW = srcW - left - right;
    INT srcCenterH = srcH - top - bottom;

    BLENDFUNCTION blend = { AC_SRC_OVER, 0, 255, AC_SRC_ALPHA };

    // Full stretch
    if (left + right >= srcW || top + bottom >= srcH)
    {
        AlphaBlend(hdc, dstRect->left, dstRect->top, dstW, dstH,
                srcDC, 0, 0, srcW, srcH, blend);
        return;
    }
    // Short-circuit if the entire region is fully covered by the top-left corner
    if (dstW <= left && dstH <= top)
    {
        AlphaBlend(hdc, dstRect->left, dstRect->top, dstW, dstH,
                   srcDC, 0, 0, dstW, dstH, blend);
        return;
    }
    // Center
    if (centerW > 0 && centerH > 0 && srcCenterW > 0 && srcCenterH > 0)
    {
        AlphaBlend(hdc, dstRect->left + left, dstRect->top + top, centerW, centerH,
                   srcDC, left, top, srcCenterW, srcCenterH, blend);
    }
    // Top-left
    if (left > 0 && top > 0)
    {
        AlphaBlend(hdc, dstRect->left, dstRect->top, left, top,
                   srcDC, 0, 0, left, top, blend);
    }
    // Top
    if (centerW > 0 && top > 0 && srcCenterW > 0)
    {
        AlphaBlend(hdc, dstRect->left + left, dstRect->top, centerW, top,
                   srcDC, left, 0, srcCenterW, top, blend);
    }
    // Top-right
    if (right > 0 && top > 0)
    {
        AlphaBlend(hdc, dstRect->right - right, dstRect->top, right, top,
                   srcDC, srcW - right, 0, right, top, blend);
    }
    // Left
    if (left > 0 && centerH > 0 && srcCenterH > 0)
    {
        AlphaBlend(hdc, dstRect->left, dstRect->top + top, left, centerH,
                   srcDC, 0, top, left, srcCenterH, blend);
    }
    // Right
    if (right > 0 && centerH > 0 && srcCenterH > 0)
    {
        AlphaBlend(hdc, dstRect->right - right, dstRect->top + top, right, centerH,
                   srcDC, srcW - right, top, right, srcCenterH, blend);
    }
    // Bottom-left
    if (left > 0 && bottom > 0)
    {
        AlphaBlend(hdc, dstRect->left, dstRect->bottom - bottom, left, bottom,
                   srcDC, 0, srcH - bottom, left, bottom, blend);
    }
    // Bottom
    if (centerW > 0 && bottom > 0 && srcCenterW > 0)
    {
        AlphaBlend(hdc, dstRect->left + left, dstRect->bottom - bottom, centerW, bottom,
                   srcDC, left, srcH - bottom, srcCenterW, bottom, blend);
    }
    // Bottom-right
    if (right > 0 && bottom > 0)
    {
        AlphaBlend(hdc, dstRect->right - right, dstRect->bottom - bottom, right, bottom,
                   srcDC, srcW - right, srcH - bottom, right, bottom, blend);
    }
}

// The Explorer side list (a tree inside a NamespaceTreeControl) carries the
// dock fill; its scrollbar lane gets the same fill so it does not show
// lighter than the list. Other scrollbars stay clear glass.
static bool IsDockedSideListDC(HDC hdc)
{
    HWND hWnd = WindowFromDC(hdc);
    if (!hWnd)
        hWnd = SeamlessSideTree::t_owner;
    WCHAR cls[32];
    if (!hWnd || !GetClassNameW(hWnd, cls, ARRAYSIZE(cls)) ||
        wcscmp(cls, L"SysTreeView32") != 0)
        return false;
    HWND parent = GetParent(hWnd);
    return parent && GetClassNameW(parent, cls, ARRAYSIZE(cls)) &&
           wcscmp(cls, L"NamespaceTreeControl") == 0;
}

static void ClearScrollLane(HDC hdc, LPCRECT pRect)
{
    FillRect(hdc, pRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
    if (!IsDockedSideListDC(hdc))
        return;
    HDC mem = CreateCompatibleDC(hdc);
    if (!mem)
        return;
    BITMAPINFO bmi = {};
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = 1;
    bmi.bmiHeader.biHeight = -1;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;
    DWORD* bits = nullptr;
    HBITMAP dib = CreateDIBSection(mem, &bmi, DIB_RGB_COLORS, (void**)&bits, nullptr, 0);
    if (dib && bits)
    {
        // Premultiplied #4B11111B, the dock fill.
        bits[0] = (0x4Bu << 24) | (5u << 16) | (5u << 8) | 8u;
        HGDIOBJ old = SelectObject(mem, dib);
        BLENDFUNCTION blend = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        AlphaBlend(hdc, pRect->left, pRect->top, pRect->right - pRect->left,
                   pRect->bottom - pRect->top, mem, 0, 0, 1, 1, blend);
        SelectObject(mem, old);
    }
    if (dib)
        DeleteObject(dib);
    DeleteDC(mem);
}

BOOL PaintScroll(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if ((iPartId == SBP_UPPERTRACKVERT || iPartId == SBP_LOWERTRACKVERT
    || iPartId == SBP_UPPERTRACKHORZ || iPartId == SBP_LOWERTRACKHORZ))
    {
        if (IsDockedSideListDC(hdc))
            ClearScrollLane(hdc, pRect);
        return TRUE;
    }
    if ((!factory ||(iPartId != SBP_THUMBBTNVERT && iPartId != SBP_THUMBBTNHORZ)))
        return FALSE;
    
    // The thumb is the blue to mauve gradient along its length, the same
    // one every other scrollbar in the setup uses; hover widens and
    // brightens it.
    const FLOAT w = (FLOAT)(pRect->right - pRect->left);
    const FLOAT h = (FLOAT)(pRect->bottom - pRect->top);
    if (w <= 0.f || h <= 0.f)
        return TRUE;
    const bool vert = iPartId == SBP_THUMBBTNVERT;
    const bool hot = iStateId != SCRBS_NORMAL;
    const FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    const FLOAT frac = hot ? 0.25f : 0.35f;
    const D2D1_RECT_F bar = vert
        ? D2D1::RectF(w * frac, 0.f, w - w * frac, h)
        : D2D1::RectF(0.f, h * frac, w, h - h * frac);
    const FLOAT thick = vert ? bar.right - bar.left : bar.bottom - bar.top;
    const FLOAT radius = std::min(4.f * scale, thick / 2.f);

    ClearScrollLane(hdc, pRect);
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> rt;
    if (FAILED(CreateBoundD2DRenderTarget(hdc, pRect, factory.Get(), &rt)))
        return FALSE;
    auto lighten = [hot](BYTE v) {
        return (FLOAT)(hot ? v + (255 - v) * 0.22f : v) / 255.f;
    };
    const FLOAT alpha = hot ? 1.f : 0.82f;
    const D2D1_GRADIENT_STOP stops[2] = {
        {0.f, D2D1::ColorF(lighten(0x89), lighten(0xB4), lighten(0xFA), alpha)},
        {1.f, D2D1::ColorF(lighten(0xCB), lighten(0xA6), lighten(0xF7), alpha)},
    };
    Microsoft::WRL::ComPtr<ID2D1GradientStopCollection> sc;
    Microsoft::WRL::ComPtr<ID2D1LinearGradientBrush> gb;
    if (FAILED(rt->CreateGradientStopCollection(stops, 2, &sc)) ||
        FAILED(rt->CreateLinearGradientBrush(
            D2D1::LinearGradientBrushProperties(
                D2D1::Point2F(bar.left, bar.top),
                vert ? D2D1::Point2F(bar.left, bar.bottom)
                     : D2D1::Point2F(bar.right, bar.top)),
            sc.Get(), &gb)))
        return FALSE;
    rt->BeginDraw();
    rt->FillRoundedRectangle(D2D1::RoundedRect(bar, radius, radius), gb.Get());
    HRESULT hr = rt->EndDraw();
    if (FAILED(hr)) {
        Wh_Log(L"Scrollbar thumb draw failed: 0x%08X", hr);
        return FALSE;
    }
    return TRUE;
}

BOOL CThemeCache::CacheScrollbar(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    INT width = 17 * scale, height = 11 * scale;
    if (iPartId == SBP_THUMBBTNHORZ)
        width = 20 * scale, height = 17 * scale;
    FLOAT cornerRadius = 4.f * scale;

    if (!g_themeCache.CreateDIB(g_themeCache.scrollbar[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.scrollbar[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_RECT_F Rect;
    if (iPartId == SBP_THUMBBTNVERT && iStateId == SCRBS_NORMAL)
        Rect = D2D1::RectF(width*0.35, 0, width-width*0.35, height);
    else if (iPartId == SBP_THUMBBTNHORZ && iStateId == SCRBS_NORMAL)
        Rect = D2D1::RectF(0, height*0.35, width, height-height*0.35);
    else if (iPartId == SBP_THUMBBTNVERT)
        Rect = D2D1::RectF(width*0.25, 0, width-width*0.25, height);
    else if (iPartId == SBP_THUMBBTNHORZ)
        Rect = D2D1::RectF(0, height*0.25, width, height-height*0.25);
    
    D2D1_COLOR_F Color = (iStateId == SCRBS_NORMAL) ? MyD2D1Color(128, 160, 160, 160) : MyD2D1Color(160, 224, 224, 224);

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush = nullptr;
    pRenderTarget->CreateSolidColorBrush(Color, &brush);
    D2D1_ROUNDED_RECT rr = {Rect, cornerRadius, cornerRadius};

    pRenderTarget->BeginDraw();
    pRenderTarget->FillRoundedRectangle(&rr, brush.Get());
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintScrollBarArrows(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId != SBP_ARROWBTN || !factory)
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> dcRenderTarget = nullptr;
    if (FAILED(CreateBoundD2DRenderTarget(hdc, pRect, factory.Get(), &dcRenderTarget)))
        return FALSE;

    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT width = static_cast<FLOAT>RECTWIDTH(pRect);
    FLOAT height = static_cast<FLOAT>RECTHEIGHT(pRect);

    FLOAT triangleBaseWidth = 7.0f * scale;
    FLOAT triangleHeight = 4.5f * scale;
    FLOAT centerX = width / 2.0f;
    FLOAT centerY = height / 2.0f;

    D2D1_COLOR_F arrowColor;
    if (iStateId == 2 || iStateId == 6 || iStateId == 10 || iStateId == 14) {
        triangleBaseWidth = 8.0f * scale;
        triangleHeight = 5.5f * scale;
        arrowColor = MyD2D1Color(192, 224, 224, 224);
    }
    else if (iStateId == 4 || iStateId == 8 || iStateId == 12 || iStateId == 16)
        arrowColor = MyD2D1Color(192, 64, 64, 64);
    else 
        arrowColor = MyD2D1Color(128, 160, 160, 160);

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush = nullptr;
    dcRenderTarget->CreateSolidColorBrush(arrowColor, &brush);
    D2D1_POINT_2F points[6] = {};
    if ((iStateId > ABS_UPNORMAL && iStateId <= ABS_UPDISABLED) || iStateId == ABS_UPHOVER)
    {
        points[0] = D2D1::Point2F(centerX-1 - triangleBaseWidth / 2.0f, centerY + triangleHeight / 2.0f);
        points[1] = D2D1::Point2F(centerX-1 - triangleBaseWidth / 2.0f, centerY+2 + triangleHeight / 2.0f);
        points[2] = D2D1::Point2F(centerX + triangleBaseWidth / 2.0f, centerY+2 + triangleHeight / 2.0f);
        points[3] = D2D1::Point2F(centerX + triangleBaseWidth / 2.0f, centerY + triangleHeight / 2.0f);
        points[4] = D2D1::Point2F(centerX, centerY - triangleHeight / 2.0f);
        points[5] = D2D1::Point2F(centerX-1, centerY - triangleHeight / 2.0f);
    }
    else if ((iStateId > ABS_DOWNNORMAL && iStateId <= ABS_DOWNDISABLED) || iStateId == ABS_DOWNHOVER)
    {
        points[0] = D2D1::Point2F(centerX-1 - triangleBaseWidth / 2.0f, centerY - triangleHeight / 2.0f);
        points[1] = D2D1::Point2F(centerX-1 - triangleBaseWidth / 2.0f, centerY-2 - triangleHeight / 2.0f);
        points[2] = D2D1::Point2F(centerX + triangleBaseWidth / 2.0f, centerY-2 - triangleHeight / 2.0f);
        points[3] = D2D1::Point2F(centerX + triangleBaseWidth / 2.0f, centerY - triangleHeight / 2.0f);
        points[4] = D2D1::Point2F(centerX, centerY + triangleHeight / 2.0f);
        points[5] = D2D1::Point2F(centerX-1, centerY + triangleHeight / 2.0f);
    }
    else if ((iStateId > ABS_LEFTNORMAL && iStateId <= ABS_LEFTDISABLED) || iStateId == ABS_LEFTHOVER)
    {
        points[0] = D2D1::Point2F(centerX + triangleHeight / 2.0f, centerY - 1 - triangleBaseWidth / 2.0f);
        points[1] = D2D1::Point2F(centerX+2 + triangleHeight / 2.0f, centerY - 1 - triangleBaseWidth / 2.0f);
        points[2] = D2D1::Point2F(centerX+2 + triangleHeight / 2.0f, centerY + triangleBaseWidth / 2.0f);
        points[3] = D2D1::Point2F(centerX + triangleHeight / 2.0f, centerY + triangleBaseWidth / 2.0f);
        points[4] = D2D1::Point2F(centerX - triangleHeight / 2.0f, centerY);
        points[5] = D2D1::Point2F(centerX - triangleHeight / 2.0f, centerY-1);
    }
    else if ((iStateId > ABS_RIGHTNORMAL && iStateId <= ABS_RIGHTDISABLED) || iStateId == ABS_RIGHTHOVER)
    {
        points[0] = D2D1::Point2F(centerX - triangleHeight / 2.0f, centerY-1 - triangleBaseWidth / 2.0f);
        points[1] = D2D1::Point2F(centerX-2 - triangleHeight / 2.0f, centerY-1 - triangleBaseWidth / 2.0f);
        points[2] = D2D1::Point2F(centerX-2 - triangleHeight / 2.0f, centerY + triangleBaseWidth / 2.0f);
        points[3] = D2D1::Point2F(centerX - triangleHeight / 2.0f, centerY + triangleBaseWidth / 2.0f);
        points[4] = D2D1::Point2F(centerX + triangleHeight / 2.0f, centerY);
        points[5] = D2D1::Point2F(centerX + triangleHeight / 2.0f, centerY-1);
    }

    FillRect(hdc, pRect, (HBRUSH)GetStockObject(BLACK_BRUSH));

    dcRenderTarget->BeginDraw();

    Microsoft::WRL::ComPtr<ID2D1PathGeometry> triangleGeo = nullptr;
    if (SUCCEEDED(factory->CreatePathGeometry(&triangleGeo)))
    {
        Microsoft::WRL::ComPtr<ID2D1GeometrySink> sink = nullptr;
        if (SUCCEEDED(triangleGeo->Open(&sink)))
        {
            sink->BeginFigure(points[0], D2D1_FIGURE_BEGIN_FILLED);
            sink->AddLine(points[1]);
            sink->AddLine(points[2]);
            sink->AddLine(points[3]);
            sink->AddLine(points[4]);
            sink->AddLine(points[5]);
            sink->EndFigure(D2D1_FIGURE_END_CLOSED);
            sink->Close();

            dcRenderTarget->FillGeometry(triangleGeo.Get(), brush.Get());
        }
    }
    auto hr = dcRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintPushButton(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect, LPCRECT pClipRect)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId != BP_PUSHBUTTON || !factory)
        return FALSE;
    
    RECT clipRect{ *pRect };
    if (pClipRect)
        IntersectRect(&clipRect, &clipRect, pClipRect);

    // 2.1.0: the Explorer dock, drawn at the button's real size.
    using namespace SeamlessDock;
    Edge edge = (iStateId == PBS_HOT || iStateId == PBS_PRESSED) ? kEdgeHover
              : iStateId == PBS_DISABLED ? kEdgeDim : kEdgeRest;
    return Draw(factory.Get(), hdc, *pRect, g_Dpi, edge, iStateId == PBS_PRESSED ? kFillPressed : kFillButton,
                0.f, &clipRect);
}

BOOL CThemeCache::CachePushButton(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    INT width = 18, height = 18;
    FLOAT cornerRadius = 3.f * scale;

    if (!g_themeCache.CreateDIB(g_themeCache.pushbutton[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.pushbutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_ROUNDED_RECT rr = {
        D2D1::RectF(0.5f, 0.5f, (FLOAT)width - 0.5f, (FLOAT)height - 0.5f),
        cornerRadius, cornerRadius
    };

    D2D1_COLOR_F fillColor =
        (iStateId == PBS_HOT)      ? MyD2D1Color(128, 96, 96, 96) :
        (iStateId == PBS_PRESSED)  ? MyD2D1Color(180, 60, 60, 60)  :
        (iStateId == PBS_DISABLED) ? MyD2D1Color(64, 64, 64, 64)  :
                                     MyD2D1Color(96, 80, 80, 80);

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &fillBrush);
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> borderBrush;
    pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 112, 112, 112), &borderBrush);
    
    pRenderTarget->BeginDraw();
    pRenderTarget->FillRoundedRectangle(&rr, fillBrush.Get());
    pRenderTarget->DrawRoundedRectangle(&rr, borderBrush.Get(), scale);
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintRadioButton(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId != BP_RADIOBUTTON || !factory)
        return FALSE;
    
    INT index = iStateId - 1;

    if (!g_themeCache.radiobutton[index])
        if (!g_themeCache.CacheRadioButton(pRect, iStateId, index))
            return FALSE;
    // Some theme parts are always fixed size so no stretching is needed
    DrawNineGridStretch(hdc, g_themeCache.radiobutton[index], pRect);
    return TRUE;
}

BOOL CThemeCache::CacheRadioButton(LPCRECT pRect,  INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT width = RECTWIDTH(pRect), height = RECTHEIGHT(pRect);
    if (!g_themeCache.CreateDIB(g_themeCache.radiobutton[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, (INT)width, (INT)height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.radiobutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    FLOAT diameter = width - 1.f;
    FLOAT x = 0.5f, y = 0.5f;

    D2D1_ELLIPSE outerEllipse = D2D1::Ellipse(
        D2D1::Point2F(x + diameter / 2.f, y + diameter / 2.f),
        diameter / 2.f, diameter / 2.f
    );

    D2D1_COLOR_F borderColor, radioColor;
    D2D1_COLOR_F innerColor = MyD2D1Color(0, 0, 0);
    FLOAT innerRatio = 0.0f;

    switch (iStateId)
    {
        case CBS_UNCHECKEDNORMAL:
            borderColor = MyD2D1Color(96, 128, 128, 128);
            radioColor = MyD2D1Color(64, 64, 64, 64);
            break;
        case RBS_UNCHECKEDHOT:
            borderColor = MyD2D1Color(144, 144, 144);
            radioColor = MyD2D1Color(48, 144, 144, 144);
            break;
        case RBS_UNCHECKEDPRESSED:
            radioColor = MyD2D1Color(64, 64, 64);
            innerRatio = 0.3f;
            break;
        case RBS_UNCHECKEDDISABLED:
            borderColor = MyD2D1Color(64, 128, 128, 128);
            break;
        case RBS_CHECKEDNORMAL:
            borderColor = radioColor = IsAccentColorPossibleD2D(105, 205, 255, SystemAccentColorLight2);
            innerRatio = 0.4f;
            break;
        case RBS_CHECKEDHOT:
            borderColor = radioColor = IsAccentColorPossibleD2D(225, 105, 205, 255, SystemAccentColorLight3);
            innerRatio = 0.6f;
            break;
        case RBS_CHECKEDPRESSED:
            borderColor = radioColor = IsAccentColorPossibleD2D(192, 105, 205, 255, SystemAccentColorLight1);
            innerRatio = 0.33f;
            break;
        case RBS_CHECKEDDISABLED:
            borderColor = radioColor = MyD2D1Color(96, 96, 96);
            innerRatio = 0.3f;
            break;
    }

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush = nullptr;
    pRenderTarget->CreateSolidColorBrush(radioColor, &brush);

    pRenderTarget->BeginDraw();
    pRenderTarget->FillEllipse(outerEllipse, brush.Get());
    brush->SetColor(borderColor);
    pRenderTarget->DrawEllipse(outerEllipse, brush.Get(), scale);

    if (innerRatio > 0.f)
    {
        FLOAT innerDiameter = diameter * innerRatio;
        D2D1_ELLIPSE innerEllipse = D2D1::Ellipse(
            D2D1::Point2F(x + diameter / 2.f, y + diameter / 2.f),
            innerDiameter / 2.f, innerDiameter / 2.f
        );

        pRenderTarget->CreateSolidColorBrush(innerColor, &brush);
        pRenderTarget->FillEllipse(innerEllipse, brush.Get());
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintCheckBox(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId != BP_CHECKBOX || !factory)
        return FALSE;
    
    INT index = iStateId - 1;

    if (!g_themeCache.checkbutton[index])
        if (!g_themeCache.CacheCheckButton(pRect, iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.checkbutton[index], pRect);
    return TRUE;
}

BOOL CThemeCache::CacheCheckButton(LPCRECT pRect, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT width = RECTWIDTH(pRect), height = RECTHEIGHT(pRect);
    FLOAT cornerRadius = 3.f * scale;

    if (!g_themeCache.CreateDIB(g_themeCache.checkbutton[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, (INT)width, (INT)height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.checkbutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_ROUNDED_RECT roundedRect = {
        D2D1::RectF(0, 0, width, height),
        cornerRadius, cornerRadius
    };

    D2D1_COLOR_F fillColor, borderColor;
    switch (iStateId) 
    {
        case CBS_UNCHECKEDNORMAL:
            borderColor = MyD2D1Color(96, 128, 128, 128);
            fillColor = MyD2D1Color(64, 96, 96, 96);
            break;
        case CBS_UNCHECKEDHOT:
            borderColor = MyD2D1Color(144, 144, 144);
            fillColor = MyD2D1Color(48, 144, 144, 144);
            break;
        case CBS_UNCHECKEDPRESSED:
            borderColor = MyD2D1Color(96, 144, 144, 144);
            fillColor = MyD2D1Color(48, 144, 144, 144);
            break;
        case CBS_UNCHECKEDDISABLED:
            borderColor = MyD2D1Color(64, 144, 144, 144);
            fillColor = MyD2D1Color(64, 128, 128, 128);
            break;
        case CBS_CHECKEDNORMAL: case CBS_MIXEDNORMAL:
        case CBS_IMPLICITNORMAL: case CBS_EXCLUDEDNORMAL:
            fillColor = IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2);
            break;
        case CBS_CHECKEDHOT: case CBS_MIXEDHOT:
        case CBS_IMPLICITHOT: case CBS_EXCLUDEDHOT:
            fillColor = IsAccentColorPossibleD2D(224, 102, 206, 255, SystemAccentColorLight3);
            break;
        case CBS_CHECKEDPRESSED: case CBS_MIXEDPRESSED:
        case CBS_IMPLICITPRESSED: case CBS_EXCLUDEDPRESSED:
            fillColor = IsAccentColorPossibleD2D(192, 102, 206, 255, SystemAccentColorLight1);
            break;
        case CBS_CHECKEDDISABLED: case CBS_MIXEDDISABLED:
        case CBS_IMPLICITDISABLED: case CBS_EXCLUDEDDISABLED:
            fillColor = MyD2D1Color(96, 96, 96);
    }
    pRenderTarget->BeginDraw();

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> Brush = nullptr;
    pRenderTarget->CreateSolidColorBrush(fillColor, &Brush);
    pRenderTarget->FillRoundedRectangle(&roundedRect, Brush.Get());

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> glyphBrush = nullptr;
    pRenderTarget->CreateSolidColorBrush(MyD2D1Color(0, 0, 0), &glyphBrush);

    if (iStateId >= CBS_UNCHECKEDNORMAL && iStateId <= CBS_UNCHECKEDDISABLED)
    {
        Brush->SetColor(borderColor);
        pRenderTarget->DrawRoundedRectangle
        (D2D1_ROUNDED_RECT(D2D1::RectF(.5f, .5f, width - .5f, height - .5f), cornerRadius, cornerRadius), Brush.Get(), scale);
    }
    if (iStateId > CBS_UNCHECKEDDISABLED)
    {       
        if ((iStateId >= CBS_CHECKEDNORMAL && iStateId <= CBS_CHECKEDDISABLED) ||
            (iStateId >= CBS_IMPLICITNORMAL && iStateId <= CBS_IMPLICITDISABLED)) // Checkmark
        {
            FLOAT centerX = width/2.f - 2*scale;
            FLOAT centerY = height/2.f + 2.5*scale;
            FLOAT rightLen = width *.65f ;
            FLOAT leftLen  = width *.3f;

            DOUBLE dxyR = rightLen * 0.7071067;

            DOUBLE dxL = leftLen * 0.5;
            DOUBLE dyL = leftLen * 0.8660254;

            D2D1_POINT_2F ptTip   = D2D1::Point2F(centerX, centerY);
            D2D1_POINT_2F ptLeft  = D2D1::Point2F(ptTip.x - dxL, ptTip.y - dyL);
            D2D1_POINT_2F ptRight = D2D1::Point2F(ptTip.x + dxyR, ptTip.y - dxyR);

            pRenderTarget->DrawLine(ptLeft, ptTip, glyphBrush.Get(), scale * 1.2f);
            pRenderTarget->DrawLine(ptTip, ptRight, glyphBrush.Get(), scale * 1.2f);
        }
        if (iStateId >= CBS_EXCLUDEDNORMAL && iStateId <= CBS_EXCLUDEDDISABLED) // X
        {
            pRenderTarget->DrawLine((D2D1::Point2F(width *.3f, height/3.f)), (D2D1::Point2F(width *.7f, height/1.5f)), glyphBrush.Get());
            pRenderTarget->DrawLine((D2D1::Point2F(width *.3f, height/1.5f)), (D2D1::Point2F(width *.7f, height/3.f)), glyphBrush.Get()); 
        }
        if (iStateId >= CBS_MIXEDNORMAL && iStateId <= CBS_MIXEDDISABLED) // Minus
            pRenderTarget->DrawLine((D2D1::Point2F(width *.3f, height/2.f)), (D2D1::Point2F(width *.7f, height/2.f)), glyphBrush.Get());        
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintGroupBox(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect, LPCRECT pClippedRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory)
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    if (FAILED(CreateBoundD2DRenderTarget(hdc, pRect, factory.Get(), &pRenderTarget)))
        return FALSE;

    const FLOAT radius = 4.0f;
    const FLOAT x = 0.5f;
    const FLOAT y = 0.5f;
    const FLOAT width = static_cast<FLOAT>RECTWIDTH(pRect) - 0.5f;
    const FLOAT h = static_cast<FLOAT>RECTHEIGHT(pRect) - 0.5f;

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 96, 96), &brush);

    pRenderTarget->BeginDraw();

    Microsoft::WRL::ComPtr<ID2D1PathGeometry> geometry;
    Microsoft::WRL::ComPtr<ID2D1GeometrySink> sink;
    factory->CreatePathGeometry(&geometry);
    geometry->Open(&sink);
    
    if (!pClippedRect) // Top line if label does clip it
    {
        sink->BeginFigure(D2D1::Point2F(radius, y), D2D1_FIGURE_BEGIN_HOLLOW);
        sink->AddLine(D2D1::Point2F(width - radius, y));
    }
    else
        sink->BeginFigure(D2D1::Point2F(width - radius, y), D2D1_FIGURE_BEGIN_HOLLOW);

    sink->AddArc(D2D1::ArcSegment(D2D1::Point2F(width, radius), D2D1::SizeF(radius, radius), 0, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL));
    sink->AddLine(D2D1::Point2F(width, h - radius));
    sink->AddArc(D2D1::ArcSegment(D2D1::Point2F(width - radius, h), D2D1::SizeF(radius, radius), 0, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL));
    sink->AddLine(D2D1::Point2F(radius, h));
    sink->AddArc(D2D1::ArcSegment(D2D1::Point2F(x, h - radius), D2D1::SizeF(radius, radius), 0, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL));
    sink->AddLine(D2D1::Point2F(x, radius));
    sink->AddArc(D2D1::ArcSegment(D2D1::Point2F(radius + 1.f, y), D2D1::SizeF(radius, radius), 0, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL));
    sink->EndFigure(D2D1_FIGURE_END_OPEN);
    if (pClippedRect && (FLOAT)(pClippedRect->top) == (FLOAT)pRect->top) 
    {
        // Clipped rect sides
        const FLOAT cx = static_cast<FLOAT>(pClippedRect->left) + radius - .5f;
        const FLOAT cx2 = static_cast<FLOAT>(pClippedRect->right) - radius;
        // Top line right side of the label
        pRenderTarget->DrawLine(
            D2D1::Point2F(cx, .5f),
            D2D1::Point2F(cx2, .5f),
            brush.Get()
        );
    }
    sink->Close();
    pRenderTarget->DrawGeometry(geometry.Get(), brush.Get());
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}

    return TRUE;
}

BOOL PaintCommandLink(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId != BP_COMMANDLINK || !factory)
        return FALSE;
    
    INT index = (iStateId == CMDLS_NORMAL || iStateId == CMDLS_DISABLED) ? 0 : (iStateId == CMDLS_HOT) ? 1
    : (iStateId == CMDLS_PRESSED) ? 2 : 3;

    if (!g_themeCache.commandlinkbutton[index])
        if (!g_themeCache.CacheCommandlinkButton(iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.commandlinkbutton[index], pRect, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheCommandlinkButton(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    INT width = 18, height = 18;
    FLOAT cornerRadius = 4.f * scale;

    if (!g_themeCache.CreateDIB(g_themeCache.commandlinkbutton[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.commandlinkbutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_ROUNDED_RECT roundedRect = { D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius};
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->BeginDraw();
    switch (iStateId)
    {
        case CMDLS_NORMAL:
        case CMDLS_DISABLED:
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(0, 0, 0, 0), &brush);
            pRenderTarget->FillRoundedRectangle(&roundedRect, brush.Get());
            break;
        case CMDLS_HOT:
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 144, 144, 144), &brush);
            pRenderTarget->FillRoundedRectangle(&roundedRect, brush.Get());
            break;
        case CMDLS_PRESSED:
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(64, 144, 144, 144), &brush);
            pRenderTarget->FillRoundedRectangle(&roundedRect, brush.Get());
            break;
        case CMDLS_DEFAULTED:
        case CMDLS_DEFAULTED_ANIMATING:
            roundedRect = {D2D1::RectF(1.f * scale, 1.f * scale, width - 1.f * scale, height - 1.f * scale), cornerRadius - 1.f, cornerRadius - 1.f};
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(255, 255, 255), &brush);
            pRenderTarget->DrawRoundedRectangle(&roundedRect, brush.Get(), 2.f * scale);
            break;
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintCommandLinkGlyph(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId != BP_COMMANDLINKGLYPH || !factory)
        return FALSE;
    
    INT index = (iStateId == CMDLGS_HOT) ? 1 : (iStateId == CMDLGS_PRESSED) ? 2
    : (iStateId == CMDLGS_DISABLED) ? 3 : 0;

    if (!g_themeCache.commandlinkglyph[index])
        if (!g_themeCache.CacheCommandlinkGlyph(iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.commandlinkglyph[index], pRect);
    return TRUE;
}

BOOL CThemeCache::CacheCommandlinkGlyph(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    INT x = 0;
    INT width = 20 * scale, height = 20 * scale;
    if (!g_themeCache.CreateDIB(g_themeCache.commandlinkglyph[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.commandlinkglyph[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    FLOAT tailScale = 1.f;
    D2D1_COLOR_F arrowColor = MyD2D1Color(192, 192, 192);
    if (iStateId == CMDLGS_HOT || iStateId == CMDLGS_PRESSED) {
        arrowColor = MyD2D1Color(255, 255, 255);
        if (iStateId == CMDLGS_PRESSED)
            tailScale = 0.8f;
    }
    else if (iStateId == CMDLGS_DISABLED)
        arrowColor = MyD2D1Color(160, 160, 160);

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(arrowColor, &brush);

    FLOAT centerY = height / 2.f;
    FLOAT tailLength = width * tailScale;
    FLOAT tailStartX = x;
    FLOAT tailEndX = tailStartX + tailLength;

    FLOAT headSpan = tailLength * 0.4f;
    FLOAT headOffset = headSpan * 0.7071f; // 45 degrees

    pRenderTarget->BeginDraw();
    pRenderTarget->DrawLine(
    D2D1::Point2F(x, centerY),
    D2D1::Point2F(tailLength, centerY),
    brush.Get(), 1.f
    );
    pRenderTarget->DrawLine(
        D2D1::Point2F(tailEndX - headOffset, centerY - headOffset),
        D2D1::Point2F(tailEndX, centerY),
        brush.Get(), 1.f
    );
    pRenderTarget->DrawLine(
        D2D1::Point2F(tailEndX - headOffset, centerY + headOffset),
        D2D1::Point2F(tailEndX, centerY),
        brush.Get()
    );  
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL SanitizeAddressCombobox(HTHEME hTheme, HDC hdc, INT iPartId, INT iStateId)
{
    HTHEME hThemeAddressCB = nullptr;
    if (SetThemeHandle(WindowFromDC(hdc), hThemeAddressCB, L"AddressComposited::ComboBox")
    && (iPartId == CP_BORDER || iPartId == CP_TRANSPARENTBACKGROUND))
    {
        CloseThemeData(hThemeAddressCB);
        return TRUE;
    }
    return FALSE;
}

BOOL PaintCombobox(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != CP_READONLY && iPartId != CP_BORDER))
        return FALSE;
    
    // 2.1.0: drop-down lists are button docks, editable boxes are text box docks.
    using namespace SeamlessDock;
    Edge edge = (iStateId == 2 || iStateId == 3) ? kEdgeHover : iStateId == 4 ? kEdgeDim : kEdgeRest;
    if (iPartId == CP_READONLY)
        return Draw(factory.Get(), hdc, *pRect, g_Dpi, edge, iStateId == 3 ? kFillPressed : kFillButton);
    // 2.1.1: solid Mocha base inside, so the drop-down arrow corner never shows the window behind.
    return Draw(factory.Get(), hdc, *pRect, g_Dpi, edge, kFillBase, kInputRadius);
}

BOOL CThemeCache::CacheCombobox(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 3.f * scale;
    INT width = 18, height = 18;

    if (!g_themeCache.CreateDIB(g_themeCache.combobox[stateIndex], width, height))
        return FALSE;
    
    // Direct2D render target
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.combobox[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_ROUNDED_RECT roundedRect = {D2D1::RectF(0.5, 0.5, width - .5f, height - .5f), cornerRadius, cornerRadius};

    pRenderTarget->BeginDraw();
    if (iPartId == CP_READONLY)
    {
        D2D1_COLOR_F fillColor = (iStateId == PBS_HOT)      ? MyD2D1Color(128, 96, 96, 96) : 
                                 (iStateId == PBS_PRESSED)  ? MyD2D1Color(180, 60, 60, 60) :
                                 (iStateId == PBS_DISABLED) ? MyD2D1Color(64, 64, 64, 64) :
                                                              MyD2D1Color(96, 80, 80, 80);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> Brush;
        pRenderTarget->CreateSolidColorBrush(fillColor, &Brush);
        pRenderTarget->FillRoundedRectangle(&roundedRect, Brush.Get());

        Brush->SetColor(MyD2D1Color(96, 112, 112, 112));
        pRenderTarget->DrawRoundedRectangle(&roundedRect, Brush.Get(), scale);
    }
    else if (iPartId == CP_BORDER)
    {
        D2D1_COLOR_F borderColor = (iStateId == CBXS_HOT) ? MyD2D1Color(128, 160, 160, 160) : MyD2D1Color(96, 128, 128, 128);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> borderBrush;
        pRenderTarget->CreateSolidColorBrush(borderColor, &borderBrush);
        pRenderTarget->DrawRoundedRectangle(&roundedRect, borderBrush.Get(), scale);

        if (iStateId == CBXS_PRESSED) 
        {
            borderBrush->SetColor(IsAccentColorPossibleD2D(105, 205, 255, SystemAccentColorLight2));
            pRenderTarget->DrawLine(
                D2D1::Point2F(cornerRadius/2 - 1.f * scale, height - 1.5f),
                D2D1::Point2F(width - cornerRadius/2 + 1.f *scale, height - 1.5f),
                borderBrush.Get()
            );
            pRenderTarget->DrawLine(
                D2D1::Point2F(2.f * scale, height - .5f),
                D2D1::Point2F(width - 2.f * scale, height - .5f),
                borderBrush.Get()
            );
        }
        else if (iStateId == CBXS_DISABLED)
        {
            Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> Brush;
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 80, 80, 80), &Brush);
            pRenderTarget->FillRoundedRectangle(&roundedRect, Brush.Get());
        }
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL IsAddressInnerBackground(HTHEME hTheme, HDC hdc, INT iPartId)
{
    HTHEME hThemeAddress = NULL;
    if (SetThemeHandle(WindowFromDC(hdc), hThemeAddress, L"AddressComposited::Edit") && iPartId == EP_BACKGROUNDWITHBORDER)
    {
        CloseThemeData(hThemeAddress);
        return TRUE;
    }
    return FALSE;
}

BOOL PaintEditBox(HTHEME hTheme, HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != EP_EDITBORDER_NOSCROLL && iPartId != EP_EDITBORDER_HSCROLL
    && iPartId != EP_EDITBORDER_VSCROLL && iPartId != EP_EDITBORDER_HVSCROLL && iPartId != EP_BACKGROUND
    && (!IsAddressInnerBackground(hTheme, hdc, iPartId))
    ))
        return FALSE;

    // Remove editbox white background flashing
    if (iPartId ==  EP_BACKGROUND) {
        FillRect(hdc, pRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        return TRUE;
    }
    if (iPartId == EP_EDITBORDER_NOSCROLL || iPartId == EP_EDITBORDER_HSCROLL ||
        iPartId == EP_EDITBORDER_VSCROLL || iPartId == EP_EDITBORDER_HVSCROLL) {  // 2.1.0: text boxes are docks, focus glows.
        using namespace SeamlessDock;
        Edge edge = (iStateId == EPSN_HOT || iStateId == EPSN_FOCUSED) ? kEdgeHover
                  : iStateId == EPSN_DISABLED ? kEdgeDim : kEdgeRest;
        return Draw(factory.Get(), hdc, *pRect, g_Dpi, edge, kFillNone, kInputRadius);
    }
    INT index = (iPartId == EP_BACKGROUNDWITHBORDER) ? 3 : (iStateId == 1) ? 0 : iStateId - 2;

    if (!g_themeCache.editbox[index])
        if (!g_themeCache.CacheEditBox(iPartId, iStateId, index))
            return FALSE;
    // hide the borders of the inner black background of EP_BACKGROUNDWITHBORDER theme class by expanding the black drawing.
    RECT rc = (iPartId == EP_BACKGROUNDWITHBORDER) ? RECT{pRect->left-1, pRect->top-1, pRect->right+3,pRect->bottom+1} : *pRect;
    DrawNineGridStretch(hdc, g_themeCache.editbox[index], &rc, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheEditBox(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 3.f * scale;
    INT x = 0, y = 0;
    INT width = 18, height = 18;
    if(!g_themeCache.CreateDIB(g_themeCache.editbox[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.editbox[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_ROUNDED_RECT rect = D2D1::RoundedRect(D2D1::RectF(x + .5f, y + .5f, width - .5f, height - .5f), cornerRadius, cornerRadius);
    pRenderTarget->BeginDraw();  
    if (iPartId == EP_BACKGROUNDWITHBORDER)
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(g_IsSysThemeDarkMode ? MyD2D1Color(0, 0, 0) : MyD2D1Color(255, 255, 255), &brush);
        D2D1_RECT_F rc (0, 0, (FLOAT)width, (FLOAT)height);
        pRenderTarget->FillRectangle(&rc, brush.Get());
    }
    if (iStateId == ETS_NORMAL || iStateId == ETS_HOT)
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        D2D1_COLOR_F borderColor = (iStateId == ETS_HOT) ? MyD2D1Color(128, 160, 160, 160) : MyD2D1Color(96, 112, 112, 112);
        pRenderTarget->CreateSolidColorBrush(borderColor, &brush);
        pRenderTarget->DrawRoundedRectangle(rect, brush.Get(), scale);
    }
    else if (iStateId == ETS_SELECTED)
    {
        FLOAT X = .5f;
        FLOAT Width = static_cast<FLOAT>(width) - .5f, Height = static_cast<FLOAT>(height) - .5f;
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 112, 112, 112), &brush);
        pRenderTarget->DrawRoundedRectangle(rect, brush.Get(), scale);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> linebrush;
        pRenderTarget->CreateSolidColorBrush(IsAccentColorPossibleD2D(105, 205, 255, SystemAccentColorLight2), &linebrush);
        pRenderTarget->DrawLine(D2D1::Point2F(cornerRadius/2 - 1.f * scale, Height - 1.f), D2D1::Point2F(width - cornerRadius/2 + 1.f * scale, Height - 1.f), linebrush.Get());
        pRenderTarget->DrawLine(D2D1::Point2F(X + 2.f * scale, Height), D2D1::Point2F(Width - 2.f * scale , Height), linebrush.Get());
    }
    else if (iStateId == ETS_DISABLED)
    {
        D2D1_ROUNDED_RECT rect = D2D1::RoundedRect(D2D1::RectF(x, y, width, height), cornerRadius, cornerRadius);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 96, 96), &brush); 
        pRenderTarget->FillRoundedRectangle(rect, brush.Get());
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintListBox(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory)
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    if (FAILED(CreateBoundD2DRenderTarget(hdc, pRect, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_RECT_F rect((FLOAT)pRect->left, (FLOAT)pRect->top, (FLOAT)RECTWIDTH(pRect), (FLOAT)RECTHEIGHT(pRect));

    pRenderTarget->BeginDraw();

    if (iPartId == THEMECLS_COMMONPROPS_PART)
    {   
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> Brush;
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 96, 96), &Brush);
        pRenderTarget->FillRectangle(&rect, Brush.Get());
    }
    else
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> borderBrush = nullptr;
        D2D1_COLOR_F borderColor;
        switch (iStateId)
        {
        case LBPSH_NORMAL:
            borderColor = MyD2D1Color(160, 160, 160);
            break;
        case LBPSH_HOT:
        case LBPSH_FOCUSED:
            borderColor = IsAccentColorPossibleD2D(105, 205, 255, SystemAccentColorLight2);
            break;
        case LBPSH_DISABLED:
            borderColor = MyD2D1Color(96, 96, 96);
            break;
        default:
            borderColor = MyD2D1Color(160, 160, 160);
            break;
        }
        pRenderTarget->CreateSolidColorBrush(borderColor, &borderBrush);
        pRenderTarget->FillRectangle(&rect, borderBrush.Get());
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintDropDownArrow(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect, BOOL addressPart)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != CP_DROPDOWNBUTTON && iPartId != CP_DROPDOWNBUTTONRIGHT
        && iPartId != CP_DROPDOWNBUTTONLEFT))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    if (FAILED(CreateBoundD2DRenderTarget(hdc, pRect, factory.Get(), &pRenderTarget)))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    D2D1_COLOR_F arrowColor;
    switch (iStateId)
    {
    case CBXSL_NORMAL:
        arrowColor = MyD2D1Color(192, 192, 192);
        break;
    case CBXS_HOT:
        arrowColor = MyD2D1Color(255, 255, 255);
        break;
    case CBXS_PRESSED:
        arrowColor = MyD2D1Color(160, 160, 160);
        break;
    case CBXS_DISABLED:
        arrowColor = MyD2D1Color(96, 96, 96);
        break;
    }

    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT width = static_cast<FLOAT>RECTWIDTH(pRect);
    FLOAT height = static_cast<FLOAT>RECTHEIGHT(pRect);
    FLOAT centerX = width / 2.f;
    FLOAT centerY = height / 2.f;

    FLOAT arrowLength = (addressPart) ? fminf(width, height) *  0.14f : fminf(width, height) *  0.25f;
    // 60 degree angle
    FLOAT dx = arrowLength * 0.866f;
    FLOAT dy = arrowLength * 0.5f;

    D2D1_POINT_2F ptTip   = D2D1::Point2F(centerX, centerY + dy);
    D2D1_POINT_2F ptLeft  = D2D1::Point2F(centerX - dx, centerY - dy);
    D2D1_POINT_2F ptRight = D2D1::Point2F(centerX + dx, centerY - dy);

    pRenderTarget->CreateSolidColorBrush(arrowColor, &brush);

    pRenderTarget->BeginDraw();
    pRenderTarget->DrawLine(ptLeft, ptTip, brush.Get(), scale*1.2f);
    pRenderTarget->DrawLine(ptRight, ptTip, brush.Get(), scale*1.2f);
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintTab(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId == TABP_PANE || !factory)
        return FALSE;

    INT index = (iStateId == TIS_NORMAL) ? 0 
              : (iStateId == TIS_HOT) ? 1 : (iStateId == TIS_DISABLED) ? 2 : 3;

    if (!g_themeCache.tab[index])
        if (!g_themeCache.CacheTab(iStateId, index))
            return FALSE;

    DrawNineGridStretch(hdc, g_themeCache.tab[index], pRect, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheTab(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT width = 18, height = 18;

    if(!g_themeCache.CreateDIB(g_themeCache.tab[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.tab[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    pRenderTarget->BeginDraw();
    if (iStateId == TIS_NORMAL)
    {
        D2D1_RECT_F rect{0, 0, (FLOAT)width, (FLOAT)height};
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(0, 0, 0, 0), &brush);
        pRenderTarget->FillRectangle(rect, brush.Get());
    }
    else if (iStateId == TIS_HOT || iStateId == TIS_DISABLED)
    {
        D2D1_COLOR_F fillColor = (iStateId == TIS_HOT) ? MyD2D1Color(128, 96, 96, 96) : MyD2D1Color(96, 96, 96);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
        D2D1_ROUNDED_RECT tabRect = D2D1::RoundedRect(D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius);
        pRenderTarget->FillRoundedRectangle(tabRect, brush.Get());
    }
    else if (iStateId == TIS_SELECTED || iStateId == TIS_FOCUSED)
    {
        const FLOAT desiredHeight = 2.0f + round(scale);       
        const FLOAT widthPadding  = 5.0f;
        const FLOAT verticalOffset = 1.0f;      
    
        FLOAT pillLeft   = widthPadding;
        FLOAT pillRight  = width - widthPadding;
        FLOAT pillBottom = height - verticalOffset;
        FLOAT pillTop    = pillBottom - desiredHeight;
        FLOAT pillRadius = 1.f + round(scale);

        D2D1_ROUNDED_RECT pillRect = D2D1::RoundedRect(D2D1::RectF(pillLeft, pillTop, pillRight, pillBottom),pillRadius, pillRadius);

        D2D1_COLOR_F pillColor = IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(pillColor, &brush);
        pRenderTarget->FillRoundedRectangle(pillRect, brush.Get());
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintTrackbar(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != TKP_TRACK && iPartId != TKP_TRACKVERT))
        return FALSE;
    
    INT index = (iPartId == TKP_TRACK) ? 0 : 1;

    if (!g_themeCache.trackbar[index])
        if (!g_themeCache.CacheTrackBar(iPartId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.trackbar[index], pRect, 2, 2, 2, 2);
    return TRUE;
}

BOOL CThemeCache::CacheTrackBar(INT iPartId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    INT width = 6, height = 6;
    if(!g_themeCache.CreateDIB(g_themeCache.trackbar[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.trackbar[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    pRenderTarget->BeginDraw();
    D2D1_ROUNDED_RECT body = D2D1::RoundedRect(D2D1::RectF(0, 0, width, height), 2.f, 2.f);
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 96, 96), &brush);
    pRenderTarget->FillRoundedRectangle(&body, brush.Get());
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintTrackbarThumb(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != TKP_THUMB && iPartId != TKP_THUMBVERT))
        return FALSE;
    
    if (iStateId == TUBS_FOCUSED) iStateId = 1;
    else if (iStateId == TUBS_DISABLED) iStateId = 4;
    INT index = (iPartId == TKP_THUMB) ? iStateId - 1 : iStateId + 3;

    if (!g_themeCache.trackbarthumb[index])
        if (!g_themeCache.CacheTrackBarThumb(iPartId, iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.trackbarthumb[index], pRect);
    return TRUE;
}

BOOL CThemeCache::CacheTrackBarThumb(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 3.f * scale;
    INT width = 10 * scale, height = 21 * scale;

    if (iPartId == TKP_THUMBVERT)
        width = std::exchange(height, width);
    
    if(!g_themeCache.CreateDIB(g_themeCache.trackbarthumb[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.trackbarthumb[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_COLOR_F fillColor = (iStateId == TUBS_HOT) ? IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight3) : 
                             (iStateId == TUBS_PRESSED) ? IsAccentColorPossibleD2D(60, 110, 180, SystemAccentColorLight1) :
                             (iStateId == TUBS_DISABLED) ? MyD2D1Color(96, 96, 96) : MyD2D1Color(64, 64, 64);
    D2D1_ROUNDED_RECT body = D2D1::RoundedRect(D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius);
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
    pRenderTarget->BeginDraw();
    pRenderTarget->FillRoundedRectangle(&body, brush.Get());
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintTrackBarPointedThumb(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != TKP_THUMBBOTTOM && iPartId != TKP_THUMBTOP 
        && iPartId != TKP_THUMBLEFT && iPartId != TKP_THUMBRIGHT))
        return FALSE;

    if (iStateId == TUBS_FOCUSED) iStateId = 1;
    else if (iStateId == TUBS_DISABLED) iStateId = 4;
    INT index = (iPartId == TKP_THUMBBOTTOM) ? iStateId + 7 : (iPartId == TKP_THUMBTOP) ? iStateId + 11 :
                (iPartId == TKP_THUMBLEFT) ? iStateId + 15 : iStateId + 19;

    if (!g_themeCache.trackbarthumb[index])
        if (!g_themeCache.CacheTrackBarPointedThumb(iPartId, iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.trackbarthumb[index], pRect);
    return TRUE;
}

BOOL CThemeCache::CacheTrackBarPointedThumb(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    INT width = 11 * scale, height = 19 * scale;

    if (iPartId == TKP_THUMBLEFT || iPartId == TKP_THUMBRIGHT)
        width = std::exchange(height, width);
    
    if(!g_themeCache.CreateDIB(g_themeCache.trackbarthumb[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.trackbarthumb[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_COLOR_F fillColor = (iStateId == TUBS_HOT) ? IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight3) : 
                             (iStateId == TUBS_PRESSED) ? IsAccentColorPossibleD2D(60, 110, 180, SystemAccentColorLight1) :
                             (iStateId == TUBS_DISABLED) ? MyD2D1Color(96, 96, 96) : MyD2D1Color(64, 64, 64);
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &brush);

    FLOAT cx = width * 0.5f;
    FLOAT cy = height * 0.5f;
    Microsoft::WRL::ComPtr<ID2D1PathGeometry> triangleGeo;
    Microsoft::WRL::ComPtr<ID2D1GeometrySink> sink;

    pRenderTarget->BeginDraw();
    if (iPartId == TKP_THUMBBOTTOM)
    {
        FLOAT tipHeight = height * 0.3f;
        FLOAT bodyHeight = height - tipHeight;
        FLOAT bodyRadius = 2.f * scale;

        D2D1_ROUNDED_RECT body = D2D1::RoundedRect(D2D1::RectF(0, 0, width, bodyHeight), bodyRadius, bodyRadius);
        pRenderTarget->FillRoundedRectangle(body, brush.Get());

        D2D1_POINT_2F p1 = D2D1::Point2F(cx - width * 0.5f, bodyHeight - 1.f);
        D2D1_POINT_2F p2 = D2D1::Point2F(cx + width * 0.5f, bodyHeight - 1.f);
        D2D1_POINT_2F p3 = D2D1::Point2F(cx, height);

        factory->CreatePathGeometry(&triangleGeo);
        triangleGeo->Open(&sink);
        sink->BeginFigure(p1, D2D1_FIGURE_BEGIN_FILLED);
        sink->AddLine(p2);
        sink->AddLine(p3);
        sink->EndFigure(D2D1_FIGURE_END_CLOSED);
        sink->Close();
        pRenderTarget->FillGeometry(triangleGeo.Get(), brush.Get());
    }
    else if (iPartId == TKP_THUMBTOP)
    {
        FLOAT tipHeight = height * 0.3f;
        FLOAT bodyY = tipHeight;
        FLOAT bodyRadius = 2.f * scale;

        D2D1_ROUNDED_RECT body = D2D1::RoundedRect(D2D1::RectF(0, bodyY, width, height), bodyRadius, bodyRadius);
        pRenderTarget->FillRoundedRectangle(body, brush.Get());

        D2D1_POINT_2F p1 = D2D1::Point2F(cx - width * 0.5f, tipHeight + 1.f);
        D2D1_POINT_2F p2 = D2D1::Point2F(cx + width * 0.5f, tipHeight + 1.f);
        D2D1_POINT_2F p3 = D2D1::Point2F(cx, 0);

        factory->CreatePathGeometry(&triangleGeo);
        triangleGeo->Open(&sink);
        sink->BeginFigure(p1, D2D1_FIGURE_BEGIN_FILLED);
        sink->AddLine(p2);
        sink->AddLine(p3);
        sink->EndFigure(D2D1_FIGURE_END_CLOSED);
        sink->Close();

        pRenderTarget->FillGeometry(triangleGeo.Get(), brush.Get());
    }
    else if (iPartId == TKP_THUMBLEFT)
    {
        FLOAT tipWidth = width * 0.3f;
        FLOAT bodyRadius = 2.f * scale;

        D2D1_ROUNDED_RECT body = D2D1::RoundedRect(D2D1::RectF(tipWidth, 0, width, height), bodyRadius, bodyRadius);
        pRenderTarget->FillRoundedRectangle(body, brush.Get());

        D2D1_POINT_2F p1 = D2D1::Point2F(tipWidth + 1.f, cy - height * 0.5f);
        D2D1_POINT_2F p2 = D2D1::Point2F(tipWidth + 1.f, cy + height * 0.5f);
        D2D1_POINT_2F p3 = D2D1::Point2F(0, cy);

        factory->CreatePathGeometry(&triangleGeo);
        triangleGeo->Open(&sink);
        sink->BeginFigure(p1, D2D1_FIGURE_BEGIN_FILLED);
        sink->AddLine(p2);
        sink->AddLine(p3);
        sink->EndFigure(D2D1_FIGURE_END_CLOSED);
        sink->Close();

        pRenderTarget->FillGeometry(triangleGeo.Get(), brush.Get());
    }
    else if (iPartId == TKP_THUMBRIGHT)
    {
        FLOAT tipWidth = width * 0.3f;
        FLOAT bodyWidth = width - tipWidth;
        FLOAT bodyRadius = 2.f * scale;

        D2D1_ROUNDED_RECT body = D2D1::RoundedRect(D2D1::RectF(0, 0, bodyWidth, height), bodyRadius, bodyRadius);
        pRenderTarget->FillRoundedRectangle(body, brush.Get());

        D2D1_POINT_2F p1 = D2D1::Point2F(bodyWidth - 1.f, cy - height * 0.5f);
        D2D1_POINT_2F p2 = D2D1::Point2F(bodyWidth - 1.f, cy + height * 0.5f);
        D2D1_POINT_2F p3 = D2D1::Point2F(width, cy);

        factory->CreatePathGeometry(&triangleGeo);
        triangleGeo->Open(&sink);
        sink->BeginFigure(p1, D2D1_FIGURE_BEGIN_FILLED);
        sink->AddLine(p2);
        sink->AddLine(p3);
        sink->EndFigure(D2D1_FIGURE_END_CLOSED);
        sink->Close();

        pRenderTarget->FillGeometry(triangleGeo.Get(), brush.Get());
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintProgressBar(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory)
        return FALSE;
    if (iPartId == PP_PULSEOVERLAY || iPartId == PP_MOVEOVERLAY || iPartId == PP_PULSEOVERLAYVERT || iPartId == PP_MOVEOVERLAYVERT)
        return TRUE;

    INT index = (iPartId == PP_FILL) ? iStateId - 1 : (iPartId == PP_FILLVERT) ? iStateId + 3 
              : (iPartId == PP_CHUNK || iPartId == PP_CHUNKVERT) ? 8 : 9;
    
    if (!g_themeCache.progressbar[index])
        if (!g_themeCache.CacheProgressBar(iPartId, iStateId, index))
            return FALSE;
    if (iPartId == PP_FILL)
        DrawNineGridStretch(hdc, g_themeCache.progressbar[index], pRect, 8, 10, 8, 10);
    else if (iPartId == PP_FILLVERT)
        DrawNineGridStretch(hdc, g_themeCache.progressbar[index], pRect, 10, 8, 10, 8);
    else
        DrawNineGridStretch(hdc, g_themeCache.progressbar[index], pRect, 8, 8, 9, 9);
    return TRUE;
}

BOOL CThemeCache::CacheProgressBar(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 3.f * scale;
    INT x = 0, y = 0;
    INT width = 18, height = 18;

    if (iPartId == PP_FILL) 
        width = 50, height = 23;
    else if (iPartId == PP_FILLVERT)
        width = 23, height = 50;

    if(!g_themeCache.CreateDIB(g_themeCache.progressbar[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { x, y, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.progressbar[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_RECT_F rect = D2D1::RectF(0, 0, width, height);
    D2D1_ROUNDED_RECT rounded = D2D1::RoundedRect(rect, cornerRadius, cornerRadius);

    pRenderTarget->BeginDraw();
    if (iPartId == PP_BAR || iPartId == PP_BARVERT ||
        iPartId == PP_TRANSPARENTBAR || iPartId == PP_TRANSPARENTBARVERT)
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 96, 96), &brush);
        pRenderTarget->FillRoundedRectangle(rounded, brush.Get());
    }
    else if (iPartId == PP_CHUNK || iPartId == PP_CHUNKVERT)
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2), &brush);
        pRenderTarget->FillRoundedRectangle(rounded, brush.Get());
    }
    else if (iPartId == PP_FILL || iPartId == PP_FILLVERT)
    {
        BOOL isVertical = (iPartId == PP_FILLVERT);
        D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES props = {};
        props.startPoint = isVertical ? D2D1::Point2F(rect.right/2, rect.bottom)
                                      : D2D1::Point2F(rect.left, rect.bottom/2);
        props.endPoint   = isVertical ? D2D1::Point2F(rect.right/2, rect.top)
                                      : D2D1::Point2F(rect.right, rect.bottom/2);
        D2D1_GRADIENT_STOP stops[2];

        switch (iStateId)
        {
            case PBFS_NORMAL:
            {
                Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> solidBrush;
                pRenderTarget->CreateSolidColorBrush(IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2), &solidBrush);
                pRenderTarget->FillRoundedRectangle(rounded, solidBrush.Get());
                break;
            }
            case PBFS_ERROR:
            {
                stops[0].color = MyD2D1Color(228, 48, 96);
                stops[0].position = 0.0f;
                stops[1].color = MyD2D1Color(255, 96, 81);
                stops[1].position = 1.0f;
                break;
            }
            case PBFS_PAUSED:
            {
                stops[0].color = MyD2D1Color(228, 128, 48);
                stops[0].position = 0.0f;
                stops[1].color = MyD2D1Color(237, 206, 80);
                stops[1].position = 1.0f;
                break;
            }
            case PBFS_PARTIAL:
            {
                stops[0].color = IsAccentColorPossibleD2D(0, 120, 215, SystemAccentColorBase);
                stops[0].position = 0.0f;
                stops[1].color = IsAccentColorPossibleD2D(64, 160, 255, SystemAccentColorLight2);
                stops[1].position = 1.0f;
                break;
            }
        }
        if (iStateId != PBFS_NORMAL)
        {
            Microsoft::WRL::ComPtr<ID2D1GradientStopCollection> gradientStops;
            pRenderTarget->CreateGradientStopCollection(stops, 2, D2D1_GAMMA_2_2, D2D1_EXTEND_MODE_CLAMP, &gradientStops);

            Microsoft::WRL::ComPtr<ID2D1LinearGradientBrush> gradientBrush;
            pRenderTarget->CreateLinearGradientBrush(props, gradientStops.Get(), &gradientBrush);

            pRenderTarget->FillRoundedRectangle(rounded, gradientBrush.Get());
        }
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintIndeterminateProgressBar(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory)
        return FALSE;
    if (iPartId != PP_MOVEOVERLAY && iPartId != PP_MOVEOVERLAYVERT)
        return TRUE;

    INT index = (iPartId == PP_MOVEOVERLAY) ? 0 : 1;
    
    // Make progress bar thin
    RECT overlayRect;
    if (iPartId == PP_MOVEOVERLAY)
    {
        INT overlayHeight = RECTHEIGHT(pRect) / 3;
        INT overlayY = (RECTHEIGHT(pRect) - overlayHeight) / 1.5f;
        overlayRect = RECT(pRect->left, overlayY, pRect->right, overlayY + overlayHeight);
    }
    else if (iPartId == PP_MOVEOVERLAYVERT)
    {
        FLOAT overlayWidth = RECTWIDTH(pRect) / 3.0f;
        FLOAT overlayX = (RECTWIDTH(pRect) - overlayWidth) / 1.5f;
        overlayRect = RECT(overlayX, pRect->top, overlayX + overlayWidth, pRect->bottom);
    }
    
    if (!g_themeCache.indeterminatebar[index])
        if (!g_themeCache.CacheIndeterminateBar(iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.indeterminatebar[index], &overlayRect, 6, 6, 5, 5);
    return TRUE;
}

BOOL CThemeCache::CacheIndeterminateBar(INT iPartId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 3.f * scale;
    INT width = 12, height = 12;

    if (iPartId == PP_MOVEOVERLAYVERT)
        width = std::exchange(height, width);

    if(!g_themeCache.CreateDIB(g_themeCache.indeterminatebar[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = {0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.indeterminatebar[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_ROUNDED_RECT rounded = D2D1::RoundedRect(D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius);
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2), &brush);

    pRenderTarget->BeginDraw();
    pRenderTarget->FillRoundedRectangle(&rounded, brush.Get());
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintListView(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != THEMECLS_COMMONPROPS_PART && iPartId != LVP_LISTITEM 
        && iPartId != LVP_GROUPHEADER && iPartId != LVP_GROUPHEADERLINE && iPartId != LVP_COLUMNDETAIL))
        return FALSE;

    INT index;
    if (iPartId == THEMECLS_COMMONPROPS_PART || iPartId == LVP_LISTITEM) 
        index = (!iPartId) ? 0 : iStateId;
    else if (iPartId == LVP_GROUPHEADER)
    {
        if (iStateId == 2 || iStateId == 4 || iStateId == 6
        || iStateId == 8 || iStateId == 10) index = 7;
        else if (iStateId == 11 || iStateId == 15) index = 8;
        else if (iStateId == 12 || iStateId == 16) index = 9;
        else if (iStateId == 13) index = 10;
        else if (iStateId == 14) index = 11;
        else return FALSE; 
    }
    else if (iPartId == LVP_GROUPHEADERLINE) index = 12;
    else if (iPartId == LVP_COLUMNDETAIL) index = 13;
    else return FALSE;

    if (!g_themeCache.listview[index])
    {
        if (index <= 6)
        {
            if (!g_themeCache.CacheListItem(iPartId, iStateId, index))
                return FALSE;
        }
        else
            if (!g_themeCache.CacheListGroupHeader(iPartId, iStateId, index))
                return FALSE;
    }
    DrawNineGridStretch(hdc, g_themeCache.listview[index], pRect, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheListItem(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId != THEMECLS_COMMONPROPS_PART && iPartId != LVP_LISTITEM)
        return FALSE;
    
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT x = 0, y = 0;
    INT width = 18, height = 18;

    if(!g_themeCache.CreateDIB(g_themeCache.listview[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.listview[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    if (iPartId == THEMECLS_COMMONPROPS_PART)
    {
        D2D1_RECT_F rect = D2D1::RectF(x, y, width, height);
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 96, 96), &brush);
        pRenderTarget->BeginDraw();
        pRenderTarget->FillRectangle(&rect, brush.Get());
        auto hr = pRenderTarget->EndDraw();
        if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    }
    else
    {
        D2D1_COLOR_F fillColor, borderColor;
        switch (iStateId)
        {
            case LISS_NORMAL:
                fillColor = MyD2D1Color(96, 144, 144, 144);
                borderColor = IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2);
                break;
            case LISS_HOT:
                fillColor = MyD2D1Color(96, 144, 144, 144);
                break;
            case LISS_SELECTED:
                fillColor = MyD2D1Color(64, 144, 144, 144);
                break;
            case LISS_DISABLED:
                fillColor = MyD2D1Color(96, 144, 144, 144);
                borderColor = IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2);
                break;
            case LISS_SELECTEDNOTFOCUS:
                fillColor = MyD2D1Color(32, 144, 144, 144);
                break;
            case LISS_HOTSELECTED:
                fillColor = MyD2D1Color(64, 144, 144, 144);
                borderColor = IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2);
                break;
        }
        
        D2D1_ROUNDED_RECT rounded = D2D1::RoundedRect(D2D1::RectF(x, y, width , height), cornerRadius, cornerRadius);
        pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
        pRenderTarget->BeginDraw();
        pRenderTarget->FillRoundedRectangle(&rounded, brush.Get());

        if (iStateId == LISS_HOTSELECTED || iStateId == LISS_NORMAL || iStateId == LISS_DISABLED)
        {
            x = y = 1.f;
            width = height -= 1.f;
            rounded = D2D1::RoundedRect(D2D1::RectF(x, y, width , height), cornerRadius - 1.f, cornerRadius - 1.f);
            brush->SetColor(borderColor);
            pRenderTarget->DrawRoundedRectangle(&rounded, brush.Get(), 2.f * scale);
        }
        auto hr = pRenderTarget->EndDraw();
        if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    }
    return TRUE;
}

BOOL CThemeCache::CacheListGroupHeader(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    if (iPartId != LVP_GROUPHEADER && iPartId != LVP_GROUPHEADERLINE && iPartId != LVP_COLUMNDETAIL)
        return FALSE;

    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT x = 0, y = 0;
    INT width = (iPartId == LVP_COLUMNDETAIL) ? 2 : 18, height = (iPartId == LVP_COLUMNDETAIL) ? 1 : 18;

    if (!g_themeCache.CreateDIB(g_themeCache.listview[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.listview[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    if (iPartId == LVP_COLUMNDETAIL)
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(128, 160, 160, 160), &brush);

        pRenderTarget->BeginDraw();
        pRenderTarget->DrawLine(D2D1_POINT_2F(width, y), D2D1_POINT_2F(width, height), brush.Get());
        auto hr = pRenderTarget->EndDraw();
        if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    }
    else if (iPartId == LVP_GROUPHEADER)
    {
        D2D1_COLOR_F fillColor = {};
        D2D1_COLOR_F borderColor = {};

        switch (iStateId)
        {
            case LVGH_OPENHOT: case LVGH_OPENSELECTEDHOT:
            case LVGH_OPENSELECTEDNOTFOCUSEDHOT: case LVGH_OPENMIXEDSELECTIONHOT:
            case LVGH_CLOSEHOT:
                fillColor = MyD2D1Color(96, 144, 144, 144);
                break;
            case LVGH_CLOSESELECTED:
            case LVGH_CLOSEMIXEDSELECTION:
                fillColor = MyD2D1Color(64, 144, 144, 144);
                break;
            case LVGHL_CLOSEMIXEDSELECTIONHOT:
            case LVGHL_CLOSESELECTEDHOT:
                fillColor = MyD2D1Color(64, 144, 144, 144);
                break;
            case LVGHL_CLOSESELECTEDNOTFOCUSED:
                borderColor = MyD2D1Color(255, 255, 255);
                break;
            case LVGHL_CLOSESELECTEDNOTFOCUSEDHOT:
                fillColor = MyD2D1Color(96, 144, 144, 144);
                borderColor = MyD2D1Color(255, 255, 255);
                break;
            default:
                return FALSE;
        }
        D2D1_ROUNDED_RECT rounded = D2D1::RoundedRect(D2D1::RectF(x, y, width , height), cornerRadius, cornerRadius);
        pRenderTarget->BeginDraw();
        if (iStateId != LVGHL_CLOSESELECTEDNOTFOCUSED)
        {
            pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
            pRenderTarget->FillRoundedRectangle(&rounded, brush.Get());
        }

        if (iStateId == LVGHL_CLOSESELECTEDNOTFOCUSED || iStateId == LVGHL_CLOSESELECTEDNOTFOCUSEDHOT)
        {
            x = y = 1.f;
            width = height -= 1.f;
            rounded = D2D1::RoundedRect(D2D1::RectF(x, y, width , height), cornerRadius - 1.f, cornerRadius - 1.f);
            pRenderTarget->CreateSolidColorBrush(borderColor, &brush);
            pRenderTarget->DrawRoundedRectangle(&rounded, brush.Get(), 2.f * scale);
        }
        auto hr = pRenderTarget->EndDraw();
        if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    }
    else
    {
        D2D1_RECT_F rect = D2D1::RectF(x, y, width, height);
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 160, 160, 160), &brush);
        pRenderTarget->BeginDraw();
        pRenderTarget->FillRectangle(&rect, brush.Get());
        auto hr = pRenderTarget->EndDraw();
        if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    }
    return TRUE;
}

BOOL PaintTreeViewButton(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != THEMECLS_COMMONPROPS_PART && iPartId != TVP_TREEITEM))
        return FALSE;
    
    INT index = (iPartId == THEMECLS_COMMONPROPS_PART) ? 0 : (iStateId == TREIS_HOT) ? 1 : (iStateId == TREIS_SELECTED) ? 2 :
                (iStateId == TREIS_SELECTEDNOTFOCUS) ? 3 : 4;

    if (!g_themeCache.treeview[index])
        if (!g_themeCache.CacheTreeViewButton(iPartId, iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.treeview[index], pRect, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheTreeViewButton(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 5.f * scale;
    FLOAT x = 0, y = 0;
    INT width = 18, height = 18;

    if (!g_themeCache.CreateDIB(g_themeCache.treeview[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.treeview[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_ROUNDED_RECT roundedRect = D2D1::RoundedRect(D2D1::RectF(x, y, width, height), cornerRadius, cornerRadius);
    pRenderTarget->BeginDraw();
    if (iPartId == THEMECLS_COMMONPROPS_PART)
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> borderBrush;
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(96, 96, 96), &borderBrush);
        pRenderTarget->FillRectangle(D2D1::RectF(x, y, width, height), borderBrush.Get());
    }
    else if (iPartId == TVP_TREEITEM)
    {
        D2D1_COLOR_F fillColor = (iStateId == TREIS_HOT)              ? MyD2D1Color(96, 144, 144, 144) : 
                                 (iStateId == TREIS_SELECTED)         ? MyD2D1Color(64, 144, 144, 144) :
                                 (iStateId == TREIS_SELECTEDNOTFOCUS) ? MyD2D1Color(32, 144, 144, 144) :
                                                                        //TREIS_HOTSELECTED
                                                                        MyD2D1Color(64, 144, 144, 144); 

        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
        pRenderTarget->FillRoundedRectangle(&roundedRect, brush.Get());

        if (iStateId == TREIS_SELECTED || iStateId == TREIS_SELECTEDNOTFOCUS || iStateId == TREIS_HOTSELECTED)
        {
            FLOAT pillOffsetY = 7, pillWidth = round(3.4f + scale), pillRadius = round(1.4f + scale);
            brush->SetColor(IsAccentColorPossibleD2D(102, 206, 255, SystemAccentColorLight2));
            pRenderTarget->FillRoundedRectangle(D2D1::RoundedRect(D2D1::RectF(x, y + pillOffsetY, x + pillWidth, height - pillOffsetY), pillRadius, pillRadius),brush.Get());
        }
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintTreeViewGlyph(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != TVP_GLYPH && iPartId != TVP_HOTGLYPH))
        return FALSE;

    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT width = RECTWIDTH(pRect);

    // TreeView glyph symbols have a fixed bitmap size (marked as SIZINGTYPE=TRUESIZE)
    // The TreeView theme class has a bitmap size of 9x9px, while the Explorer::TreeView theme class has a bitmap size of 16x16px
    // Unfortunately, OpenThemeData only detects the parent TreeView theme class
    BOOL ExplorerTreeView = FALSE;
    if (width / (16 * scale) == 1)
        ExplorerTreeView = TRUE;

    INT index = (iPartId == TVP_GLYPH) ? index = iStateId - 1 : index = iStateId + 1;
    index = (ExplorerTreeView) ? index + 4 : index;

    if (!g_themeCache.treeviewglyph[index])
        if (!g_themeCache.CacheTreeViewGlyph(iPartId, iStateId, index, ExplorerTreeView))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.treeviewglyph[index], pRect);
    return TRUE;
}

BOOL CThemeCache::CacheTreeViewGlyph(INT iPartId, INT iStateId, INT stateIndex, BOOL ExplorerTreeView)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    INT width = 9 * scale;
    INT height = 9 * scale;

    if (ExplorerTreeView)
        width = height = 16 * scale;

    if (!g_themeCache.CreateDIB(g_themeCache.treeviewglyph[stateIndex], width, height))
        return FALSE;

    RECT rc {0, 0, width, height};
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.treeviewglyph[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_COLOR_F arrowColor;
    if (iPartId == TVP_HOTGLYPH) {
        if (iStateId == HGLPS_CLOSED) arrowColor =  MyD2D1Color(255, 255, 255);
        else if (iStateId == HGLPS_OPENED) arrowColor = (g_IsSysThemeDarkMode) ? MyD2D1Color(192, 192, 192) : MyD2D1Color(128, 128, 128);
    }
    else if (iPartId == TVP_GLYPH) {
        if (iStateId == GLPS_CLOSED) arrowColor = (g_IsSysThemeDarkMode) ? MyD2D1Color(148, 148, 148) : MyD2D1Color(64, 64, 64);
        else if (iStateId == GLPS_OPENED) arrowColor = MyD2D1Color(255, 255, 255);
    }

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> arrowBrush;
    pRenderTarget->CreateSolidColorBrush(arrowColor, &arrowBrush);

    FLOAT centerX = width / 2.f;
    FLOAT centerY = height / 2.f;
    FLOAT arrowLength = (ExplorerTreeView) ? width * 0.3f : width * 0.55f;
    // 60 degrees
    FLOAT dx = arrowLength * 0.866f;
    FLOAT dy = arrowLength * 0.5f;

    D2D1_POINT_2F ptTip, ptLeft, ptRight;

    if (iStateId == GLPS_OPENED)
    {
        ptTip   = {centerX, centerY + dy};
        ptLeft  = {centerX - dx, centerY - dy};
        ptRight = {centerX + dx, centerY - dy};
    }
    else if (iStateId == GLPS_CLOSED)
    {
        ptTip   = { centerX + dy, centerY };
        ptLeft  = { centerX - dy, centerY - dx };
        ptRight = { centerX - dy, centerY + dx };
    }

    pRenderTarget->BeginDraw();

    pRenderTarget->DrawLine(ptLeft, ptTip, arrowBrush.Get(), 1.5f * scale);
    pRenderTarget->DrawLine(ptRight, ptTip, arrowBrush.Get(), 1.5f * scale);

    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintItemsView(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != 1 && iPartId != 3 && iPartId != 6
        && (iPartId != 4 && (iStateId == 11 || iStateId == 12))))
        return FALSE;

    INT index = (iPartId == 1 && (iStateId % 2 == 1)) ? 0 :
                (iPartId == 1 && (iStateId % 2 == 0)) ? 1 : (iPartId == 6) ? iStateId + 1 : iStateId + 3;
    
    // New DarkTheme file conflict dialog buttons
    if (iPartId == 4 && iStateId == 11)
        return PaintListView(hdc, 1, 6, pRect);
    else if (iPartId == 4 && iStateId == 12)
        return PaintListView(hdc, 1, 2, pRect);
    
    if (!g_themeCache.itemsview[index])
        if (!g_themeCache.CacheItemsView(iPartId, iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.itemsview[index], pRect, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheItemsView(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT x = 0, y = 0;
    INT width = 18, height = 18;

    if(!g_themeCache.CreateDIB(g_themeCache.itemsview[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { x, y, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.itemsview[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    x = y += 1;
    width = height -= 1;

    pRenderTarget->BeginDraw();
    if (iPartId == 1)
    {
        if (iStateId == 1 || iStateId == 3)
        {
            D2D1_ROUNDED_RECT rect = D2D1::RoundedRect(D2D1::RectF(x, y, width, height), cornerRadius, cornerRadius);
            Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
            pRenderTarget->CreateSolidColorBrush(IsAccentColorPossibleD2D(0, 96, 188, SystemAccentColorLight2), &brush);
            pRenderTarget->FillRoundedRectangle(rect, brush.Get());

            brush->SetColor(IsAccentColorPossibleD2D(0, 120, 215, SystemAccentColorLight2));
            pRenderTarget->DrawRoundedRectangle(rect, brush.Get(), 2.0f * scale);
        }
        else if (iStateId == 2 || iStateId == 4)
        {
            D2D1_ROUNDED_RECT rect = D2D1::RoundedRect(D2D1::RectF(x, y, width, height), cornerRadius, cornerRadius);
            Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
            pRenderTarget->CreateSolidColorBrush(IsAccentColorPossibleD2D(0, 96, 188, SystemAccentColorLight2), &fillBrush);
            pRenderTarget->FillRoundedRectangle(rect, fillBrush.Get());
        }
    }
    else if (iPartId == 3 || iPartId == 6)
    {
        if (iStateId == 1)
        {
            FLOAT radius = (iPartId == 6) ? 2.f * scale : 3.f * scale;
            D2D1_ROUNDED_RECT rect = D2D1::RoundedRect(D2D1::RectF(x, y, width, height), radius, radius);
            Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> borderBrush;
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(255, 255, 255), &borderBrush);
            pRenderTarget->DrawRoundedRectangle(rect, borderBrush.Get(), 2.0f * scale);
        }
        else if (iStateId == 2)
        {
            D2D1_ROUNDED_RECT rect = D2D1::RoundedRect(D2D1::RectF(x-1, y-1, width+1, height+1), cornerRadius, cornerRadius);
            Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(128, 144, 144, 144), &fillBrush);
            pRenderTarget->FillRoundedRectangle(rect, fillBrush.Get());
        }
    }

    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintHeader(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || iPartId != HP_HEADERITEM)
        return FALSE;

    if (iStateId % 3 == 1) return TRUE;
    INT index = (iStateId % 3 == 2) ? 0 : 1;
    
    if (!g_themeCache.header[index])
        if (!g_themeCache.CacheHeader(iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.header[index], pRect, 12, 0, 11, 12);
    return TRUE;
}

BOOL CThemeCache::CacheHeader(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 6.f * scale;
    INT x = 0, y = 0;
    INT width = 24, height = 24;

    if(!g_themeCache.CreateDIB(g_themeCache.header[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { x, y, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.header[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_COLOR_F fillColor;
    switch (iStateId)
    {
        case HIS_HOT: case HIS_SORTEDHOT:
        case HIS_ICONHOT: case HIS_ICONSORTEDHOT:
            fillColor = MyD2D1Color(96, 144, 144, 144);
            break;
        case HIS_PRESSED: case HIS_SORTEDPRESSED:
        case HIS_ICONPRESSED: case HIS_ICONSORTEDPRESSED:
            fillColor = MyD2D1Color(64, 144, 144, 144);
            break;
        case HIS_NORMAL: case HIS_SORTEDNORMAL:
        case HIS_ICONNORMAL: case HIS_ICONSORTEDNORMAL:
            return TRUE;
    }
    Microsoft::WRL::ComPtr<ID2D1PathGeometry> geometry;
    Microsoft::WRL::ComPtr<ID2D1GeometrySink> sink;
    pRenderTarget->BeginDraw();

    factory->CreatePathGeometry(&geometry);
    geometry->Open(&sink);
    sink->BeginFigure(D2D1::Point2F(x, y), D2D1_FIGURE_BEGIN_FILLED);
    sink->AddLine(D2D1::Point2F(width, y));
    sink->AddLine(D2D1::Point2F(width, height - cornerRadius));
    sink->AddArc(D2D1::ArcSegment(
        D2D1::Point2F(width - cornerRadius, height),
        D2D1::SizeF(cornerRadius, cornerRadius), 0.0f, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL));
    sink->AddLine(D2D1::Point2F(cornerRadius, height));
    sink->AddArc(D2D1::ArcSegment(
        D2D1::Point2F(x, height - cornerRadius),
        D2D1::SizeF(cornerRadius, cornerRadius), 0.0f, D2D1_SWEEP_DIRECTION_CLOCKWISE, D2D1_ARC_SIZE_SMALL));
    sink->AddLine(D2D1::Point2F(x, y));
    sink->EndFigure(D2D1_FIGURE_END_CLOSED);
    sink->Close();
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
    pRenderTarget->FillGeometry(geometry.Get(), brush.Get());

    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintPreviewPaneSeparator(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != 3 && iPartId != 4))
        return FALSE;

    if (!g_themeCache.previewseparator[0])
        if (!g_themeCache.CachePreviewPaneSeparator())
            return FALSE;
    
    RECT rc{pRect->left+1, pRect->top, pRect->right, pRect->bottom};
    DrawNineGridStretch(hdc, g_themeCache.previewseparator[0], &rc, 1, 0, 0, 0);
    return TRUE;
}

BOOL CThemeCache::CachePreviewPaneSeparator()
{
    auto factory = AcquireDirect2DFactory();
    INT x = 0, y = 0;
    INT width = 3, height = 3;
    if(!g_themeCache.CreateDIB(g_themeCache.previewseparator[0], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { x, y, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.previewseparator[0], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(g_IsSysThemeDarkMode ? MyD2D1Color(128, 160, 160, 160) : MyD2D1Color(128, 0, 0, 0), &brush);

    pRenderTarget->BeginDraw();
    pRenderTarget->DrawLine(D2D1_POINT_2F(x, y), D2D1_POINT_2F(x, height), brush.Get());
    auto hr = pRenderTarget->EndDraw();

    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintModuleButton(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if ((iPartId != 3) || !factory)
        return FALSE;
    // Let windows theme paint its (transparent) buttons
    if (iStateId == 1 || iStateId == 6) return FALSE;
    INT index = iStateId - 2; 

    if (!g_themeCache.modulebutton[index])
        if (!g_themeCache.CacheModuleButton(iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.modulebutton[index], pRect, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheModuleButton(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT x = 0, y = 0;
    INT width = 18, height = 18;

    if(!g_themeCache.CreateDIB(g_themeCache.modulebutton[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { x, y, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.modulebutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_COLOR_F fillColor;
    D2D1_COLOR_F borderColor = MyD2D1Color(255, 255, 255);
    FLOAT Border2pxOffset = 0.f;
    switch (iStateId) 
    {
        case 2: fillColor = MyD2D1Color(96, 144, 144, 144);
            break;
        case 3: fillColor = MyD2D1Color(64, 144, 144, 144);
            break;
        case 4: Border2pxOffset = 1.f * scale;
            break;
        case 5: 
            fillColor = MyD2D1Color(96, 144, 144, 144);
            Border2pxOffset = 1.f * scale;
            break;
    }

    D2D1_ROUNDED_RECT roundedRect = {
        D2D1::RectF(Border2pxOffset, Border2pxOffset,
                    width -Border2pxOffset, height -Border2pxOffset) ,
        cornerRadius, cornerRadius
    };

    pRenderTarget->BeginDraw();
    if (iStateId != 4)
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
        pRenderTarget->CreateSolidColorBrush(fillColor, &fillBrush);
        pRenderTarget->FillRoundedRectangle(&roundedRect, fillBrush.Get());
    }
    if (iStateId == 4 || iStateId == 5)
    {
        Border2pxOffset += 1.f;
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> borderBrush;
        pRenderTarget->CreateSolidColorBrush(borderColor, &borderBrush);
        pRenderTarget->DrawRoundedRectangle(&roundedRect, borderBrush.Get(), Border2pxOffset);
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintModuleLocation(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if ((iPartId != 9) || !factory)
        return FALSE;
    if (iStateId == 6) return FALSE;
    INT index = iStateId - 1; 

    if (!g_themeCache.modulelocationbutton[index])
        if (!g_themeCache.CacheModuleLocationButton(iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.modulelocationbutton[index], pRect, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheModuleLocationButton(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT x = 0, y = 0;
    INT width = 18, height = 18;
    if(!g_themeCache.CreateDIB(g_themeCache.modulelocationbutton[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { x, y, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.modulelocationbutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_COLOR_F fillColor;
    D2D1_COLOR_F borderColor = MyD2D1Color(255, 255, 255);
    FLOAT Border2pxOffset = 0.f;
    switch (iStateId) 
    {
        case 1:
            fillColor = MyD2D1Color(96, 78, 78, 78);
            borderColor = MyD2D1Color(96, 112, 112, 112);
            break;
        case 2:
            fillColor = MyD2D1Color(96, 96, 96, 96);
            borderColor = MyD2D1Color(96, 144, 144, 144);
            break;
        case 3:
            fillColor = MyD2D1Color(96, 88, 88, 88);
            borderColor = MyD2D1Color(96, 80, 80, 80);
            break;
        case 4:
            Border2pxOffset = 1.f * scale;
            borderColor = MyD2D1Color(255, 255, 255);
            break;
    }

    D2D1_ROUNDED_RECT roundedRect = {
        D2D1::RectF(Border2pxOffset, Border2pxOffset,
                    width -Border2pxOffset, height -Border2pxOffset) ,
        cornerRadius, cornerRadius
    };

    pRenderTarget->BeginDraw();
    if (iStateId != 4)
    {
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
        pRenderTarget->CreateSolidColorBrush(fillColor, &fillBrush);
        pRenderTarget->FillRoundedRectangle(&roundedRect, fillBrush.Get());
    }

    Border2pxOffset += 1.f;
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> borderBrush;
    pRenderTarget->CreateSolidColorBrush(borderColor, &borderBrush);
    pRenderTarget->DrawRoundedRectangle(&roundedRect, borderBrush.Get(), Border2pxOffset);

    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

// Seamless Explorer draws the view buttons on the status bar dock (CommandModule part 4,
// small and square). Painting the current view button here took the paint away from it: the
// styler never saw the button, so the stock icon and a light grey 24px box stayed on screen.
static bool StylerOwnsViewButton(LPCRECT pRect)
{
    if (!pRect)
        return false;
    LONG w = pRect->right - pRect->left, h = pRect->bottom - pRect->top;
    if (h <= 0 || w > h + h / 2)
        return false;  // A split button with a label is much wider than it is tall.
    static const bool explorer = []() {
        WCHAR p[MAX_PATH];
        DWORD n = GetModuleFileNameW(nullptr, p, MAX_PATH);
        return n >= 13 && n < MAX_PATH && _wcsicmp(p + n - 13, L"\\explorer.exe") == 0;
    }();
    if (!explorer)
        return false;
    static ULONGLONG checked = 0;
    static bool owns = false;
    ULONGLONG now = GetTickCount64();
    if (!checked || now - checked > 3000) {
        checked = now;
        bool on = true;
        DWORD v = 0, cb = sizeof(v), type = 0;
        HKEY key;
        if (RegOpenKeyExW(HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Windhawk\\Engine\\Mods\\local@seamless-explorer",
                0, KEY_READ | KEY_WOW64_64KEY, &key) == ERROR_SUCCESS) {
            if (RegQueryValueExW(key, L"Disabled", nullptr, &type, (BYTE*)&v, &cb) == ERROR_SUCCESS &&
                type == REG_DWORD && v != 0)
                on = false;
            RegCloseKey(key);
        } else {
            on = false;
        }
        if (on) {
            v = 0;
            cb = sizeof(v);
            if (RegGetValueW(HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Windhawk\\Engine\\Mods\\local@seamless-explorer\\Settings",
                    L"styler.statusBarDock", RRF_RT_REG_DWORD | RRF_SUBKEY_WOW6464KEY, nullptr, &v, &cb) == ERROR_SUCCESS &&
                v == 0)
                on = false;
        }
        owns = on;
    }
    return owns;
}

BOOL PaintModuleSplitButton(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != 4 && iPartId != 5))
        return FALSE;
    if (iStateId == 1 || iStateId == 6) return FALSE;
    if (iPartId == 4 && StylerOwnsViewButton(pRect)) return FALSE;
    INT index = (iPartId == 4) ? iStateId - 2 : iStateId + 2; 

    if (!g_themeCache.modulesplitbutton[index])
        if (!g_themeCache.CacheModuleSplitButton(iPartId, iStateId, index))
            return FALSE;
    RECT newRc = (iPartId == 4 && iStateId == 4) ? RECT{pRect->left, pRect->top, pRect->right+2, pRect->bottom} : *pRect;
    DrawNineGridStretch(hdc, g_themeCache.modulesplitbutton[index], &newRc, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheModuleSplitButton(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT x = 0, y = 0;
    INT width = 18, height = 18;

    if(!g_themeCache.CreateDIB(g_themeCache.modulesplitbutton[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { x, y, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.modulesplitbutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_COLOR_F fillColor;
    if (iStateId == 2) fillColor = MyD2D1Color(96, 144, 144, 144);
    else if (iStateId == 3 || iStateId == 5) fillColor = MyD2D1Color(64, 144, 144, 144);
    if (iStateId == 4) {
        y = x += 1.f;
        width = height -= 1;
    }

    pRenderTarget->BeginDraw();
    if (iPartId == 4)
    {
        Microsoft::WRL::ComPtr<ID2D1PathGeometry> path;
        Microsoft::WRL::ComPtr<ID2D1GeometrySink> sink;
        factory->CreatePathGeometry(&path);
        path->Open(&sink);

        sink->BeginFigure(D2D1::Point2F(width, y), D2D1_FIGURE_BEGIN_FILLED);
        sink->AddLine(D2D1::Point2F(x + cornerRadius, y));
        sink->AddArc(D2D1::ArcSegment(D2D1::Point2F(x, cornerRadius + y), D2D1::SizeF(cornerRadius, cornerRadius),
            0.f,
            D2D1_SWEEP_DIRECTION_COUNTER_CLOCKWISE,
            D2D1_ARC_SIZE_SMALL
        ));
        sink->AddLine(D2D1::Point2F(x, height - cornerRadius));
        sink->AddArc(D2D1::ArcSegment(D2D1::Point2F(x + cornerRadius, height), D2D1::SizeF(cornerRadius, cornerRadius),
            0.f,
            D2D1_SWEEP_DIRECTION_COUNTER_CLOCKWISE,
            D2D1_ARC_SIZE_SMALL
        ));
        sink->AddLine(D2D1::Point2F(width, height));
        sink->EndFigure(D2D1_FIGURE_END_OPEN);
        sink->Close();

        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        if (iStateId == 2 || iStateId == 3 || iStateId == 5)
        {
            pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
            pRenderTarget->FillGeometry(path.Get(), brush.Get());
        }
        else if (iStateId == 4)
        {
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(255, 255, 255), &brush);
            pRenderTarget->DrawGeometry(path.Get(), brush.Get(), 2.f * scale);
        }
    }
    else if (iPartId == 5)
    {
        Microsoft::WRL::ComPtr<ID2D1PathGeometry> path;
        Microsoft::WRL::ComPtr<ID2D1GeometrySink> sink;
        factory->CreatePathGeometry(&path);
        path->Open(&sink);

        sink->BeginFigure(D2D1::Point2F(x, y), D2D1_FIGURE_BEGIN_FILLED);
        sink->AddLine(D2D1::Point2F(width - cornerRadius, y));
        sink->AddArc(D2D1::ArcSegment(D2D1::Point2F(width, y + cornerRadius), D2D1::SizeF(cornerRadius, cornerRadius),
            0.f,
            D2D1_SWEEP_DIRECTION_CLOCKWISE,
            D2D1_ARC_SIZE_SMALL
        ));
        sink->AddLine(D2D1::Point2F(width, height - cornerRadius));
        sink->AddArc(D2D1::ArcSegment(D2D1::Point2F(width - cornerRadius, height), D2D1::SizeF(cornerRadius, cornerRadius),
            0.f,
            D2D1_SWEEP_DIRECTION_CLOCKWISE,
            D2D1_ARC_SIZE_SMALL
        ));
        sink->AddLine(D2D1::Point2F(x, height));
        sink->EndFigure(D2D1_FIGURE_END_OPEN);
        sink->Close();

        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
        if (iStateId == 2 || iStateId == 3 || iStateId == 5)
        {
            pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
            pRenderTarget->FillGeometry(path.Get(), brush.Get());
        }
        else if (iStateId == 4)
        {
            pRenderTarget->CreateSolidColorBrush(MyD2D1Color(255, 255, 255), &brush);
            pRenderTarget->DrawGeometry(path.Get(), brush.Get(), 2.f * scale);
        }
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintNavigationButton(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory)
        return FALSE;
    // 2.1.0: hover and press are the menu pill with the plain arrow on top.
    if ((iStateId == NAV_BB_HOT || iStateId == NAV_BB_PRESSED) && iPartId != NAV_MENUBUTTON &&
        SeamlessMenuPill::Draw(factory.Get(), hdc, *pRect, g_Dpi))
        iStateId = NAV_BB_NORMAL;
    INT index = (iPartId == NAV_BACKBUTTON) ? iStateId - 1 : (iPartId == NAV_FORWARDBUTTON) ? iStateId + 3 : iStateId + 7;

    if (!g_themeCache.navigationbutton[index])
        if (!g_themeCache.CacheNavigationButton(iPartId, iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.navigationbutton[index], pRect);
    return TRUE;
}

BOOL CThemeCache::CacheNavigationButton(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT x = 0, y = 0;
    INT width = 30 * scale, height = 30 * scale;
    
    if (iPartId == NAV_MENUBUTTON)
        width = 13 * scale, height = 27 * scale;
    
    if(!g_themeCache.CreateDIB(g_themeCache.navigationbutton[stateIndex], width, height))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { x, y, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.navigationbutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    D2D1_COLOR_F fillColor, arrowColor;
    switch (iStateId) 
    {
        case NAV_BB_NORMAL:
            arrowColor = g_IsSysThemeDarkMode ? MyD2D1Color(255, 255, 255) : MyD2D1Color(32, 32, 32);
            fillColor = MyD2D1Color(0, 0, 0, 0);
            break;
        case NAV_BB_HOT:
            fillColor = MyD2D1Color(32, 255, 255, 255);
            arrowColor = g_IsSysThemeDarkMode ? MyD2D1Color(200, 255, 255, 255) : MyD2D1Color(200, 32, 32, 32);
            break;
        case NAV_BB_PRESSED:
            fillColor = MyD2D1Color(16, 255, 255, 255);
            arrowColor = g_IsSysThemeDarkMode ?MyD2D1Color(200, 160, 160, 160) : MyD2D1Color(200, 96, 96, 96);
            break;
        case NAV_BB_DISABLED:
            arrowColor = MyD2D1Color(160, 64, 64, 64);
            fillColor = MyD2D1Color(0, 0, 0, 0);
            break;
    }

    D2D1_ROUNDED_RECT Rect = D2D1::RoundedRect(D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius);
    pRenderTarget->BeginDraw();

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &fillBrush);
    pRenderTarget->FillRoundedRectangle(&Rect, fillBrush.Get());

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> arrowBrush;
    pRenderTarget->CreateSolidColorBrush(arrowColor, &arrowBrush);

    if (iPartId == NAV_BACKBUTTON)
    {
        FLOAT centerY = height / 2.f;
        FLOAT tailLength = width / 2.5f;
        FLOAT tailStartX = width - (tailLength / 1.5f);
        FLOAT tailEndX = tailStartX - tailLength;

        FLOAT headSpand = tailLength * .5f;
        FLOAT headOffset = headSpand * 0.866f;

        pRenderTarget->DrawLine(
        D2D1::Point2F(tailStartX, centerY),
        D2D1::Point2F(tailEndX+1.5f, centerY),
        arrowBrush.Get(), 1.5f
        );
        
        pRenderTarget->DrawLine(
            D2D1::Point2F(tailEndX + headOffset, centerY + headOffset),
            D2D1::Point2F(tailEndX, centerY),
            arrowBrush.Get(), 1.5f
        );

        pRenderTarget->DrawLine(
            D2D1::Point2F(tailEndX + headOffset, centerY - headOffset),
            D2D1::Point2F(tailEndX, centerY),
            arrowBrush.Get(), 1.5f
        );  
    }
    else if (iPartId == NAV_FORWARDBUTTON)
    {
        FLOAT centerY = height / 2.f;
        FLOAT tailLength = width / 2.5f;
        FLOAT tailStartX = tailLength / 1.5f;
        FLOAT tailEndX = tailStartX + tailLength;

        FLOAT headSpand = tailLength * .5f;
        FLOAT headOffset = headSpand * 0.866f;

        pRenderTarget->DrawLine(
        D2D1::Point2F(tailStartX, centerY),
        D2D1::Point2F(tailEndX-1.5f, centerY),
        arrowBrush.Get(), 1.5f
        );
        
        pRenderTarget->DrawLine(
            D2D1::Point2F(tailEndX - headOffset, centerY - headOffset),
            D2D1::Point2F(tailEndX, centerY),
            arrowBrush.Get(), 1.5f
        );

        pRenderTarget->DrawLine(
            D2D1::Point2F(tailEndX - headOffset, centerY + headOffset),
            D2D1::Point2F(tailEndX, centerY),
            arrowBrush.Get(), 2.f
        );  
    }
    else if (iPartId == NAV_MENUBUTTON)
    {
        FLOAT centerX = width / 2.f;
        FLOAT centerY = height / 2.f;

        FLOAT arrowLength = std::min(width, height) * 0.33f;
        // 60 degree angle
        FLOAT dx = arrowLength * 0.866f;
        FLOAT dy = arrowLength * 0.5f;

        D2D1_POINT_2F ptTip   = D2D1::Point2F(centerX, centerY + dy);
        D2D1_POINT_2F ptLeft  = D2D1::Point2F(centerX - dx, centerY - dy);
        D2D1_POINT_2F ptRight = D2D1::Point2F(centerX + dx, centerY - dy);

        pRenderTarget->DrawLine(ptLeft, ptTip, arrowBrush.Get(), 2.f);
        pRenderTarget->DrawLine(ptRight, ptTip, arrowBrush.Get(), 2.f);
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintToolbarButton(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || (iPartId != TP_BUTTON && iPartId != TP_DROPDOWNBUTTON && iPartId != TP_SPLITBUTTON))
        return FALSE;
    if (iStateId == TS_NORMAL || iStateId == TS_DISABLED || iStateId == TS_NEARHOT) return FALSE;
    // 2.1.0: hover, press and checked are the menu pill.
    if (SeamlessMenuPill::Draw(factory.Get(), hdc, *pRect, g_Dpi)) return TRUE;

    INT index = (iStateId == TS_HOTCHECKED) ? 0 : (iStateId == TS_PRESSED) ? 1 : (iStateId == TS_CHECKED) ? 2 : 3;

    if (!g_themeCache.toolbarbutton[index])
        if (!g_themeCache.CacheToolbarButton(iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.toolbarbutton[index], pRect, 9, 9, 8, 8);
    return TRUE;
}

BOOL CThemeCache::CacheToolbarButton(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT width = 18, height = 18;

    if (!g_themeCache.CreateDIB(g_themeCache.toolbarbutton[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.toolbarbutton[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    D2D1_COLOR_F fillColor = (iStateId == TS_HOT || iStateId == TS_OTHERSIDEHOT) ? MyD2D1Color(96, 144, 144, 144) :
                             (iStateId == TS_PRESSED || iStateId == TS_CHECKED) ? MyD2D1Color(64, 144, 144, 144) : MyD2D1Color(80, 144, 144, 144);

    pRenderTarget->BeginDraw();

    D2D1_ROUNDED_RECT Rect = D2D1::RoundedRect(D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius);
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &fillBrush);
    pRenderTarget->FillRoundedRectangle(&Rect, fillBrush.Get());

    if (iStateId == TS_HOTCHECKED || iStateId == TS_CHECKED)
    {
        FLOAT pillOffset = width * 0.2f;
        D2D1_COLOR_F pillColor = IsAccentColorPossibleD2D(105, 205, 255, SystemAccentColorLight2);
        fillBrush->SetColor(pillColor);
        pRenderTarget->DrawLine(D2D1::Point2F(pillOffset, height-1), D2D1::Point2F(width - pillOffset, height-1), fillBrush.Get(), 2.0f);
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintToolbarSplitDropDown(HDC hdc, INT iPartId,  INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || iPartId != TP_SPLITBUTTONDROPDOWN)
        return FALSE;
    
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT width = RECTWIDTH(pRect), height = RECTHEIGHT(pRect);

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    if (FAILED(CreateBoundD2DRenderTarget(hdc, pRect, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_COLOR_F fillColor = (iStateId == TS_HOT || iStateId == TS_HOTCHECKED || iStateId == TS_OTHERSIDEHOT) ? MyD2D1Color(96, 144, 144, 144) : 
                             (iStateId == TS_PRESSED || iStateId == TS_CHECKED) ? MyD2D1Color(64, 144, 144, 144) : MyD2D1Color(0, 0, 0, 0);

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &brush);
    
    D2D1_ROUNDED_RECT Rect = D2D1::RoundedRect(D2D1::RectF(1.f, 0.f, (FLOAT)width, (FLOAT)height),cornerRadius, cornerRadius);
    FLOAT centerX = width/2.f + 1;
    FLOAT centerY = height/2.f;

    FLOAT arrowLen = width * .25f;
    FLOAT dx = arrowLen * 0.707f;

    pRenderTarget->BeginDraw();

    pRenderTarget->FillRoundedRectangle(&Rect, brush.Get());
    if (iStateId == TS_DISABLED) 
        brush->SetColor(MyD2D1Color(64, 64, 64));
    else
        brush->SetColor( g_IsSysThemeDarkMode ?  MyD2D1Color(255, 255, 255) : MyD2D1Color(0, 0, 0));

    if (iStateId == TS_PRESSED) {
        pRenderTarget->DrawLine(D2D1::Point2F(centerX , centerY + arrowLen/2.f), D2D1::Point2F(centerX - dx , centerY - arrowLen/2.f), brush.Get(), scale * 1.5f);
        pRenderTarget->DrawLine(D2D1::Point2F(centerX , centerY + arrowLen/2.f), D2D1::Point2F(centerX + dx, centerY - arrowLen/2.f), brush.Get(), scale * 1.5f);
    }
    else {
        pRenderTarget->DrawLine(D2D1::Point2F(centerX + arrowLen/2.f, centerY), D2D1::Point2F(centerX - arrowLen/2.f, centerY - dx), brush.Get(), scale * 1.5f);
        pRenderTarget->DrawLine(D2D1::Point2F(centerX + arrowLen/2.f, centerY), D2D1::Point2F(centerX - arrowLen/2.f, centerY + dx), brush.Get(), scale * 1.5f);
    }

    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintAddressBand(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || iPartId != 1)
        return FALSE;
    // 2.1.0: the Explorer address dock. 1 rest, 2 hot, 3 disabled, 4 typing in it.
    {
        using namespace SeamlessDock;
        Edge edge = (iStateId == 2 || iStateId == 4) ? kEdgeHover : iStateId == 3 ? kEdgeDim : kEdgeRest;
        if (Draw(factory.Get(), hdc, *pRect, g_Dpi, edge, kFillNone))
            return TRUE;
    }
    INT index = iStateId - 1;

    if (!g_themeCache.addressband[index])
        if (!g_themeCache.CacheAddressBand(iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.addressband[index], pRect, 12, 12, 11, 11);
    return TRUE;
}

BOOL CThemeCache::CacheAddressBand(INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 5.f * scale;
    INT width = 24, height = 24;

    if (!g_themeCache.CreateDIB(g_themeCache.addressband[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.addressband[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    D2D1_COLOR_F fillColor, borderColor;
    switch (iStateId) 
    {
        case 1:
            fillColor = MyD2D1Color(48, 96, 96, 96);
            borderColor = MyD2D1Color(64, 255, 255, 255);
            break;
        case 2:
            fillColor = MyD2D1Color(96, 96, 96, 96);
            borderColor = MyD2D1Color(64, 255, 255, 255);
            break;
        case 3:
            fillColor = MyD2D1Color(24, 96, 96, 96);
            borderColor = MyD2D1Color(64, 255, 255, 255);
            break;
        case 4:
            fillColor = g_IsSysThemeDarkMode ? MyD2D1Color(0, 0, 0) : MyD2D1Color(255, 255, 255);
            borderColor = IsAccentColorPossibleD2D(105, 205, 255, SystemAccentColorLight2);
            break;
    }
    D2D1_ROUNDED_RECT Rect = D2D1::RoundedRect(D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius);
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &fillBrush);

    pRenderTarget->BeginDraw();

    pRenderTarget->FillRoundedRectangle(&Rect, fillBrush.Get());
    fillBrush->SetColor(borderColor);
    pRenderTarget->DrawLine(D2D1::Point2F(cornerRadius/2, height-.5f), D2D1::Point2F(width-cornerRadius/2, height-.5f), fillBrush.Get());
    pRenderTarget->DrawLine(D2D1::Point2F(cornerRadius/2 - 1.5f, height-1.5f), D2D1::Point2F(width - cornerRadius/2 + 1.5f, height-1.5f), fillBrush.Get());

    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

// Separator lines stop at the client edge; the menu frame (about 2 px) sits between
// them and the border. A subclass on each popup menu copies every separator row across
// the frame once the client is painted, and again after each frame repaint.
constexpr UINT_PTR MENU_EDGES_SUBCLASS_ID = 0x6D53;
static UINT g_menuEdgesMsg = RegisterWindowMessageW(L"SeamlessFlyouts_MenuSeparatorEdges");
static BOOL IsSeparatorPixel(COLORREF c)
{
    return abs(GetRValue(c) - 69) <= 8 && abs(GetGValue(c) - 71) <= 8 && abs(GetBValue(c) - 90) <= 8;
}
static VOID PaintSeparatorEdges(HWND hWnd)
{
    HDC sep = g_themeCache.menuitem[0];
    if (!sep || !IsWindowVisible(hWnd)) return;
    HMENU hMenu = (HMENU)SendMessageW(hWnd, MN_GETHMENU, 0, 0);
    if (!hMenu) return;
    RECT wr, cr;
    GetWindowRect(hWnd, &wr);
    GetClientRect(hWnd, &cr);
    POINT org = {0, 0};
    ClientToScreen(hWnd, &org);
    INT cl = org.x - wr.left, ct = org.y - wr.top, cw = cr.right, winW = wr.right - wr.left;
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
            DrawNineGridStretch(wdc, sep, &left, 0, 5, 0, 0);
            DrawNineGridStretch(wdc, sep, &right, 0, 5, 0, 0);
        }
    }
    ReleaseDC(hWnd, wdc);
}
// The menu frame between the client and the window edge comes out as a lighter band with
// a square inner edge, so the body looks square inside the round border. Paint it black
// like the body so the menu material runs right out to the rounded edge.
static VOID ClearMenuFrame(HWND hWnd, HDC hdc)
{
    if (!g_settings.FlyoutsEffects) return;
    RECT wr, cr;
    if (!GetWindowRect(hWnd, &wr) || !GetClientRect(hWnd, &cr)) return;
    POINT org = {0, 0};
    ClientToScreen(hWnd, &org);
    INT cl = org.x - wr.left, ct = org.y - wr.top;
    RECT full = {0, 0, wr.right - wr.left, wr.bottom - wr.top};
    HDC dc = hdc ? hdc : GetWindowDC(hWnd);
    if (!dc) return;
    INT saved = SaveDC(dc);
    ExcludeClipRect(dc, cl, ct, cl + cr.right, ct + cr.bottom);
    FillRect(dc, &full, (HBRUSH)GetStockObject(BLACK_BRUSH));
    RestoreDC(dc, saved);
    if (!hdc) ReleaseDC(hWnd, dc);
}
struct SubmenuParentSearch { HWND self; RECT r; HWND parent; RECT pr; BOOL right; };
static BOOL CALLBACK FindSubmenuParent(HWND hWnd, LPARAM lParam)
{
    auto* f = reinterpret_cast<SubmenuParentSearch*>(lParam);
    if (hWnd == f->self || !IsWindowVisible(hWnd) || !IsWindowClass(hWnd, MENUPOPUP_CLASS)) return TRUE;
    RECT p;
    GetWindowRect(hWnd, &p);
    if (f->r.top >= p.bottom || f->r.bottom <= p.top) return TRUE;
    BOOL right = f->r.left > p.left && f->r.left < p.right + 2 && f->r.right > p.right;
    BOOL left = f->r.right < p.right && f->r.right > p.left - 2 && f->r.left < p.left;
    if (!right && !left) return TRUE;
    f->parent = hWnd;
    f->pr = p;
    f->right = right;
    return FALSE;
}
// Submenus open over the parent's edge by a few pixels. Move them so they sit beside
// the parent with a small gap, flipping sides when the monitor has no room.
static VOID PlaceSubmenu(HWND hWnd, WINDOWPOS* wp)
{
    RECT cur;
    GetWindowRect(hWnd, &cur);
    INT w = (wp->flags & SWP_NOSIZE) ? cur.right - cur.left : wp->cx;
    INT h = (wp->flags & SWP_NOSIZE) ? cur.bottom - cur.top : wp->cy;
    if (w <= 0 || h <= 0) return;
    SubmenuParentSearch f = {hWnd, {wp->x, wp->y, wp->x + w, wp->y + h}, nullptr, {}, FALSE};
    EnumThreadWindows(GetCurrentThreadId(), FindSubmenuParent, reinterpret_cast<LPARAM>(&f));
    if (!f.parent) return;
    UINT dpi = GetDpiForWindow(hWnd);
    if (!dpi) dpi = g_Dpi;
    INT gap = MulDiv(8, dpi, USER_DEFAULT_SCREEN_DPI);
    MONITORINFO mi = {sizeof(mi)};
    if (!GetMonitorInfoW(MonitorFromRect(&f.pr, MONITOR_DEFAULTTONEAREST), &mi)) return;
    INT toRight = f.pr.right + gap, toLeft = f.pr.left - gap - w;
    if (f.right)
        wp->x = (toRight + w <= mi.rcWork.right) ? toRight : (toLeft >= mi.rcWork.left ? toLeft : wp->x);
    else
        wp->x = (toLeft >= mi.rcWork.left) ? toLeft : (toRight + w <= mi.rcWork.right ? toRight : wp->x);
}

// ---- Right-click context menu (#32768) open & close animations ----
// Reads HKCU\Software\DavidHiFi\Motion (Enabled, Style, Speed) + SPI_GETCLIENTAREAANIMATION
// with per-mod overrides. Open animates the live menu window; close captures a crisp
// rounded-corner screen snapshot into a click-through layered ghost on a lightweight
// worker thread so clicks stay instant while the menu glides away smoothly.
namespace MenuAnim {
    static constexpr UINT_PTR kOpenTimerId = 0x53464D41; // 'SFMA'
    static std::atomic<int> g_activeGhosts{0};

    struct Config {
        bool enabled = true;
        int style = 0;      // 0=fadeSlide, 1=fade, 2=pop, 3=slide
        float scale = 1.0f; // duration multiplier
    };

    static Config ReadConfig() {
        Config c;
        BOOL sysAnim = TRUE;
        SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &sysAnim, 0);
        if (!sysAnim) { c.enabled = false; return c; }

        if (g_settings.MenuAnimMode == 2) { c.enabled = false; return c; }

        HKEY key = nullptr;
        bool regOpen = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_READ, &key) == ERROR_SUCCESS;
        if (g_settings.MenuAnimMode == 0 && regOpen) {
            DWORD en = 1, sz = sizeof(en);
            if (RegQueryValueExW(key, L"Enabled", nullptr, nullptr, (BYTE*)&en, &sz) == ERROR_SUCCESS && en == 0)
                c.enabled = false;
        }
        if (g_settings.MenuAnimStyle >= 0) {
            c.style = g_settings.MenuAnimStyle;
        } else if (regOpen) {
            WCHAR buf[32]{};
            DWORD sz = sizeof(buf);
            if (RegQueryValueExW(key, L"Style", nullptr, nullptr, (BYTE*)buf, &sz) == ERROR_SUCCESS) {
                if (wcscmp(buf, L"fade") == 0) c.style = 1;
                else if (wcscmp(buf, L"pop") == 0) c.style = 2;
                else if (wcscmp(buf, L"slide") == 0) c.style = 3;
                else c.style = 0;
            }
        }
        if (g_settings.MenuAnimScale > 0.0f) {
            c.scale = g_settings.MenuAnimScale;
        } else if (regOpen) {
            WCHAR buf[32]{};
            DWORD type = 0, sz = sizeof(buf);
            if (RegQueryValueExW(key, L"Speed", nullptr, &type, (BYTE*)buf, &sz) == ERROR_SUCCESS) {
                if (type == REG_SZ) {
                    if (wcscmp(buf, L"veryQuick") == 0) c.scale = 0.5f;
                    else if (wcscmp(buf, L"quick") == 0) c.scale = 0.75f;
                    else if (wcscmp(buf, L"relaxed") == 0) c.scale = 1.5f;
                    else if (wcscmp(buf, L"slow") == 0) c.scale = 2.0f;
                    else c.scale = 1.0f;
                } else if (type == REG_DWORD && sz >= sizeof(DWORD)) {
                    DWORD pct = *(DWORD*)buf;
                    if (pct >= 25 && pct <= 400) c.scale = pct / 100.0f;
                }
            }
        }
        if (regOpen) RegCloseKey(key);
        return c;
    }

    static float LiveCornerRadiusPx(HWND hWnd) {
        float dip = 8.0f;
        HKEY key = nullptr;
        if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\custom-corner-radius", 0,
                          KEY_READ | KEY_WOW64_64KEY, &key) == ERROR_SUCCESS) {
            DWORD dis = 0, sz = sizeof(dis);
            bool off = RegQueryValueExW(key, L"Disabled", nullptr, nullptr, (BYTE*)&dis, &sz) == ERROR_SUCCESS && dis != 0;
            DWORD rad = 0;
            sz = sizeof(rad);
            if (!off && RegGetValueW(key, L"Settings", L"radius", RRF_RT_REG_DWORD, nullptr, &rad, &sz) == ERROR_SUCCESS &&
                rad > 0 && rad <= 64)
                dip = (float)rad;
            RegCloseKey(key);
        }
        UINT dpi = hWnd ? GetDpiForWindow(hWnd) : 96;
        if (!dpi) dpi = 96;
        return dip * (dpi / 96.0f);
    }

    struct OpenState {
        ULONGLONG startTick = 0;
        DWORD durationMs = 160;
        int style = 0;
        int targetX = 0;
        int targetY = 0;
        int slidePx = 0;
        bool addedLayered = false;
        bool active = false;
        bool ghostSpawned = false;
        bool movedSelf = false;
        bool clockStarted = false;
    };

    static thread_local std::unordered_map<HWND, OpenState> g_openStates;

    static void FinishOpen(HWND hWnd, OpenState& st) {
        KillTimer(hWnd, kOpenTimerId);
        st.active = false;
        if (st.addedLayered) {
            SetLayeredWindowAttributes(hWnd, 0, 255, LWA_ALPHA);
            LONG_PTR ex = GetWindowLongPtrW(hWnd, GWL_EXSTYLE);
            if (ex & WS_EX_LAYERED)
                SetWindowLongPtrW(hWnd, GWL_EXSTYLE, ex & ~WS_EX_LAYERED);
            st.addedLayered = false;
        }
        if (st.slidePx != 0) {
            RECT rc{};
            if (GetWindowRect(hWnd, &rc) && rc.top != st.targetY) {
                st.movedSelf = true;
                SetWindowPos(hWnd, nullptr, rc.left, st.targetY, 0, 0,
                             SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOSENDCHANGING);
                st.movedSelf = false;
            }
            st.slidePx = 0;
        }
    }

    static void OnWindowPosChanging(HWND hWnd, WINDOWPOS* wp) {
        auto it = g_openStates.find(hWnd);
        if (it != g_openStates.end() && it->second.movedSelf) return;

        if (wp->flags & SWP_SHOWWINDOW) {
            Config cfg = ReadConfig();
            if (!cfg.enabled) return;
            OpenState& st = g_openStates[hWnd];
            st.ghostSpawned = false;
            st.style = cfg.style;
            st.durationMs = (DWORD)std::max(30.0f, 160.0f * cfg.scale);
            UINT dpi = GetDpiForWindow(hWnd);
            if (!dpi) dpi = 96;
            int offset = (cfg.style == 0) ? MulDiv(8, dpi, 96)
                       : (cfg.style == 3) ? MulDiv(10, dpi, 96)
                       : (cfg.style == 2) ? MulDiv(4, dpi, 96) : 0;
            RECT rc{};
            GetWindowRect(hWnd, &rc);
            int curX = !(wp->flags & SWP_NOMOVE) ? wp->x : rc.left;
            int curY = !(wp->flags & SWP_NOMOVE) ? wp->y : rc.top;
            st.targetX = curX;
            st.targetY = curY;
            st.slidePx = -offset; // start slightly above, glide down into place
            if (offset != 0 && !(wp->flags & SWP_NOMOVE)) {
                wp->y = curY + st.slidePx;
            }
            if (cfg.style != 3) {
                LONG_PTR ex = GetWindowLongPtrW(hWnd, GWL_EXSTYLE);
                if (!(ex & WS_EX_LAYERED)) {
                    SetWindowLongPtrW(hWnd, GWL_EXSTYLE, ex | WS_EX_LAYERED);
                    st.addedLayered = true;
                }
                SetLayeredWindowAttributes(hWnd, 0, 1, LWA_ALPHA);
            }
            st.startTick = GetTickCount64();
            st.clockStarted = false;
            st.active = true;
        }
    }

    static void OnWindowPosChangedShow(HWND hWnd) {
        auto it = g_openStates.find(hWnd);
        if (it == g_openStates.end() || !it->second.active) return;
        SetTimer(hWnd, kOpenTimerId, 12, nullptr);
    }

    static bool OnTimer(HWND hWnd, WPARAM wParam) {
        if (wParam != kOpenTimerId) return false;
        auto it = g_openStates.find(hWnd);
        if (it == g_openStates.end() || !it->second.active) {
            KillTimer(hWnd, kOpenTimerId);
            return true;
        }
        OpenState& st = it->second;
        // A timer runs only after the first paint, so the fade starts once the menu has content
        // (a big menu took longer to paint than the whole fade, so it popped in at full).
        if (!st.clockStarted) {
            st.clockStarted = true;
            st.startTick = GetTickCount64();
            return true;
        }
        ULONGLONG elapsed = GetTickCount64() - st.startTick;
        float t = st.durationMs > 0 ? std::min(1.0f, (float)elapsed / (float)st.durationMs) : 1.0f;
        float ease = 1.0f - (1.0f - t) * (1.0f - t); // ease-out quad
        if (st.style != 3 && st.addedLayered) {
            BYTE a = (BYTE)std::clamp((int)std::round(ease * 255.0f), 1, 255);
            SetLayeredWindowAttributes(hWnd, 0, a, LWA_ALPHA);
        }
        if (st.slidePx != 0) {
            int y = st.targetY + (int)std::round((1.0f - ease) * st.slidePx);
            RECT rc{};
            if (GetWindowRect(hWnd, &rc) && rc.top != y) {
                st.movedSelf = true;
                SetWindowPos(hWnd, nullptr, rc.left, y, 0, 0,
                             SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOSENDCHANGING);
                st.movedSelf = false;
            }
        }
        if (t >= 1.0f) {
            FinishOpen(hWnd, st);
        }
        return true;
    }

    struct GhostJob {
        HBITMAP dib = nullptr;
        int x = 0, y = 0, w = 0, h = 0;
        int style = 0;
        DWORD durationMs = 120;
        UINT dpi = 96;
    };

    static DWORD WINAPI GhostThreadProc(LPVOID param) {
        std::unique_ptr<GhostJob> job(static_cast<GhostJob*>(param));
        HMODULE hMod = nullptr;
        GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           (LPCWSTR)(void*)&GhostThreadProc, &hMod);
        static const WCHAR kCls[] = L"SeamlessFlyoutsMenuGhost";
        WNDCLASSEXW wc{sizeof(wc)};
        wc.lpfnWndProc = DefWindowProcW;
        wc.hInstance = hMod;
        wc.lpszClassName = kCls;
        RegisterClassExW(&wc);

        HWND ghost = CreateWindowExW(
            WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TOPMOST,
            kCls, L"", WS_POPUP, job->x, job->y, job->w, job->h,
            nullptr, nullptr, hMod, nullptr);
        if (ghost) {
            HDC screenDc = GetDC(nullptr);
            HDC srcDc = CreateCompatibleDC(screenDc);
            HGDIOBJ oldSrc = SelectObject(srcDc, job->dib);

            HDC tmpDc = nullptr;
            HBITMAP tmpDib = nullptr;
            HGDIOBJ oldTmp = nullptr;
            void* tmpBits = nullptr;
            if (job->style == 2) {
                BITMAPINFO bi{};
                bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
                bi.bmiHeader.biWidth = job->w;
                bi.bmiHeader.biHeight = -job->h;
                bi.bmiHeader.biPlanes = 1;
                bi.bmiHeader.biBitCount = 32;
                bi.bmiHeader.biCompression = BI_RGB;
                tmpDc = CreateCompatibleDC(screenDc);
                tmpDib = CreateDIBSection(tmpDc, &bi, DIB_RGB_COLORS, &tmpBits, nullptr, 0);
                if (tmpDib) oldTmp = SelectObject(tmpDc, tmpDib);
            }

            ShowWindow(ghost, SW_SHOWNOACTIVATE);
            int slidePx = (job->style == 0) ? MulDiv(8, job->dpi, 96)
                        : (job->style == 3) ? MulDiv(10, job->dpi, 96) : 0;

            LARGE_INTEGER freq{}, t0{}, now{};
            QueryPerformanceFrequency(&freq);
            QueryPerformanceCounter(&t0);
            double durSec = std::max(0.03, job->durationMs / 1000.0);

            for (;;) {
                if (g_settings.Unload) break;
                QueryPerformanceCounter(&now);
                double t = (double)(now.QuadPart - t0.QuadPart) / (double)freq.QuadPart / durSec;
                if (t > 1.0) t = 1.0;
                double ease = 1.0 - t * t; // ease-in quad (1 -> 0)

                BYTE alpha = (job->style == 3) ? 255 : (BYTE)std::clamp((int)std::round(ease * 255.0), 0, 255);
                int curX = job->x;
                int curY = job->y - (int)std::round((1.0 - ease) * slidePx);
                POINT ptDst{curX, curY};
                POINT ptSrc{0, 0};
                SIZE sz{job->w, job->h};
                BLENDFUNCTION bf{AC_SRC_OVER, 0, alpha, AC_SRC_ALPHA};

                if (job->style == 2 && tmpDc && tmpDib && tmpBits) {
                    memset(tmpBits, 0, (size_t)job->w * (size_t)job->h * 4);
                    double sc = 0.94 + 0.06 * ease;
                    int sw = std::max(2, (int)std::round(job->w * sc));
                    int sh = std::max(2, (int)std::round(job->h * sc));
                    int ox = (job->w - sw) / 2;
                    int oy = (job->h - sh) / 2;
                    BLENDFUNCTION sbf{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
                    AlphaBlend(tmpDc, ox, oy, sw, sh, srcDc, 0, 0, job->w, job->h, sbf);
                    UpdateLayeredWindow(ghost, screenDc, &ptDst, &sz, tmpDc, &ptSrc, 0, &bf, ULW_ALPHA);
                } else {
                    UpdateLayeredWindow(ghost, screenDc, &ptDst, &sz, srcDc, &ptSrc, 0, &bf, ULW_ALPHA);
                }

                if (t >= 1.0) break;
                Sleep(8);
            }

            DestroyWindow(ghost);
            if (tmpDc) {
                if (oldTmp) SelectObject(tmpDc, oldTmp);
                DeleteDC(tmpDc);
            }
            if (tmpDib) DeleteObject(tmpDib);
            SelectObject(srcDc, oldSrc);
            DeleteDC(srcDc);
            ReleaseDC(nullptr, screenDc);
        }
        if (job->dib) DeleteObject(job->dib);
        g_activeGhosts.fetch_sub(1, std::memory_order_release);
        return 0;
    }

    static void SpawnCloseGhost(HWND hWnd) {
        if (g_settings.Unload || !IsWindowVisible(hWnd)) return;
        Config cfg = ReadConfig();
        if (!cfg.enabled) return;

        OpenState& st = g_openStates[hWnd];
        if (st.ghostSpawned) return;
        st.ghostSpawned = true;
        if (st.active) FinishOpen(hWnd, st);

        RECT rc{};
        if (!GetWindowRect(hWnd, &rc)) return;
        int w = rc.right - rc.left, h = rc.bottom - rc.top;
        if (w < 16 || h < 16 || w > 2400 || h > 2400) return;

        // Avoid runaway ghost threads if menus spam rapidly
        if (g_activeGhosts.load(std::memory_order_acquire) >= 8) return;

        HDC screenDc = GetDC(nullptr);
        if (!screenDc) return;
        HDC memDc = CreateCompatibleDC(screenDc);
        BITMAPINFO bi{};
        bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bi.bmiHeader.biWidth = w;
        bi.bmiHeader.biHeight = -h;
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        bi.bmiHeader.biCompression = BI_RGB;
        void* bits = nullptr;
        HBITMAP dib = CreateDIBSection(memDc, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
        if (!dib || !bits) {
            if (dib) DeleteObject(dib);
            DeleteDC(memDc);
            ReleaseDC(nullptr, screenDc);
            return;
        }
        HGDIOBJ old = SelectObject(memDc, dib);
        BOOL ok = BitBlt(memDc, 0, 0, w, h, screenDc, rc.left, rc.top, SRCCOPY);
        SelectObject(memDc, old);
        DeleteDC(memDc);
        ReleaseDC(nullptr, screenDc);
        if (!ok) { DeleteObject(dib); return; }

        // Screen BitBlt leaves alpha=0; set opaque inside and smooth anti-aliased rounded corners.
        BYTE* px = static_cast<BYTE*>(bits);
        size_t total = (size_t)w * (size_t)h;
        for (size_t i = 0; i < total; ++i) px[i * 4 + 3] = 255;

        float r = std::min(LiveCornerRadiusPx(hWnd), std::min(w, h) * 0.5f);
        int ri = (int)std::ceil(r);
        auto maskCorner = [&](int cx, int cy, float centerX, float centerY) {
            for (int dy = 0; dy < ri; ++dy) {
                int py = cy + dy;
                if (py < 0 || py >= h) continue;
                for (int dx = 0; dx < ri; ++dx) {
                    int pxX = cx + dx;
                    if (pxX < 0 || pxX >= w) continue;
                    float distX = (pxX + 0.5f) - centerX;
                    float distY = (py + 0.5f) - centerY;
                    float d = std::sqrt(distX * distX + distY * distY) - r;
                    if (d > -0.5f) {
                        float cov = std::clamp(0.5f - d, 0.0f, 1.0f);
                        BYTE* p = px + ((size_t)py * (size_t)w + (size_t)pxX) * 4;
                        p[0] = (BYTE)(p[0] * cov + 0.5f);
                        p[1] = (BYTE)(p[1] * cov + 0.5f);
                        p[2] = (BYTE)(p[2] * cov + 0.5f);
                        p[3] = (BYTE)(255.0f * cov + 0.5f);
                    }
                }
            }
        };
        if (ri > 1) {
            maskCorner(0, 0, r, r);
            maskCorner(w - ri, 0, w - r, r);
            maskCorner(0, h - ri, r, h - r);
            maskCorner(w - ri, h - ri, w - r, h - r);
        }

        auto* job = new GhostJob();
        job->dib = dib;
        job->x = rc.left;
        job->y = rc.top;
        job->w = w;
        job->h = h;
        job->style = cfg.style;
        job->durationMs = (DWORD)std::max(30.0f, 120.0f * cfg.scale);
        job->dpi = GetDpiForWindow(hWnd);
        if (!job->dpi) job->dpi = 96;

        g_activeGhosts.fetch_add(1, std::memory_order_acq_rel);
        HANDLE th = CreateThread(nullptr, 0, GhostThreadProc, job, 0, nullptr);
        if (th) {
            CloseHandle(th);
        } else {
            g_activeGhosts.fetch_sub(1, std::memory_order_release);
            DeleteObject(dib);
            delete job;
        }
    }

    static void OnDestroy(HWND hWnd) {
        SpawnCloseGhost(hWnd);
        auto it = g_openStates.find(hWnd);
        if (it != g_openStates.end()) {
            KillTimer(hWnd, kOpenTimerId);
            g_openStates.erase(it);
        }
    }

    static void WaitAll() {
        for (int i = 0; i < 60 && g_activeGhosts.load(std::memory_order_acquire) > 0; ++i)
            Sleep(10);
    }
} // namespace MenuAnim
static LRESULT CALLBACK MenuEdgesSubclassProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT_PTR, DWORD_PTR)
{
    if (msg == g_menuEdgesMsg && g_menuEdgesMsg) {
        PaintSeparatorEdges(hWnd);
        return 0;
    }
    if (msg == WM_TIMER) {
        if (wParam == MENU_EDGES_SUBCLASS_ID) {
            KillTimer(hWnd, MENU_EDGES_SUBCLASS_ID);
            PaintSeparatorEdges(hWnd);
            return 0;
        }
        if (MenuAnim::OnTimer(hWnd, wParam))
            return 0;
    }
    if (msg == WM_SHOWWINDOW && wParam == FALSE) {
        MenuAnim::SpawnCloseGhost(hWnd);
    }
    if (msg == WM_DESTROY) {
        MenuAnim::OnDestroy(hWnd);
    }
    if (msg == WM_NCDESTROY) {
        MenuAnim::OnDestroy(hWnd);
        KillTimer(hWnd, MENU_EDGES_SUBCLASS_ID);
        RemoveWindowSubclass(hWnd, MenuEdgesSubclassProc, MENU_EDGES_SUBCLASS_ID);
        return DefSubclassProc(hWnd, msg, wParam, lParam);
    }
    if (msg == WM_WINDOWPOSCHANGING && lParam) {
        auto* wp = reinterpret_cast<WINDOWPOS*>(lParam);
        if (wp->flags & SWP_HIDEWINDOW)
            MenuAnim::SpawnCloseGhost(hWnd);
        if (!(wp->flags & SWP_NOMOVE))
            PlaceSubmenu(hWnd, wp);
        MenuAnim::OnWindowPosChanging(hWnd, wp);
    }
    LRESULT result = DefSubclassProc(hWnd, msg, wParam, lParam);
    if (msg == WM_NCPAINT)
        ClearMenuFrame(hWnd, nullptr);
    else if (msg == WM_PRINT && wParam && (lParam & PRF_NONCLIENT))
        ClearMenuFrame(hWnd, (HDC)wParam);
    if (msg == WM_NCPAINT || msg == WM_PAINT)
        PostMessageW(hWnd, g_menuEdgesMsg, 0, 0);
    if (msg == WM_WINDOWPOSCHANGED && lParam && (reinterpret_cast<WINDOWPOS*>(lParam)->flags & SWP_SHOWWINDOW)) {
        PostMessageW(hWnd, g_menuEdgesMsg, 0, 0);
        SetTimer(hWnd, MENU_EDGES_SUBCLASS_ID, 150, nullptr);
        MenuAnim::OnWindowPosChangedShow(hWnd);
    }
    return result;
}
static BOOL CALLBACK QueueMenuEdges(HWND hWnd, LPARAM)
{
    if (IsWindowClass(hWnd, MENUPOPUP_CLASS)) {
        SetWindowSubclass(hWnd, MenuEdgesSubclassProc, MENU_EDGES_SUBCLASS_ID, 0);
        if (IsWindowVisible(hWnd))
            PostMessageW(hWnd, g_menuEdgesMsg, 0, 0);
    }
    return TRUE;
}
// While a popup menu runs, attach the subclass as each menu window is created, so it
// sees the first positioning (submenu gap) and the first show (separator ends).
static thread_local HHOOK g_menuCbtHook = nullptr;
static thread_local INT g_menuCbtDepth = 0;
static LRESULT CALLBACK MenuCbtProc(INT code, WPARAM wParam, LPARAM lParam)
{
    if (code == HCBT_CREATEWND && g_menuEdgesMsg && IsWindowClass((HWND)wParam, MENUPOPUP_CLASS))
        SetWindowSubclass((HWND)wParam, MenuEdgesSubclassProc, MENU_EDGES_SUBCLASS_ID, 0);
    return CallNextHookEx(nullptr, code, wParam, lParam);
}
static VOID BeginMenuCbt()
{
    if (g_menuCbtDepth++ == 0)
        g_menuCbtHook = SetWindowsHookExW(WH_CBT, MenuCbtProc, nullptr, GetCurrentThreadId());
}
static VOID EndMenuCbt()
{
    if (--g_menuCbtDepth == 0 && g_menuCbtHook) {
        UnhookWindowsHookEx(g_menuCbtHook);
        g_menuCbtHook = nullptr;
    }
}

BOOL PaintMenu(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    // Part:14 (Win10) - Part:27 (Win11)
    if (!factory || (iPartId != 26 && iPartId != 27 && iPartId != MENU_POPUPITEM && iPartId != MENU_BARITEM && iPartId != MENU_POPUPSEPARATOR))
        return FALSE;
    // Part 26 is the keyboard focus ring; draw it as the normal hover so arrow keys and
    // the mouse give the same row.
    if (iPartId == 26) { iPartId = 27; iStateId = 2; }
    if ((iPartId == 27 || iPartId == MENU_POPUPITEM) && iStateId != 2) return FALSE;
    if ((iPartId == MENU_BARITEM) && 
        (iStateId == MBI_NORMAL || iStateId == MBI_DISABLED || iStateId == MBI_DISABLEDPUSHED)) return FALSE;

    INT index = (iPartId == MENU_POPUPSEPARATOR) ? 0 : (iPartId == 27 || iPartId == MENU_POPUPITEM) ? 1 : (iPartId == MENU_BARITEM && iStateId == MBI_PUSHED) ?  3 : 2;

    if (!g_themeCache.menuitem[index])
        if (!g_themeCache.CacheMenuItem(iPartId, iStateId, index))
            return FALSE;
    if (iPartId != MENU_POPUPSEPARATOR) {
        // Popup rows keep the same gap above and below as at the sides, so the first and
        // last rows' rounded hover stays clear of the menu's own rounded corners.
        RECT rc = *pRect;
        if (index == 1) {
            InflateRect(&rc, 0, -MulDiv(2, g_Dpi, USER_DEFAULT_SCREEN_DPI));
            if (SeamlessMenuPill::Draw(factory.Get(), hdc, rc, g_Dpi)) return TRUE;
        }
        DrawNineGridStretch(hdc, g_themeCache.menuitem[index], &rc, 9, 9, 8, 8);
    }
    else {
        // Run the line edge to edge: the menu's own clip trims it at the frame, so it
        // meets the border instead of stopping at the item inset.
        RECT rc = *pRect;
        INT reach = MulDiv(64, g_Dpi, USER_DEFAULT_SCREEN_DPI);
        rc.left -= reach;
        rc.right += reach;
        DrawNineGridStretch(hdc, g_themeCache.menuitem[index], &rc, 1, 5, 0, 0);
        if (g_menuEdgesMsg)
            EnumThreadWindows(GetCurrentThreadId(), QueueMenuEdges, 0);
    }
    return TRUE;
}

BOOL CThemeCache::CacheMenuItem(INT iPartId, INT iStateId, INT indexState)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    FLOAT cornerRadius = 4.f * scale;
    INT width = 18, height = 18;

    if (iPartId == MENU_POPUPSEPARATOR) {
        width = 1;
        height = 5;
    }

    if (!g_themeCache.CreateDIB(g_themeCache.menuitem[indexState], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.menuitem[indexState], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    pRenderTarget->BeginDraw();
    
    if (iPartId == MENU_POPUPITEM || iPartId == 27)
    {
        FLOAT r = 6.f;
        D2D1_ROUNDED_RECT Rect = D2D1::RoundedRect(D2D1::RectF(0.5f, 0.5f, width - 0.5f, height - 0.5f), r, r);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush, ringBrush;
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(190, 69, 71, 90), &fillBrush);
        pRenderTarget->CreateSolidColorBrush(MyD2D1Color(255, 137, 180, 250), &ringBrush);
        pRenderTarget->FillRoundedRectangle(&Rect, fillBrush.Get());
        pRenderTarget->DrawRoundedRectangle(&Rect, ringBrush.Get(), 1.f);
    }
    else if (iPartId == MENU_POPUPSEPARATOR) {
        D2D1_COLOR_F lineColor = (g_IsSysThemeDarkMode) ? MyD2D1Color(255, 69, 71, 90) : MyD2D1Color(64, 0, 0, 0);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> lineBrush;
        pRenderTarget->CreateSolidColorBrush(lineColor, &lineBrush);

        pRenderTarget->DrawLine({0, (FLOAT)height/2}, {(FLOAT)width, (FLOAT)height/2}, lineBrush.Get());
    }
    else {
        D2D1_COLOR_F fillColor = (iStateId == MBI_PUSHED) ? MyD2D1Color(64, 144, 144, 144) : MyD2D1Color(128, 96, 96, 96);
        D2D1_ROUNDED_RECT Rect = D2D1::RoundedRect(D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius);
        Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
        pRenderTarget->CreateSolidColorBrush(fillColor, &fillBrush);
        pRenderTarget->FillRoundedRectangle(&Rect, fillBrush.Get());
    }
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintDragDrop(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory || iPartId != DD_IMAGEBG)
        return FALSE;

    if (!g_themeCache.dragdrop[0])
        if (!g_themeCache.CacheDragDrop())
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.dragdrop[0], pRect);
    return TRUE;
}

BOOL CThemeCache::CacheDragDrop()
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    INT width = 108, height = 108;
    FLOAT cornerRadius = 4.f * scale;

    if (!g_themeCache.CreateDIB(g_themeCache.dragdrop[0], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.dragdrop[0], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_ROUNDED_RECT roundedRect = { D2D1::RectF(0, 0, width, height), cornerRadius, cornerRadius};
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->BeginDraw();

    pRenderTarget->CreateSolidColorBrush(MyD2D1Color(128, 96, 96, 96), &brush);
    pRenderTarget->FillRoundedRectangle(&roundedRect, brush.Get());

    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintSpinArrowGlyph(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory)
        return FALSE;

    INT width = RECTWIDTH(pRect);
    INT height = RECTHEIGHT(pRect);

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    if (FAILED(CreateBoundD2DRenderTarget(hdc, pRect, factory.Get(), &pRenderTarget)))
        return FALSE;

    D2D1_COLOR_F arrowColor =
        (iStateId == UPS_HOT)      ? MyD2D1Color(255, 255, 255) :
        (iStateId == UPS_PRESSED)  ? MyD2D1Color(128, 128, 128)  :
        (iStateId == UPS_DISABLED) ? MyD2D1Color(64, 64, 64)  :
                                     MyD2D1Color(192, 192, 192);

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> arrowBrush;
    pRenderTarget->CreateSolidColorBrush(arrowColor, &arrowBrush);

    FLOAT centerX = width / 2.f;
    FLOAT centerY = height / 2.f;
    FLOAT arrowLength = (iPartId == SPNP_UP || iPartId == SPNP_DOWN) ? std::min(width, height) * 0.5f
                        : std::min(width, height) * 0.3f;
    FLOAT dx = arrowLength * 0.866f;
    FLOAT dy = arrowLength * .5f;

    D2D1_POINT_2F ptTip, ptLeft, ptRight;

    if (iPartId == SPNP_UP) {
        ptTip   = { centerX,      centerY - dy };
        ptLeft  = { centerX - dx, centerY + dy };
        ptRight = { centerX + dx, centerY + dy };
    }
    else if (iPartId == SPNP_DOWN) {
        ptTip   = {centerX, centerY + dy};
        ptLeft  = {centerX - dx, centerY - dy};
        ptRight = {centerX + dx, centerY - dy};
    }
    else if (iPartId == SPNP_DOWNHORZ)
    {
        ptTip   = { centerX - dy, centerY };
        ptLeft  = { centerX + dy, centerY - dx };
        ptRight = { centerX + dy, centerY + dx };
    }
    else if (iPartId == SPNP_UPHORZ)
    {
        ptTip   = { centerX + dy, centerY };
        ptLeft  = { centerX - dy, centerY - dx };
        ptRight = { centerX - dy, centerY + dx };
    }

    pRenderTarget->BeginDraw();

    pRenderTarget->DrawLine(ptLeft, ptTip, arrowBrush.Get(), 1.5f);
    pRenderTarget->DrawLine(ptRight, ptTip, arrowBrush.Get(), 1.5f);
    
    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

BOOL PaintSpin(HDC hdc, INT iPartId, INT iStateId, LPCRECT pRect)
{
    auto factory = AcquireDirect2DFactory();
    if (!factory)
        return FALSE;

    INT index = (iStateId == UPS_HOT) ? 1 : (iStateId == UPS_PRESSED) ? 2
            : (iStateId == UPS_DISABLED) ? 3 : 0;

    index = (iPartId == SPNP_DOWNHORZ || iPartId == SPNP_UPHORZ) ? index + 4 : index;
    
    // Clean previous paintings
    PatBlt(hdc, pRect->left, pRect->top, RECTWIDTH(pRect), RECTHEIGHT(pRect), BLACKNESS);

    if (!g_themeCache.spin[index])
        if (!g_themeCache.CacheSpinButton(iPartId, iStateId, index))
            return FALSE;
    DrawNineGridStretch(hdc, g_themeCache.spin[index], pRect, 6, 5, 6, 5);

    // Custom glyphs aren't cached due to no image stretching, draw them at runtime
    if (PaintSpinArrowGlyph(hdc, iPartId, iStateId, pRect))
        return TRUE;
    else {
        // Erase any previous custom drawing
        PatBlt(hdc, pRect->left, pRect->top, RECTWIDTH(pRect), RECTHEIGHT(pRect), BLACKNESS);
        return FALSE;
    }
}

BOOL CThemeCache::CacheSpinButton(INT iPartId, INT iStateId, INT stateIndex)
{
    auto factory = AcquireDirect2DFactory();
    FLOAT scale = (FLOAT)g_Dpi / USER_DEFAULT_SCREEN_DPI;
    INT width = 12, height = 12;
    FLOAT cornerRadius = 2.f * scale;

    if (!g_themeCache.CreateDIB(g_themeCache.spin[stateIndex], width, height))
        return FALSE;

    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    RECT rc = { 0, 0, width, height};
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.spin[stateIndex], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    D2D1_ROUNDED_RECT roundedRect = {{0.f, 0.f, (FLOAT)width, (FLOAT)height}, cornerRadius, cornerRadius};
    D2D1_RECT_F Rect = {0.f, 0.f, (FLOAT)width, (FLOAT)height};

    D2D1_COLOR_F fillColor =
        (iStateId == UPS_HOT)      ? MyD2D1Color(128, 96, 96, 96) :
        (iStateId == UPS_PRESSED)  ? MyD2D1Color(180, 60, 60, 60)  :
        (iStateId == UPS_DISABLED) ? MyD2D1Color(160, 0, 0, 0)  :
                                     MyD2D1Color(96, 80, 80, 80);

    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> fillBrush;
    pRenderTarget->CreateSolidColorBrush(fillColor, &fillBrush);

    pRenderTarget->BeginDraw();

    if (iPartId == SPNP_UP || iPartId == SPNP_DOWN)
        pRenderTarget->FillRectangle(&Rect, fillBrush.Get());
    else
        pRenderTarget->FillRoundedRectangle(&roundedRect, fillBrush.Get());

    auto hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

HRESULT WINAPI HookedDrawThemeBackground(
    HTHEME hTheme,
    HDC hdc,
    INT iPartId,
    INT iStateId,
    LPCRECT pRect,
    LPCRECT pClipRect)
{       
    std::wstring ThemeClassName = GetThemeClass(hTheme);

    if (ThemeClassName == L"ScrollBar")
    {
        if (PaintScroll(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintScrollBarArrows(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Button")
    {
        if (PaintPushButton(hdc, iPartId, iStateId, pRect, pClipRect))
            return S_OK;
        else if (PaintRadioButton(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintCheckBox(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintCommandLink(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintCommandLinkGlyph(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (iPartId == BP_GROUPBOX)
        {
            HTHEME hThemeGroupBox = nullptr;
            if (hTheme == SetThemeHandle(WindowFromDC(hdc), hThemeGroupBox, L"Button"))
            {
                if (PaintGroupBox(hdc, iPartId, iStateId, pRect, pClipRect)) {
                    CloseThemeData(hThemeGroupBox);
                    return S_OK;
                }
            }
            
            if (hThemeGroupBox)
                CloseThemeData(hThemeGroupBox);
        }
    }
    else if (ThemeClassName == L"Tab")
    {
        if (PaintTab(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"ComboBox")
    {
        // The Win32 address bar uses both the "Combobox" and "ComboBox" theme classes along with other classes
        // ComboBox is used when the address bar is selected, while combobox is used when the drop-down window is open
        if (SanitizeAddressCombobox(hTheme, hdc, iPartId, iStateId))
            return S_OK;
        else if (PaintDropDownArrow(hdc, iPartId, iStateId, pRect, TRUE))
            return S_OK;
    }
    else if (ThemeClassName == L"Combobox")
    {
        if (PaintCombobox(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintDropDownArrow(hdc, iPartId, iStateId, pRect, FALSE))
            return S_OK;
    }
    else if (ThemeClassName == L"Listbox")
    {
        if (PaintListBox(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Edit")
    {
        if (PaintEditBox(hTheme, hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"TrackBar")
    {
        if (PaintTrackbar(hdc, iPartId, iStateId, pRect))
            return S_OK;
        if (PaintTrackbarThumb(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintTrackBarPointedThumb(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Progress")
    {
        // The exported GetThemeClass function does not provide
        // full string of theme class names of derived theme classes
        // Use the OpenThemeData API instead.
        HTHEME hThemeProgress = NULL;
        if (hTheme == SetThemeHandle(WindowFromDC(hdc), hThemeProgress, L"Indeterminate::Progress"))
        {
            if (PaintIndeterminateProgressBar(hdc, iPartId, iStateId, pRect))
            {
                CloseThemeData(hThemeProgress);
                return S_OK;
            }
            CloseThemeData(hThemeProgress);
        }
        else if (PaintProgressBar(hdc, iPartId, iStateId, pRect)) 
        {
            CloseThemeData(hThemeProgress);
            return S_OK;
        }
        if (hThemeProgress)
            CloseThemeData(hThemeProgress);
    } 
    else if (ThemeClassName == L"ListView")
    {
        if (PaintListView(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"TreeView")
    {
        if (iPartId == TVP_TREEITEM && SeamlessPicker::PaintingTree() &&
            SeamlessPicker::DrawTreeItem(hdc, iStateId, pRect, pClipRect))
            return S_OK;
        if (PaintTreeViewButton(hdc, iPartId, iStateId, pRect))
            return S_OK;
        if (PaintTreeViewGlyph(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Header")
    {
        if (iPartId == HP_HEADERSORTARROW && SeamlessPicker::PaintingPicker())
            return S_OK;  // File Explorer shows no sort arrow.
        if (PaintHeader(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Navigation")
    {
        if (PaintNavigationButton(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Toolbar")
    {
        HTHEME hThemeToolbar = NULL;
        if (SetThemeHandle(WindowFromDC(hdc), hThemeToolbar, L"BB::Toolbar"))
        {
            if (PaintToolbarSplitDropDown(hdc, iPartId, iStateId, pRect)) {
                CloseThemeData(hThemeToolbar);
                return S_OK;
            }
        }
        if (PaintToolbarButton(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"AddressBand" || ThemeClassName == L"SearchBox")
    {
        if (PaintAddressBand(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Menu")
    {
        if (PaintMenu(hdc, iPartId, iStateId, pRect))
            return S_OK;
        // Force menu white glyphs
        else if (iPartId <= MENU_SYSTEMRESTORE && iPartId >= MENU_SYSTEMCLOSE && g_IsSysThemeDarkMode) {
            HTHEME hThemeMenu = NULL;
            if (SetThemeHandle(WindowFromDC(hdc), hThemeMenu, L"DarkMode::Menu")) {
                auto hr = DrawThemeBackground_orig(hThemeMenu, hdc, iPartId, iStateId, pRect, pClipRect);
                CloseThemeData(hThemeMenu);
                return hr;
            }
        }
    }
    else if (ThemeClassName == L"DragDrop")
    {
        if (PaintDragDrop(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Spin")
    {
        if (PaintSpin(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }

    HRESULT hr = DrawThemeBackground_orig(hTheme, hdc, iPartId, iStateId, pRect, pClipRect);
    
    if((ThemeClassName == L"Rebar" && (iPartId == RP_BAND || iPartId == RP_BACKGROUND) && iStateId == 0)
        || (ThemeClassName == L"Header" && (iPartId == THEMECLS_COMMONPROPS_PART || (iPartId == HP_HEADERITEM && (iStateId == HIS_NORMAL || iStateId == HIS_SORTEDNORMAL || iStateId == HIS_ICONNORMAL))))
        || (ThemeClassName == L"TaskDialog" && iPartId == TDLG_FOOTNOTEPANE && iStateId == 0)
        || (ThemeClassName == L"Tab" && iPartId == TABP_PANE)
        || (ThemeClassName == L"Status" && iPartId == THEMECLS_COMMONPROPS_PART)
        || (ThemeClassName == L"Tooltip" && (iPartId == TTP_STANDARD || iPartId == TTP_BALLOON || iPartId == TTP_BALLOONSTEM)))
    {
        FillRect(hdc, pRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        return S_OK;
    }
    else if (ThemeClassName == L"Menu" && (iPartId == MENU_BARBACKGROUND || iPartId == MENU_BARITEM))
    {
        RECT clipRect{*pRect};
        if (pClipRect)
            IntersectRect(&clipRect, pRect, pClipRect);
        FillRect(hdc, &clipRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        return S_OK;
    }
    else if (ThemeClassName == L"Menu" && (iPartId == MENU_POPUPBACKGROUND || iPartId == MENU_POPUPBORDERS || iPartId == MENU_POPUPGUTTER || 
        iPartId == MENU_POPUPCHECKBACKGROUND || ((iPartId == MENU_POPUPITEM || iPartId == 27) && iStateId != MPI_HOT)))
    {
        RECT clipRect{*pRect};
        if (pClipRect)
            IntersectRect(&clipRect, pRect, pClipRect);
        if (g_settings.FlyoutsEffects)
            FillRect(hdc, &clipRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        else if (g_settings.FillBg) {
            HBRUSH brush = CreateSolidBrush(RGB(32, 32, 32));
            FillRect(hdc, &clipRect, brush);
            DeleteObject(brush);
        }
        return S_OK;
    }
    else if (ThemeClassName == L"Toolbar" && iPartId == THEMECLS_COMMONPROPS_PART) {
        HTHEME hThemeToolbar = nullptr;
        if ((SetThemeHandle(WindowFromDC(hdc), hThemeToolbar, L"Placesbar::Toolbar"))) {
            FillRect(hdc, pRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
            CloseThemeData(hThemeToolbar);
            return S_OK;
        }
    }
    return hr;
}

HRESULT WINAPI HookedDrawThemeBackgroundEx(
    HTHEME hTheme,
    HDC hdc,
    INT iPartId,
    INT iStateId,
    LPCRECT pRect,
    const DTBGOPTS* pOptions)
{    
    std::wstring ThemeClassName = GetThemeClass(hTheme);

    if (ThemeClassName == L"ScrollBar")
    {
        if (PaintScroll(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintScrollBarArrows(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"ListView")
    {
        if (PaintListView(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Edit")
    {
        if (PaintEditBox(hTheme ,hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Button")
    {
        RECT rcClip = *pRect;
        if(pOptions && pOptions->dwFlags & DTBG_CLIPRECT)
            rcClip = pOptions->rcClip;
        if (PaintPushButton(hdc, iPartId, iStateId, pRect, &rcClip))
            return S_OK;
        else if (PaintRadioButton(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintCheckBox(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintCommandLink(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintCommandLinkGlyph(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"ItemsView")
    {
        if (PaintItemsView(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"TreeView" && iPartId == TVP_TREEITEM && SeamlessPicker::PaintingTree())
    {
        if (SeamlessPicker::DrawTreeItem(hdc, iStateId, pRect,
                (pOptions && (pOptions->dwFlags & DTBG_CLIPRECT)) ? &pOptions->rcClip : nullptr))
            return S_OK;
    }
    else if (ThemeClassName == L"Header")
    {
        if (iPartId == HP_HEADERSORTARROW && SeamlessPicker::PaintingPicker())
            return S_OK;  // File Explorer shows no sort arrow.
        if (PaintHeader(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"PreviewPane")
    {
        if (PaintPreviewPaneSeparator(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Progress")
    {
        HTHEME hThemeProgress = NULL;
        if (hTheme == SetThemeHandle(WindowFromDC(hdc), hThemeProgress, L"Indeterminate::Progress"))
        {
            if (PaintIndeterminateProgressBar(hdc, iPartId, iStateId, pRect))
            {
                CloseThemeData(hThemeProgress);
                return S_OK;
            }
        }
        else if (PaintProgressBar(hdc, iPartId, iStateId, pRect)) 
        {
            CloseThemeData(hThemeProgress);
            return S_OK;
        }

        if (hThemeProgress)
            CloseThemeData(hThemeProgress);
    } 
    else if (ThemeClassName == L"CommandModule")
    {
        if (PaintModuleButton(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintModuleSplitButton(hdc, iPartId, iStateId, pRect))
            return S_OK;
        else if (PaintModuleLocation(hdc, iPartId, iStateId, pRect))
            return S_OK;
    }
    else if (ThemeClassName == L"Menu" && PaintMenu(hdc, iPartId, iStateId, pRect))
    {
        return S_OK;
    }

    HRESULT hr = DrawThemeBackgroundEx_orig(hTheme, hdc, iPartId, iStateId, pRect, pOptions);

    if (ThemeClassName == L"Menu" && (iPartId == MENU_BARBACKGROUND || iPartId == MENU_BARITEM)) {
        RECT clipRect{*pRect};
        if (pOptions && (pOptions->dwFlags & DTBG_CLIPRECT))
            IntersectRect(&clipRect, pRect, &pOptions->rcClip);
        FillRect(hdc, &clipRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        return S_OK;
    }
    else if ((ThemeClassName == L"Rebar" && (iPartId == RP_BAND || iPartId == RP_BACKGROUND) && iStateId == 0)
        || (ThemeClassName == L"TreeView" && iPartId == THEMECLS_COMMONPROPS_PART))
    {
        return S_OK;    
    }
    else if ((ThemeClassName == L"PreviewPane" && iPartId == 1)
        || (ThemeClassName == L"Header" && iPartId == THEMECLS_COMMONPROPS_PART)
        || (ThemeClassName == L"CommandModule" && iPartId == 1 && iStateId == 0)
        || (ThemeClassName == L"TaskDialog" && (iPartId == TDLG_CONTENTPANE || iPartId == TDLG_FOOTNOTESEPARATOR ||  iPartId == TDLG_FOOTNOTEPANE || iPartId == TDLG_SECONDARYPANEL) && iStateId == 0)
        || (ThemeClassName == L"TaskDialog" && iPartId == TDLG_PRIMARYPANEL)
        || (ThemeClassName == L"AeroWizard" && (iPartId == AW_TITLEBAR || iPartId == AW_HEADERAREA || iPartId == AW_CONTENTAREA || iPartId == AW_COMMANDAREA))
        || (ThemeClassName == L"ControlPanel" && (iPartId == CPANEL_CONTENTPANE || iPartId == CPANEL_CONTENTPANELINE || iPartId == CPANEL_BANNERAREA || iPartId == CPANEL_LARGECOMMANDAREA || iPartId == CPANEL_SMALLCOMMANDAREA)))
    {
        FillRect(hdc, pRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        return S_OK;
    }
    else if (ThemeClassName == L"CommonItemsDialog" && iPartId == 1)
    {
        // The Open/Save footer: black is glass, the same as the file list.
        FillRect(hdc, pRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        return S_OK;
    }
    return hr;
}

// Remove white rect below menubar (e.g. seen in mmc.exe)
HRESULT WINAPI HookedDrawThemeEdge(HTHEME hTheme, HDC hdc, INT iPartId, INT iStateId, const RECT *pDestRect, UINT uEdge, UINT uFlags, RECT *pContentRect)
{
    std::wstring ThemeClass = GetThemeClass(hTheme);

    if (ThemeClass == L"Rebar" && iPartId == RP_BAND) {
        FillRect(hdc, pContentRect, (HBRUSH)GetStockObject(BLACK_BRUSH));
        return S_OK;
    }

    return DrawThemeEdge_orig(hTheme, hdc, iPartId, iStateId, pDestRect, uEdge, uFlags, pContentRect);
}

HRESULT WINAPI HookedGetThemeMargins(HTHEME hTheme, HDC hdc, INT iPartId, INT iStateId, INT iPropId, RECT* prc, MARGINS *pMargins)
{
    std::wstring ThemeClassName = GetThemeClass(hTheme);

    auto ret = GetThemeMargins_orig(hTheme, hdc, iPartId, iStateId, iPropId, prc, pMargins);

    if (ThemeClassName == L"Tooltip" && iPartId == TTP_STANDARD) {
        if (iPropId == TMT_CONTENTMARGINS)
            *pMargins = {8, 8, 8, 8};
        else if (iPropId == TMT_CAPTIONMARGINS)
            *pMargins = {10, 10, 10, 10};
    }
    else if (ThemeClassName == L"Menu")
    {
        if (iPartId == MENU_POPUPITEM || iPartId == 27 || iPartId == 26) 
        {
            if (iPropId == TMT_CONTENTMARGINS)
                *pMargins = {2, 2, 8, 8};
            else if (iPropId == TMT_SIZINGMARGINS)
                *pMargins = {10, 10, 10, 10};
            else if (iPropId == 10000)
                *pMargins = {0, 0, SeamlessMenuRoom::RowMargin(), SeamlessMenuRoom::RowMargin()};
        }
        else if (iPartId == MENU_BARITEM) {
            if (iPropId == 10000)
                *pMargins = {9, 9, 3, 3};
        }
    }
    else if (ThemeClassName == L"Edit")
    {
        if (iPropId == TMT_SIZINGMARGINS)
            *pMargins = {8, 8, 8, 8};
    }   
    
    return ret;
}

HRESULT WINAPI HookedGetThemeFont (HTHEME hTheme, HDC hdc, INT iPartId, INT iStateId, INT iPropId, LOGFONTW* pFont)
{
    auto hr = GetThemeFont_orig(hTheme, hdc, iPartId, iStateId, iPropId, pFont);
    std::wstring ThemeClassName = GetThemeClass(hTheme);
    
    if (ThemeClassName == L"Menu" && iPropId == TMT_FONT) 
    {
        // Return if it's not the original font
        if (wcscmp(pFont->lfFaceName, L"Segoe UI"))
            return hr;
        wcscpy_s(pFont->lfFaceName, LF_FACESIZE, L"FiraCode Nerd Font Med");
        pFont->lfHeight = -MulDiv(14, g_Dpi, USER_DEFAULT_SCREEN_DPI);
        pFont->lfWeight = 500;
        pFont->lfQuality = CLEARTYPE_QUALITY;
        pFont->lfPitchAndFamily = DEFAULT_PITCH;
    }
    else if (ThemeClassName == L"ControlPanelStyle" && iPartId == CPANEL_TITLE && iPropId == TMT_FONT) {
        wcscpy_s(pFont->lfFaceName, LF_FACESIZE, L"Segoe UI Variable Display Semib");
        pFont->lfHeight = -24;
    }
    return hr;
}

//https://github.com/ALTaleX531/TranslucentFlyouts/blob/master/TFMain/EffectHelper.hpp
// Required for flyouts with DWM SYSTEMBACKDROP effects
VOID TriggerWindowNCRendering(HWND hwnd)
{
    // NOTICE WINDOWS THAT WE HAVE ACTIVATED THE WINDOW
    DefWindowProcW(hwnd, WM_NCACTIVATE, TRUE, 0);
    //SetWindowPos(hwnd, nullptr, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_DRAWFRAME | SWP_NOACTIVATE);
}

VOID DwmMakeWindowTransparent(HWND hwnd)
{
    DWM_BLURBEHIND bb{ DWM_BB_ENABLE | DWM_BB_BLURREGION | DWM_BB_TRANSITIONONMAXIMIZED, TRUE, CreateRectRgn(0, 0, -1, -1), TRUE };
    DwmEnableBlurBehindWindow(hwnd, &bb);
    DeleteObject(bb.hRgnBlur);
}

VOID DisableAccentBlurBehind(HWND hWnd)
{
    DWM_BLURBEHIND dwmBlurBehindData = {};
    dwmBlurBehindData.fEnable = FALSE;
    dwmBlurBehindData.dwFlags = DWM_BB_ENABLE;
    DwmEnableBlurBehindWindow(hWnd, &dwmBlurBehindData);

    ACCENT_POLICY accentPolicy = {};
    WINCOMPATTRDATA winCompositionAttrib = {};
    accentPolicy.AccentState = ACCENT_STATE_DISABLED;

    winCompositionAttrib.Attrib = WCA_ACCENT_POLICY;
    winCompositionAttrib.pvData = &accentPolicy;
    winCompositionAttrib.cbData = sizeof(accentPolicy);

    if (SetWindowCompositionAttribute)
        SetWindowCompositionAttribute(hWnd, &winCompositionAttrib);
}

VOID EnableBlurBehind(HWND hWnd)
{
    // Does not interfere with the Windows Terminal, GameBar overlay
    if(!(IsWindowClass(hWnd, L"CASCADIA_HOSTING_WINDOW_CLASS") || IsWindowClass(hWnd, L"ApplicationFrameWindow")))
    {
        ACCENT_POLICY accentPolicy = {};
        WINCOMPATTRDATA winCompositionAttrib = {};
        DWM_BLURBEHIND dwmBlurBehindData = { };

        dwmBlurBehindData.fEnable = TRUE;
        dwmBlurBehindData.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION | DWM_BB_TRANSITIONONMAXIMIZED;
        // Blurs window client area
        HRGN hRgn = CreateRectRgn(0, 0, -1, -1);
        dwmBlurBehindData.hRgnBlur = hRgn;
        dwmBlurBehindData.fTransitionOnMaximized = TRUE;

        DwmEnableBlurBehindWindow(hWnd, &dwmBlurBehindData);
        DeleteObject(hRgn);

        accentPolicy.AccentState = ACCENT_STATE_ENABLE_ACRYLICBLURBEHIND;
        // Menus take their own tint so they read like the taskbar menus.
        accentPolicy.GradientColor = (g_settings.HasMenuBlur && IsWindowClass(hWnd, MENUPOPUP_CLASS))
            ? g_settings.MenuBlurClr : g_settings.AccentBlurBehindClr;

        winCompositionAttrib.Attrib = WCA_ACCENT_POLICY;
        winCompositionAttrib.pvData = &accentPolicy;
        winCompositionAttrib.cbData = sizeof(accentPolicy);

        if (SetWindowCompositionAttribute)
            SetWindowCompositionAttribute(hWnd, &winCompositionAttrib);    
    }
}

static LRESULT WINAPI HookedDefWindowProcW(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam)
{    
    if (msg == WM_SETTINGCHANGE) 
    {
        // System theme change
        if (lParam && wcscmp((LPCWSTR)lParam, L"ImmersiveColorSet") == 0) 
        {
            // Fetch the actual current theme file path from registry
            std::wstring currentTheme = GetCurrentWindowsThemePath();

            AcquireSRWLockExclusive(&g_ThemeChangeLock);

            COLORREF crAccent = (g_settings.AccentColorize) ? GetAccentColor() : g_settings.AccentColor;

            if (currentTheme != g_LastThemePath || g_settings.AccentColor != crAccent) 
            {
                g_LastThemePath = currentTheme; 

                // Process the theme change
                g_themeCache.ClearCache();
                g_IsSysThemeDarkMode = ShouldSystemUseDarkMode();
                g_AccentPalette.LoadAccentPalette();
                
                if (g_settings.AccentColorize)
                    g_settings.AccentColor = crAccent;

                if (g_settings.SetSystemColors)
                    ColorizeSysColors();

                AcquireSRWLockExclusive(&g_SysColorsLock);
                for (HBRUSH& brush : g_themeCachedCustomSysColorBrushes) {
                    if (brush) { 
                        DeleteObject(brush); brush = nullptr; 
                    }
                }
                ReleaseSRWLockExclusive(&g_SysColorsLock);
            }
            
            ReleaseSRWLockExclusive(&g_ThemeChangeLock);
        }
    }   

    if (IsWindowClass(hWnd, L"ViewControlClass") && msg == WM_NCPAINT) {
        UINT borderType = DWMWCP_ROUND;
        DwmSetWindowAttribute(hWnd, DWMWA_WINDOW_CORNER_PREFERENCE, &borderType, sizeof(UINT));
    }
    return DefWindowProc_orig(hWnd, msg, wParam, lParam);
}

// Seamless Title Bars' colours.activeColor ("#RRGGBB"), read once; #1E1E2E when unset.
// 32-bit windows have no Title Bars at all, and 64-bit windows whose proc never routes
// WM_ACTIVATE/WM_NCACTIVATE through DefWindowProc miss its caption colour, so both get
// this same colour here and keep the blurred body's dark caption.
static COLORREF TitleBarsCaptionColour()
{
    static COLORREF cached = CLR_INVALID;
    if (cached != CLR_INVALID)
        return cached;
    COLORREF c = RGB(0x1E, 0x1E, 0x2E);
    WCHAR v[16] = {};
    DWORD cb = sizeof(v);
    if (RegGetValueW(HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Windhawk\\Engine\\Mods\\local@seamless-title-bars\\Settings",
            L"colours.activeColor", RRF_RT_REG_SZ, nullptr, v, &cb) == ERROR_SUCCESS &&
        v[0] == L'#' && wcslen(v) == 7) {
        UINT x = wcstoul(v + 1, nullptr, 16);
        c = RGB((x >> 16) & 0xFF, (x >> 8) & 0xFF, x & 0xFF);
    }
    cached = c;
    return c;
}

const UINT_PTR CAPTION_NOTICE_TIMER_ID = 0x57490000;

// Ticks every 800 ms. Once the window is on screen, sends the notice on the 1st, 3rd and 6th
// visible tick (DWM must have composed the window first), then stops.
static VOID CALLBACK CaptionNoticeTimerProc(HWND hWnd, UINT, UINT_PTR id, DWORD)
{
    if (!IsWindow(hWnd)) {
        KillTimer(hWnd, id);
        return;
    }
    if (!IsWindowVisible(hWnd))
        return;
    UINT_PTR n = (UINT_PTR)GetPropW(hWnd, L"SFCapNotice") + 1;
    SetPropW(hWnd, L"SFCapNotice", (HANDLE)n);
    if (n == 1 || n == 3 || n == 6)
        SendMessageW(hWnd, WM_DWMCOMPOSITIONCHANGED, 0, 0);
    if (n >= 6)
        KillTimer(hWnd, id);
}

VOID HandleEffects(HWND hWnd)
{
    BOOL isFlyoutWindow = isWindowFlyout(hWnd);

    if (g_IsSysThemeDarkMode) 
        DwmSetWindowAttribute(hWnd, DWMWA_USE_IMMERSIVE_DARK_MODE, &ENABLE, sizeof(UINT));

    if(g_settings.BgType == g_settings.AccentBlurBehind)
        EnableBlurBehind(hWnd);
    else if (g_settings.BgType > g_settings.AccentBlurBehind)
    {
        if (isFlyoutWindow) {
            DwmMakeWindowTransparent(hWnd);
            TriggerWindowNCRendering(hWnd);
        }
        DwmSetWindowAttribute(hWnd, DWMWA_SYSTEMBACKDROP_TYPE, &g_settings.BgType, sizeof(UINT));
    }

    if (!isFlyoutWindow && g_settings.BgType != g_settings.Default) {
        MARGINS margins = {-1, -1, -1, -1};
        DwmExtendFrameIntoClientArea(hWnd, &margins);
        if ((GetWindowLongPtrW(hWnd, GWL_STYLE) & WS_CAPTION) == WS_CAPTION) {
            COLORREF caption = TitleBarsCaptionColour();
            DwmSetWindowAttribute(hWnd, DWMWA_CAPTION_COLOR, &caption, sizeof(caption));
            // Some programs (installer wizards, old utilities) keep a solid caption over
            // the blur until DWM re-reads the frame. A composition-changed notice makes it
            // see-through, so the title bar shows the same blur as the body. Sent early it
            // doesn't stick, so it goes out shortly after the last effects pass, once the
            // window is on screen.
            if (!GetPropW(hWnd, L"SFCapNotice")) {
                UINT_PTR ok = SetTimer(hWnd, CAPTION_NOTICE_TIMER_ID, 800, CaptionNoticeTimerProc);
                SetPropW(hWnd, L"SFCapArm", (HANDLE)(UINT_PTR)(ok ? 1 : 2));
            }
        }
    }
    
    if (isFlyoutWindow) {
        UINT borderType = DWMWCP_ROUND;
        DwmSetWindowAttribute(hWnd, DWMWA_WINDOW_CORNER_PREFERENCE, &borderType, sizeof(UINT));
    }
    
    return;
}

VOID NewWindowShown(HWND hWnd) 
{
    if(!IsWindowEligible(hWnd))
        return;        
    //else
        //Wh_Log(L"Eligible window: %p", hWnd);
    HandleEffects(hWnd);
}

VOID DwmExpandFrameIntoClientAreaHook() {
    WindhawkUtils::SetFunctionHook(DwmExtendFrameIntoClientArea, HookedDwmExtendFrameIntoClientArea, &DwmExtendFrameIntoClientArea_orig);
}

VOID DwmSetWindowAttributeHook() {
    WindhawkUtils::SetFunctionHook(DwmSetWindowAttribute, HookedDwmSetWindowAttribute, &DwmSetWindowAttribute_orig); 
}

HRESULT WINAPI HookedGetThemeTransitionDuration(HTHEME hTheme, INT iPartId, INT iStateIdFrom, INT iStateIdTo, INT iPropId, DWORD *pdwDuration)
{
    auto hr = GetThemeTransitionDuration_orig(hTheme, iPartId, iStateIdFrom, iStateIdTo, iPropId, pdwDuration);
    std::wstring ThemeClassStr = GetThemeClass(hTheme);
    
    if (ThemeClassStr == L"ScrollBar" && (iPartId == SBP_ARROWBTN || iPartId == SBP_THUMBBTNHORZ || iPartId == SBP_THUMBBTNVERT) && iStateIdTo == SCRBS_NORMAL)
        *pdwDuration = 40;
    else if (ThemeClassStr == L"ScrollBar" && (iPartId == SBP_ARROWBTN && iStateIdFrom == SCRBS_HOT && iStateIdTo == SCRBS_HOVER))
        *pdwDuration = 40;
    
    return hr;
}

LRESULT (STDCALL *CThemeMenu_MenuKeyboardMsgProc_orig)(INT, WPARAM, LPARAM);
LRESULT STDCALL HookedCThemeMenu_MenuKeyboardMsgProc_orig(INT code, WPARAM wParam, LPARAM lParam)
{
    auto res = CThemeMenu_MenuKeyboardMsgProc_orig(code, wParam, lParam);

    #ifdef _WIN64
        INT archOffset = 1;
    #else
        INT archOffset = 2;
    #endif

    UINT msg = *reinterpret_cast<DWORD*>(lParam + 16 / archOffset);
    HWND hWnd = *reinterpret_cast<HWND*>(lParam + 24 / archOffset);

    if (IsWindowClass(hWnd, MENUPOPUP_CLASS) && (msg == WM_NCPAINT || msg == WM_PRINT))
        HandleEffects(hWnd);

    return res;
}

HRESULT (__fastcall *_GetBrushesForPart_orig)(HTHEME, INT, COLORREF, HBITMAP*, HBRUSH*);
HRESULT __fastcall Hooked_GetBrushesForPart(HTHEME hTheme, INT iPartId, COLORREF Color, HBITMAP *phBitmap, HBRUSH *phBrush)
{
   std::wstring ThemeClass = GetThemeClass(hTheme);
    
    if (ThemeClass == L"Tab" && (iPartId == TABP_BODY || iPartId == TABP_AEROWIZARDBODY)) {
        if (!*phBrush || *phBrush != GetSysColorBrush(COLOR_WINDOW)) {
            *phBrush = GetSysColorBrush(COLOR_WINDOW);
            return S_OK;
        }
    }
    
    return _GetBrushesForPart_orig(hTheme, iPartId, Color, phBitmap, phBrush);
}

void (__fastcall *_BorderRect_orig)(HDC, COLORREF, LPRECT, INT, INT);
void __fastcall Hooked_BorderRect(HDC hdc, COLORREF color, LPRECT pRect, INT cxThickness, INT cyThickness)
{
    if (!pRect) return;

    auto BorderComposition = [&](RECT rcBorder)
    {
        BP_PAINTPARAMS params = { sizeof(BP_PAINTPARAMS) };
        params.dwFlags = BPPF_ERASE | BPPF_NOCLIP;
        HDC memDC = NULL;

        HPAINTBUFFER hpb = BeginBufferedPaint(hdc, &rcBorder, BPBF_TOPDOWNDIB, &params, &memDC);
        if (!hpb) {
            Wh_Log(L"Failed BeginBufferedPaint error:0x%08x", GetLastError());
            return _BorderRect_orig(hdc, color, pRect, cxThickness, cyThickness);
        }

        SetBkColor(memDC, color);
        ExtTextOutW(memDC, pRect->left, pRect->top, ETO_OPAQUE, pRect, NULL, NULL, NULL);
        BufferedPaintMakeOpaque(hpb, pRect);
        EndBufferedPaint(hpb, TRUE);
    };

    RECT rcBorder;
    // 1. Bottom Border
    rcBorder = *pRect;
    rcBorder.top = rcBorder.bottom - cyThickness;
    BorderComposition(rcBorder);

    // 2. Right Border
    rcBorder = *pRect;
    rcBorder.left = rcBorder.right - cxThickness;
    BorderComposition(rcBorder);

    // 3. Left Border
    rcBorder = *pRect;
    rcBorder.right = rcBorder.left + cxThickness;
    BorderComposition(rcBorder);

    // 4. Top Border
    rcBorder = *pRect;
    rcBorder.bottom = rcBorder.top + cyThickness;
    BorderComposition(rcBorder);

    return;
}

VOID UxThemeHooks(BOOL isFlyoutEffectEnabled)
{
    WindhawkUtils::SYMBOL_HOOK uxtheme_dll_hooks[] =
    {   
        // Inlined symbol in ARM64 system, avoid hooking.
        #ifdef _M_ARM64
        #else
            {
                {
                    #ifdef _WIN64
                        L"void __cdecl _BorderRect(struct HDC__ *,unsigned long,struct tagRECT const *,int,int)"
                    #else
                        L"void __stdcall _BorderRect(struct HDC__ *,unsigned long,struct tagRECT const *,int,int)"
                    #endif
                },
                &_BorderRect_orig,
                Hooked_BorderRect,
                FALSE
            },
        #endif
        {
            {
                #ifdef _WIN64
                    L"long __cdecl _GetBrushesForPart(void *,int,int,struct HBITMAP__ * *,struct HBRUSH__ * *)"
                #else
                    L"long __stdcall _GetBrushesForPart(void *,int,int,struct HBITMAP__ * *,struct HBRUSH__ * *)"
                #endif
            },
            &_GetBrushesForPart_orig,
            Hooked_GetBrushesForPart,
            FALSE
        },
        
        {
            {
                #ifdef _WIN64
                    L"protected: static __int64 __cdecl CThemeMenu::MenuKeyboardMsgProc(int,unsigned __int64,__int64)"
                #else
                    L"protected: static long __stdcall CThemeMenu::MenuKeyboardMsgProc(int,unsigned int,long)"
                #endif
            },
            &CThemeMenu_MenuKeyboardMsgProc_orig,
            HookedCThemeMenu_MenuKeyboardMsgProc_orig,
            FALSE
        },
    };

    HMODULE hUxTheme = LoadLibraryEx(L"uxtheme.dll", NULL, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!hUxTheme) {
        Wh_Log(L"Failed to load uxtheme.dll");
        return;
    }

    // If flyout effects setting isn't enabled hook to all symbols except the last one -> CThemeMenu::MenuKeyboardMsgProc
    if (!WindhawkUtils::HookSymbols(hUxTheme, uxtheme_dll_hooks, !isFlyoutEffectEnabled ? ARRAYSIZE(uxtheme_dll_hooks) - 1 : ARRAYSIZE(uxtheme_dll_hooks))) {
        Wh_Log(L"Failed to hook one or more symbol functions in uxtheme.dll");
        return;
    }
}

VOID RestoreWindowCustomizations(HWND hWnd)
{
    if(!IsWindowEligible(hWnd))
        return;

    ACCENT_POLICY accentPolicy = {};
    WINCOMPATTRDATA winCompositionAttrib = {};
    DWM_BLURBEHIND dwmBlurBehindData = {};

    // Disabling AccentBlurBehind temp workaround
    dwmBlurBehindData.fEnable = FALSE;
    dwmBlurBehindData.dwFlags = DWM_BB_ENABLE;
    DwmEnableBlurBehindWindow(hWnd, &dwmBlurBehindData);

    accentPolicy.AccentState = ACCENT_STATE_DISABLED;

    winCompositionAttrib.Attrib = WCA_ACCENT_POLICY;
    winCompositionAttrib.pvData = &accentPolicy;
    winCompositionAttrib.cbData = sizeof(accentPolicy);

    if (SetWindowCompositionAttribute)
        SetWindowCompositionAttribute(hWnd, &winCompositionAttrib);
    
    DWM_SYSTEMBACKDROP_TYPE backdrop = DWMSBT_NONE;
    DwmSetWindowAttribute(hWnd, DWMWA_SYSTEMBACKDROP_TYPE , &backdrop, sizeof(UINT));

    // Manually restore frame extension
    if(!(IsWindowClass(hWnd,  L"TaskManagerWindow") && g_settings.BgType != g_settings.Default))
    {
        MARGINS margins = { 0, 0, 0, 0 };
        DwmExtendFrameIntoClientArea(hWnd, &margins);
    }
}

BOOL CALLBACK EnumWindowsProc(HWND hWnd, LPARAM lParam) 
{
    DWORD dwProcessId = 0;
    // Pass console window, it might be called from other processes like Clink:https://github.com/chrisant996/clink
    if ((!GetWindowThreadProcessId(hWnd, &dwProcessId) || dwProcessId != GetCurrentProcessId()) && !IsWindowClass(hWnd, L"ConsoleWindowClass")) 
        return TRUE;
    else
    {
        HWND hParentWnd = GetAncestor(hWnd, GA_PARENT);
        if (hParentWnd && hParentWnd != GetDesktopWindow())
            return TRUE;
        else if(g_settings.Unload)
        {
            DetachBackdropHeal(hWnd);
            RestoreWindowCustomizations(hWnd);
        }
        else
        {
            NewWindowShown(hWnd);
            ArmAccentReapplyTimer(hWnd);
        }
    }
    return TRUE;
}

VOID ApplyForExistingWindows()
{
    EnumWindows(EnumWindowsProc, 0);
}

COLORREF GetColorSetting(LPCWSTR hexColor) 
{
    if (!hexColor)
        return DWMWA_COLOR_NONE;
    else 
    {
        size_t len = wcslen(hexColor);
        if (len != 6 && len != 8)
        {
            Wh_Log(L"[ERROR] Invalid color length");
            return FALSE;
        }
        
        auto hexToByte = [](WCHAR c) -> INT {
            if (c >= L'0' && c <= L'9') return c - L'0';
            if (c >= L'A' && c <= L'F') return 10 + (c - L'A');
            if (c >= L'a' && c <= L'f') return 10 + (c - L'a');
            return -1;
        };

        BYTE alpha = 0x00;
        BYTE rgb[3] = { 0 };

        if (len == 8) 
        {
            alpha = 0XFF;
            INT alphaHigh = hexToByte(hexColor[0]);
            INT alphaLow  = hexToByte(hexColor[1]);
            if (alphaHigh < 0 || alphaLow < 0)
                return FALSE;
            alpha = (alphaHigh << 4) | alphaLow;
            hexColor += 2;
        }

        for (INT i = 0; i < 3; ++i) 
        {
            INT high = hexToByte(hexColor[i * 2]);
            INT low  = hexToByte(hexColor[i * 2 + 1]);
            if (high < 0 || low < 0)
                return FALSE;
            rgb[i] = (high << 4) | low;
        }

        return (alpha << 24) | (rgb[2] << 16) | (rgb[1] << 8) | rgb[0];
    }
}

// ---------------------------------------------------------------------------------------------
// User32.dll internal operations in most cases use the gpsi pointer (global pointer shared info) in order to fetch useful attributes about the system session
// one of them being the system color buffer, gpsi pointing to offest 4568 to system COLORREFs and offset 4696 to system BRUSHES
//
// Kernel operations (e.g. win32kfull.sys) use: W32GetUserSessionState() + offset (<20016> as of Win11 26200.8655) + <System color offset>
//
// System color offsets:
//
//     -System colors-                      -System brushes-
//
// 4568: COLOR_SCROLLBAR                4696: COLOR_SCROLLBAR
// 4572: COLOR_BACKGROUND               4704: COLOR_BACKGROUND
// 4576: COLOR_ACTIVECAPTION            4712: COLOR_ACTIVECAPTION
// 4580: COLOR_INACTIVECAPTION          4720: COLOR_INACTIVECAPTION
// 4584: COLOR_MENU                     4728: COLOR_MENU
// 4588: COLOR_WINDOW                   4736: COLOR_WINDOW
// 4592: COLOR_WINDOWFRAME              4744: COLOR_WINDOWFRAME
// 4596: COLOR_MENUTEXT                 4752: COLOR_MENUTEXT
// 4600: COLOR_WINDOWTEXT               4760: COLOR_WINDOWTEXT
// 4604: COLOR_CAPTIONTEXT              4768: COLOR_CAPTIONTEXT
// 4608: COLOR_ACTIVEBORDER             4776: COLOR_ACTIVEBORDER
// 4612: COLOR_INACTIVEBORDER           4784: COLOR_INACTIVEBORDER
// 4616: COLOR_APPWORKSPACE             4792: COLOR_APPWORKSPACE
// 4620: COLOR_HIGHLIGHT                4800: COLOR_HIGHLIGHT
// 4624: COLOR_HIGHLIGHTTEXT            4808: COLOR_HIGHLIGHTTEXT
// 4628: COLOR_BTNFACE                  4816: COLOR_BTNFACE
// 4632: COLOR_BTNSHADOW                4824: COLOR_BTNSHADOW
// 4636: COLOR_GRAYTEXT                 4832: COLOR_GRAYTEXT
// 4640: COLOR_BTNTEXT                  4840: COLOR_BTNTEXT
// 4644: COLOR_INACTIVECAPTIONTEXT      4848: COLOR_INACTIVECAPTIONTEXT
// 4648: COLOR_BTNHIGHLIGHT             4856: COLOR_BTNHIGHLIGHT
// 4652: COLOR_3DDKSHADOW               4864: COLOR_3DDKSHADOW
// 4656: COLOR_3DLIGHT                  4872: COLOR_3DLIGHT
// 4660: COLOR_INFOTEXT                 4880: COLOR_INFOTEXT
// 4664: COLOR_INFOBK                   4888: COLOR_INFOBK
// 4668: COLOR_HOTLIGHT                 4896: COLOR_HOTLIGHT
// 4672: COLOR_GRADIENTACTIVECAPTION    4904: COLOR_GRADIENTACTIVECAPTION
// 4676: COLOR_GRADIENTACTIVECAPTION    4912: COLOR_GRADIENTACTIVECAPTION
// 4680: COLOR_MENUHIGHLIGHT            4920: COLOR_MENUHIGHLIGHT
// 4688: COLOR_MENUBAR                  4928: COLOR_MENUBAR
// ---------------------------------------------------------------------------------------------

// Replace the gpsi pointer inside user32 internal symbols with SysColor APIs (GetSysColor()/GetSysColorBrush())
LRESULT MyRealDefWindowProcWorker(UINT msg, WPARAM wParam)
{
    COLORREF sysColorBk = 0;
    COLORREF sysColorTxt = 0;
    HBRUSH sysBrush = nullptr;
    if (msg == WM_CTLCOLOR || msg == WM_CTLCOLOREDIT || msg == WM_CTLCOLORLISTBOX)
    {
        sysColorBk = GetSysColor(COLOR_WINDOW);                                 // Default: *gpsi + 4588 (COLOR_WINDOW)
        sysColorTxt = g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0); // Default: *gpsi + 4600 (COLOR_WINDOWTEXT)
        sysBrush = GetSysColorBrush(COLOR_WINDOW);                              // Default: *gpsi + 4736 (COLOR_WINDOW)
    }
    else if (msg == WM_CTLCOLORMSGBOX || msg == WM_CTLCOLORDLG || msg == WM_CTLCOLORSTATIC)
    {
        sysColorBk = GetSysColor(COLOR_BTNFACE);                                // Default: *gpsi + 4628 (COLOR_BTNTEXT)
        sysColorTxt = g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0); // Default: *gpsi + 4600 (COLOR_WINDOWTEXT)
        sysBrush = GetSysColorBrush(COLOR_BTNFACE);                             // Default: *gpsi + 4816 (COLOR_BTNTEXT)
    }
    else if (msg == WM_CTLCOLORBTN)
    {
        sysColorBk = GetSysColor(COLOR_BTNFACE);                                // Default: *gpsi + 4628 (COLOR_BTNTEXT)
        sysColorTxt = g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0); // Default: *gpsi + 4816 (COLOR_BTNTEXT)
        sysBrush = GetSysColorBrush(COLOR_BTNFACE);                             // Default: *gpsi + 4816 (COLOR_BTNTEXT)
    }
    else if (msg == WM_CTLCOLORSCROLLBAR)
    {
        sysColorBk = GetSysColor(COLOR_BTNHIGHLIGHT);                           // Default: *gpsi + 4648 (COLOR_BTNHIGHLIGHT)
        sysColorTxt = g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0); // Default: *gpsi + 4840 (COLOR_BTNTEXT)
        sysBrush = GetSysColorBrush(COLOR_BTNHIGHLIGHT);                        // Default: *gpsi + 4856 (COLOR_BTNHIGHLIGHT)
    }

    HDC hdc = reinterpret_cast<HDC>(wParam);

    SetTextColor(hdc, sysColorTxt);
    SetBkColor(hdc, sysColorBk);
    return reinterpret_cast<LRESULT>(sysBrush);
}

#ifdef _WIN64
    LRESULT (__fastcall *RealDefWindowProcWorker_orig)(struct tagWND*, UINT, WPARAM, LPARAM, UINT);
    LRESULT __fastcall HookedRealDefWindowProcWorker(struct tagWND* pwnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT flags)
    {
        switch (msg)
        {
            case WM_CTLCOLOR:
            case WM_CTLCOLORMSGBOX:
            case WM_CTLCOLOREDIT:
            case WM_CTLCOLORLISTBOX:
            case WM_CTLCOLORBTN:
            case WM_CTLCOLORDLG:
            case WM_CTLCOLORSCROLLBAR:
            case WM_CTLCOLORSTATIC:
            {
                LRESULT res = MyRealDefWindowProcWorker(msg, wParam);
                return res;
            }
        }

        return RealDefWindowProcWorker_orig(pwnd, msg, wParam, lParam, flags);
    }
#else
    LRESULT (__fastcall *RealDefWindowProcWorker_orig)(UINT, WPARAM, struct tagWND*, UINT, LPARAM, UINT);
    LRESULT __fastcall HookedRealDefWindowProcWorker(UINT msg, WPARAM wParam, struct tagWND* pwnd, UINT msg_dup, LPARAM lParam, UINT flags)
    {
        switch (msg)
        {
            case WM_CTLCOLOR:
            case WM_CTLCOLORMSGBOX:
            case WM_CTLCOLOREDIT:
            case WM_CTLCOLORLISTBOX:
            case WM_CTLCOLORBTN:
            case WM_CTLCOLORDLG:
            case WM_CTLCOLORSCROLLBAR:
            case WM_CTLCOLORSTATIC:
            {
                LRESULT res = MyRealDefWindowProcWorker(msg, wParam);
                return res;
            }
        }

        return RealDefWindowProcWorker_orig(msg, wParam, pwnd, msg_dup, lParam, flags);
    }
#endif

// Paints the background of message boxes
HBRUSH (STDCALL *MB_DlgProc_orig)(HWND, UINT, WPARAM, LPARAM);
HBRUSH STDCALL Hooked_MB_DlgProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
    if (msg == WM_CTLCOLORDLG || msg == WM_CTLCOLORSTATIC)
        return GetSysColorBrush(COLOR_WINDOW); // Default: gpsi + 4736 (COLOR_WINDOW)
    return MB_DlgProc_orig(hwnd, msg, wParam, lParam);
}

// Paints the lower part of message boxes
void (THISCALL *DrawCommandRectangle_orig)(HWND);
void THISCALL Hooked_DrawCommandRectangle(HWND hWnd)
{
    PAINTSTRUCT ps{};
    HDC hdc = BeginPaint(hWnd, &ps);
    if (!hdc)
        return;

    // Get window or client rectangle
    RECT rc{};
    GetClientRect(hWnd, &rc);

    // Match USER behavior
    HBRUSH hBrush = CreateSolidBrush(GetSysColor(COLOR_WINDOW)); // Default: gpsi + 4736 (COLOR_WINDOW)
    HGDIOBJ oldBrush = SelectObject(hdc, hBrush);

    HPEN hPen = CreatePen(PS_NULL, 0, 0);
    HGDIOBJ oldPen = SelectObject(hdc, hPen);

    Rectangle(hdc, rc.left, rc.top, rc.right, rc.bottom);

    // Restore
    SelectObject(hdc, oldPen);
    DeleteObject(hPen);

    SelectObject(hdc, oldBrush);
    DeleteObject(hBrush);

    EndPaint(hWnd, &ps);
}

// Modifying the background and text color of the classic Win32 tooltip (e.g., the one that appears when hovering the pointer over title bar buttons) which uses the gpsi pointer.
// Additionally, enlarging the tooltip window and applying mod's effects.
void (__fastcall *RenderTooltip_orig)(HWND, HDC, HGDIOBJ*);
void __fastcall HookedRenderTooltip(HWND hWnd, HDC hdc, HGDIOBJ *a3)
{
    HGDIOBJ oldObj = SelectObject(hdc, a3[1]);
    
    LPCWCHAR lpString = reinterpret_cast<LPCWCHAR>(*a3);
    UINT cch = wcslen(lpString); 

    SIZE textSize;
    GetTextExtentPoint32W(hdc, lpString, static_cast<INT>(cch), &textSize);

    RECT clientRect {0};
    GetClientRect(hWnd, &clientRect);

    // Inflate tooltip window rect by x1.8
    if (clientRect.bottom < static_cast<LONG>(textSize.cy * 1.8)) 
    {
        RECT winRect {0};
        GetWindowRect(hWnd, &winRect);
        
        INT newWidth = static_cast<INT>((winRect.right - winRect.left) * 1.8);
        INT newHeight = static_cast<INT>((winRect.bottom - winRect.top) * 1.8);

        // Start with the X and Y coordinates the system originally gave it
        INT newX = winRect.left;
        INT newY = winRect.top;

        // Screen Edge Detection
        POINT cursorPos;
        GetCursorPos(&cursorPos);
        
        // Find out exactly which monitor the cursor is currently on
        HMONITOR hMonitor = MonitorFromPoint(cursorPos, MONITOR_DEFAULTTONEAREST);
        MONITORINFO mi = { sizeof(mi) };
        GetMonitorInfoW(hMonitor, &mi);

        // Check if our new width pushes it past the right edge of this monitor
        if ((newX + newWidth) > mi.rcMonitor.right)
            // Shift X leftwards so the right edge of the tooltip matches the screen edge
            // (Subtracting an extra 2 pixels so it doesn't touch the absolute physical bezel)
            newX = mi.rcMonitor.right - newWidth - 2;

        // Optional bonus: Do the same check for the bottom edge, just in case
        if ((newY + newHeight) > mi.rcMonitor.bottom)
            newY = mi.rcMonitor.bottom - newHeight - 2;

        // Apply the new position and dimensions
        SetWindowPos(hWnd, NULL, newX, newY, newWidth, newHeight,
                     SWP_NOZORDER | SWP_NOACTIVATE
                     );
        
        GetClientRect(hWnd, &clientRect);
    }

    COLORREF oldTextClr = SetTextColor(hdc, g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0));  // Default: gpsi + 4660 (COLOR_WINDOWTEXT)
    COLORREF oldBkClr = SetBkColor(hdc, RGB(0, 0, 0));                                                  // Default: gpsi + 4888 (COLOR_INFOTEXT)

    INT textX = (clientRect.right - textSize.cx) / 2;
    INT textY = (clientRect.bottom - textSize.cy) / 2;
    
    if (textX < 0) textX = 2;
    if (textY < 0) textY = 1;

    ExtTextOutW(hdc, textX, textY, ETO_OPAQUE, &clientRect, lpString, cch, 0);
    
    SetTextColor(hdc, oldTextClr);
    SetBkColor(hdc, oldBkClr);
    SelectObject(hdc, oldObj);
    
    return;
}

VOID User32Hooks(BOOL areSysColorsApplied)
{
    WindhawkUtils::SYMBOL_HOOK user32_dll_hooks[] =
    {
        {
            {
                #ifdef _WIN64
                    L"__int64 __cdecl RealDefWindowProcWorker(struct tagWND *,unsigned int,unsigned __int64,__int64,unsigned long)"
                #else
                    L"long __stdcall RealDefWindowProcWorker(struct tagWND *,unsigned int,unsigned int,long,unsigned long)"
                #endif
            },
            &RealDefWindowProcWorker_orig,
            HookedRealDefWindowProcWorker,
            FALSE
        },
        {
            {
                #ifdef _WIN64
                    L"void __cdecl RenderTooltip(struct HWND__ *,struct HDC__ *,struct TooltipInfo *)"
                #else
                    L"void __stdcall RenderTooltip(struct HWND__ *,struct HDC__ *,struct TooltipInfo *)"
                #endif
            },
            &RenderTooltip_orig,
            HookedRenderTooltip,
            FALSE
        },
        {
            {
                #ifdef _WIN64
                    L"__int64 __cdecl MB_DlgProc(struct HWND__ *,unsigned int,unsigned __int64,__int64)"
                #else
                    L"int __stdcall MB_DlgProc(struct HWND__ *,unsigned int,unsigned int,long)"
                #endif

            },
            &MB_DlgProc_orig,
            Hooked_MB_DlgProc,
            FALSE
        },
        {
            {
                #ifdef _WIN64
                    L"void __cdecl DrawCommandRectangle(struct HWND__ *)"
                #else
                    L"void __stdcall DrawCommandRectangle(struct HWND__ *)"
                #endif

            },
            &DrawCommandRectangle_orig,
            Hooked_DrawCommandRectangle,
            FALSE
        }
    };

    HMODULE hUser32 = LoadLibraryEx(L"user32.dll", NULL, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!hUser32) {
        Wh_Log(L"Failed to load user32.dll");
        return;
    }

    // If SetSysColors API is executed then hook only the first two symbols of the array -> RealDefWindowProcWorker, RenderTooltip routines
    if (!WindhawkUtils::HookSymbols(hUser32, user32_dll_hooks, areSysColorsApplied ? 2 : ARRAYSIZE(user32_dll_hooks))) {
        Wh_Log(L"Failed to hook one or more symbol functions in user32.dll");
        return;
    }
}

// Change Desktop items text and shadow colors in light theme
int (__fastcall *DrawShadowTextEx_orig)(HDC, LPCWSTR, INT, LPRECT, UINT, COLORREF, COLORREF, INT, INT, BYTE, BOOL);
int __fastcall HookedDrawShadowTextEx(HDC hdc, LPCWSTR lpchText, INT cchText, LPRECT pRect, UINT uformat, 
                COLORREF crText, COLORREF crShadow, INT ixOffset, INT iyOffset, BYTE bAlpha, BOOL InitBufferPaintFlag)
{
    if (!g_IsSysThemeDarkMode && g_InsideExplorerProc) {
        crText = RGB(0, 0, 0);
        crShadow = RGB(255, 255, 255);
    }
    return DrawShadowTextEx_orig(hdc, lpchText, cchText, pRect, uformat, crText, crShadow, ixOffset, iyOffset, bAlpha, InitBufferPaintFlag);
}

void (__fastcall *SHThemeDrawText_orig)(void*, HDC, INT, INT, DTTOPTS*, LPCWSTR, LPRECT, INT, UINT, INT, __int64, COLORREF, COLORREF);
void __fastcall Hooked_SHThemeDrawText(void *hTheme, HDC hdc, INT iPartId, INT iStateId, DTTOPTS *pOptions, LPCWSTR lpString, LPRECT pRect, INT iLVGroupAlignFlag, UINT uFormat, INT a10, __int64 a11, COLORREF crText, COLORREF crBackground)
{
    if (!g_InsideTaskMgrProc)
        crText = g_IsSysThemeDarkMode && (crText & 0x00ffffff) <= RGB(96, 96, 96) ? RGB(255, 255, 255) : !g_IsSysThemeDarkMode ? RGB(0, 0, 0) : crText;

    SHThemeDrawText_orig(hTheme, hdc, iPartId, iStateId, pOptions, lpString, pRect, iLVGroupAlignFlag, uFormat, a10, a11, crText, crBackground);
    return;

}

// Alpha blend highlighted text rectangle
void (__fastcall *SHThemeFillTextRect_orig)(HDC, LPRECT, COLORREF, INT);
void __fastcall HookedSHThemeFillTextRect(HDC hDC, LPRECT lprc, COLORREF color, INT sysColorCode)
{
    if (color != GetSysColor(COLOR_HIGHLIGHT))
        return SHThemeFillTextRect_orig(hDC, lprc, color, sysColorCode);
    
    BP_PAINTPARAMS params = { sizeof(BP_PAINTPARAMS) };

    HDC memDC = nullptr;
    HPAINTBUFFER hpb = BeginBufferedPaint(hDC, lprc, BPBF_TOPDOWNDIB, &params, &memDC); 
    if (!hpb) {
        Wh_Log(L"Failed BeginBufferedPaint error:0x%08x", GetLastError());
        return SHThemeFillTextRect_orig(hDC, lprc, color, sysColorCode); 
    }

    SHThemeFillTextRect_orig(memDC, lprc, color, sysColorCode);

    BufferedPaintMakeOpaque(hpb, lprc);
    EndBufferedPaint(hpb, TRUE); 
}

// Alpha blend highlighted text rectangle
COLORREF (__fastcall *FillRectClr_orig)(HDC, LPRECT, COLORREF);
COLORREF __fastcall HookedFillRectClr(HDC hdc, LPRECT lprect, COLORREF color)
{
    if (color != GetSysColor(COLOR_HIGHLIGHT))
        return FillRectClr_orig(hdc, lprect, color);
        
    BP_PAINTPARAMS params = { sizeof(BP_PAINTPARAMS) };

    HDC memDC = nullptr;
    HPAINTBUFFER hpb = BeginBufferedPaint(hdc, lprect, BPBF_TOPDOWNDIB, &params, &memDC);
    if (!hpb) {
        Wh_Log(L"Failed BeginBufferedPaint error:0x%08x", GetLastError());
        return FillRectClr_orig(hdc, lprect, color);
    }

    HBRUSH highlightedBrush = GetSysColorBrush(COLOR_HIGHLIGHT);
    FillRect(memDC, lprect, highlightedBrush);

    BufferedPaintMakeOpaque(hpb, lprect);
    EndBufferedPaint(hpb, TRUE); 
    
    return color;
}

// As of Win11 26200.8655 - Listbox background fill color return COLOR_WINDOW system color
// We return white color so the black text inside listboxes are readable on system light theme.
HBRUSH (__fastcall *ListBox_GetBrush_orig)(struct tagLBIV*, HBRUSH*);
HBRUSH __fastcall HookedListBox_GetBrush(struct tagLBIV *a1, HBRUSH *hbr)
{   
    // Default return brush: GetSysColorBrush(COLOR_WINDOW)
    HBRUSH ret = g_IsSysThemeDarkMode ? ListBox_GetBrush_orig(a1, hbr) : (HBRUSH)GetStockObject(WHITE_BRUSH);
    return ret;
}

// As of Win11 26200.8655 - The ComboBox control (e.g., the Windows address bar) draws an internal rectangle using a brush with the COLOR_WINDOW system color.
// Since the custom COLOR_WINDOW is black, whereas the rest of the ComboBox control's background is intended to be drawn in white,
// we intervene to correct this behavior in light theme mode.
void (__fastcall *ComboEx_OnDrawItem_orig)(struct COMBOEX*, struct tagDRAWITEMSTRUCT*);
void __fastcall HookedComboEx_OnDrawItem(struct COMBOEX *a1, struct tagDRAWITEMSTRUCT *a2)
{
    if (!g_IsSysThemeDarkMode) 
    {
        InflateRect(&a2->rcItem, 1, 1);
        FillRect(a2->hDC, &a2->rcItem, (HBRUSH)GetStockObject(WHITE_BRUSH));
        InflateRect(&a2->rcItem, -1, -1);
    }
    ComboEx_OnDrawItem_orig(a1, a2);
    return;
}

VOID Comctl32Hooks()
{
    WindhawkUtils::SYMBOL_HOOK comctl32_dll_hooks[] =
    {   
        // 32-bit version contains complex color specification, avoid it.
        #ifdef _WIN64
        {
            {
                L"SHThemeDrawText"
            },
            &SHThemeDrawText_orig,
            Hooked_SHThemeDrawText,
            FALSE
        },
        #endif
        {
            {
                #ifdef _WIN64
                    L"DrawShadowTextEx"
                #else
                    L"_DrawShadowTextEx@44"
                #endif
            },
            &DrawShadowTextEx_orig,
            HookedDrawShadowTextEx,
            FALSE
        },
        // Symbols are inlined in ARM64, avoid hooking.
        #ifdef _M_ARM64
        #else
            // SHThemeFillTextRect available only to 64-bit version.
            // Color specification for the 32-bit version is implemented within SHThemeDrawText()
            // Color specification for the 64-bit version is implemented within SHThemeDrawText() -> SHThemeComputeTextColors()
            #ifdef _WIN64
            {
                {
                    L"SHThemeFillTextRect"
                },
                &SHThemeFillTextRect_orig,
                HookedSHThemeFillTextRect,
                FALSE
            },
            #endif
            {
                {
                    #ifdef _WIN64
                        L"FillRectClr"
                    #else
                        L"_FillRectClr@12"
                    #endif
                },
                &FillRectClr_orig,
                HookedFillRectClr,
                FALSE
            },
            {
                {
                    #ifdef _WIN64
                        L"struct HBRUSH__ * __cdecl ListBox_GetBrush(struct tagLBIV *,struct HBRUSH__ * *)"
                    #else
                        L"struct HBRUSH__ * __stdcall ListBox_GetBrush(struct tagLBIV *,struct HBRUSH__ * *)"
                    #endif
                },
                &ListBox_GetBrush_orig,
                HookedListBox_GetBrush,
                FALSE
            },
        #endif
        {
            {
                #ifdef _WIN64
                    L"void __cdecl ComboEx_OnDrawItem(struct COMBOEX *,struct tagDRAWITEMSTRUCT *)"
                #else
                    L"void __stdcall ComboEx_OnDrawItem(struct COMBOEX *,struct tagDRAWITEMSTRUCT *)"
                #endif
            },
            &ComboEx_OnDrawItem_orig,
            HookedComboEx_OnDrawItem,
            FALSE
        },           
    };

    HMODULE hComCtl32 = LoadComCtlModule();
    if (!hComCtl32) {
        Wh_Log(L"Failed to load comctl32.dll");
        return;
    }

    if (!WindhawkUtils::HookSymbols(hComCtl32, comctl32_dll_hooks, ARRAYSIZE(comctl32_dll_hooks))) {
        Wh_Log(L"Failed to hook one or more symbol functions in comctl32.dll");
        return;
    }
}

BOOL CThemeCache::CacheNavigationDivider()
{
    auto factory = AcquireDirect2DFactory();
    FLOAT x = 0, y = 0;
    FLOAT width = 2, height = 2;

    if(!g_themeCache.CreateDIB(g_themeCache.navigationdivider[0], width, height))
        return FALSE;

    RECT rc = {(INT)x, (INT)y, (INT)width, (INT)height};
    
    Microsoft::WRL::ComPtr<ID2D1DCRenderTarget> pRenderTarget;
    if (FAILED(CreateBoundD2DRenderTarget(g_themeCache.navigationdivider[0], &rc, factory.Get(), &pRenderTarget)))
        return FALSE;
    
    Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush;
    pRenderTarget->CreateSolidColorBrush(g_IsSysThemeDarkMode ? MyD2D1Color(96, 160, 160, 160) : MyD2D1Color(96, 0, 0, 0), &brush);

    pRenderTarget->BeginDraw();

    // 0.5f makes stroke height 1px
    pRenderTarget->DrawLine(D2D1_POINT_2F(x, y + .5f), D2D1_POINT_2F(width, y + .5f), brush.Get());

    HRESULT hr = pRenderTarget->EndDraw();
    if (FAILED(hr)) {Wh_Log(L"Failed D2D drawing [ERROR]: 0x%08X\n", hr); return FALSE;}
    return TRUE;
}

// Internal symbol returning Systreeview window handle
__int64 (THISCALL *CNscTree_GetWindowsDDT_orig)(class CNscTree*, HWND *, HWND *);

// Render custom D2D alpha blended navigation pane divider
void (THISCALL *CNscTree_DrawDivider_orig)(class CNscTree* , HDC, struct _TREEITEM*);
void THISCALL Hooked_CNscTree_DrawDivider(CNscTree *__this, HDC hdc, struct _TREEITEM *hTreeItem)
{
    auto factory = AcquireDirect2DFactory();
    auto Fallback = [&](LPCWSTR errorMessage = NULL) {
        if (errorMessage)
            Wh_Log(L"%s", errorMessage);
        CNscTree_DrawDivider_orig(__this, hdc, hTreeItem);
        return;
    };

    HWND hwndTreeView = nullptr;
    // CNscTree_GetWindowsDDT returns 0 if succeeded
    if (CNscTree_GetWindowsDDT_orig && CNscTree_GetWindowsDDT_orig(__this, &hwndTreeView, &hwndTreeView))
        return Fallback(L"Failed acquiring treeview window handle");
    
    RECT treeItemRect = {0};
    *reinterpret_cast<HTREEITEM*>(&treeItemRect) = (HTREEITEM)hTreeItem;
    
    if (!SendMessageW(hwndTreeView, TVM_GETITEMRECT, 0, (LPARAM)&treeItemRect))
        return Fallback();
    
    if (!factory)
        return Fallback();

    if (!g_themeCache.navigationdivider[0] && !g_themeCache.CacheNavigationDivider())
        return Fallback();
    
    RECT lineRc = treeItemRect;
    INT middlePoint = RECTHEIGHT(&treeItemRect) / 4.f;
    lineRc.top = treeItemRect.top + middlePoint - 1;
    lineRc.bottom = treeItemRect.top + middlePoint + 1;
    lineRc.left = treeItemRect.left + RECTWIDTH(&treeItemRect) * 0.05f; // default horizontal bounds offset
    lineRc.right = treeItemRect.right - lineRc.left;

    DrawNineGridStretch(hdc, g_themeCache.navigationdivider[0], &lineRc, 1, 1, 0, 0);
    return;
}

VOID ExplorerFrameHooks()
{
    WindhawkUtils::SYMBOL_HOOK explorerframe_dll_hooks[] =
    {
        {
            {
                #ifdef _WIN64
                    L"private: void __cdecl CNscTree::DrawDivider(struct HDC__ *,struct _TREEITEM *)"
                #else
                    L"private: void __thiscall CNscTree::DrawDivider(struct HDC__ *,struct _TREEITEM *)"
                #endif
            },
            &CNscTree_DrawDivider_orig,
            Hooked_CNscTree_DrawDivider,
            FALSE
        },
        // We're getting only the symbol address.
        {
            {
                #ifdef _WIN64
                    L"public: virtual long __cdecl CNscTree::GetWindowsDDT(struct HWND__ * *,struct HWND__ * *)"
                #else
                    L"public: virtual long __thiscall CNscTree::GetWindowsDDT(struct HWND__ * *,struct HWND__ * *)"
                #endif
            },
            &CNscTree_GetWindowsDDT_orig,
            nullptr,
            FALSE
        },          
    };

    HMODULE hExplorerFrame = LoadLibraryEx(L"ExplorerFrame.dll", NULL, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!hExplorerFrame) {
        Wh_Log(L"Failed to load ExplorerFrame.dll");
        return;
    }

    if (!WindhawkUtils::HookSymbols(hExplorerFrame, explorerframe_dll_hooks, ARRAYSIZE(explorerframe_dll_hooks))) {
        Wh_Log(L"Failed to hook one or more symbol functions in ExplorerFrame.dll");
        return;
    }
}

// Branding images are painted using TransparentBlt() with white transparency mask.
// Paint everything except the image text into white in order to force transparency to the background.
void RecolorBrandingLogoBackground(HBITMAP hbm)
{
    if (!hbm) 
        return;

    BITMAP bm{};
    if (!GetObject(hbm, sizeof(bm), &bm)) 
        return;

    BITMAPINFO bmi{};
    bmi.bmiHeader.biSize        = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth       = bm.bmWidth;
    bmi.bmiHeader.biHeight      = bm.bmHeight;
    bmi.bmiHeader.biPlanes      = 1;
    bmi.bmiHeader.biBitCount    = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    HDC hdc = CreateCompatibleDC(nullptr);
    if (!hdc) 
        return;

    size_t pixels = static_cast<size_t>(bm.bmWidth) * bm.bmHeight;
    
    auto px = std::make_unique<COLORREF[]>(pixels);

    if (GetDIBits(hdc, hbm, 0, bm.bmHeight, px.get(), &bmi, DIB_RGB_COLORS))
    {
        // Check if the first pixel is RGB(240, 240, 240). If not, it's probably a custom image -> abort.
        if ((px[0] & 0x00FFFFFF) == 0x00F0F0F0)
        {
            // Target color to keep: RGB(0, 120, 212)
            constexpr COLORREF targetColor = 0x000078D4; 

            for (size_t i = 0; i < pixels; ++i)
            {
                if ((px[i] & 0x00FFFFFF) != targetColor)
                    px[i] = 0xFFFFFFFF; // Turn white
                else
                    px[i] = g_settings.AccentColorize ?
                            // bgr -> rgb 
                            (0xFF000000 | ((g_settings.AccentColor & 0x0000FF) << 16) | (g_settings.AccentColor & 0x00FF00) | ((g_settings.AccentColor & 0xFF0000) >> 16))
                            : px[i];
            }
            SetDIBits(hdc, hbm, 0, bm.bmHeight, px.get(), &bmi, DIB_RGB_COLORS);
        }
    }
    DeleteDC(hdc); 
}

// Intercept the windows branding logo image (e.g winver, shutdown dialog, regedit etc.)
// Winver loads the bitmap using LoadAboutBitmaps() routine, shutdown dialog using LoadBrandingBitmap().
HANDLE (STDCALL *BrandingLoadImage_orig)(LPCWSTR, UINT, UINT, INT, INT, UINT);
HANDLE STDCALL HookedBrandingLoadImage(LPCWSTR pszBrand, UINT uID, UINT type, INT cx, INT cy, UINT  fuLoad)
{   
    auto hImage = BrandingLoadImage_orig(pszBrand, uID, type, cx, cy, fuLoad);

    // The image resource is fetched from basebrd.dll resource image 121.
    if (!wcscmp(pszBrand, L"Basebrd") && uID == 121)
        RecolorBrandingLogoBackground(reinterpret_cast<HBITMAP>(hImage));
    return hImage;
}

VOID WinbrandHooks()
{
    WindhawkUtils::SYMBOL_HOOK winbrand_dll_hooks[] =
    {
        {
            {
                #ifdef _WIN64
                    L"BrandingLoadImage"
                #else
                    L"_BrandingLoadImage@24"
                #endif
            },
            &BrandingLoadImage_orig,
            HookedBrandingLoadImage,
            FALSE
        },
    };

    HMODULE hWinbrand = LoadLibraryEx(L"winbrand.dll", NULL, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!hWinbrand ) {
        Wh_Log(L"Failed to load winbrand.dll");
        return;
    }

    if (!WindhawkUtils::HookSymbols(hWinbrand , winbrand_dll_hooks, ARRAYSIZE(winbrand_dll_hooks))) {
        Wh_Log(L"Failed to hook one or more symbol functions in winbrand.dll");
        return;
    }
}

// Imitate the internal pseudohandle logic and replace gpsi pointer with GetSysColorBrush getter API.
BOOL WINAPI HookedFillRect(HDC hdc, LPCRECT lprc, HBRUSH hbr)
{    
    ULONG_PTR pseudoSystemBrush = (ULONG_PTR)hbr - 1;
    if (pseudoSystemBrush <= 30)
        return FillRect_orig(hdc, lprc, GetSysColorBrush((INT)pseudoSystemBrush));    

    return FillRect_orig(hdc, lprc, hbr);
}

// Paint the explorer dialogs bottom part background
BOOL (__fastcall *SetDarkThemeColors_orig)(void **, HDC);
BOOL __fastcall HookedSetDarkThemeColors(void **Brush, HDC hdc)
{
    // Black is glass, the same as the file list. Any other colour is added on top of the glass
    // and comes out lighter (2.1.1 tried Mocha base and the Save panel turned grey-blue).
    SetBkColor(hdc, RGB(0, 0, 0));
    SetTextColor(hdc, g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0));
    *Brush = (void*)GetStockObject(BLACK_BRUSH);
    return *Brush != nullptr;
}

// Paint the explorer dialogs editbox background
LRESULT (STDCALL *CFileNameComboBox_s_ComboBoxRootSubclass_orig)(HWND, UINT, HDC, LPARAM, UINT_PTR, DWORD_PTR);
LRESULT STDCALL HookedCFileNameComboBox_s_ComboBoxRootSubclass(HWND hWnd, UINT uMsg, HDC wParam, LPARAM lParam, UINT_PTR uIdSubclass, DWORD_PTR dwRefData)
{
    auto ret = CFileNameComboBox_s_ComboBoxRootSubclass_orig(hWnd, uMsg, wParam, lParam, uIdSubclass, dwRefData);

    // Intercept the paint messages
    if (uMsg != WM_CTLCOLOREDIT && uMsg != WM_CTLCOLORLISTBOX && uMsg != WM_CTLCOLORSTATIC) 
        return ret;
    
    HDC hdc = reinterpret_cast<HDC>(wParam);
    SetBkColor(hdc, RGB(0, 0, 0));
    SetTextColor(hdc, g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0));
    return reinterpret_cast<LRESULT>(GetSysColorBrush(COLOR_WINDOW));
}

// Paint the explorer dialogs editbox background
BOOL (STDCALL *CComboBoxExBase_OnWinEvent_orig)(class CComboBoxExBase *, HWND, UINT, HDC, LPARAM, LRESULT*);
BOOL STDCALL HookedCComboBoxExBase_OnWinEvent(class CComboBoxExBase *__this, HWND hWnd, UINT uMsg, HDC hdc, LPARAM lParam, LRESULT* pResult)
{
    auto ret = CComboBoxExBase_OnWinEvent_orig(__this, hWnd, uMsg, hdc, lParam, pResult);

    // Intercept the paint messages
    if (uMsg != WM_CTLCOLOREDIT && uMsg != WM_CTLCOLORLISTBOX && uMsg != WM_CTLCOLORSTATIC) 
        return ret;

    if (ret == false && pResult != nullptr && *pResult != 0) 
    {
        // C. Overwrite the original SetBkColor and SetTextColor
        SetBkColor(hdc, RGB(0, 0, 0));          // Black Background
        SetTextColor(hdc, g_IsSysThemeDarkMode ? RGB(255, 255, 255) : RGB(0, 0, 0));  // White Text

        // D. Replace the original Dark Gray brush in the out-parameter with our Black Brush
        *pResult = reinterpret_cast<LRESULT>(GetSysColorBrush(COLOR_WINDOW));
    }
    return ret;
}

VOID Comdlg32Hooks()
{
    WindhawkUtils::SYMBOL_HOOK comdlg32_dll_hooks[] =
    {
        
        {
            {
                #ifdef _WIN64
                    L"bool __cdecl SetDarkThemeColors(class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HBRUSH__ *,int (__cdecl*)(void *),&int __cdecl DeleteObject(void *),struct wistd::integral_constant<unsigned __int64,0>,struct HBRUSH__ *,struct HBRUSH__ *,0,std::nullptr_t> > > &,struct HDC__ *)"
                #else
                    L"bool __stdcall SetDarkThemeColors(class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HBRUSH__ *,int (__stdcall*)(void *),&int __stdcall DeleteObject(void *),struct wistd::integral_constant<unsigned int,0>,struct HBRUSH__ *,struct HBRUSH__ *,0,std::nullptr_t> > > &,struct HDC__ *)"
                #endif
            },
            &SetDarkThemeColors_orig,
            HookedSetDarkThemeColors,
            FALSE
        },
        
        {
            {
                #ifdef _WIN64
                    L"private: static __int64 __cdecl CFileNameComboBox::s_ComboBoxRootSubclass(struct HWND__ *,unsigned int,unsigned __int64,__int64,unsigned __int64,unsigned __int64)"
                #else
                    L"private: static long __stdcall CFileNameComboBox::s_ComboBoxRootSubclass(struct HWND__ *,unsigned int,unsigned int,long,unsigned int,unsigned long)"
                #endif
            },
            &CFileNameComboBox_s_ComboBoxRootSubclass_orig,
            HookedCFileNameComboBox_s_ComboBoxRootSubclass,
            FALSE
        },
        
        {
            {
                #ifdef _WIN64
                    L"public: virtual long __cdecl CComboBoxExBase::OnWinEvent(struct HWND__ *,unsigned int,unsigned __int64,__int64,__int64 *)"
                #else
                    L"public: virtual long __stdcall CComboBoxExBase::OnWinEvent(struct HWND__ *,unsigned int,unsigned int,long,long *)"
                #endif
            },
            &CComboBoxExBase_OnWinEvent_orig,
            HookedCComboBoxExBase_OnWinEvent,
            FALSE
        },
        
    };

    HMODULE hComDlg32 = LoadLibraryEx(L"comdlg32.dll", NULL, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!hComDlg32 ) {
        Wh_Log(L"Failed to load comdlg32.dll");
        return;
    }

    if (!WindhawkUtils::HookSymbols(hComDlg32 , comdlg32_dll_hooks, ARRAYSIZE(comdlg32_dll_hooks))) {
        Wh_Log(L"Failed to hook one or more symbol functions in comdlg32.dll");
        return;
    }
}

// Owner-drawn menus (Explorer's desktop and file menus) measure their own rows at
// 25 px. While a popup menu runs, a subclass on its owner adds 4 px to each row so
// they match the 29 px rows of the riced taskbar menus. Separators stay as they are.
constexpr UINT_PTR MENU_ROWS_SUBCLASS_ID = 0x6D52;
static thread_local INT g_menuRowsDepth = 0;
static LRESULT CALLBACK MenuRowsSubclassProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT_PTR, DWORD_PTR)
{
    LRESULT result = DefSubclassProc(hWnd, msg, wParam, lParam);
    if (msg == WM_MEASUREITEM && lParam) {
        auto* mis = reinterpret_cast<MEASUREITEMSTRUCT*>(lParam);
        if (mis->CtlType == ODT_MENU) {
            UINT dpi = GetDpiForWindow(hWnd);
            if (!dpi) dpi = g_Dpi;
            if (mis->itemHeight >= (UINT)MulDiv(16, dpi, 96) && mis->itemHeight <= (UINT)MulDiv(28, dpi, 96))
                mis->itemHeight += MulDiv(4, dpi, 96);
        }
    }
    return result;
}
static BOOL BeginMenuRows(HWND hWnd)
{
    if (g_menuRowsDepth++ > 0 || !hWnd || !IsWindow(hWnd) || GetWindowThreadProcessId(hWnd, nullptr) != GetCurrentThreadId())
        return FALSE;
    return SetWindowSubclass(hWnd, MenuRowsSubclassProc, MENU_ROWS_SUBCLASS_ID, 0);
}
static VOID EndMenuRows(HWND hWnd, BOOL added)
{
    if (added) RemoveWindowSubclass(hWnd, MenuRowsSubclassProc, MENU_ROWS_SUBCLASS_ID);
    g_menuRowsDepth--;
}
// ---- Menu icons: blue to mauve glyphs on every entry of Explorer's right-click menus ----
// Explorer's classic context and desktop menus get one Segoe Fluent glyph per entry, drawn
// with the Mocha blue to mauve gradient on a clear background (no plate), drawn at 4x and
// shrunk so the edges stay crisp. Known entries always get ours (stock and app icons are
// replaced), unknown top-level entries get the puzzle piece, and unknown entries inside a
// submenu keep their own icon (it says which app or drive it is) or get the submenu's
// default. Owner-drawn rows are left alone, and so are submenus made of checks and radio
// marks (View, Sort by), where the mark is the marker.
// Each entry's own bitmap is put back right after the menu closes, before its owner cleans
// up, so the shell only ever deletes bitmaps it made, and ours are deleted by us.
#include <cwctype>
namespace MenuIcons {

constexpr UINT kSs = 4;   // supersampling

struct Rule { PCWSTR text; WCHAR glyph; };

// Exact matches on the cleaned text (lowercase, no &, no shortcut tail, no trailing ...).
static const Rule kExact[] = {
    {L"open", 0xED25}, {L"open file location", 0xED25}, {L"open folder location", 0xED25},
    {L"open archive", 0xED25}, {L"open in new window", 0xE78B}, {L"open in new tab", 0xEC6C},
    {L"nanazip", 0xF012}, {L"7-zip", 0xF012}, {L"compress to zip file", 0xF012},
    {L"compressed (zipped) folder", 0xF012}, {L"add to archive", 0xF012},
    {L"edit with notepad++", 0xE70B}, {L"rename", 0xE70F}, {L"edit", 0xE70F},
    {L"winmerge", 0xEA3C}, {L"compare", 0xEA3C}, {L"select left", 0xEA3C},
    {L"select middle", 0xEA3C}, {L"re-select left", 0xEA3C},
    {L"send with tailscale", 0xE968}, {L"open with code", 0xE943}, {L"anycode", 0xE943},
    {L"file name extensions", 0xE8EC}, {L"extract all", 0xE896}, {L"extract files", 0xE896},
    {L"extract here", 0xE896}, {L"open with", 0xE7AC}, {L"choose another app", 0xE7AC},
    {L"search the microsoft store", 0xE721}, {L"copy as path", 0xE71B},
    {L"create shortcut", 0xE8A7}, {L"create shortcuts here", 0xE8A7},
    {L"desktop (create shortcut)", 0xE8A7}, {L"share", 0xE72D},
    {L"restore previous versions", 0xE81C}, {L"copy to folder", 0xE8B7},
    {L"move to folder", 0xE8DE}, {L"send to", 0xE724}, {L"cut", 0xE8C6}, {L"copy", 0xE8C8},
    {L"copy here", 0xE8C8}, {L"move here", 0xE8DE}, {L"paste", 0xE77F},
    {L"paste shortcut", 0xE71B}, {L"delete", 0xE74D}, {L"empty recycle bin", 0xE74D},
    {L"properties", 0xE946}, {L"new", 0xE710}, {L"view", 0xE890}, {L"sort by", 0xE8CB},
    {L"group by", 0xF168}, {L"refresh", 0xE72C}, {L"restore", 0xE7A7},
    {L"customize this folder", 0xE771}, {L"personalize", 0xE771},
    {L"display settings", 0xE7F4}, {L"open in terminal", 0xE756},
    {L"open powershell window here", 0xE756}, {L"open command window here", 0xE756},
    {L"open linux shell here", 0xE756}, {L"run as administrator", 0xE7EF},
    {L"take ownership", 0xE7EF}, {L"troubleshoot compatibility", 0xE90F},
    {L"give access to", 0xE910}, {L"change owner", 0xE910},
    {L"include in library", 0xE8F1}, {L"print", 0xE749}, {L"fax recipient", 0xE749},
    {L"play", 0xE768}, {L"set as desktop background", 0xE91B}, {L"rotate right", 0xE7AD},
    {L"rotate left", 0xE7AD}, {L"eject", 0xF847}, {L"format", 0xEDA2}, {L"mount", 0xEDA2},
    {L"map network drive", 0xE8CE}, {L"disconnect network drive", 0xE8CD},
    {L"disconnect", 0xE8CD}, {L"run with priority", 0xEC4A}, {L"reset permissions", 0xE72E},
    {L"unblock", 0xE785}, {L"test archive", 0xE9D5}, {L"mail recipient", 0xE715},
    {L"bluetooth device", 0xE702}, {L"documents", 0xE8A5}, {L"crc sha", 0xE928},
    {L"select all", 0xE8B3}, {L"invert selection", 0xE8B3},
    {L"kill not responding tasks", 0xE783}, {L"advanced startup options", 0xE713},
    {L"desktop wallpaper location", 0xE91B}, {L"uefi firmware", 0xE950},
    {L"open with visual studio", 0xE943}, {L"compress folder", 0xF012},
    {L"open command prompt here", 0xE756}, {L"repair windows image", 0xE90F},
    {L"windows firewall", 0xE83D}, {L"switch power plan", 0xE945},
    {L"restart explorer", 0xE72C}, {L"restart start menu", 0xE8FD},
    {L"safe mode", 0xE7BA}, {L"sfc /scannow", 0xE756},
    {L"shut down", 0xE7E8}, {L"windows security", 0xEA18},
};

// Prefix matches, checked in order after the exact ones.
static const Rule kPrefix[] = {
    {L"what's locking this", 0xE785}, {L"bulk rename", 0xE8AC}, {L"compress to", 0xF012},
    {L"add to", 0xF012}, {L"extract to", 0xE896}, {L"compress and email", 0xE715},
    {L"pin to", 0xE718}, {L"unpin", 0xE77A}, {L"undo", 0xE7A7}, {L"redo", 0xE7A6},
    {L"git bash", 0xE756}, {L"open git bash", 0xE756}, {L"git gui", 0xF003},
    {L"open git gui", 0xF003}, {L"wiztree", 0xE9D9}, {L"compactgui", 0xE73F},
    {L"scan with", 0xEA18}, {L"virustotal", 0xEA18}, {L"get file hash", 0xE928},
    {L"firewall", 0xE83D}, {L"search", 0xE721}, {L"edit with", 0xE70F},
    {L"edit in", 0xE70F}, {L"open with", 0xE7AC}, {L"send with tailscale", 0xE968},
    {L"winmerge", 0xEA3C}, {L"compare", 0xEA3C},
};

// What an unknown, icon-less entry gets inside a submenu, by the parent entry's text.
static const Rule kSubDefault[] = {
    {L"send with tailscale", 0xE7F4}, {L"nanazip", 0xF012}, {L"7-zip", 0xF012},
    {L"crc sha", 0xE928}, {L"send to", 0xE724}, {L"open with", 0xE7AC}, {L"winmerge", 0xEA3C},
};

// A top-level menu gets icons only when it is a shell file or desktop menu.
static const PCWSTR kShellSign[] = {
    L"properties", L"paste", L"refresh", L"copy", L"delete", L"cut", L"rename",
};

constexpr WCHAR kPuzzle = 0xEA86;

static BOOL g_on = FALSE;
static std::mutex g_cacheLock;
static std::unordered_map<UINT, std::vector<UINT32>> g_cache;   // (glyph << 8 | px) -> pixels

static std::mutex g_hooksLock;
static std::vector<HHOOK> g_hooks;

struct Swap {
    HMENU menu; UINT id; BOOL byPos;
    HBITMAP orig, origChk, origUnchk, mine;
};
struct Session {
    INT depth = 0;
    HHOOK hook = nullptr;
    HMENU root = nullptr;
    BOOL rootShell = FALSE;
    UINT px = 16;
    std::unordered_map<HMENU, std::wstring> parents;   // submenu -> cleaned parent text
    std::vector<Swap> swaps;
};
static thread_local Session t_s;

static std::wstring Clean(const WCHAR* s)
{
    std::wstring o;
    for (const WCHAR* p = s; *p; p++) {
        if (*p == L'\t') break;
        if (*p == L'&') { if (p[1] == L'&') { o += L'&'; p++; } continue; }
        if (*p == 0x2026) { o += L"..."; continue; }
        o += (WCHAR)towlower(*p);
    }
    for (;;) {
        while (!o.empty() && (o.back() == L' ' || o.back() == 0xA0)) o.pop_back();
        if (o.size() >= 3 && o.compare(o.size() - 3, 3, L"...") == 0) { o.resize(o.size() - 3); continue; }
        break;
    }
    size_t b = 0;
    while (b < o.size() && o[b] == L' ') b++;
    return o.substr(b);
}

static WCHAR Find(const Rule* r, size_t n, const std::wstring& t, BOOL prefix)
{
    for (size_t i = 0; i < n; i++) {
        size_t l = wcslen(r[i].text);
        if (prefix ? (t.size() >= l && t.compare(0, l, r[i].text) == 0) : (t == r[i].text))
            return r[i].glyph;
    }
    return 0;
}

static WCHAR GlyphFor(const std::wstring& t)
{
    if (t.empty()) return 0;
    if (WCHAR g = Find(kExact, ARRAYSIZE(kExact), t, FALSE)) return g;
    return Find(kPrefix, ARRAYSIZE(kPrefix), t, TRUE);
}

// Premultiplied BGRA pixels of one glyph, top row first. Built once per glyph and size.
static const std::vector<UINT32>* Pixels(WCHAR glyph, UINT px)
{
    UINT key = ((UINT)glyph << 8) | (px & 0xFF);
    {
        std::lock_guard<std::mutex> g(g_cacheLock);
        auto it = g_cache.find(key);
        if (it != g_cache.end()) return &it->second;
    }
    const INT big = (INT)(px * kSs);
    BITMAPINFO bi = {};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = big;
    bi.bmiHeader.biHeight = -big;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HDC dc = CreateCompatibleDC(nullptr);
    HBITMAP bmp = dc ? CreateDIBSection(dc, &bi, DIB_RGB_COLORS, &bits, nullptr, 0) : nullptr;
    if (!bmp || !bits) {
        if (bmp) DeleteObject(bmp);
        if (dc) DeleteDC(dc);
        return nullptr;
    }
    HGDIOBJ oldBmp = SelectObject(dc, bmp);
    INT h = -(INT)lround(big * 0.84);
    HFONT f = CreateFontW(h, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET,
                          OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, ANTIALIASED_QUALITY,
                          DEFAULT_PITCH, L"Segoe Fluent Icons");
    WCHAR face[LF_FACESIZE] = {};
    HGDIOBJ oldFont = f ? SelectObject(dc, f) : nullptr;
    if (f && (!GetTextFaceW(dc, LF_FACESIZE, face) || _wcsicmp(face, L"Segoe Fluent Icons") != 0)) {
        SelectObject(dc, oldFont);
        DeleteObject(f);
        f = CreateFontW(h, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET,
                        OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, ANTIALIASED_QUALITY,
                        DEFAULT_PITCH, L"Segoe MDL2 Assets");
        oldFont = f ? SelectObject(dc, f) : nullptr;
    }
    memset(bits, 0, (size_t)big * big * 4);
    SetBkMode(dc, TRANSPARENT);
    SetTextColor(dc, RGB(255, 255, 255));
    RECT rc = {0, 0, big, big};
    WCHAR s[2] = {glyph, 0};
    DrawTextW(dc, s, 1, &rc, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX | DT_NOCLIP);
    GdiFlush();

    std::vector<UINT32> out((size_t)px * px);
    const UINT32* src = (const UINT32*)bits;
    const double c0[3] = {0x89, 0xB4, 0xFA}, c1[3] = {0xCB, 0xA6, 0xF7};   // blue, mauve
    for (UINT y = 0; y < px; y++) {
        for (UINT x = 0; x < px; x++) {
            UINT sum = 0;
            for (UINT j = 0; j < kSs; j++)
                for (UINT i = 0; i < kSs; i++)
                    sum += (src[(y * kSs + j) * big + x * kSs + i] >> 8) & 0xFF;   // green = coverage
            double a = sum / (255.0 * kSs * kSs);
            double t = px > 1 ? (double)(x + y) / (2.0 * (px - 1)) : 0;
            UINT32 p = 0;
            if (a > 0) {
                BYTE A = (BYTE)lround(a * 255);
                BYTE R = (BYTE)lround((c0[0] + (c1[0] - c0[0]) * t) * a);
                BYTE G = (BYTE)lround((c0[1] + (c1[1] - c0[1]) * t) * a);
                BYTE B = (BYTE)lround((c0[2] + (c1[2] - c0[2]) * t) * a);
                p = ((UINT32)A << 24) | ((UINT32)R << 16) | ((UINT32)G << 8) | B;
            }
            out[(size_t)y * px + x] = p;
        }
    }
    if (oldFont) SelectObject(dc, oldFont);
    if (f) DeleteObject(f);
    SelectObject(dc, oldBmp);
    DeleteObject(bmp);
    DeleteDC(dc);

    std::lock_guard<std::mutex> g(g_cacheLock);
    return &(g_cache[key] = std::move(out));
}

static HBITMAP MakeBitmap(WCHAR glyph, UINT px)
{
    const std::vector<UINT32>* pix = Pixels(glyph, px);
    if (!pix) return nullptr;
    BITMAPINFO bi = {};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = (LONG)px;
    bi.bmiHeader.biHeight = -(LONG)px;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HBITMAP bmp = CreateDIBSection(nullptr, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (bmp && bits) memcpy(bits, pix->data(), pix->size() * 4);
    return bmp;
}

static BOOL IsMine(HBITMAP b)
{
    for (auto& s : t_s.swaps) if (s.mine == b) return TRUE;
    return FALSE;
}

static BOOL HasMarks(HMENU m)
{
    INT n = GetMenuItemCount(m);
    for (INT i = 0; i < n; i++) {
        MENUITEMINFOW mii = {sizeof(mii), MIIM_FTYPE | MIIM_STATE};
        if (!GetMenuItemInfoW(m, i, TRUE, &mii) || (mii.fType & MFT_SEPARATOR)) continue;
        if ((mii.fType & MFT_RADIOCHECK) || (mii.fState & MFS_CHECKED)) return TRUE;
    }
    return FALSE;
}

static VOID Apply(HMENU m, const std::wstring* parent)
{
    INT n = GetMenuItemCount(m);
    if (n <= 0) return;
    BOOL isRoot = (parent == nullptr);
    if (!isRoot && HasMarks(m)) return;
    WCHAR subDefault = 0;
    if (!isRoot) {
        subDefault = Find(kSubDefault, ARRAYSIZE(kSubDefault), *parent, FALSE);
        if (!subDefault) subDefault = Find(kSubDefault, ARRAYSIZE(kSubDefault), *parent, TRUE);
    }
    for (INT i = 0; i < n; i++) {
        WCHAR text[260] = {};
        MENUITEMINFOW mii = {sizeof(mii)};
        mii.fMask = MIIM_FTYPE | MIIM_STATE | MIIM_ID | MIIM_SUBMENU | MIIM_BITMAP |
                    MIIM_CHECKMARKS | MIIM_STRING;
        mii.dwTypeData = text;
        mii.cch = ARRAYSIZE(text) - 1;
        if (!GetMenuItemInfoW(m, i, TRUE, &mii)) continue;
        if (mii.fType & (MFT_SEPARATOR | MFT_OWNERDRAW | MFT_BITMAP)) continue;
        std::wstring t = Clean(text);
        if (mii.hSubMenu) t_s.parents[mii.hSubMenu] = t;
        if (t.empty() || IsMine(mii.hbmpItem)) continue;
        HBITMAP cur = mii.hbmpItem;
        // HBMMENU_SYSTEM .. HBMMENU_POPUP_MINIMIZE are window buttons drawn by Windows: leave them.
        if (cur && cur != HBMMENU_CALLBACK && (ULONG_PTR)cur <= (ULONG_PTR)HBMMENU_POPUP_MINIMIZE) continue;
        BOOL hasIcon = cur != nullptr || mii.hbmpUnchecked != nullptr;
        WCHAR g = GlyphFor(t);
        if (!g) {
            if (isRoot) g = kPuzzle;
            else if (hasIcon) continue;
            else g = subDefault ? subDefault : kPuzzle;
        }
        HBITMAP mine = MakeBitmap(g, t_s.px);
        if (!mine) continue;
        MENUITEMINFOW set = {sizeof(set)};
        set.fMask = MIIM_BITMAP | MIIM_CHECKMARKS;
        set.hbmpItem = mine;
        set.hbmpChecked = nullptr;
        set.hbmpUnchecked = nullptr;
        if (!SetMenuItemInfoW(m, i, TRUE, &set)) { DeleteObject(mine); continue; }
        t_s.swaps.push_back({m, (UINT)i, TRUE, cur, mii.hbmpChecked, mii.hbmpUnchecked, mine});
    }
}

static VOID OnInit(HMENU m)
{
    if (!m || !IsMenu(m)) return;
    if (m == t_s.root) {
        if (!t_s.rootShell) return;
        Apply(m, nullptr);
        return;
    }
    if (!t_s.rootShell) return;
    auto it = t_s.parents.find(m);
    if (it == t_s.parents.end()) return;
    std::wstring parent = it->second;
    Apply(m, &parent);
}

static LRESULT CALLBACK RetProc(INT code, WPARAM w, LPARAM l)
{
    if (code == HC_ACTION && l) {
        auto* c = reinterpret_cast<CWPRETSTRUCT*>(l);
        if (c->message == WM_INITMENUPOPUP && !HIWORD(c->lParam)) OnInit((HMENU)c->wParam);
    }
    return CallNextHookEx(nullptr, code, w, l);
}

static BOOL IsShellMenu(HMENU m)
{
    INT n = GetMenuItemCount(m);
    bool hasView = false, hasSort = false;
    for (INT i = 0; i < n; i++) {
        WCHAR text[128] = {};
        if (GetMenuStringW(m, i, text, ARRAYSIZE(text), MF_BYPOSITION) <= 0) continue;
        std::wstring t = Clean(text);
        for (PCWSTR s : kShellSign) if (t == s) return TRUE;
        hasView |= t == L"view";
        hasSort |= t == L"sort by";
    }
    // A customised desktop can hide Refresh and Paste while retaining both background commands.
    return hasView && hasSort;
}

static VOID Begin(HMENU m, HWND owner)
{
    if (!g_on || !m) return;
    if (t_s.depth++ > 0) return;
    t_s.root = m;
    t_s.rootShell = IsShellMenu(m);
    UINT dpi = owner ? GetDpiForWindow(owner) : 0;
    if (!dpi) dpi = GetDpiForSystem();
    INT px = GetSystemMetricsForDpi(SM_CXSMICON, dpi ? dpi : USER_DEFAULT_SCREEN_DPI);
    t_s.px = (UINT)std::clamp(px, 12, 64);
    if (!t_s.rootShell) return;
    t_s.hook = SetWindowsHookExW(WH_CALLWNDPROCRET, RetProc, nullptr, GetCurrentThreadId());
    if (t_s.hook) { std::lock_guard<std::mutex> g(g_hooksLock); g_hooks.push_back(t_s.hook); }
}

static VOID End()
{
    if (!g_on || t_s.depth <= 0) return;
    if (--t_s.depth > 0) return;
    if (t_s.hook) {
        std::lock_guard<std::mutex> g(g_hooksLock);
        auto it = std::find(g_hooks.begin(), g_hooks.end(), t_s.hook);
        if (it != g_hooks.end()) { g_hooks.erase(it); UnhookWindowsHookEx(t_s.hook); }
        t_s.hook = nullptr;
    }
    if (t_s.rootShell)
        Wh_Log(L"menu icons: %u entries at %u px", (UINT)t_s.swaps.size(), t_s.px);
    // Put each entry's own bitmap back, then delete ours.
    for (auto& s : t_s.swaps) {
        if (!IsMenu(s.menu)) continue;   // menu already gone: its owner cleaned up, leave it
        INT n = GetMenuItemCount(s.menu), at = -1;
        for (INT i = 0; i < n && at < 0; i++) {
            MENUITEMINFOW mii = {sizeof(mii), MIIM_BITMAP};
            if (GetMenuItemInfoW(s.menu, i, TRUE, &mii) && mii.hbmpItem == s.mine) at = i;
        }
        if (at >= 0) {
            MENUITEMINFOW set = {sizeof(set)};
            set.fMask = MIIM_BITMAP | MIIM_CHECKMARKS;
            set.hbmpItem = s.orig;
            set.hbmpChecked = s.origChk;
            set.hbmpUnchecked = s.origUnchk;
            SetMenuItemInfoW(s.menu, at, TRUE, &set);
        }
        if (GetObjectType(s.mine) == OBJ_BITMAP) DeleteObject(s.mine);
    }
    t_s.swaps.clear();
    t_s.parents.clear();
    t_s.root = nullptr;
    t_s.rootShell = FALSE;
}

static VOID Uninit()
{
    std::lock_guard<std::mutex> g(g_hooksLock);
    for (HHOOK h : g_hooks) UnhookWindowsHookEx(h);
    g_hooks.clear();
}

}  // namespace MenuIcons
// ---- end of menu icons ----


// ---- Wheel context menu (from Wheel Context Menu 0.1 by Johhannas Reyn, MIT) ----
// Explorer's classic file, folder and desktop menus as a wheel or list. Every
// other menu keeps the normal Flyouts path below.
namespace WheelMenu {
struct AlphaStop {
    float deg;    // clock angle: 0 = 12:00, 90 = 3:00, 180 = 6:00
    float alpha;  // 0..1
};

struct CustomItem {
    std::wstring name;
    std::wstring command;
};

struct Config {
    // Geometry, in 96-dpi pixels (scaled by monitor DPI at open time).
    float outerRadius = 340.0f;  // maximum; the rim shrinks to fit the labels
    float rimGap = 14.0f;        // space between the longest label and the rim
    float hubRadius = 96.0f;     // inner outline, just inside the labels
    float textInner = 112.0f;    // spoke labels start here...
    float textOuter = 326.0f;    // ...and end here
    float slotHeight = 26.0f;    // text box height
    float pillHeight = 21.0f;    // label background height
    float pillPad = 8.0f;        // label background padding left/right
    float labelBgOpacity = 0.88f;
    float outlineWidth = 1.5f;
    float outlineShadow = 0.55f; // dark halo so the white line shows on white
    bool innerOutline = true;
    float fontSize = 15.0f;
    const wchar_t* fontName = L"Segoe UI Variable Text";

    // Angular alpha profile of the wheel, clockwise from 12:00.
    // 12:00 clear -> 1:30 semi -> 2:30..3:30 opaque -> 4:30 semi -> 6:00 clear.
    AlphaStop stops[6] = {
        {0.0f, 0.0f},   {45.0f, 0.45f},  {75.0f, 1.0f},
        {105.0f, 1.0f}, {135.0f, 0.45f}, {180.0f, 0.0f},
    };

    // Colors, 0xRRGGBB.
    uint32_t outlineColor = 0xFFFFFF;
    uint32_t haloColor = 0x000000;
    uint32_t bgColor = 0x1F1F26; // label background
    uint32_t textColor = 0xF2F2F2;
    uint32_t accentColor = 0x3D7EFF;
    uint32_t selTextColor = 0xFFFFFF;

    // Navigation.
    float stepDeg = 12.0f;       // angle between adjacent items
    float deadBandDeg = 7.5f;    // band lines sit at 3:00 +/- this (2:45, 3:15)
    float maxSpeed = 18.0f;      // items per second at full tilt
    float expo = 1.4f;           // tilt response curve; 1 = linear
    float tiltRange = 0.55f;     // fraction of the radius where tilt maxes out
    float wheelHoldPx = 14.0f;   // mouse travel that hands control back to tilt
    float snapRate = 16.0f;      // detent easing; higher = snappier
    bool tilt = false;
    bool wrap = false;           // off: stop at the first and last item
    bool guides = false;         // draw the dead-band lines

    // Look. ApplyTheme() turns these into the colours above.
    int theme = 0;               // 0 dark, 1 light, 2 follow Windows
    bool accentOutline = false;  // outline in the Windows accent colour

    // Submenus: 0 replace the wheel's contents, 1 stack outward as rings,
    // 2 alternate between an inner and an outer ring.
    int menuMode = 0;
    float ringGap = 16.0f;       // rim of one ring to the labels of the next
    float minStepDeg = 3.5f;     // finest label spacing on outer rings
    float parentDim = 0.55f;     // opacity of the rings behind the active one

    // A click inside the menu that is not on a label: 0 chooses the
    // highlighted item, 1 does nothing, 2 closes the menu, 3 goes back out of
    // a submenu.
    int emptyClick = 0;

    // A greyed note of the last choice: 0 off, 1 top of the list, 2 bottom
    // of the list, 3 centre of the wheel.
    int lastNote = 0;

    // Shape: 0 the wheel, 1 a regular list in a box (the list stays put and
    // the highlight moves), 2 a sliding list (the wheel straightened out: the
    // rows slide through a fixed highlight line and fade toward the ends).
    int shape = 0;
    float listInset = 16.0f;     // cursor to the start of a straight row

    // Placement. The arc flips to the other side when it would not fit.
    bool preferLeft = false;
    float edgeKeep = 0.5f;       // share of the radius kept on screen at the
                                 // top and bottom edges

    // Rearranging: press a label and hold, or press and pull.
    float holdSec = 0.30f;
    float dragStartPx = 8.0f;

    // Keyboard: typed letters jump to a matching item.
    float typeResetSec = 1.0f;   // pause after which typing starts over

    // Memory.
    int preselect = 2;           // 0 first item, 1 last choice,
                                 // 2 last choice + follow-ups (Copy -> Paste)
    int mruCount = 0;            // recent choices hoisted to the top; 0 = off

    // Lifetime. The timeout counts from the last interaction, not from open.
    float idleTimeoutSec = 60.0f;
    float fadeOutSec = 0.6f;
    float fadeInSec = 0.12f;
    float dismissSec = 0.08f;    // scroll/click outside

    // Straight from the mod's settings.
    bool hasTextColor = false, hasLabelColor = false, hasHighlight = false;
    uint32_t userText = 0, userLabel = 0, userHighlight = 0;
    bool showNativeEntry = true;   // "Default context options"
    bool showOptionsEntry = true;  // "Menu options"
    std::vector<std::wstring> hideItems;       // wildcard patterns
    std::vector<CustomItem> customItems;
    std::vector<std::wstring> copyNames = {L"cut", L"copy"};  // lower-case
    std::vector<std::wstring> pasteNames = {L"paste"};
    std::vector<std::wstring> neverPreselect = {L"delete"};
};

static Config cfg;

// ---------------------------------------------------------------------------
// Menu model
// ---------------------------------------------------------------------------

enum : int {
    ID_BACK = -1,
    ID_NATIVE = -2,
    ID_OPTIONS = -3,      // the "Menu options" entry
    ID_OPT_SETTING = -4,  // one setting inside it
    ID_CUSTOM = -5,       // a user-defined entry that runs a command
    ID_INFO = -6,         // the greyed "Last: ..." note; never selectable
    ID_REAL = 1,           // a real menu item; see cmd / hOwner / pos
    ID_OPT_BASE = 1000,   // radio choices: base + setting * 32 + choice
};

struct Item {
    std::wstring text;
    int id = 0;
    bool disabled = false;
    bool groupStart = false;  // a separator precedes this item
    bool hoisted = false;     // shown at the top as a recent choice
    bool radio = false;       // one of a group of exclusive choices
    bool checked = false;     // the current choice in that group

    // For real menu items.
    UINT cmd = 0;             // command ID
    HMENU hOwner = nullptr;   // the menu it sits in
    UINT pos = 0;             // its position there
    HMENU hSub = nullptr;     // its submenu, if any
    bool lazy = false;        // submenu not read yet (sub holds a stand-in)
    std::wstring command;     // for ID_CUSTOM
    std::vector<Item> sub;
};

static Item MI(const wchar_t* text, int id, bool group = false,
               bool disabled = false) {
    Item it;
    it.text = text;
    it.id = id;
    it.groupStart = group;
    it.disabled = disabled;
    return it;
}

// ---------------------------------------------------------------------------
// State
// ---------------------------------------------------------------------------

enum : int { R_NONE = 0, R_COMMAND, R_NATIVE };

struct Level {
    std::vector<Item> items;
    double savedRot = 0.0;  // parent's position, restored on Back
    std::vector<float> widths;  // measured label widths, px
    float widthScale = 0.0f;
    std::vector<Item>* src = nullptr;  // where this level lives in the model
    std::wstring rootText;      // top-level entry this level hangs off
    int hoisted = 0;            // leading items that are recent choices
    float innerPx = 0.0f;       // where this level's labels start
    float rimPx = 0.0f;         // its outline radius
    float step = 0.0f;          // degrees between its items
    double view = 0.0;          // list shape: the row on the centre line
    double viewWant = 0.0;      // where `view` is easing to
};

struct Wheel {
    HWND hwnd = nullptr;
    bool open = false;

    // The TrackPopupMenu call being served.
    HWND owner = nullptr;
    bool notify = true;      // owner gets menu messages (no TPM_NONOTIFY)
    HWND fg = nullptr;       // foreground window while open
    std::vector<HMENU> loadedSubs;
    int result = 0;          // R_NONE / R_COMMAND / R_NATIVE
    UINT resCmd = 0;
    HMENU resMenu = nullptr;
    UINT resPos = 0;
    bool forceRender = true; // something changed that FrameKey can't see
    std::vector<MSG> pending; // hook events delivered by a nested loop
    POINT center = {};       // screen px
    bool tiltArmed = false;  // tilt waits until the cursor is in the band
    RECT mon = {};           // the monitor the menu opened on
    double extTop = 0.0;     // straight shapes: how far the menu reaches
    double extBottom = 0.0;  // above and below the centre line, px
    float scale = 1.0f;
    int size = 0;            // window is size x size px
    float outerPx = 0.0f;    // current rim radius, px (fits this level)
    float tiltR = 0.0f;      // radius the dead band and tilt are measured on
    std::vector<float> bgRadii;
    int side = 1;            // +1 arc on the right, -1 mirrored to the left
    int bgSide = 0;

    // Left button: click to choose, hold or pull to rearrange.
    bool pressed = false;
    POINT pressPos = {};
    double pressTime = 0.0;
    int pressSlot = -1;      // label under the press, for dragging
    int pressTarget = 0;     // item the click will choose
    bool pressMoved = false; // the press travelled: a drag, not a click
    bool dragging = false;
    Item dragItem;
    float dragWidth = 0.0f;
    int dragFrom = 0;
    int dragIns = 0;
    double gapPos = 0.0;     // eased position of the empty slot

    std::wstring typed;      // type-to-find buffer
    std::wstring lastNote;   // "Last: Copy, 5 s ago", worked out on open
    double typedTime = 0.0;

    std::vector<Level> stack;
    double rot = 0.0;        // fractional index of the item sitting at 3:00
    double target = 0.0;     // detent the wheel eases toward when not tilting
    int wheelAccum = 0;
    bool tiltHeld = false;   // wheel/keys took over; tilt waits for movement
    POINT holdPos = {};

    double openTime = 0.0;
    double lastTick = 0.0;
    double lastInput = 0.0;
    POINT lastCursor = {};

    bool closing = false;
    bool closeCancelable = false;
    double closeStart = 0.0;
    double closeDur = 0.0;
    float opacity = 0.0f;

    // Offscreen surface for UpdateLayeredWindow.
    HDC memDC = nullptr;
    HBITMAP dib = nullptr;
    HGDIOBJ oldBmp = nullptr;
    int dibSize = 0;

    // Direct2D / DirectWrite.
    ID2D1Factory* d2d = nullptr;
    IDWriteFactory* dw = nullptr;
    ID2D1DCRenderTarget* rt = nullptr;
    ID2D1SolidColorBrush* brush = nullptr;
    ID2D1Bitmap* bg = nullptr;
    int bgSize = 0;
    IDWriteTextFormat* fmt = nullptr;
    IDWriteTextFormat* fmtRight = nullptr;
    float fmtScale = 0.0f;
};

static Wheel g;

// Shared with the mouse hook's thread (see "Input"). g_hookTarget is the
// wheel window while a wheel is taking input, null otherwise.
static std::atomic<HWND> g_hookTarget{nullptr};
static std::atomic<int> g_snapCx{0}, g_snapCy{0}, g_snapSide{1};
static std::atomic<int> g_snapOuter{0}, g_snapHub{0};
static std::atomic<bool> g_snapRect{false};  // straight shape: a rectangle
static std::atomic<int> g_snapTop{0}, g_snapBottom{0};

// Mouse events the hook thread posts to the wheel window.
enum : UINT {
    WM_WHEEL_LDOWN = WM_APP + 1,  // wParam, lParam: screen x, y
    WM_WHEEL_LUP,
    WM_WHEEL_RUP,
    WM_WHEEL_SCROLL,              // lParam: wheel delta
    WM_WHEEL_OUTSIDE,             // a click or scroll outside the wheel
};

static std::vector<Item> g_menu;  // the open menu's top level
static HINSTANCE g_inst = nullptr;
static bool g_classRegistered = false;

// One wheel at a time, process-wide. All wheel state is only touched by the
// thread that holds g_busy.
static std::atomic<bool> g_busy{false};
static std::atomic<bool> g_unloading{false};
static std::atomic<bool> g_cfgDirty{true};
static std::atomic<bool> g_dropOverrides{false};

static const double kPi = 3.14159265358979323846;

template <class T>
static void SafeRelease(T*& p) {
    if (p) {
        p->Release();
        p = nullptr;
    }
}

static double Now() {
    static LARGE_INTEGER freq = {};
    if (!freq.QuadPart) QueryPerformanceFrequency(&freq);
    LARGE_INTEGER t;
    QueryPerformanceCounter(&t);
    return double(t.QuadPart) / double(freq.QuadPart);
}

static int Mod(long long a, int n) {
    if (n <= 0) return 0;
    long long m = a % n;
    return int(m < 0 ? m + n : m);
}

static D2D1_COLOR_F Color(uint32_t rgb, float a = 1.0f) {
    D2D1_COLOR_F c;
    c.r = ((rgb >> 16) & 0xFF) / 255.0f;
    c.g = ((rgb >> 8) & 0xFF) / 255.0f;
    c.b = (rgb & 0xFF) / 255.0f;
    c.a = a;
    return c;
}

static D2D1_RECT_F RectF(float l, float t, float r, float b) {
    D2D1_RECT_F rc;
    rc.left = l;
    rc.top = t;
    rc.right = r;
    rc.bottom = b;
    return rc;
}

// Rotation by `deg` (clockwise on screen) about (cx, cy).
static D2D1_MATRIX_3X2_F RotationAbout(float deg, float cx, float cy) {
    const float r = float(deg * kPi / 180.0);
    const float c = std::cos(r), s = std::sin(r);
    D2D1_MATRIX_3X2_F m;
    m._11 = c;
    m._12 = s;
    m._21 = -s;
    m._22 = c;
    m._31 = cx - cx * c + cy * s;
    m._32 = cy - cx * s - cy * c;
    return m;
}

static D2D1_MATRIX_3X2_F Identity() {
    D2D1_MATRIX_3X2_F m;
    m._11 = 1; m._12 = 0;
    m._21 = 0; m._22 = 1;
    m._31 = 0; m._32 = 0;
    return m;
}

// Wheel alpha at a clock angle (degrees clockwise from 12:00).
static float Profile(float deg) {
    const int n = int(sizeof(cfg.stops) / sizeof(cfg.stops[0]));
    if (deg <= cfg.stops[0].deg || deg >= cfg.stops[n - 1].deg) return 0.0f;
    for (int i = 0; i + 1 < n; i++) {
        const AlphaStop& a = cfg.stops[i];
        const AlphaStop& b = cfg.stops[i + 1];
        if (deg <= b.deg) {
            const float t = (deg - a.deg) / (b.deg - a.deg);
            return a.alpha + (b.alpha - a.alpha) * t;
        }
    }
    return 0.0f;
}

static int ItemCount() { return int(g.stack.back().items.size()); }

// Whether level `d` is drawn, given how submenus are shown.
static bool RingVisible(size_t d) {
    const size_t n = g.stack.size();
    if (cfg.menuMode == 1) return true;
    if (cfg.menuMode == 2) return d + 2 >= n;  // the deepest and its parent
    return d + 1 == n;
}

// The menu is straightened into a column (either list shape).
static bool Straight() { return cfg.shape != 0; }

// Height of a row in a straight menu.
static float RowHeight() { return (cfg.pillHeight + 3.0f) * g.scale; }

// The list position sitting on the centre line of the active level.
static double TopRef() {
    return cfg.shape == 1 && !g.stack.empty() ? g.stack.back().view : g.rot;
}

// Degrees between items on the active level.
static float TopStep() {
    const float st = g.stack.empty() ? 0.0f : g.stack.back().step;
    return st > 0.0f ? st : cfg.stepDeg;
}

static bool Wrapping() {
    // Wrap only when the list is long enough that no item could show twice
    // in the visible half.
    // The regular list never wraps: it is all on show and stays put.
    return cfg.wrap && cfg.shape != 1 && !g.dragging &&
           ItemCount() * TopStep() >= 180.0f + TopStep();
}

static bool InsideWheel(POINT pt) {
    const double dx = double(g.side) * (pt.x - g.center.x);
    const double dy = pt.y - g.center.y;
    const double R = g.outerPx;
    if (Straight()) {
        // A rectangle round the rows, with a little slack.
        const double m = 10.0 * g.scale;
        return dx >= -m && dx <= R + m && dy >= g.extTop - m &&
               dy <= g.extBottom + m;
    }
    if (dx * dx + dy * dy > R * R) return false;
    // The far half of the circle is empty. Only a hub's width of it counts
    // as the wheel, so a click on something over there dismisses the wheel
    // and reaches what was clicked instead of choosing the highlighted item.
    return dx > -double(cfg.hubRadius * g.scale);
}

// ---------------------------------------------------------------------------
// Graphics resources
// ---------------------------------------------------------------------------

static void DiscardDeviceResources() {
    SafeRelease(g.bg);
    SafeRelease(g.brush);
    SafeRelease(g.rt);
    g.bgSize = 0;
}

static bool EnsureSurface() {
    if (g.dib && g.dibSize == g.size) return true;
    if (!g.memDC) g.memDC = CreateCompatibleDC(nullptr);
    if (!g.memDC) return false;
    if (g.dib) {
        SelectObject(g.memDC, g.oldBmp);
        DeleteObject(g.dib);
        g.dib = nullptr;
    }
    BITMAPINFO bi = {};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = g.size;
    bi.bmiHeader.biHeight = -g.size;  // top-down
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    g.dib = CreateDIBSection(g.memDC, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!g.dib) return false;
    g.oldBmp = SelectObject(g.memDC, g.dib);
    g.dibSize = g.size;
    return true;
}

// ---------------------------------------------------------------------------
// Theme
// ---------------------------------------------------------------------------

static bool ReadPersonalizeDword(const wchar_t* key, const wchar_t* name,
                                 DWORD* out) {
    DWORD size = sizeof(*out);
    return RegGetValueW(HKEY_CURRENT_USER, key, name, RRF_RT_REG_DWORD,
                        nullptr, out, &size) == ERROR_SUCCESS;
}

static bool SystemUsesLightTheme() {
    DWORD v = 0;
    return ReadPersonalizeDword(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\"
               L"Personalize",
               L"AppsUseLightTheme", &v) &&
           v != 0;
}

// The user's Windows accent colour as 0xRRGGBB.
static uint32_t SystemAccentColor() {
    DWORD abgr = 0;
    if (ReadPersonalizeDword(L"Software\\Microsoft\\Windows\\DWM",
                             L"AccentColor", &abgr))
        return ((abgr & 0xFF) << 16) | (abgr & 0xFF00) | ((abgr >> 16) & 0xFF);
    DWORD argb = 0;
    BOOL opaque = FALSE;
    if (SUCCEEDED(DwmGetColorizationColor(&argb, &opaque)))
        return argb & 0xFFFFFF;
    return 0x3D7EFF;
}

// Resolves the theme and outline settings into actual colours.
static void ApplyTheme() {
    const bool light =
        cfg.theme == 1 || (cfg.theme == 2 && SystemUsesLightTheme());
    if (light) {
        cfg.bgColor = 0xF4F5F8;
        cfg.textColor = 0x1B1C20;
        cfg.outlineColor = 0x2B2D33;
        cfg.haloColor = 0xFFFFFF;
    } else {
        cfg.bgColor = 0x1E1E2E;
        cfg.textColor = 0xCDD6F4;
        cfg.outlineColor = 0x585B70;
        cfg.haloColor = 0x11111B;
    }
    // With accent on, the outline and the selection highlight both take the
    // Windows accent colour; otherwise the highlight is the built-in blue.
    cfg.accentColor = 0x89B4FA;
    if (cfg.accentOutline) {
        cfg.outlineColor = SystemAccentColor();
        cfg.accentColor = cfg.outlineColor;
    }
    // Colours set explicitly in the mod's settings win over all of that.
    if (cfg.hasTextColor) cfg.textColor = cfg.userText;
    if (cfg.hasLabelColor) cfg.bgColor = cfg.userLabel;
    if (cfg.hasHighlight) cfg.accentColor = cfg.userHighlight;
    // Keep the highlighted label readable on pale accents.
    const float lum = 0.299f * float((cfg.accentColor >> 16) & 0xFF) +
                      0.587f * float((cfg.accentColor >> 8) & 0xFF) +
                      0.114f * float(cfg.accentColor & 0xFF);
    cfg.selTextColor = lum > 160.0f ? 0x11111B : 0xFFFFFF;
    g.bgSize = 0;  // redraw the outlines
}

// The outlines never rotate (only the items do), so they are rendered once
// per layout into a premultiplied bitmap: the hub ring plus one rim per ring
// on show, each fading around the clock by Profile().
static bool EnsureBackground() {
    std::vector<float> radii;
    if (cfg.innerOutline) radii.push_back(cfg.hubRadius * g.scale);
    for (size_t d = 0; d < g.stack.size(); d++)
        if (RingVisible(d)) radii.push_back(g.stack[d].rimPx);
    if (g.bg && g.bgSize == g.size && g.bgSide == g.side &&
        g.bgRadii == radii)
        return true;
    SafeRelease(g.bg);

    const int S = g.size;
    const float c = S * 0.5f;
    const float half = cfg.outlineWidth * g.scale * 0.5f;
    float maxR = 0.0f;
    for (float r : radii) maxR = std::max(maxR, r);
    const float reach2 = (maxR + half + 3.0f) * (maxR + half + 3.0f);
    const float lr = float((cfg.outlineColor >> 16) & 0xFF);
    const float lg = float((cfg.outlineColor >> 8) & 0xFF);
    const float lb = float(cfg.outlineColor & 0xFF);
    const float hr = float((cfg.haloColor >> 16) & 0xFF);
    const float hg = float((cfg.haloColor >> 8) & 0xFF);
    const float hb = float(cfg.haloColor & 0xFF);

    // A thin line with a soft contrasting halo so it reads on any backdrop.
    std::vector<uint32_t> px(size_t(S) * S, 0);
    for (int y = 0; y < S; y++) {
        for (int x = 0; x < S; x++) {
            const float dx = (x + 0.5f - c) * float(g.side);
            const float dy = y + 0.5f - c;
            if (dx <= 0.0f) continue;  // the far half is fully transparent
            const float r2 = dx * dx + dy * dy;
            if (r2 > reach2) continue;
            const float r = std::sqrt(r2);
            float d = 1e9f;
            for (float ri : radii) d = std::min(d, std::fabs(r - ri));
            if (d > half + 2.5f) continue;
            const float deg = float(std::atan2(dx, -dy) * 180.0 / kPi);
            const float p = Profile(deg);
            if (p <= 0.0f) continue;
            const float line = std::clamp(half + 0.5f - d, 0.0f, 1.0f);
            const float halo = std::clamp(half + 2.0f - d, 0.0f, 1.0f) *
                               cfg.outlineShadow * (1.0f - line);
            const uint32_t A = uint32_t((line + halo) * p * 255.0f + 0.5f);
            if (!A) continue;
            const float kl = line * p, kh = halo * p;  // premultiplied
            px[size_t(y) * S + x] =
                (A << 24) | (uint32_t(lr * kl + hr * kh + 0.5f) << 16) |
                (uint32_t(lg * kl + hg * kh + 0.5f) << 8) |
                uint32_t(lb * kl + hb * kh + 0.5f);
        }
    }

    D2D1_BITMAP_PROPERTIES bp = {};
    bp.pixelFormat.format = DXGI_FORMAT_B8G8R8A8_UNORM;
    bp.pixelFormat.alphaMode = D2D1_ALPHA_MODE_PREMULTIPLIED;
    bp.dpiX = bp.dpiY = 96.0f;
    D2D1_SIZE_U sz;
    sz.width = sz.height = UINT32(S);
    if (FAILED(g.rt->CreateBitmap(sz, px.data(), UINT32(S) * 4, &bp, &g.bg)))
        return false;
    g.bgSize = S;
    g.bgSide = g.side;
    g.bgRadii = radii;
    return true;
}

static IDWriteTextFormat* MakeFormat(DWRITE_TEXT_ALIGNMENT align) {
    IDWriteTextFormat* f = nullptr;
    if (FAILED(g.dw->CreateTextFormat(
            cfg.fontName, nullptr, DWRITE_FONT_WEIGHT_NORMAL,
            DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
            cfg.fontSize * g.scale, L"", &f)))
        return nullptr;
    f->SetTextAlignment(align);
    f->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
    f->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    IDWriteInlineObject* ellipsis = nullptr;
    if (SUCCEEDED(g.dw->CreateEllipsisTrimmingSign(f, &ellipsis))) {
        DWRITE_TRIMMING trim = {};
        trim.granularity = DWRITE_TRIMMING_GRANULARITY_CHARACTER;
        f->SetTrimming(&trim, ellipsis);
        ellipsis->Release();
    }
    return f;
}

static bool EnsureText() {
    if (!g.dw &&
        FAILED(DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED,
                                   __uuidof(IDWriteFactory),
                                   reinterpret_cast<IUnknown**>(&g.dw))))
        return false;

    if (!g.fmt || g.fmtScale != g.scale) {
        SafeRelease(g.fmt);
        SafeRelease(g.fmtRight);
        g.fmt = MakeFormat(DWRITE_TEXT_ALIGNMENT_LEADING);
        g.fmtRight = MakeFormat(DWRITE_TEXT_ALIGNMENT_TRAILING);
        if (!g.fmt || !g.fmtRight) return false;
        g.fmtScale = g.scale;
    }
    return true;
}

static void MeasureLevel(Level& lvl) {
    const float s = g.scale;
    if (lvl.widths.size() == lvl.items.size() && lvl.widthScale == s) return;
    const float span = (cfg.textOuter - cfg.textInner) * s;
    lvl.widths.assign(lvl.items.size(), 0.0f);
    for (size_t i = 0; i < lvl.items.size(); i++) {
        const Item& it = lvl.items[i];
        const float maxW = span - (it.sub.empty() ? 0 : 18 * s) -
                           (it.radio ? 18 * s : 0);
        float w = maxW;
        IDWriteTextLayout* layout = nullptr;
        if (SUCCEEDED(g.dw->CreateTextLayout(
                it.text.c_str(), UINT32(it.text.size()), g.fmt, maxW,
                cfg.slotHeight * s, &layout))) {
            DWRITE_TEXT_METRICS tm = {};
            if (SUCCEEDED(layout->GetMetrics(&tm)))
                w = std::min(maxW, tm.widthIncludingTrailingWhitespace);
            layout->Release();
        }
        lvl.widths[i] = w;
    }
    lvl.widthScale = s;
}

// Lays out the levels: where each one's labels start, how far apart they
// sit, and a rim pulled in to fit the longest label.
//   Replace:   every level sits in the same spot; only the deepest shows.
//   Stack:     each deeper level is a new ring outside its parent.
//   Alternate: two spots only. Levels take turns, inner then outer then
//              inner again, so the deepest level and its parent are on show
//              and the wheel never grows past two rings.
static void LayoutLevel() {
    const float s = g.scale;
    g.outerPx = g.tiltR = cfg.outerRadius * s;
    if (g.stack.empty()) return;
    const bool canMeasure = EnsureText();
    // Straightened, the rows start right beside the cursor.
    const float base = (Straight() ? cfg.listInset : cfg.textInner) * s;
    const float span = (cfg.textOuter - cfg.textInner) * s;
    const float gap = cfg.ringGap * s;
    const size_t top = g.stack.size() - 1;

    // Places one level with its labels starting at `inner`; returns its rim.
    auto place = [&](Level& lvl, float inner) {
        lvl.innerPx = inner;
        // Outer rings use a finer angle so neighbouring labels stay the
        // same distance apart instead of fanning out.
        lvl.step = (!Straight() && inner > base)
                       ? std::max(cfg.minStepDeg, cfg.stepDeg * base / inner)
                       : cfg.stepDeg;
        float longest = span;
        if (canMeasure) {
            MeasureLevel(lvl);
            longest = 0.0f;
            for (size_t i = 0; i < lvl.items.size(); i++)
                longest = std::max(
                    longest, lvl.widths[i] +
                                 (lvl.items[i].sub.empty() ? 0 : 18 * s) +
                                 (lvl.items[i].radio ? 18 * s : 0));
        }
        const float cap = inner + (cfg.outerRadius - cfg.textInner) * s;
        lvl.rimPx = std::min(
            cap, std::ceil(inner + longest + (cfg.pillPad + cfg.rimGap) * s));
        return lvl.rimPx;
    };

    // tiltR is always the innermost ring on show, so the dead band and tilt
    // feel the same however many rings sit outside it.
    if (cfg.menuMode == 1) {
        float rim = 0.0f;
        for (size_t d = 0; d <= top; d++)
            rim = place(g.stack[d], d == 0 ? base : rim + gap);
        g.outerPx = rim;
        g.tiltR = g.stack.front().rimPx;
    } else if (cfg.menuMode == 2 && top >= 1) {
        for (size_t d = 0; d + 1 < top; d++) place(g.stack[d], base);  // hidden
        const bool topInner = top % 2 == 0;
        Level& in = g.stack[topInner ? top : top - 1];
        Level& out = g.stack[topInner ? top - 1 : top];
        g.tiltR = place(in, base);
        g.outerPx = place(out, g.tiltR + gap);
    } else {
        for (size_t d = 0; d <= top; d++) place(g.stack[d], base);
        g.outerPx = g.tiltR = g.stack.back().rimPx;
    }

    // Window: the rings plus a margin for a label dragged past the rim.
    float need = std::max(cfg.outerRadius * s, g.outerPx) + 120 * s;
    if (Straight()) {
        // Tall enough for the rows on show, up to the height of the screen.
        float rows = 90.0f / cfg.stepDeg + 1.0f;
        if (cfg.shape == 1)
            for (const Level& lvl : g.stack)
                rows = std::max(rows, float(lvl.items.size()) + 1.0f);
        const float screen = float(g.mon.bottom - g.mon.top);
        float reach = rows * RowHeight() + 40 * s;
        if (screen > 0) reach = std::min(reach, screen);
        need = std::max(need, reach);
    }
    g.size = int(std::ceil(need)) * 2;
}

static bool EnsureResources() {
    if (!g.d2d &&
        FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_MULTI_THREADED,
                                 __uuidof(ID2D1Factory), nullptr,
                                 reinterpret_cast<void**>(&g.d2d))))
        return false;
    if (!EnsureText()) return false;

    if (!g.rt) {
        D2D1_RENDER_TARGET_PROPERTIES props = {};
        props.type = D2D1_RENDER_TARGET_TYPE_DEFAULT;
        props.pixelFormat.format = DXGI_FORMAT_B8G8R8A8_UNORM;
        props.pixelFormat.alphaMode = D2D1_ALPHA_MODE_PREMULTIPLIED;
        props.dpiX = props.dpiY = 96.0f;  // draw in raw pixels
        props.usage = D2D1_RENDER_TARGET_USAGE_NONE;
        props.minLevel = D2D1_FEATURE_LEVEL_DEFAULT;
        if (FAILED(g.d2d->CreateDCRenderTarget(&props, &g.rt))) return false;
        // ClearType cannot blend onto a transparent surface.
        g.rt->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
    }
    if (!g.brush) {
        const D2D1_COLOR_F white = Color(0xFFFFFF);
        if (FAILED(g.rt->CreateSolidColorBrush(&white, nullptr, &g.brush)))
            return false;
    }
    return EnsureSurface() && (cfg.shape != 0 || EnsureBackground());
}

// ---------------------------------------------------------------------------
// Rendering
// ---------------------------------------------------------------------------

// While an item is being dragged there is one extra (empty) slot in the list.
static int HighlightIndexAt(POINT pt);

static int SlotCount() { return ItemCount() + (g.dragging ? 1 : 0); }

// Radial span [a, b] out from the hub, as an unrotated rect on the active
// side (right of centre normally, left of centre when mirrored).
static D2D1_RECT_F SpanRect(float c, float a, float b, float halfH) {
    return g.side > 0 ? RectF(c + a, c - halfH, c + b, c + halfH)
                      : RectF(c - b, c - halfH, c - a, c + halfH);
}

// Where the small boxes beside the cursor (typed text, the last-choice note)
// are centred. In the wheel that is the hub. Straightened, the rows start
// right at the cursor, so the box sits on the other side of it.
static float BubbleCentre(float c, float width) {
    if (!Straight()) return c;
    return c - float(g.side) * (12 * g.scale + width * 0.5f);
}

static void Render() {
    bool stale = g.stack.back().rimPx <= 0.0f;
    for (const Level& l : g.stack)
        if (l.widths.size() != l.items.size()) stale = true;
    if (stale) LayoutLevel();
    if (!EnsureResources()) return;

    const float c = g.size * 0.5f;
    const float s = g.scale;
    const float side = float(g.side);
    const float span = (cfg.textOuter - cfg.textInner) * s;  // label length cap
    const float halfH = cfg.slotHeight * s * 0.5f;
    const float pillHalf = cfg.pillHeight * s * 0.5f;
    const float pad = cfg.pillPad * s;
    const float chev = 18 * s;
    const D2D1_MATRIX_3X2_F identity = Identity();

    RECT rc = {0, 0, g.size, g.size};
    g.rt->BindDC(g.memDC, &rc);
    g.rt->BeginDraw();
    const D2D1_COLOR_F clear = Color(0, 0.0f);
    g.rt->Clear(&clear);
    g.rt->SetTransform(&identity);

    const int shape = cfg.shape;  // 0 wheel, 1 list, 2 sliding list
    const float rowH = RowHeight();

    // The ring outlines belong to the wheel only.
    if (shape == 0) {
        const D2D1_RECT_F full = RectF(0, 0, float(g.size), float(g.size));
        g.rt->DrawBitmap(g.bg, &full, 1.0f,
                         D2D1_BITMAP_INTERPOLATION_MODE_NEAREST_NEIGHBOR,
                         nullptr);
    }

    if (cfg.guides) {
        const D2D1_COLOR_F col = Color(0xFFCC33);
        g.brush->SetColor(&col);
        g.brush->SetOpacity(0.7f);
        // The band's two edges, either side of the centre line.
        const float band =
            g.tiltR * float(std::sin(cfg.deadBandDeg * kPi / 180.0));
        const float mid = c;
        for (int sign = -1; sign <= 1; sign += 2) {
            D2D1_POINT_2F a, b;
            a.x = c - g.tiltR; a.y = mid + float(sign) * band;
            b.x = c + g.tiltR; b.y = a.y;
            g.rt->DrawLine(a, b, g.brush, 1.0f, nullptr);
        }
    }

    // Mirrored, labels are right-aligned so they still start at the hub.
    IDWriteTextFormat* labelFmt = g.side > 0 ? g.fmt : g.fmtRight;
    IDWriteTextFormat* chevFmt = g.side > 0 ? g.fmtRight : g.fmt;
    const wchar_t* chevGlyph = g.side > 0 ? L"\x203A" : L"\x2039";

    // Draws one level of items: a ring in the wheel, a column when the menu
    // is straightened. `ref` is the list position sitting on the centre line,
    // `sel` the highlighted index (or -1); `dim` fades the levels behind the
    // active one.
    auto drawLevel = [&](const Level& lvl, double ref, int sel, bool top,
                         float dim) {
        const std::vector<Item>& items = lvl.items;
        const std::vector<float>& widths = lvl.widths;
        const int n = int(items.size());
        const float r0 = lvl.innerPx, r1 = r0 + span, R = lvl.rimPx;
        const float step = lvl.step;
        const bool dragging = top && g.dragging;
        // The column's edges when straightened (see also HitTestLabel).
        const float colL = r0 - pad - 4 * s;
        const float colR = R - (cfg.rimGap - 4) * s;

        // Where list position `pos` goes and how solid it is. In the wheel
        // it turns about the centre; straightened, it moves up and down.
        auto slotAt = [&](double pos, float* alpha) -> D2D1_MATRIX_3X2_F {
            const float off = float(pos - ref);
            if (shape == 0) {
                *alpha = Profile(90.0f + off * step);
                return RotationAbout(side * off * step, c, c);
            }
            const float y = off * rowH;
            if (std::fabs(y) > c + rowH)
                *alpha = 0.0f;  // off the surface
            else
                *alpha = shape == 1 ? 1.0f : Profile(90.0f + off * step);
            D2D1_MATRIX_3X2_F m = identity;
            m._32 = y;
            return m;
        };

        // The list is a solid box with the rows inside it.
        if (shape == 1) {
            const int rows = n + (dragging ? 1 : 0);
            g.rt->SetTransform(&identity);
            D2D1_ROUNDED_RECT panel;
            panel.rect = SpanRect(c, colL, colR, 0);
            panel.rect.top = c + float(0.0 - ref) * rowH - rowH * 0.5f - 4 * s;
            panel.rect.bottom =
                c + float(double(rows - 1) - ref) * rowH + rowH * 0.5f + 4 * s;
            panel.radiusX = panel.radiusY = 16 * s;
            const D2D1_COLOR_F bgc = Color(cfg.bgColor);
            g.brush->SetColor(&bgc);
            g.brush->SetOpacity(cfg.labelBgOpacity * dim);
            g.rt->FillRoundedRectangle(&panel, g.brush);
            const D2D1_COLOR_F oc = Color(cfg.outlineColor);
            g.brush->SetColor(&oc);
            g.brush->SetOpacity(dim);
            g.rt->DrawRoundedRectangle(&panel, g.brush, cfg.outlineWidth * s,
                                       nullptr);
        }

        auto drawSlot = [&](int idx, double pos, bool selected, bool seam) {
            const Item& it = items[size_t(idx)];
            if (it.id == ID_INFO) selected = false;  // it is only a note

            // Separator before this item: a tick hanging inward off the rim
            // in the wheel, a rule between rows when straightened.
            const bool sep = seam || (lvl.hoisted > 0 && idx == lvl.hoisted) ||
                             (it.groupStart && !it.hoisted && idx != 0);
            if (sep) {
                float ta = 0.0f;
                const D2D1_MATRIX_3X2_F m = slotAt(pos - 0.5, &ta);
                ta *= dim;
                if (ta > 0.01f) {
                    g.rt->SetTransform(&m);
                    D2D1_POINT_2F a, b;
                    a.y = b.y = c;
                    if (shape == 0) {
                        const D2D1_COLOR_F col = Color(cfg.outlineColor);
                        g.brush->SetColor(&col);
                        g.brush->SetOpacity(ta);
                        a.x = c + side * (R - (seam ? 60 : 16) * s);
                        b.x = c + side * R;
                    } else {
                        const D2D1_COLOR_F col = Color(cfg.textColor);
                        g.brush->SetColor(&col);
                        g.brush->SetOpacity(ta * (seam ? 0.6f : 0.3f));
                        a.x = c + side * (colL + 8 * s);
                        b.x = c + side * (colR - 8 * s);
                    }
                    g.rt->DrawLine(a, b, g.brush,
                                   (shape == 0 ? cfg.outlineWidth : 1.0f) * s,
                                   nullptr);
                }
            }

            float a = 0.0f;
            const D2D1_MATRIX_3X2_F m = slotAt(pos, &a);
            a *= dim;
            if (a <= 0.01f) return;
            g.rt->SetTransform(&m);
            const bool hasSub = !it.sub.empty();
            const float w = widths[size_t(idx)];
            const float chk = it.radio ? chev : 0;  // check-mark column

            // The sliding list keeps the wheel's fading outline, as a
            // straight edge on each side of the rows.
            if (shape == 2) {
                const D2D1_COLOR_F oc = Color(cfg.outlineColor);
                g.brush->SetColor(&oc);
                g.brush->SetOpacity(a);
                D2D1_POINT_2F p0, p1;
                p0.y = c - rowH * 0.5f;
                p1.y = c + rowH * 0.5f;
                p0.x = p1.x = c + side * colR;
                g.rt->DrawLine(p0, p1, g.brush, cfg.outlineWidth * s, nullptr);
                p0.x = p1.x = c + side * colL;
                g.rt->DrawLine(p0, p1, g.brush, cfg.outlineWidth * s, nullptr);
            }

            // Label background. Wheel and sliding list: one behind every
            // label, accent for the selected item. List: the box is the
            // background, so only the selected row gets a bar.
            if (shape != 1 || selected) {
                D2D1_ROUNDED_RECT rr;
                rr.rect = shape == 1
                              ? SpanRect(c, colL + 4 * s, colR - 4 * s,
                                         rowH * 0.5f - 1 * s)
                              : SpanRect(c, r0 - pad,
                                         r0 + chk + w + (hasSub ? chev : 0) +
                                             pad,
                                         pillHalf);
                rr.radiusX = rr.radiusY = 5 * s;
                const D2D1_COLOR_F bgc =
                    Color(selected ? cfg.accentColor : cfg.bgColor);
                g.brush->SetColor(&bgc);
                g.brush->SetOpacity(a *
                                    (selected ? 1.0f : cfg.labelBgOpacity));
                g.rt->FillRoundedRectangle(&rr, g.brush);
            }

            const D2D1_COLOR_F col =
                Color(selected ? cfg.selTextColor : cfg.textColor);
            g.brush->SetColor(&col);
            g.brush->SetOpacity(a * (it.disabled ? 0.4f : 1.0f));
            if (it.checked) {
                const D2D1_RECT_F kr = SpanRect(c, r0, r0 + chk, halfH);
                g.rt->DrawText(L"\x2713", 1, labelFmt, &kr, g.brush,
                               D2D1_DRAW_TEXT_OPTIONS_NONE,
                               DWRITE_MEASURING_MODE_NATURAL);
            }
            const D2D1_RECT_F tr =
                SpanRect(c, r0 + chk, r1 - (hasSub ? chev : 0), halfH);
            g.rt->DrawText(it.text.c_str(), UINT32(it.text.size()), labelFmt,
                           &tr, g.brush, D2D1_DRAW_TEXT_OPTIONS_CLIP,
                           DWRITE_MEASURING_MODE_NATURAL);
            if (hasSub) {
                const D2D1_RECT_F cr =
                    SpanRect(c, r0 + chk + w, r0 + chk + w + chev, halfH);
                g.rt->DrawText(chevGlyph, 1, chevFmt, &cr, g.brush,
                               D2D1_DRAW_TEXT_OPTIONS_NONE,
                               DWRITE_MEASURING_MODE_NATURAL);
            }
        };

        if (top && Wrapping()) {
            const double reach = 90.0 / step;
            const long long kMin = (long long)std::floor(ref - reach) - 1;
            const long long kMax = (long long)std::ceil(ref + reach) + 1;
            for (long long k = kMin; k <= kMax; k++) {
                const int idx = Mod(k, n);
                drawSlot(idx, double(k), idx == sel, idx == 0);
            }
        } else {
            for (int i = 0; i < n; i++) {
                double pos = double(i);
                // Items at or past the gap slide down a slot to make room.
                if (dragging)
                    pos += std::clamp(double(i) - g.gapPos + 1.0, 0.0, 1.0);
                drawSlot(i, pos, i == sel, false);
            }
        }

        if (dragging) {
            // Where the carried item will land: an outlined empty slot.
            const float dw = g.dragWidth + (g.dragItem.sub.empty() ? 0 : chev);
            float a = 0.0f;
            const D2D1_MATRIX_3X2_F m = slotAt(g.gapPos, &a);
            if (a > 0.01f) {
                g.rt->SetTransform(&m);
                D2D1_ROUNDED_RECT rr;
                rr.rect = shape == 1
                              ? SpanRect(c, colL + 4 * s, colR - 4 * s,
                                         rowH * 0.5f - 1 * s)
                              : SpanRect(c, r0 - pad, r0 + dw + pad, pillHalf);
                rr.radiusX = rr.radiusY = 5 * s;
                const D2D1_COLOR_F accent = Color(cfg.accentColor);
                g.brush->SetColor(&accent);
                g.brush->SetOpacity(std::max(a, 0.5f));
                g.rt->DrawRoundedRectangle(&rr, g.brush, 1.5f * s, nullptr);
            }
        }
    };

    // The deepest level is the active one. Any ancestors on show are drawn
    // dimmed and frozen where you left them, each with the entry you came
    // through highlighted.
    const size_t topIdx = g.stack.size() - 1;
    for (size_t d = 0; d < topIdx; d++) {
        if (!RingVisible(d)) continue;
        const double came = g.stack[d + 1].savedRot;
        drawLevel(g.stack[d], shape == 1 ? g.stack[d].view : came,
                  int(std::llround(came)), false, cfg.parentDim);
    }
    drawLevel(g.stack[topIdx], TopRef(),
              g.dragging ? -1 : HighlightIndexAt(g.lastCursor), true, 1.0f);

    if (g.dragging) {
        // The carried item rides on the cursor.
        g.rt->SetTransform(&identity);
        const float px = float(g.lastCursor.x - g.center.x) + c;
        const float py = float(g.lastCursor.y - g.center.y) + c;
        D2D1_ROUNDED_RECT rr;
        rr.rect = RectF(px - g.dragWidth * 0.5f - pad, py - pillHalf,
                        px + g.dragWidth * 0.5f + pad, py + pillHalf);
        rr.radiusX = rr.radiusY = 5 * s;
        const D2D1_COLOR_F accent = Color(cfg.accentColor);
        g.brush->SetColor(&accent);
        g.brush->SetOpacity(0.95f);
        g.rt->FillRoundedRectangle(&rr, g.brush);
        const D2D1_COLOR_F col = Color(cfg.selTextColor);
        g.brush->SetColor(&col);
        g.brush->SetOpacity(1.0f);
        const D2D1_RECT_F tr =
            RectF(px - g.dragWidth * 0.5f, py - halfH,
                  px + g.dragWidth * 0.5f + 4 * s, py + halfH);
        g.rt->DrawText(g.dragItem.text.c_str(),
                       UINT32(g.dragItem.text.size()), g.fmt, &tr, g.brush,
                       D2D1_DRAW_TEXT_OPTIONS_NONE,
                       DWRITE_MEASURING_MODE_NATURAL);
    }

    // The note of the last choice, greyed, in the middle of the wheel just
    // below the centre line. Top level only.
    if (cfg.lastNote == 3 && g.stack.size() == 1 && !g.lastNote.empty()) {
        g.rt->SetTransform(&identity);
        const float maxW = cfg.hubRadius * s * 1.7f;
        float tw = maxW;
        IDWriteTextLayout* layout = nullptr;
        if (SUCCEEDED(g.dw->CreateTextLayout(
                g.lastNote.c_str(), UINT32(g.lastNote.size()), g.fmt, maxW,
                halfH * 2, &layout))) {
            DWRITE_TEXT_METRICS tm = {};
            if (SUCCEEDED(layout->GetMetrics(&tm)))
                tw = std::min(maxW, tm.widthIncludingTrailingWhitespace);
            layout->Release();
        }
        const float ty = c + 40 * s;
        const float mx = BubbleCentre(c, tw + pad * 2);
        D2D1_ROUNDED_RECT rr;
        rr.rect = RectF(mx - tw * 0.5f - pad, ty - pillHalf,
                        mx + tw * 0.5f + pad, ty + pillHalf);
        rr.radiusX = rr.radiusY = 5 * s;
        const D2D1_COLOR_F bgc = Color(cfg.bgColor);
        g.brush->SetColor(&bgc);
        g.brush->SetOpacity(cfg.labelBgOpacity * 0.8f);
        g.rt->FillRoundedRectangle(&rr, g.brush);
        const D2D1_COLOR_F col = Color(cfg.textColor);
        g.brush->SetColor(&col);
        g.brush->SetOpacity(0.5f);
        const D2D1_RECT_F tr = RectF(mx - tw * 0.5f, ty - halfH,
                                     mx + tw * 0.5f + 2 * s, ty + halfH);
        g.rt->DrawText(g.lastNote.c_str(), UINT32(g.lastNote.size()), g.fmt,
                       &tr, g.brush, D2D1_DRAW_TEXT_OPTIONS_CLIP,
                       DWRITE_MEASURING_MODE_NATURAL);
    }

    // What has been typed so far, shown just above the cursor.
    if (!g.typed.empty()) {
        g.rt->SetTransform(&identity);
        float tw = 40 * s;
        IDWriteTextLayout* layout = nullptr;
        if (SUCCEEDED(g.dw->CreateTextLayout(
                g.typed.c_str(), UINT32(g.typed.size()), g.fmt, 400 * s,
                halfH * 2, &layout))) {
            DWRITE_TEXT_METRICS tm = {};
            if (SUCCEEDED(layout->GetMetrics(&tm)))
                tw = tm.widthIncludingTrailingWhitespace;
            layout->Release();
        }
        const float ty = c - 40 * s;
        const float mx = BubbleCentre(c, tw + pad * 2);
        D2D1_ROUNDED_RECT rr;
        rr.rect = RectF(mx - tw * 0.5f - pad, ty - pillHalf,
                        mx + tw * 0.5f + pad, ty + pillHalf);
        rr.radiusX = rr.radiusY = 5 * s;
        const D2D1_COLOR_F bgc = Color(cfg.bgColor);
        g.brush->SetColor(&bgc);
        g.brush->SetOpacity(0.95f);
        g.rt->FillRoundedRectangle(&rr, g.brush);
        const D2D1_COLOR_F ac = Color(cfg.accentColor);
        g.brush->SetColor(&ac);
        g.rt->DrawRoundedRectangle(&rr, g.brush, 1.5f * s, nullptr);
        const D2D1_COLOR_F col = Color(cfg.textColor);
        g.brush->SetColor(&col);
        g.brush->SetOpacity(1.0f);
        const D2D1_RECT_F tr = RectF(mx - tw * 0.5f, ty - halfH,
                                     mx + tw * 0.5f + 4 * s, ty + halfH);
        g.rt->DrawText(g.typed.c_str(), UINT32(g.typed.size()), g.fmt, &tr,
                       g.brush, D2D1_DRAW_TEXT_OPTIONS_NONE,
                       DWRITE_MEASURING_MODE_NATURAL);
    }

    g.rt->SetTransform(&identity);
    const HRESULT hr = g.rt->EndDraw(nullptr, nullptr);
    if (hr == HRESULT(D2DERR_RECREATE_TARGET)) {
        DiscardDeviceResources();
        g.forceRender = true;  // this frame was lost; draw it again
        return;
    }

    POINT dst = {g.center.x - g.size / 2, g.center.y - g.size / 2};
    SIZE sz = {g.size, g.size};
    POINT src = {0, 0};
    BLENDFUNCTION bf = {};
    bf.BlendOp = AC_SRC_OVER;
    bf.SourceConstantAlpha =
        BYTE(std::clamp(g.opacity, 0.0f, 1.0f) * 255.0f + 0.5f);
    bf.AlphaFormat = AC_SRC_ALPHA;
    UpdateLayeredWindow(g.hwnd, nullptr, &dst, &sz, g.memDC, &src, 0, &bf,
                        ULW_ALPHA);
}

// ---------------------------------------------------------------------------
// Memory: recent choices, pre-selection, saved order
// ---------------------------------------------------------------------------
//
// Real menus have no stable IDs we can rely on, so everything here goes by
// the item's text.

static std::vector<std::wstring> g_history;  // top-level labels, newest first
static std::wstring g_lastText;              // the last item actually chosen
static int g_lastTime = 0;                   // when, see NowSecs; 0 = unknown
static bool g_historyLoaded = false;
static DWORD g_clipSeq = 0;                  // clipboard sequence at that time

static std::wstring ToLower(std::wstring s) {
    for (wchar_t& ch : s) ch = wchar_t(std::towlower(ch));
    return s;
}

static std::vector<std::wstring> Split(const std::wstring& s, wchar_t sep) {
    std::vector<std::wstring> out;
    size_t a = 0;
    while (a <= s.size()) {
        size_t b = s.find(sep, a);
        if (b == std::wstring::npos) b = s.size();
        size_t i = a, j = b;
        while (i < j && s[i] == L' ') i++;
        while (j > i && s[j - 1] == L' ') j--;
        if (j > i) out.push_back(s.substr(i, j - i));
        a = b + 1;
    }
    return out;
}

static std::wstring Join(const std::vector<std::wstring>& v, wchar_t sep) {
    std::wstring out;
    for (size_t i = 0; i < v.size(); i++) {
        if (i) out += sep;
        out += v[i];
    }
    return out;
}

// `names` is already lower-case.
static bool NameIn(const std::vector<std::wstring>& names,
                   const std::wstring& text) {
    const std::wstring t = ToLower(text);
    for (const std::wstring& n : names)
        if (n == t) return true;
    return false;
}

static std::wstring ReadStored(PCWSTR key) {
    std::vector<wchar_t> buf(16384);
    const size_t n = Wh_GetStringValue(key, buf.data(), buf.size());
    return std::wstring(buf.data(), std::min(n, buf.size() - 1));
}

static void LoadHistory() {
    if (g_historyLoaded) return;
    g_historyLoaded = true;
    g_history = Split(ReadStored(L"history"), L'\t');
    g_lastText = ReadStored(L"last");
    g_lastTime = Wh_GetIntValue(L"lastTime", 0);
    g_clipSeq = GetClipboardSequenceNumber();
}

// Seconds since the start of 2025, which fits an int for decades.
static int NowSecs() {
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    const ULONGLONG ticks =
        (ULONGLONG(ft.dwHighDateTime) << 32) | ft.dwLowDateTime;
    return int(ticks / 10000000ULL - 13380163200ULL);
}

// "Last: Copy, 5 s ago": what was last chosen from a wheel and how long ago,
// for anyone wondering what they just clicked. Empty if nothing is on record.
static std::wstring LastNote() {
    if (g_lastText.empty()) return L"";
    std::wstring note = L"Last: " + g_lastText;
    const int age = g_lastTime > 0 ? NowSecs() - g_lastTime : -1;
    wchar_t when[40] = L"";
    if (age >= 0 && age < 5)
        swprintf(when, 40, L"just now");
    else if (age >= 5 && age < 90)
        swprintf(when, 40, L"%d s ago", age);
    else if (age >= 90 && age < 5400)
        swprintf(when, 40, L"%d min ago", (age + 30) / 60);
    else if (age >= 5400 && age < 129600)
        swprintf(when, 40, L"%d h ago", (age + 1800) / 3600);
    else if (age >= 129600)
        swprintf(when, 40, L"%d d ago", (age + 43200) / 86400);
    if (when[0]) note += std::wstring(L", ") + when;
    return note;
}

static Item* FindText(std::vector<Item>& v, const std::wstring& text) {
    for (Item& it : v)
        if (it.text == text) return &it;
    return nullptr;
}

// The model's copy of a displayed item.
static Item* FindSame(std::vector<Item>& v, const Item& like) {
    for (Item& it : v)
        if (it.id == like.id && it.cmd == like.cmd &&
            it.hOwner == like.hOwner && it.pos == like.pos &&
            it.text == like.text)
            return &it;
    return nullptr;
}

// Stored lists are tab-separated: labels never contain a tab (CleanMenuText
// cuts them at the first one), and unlike a line break a tab survives every
// storage backend.

// Remembers a choice by the top-level entry it was reached through.
static void RecordChoice(const std::wstring& rootText,
                         const std::wstring& leafText) {
    g_lastText = leafText;
    g_history.erase(std::remove(g_history.begin(), g_history.end(), rootText),
                    g_history.end());
    g_history.insert(g_history.begin(), rootText);
    if (g_history.size() > 8) g_history.resize(8);
    g_clipSeq = GetClipboardSequenceNumber();
    Wh_SetStringValue(L"history", Join(g_history, L'\t').c_str());
    Wh_SetStringValue(L"last", g_lastText.c_str());
    g_lastTime = NowSecs();
    Wh_SetIntValue(L"lastTime", g_lastTime);
}

static int PreselectChoice(const std::vector<Item>& items) {
    if (cfg.preselect == 0) return 0;
    if (cfg.preselect == 2) {
        // Paste follows a Cut or Copy, whether it was chosen here or done
        // some other way (Ctrl+C, a toolbar button) since our last choice.
        if (NameIn(cfg.copyNames, g_lastText) ||
            GetClipboardSequenceNumber() != g_clipSeq)
            for (size_t i = 0; i < items.size(); i++)
                if (!items[i].disabled && NameIn(cfg.pasteNames, items[i].text))
                    return int(i);
    }
    if (g_history.empty()) return 0;
    // Never park on something destructive.
    if (NameIn(cfg.neverPreselect, g_lastText)) return 0;
    for (size_t i = 0; i < items.size(); i++)
        if (items[i].text == g_history[0] && !items[i].disabled) return int(i);
    return 0;
}

// Top level as displayed: optionally the most recent choices first, then the
// rest in the user's own order.
static Level BuildRootLevel() {
    Level lvl;
    lvl.src = &g_menu;
    const size_t want = size_t(std::max(0, cfg.mruCount));
    for (size_t h = 0; h < g_history.size() && h < want; h++) {
        if (const Item* it = FindText(g_menu, g_history[h])) {
            lvl.items.push_back(*it);
            lvl.items.back().hoisted = true;
        }
    }
    lvl.hoisted = int(lvl.items.size());
    for (const Item& it : g_menu) {
        bool taken = false;
        for (int i = 0; i < lvl.hoisted && !taken; i++)
            taken = lvl.items[size_t(i)].text == it.text;
        if (!taken) lvl.items.push_back(it);
    }

    // The note of the last choice, as a greyed entry at either end.
    if (cfg.lastNote == 1 || cfg.lastNote == 2) {
        const std::wstring note = LastNote();
        if (!note.empty()) {
            Item info;
            info.text = note;
            info.id = ID_INFO;
            info.disabled = true;
            if (cfg.lastNote == 1) {
                info.hoisted = true;  // sits with any recent choices on top
                lvl.items.insert(lvl.items.begin(), info);
                if (lvl.hoisted > 0) lvl.hoisted++;
            } else {
                info.groupStart = true;
                lvl.items.push_back(info);
            }
        }
    }
    return lvl;
}

// The item to open on. Never the note.
static int PreselectIndex(const std::vector<Item>& items) {
    int i = PreselectChoice(items);
    if (i >= 0 && i < int(items.size()) && items[size_t(i)].id == ID_INFO &&
        i + 1 < int(items.size()))
        i++;
    return i;
}

// A rearranged menu is remembered under a key made from the set of names in
// it, so each distinct menu (files, folders, the desktop...) keeps its own
// order, and a menu with different entries starts fresh.
static std::wstring OrderKey(const std::vector<Item>& items) {
    std::vector<std::wstring> names;
    for (const Item& it : items)
        if (it.id != ID_BACK) names.push_back(it.text);
    std::sort(names.begin(), names.end());
    uint64_t h = 1469598103934665603ull;  // FNV-1a
    for (const std::wstring& n : names) {
        for (wchar_t ch : n) {
            h ^= uint64_t(ch);
            h *= 1099511628211ull;
        }
        h ^= 0x0A;
        h *= 1099511628211ull;
    }
    wchar_t key[40];
    swprintf(key, 40, L"order_%08x%08x", unsigned(h >> 32),
             unsigned(h & 0xFFFFFFFFu));
    return key;
}

static void SaveOrder(const std::vector<Item>& items) {
    std::vector<std::wstring> names;
    for (const Item& it : items)
        if (it.id != ID_BACK) names.push_back(it.text);
    Wh_SetStringValue(OrderKey(items).c_str(), Join(names, L'\t').c_str());
}

static void ApplyStoredOrder(std::vector<Item>& items) {
    const std::vector<std::wstring> order =
        Split(ReadStored(OrderKey(items).c_str()), L'\t');
    if (order.empty()) return;
    std::vector<Item> out;
    std::vector<bool> used(items.size(), false);
    for (const std::wstring& name : order) {
        for (size_t i = 0; i < items.size(); i++) {
            if (!used[i] && items[i].text == name) {
                out.push_back(items[i]);
                used[i] = true;
                break;
            }
        }
    }
    for (size_t i = 0; i < items.size(); i++)
        if (!used[i]) out.push_back(items[i]);
    items.swap(out);
}

// ---------------------------------------------------------------------------
// Options, edited from inside the wheel
// ---------------------------------------------------------------------------
//
// "Menu options" is an ordinary entry whose submenu lists the settings; each
// setting opens a group of exclusive choices with a check mark on the current
// one. Choosing one applies it on the spot and leaves the wheel open.

struct Choice {
    const wchar_t* label;
    float value;
};

struct Setting {
    const wchar_t* name;
    float (*get)();
    void (*set)(float);
    std::vector<Choice> choices;
};

static const std::vector<Setting>& Settings() {
    static const std::vector<Setting> v = {
        {L"Shape",
         [] { return float(cfg.shape); },
         [](float x) { cfg.shape = int(x); },
         {{L"Wheel", 0}, {L"List", 1}, {L"Sliding list", 2}}},
        {L"Opens toward",
         [] { return cfg.preferLeft ? 1.0f : 0.0f; },
         [](float x) { cfg.preferLeft = x > 0.5f; },
         {{L"Right", 0}, {L"Left", 1}}},
        {L"Opens on",
         [] { return float(cfg.preselect); },
         [](float x) { cfg.preselect = int(x); },
         {{L"First item", 0}, {L"Last choice", 1}, {L"Last, or Paste", 2}}},
        {L"Recent on top",
         [] { return float(cfg.mruCount); },
         [](float x) { cfg.mruCount = int(x); },
         {{L"Off", 0}, {L"Last 3", 3}, {L"Last 5", 5}}},
        {L"Tilt to spin",
         [] { return cfg.tilt ? 1.0f : 0.0f; },
         [](float x) { cfg.tilt = x > 0.5f; },
         {{L"On", 1}, {L"Off", 0}}},
        {L"Tilt speed",
         [] { return cfg.maxSpeed; },
         [](float x) { cfg.maxSpeed = x; },
         {{L"Slow", 10}, {L"Normal", 18}, {L"Fast", 26}, {L"Very fast", 36}}},
        {L"Tilt response",
         [] { return cfg.expo; },
         [](float x) { cfg.expo = x; },
         {{L"Linear", 1.0f}, {L"Gentle", 1.4f}, {L"Curved", 2.0f},
          {L"Steep", 3.0f}}},
        {L"Dead band",
         [] { return cfg.deadBandDeg; },
         [](float x) { cfg.deadBandDeg = x; },
         {{L"Narrow", 5.0f}, {L"Normal", 7.5f}, {L"Wide", 11.0f}}},
        {L"Item spacing",
         [] { return cfg.stepDeg; },
         [](float x) { cfg.stepDeg = x; },
         {{L"Tight", 10}, {L"Normal", 12}, {L"Loose", 15}}},
        {L"Wrap long lists",
         [] { return cfg.wrap ? 1.0f : 0.0f; },
         [](float x) { cfg.wrap = x > 0.5f; },
         {{L"Off", 0}, {L"On", 1}}},
        {L"Guide lines",
         [] { return cfg.guides ? 1.0f : 0.0f; },
         [](float x) { cfg.guides = x > 0.5f; },
         {{L"Off", 0}, {L"On", 1}}},
        {L"Fade out after",
         [] { return cfg.idleTimeoutSec; },
         [](float x) { cfg.idleTimeoutSec = x; },
         {{L"10 seconds", 10}, {L"30 seconds", 30}, {L"1 minute", 60},
          {L"2 minutes", 120}}},
        {L"Theme",
         [] { return float(cfg.theme); },
         [](float x) { cfg.theme = int(x); },
         {{L"Dark", 0}, {L"Light", 1}, {L"Match Windows", 2}}},
        {L"Outline",
         [] { return cfg.accentOutline ? 1.0f : 0.0f; },
         [](float x) { cfg.accentOutline = x > 0.5f; },
         {{L"Plain", 0}, {L"Windows accent", 1}}},
        {L"Submenus",
         [] { return float(cfg.menuMode); },
         [](float x) { cfg.menuMode = int(x); },
         {{L"Replace the wheel", 0}, {L"Stack outward", 1},
          {L"Alternate", 2}}},
        {L"Empty click",
         [] { return float(cfg.emptyClick); },
         [](float x) { cfg.emptyClick = int(x); },
         {{L"Chooses", 0}, {L"Does nothing", 1}, {L"Closes the menu", 2},
          {L"Goes back", 3}}},
        {L"Last choice note",
         [] { return float(cfg.lastNote); },
         [](float x) { cfg.lastNote = int(x); },
         {{L"Off", 0}, {L"Top of the list", 1}, {L"Bottom of the list", 2},
          {L"Centre", 3}}},
    };
    return v;
}

// Storage key for a choice made in "Menu options".
static std::wstring OverrideKey(const Setting& st) {
    std::wstring key = L"opt_";
    for (const wchar_t* p = st.name; *p; p++)
        if (std::iswalnum(*p)) key += *p;
    return key;
}

// The whole options subtree, reflecting cfg as it stands right now.
static Item BuildOptionsItem() {
    Item root;
    root.text = L"Menu options";
    root.id = ID_OPTIONS;
    root.groupStart = true;
    const std::vector<Setting>& all = Settings();
    for (size_t k = 0; k < all.size(); k++) {
        const Setting& st = all[k];
        const float cur = st.get();
        Item entry;
        entry.id = ID_OPT_SETTING;
        std::wstring current = L"custom";
        for (size_t c = 0; c < st.choices.size(); c++) {
            Item ch;
            ch.text = st.choices[c].label;
            ch.id = ID_OPT_BASE + int(k) * 32 + int(c);
            ch.radio = true;
            ch.checked = std::fabs(st.choices[c].value - cur) < 0.001f;
            if (ch.checked) current = ch.text;
            entry.sub.push_back(std::move(ch));
        }
        entry.text = std::wstring(st.name) + L": " + current;
        root.sub.push_back(std::move(entry));
    }
    return root;
}

// Rebuilds the options entry in the menu model so it matches cfg.
static Item* RefreshOptionsItem() {
    for (Item& it : g_menu) {
        if (it.id == ID_OPTIONS) {
            it = BuildOptionsItem();
            return &it;
        }
    }
    return nullptr;
}

static void ResetListViews();

// Applies one radio choice, then refreshes the check marks and the value
// shown on the parent entry without leaving the menu.
static void ApplyOption(int id) {
    const std::vector<Setting>& all = Settings();
    const size_t k = size_t((id - ID_OPT_BASE) / 32);
    const size_t c = size_t((id - ID_OPT_BASE) % 32);
    if (k >= all.size() || c >= all[k].choices.size()) return;
    all[k].set(all[k].choices[c].value);
    if (std::wcscmp(all[k].name, L"Opens toward") == 0)
        g.side = cfg.preferLeft ? -1 : 1;  // show a side change now
    g.forceRender = true;
    ApplyTheme();

    Item* opt = RefreshOptionsItem();
    if (!opt) return;

    // Stack while choosing: [top level, settings, choices].
    if (g.stack.size() == 3 && k < opt->sub.size()) {
        const Item back = MI(L"\x2039 Back", ID_BACK);
        Level& settings = g.stack[1];
        settings.src = &opt->sub;
        settings.items.assign(1, back);
        settings.items.insert(settings.items.end(), opt->sub.begin(),
                              opt->sub.end());
        settings.widths.clear();
        Level& choices = g.stack[2];
        choices.src = &opt->sub[k].sub;
        choices.items.assign(1, back);
        choices.items.insert(choices.items.end(), opt->sub[k].sub.begin(),
                             opt->sub[k].sub.end());
        choices.widths.clear();
        LayoutLevel();
    }
    ResetListViews();  // in case the shape or the submenu mode changed
    // Remember it; see LoadConfig for how this meets the mod's settings.
    Wh_SetIntValue(OverrideKey(all[k]).c_str(),
                   int(std::lround(all[k].choices[c].value * 100.0f)));
}

// ---------------------------------------------------------------------------
// Menu model, read from the real HMENU
// ---------------------------------------------------------------------------

// "&Open\tCtrl+O" -> "Open". Also drops the "(&O)" suffix some languages use.
static std::wstring CleanMenuText(const wchar_t* raw) {
    std::wstring out;
    for (const wchar_t* p = raw; *p && *p != L'\t'; p++) {
        if (p[0] == L'(' && p[1] == L'&' && p[2] && p[3] == L')') {
            p += 3;
            continue;
        }
        if (*p == L'&') {
            if (p[1] == L'&') {
                out += L'&';
                p++;
            }
            continue;
        }
        out += *p;
    }
    while (!out.empty() && out.back() == L' ') out.pop_back();
    return out;
}

// Case-insensitive match where * stands for any run of characters.
static bool WildMatch(const wchar_t* pat, const wchar_t* str) {
    while (*pat) {
        if (*pat == L'*') {
            while (*pat == L'*') pat++;
            if (!*pat) return true;
            for (; *str; str++)
                if (WildMatch(pat, str)) return true;
            return false;
        }
        if (!*str || std::towlower(*pat) != std::towlower(*str)) return false;
        pat++;
        str++;
    }
    return !*str;
}

static bool IsHidden(const std::wstring& text) {
    for (const std::wstring& pat : cfg.hideItems)
        if (WildMatch(pat.c_str(), text.c_str())) return true;
    return false;
}

// Set by ReadMenu when an item had no readable text.
static bool g_sawUnreadable = false;

// One level of a menu as wheel items. Submenus are not read here: their
// owners often fill them only when they are about to open, so they are
// marked lazy and read on the way in (LoadSubmenu).
static std::vector<Item> ReadMenu(HMENU hMenu) {
    std::vector<Item> out;
    const int n = GetMenuItemCount(hMenu);
    bool sepPending = false, anyCheck = false;
    for (int pos = 0; pos < n; pos++) {
        wchar_t buf[512];
        buf[0] = 0;
        MENUITEMINFOW mii = {};
        mii.cbSize = sizeof(mii);
        mii.fMask = MIIM_FTYPE | MIIM_STATE | MIIM_ID | MIIM_SUBMENU |
                    MIIM_STRING;
        mii.dwTypeData = buf;
        mii.cch = 511;
        if (!GetMenuItemInfoW(hMenu, UINT(pos), TRUE, &mii)) continue;
        if (mii.fType & MFT_SEPARATOR) {
            sepPending = true;
            continue;
        }
        Item it;
        it.text = CleanMenuText(buf);
        if (it.text.empty()) {
            // Owner-drawn with no text we can read.
            g_sawUnreadable = true;
            wchar_t name[32];
            swprintf(name, 32, L"Item %d", pos + 1);
            it.text = name;
        }
        if (IsHidden(it.text)) continue;
        it.id = ID_REAL;
        it.cmd = mii.wID;
        it.hOwner = hMenu;
        it.pos = UINT(pos);
        it.disabled = (mii.fState & (MFS_DISABLED | MFS_GRAYED)) != 0;
        it.checked = (mii.fState & MFS_CHECKED) != 0;
        if (it.checked || (mii.fType & MFT_RADIOCHECK)) anyCheck = true;
        it.groupStart = sepPending && !out.empty();
        sepPending = false;
        if (mii.hSubMenu) {
            it.hSub = mii.hSubMenu;
            it.lazy = true;
            Item ph;  // stands in until the submenu is read
            ph.text = L"\x2026";
            ph.disabled = true;
            it.sub.push_back(ph);
        }
        out.push_back(std::move(it));
    }
    // Give every item the check-mark column if any of them uses it.
    if (anyCheck)
        for (Item& it : out) it.radio = true;
    return out;
}

// Reads a submenu the first time it is entered, after telling its owner it
// is about to open, exactly as the system would.
static void LoadSubmenu(Item& item) {
    if (!item.lazy || !item.hSub) return;
    item.lazy = false;
    if (g.notify)
        SendMessageW(g.owner, WM_INITMENUPOPUP, WPARAM(item.hSub),
                     MAKELPARAM(item.pos, FALSE));
    g.loadedSubs.push_back(item.hSub);
    item.sub = ReadMenu(item.hSub);
    if (item.sub.empty()) {
        Item none;
        none.text = L"(empty)";
        none.disabled = true;
        item.sub.push_back(none);
    }
    ApplyStoredOrder(item.sub);
}

// The top level: the real items, then custom entries and our own two.
static std::vector<Item> BuildRootModel(HMENU hMenu) {
    g_sawUnreadable = false;
    std::vector<Item> items = ReadMenu(hMenu);
    // A top level with entries we cannot label is better left to the real
    // menu than chosen from blind.
    if (g_sawUnreadable) items.clear();
    if (items.empty()) return items;
    bool first = true;
    for (const CustomItem& ci : cfg.customItems) {
        Item it;
        it.text = ci.name;
        it.id = ID_CUSTOM;
        it.command = ci.command;
        it.groupStart = first;
        first = false;
        items.push_back(std::move(it));
    }
    if (cfg.showNativeEntry)
        items.push_back(MI(L"Default context options", ID_NATIVE, true));
    if (cfg.showOptionsEntry) items.push_back(BuildOptionsItem());
    ApplyStoredOrder(items);
    return items;
}

// Runs a custom item's command: first token is the target, the rest its
// arguments. Quotes around the target are honoured.
static void RunCustom(const std::wstring& command) {
    std::wstring file, args;
    size_t i = 0;
    while (i < command.size() && command[i] == L' ') i++;
    if (i < command.size() && command[i] == L'"') {
        const size_t e = command.find(L'"', i + 1);
        file = command.substr(i + 1, e == std::wstring::npos ? e : e - i - 1);
        i = e == std::wstring::npos ? command.size() : e + 1;
    } else {
        const size_t e = command.find(L' ', i);
        file = command.substr(i, e == std::wstring::npos ? e : e - i);
        i = e == std::wstring::npos ? command.size() : e;
    }
    while (i < command.size() && command[i] == L' ') i++;
    args = command.substr(i);
    if (file.empty()) return;
    ShellExecuteW(nullptr, nullptr, file.c_str(),
                  args.empty() ? nullptr : args.c_str(), nullptr,
                  SW_SHOWNORMAL);
}

// ---------------------------------------------------------------------------
// Wheel behaviour
// ---------------------------------------------------------------------------

static void ClampPosition();
static void GoBack();

static void Touch() {
    g.lastInput = Now();
    if (g.closing && g.closeCancelable) g.closing = false;
}

// Fractional list position under the cursor's angle.
static void UpdateExtent();

static double CursorSlot(POINT pt) {
    const double dx = double(g.side) * (pt.x - g.center.x);
    const double dy = double(pt.y - g.center.y);
    const double phi =
        std::clamp(std::atan2(dy, std::max(dx, 1.0)) * 180.0 / kPi, -88.0, 88.0);
    if (Straight()) return TopRef() + dy / RowHeight();
    return g.rot + phi / TopStep();
}

// How far the straightened menu reaches above and below the centre line.
static void UpdateExtent() {
    g.extTop = -g.outerPx;
    g.extBottom = g.outerPx;
    if (!Straight() || g.stack.empty()) return;
    const double rowH = RowHeight();
    if (cfg.shape == 2) {
        // The sliding list fades out a fixed number of rows either way.
        const double rows = 90.0 / cfg.stepDeg + 0.5;
        g.extTop = -rows * rowH;
        g.extBottom = rows * rowH;
        return;
    }
    double top = -rowH * 0.5, bottom = rowH * 0.5;
    for (size_t d = 0; d < g.stack.size(); d++) {
        if (!RingVisible(d)) continue;
        const Level& lvl = g.stack[d];
        const int n = int(lvl.items.size()) +
                      (d + 1 == g.stack.size() && g.dragging ? 1 : 0);
        top = std::min(top, (0.0 - lvl.view) * rowH - rowH * 0.5);
        bottom = std::max(bottom, (double(n - 1) - lvl.view) * rowH + rowH * 0.5);
    }
    g.extTop = top;
    g.extBottom = bottom;
}

// Regular list: choose the row on the centre line so that `keep` (the row
// the keyboard and scroll wheel are on) is on the screen, and the whole list
// is too whenever it fits.
static void FitListView(Level& lvl, double keep, int rows) {
    const double rowH = RowHeight();
    const double margin = 8.0 * g.scale + rowH * 0.5;
    const double above = std::max(
        0.0, std::floor((double(g.center.y - g.mon.top) - margin) / rowH));
    const double below = std::max(
        0.0, std::floor((double(g.mon.bottom - g.center.y) - margin) / rowH));
    double w = lvl.viewWant;
    w = std::clamp(w, keep - below, keep + above);
    if (double(rows - 1) <= above + below)
        w = std::clamp(w, double(rows - 1) - below, above);
    lvl.viewWant = w;
}

// Index of the label under the point, or -1.
static int HitTestLabel(POINT pt) {
    if (g.dragging || g.stack.empty()) return -1;
    const Level& lvl = g.stack.back();
    if (lvl.widths.size() != lvl.items.size()) return -1;
    const double dx = double(g.side) * (pt.x - g.center.x);
    const double dy = double(pt.y - g.center.y);
    if (dx <= 0.0) return -1;
    if (Straight()) {
        // Rows: a whole row in the list, the label itself in the sliding list.
        const double rowH = RowHeight(), sc = g.scale;
        const double q = TopRef() + dy / rowH;
        const long long k = std::llround(q);
        if (k < 0 || k >= (long long)lvl.items.size()) return -1;
        const Item& it = lvl.items[size_t(k)];
        const double pad = cfg.pillPad * sc;
        double lo = lvl.innerPx - pad, hi = 0.0;
        if (cfg.shape == 1) {
            lo -= 4.0 * sc;
            hi = lvl.rimPx - (cfg.rimGap - 4.0) * sc;
        } else {
            if (std::fabs(q - double(k)) * rowH >
                cfg.pillHeight * sc * 0.5 + 2.0 * sc)
                return -1;
            hi = lvl.innerPx + lvl.widths[size_t(k)] +
                 (it.sub.empty() ? 0.0 : 18.0 * sc) +
                 (it.radio ? 18.0 * sc : 0.0) + pad;
        }
        return (dx >= lo && dx <= hi) ? int(k) : -1;
    }
    const double r = std::sqrt(dx * dx + dy * dy);
    const double q = g.rot + std::atan2(dy, dx) * 180.0 / kPi / TopStep();
    const long long k = std::llround(q);
    if (k < 0 || k >= (long long)lvl.items.size()) return -1;
    const double s = g.scale;
    const double lateral =
        std::fabs(q - double(k)) * TopStep() * kPi / 180.0 * r;
    if (lateral > cfg.pillHeight * s * 0.5 + 2.0 * s) return -1;
    const Item& it = lvl.items[size_t(k)];
    const double w = lvl.widths[size_t(k)] +
                     (it.sub.empty() ? 0.0 : 18.0 * s) +
                     (it.radio ? 18.0 * s : 0.0);
    const double r0 = lvl.innerPx, pad = cfg.pillPad * s;
    if (r < r0 - pad || r > r0 + w + pad) return -1;
    return int(k);
}

// The item that is highlighted, and that a click or Enter will choose: the
// label under the cursor if there is one, otherwise the one on the centre
// line. After wheel or keyboard stepping the centre line wins until the
// mouse moves again, so the highlight never jumps away from where you
// stepped to.
static int HighlightIndexAt(POINT pt) {
    if (g.pressed && !g.dragging) return g.pressTarget;
    if (!g.tiltHeld && !g.dragging) {
        const int h = HitTestLabel(pt);
        if (h >= 0) return h;
    }
    return Mod(std::llround(g.rot), ItemCount());
}

static void BeginDrag(int idx) {
    Level& lvl = g.stack.back();
    // A lone item has nowhere to go, and lifting it would empty the list.
    if (lvl.items.size() < 2 || idx < 0 || idx >= int(lvl.items.size()) ||
        lvl.widths.size() != lvl.items.size() ||
        lvl.items[size_t(idx)].id == ID_BACK ||
        lvl.items[size_t(idx)].id == ID_INFO ||
        lvl.items[size_t(idx)].id == ID_OPT_SETTING ||
        lvl.items[size_t(idx)].radio)  // these stay put
        return;
    g.dragItem = lvl.items[size_t(idx)];
    g.dragWidth = lvl.widths[size_t(idx)];
    lvl.items.erase(lvl.items.begin() + idx);
    lvl.widths.erase(lvl.widths.begin() + idx);
    g.dragFrom = g.dragIns = idx;
    g.gapPos = double(idx);
    g.dragging = true;
    g.tiltHeld = false;  // tilt keeps working so you can carry it up or down
}

// Puts the carried item back into the list at `at`. With commit, the new
// order is written back to the menu model so it sticks for later opens.
static void EndDrag(int at, bool commit) {
    if (!g.dragging) return;
    Level& lvl = g.stack.back();
    at = std::clamp(at, 0, int(lvl.items.size()));
    lvl.items.insert(lvl.items.begin() + at, std::move(g.dragItem));
    lvl.widths.insert(lvl.widths.begin() + at, g.dragWidth);
    g.dragItem = Item();
    g.dragging = false;
    if (commit && at != g.dragFrom && lvl.src) {
        // A manual order replaces the recent-first arrangement.
        for (Item& it : lvl.items) it.hoisted = false;
        lvl.hoisted = 0;
        std::vector<Item> out;
        for (const Item& it : lvl.items)
            if (it.id != ID_BACK && it.id != ID_INFO) out.push_back(it);
        *lvl.src = std::move(out);
        if (g.stack.size() == 1) RefreshOptionsItem();
        SaveOrder(*lvl.src);
    }
    ClampPosition();
}

static void CloseWheel() {
    if (!g.open) return;
    EndDrag(g.dragFrom, false);
    g.pressed = false;
    g.open = false;
    g.closing = false;
    g_hookTarget = nullptr;  // the hook stops taking events
    ShowWindow(g.hwnd, SW_HIDE);
}

static void StartClose(double seconds, bool cancelable) {
    if (!g.open || g.closing) return;
    g.closing = true;
    g.closeCancelable = cancelable;
    g.closeStart = Now();
    g.closeDur = std::max(seconds, 0.001);
}

static void ClampPosition() {
    const int N = SlotCount();
    if (Wrapping()) {
        while (g.rot >= N) { g.rot -= N; g.target -= N; }
        while (g.rot < 0)  { g.rot += N; g.target += N; }
    } else {
        g.rot = std::clamp(g.rot, 0.0, double(N - 1));
        g.target = std::clamp(g.target, 0.0, double(N - 1));
    }
}

static void StepBy(int n) {
    if (!g.open) return;
    Touch();
    // Stepping overrides tilt until the mouse actually moves again.
    g.tiltHeld = true;
    GetCursorPos(&g.holdPos);
    g.target = std::round(g.target) + n;
    ClampPosition();
}

// Moves the highlight straight to an item; like StepBy, this parks tilt.
static void JumpTo(int idx) {
    if (!g.open || g.dragging) return;
    Touch();
    g.tiltHeld = true;
    GetCursorPos(&g.holdPos);
    g.target = double(idx);
    ClampPosition();
}

static int CurrentIndex() {
    return std::clamp(int(std::llround(g.target)), 0, ItemCount() - 1);
}

// Up / Down: one item at a time, wrapping from one end to the other.
static void KeyStep(int dir) {
    if (!g.open || g.dragging) return;
    const int n = ItemCount();
    JumpTo(Mod(CurrentIndex() + dir, n));
}

// Left / Right (and Home / End): first or last item of the list.
static void KeyJumpEnd(bool last) {
    if (!g.open) return;
    JumpTo(last ? ItemCount() - 1 : 0);
}

static bool MatchAt(const std::wstring& text, size_t at,
                    const std::wstring& needle) {
    if (at + needle.size() > text.size()) return false;
    for (size_t i = 0; i < needle.size(); i++)
        if (std::towlower(text[at + i]) != std::towlower(needle[i]))
            return false;
    return true;
}

// First usable item matching `needle`, searching from `from` and wrapping.
// Names that start with it win over names that merely contain it.
static int FindMatch(const std::wstring& needle, int from) {
    const std::vector<Item>& items = g.stack.back().items;
    const int n = int(items.size());
    for (int pass = 0; pass < 2; pass++) {
        for (int j = 0; j < n; j++) {
            const int i = Mod(from + j, n);
            const Item& it = items[size_t(i)];
            if (it.disabled || it.id == ID_BACK) continue;
            if (pass == 0) {
                if (MatchAt(it.text, 0, needle)) return i;
            } else {
                for (size_t at = 1; at < it.text.size(); at++)
                    if (MatchAt(it.text, at, needle)) return i;
            }
        }
    }
    return -1;
}

// Type-to-find. Letters accumulate into a search ("pro" -> Properties);
// tapping the same letter again steps through the items that start with it.
static void OnChar(wchar_t ch) {
    if (!g.open || g.dragging || ch < 32) return;
    const double now = Now();
    if (now - g.typedTime > cfg.typeResetSec) g.typed.clear();

    const std::wstring longer = g.typed + ch;
    int idx = FindMatch(longer, 0);
    if (idx >= 0 && !(g.typed.size() == 1 && g.typed[0] == ch &&
                      !MatchAt(g.stack.back().items[size_t(idx)].text, 0,
                               longer))) {
        g.typed = longer;
    } else if (g.typed.size() == 1 &&
               std::towlower(g.typed[0]) == std::towlower(ch)) {
        idx = FindMatch(g.typed, CurrentIndex() + 1);  // same letter: next one
    } else {
        idx = -1;  // nothing matches; ignore the keystroke
    }
    if (idx < 0) {
        Touch();
        return;
    }
    g.typedTime = now;
    JumpTo(idx);
}

// Backspace edits the search if there is one, otherwise goes up a level.
static void OnBackspace() {
    if (!g.open) return;
    if (!g.typed.empty() && Now() - g.typedTime <= cfg.typeResetSec) {
        g.typed.pop_back();
        g.typedTime = Now();
        if (!g.typed.empty()) {
            const int idx = FindMatch(g.typed, 0);
            if (idx >= 0) JumpTo(idx);
        }
        Touch();
        return;
    }
    GoBack();
}

// Regular list: puts each level's highlighted row on the centre line, then
// lets the active level fit itself to the screen. Used when a menu opens
// and when the shape is changed while one is open.
static void ResetListViews() {
    for (size_t d = 0; d < g.stack.size(); d++) {
        Level& lvl = g.stack[d];
        lvl.view = lvl.viewWant =
            d + 1 == g.stack.size() ? g.target : g.stack[d + 1].savedRot;
    }
    if (cfg.shape == 1 && !g.stack.empty()) {
        Level& lvl = g.stack.back();
        FitListView(lvl, g.target, SlotCount());
        lvl.view = lvl.viewWant;
    }
    UpdateExtent();
}

static void OpenWheel(POINT pt) {
    // Scale for the monitor the wheel opens on, which is not always the
    // owner window's.
    UINT dpi = 0, dpiY = 0;
    if (FAILED(GetDpiForMonitor(MonitorFromPoint(pt, MONITOR_DEFAULTTONEAREST),
                                MDT_EFFECTIVE_DPI, &dpi, &dpiY)))
        dpi = g.owner ? GetDpiForWindow(g.owner) : 0;
    g.scale = float(dpi ? dpi : 96) / 96.0f;
    g.forceRender = true;
    ApplyTheme();
    g.center = pt;
    MONITORINFO mi = {};
    mi.cbSize = sizeof(mi);
    const bool haveMonitor = GetMonitorInfoW(
        MonitorFromPoint(pt, MONITOR_DEFAULTTONEAREST), &mi) != 0;
    g.mon = haveMonitor ? mi.rcMonitor : RECT{};
    g.lastNote = LastNote();
    g.tiltArmed = false;  // Tick arms it once the cursor is in the band
    g.pressed = false;
    g.dragging = false;
    g.typed.clear();
    g.stack.clear();
    RefreshOptionsItem();
    g.stack.push_back(BuildRootLevel());
    LayoutLevel();

    // Open on the preferred side unless that would run off the screen.
    g.side = cfg.preferLeft ? -1 : 1;
    if (haveMonitor) {
        const int reach = int(g.outerPx);
        const bool fitsRight = pt.x + reach <= mi.rcWork.right;
        const bool fitsLeft = pt.x - reach >= mi.rcWork.left;
        if (g.side > 0 && !fitsRight && fitsLeft) g.side = -1;
        if (g.side < 0 && !fitsLeft && fitsRight) g.side = 1;

        // Near the top or bottom of the screen, slide the wheel away from
        // the edge. Half the radius is enough: the part still off-screen is
        // the faded, steeply tilted end of the arc, and items turn into view
        // well before they matter. A full shift moves the wheel further from
        // the cursor than feels right. That leaves the cursor outside the
        // dead band, so tilt stays off until the cursor has first come to
        // the band (see Tick). The wheel never opens already spinning, and
        // moving toward the highlighted item does not spin it away.
        const int keep = int(g.outerPx * cfg.edgeKeep);
        const int top = mi.rcMonitor.top + keep;
        const int bottom = mi.rcMonitor.bottom - keep;
        // (A straight menu stays at the cursor; the list fits itself to the
        // screen by choosing which row sits beside it.)
        if (!Straight() && top <= bottom)
            g.center.y = std::clamp(int(pt.y), top, bottom);
    }

    g.rot = g.target = double(PreselectIndex(g.stack.back().items));
    ResetListViews();
    g.wheelAccum = 0;
    g.tiltHeld = false;
    g.closing = false;
    g.opacity = 0.0f;
    g.openTime = g.lastTick = g.lastInput = Now();
    g.lastCursor = pt;
    g.open = true;
    Render();
    ShowWindow(g.hwnd, SW_SHOWNOACTIVATE);
}

static void GoBack() {
    if (g.stack.size() < 2 || g.dragging) return;
    const double restored = g.stack.back().savedRot;
    g.stack.pop_back();
    g.typed.clear();
    LayoutLevel();
    g.rot = g.target = restored;
    ClampPosition();
    Touch();
}

static void ActivateIndex(int idx) {
    if (!g.open || g.dragging || (g.closing && !g.closeCancelable)) return;
    Touch();
    if (idx < 0 || idx >= ItemCount()) return;
    const Item it = g.stack.back().items[size_t(idx)];
    if (it.disabled) return;
    if (it.id == ID_BACK) {
        GoBack();
        return;
    }
    const bool atRoot = g.stack.size() == 1;
    const std::wstring rootText = atRoot ? it.text : g.stack.back().rootText;
    if (!it.sub.empty()) {
        // Build the submenu from the model, not from our display copy, so a
        // rearranged submenu shows its saved order.
        std::vector<Item>* parentSrc = g.stack.back().src;
        Item* srcItem = parentSrc ? FindSame(*parentSrc, it) : nullptr;
        if (srcItem) LoadSubmenu(*srcItem);
        Level lvl;
        lvl.savedRot = double(idx);  // parent rests on the entry we came through
        lvl.src = srcItem ? &srcItem->sub : nullptr;
        lvl.rootText = rootText;
        const std::vector<Item>& kids = srcItem ? srcItem->sub : it.sub;
        lvl.items.push_back(MI(L"\x2039 Back", ID_BACK));
        lvl.items.insert(lvl.items.end(), kids.begin(), kids.end());
        g.stack.push_back(std::move(lvl));
        g.typed.clear();
        LayoutLevel();
        g.rot = g.target = 1.0;  // first real entry
        if (cfg.shape == 1) {
            // Beside the row it came from when both are on show; otherwise
            // on the centre line.
            const size_t t = g.stack.size() - 1;
            Level& child = g.stack[t];
            const Level& parent = g.stack[t - 1];
            child.view = child.viewWant =
                cfg.menuMode != 0 ? 1.0 - (child.savedRot - parent.view) : 1.0;
            FitListView(child, g.target, SlotCount());
            child.view = child.viewWant;
        }
        UpdateExtent();
        return;
    }
    if (it.id == ID_NATIVE) {
        g.result = R_NATIVE;
        CloseWheel();
        return;
    }
    if (it.id >= ID_OPT_BASE) {
        ApplyOption(it.id);
        return;
    }
    if (it.id == ID_CUSTOM) {
        // Close first, so the wheel is not in the way of whatever opens.
        CloseWheel();
        RunCustom(it.command);
        return;
    }
    RecordChoice(rootText, it.text);
    g.result = R_COMMAND;
    g.resCmd = it.cmd;
    g.resMenu = it.hOwner;
    g.resPos = it.pos;
    CloseWheel();
}

// Enter, or anything else that means "choose what is highlighted".
static void Activate() { ActivateIndex(HighlightIndexAt(g.lastCursor)); }

// Left button released after a press that started inside the wheel.
static void OnLeftUp() {
    if (!g.open) return;
    const int target = g.pressTarget;
    if (g.dragging && g.pressMoved) {
        EndDrag(g.dragIns, true);  // carried somewhere: drop it
    } else if (g.dragging) {
        // Held but never moved: a slow click, not a rearrange.
        EndDrag(g.dragFrom, false);
        g.pressed = false;
        ActivateIndex(target);
    } else if (g.pressed) {
        g.pressed = false;
        // A click on a label always chooses it. A click on empty space (the
        // hub, or between labels) does what the user has set.
        if (g.pressSlot >= 0 || cfg.emptyClick == 0)
            ActivateIndex(target);
        else if (cfg.emptyClick == 2)
            CloseWheel();
        else if (cfg.emptyClick == 3)
            GoBack();  // out of a submenu; nothing to do at the top level
    }
    g.pressed = false;
}

static void OnEscape() {
    if (g.dragging) {
        EndDrag(g.dragFrom, false);
        g.pressed = false;
    } else {
        CloseWheel();
    }
}

static void Tick(double dt) {
    const double now = Now();

    // The menu's owner went away, or another window came forward.
    if (!IsWindow(g.owner)) StartClose(cfg.dismissSec, false);
    // (Activation can still be settling just after the click, so the first
    // quarter second only records which window that is.)
    const HWND fgNow = GetForegroundWindow();
    if (now - g.openTime < 0.25) {
        if (fgNow) g.fg = fgNow;
    } else if (fgNow && g.fg && fgNow != g.fg) {
        StartClose(cfg.dismissSec, false);
    }

    // Regular list: ease the view to wherever keeps the stepped-to row, and
    // the whole list if it fits, on the screen.
    if (cfg.shape == 1) {
        Level& lvl = g.stack.back();
        FitListView(lvl, g.target, SlotCount());
        lvl.view += (lvl.viewWant - lvl.view) * (1.0 - std::exp(-dt * 18.0));
        if (std::fabs(lvl.viewWant - lvl.view) < 0.002) lvl.view = lvl.viewWant;
    }
    UpdateExtent();

    POINT p;
    GetCursorPos(&p);
    const bool inside = InsideWheel(p);
    if ((p.x != g.lastCursor.x || p.y != g.lastCursor.y) && inside) Touch();
    g.lastCursor = p;

    if (!g.typed.empty() && now - g.typedTime > cfg.typeResetSec)
        g.typed.clear();

    // Press on a label, then hold or pull: pick it up.
    if (g.pressed) {
        const double thresh = cfg.dragStartPx * g.scale;
        const double mx = p.x - g.pressPos.x, my = p.y - g.pressPos.y;
        if (mx * mx + my * my > thresh * thresh) g.pressMoved = true;
    }
    if (g.pressed && !g.dragging) {
        Touch();
        if (g.pressSlot >= 0 &&
            (g.pressMoved || now - g.pressTime >= cfg.holdSec))
            BeginDrag(g.pressSlot);
    }
    if (g.dragging) {
        Touch();
        const Level& lvl = g.stack.back();
        const int n = int(lvl.items.size());
        const int minIns = (n > 0 && (lvl.items[0].id == ID_BACK ||
                                      lvl.items[0].id == ID_INFO))
                               ? 1
                               : 0;
        g.dragIns = std::clamp(int(std::llround(CursorSlot(p))), minIns, n);
        g.gapPos += (double(g.dragIns) - g.gapPos) * (1.0 - std::exp(-dt * 22.0));
    }

    // Rate control: distance past the dead band sets the spin speed.
    // Below the band = further down the list, on either side.
    const double R = g.tiltR;
    const double band = R * std::sin(cfg.deadBandDeg * kPi / 180.0);
    const double dy = double(p.y) - double(g.center.y);
    double v = 0.0;
    // Normally the wheel opens with the cursor on the centre line, so this
    // arms at once. Opened off-centre (at a screen edge), it arms when the
    // cursor first reaches the band.
    if (!g.tiltArmed && std::fabs(dy) <= band) g.tiltArmed = true;
    const bool dismissing = g.closing && !g.closeCancelable;
    const bool pressing = g.pressed && !g.dragging;  // hold still while aiming
    if (g.tiltHeld) {
        const double hold = cfg.wheelHoldPx * g.scale;
        const double mx = p.x - g.holdPos.x, my = p.y - g.holdPos.y;
        if (mx * mx + my * my > hold * hold) g.tiltHeld = false;
    }
    // (Not in the regular list, which stays put.)
    if (cfg.tilt && cfg.shape != 1 && g.tiltArmed && inside && !dismissing &&
        !g.tiltHeld && !pressing) {
        const double d = std::fabs(dy) - band;
        if (d > 0.0) {
            const double range = std::max(1.0, (R - band) * cfg.tiltRange);
            const double n = std::min(1.0, d / range);
            v = cfg.maxSpeed * std::pow(n, double(cfg.expo)) *
                (dy > 0 ? 1.0 : -1.0);
        }
    }

    if (v != 0.0) {
        g.rot += v * dt;
        // Settle on the next detent in the direction of travel.
        g.target = v > 0 ? std::ceil(g.rot - 0.25) : std::floor(g.rot + 0.25);
        g.lastInput = now;
    } else {
        g.rot += (g.target - g.rot) * (1.0 - std::exp(-dt * cfg.snapRate));
        if (std::fabs(g.target - g.rot) < 0.001) g.rot = g.target;
    }
    ClampPosition();

    if (!g.closing && now - g.lastInput > cfg.idleTimeoutSec)
        StartClose(cfg.fadeOutSec, true);

    float o = float(std::min(1.0, (now - g.openTime) / cfg.fadeInSec));
    if (g.closing) {
        const double t = (now - g.closeStart) / g.closeDur;
        if (t >= 1.0) {
            CloseWheel();
            return;
        }
        o *= float(1.0 - t);
    }
    g.opacity = o;
}

// ---------------------------------------------------------------------------
// Input
// ---------------------------------------------------------------------------

// The wheel never takes focus or capture, so a low-level mouse hook is what
// lets it see scrolls and clicks. A low-level hook holds up the mouse for the
// whole system until its callback returns, and it runs on the thread that
// installed it, so it lives on a small thread of its own that never blocks.
// The callback only decides whether an event belongs to the wheel and posts
// it to the wheel window; the wheel's thread does the work.
//
// What the callback needs to know is published in these atomics.

static bool SnapInside(POINT pt) {
    const double dx = double(g_snapSide.load()) * (pt.x - g_snapCx.load());
    const double dy = double(pt.y - g_snapCy.load());
    const double R = double(g_snapOuter.load());
    if (g_snapRect.load()) {
        const double m = double(g_snapHub.load());
        return dx >= -m && dx <= R + m && dy >= g_snapTop.load() - m &&
               dy <= g_snapBottom.load() + m;
    }
    if (dx * dx + dy * dy > R * R) return false;
    return dx > -double(g_snapHub.load());  // see InsideWheel
}

// Called by the wheel's thread whenever the geometry may have changed.
static void PublishGeometry() {
    g_snapCx = g.center.x;
    g_snapCy = g.center.y;
    g_snapSide = g.side;
    g_snapOuter = int(g.outerPx);
    UpdateExtent();
    g_snapRect = Straight();
    g_snapHub = Straight() ? int(10 * g.scale) : int(cfg.hubRadius * g.scale);
    g_snapTop = int(g.extTop);
    g_snapBottom = int(g.extBottom);
}

// Only touched by the hook thread.
static bool s_swallowLUp = false;
static bool s_swallowRUp = false;

static LRESULT CALLBACK MouseHook(int code, WPARAM wp, LPARAM lp) {
    if (code == HC_ACTION) {
        const MSLLHOOKSTRUCT* m = reinterpret_cast<const MSLLHOOKSTRUCT*>(lp);
        const HWND wheel = g_hookTarget.load();
        // Button-ups are matched to the downs we took, so nothing ever sees
        // half a click.
        if (wp == WM_LBUTTONUP && s_swallowLUp) {
            s_swallowLUp = false;
            if (wheel) PostMessageW(wheel, WM_WHEEL_LUP, 0, 0);
            return 1;
        }
        if (wp == WM_RBUTTONUP && s_swallowRUp) {
            s_swallowRUp = false;
            if (wheel) PostMessageW(wheel, WM_WHEEL_RUP, 0, 0);
            return 1;
        }
        if (wheel) {
            const bool inside = SnapInside(m->pt);
            bool outside = false;
            switch (wp) {
                case WM_MOUSEWHEEL:
                    if (inside) {
                        PostMessageW(wheel, WM_WHEEL_SCROLL, 0,
                                     LPARAM(short(HIWORD(m->mouseData))));
                        return 1;
                    }
                    outside = true;
                    break;
                case WM_LBUTTONDOWN:
                    if (inside) {
                        s_swallowLUp = true;
                        PostMessageW(wheel, WM_WHEEL_LDOWN,
                                     WPARAM(INT_PTR(m->pt.x)),
                                     LPARAM(m->pt.y));
                        return 1;
                    }
                    outside = true;
                    break;
                case WM_RBUTTONDOWN:
                    // Inside: asks for the standard menu, acted on at
                    // release. Outside: dismisses, like any other click.
                    if (inside) {
                        s_swallowRUp = true;
                        return 1;
                    }
                    outside = true;
                    break;
                case WM_MBUTTONDOWN:
                case WM_XBUTTONDOWN:
                    outside = !inside;
                    break;
            }
            if (outside) {
                // The wheel is over. Stop taking events right away, tell the
                // wheel, and let this one through to whatever it was aimed at.
                g_hookTarget = nullptr;
                PostMessageW(wheel, WM_WHEEL_OUTSIDE, 0, 0);
            }
        }
    }
    return CallNextHookEx(nullptr, code, wp, lp);
}

struct HookThread {
    HANDLE thread = nullptr;
    DWORD id = 0;
    HANDLE ready = nullptr;
    bool installed = false;
};

static DWORD WINAPI HookThreadProc(LPVOID param) {
    HookThread* ht = static_cast<HookThread*>(param);
    MSG msg;
    PeekMessageW(&msg, nullptr, WM_USER, WM_USER, PM_NOREMOVE);  // make a queue
    s_swallowLUp = s_swallowRUp = false;
    HHOOK hook = SetWindowsHookExW(WH_MOUSE_LL, MouseHook, g_inst, 0);
    ht->installed = hook != nullptr;
    SetEvent(ht->ready);
    if (!hook) return 0;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) DispatchMessageW(&msg);
    UnhookWindowsHookEx(hook);
    return 0;
}

static bool StartHookThread(HookThread* ht) {
    ht->ready = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!ht->ready) return false;
    ht->thread = CreateThread(nullptr, 0, HookThreadProc, ht, 0, &ht->id);
    if (ht->thread) WaitForSingleObject(ht->ready, INFINITE);
    CloseHandle(ht->ready);
    ht->ready = nullptr;
    if (ht->thread && !ht->installed) {
        WaitForSingleObject(ht->thread, INFINITE);
        CloseHandle(ht->thread);
        ht->thread = nullptr;
    }
    return ht->thread != nullptr;
}

static void StopHookThread(HookThread* ht) {
    if (!ht->thread) return;
    PostThreadMessageW(ht->id, WM_QUIT, 0, 0);
    WaitForSingleObject(ht->thread, INFINITE);
    CloseHandle(ht->thread);
    ht->thread = nullptr;
}

// Mouse events the hook thread passed on, handled on the wheel's thread.
// Returns true if the message was one of ours.
static bool HandleWheelEvent(const MSG& msg) {
    if (msg.hwnd != g.hwnd || !g.hwnd) return false;
    switch (msg.message) {
        case WM_WHEEL_LDOWN: {
            if (!g.open) return true;
            // Acts on release: a click chooses, a hold or pull on a label
            // picks it up instead.
            const POINT pt = {int(INT_PTR(msg.wParam)), int(msg.lParam)};
            // A press on a label is for that label, even just after a scroll
            // or key step has parked the highlight on the centre line.
            g.pressSlot = HitTestLabel(pt);
            g.pressTarget =
                g.pressSlot >= 0 ? g.pressSlot : HighlightIndexAt(pt);
            g.pressMoved = false;
            g.pressed = true;
            g.pressPos = pt;
            g.pressTime = Now();
            Touch();
            return true;
        }
        case WM_WHEEL_LUP:
            OnLeftUp();
            return true;
        case WM_WHEEL_RUP:
            if (!g.open) return true;
            if (g.dragging) {
                OnEscape();  // put the carried item back
            } else {
                g.result = R_NATIVE;
                CloseWheel();
            }
            return true;
        case WM_WHEEL_SCROLL: {
            g.wheelAccum += int(msg.lParam);
            const int notches = g.wheelAccum / WHEEL_DELTA;
            g.wheelAccum -= notches * WHEEL_DELTA;
            if (notches) StepBy(-notches);  // scroll down = next
            return true;
        }
        case WM_WHEEL_OUTSIDE:
            CloseWheel();  // at once; the click itself is still on its way
            return true;
    }
    return false;
}

// A button press aimed at some other window. Clicks inside the wheel never
// reach a queue (the hook takes them), so any that shows up is outside.
static bool IsMouseDown(UINT message) {
    switch (message) {
        case WM_LBUTTONDOWN: case WM_RBUTTONDOWN: case WM_MBUTTONDOWN:
        case WM_XBUTTONDOWN: case WM_LBUTTONDBLCLK: case WM_RBUTTONDBLCLK:
        case WM_NCLBUTTONDOWN: case WM_NCRBUTTONDOWN: case WM_NCMBUTTONDOWN:
        case WM_NCXBUTTONDOWN:
            return true;
    }
    return false;
}

// Keys reach us through the thread's own queue: the wheel never activates, so
// the menu's owner keeps the focus, and RunWheel takes key messages before
// they are dispatched, as a menu loop does. Typed characters arrive
// separately as WM_CHAR.
static void OnKey(UINT vk) {
    switch (vk) {
        case VK_ESCAPE: OnEscape(); break;
        case VK_UP:     KeyStep(-1); break;
        case VK_DOWN:   KeyStep(+1); break;
        case VK_HOME:
        case VK_LEFT:   KeyJumpEnd(false); break;
        case VK_END:
        case VK_RIGHT:  KeyJumpEnd(true); break;
        case VK_RETURN: Activate(); break;
        case VK_BACK:   OnBackspace(); break;
    }
    if (g.open) ClampPosition();
}

static LRESULT CALLBACK WheelProc(HWND h, UINT msg, WPARAM wp, LPARAM lp) {
    // RunWheel takes the hook's events straight from the queue. If some other
    // message loop is running inside ours (a message box, a shell extension
    // that pumps messages) it dispatches them here instead, so keep them for
    // RunWheel to handle when it is back in control.
    if (msg >= WM_WHEEL_LDOWN && msg <= WM_WHEEL_OUTSIDE && h == g.hwnd) {
        MSG held = {};
        held.hwnd = h;
        held.message = msg;
        held.wParam = wp;
        held.lParam = lp;
        g.pending.push_back(held);
        return 0;
    }
    switch (msg) {
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_SETCURSOR:
            SetCursor(LoadCursorW(nullptr, IDC_ARROW));
            return TRUE;
    }
    return DefWindowProcW(h, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// Settings
// ---------------------------------------------------------------------------

static std::wstring StrSetting(PCWSTR name, int index = -1) {
    return std::wstring(
        index < 0 ? WindhawkUtils::StringSetting::make(name).get()
                  : WindhawkUtils::StringSetting::make(name, index).get());
}

// "#RRGGBB" or "RRGGBB".
static bool ParseColor(const std::wstring& text, uint32_t* out) {
    std::wstring t = text;
    while (!t.empty() && (t.front() == L' ' || t.front() == L'#'))
        t.erase(t.begin());
    while (!t.empty() && t.back() == L' ') t.pop_back();
    if (t.size() != 6) return false;
    uint32_t v = 0;
    for (wchar_t ch : t) {
        int d;
        if (ch >= L'0' && ch <= L'9') d = ch - L'0';
        else if (ch >= L'a' && ch <= L'f') d = ch - L'a' + 10;
        else if (ch >= L'A' && ch <= L'F') d = ch - L'A' + 10;
        else return false;
        v = (v << 4) | uint32_t(d);
    }
    *out = v;
    return true;
}

// Reads the mod's settings. Choices made in "Menu options" are kept in the
// mod's storage and laid over the top, until the settings are next changed
// in Windhawk, at which point Windhawk's values win again.
static void LoadConfig() {
    const std::wstring side = StrSetting(L"wheelContextMenu.side");
    const std::wstring opensOn = StrSetting(L"wheelContextMenu.opensOn");
    const std::wstring submenus = StrSetting(L"wheelContextMenu.submenus");
    cfg.preferLeft = side == L"left";
    cfg.preselect = opensOn == L"first" ? 0 : opensOn == L"last" ? 1 : 2;
    cfg.menuMode = submenus == L"stack" ? 1 : submenus == L"alternate" ? 2 : 0;
    cfg.theme = 0;
    cfg.mruCount = std::clamp(Wh_GetIntSetting(L"wheelContextMenu.recentOnTop"), 0, 8);
    cfg.accentOutline = false;
    cfg.tilt = Wh_GetIntSetting(L"wheelContextMenu.tilt") != 0;
    cfg.maxSpeed = float(std::clamp(Wh_GetIntSetting(L"wheelContextMenu.tiltSpeed"), 2, 80));
    cfg.expo =
        float(std::clamp(Wh_GetIntSetting(L"wheelContextMenu.tiltCurve"), 50, 500)) / 100.0f;
    cfg.deadBandDeg =
        float(std::clamp(Wh_GetIntSetting(L"wheelContextMenu.deadBand"), 10, 400)) / 10.0f;
    cfg.stepDeg = float(std::clamp(Wh_GetIntSetting(L"wheelContextMenu.itemSpacing"), 6, 30));
    cfg.wrap = Wh_GetIntSetting(L"wheelContextMenu.wrap") != 0;
    cfg.idleTimeoutSec =
        float(std::clamp(Wh_GetIntSetting(L"wheelContextMenu.fadeOutAfter"), 3, 3600));
    cfg.labelBgOpacity =
        float(std::clamp(Wh_GetIntSetting(L"wheelContextMenu.labelOpacity"), 0, 100)) / 100.0f;
    const float edge =
        float(std::clamp(Wh_GetIntSetting(L"wheelContextMenu.edgeOpacity"), 0, 100)) / 100.0f;
    cfg.stops[1].alpha = cfg.stops[4].alpha = edge;
    cfg.hasTextColor = cfg.hasLabelColor = cfg.hasHighlight = false;
    const std::wstring shape = StrSetting(L"wheelContextMenu.shape");
    cfg.shape = shape == L"list" ? 1 : shape == L"slide" ? 2 : 0;
    const std::wstring showLast = StrSetting(L"wheelContextMenu.showLast");
    cfg.lastNote = showLast == L"top" ? 1 : showLast == L"bottom" ? 2
                 : showLast == L"center" ? 3 : 0;
    const std::wstring emptyClick = StrSetting(L"wheelContextMenu.emptyClick");
    cfg.emptyClick = emptyClick == L"nothing" ? 1 : emptyClick == L"close" ? 2
                   : emptyClick == L"back" ? 3 : 0;
    cfg.showNativeEntry = Wh_GetIntSetting(L"wheelContextMenu.showDefaultEntry") != 0;
    cfg.showOptionsEntry = Wh_GetIntSetting(L"wheelContextMenu.showOptionsEntry") != 0;

    cfg.hideItems.clear();
    for (int i = 0; i < 200; i++) {
        const std::wstring pat = StrSetting(L"wheelContextMenu.hideItems[%d]", i);
        if (pat.empty()) break;
        cfg.hideItems.push_back(pat);
    }
    cfg.customItems.clear();
    for (int i = 0; i < 50; i++) {
        CustomItem ci;
        ci.name = StrSetting(L"wheelContextMenu.customItems[%d].name", i);
        ci.command = StrSetting(L"wheelContextMenu.customItems[%d].command", i);
        if (ci.name.empty()) break;
        if (!ci.command.empty()) cfg.customItems.push_back(ci);
    }
    cfg.copyNames = Split(ToLower(StrSetting(L"wheelContextMenu.copyNames")), L';');
    cfg.pasteNames = Split(ToLower(StrSetting(L"wheelContextMenu.pasteNames")), L';');
    cfg.neverPreselect = Split(ToLower(StrSetting(L"wheelContextMenu.neverPreselect")), L';');

    const bool drop = g_dropOverrides.exchange(false);
    for (const Setting& st : Settings()) {
        const std::wstring key = OverrideKey(st);
        if (drop) {
            Wh_DeleteValue(key.c_str());
            continue;
        }
        const int v = Wh_GetIntValue(key.c_str(), INT_MIN);
        if (v != INT_MIN) st.set(float(v) / 100.0f);
    }
    const MenuAnim::Config m = MenuAnim::ReadConfig();
    if (!m.enabled) {
        cfg.fadeInSec = cfg.fadeOutSec = cfg.dismissSec = 0.001f;
    } else {
        cfg.fadeInSec = 0.12f * m.scale;
        cfg.fadeOutSec = 0.6f * m.scale;
        cfg.dismissSec = 0.08f * m.scale;
    }
}

// ---------------------------------------------------------------------------
// Mod glue: hosting the wheel inside a TrackPopupMenu call
// ---------------------------------------------------------------------------

static const wchar_t kWheelClass[] = L"WheelContextMenu.Wheel";

static bool EnsureWindowClass() {
    if (g_classRegistered) return true;
    WNDCLASSEXW wc = {};
    wc.cbSize = sizeof(wc);
    wc.hInstance = g_inst;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpfnWndProc = WheelProc;
    wc.lpszClassName = kWheelClass;
    // If the class is somehow already there, it was left by code that is no
    // longer loaded and its window procedure is gone, so don't reuse it. The
    // caller falls back to the real menu.
    if (!RegisterClassExW(&wc)) return false;
    g_classRegistered = true;
    return true;
}

// Direct2D, DirectWrite and GDI objects. Only ever called with no wheel on
// screen: by the wheel's own thread on its way out, or after it has finished.
static void ReleaseGraphics() {
    DiscardDeviceResources();
    SafeRelease(g.fmt);
    SafeRelease(g.fmtRight);
    SafeRelease(g.dw);
    SafeRelease(g.d2d);
    if (g.dib) {
        SelectObject(g.memDC, g.oldBmp);
        DeleteObject(g.dib);
        g.dib = nullptr;
        g.dibSize = 0;
    }
    if (g.memDC) {
        DeleteDC(g.memDC);
        g.memDC = nullptr;
    }
}

// What a frame depends on. An idle wheel redraws nothing.
struct FrameKey {
    double rot = 0, gap = 0;
    float opacity = -1, outer = 0;
    POINT cursor = {};
    size_t depth = 0;
    int size = 0, side = 0;
    bool dragging = false;
    int highlight = -1;
    double view = 0;
    std::wstring typed;
};

static bool NeedsRender(FrameKey* last) {
    FrameKey now;
    now.rot = g.rot;
    now.gap = g.gapPos;
    now.opacity = g.opacity;
    now.outer = g.outerPx;
    now.cursor = g.lastCursor;
    now.depth = g.stack.size();
    now.size = g.size;
    now.side = g.side;
    now.dragging = g.dragging;
    now.highlight = g.dragging ? -1 : HighlightIndexAt(g.lastCursor);
    now.view = g.stack.empty() ? 0.0 : g.stack.back().view;
    now.typed = g.typed;
    const bool same =
        !g.forceRender && now.rot == last->rot && now.gap == last->gap &&
        now.opacity == last->opacity && now.outer == last->outer &&
        now.cursor.x == last->cursor.x && now.cursor.y == last->cursor.y &&
        now.depth == last->depth && now.size == last->size &&
        now.side == last->side && now.dragging == last->dragging &&
        now.highlight == last->highlight && now.view == last->view &&
        now.typed == last->typed;
    g.forceRender = false;
    *last = now;
    return !same;
}

struct WheelResult {
    int kind = R_NONE;
    UINT cmd = 0;
    HMENU menu = nullptr;
    UINT pos = 0;
};

// True on the thread that is currently running a wheel.
static thread_local bool t_inWheel = false;

// Shows the wheel for this menu and runs it to completion on the calling
// thread, like TrackPopupMenu does. Returns false if the wheel could not
// take the menu, in which case the caller falls back to the real one.
static bool RunWheel(HMENU hMenu, UINT flags, int x, int y, HWND owner,
                     WheelResult* result) {
    bool expected = false;
    if (!g_busy.compare_exchange_strong(expected, true)) return false;
    struct Release {
        ~Release() {
            t_inWheel = false;
            g_busy = false;
        }
    } release;
    if (g_unloading) return false;
    t_inWheel = true;

    if (g_cfgDirty.exchange(false)) LoadConfig();
    LoadHistory();

    g.owner = owner;
    g.notify = !(flags & TPM_NONOTIFY);
    g.result = R_NONE;
    g.loadedSubs.clear();
    g.pending.clear();

    // The messages a real popup sends before it appears. Owners use them to
    // fill in or enable items, so they have to come before we read anything.
    if (g.notify) {
        SendMessageW(owner, WM_ENTERMENULOOP, TRUE, 0);
        SendMessageW(owner, WM_INITMENU, WPARAM(hMenu), 0);
        SendMessageW(owner, WM_INITMENUPOPUP, WPARAM(hMenu), 0);
    }
    auto endNotifications = [&] {
        if (!g.notify) return;
        for (size_t i = g.loadedSubs.size(); i-- > 0;)
            SendMessageW(owner, WM_UNINITMENUPOPUP, WPARAM(g.loadedSubs[i]), 0);
        SendMessageW(owner, WM_UNINITMENUPOPUP, WPARAM(hMenu), 0);
        SendMessageW(owner, WM_MENUSELECT, MAKEWPARAM(0, 0xFFFF), 0);
        SendMessageW(owner, WM_EXITMENULOOP, TRUE, 0);
    };

    g_menu = BuildRootModel(hMenu);
    if (g_menu.empty() || !EnsureWindowClass()) {
        endNotifications();
        g_menu.clear();
        return false;
    }
    g.hwnd = CreateWindowExW(
        WS_EX_LAYERED | WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
        kWheelClass, L"", WS_POPUP, 0, 0, 0, 0, nullptr, nullptr, g_inst,
        nullptr);
    HookThread hookThread;
    if (!g.hwnd || !StartHookThread(&hookThread)) {
        // Without the hook the wheel could not be clicked: use the real menu.
        if (g.hwnd) DestroyWindow(g.hwnd);
        g.hwnd = nullptr;
        endNotifications();
        g_menu.clear();
        return false;
    }
    g.fg = GetForegroundWindow();

    POINT pt = {x, y};
    OpenWheel(pt);
    PublishGeometry();
    g_hookTarget = g.hwnd;

    FrameKey lastFrame;
    NeedsRender(&lastFrame);  // OpenWheel drew the first frame
    while (g.open && !g_unloading) {
        MSG msg;
        while (g.open && PeekMessageW(&msg, nullptr, 0, 0, PM_NOREMOVE)) {
            // A click on something else ends the wheel, and stays in the
            // queue so its target handles it after this call has returned,
            // not from inside it.
            if (msg.hwnd != g.hwnd && IsMouseDown(msg.message)) {
                CloseWheel();
                break;
            }
            if (!PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) break;
            if (msg.message == WM_QUIT) {
                PostQuitMessage(int(msg.wParam));  // not ours to swallow
                CloseWheel();
                break;
            }
            // If a nested loop left hook events with the window procedure,
            // newer ones join that queue so they are all handled in the
            // order they happened (a button-up must not overtake its down).
            if (msg.hwnd == g.hwnd && msg.message >= WM_WHEEL_LDOWN &&
                msg.message <= WM_WHEEL_OUTSIDE && !g.pending.empty()) {
                g.pending.push_back(msg);
                continue;
            }
            if (HandleWheelEvent(msg)) continue;
            // Keys are the wheel's while it is open.
            if (msg.message == WM_KEYDOWN) {
                // Translating queues a WM_CHAR for type-to-find. Not for
                // the keys that can end the wheel, or their character would
                // be left behind for the owner to receive afterwards.
                if (msg.wParam != VK_RETURN && msg.wParam != VK_ESCAPE &&
                    msg.wParam != VK_BACK)
                    TranslateMessage(&msg);
                OnKey(UINT(msg.wParam));
                continue;
            }
            if (msg.message == WM_CHAR) {
                OnChar(wchar_t(std::towlower(wchar_t(msg.wParam))));
                continue;
            }
            if (msg.message == WM_SYSKEYDOWN) {
                StartClose(cfg.dismissSec, false);  // Alt or F10: step aside
                continue;
            }
            if (msg.message == WM_KEYUP || msg.message == WM_SYSKEYUP ||
                msg.message == WM_SYSCHAR || msg.message == WM_DEADCHAR ||
                msg.message == WM_SYSDEADCHAR)
                continue;
            DispatchMessageW(&msg);
        }
        // Events a nested loop handed to the window procedure.
        while (g.open && !g.pending.empty()) {
            const MSG held = g.pending.front();
            g.pending.erase(g.pending.begin());
            HandleWheelEvent(held);
        }
        if (!g.open) break;

        const double t = Now();
        const double dt = std::min(t - g.lastTick, 0.05);
        g.lastTick = t;
        Tick(dt);
        if (!g.open) break;
        PublishGeometry();
        if (NeedsRender(&lastFrame)) Render();
        if (FAILED(DwmFlush())) Sleep(8);  // pace to the compositor
    }
    if (g.open) CloseWheel();

    StopHookThread(&hookThread);
    DestroyWindow(g.hwnd);
    g.hwnd = nullptr;
    endNotifications();

    result->kind = g.result;
    result->cmd = g.resCmd;
    result->menu = g.resMenu;
    result->pos = g.resPos;
    g.stack.clear();
    g_menu.clear();
    // On unload, let go of everything here, on the thread that was using it.
    if (g_unloading) ReleaseGraphics();
    return true;
}

static bool g_on = false;

// The window a file, folder or desktop menu belongs to: the shell view, or
// a window that holds one (File Explorer, the desktop).
static bool IsFileView(HWND hWnd) {
    for (HWND w = hWnd; w; w = GetParent(w)) {
        wchar_t cls[64] = {};
        GetClassNameW(w, cls, 64);
        if (!wcscmp(cls, L"SHELLDLL_DefView") || !wcscmp(cls, L"CabinetWClass") ||
            !wcscmp(cls, L"ExploreWClass") || !wcscmp(cls, L"Progman") ||
            !wcscmp(cls, L"WorkerW"))
            return true;
        if (FindWindowExW(w, nullptr, L"SHELLDLL_DefView", nullptr)) return true;
    }
    return false;
}

struct PassGuard {
    PassGuard();
    ~PassGuard();
};

// Set while we are deliberately calling the real function, so a nested call
// from inside user32 is not taken over as well.
static thread_local int t_passThrough = 0;

static bool ShouldTake(HMENU hMenu, HWND hWnd) {
    if (t_inWheel) {
        // Something asked for another menu from inside the wheel's own loop.
        // The wheel gets out of the way and the real menu shows.
        if (g.open) CloseWheel();
        return false;
    }
    return g_on && !t_passThrough && !g_unloading && hMenu && IsMenu(hMenu) &&
           GetMenuItemCount(hMenu) > 0 && hWnd && IsWindow(hWnd) &&
           IsFileView(hWnd);
}

// Turns the wheel's outcome into what TrackPopupMenu would have returned and
// sent. Returns false when the real menu should be shown instead.
static bool Deliver(const WheelResult& r, UINT flags, HWND hWnd, BOOL* ret) {
    if (r.kind == R_NATIVE) return false;
    if (r.kind == R_COMMAND) {
        if (flags & TPM_RETURNCMD) {
            *ret = BOOL(r.cmd);
            return true;
        }
        if (!(flags & TPM_NONOTIFY)) {
            MENUINFO mi = {};
            mi.cbSize = sizeof(mi);
            mi.fMask = MIM_STYLE;
            if (GetMenuInfo(r.menu, &mi) && (mi.dwStyle & MNS_NOTIFYBYPOS))
                PostMessageW(hWnd, WM_MENUCOMMAND, r.pos, LPARAM(r.menu));
            else
                PostMessageW(hWnd, WM_COMMAND, MAKEWPARAM(r.cmd, 0), 0);
        }
        *ret = TRUE;
        return true;
    }
    // Dismissed without choosing.
    *ret = (flags & TPM_RETURNCMD) ? 0 : TRUE;
    return true;
}


PassGuard::PassGuard() { t_passThrough++; }
PassGuard::~PassGuard() { t_passThrough--; }

static bool TryTake(HMENU hMenu, UINT uFlags, int x, int y, HWND hWnd, BOOL* ret) {
    if (!ShouldTake(hMenu, hWnd)) return false;
    WheelResult r;
    return RunWheel(hMenu, uFlags, x, y, hWnd, &r) && Deliver(r, uFlags, hWnd, ret);
}

static void Init() {
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                           GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       reinterpret_cast<LPCWSTR>(&WheelProc), &g_inst);
    g_on = g_InsideExplorerProc && Wh_GetIntSetting(L"wheelContextMenu.enabled");
}

static void BeforeUninit() { g_unloading = true; }

static void Uninit() {
    while (g_busy) Sleep(10);
    ReleaseGraphics();
    if (g_classRegistered) UnregisterClassW(kWheelClass, g_inst);
}
}  // namespace WheelMenu
// ---- end of wheel context menu ----

static decltype(&TrackPopupMenuEx) TrackPopupMenuEx_orig = nullptr;
static decltype(&TrackPopupMenu) TrackPopupMenu_orig = nullptr;
BOOL WINAPI HookedTrackPopupMenuEx(HMENU hMenu, UINT uFlags, INT x, INT y, HWND hWnd, LPTPMPARAMS lptpm)
{
    BOOL wheelRet = FALSE;
    if (WheelMenu::TryTake(hMenu, uFlags, x, y, hWnd, &wheelRet)) return wheelRet;
    WheelMenu::PassGuard wheelPass;
    const BOOL look = g_settings.FillBg && g_settings.FlyoutsEffects;
    if (!look) {
        MenuIcons::Begin(hMenu, hWnd);
        BOOL ret = TrackPopupMenuEx_orig(hMenu, uFlags, x, y, hWnd, lptpm);
        MenuIcons::End();
        return ret;
    }
    BOOL added = BeginMenuRows(hWnd);
    BeginMenuCbt();
    SeamlessMenuRoom::BeginTrack();
    MenuIcons::Begin(hMenu, hWnd);
    BOOL ret = TrackPopupMenuEx_orig(hMenu, uFlags, x, y, hWnd, lptpm);
    MenuIcons::End();
    SeamlessMenuRoom::EndTrack();
    EndMenuCbt();
    EndMenuRows(hWnd, added);
    return ret;
}
BOOL WINAPI HookedTrackPopupMenu(HMENU hMenu, UINT uFlags, INT x, INT y, INT nReserved, HWND hWnd, const RECT* prcRect)
{
    BOOL wheelRet = FALSE;
    if (WheelMenu::TryTake(hMenu, uFlags, x, y, hWnd, &wheelRet)) return wheelRet;
    WheelMenu::PassGuard wheelPass;
    const BOOL look = g_settings.FillBg && g_settings.FlyoutsEffects;
    if (!look) {
        MenuIcons::Begin(hMenu, hWnd);
        BOOL ret = TrackPopupMenu_orig(hMenu, uFlags, x, y, nReserved, hWnd, prcRect);
        MenuIcons::End();
        return ret;
    }
    BOOL added = BeginMenuRows(hWnd);
    BeginMenuCbt();
    SeamlessMenuRoom::BeginTrack();
    MenuIcons::Begin(hMenu, hWnd);
    BOOL ret = TrackPopupMenu_orig(hMenu, uFlags, x, y, nReserved, hWnd, prcRect);
    MenuIcons::End();
    SeamlessMenuRoom::EndTrack();
    EndMenuCbt();
    EndMenuRows(hWnd, added);
    return ret;
}

VOID CustomRenderingHooks()
{
    InitDirect2D();
    #ifdef _WIN64
        CplDuiHook();
    #endif
    WindhawkUtils::SetFunctionHook(DefWindowProc, HookedDefWindowProcW, &DefWindowProc_orig);
    WindhawkUtils::SetFunctionHook(GetThemeColor, HookedGetColorTheme, &GetThemeColor_orig);   
    WindhawkUtils::SetFunctionHook(DrawThemeBackground, HookedDrawThemeBackground, &DrawThemeBackground_orig);
    WindhawkUtils::SetFunctionHook(DrawThemeBackgroundEx, HookedDrawThemeBackgroundEx, &DrawThemeBackgroundEx_orig);
    WindhawkUtils::SetFunctionHook(DrawThemeEdge, HookedDrawThemeEdge, &DrawThemeEdge_orig);
    ExplorerFrameHooks();
    Comctl32Hooks();
    if (g_IsSysThemeDarkMode)
        Comdlg32Hooks();
    WinbrandHooks();
    User32Hooks(g_settings.SetSystemColors);
    if (!g_settings.SetSystemColors) {
        WindhawkUtils::SetFunctionHook(FillRect, HookedFillRect, &FillRect_orig);
        WindhawkUtils::SetFunctionHook(GetSysColor, HookedGetSysColor, &GetSysColor_orig);
        WindhawkUtils::SetFunctionHook(GetSysColorBrush, HookedGetSysColorBrush, &GetSysColorBrush_orig);
    }
    WindhawkUtils::SetFunctionHook(DrawTextWithGlow, HookedDrawTextWithGlow, &DrawTextWithGlow);
    WindhawkUtils::SetFunctionHook(DrawTextW, HookedDrawTextW, &DrawTextW_orig);
    WindhawkUtils::SetFunctionHook(ExtTextOutW, HookedExtTextOutW, &ExtTextOutW_orig);
    WindhawkUtils::SetFunctionHook(DrawThemeText, HookedDrawThemeText, &DrawThemeText_orig);
    WindhawkUtils::SetFunctionHook(DrawThemeTextEx, HookedDrawThemeTextEx, &DrawThemeTextEx_orig);
    UxThemeHooks(g_settings.FlyoutsEffects);
    if (g_settings.FlyoutsEffects)
    {
        WindhawkUtils::SetFunctionHook(GetThemeMargins, HookedGetThemeMargins, &GetThemeMargins_orig);
        WindhawkUtils::SetFunctionHook(TrackPopupMenuEx, HookedTrackPopupMenuEx, &TrackPopupMenuEx_orig);
        WindhawkUtils::SetFunctionHook(TrackPopupMenu, HookedTrackPopupMenu, &TrackPopupMenu_orig);
    }
    WindhawkUtils::SetFunctionHook(GetThemeTransitionDuration, HookedGetThemeTransitionDuration, &GetThemeTransitionDuration_orig);
    WindhawkUtils::SetFunctionHook(GetThemeFont, HookedGetThemeFont, &GetThemeFont_orig);
}

// ---- Classic GDI apps on blur: installer wizards, old utilities, any program whose own exe
// paints controls through BeginBufferedPaint(BPBF_COMPOSITED) ----
// These apps make the whole buffer opaque with BufferedPaintSetAlpha(255), so their black
// (themed) panels cover the blur. For calls made by the app's own exe, black that nobody
// gave an alpha stays see-through. Light picture backgrounds (installer wizard art) are cut
// out the same way. The hooks only fire for calls whose return address sits in the main
// module, so frameworks that paint from libraries (Qt, Chromium, WPF) are not affected.
static decltype(&BufferedPaintSetAlpha) BufferedPaintSetAlpha_orig = nullptr;
static decltype(&BitBlt) BitBlt_orig = nullptr;
static decltype(&StretchBlt) StretchBlt_orig = nullptr;
static ULONG_PTR g_mainModBase = 0, g_mainModEnd = 0;

static BOOL CalledFromMainModule(void* ret)
{
    ULONG_PTR a = (ULONG_PTR)ret;
    return a >= g_mainModBase && a < g_mainModEnd;
}

HRESULT WINAPI HookedBufferedPaintSetAlpha(HPAINTBUFFER hpb, const RECT* prc, BYTE alpha)
{
    if (alpha != 255 || !CalledFromMainModule(__builtin_return_address(0)))
        return BufferedPaintSetAlpha_orig(hpb, prc, alpha);

    RGBQUAD* bits = nullptr; INT cxRow = 0; RECT rcTarget{};
    if (FAILED(GetBufferedPaintBits(hpb, &bits, &cxRow)) || !bits || FAILED(GetBufferedPaintTargetRect(hpb, &rcTarget)))
        return BufferedPaintSetAlpha_orig(hpb, prc, alpha);

    RECT rc = rcTarget;
    if (prc && !IntersectRect(&rc, prc, &rcTarget))
        return S_OK;
    const INT x0 = rc.left - rcTarget.left, x1 = rc.right - rcTarget.left;
    const INT y0 = rc.top - rcTarget.top, y1 = rc.bottom - rcTarget.top;
    if (x1 > cxRow) return BufferedPaintSetAlpha_orig(hpb, prc, alpha);

    // Only dark buffers (a black panel filling most of the paint) get the treatment. A light
    // page (white paper, sparse black text and buttons) keeps every pixel opaque, so GDI
    // black text stays readable instead of turning into blur.
    size_t tot = 0, blk = 0;
    for (INT y = y0; y < y1; y++) {
        DWORD* row = reinterpret_cast<DWORD*>(bits + (size_t)y * cxRow);
        for (INT x = x0; x < x1; x++) {
            DWORD p = row[x];
            if (p & 0xFF000000) continue;            // already has alpha (our own text, D2D parts)
            tot++;
            if (!(p & 0x00FFFFFF)) blk++;
        }
    }
    if (tot && blk * 100 < tot * 50)
        return BufferedPaintSetAlpha_orig(hpb, prc, alpha);

    for (INT y = y0; y < y1; y++) {
        DWORD* row = reinterpret_cast<DWORD*>(bits + (size_t)y * cxRow);
        for (INT x = x0; x < x1; x++) {
            DWORD p = row[x];
            if (p & 0xFF000000) continue;            // already has alpha (our own text, D2D parts)
            row[x] = (p & 0x00FFFFFF) ? (p | 0xFF000000) : 0;  // GDI colour -> opaque, black -> blur
        }
    }
    return S_OK;
}

// Light wizard art: cut the light background touching the picture edge out to black (which
// then shows the blur). The artwork itself is kept.
struct DarkArtEntry { HBITMAP src; void* bits; INT w, h; DWORD sig; HBITMAP dark; };
static std::vector<DarkArtEntry> g_darkArt;
static std::mutex g_darkArtLock;

static HBITMAP GetDarkArt(HDC hdcSrc)
{
    HBITMAP hbm = (HBITMAP)GetCurrentObject(hdcSrc, OBJ_BITMAP);
    DIBSECTION ds{};
    if (!hbm || GetObjectW(hbm, sizeof(ds), &ds) != sizeof(ds) || !ds.dsBm.bmBits)
        return nullptr;                                   // DIB sections only (app-owned bitmaps)
    const INT w = ds.dsBm.bmWidth, h = abs(ds.dsBmih.biHeight);
    INT bpp = ds.dsBm.bmBitsPixel;
    if (w < 24 || h < 24 || (INT64)w * h > 2000000)
        return nullptr;
    GdiFlush();
    const BYTE* base = (const BYTE*)ds.dsBm.bmBits;
    BOOL bottomUp = ds.dsBmih.biHeight > 0;
    std::vector<DWORD> conv;
    if (bpp != 24 && bpp != 32) {
        // Palette art (Inno Setup wizard images are 8 bpp): read it as 32 bpp, top-down.
        BITMAPINFO cbi{}; cbi.bmiHeader.biSize = sizeof(cbi.bmiHeader);
        cbi.bmiHeader.biWidth = w; cbi.bmiHeader.biHeight = -h; cbi.bmiHeader.biPlanes = 1;
        cbi.bmiHeader.biBitCount = 32; cbi.bmiHeader.biCompression = BI_RGB;
        void* cbits = nullptr;
        HBITMAP tmp = CreateDIBSection(nullptr, &cbi, DIB_RGB_COLORS, &cbits, nullptr, 0);
        HDC mem = tmp ? CreateCompatibleDC(hdcSrc) : nullptr;
        BOOL ok = FALSE;
        if (mem) {
            HGDIOBJ old = SelectObject(mem, tmp);
            ok = BitBlt_orig(mem, 0, 0, w, h, hdcSrc, 0, 0, SRCCOPY);
            GdiFlush();
            if (ok) conv.assign((DWORD*)cbits, (DWORD*)cbits + (size_t)w * h);
            SelectObject(mem, old); DeleteDC(mem);
        }
        if (tmp) DeleteObject(tmp);
        if (!ok) return nullptr;
        base = (const BYTE*)conv.data(); bpp = 32; bottomUp = FALSE;
    }
    const INT stride = ((w * bpp + 31) / 32) * 4;
    auto At = [&](INT x, INT y) -> DWORD {
        const BYTE* p = base + (size_t)(bottomUp ? h - 1 - y : y) * stride + (size_t)x * (bpp / 8);
        return p[0] | (p[1] << 8) | (p[2] << 16);       // 0x00RRGGBB
    };
    DWORD sig = At(0, 0) ^ (At(w - 1, h - 1) << 1) ^ (At(w / 2, h / 2) << 2) ^ (At(w / 3, h / 4) << 3);
    {
        std::lock_guard<std::mutex> lk(g_darkArtLock);
        for (auto& e : g_darkArt)
            if (e.src == hbm && e.bits == ds.dsBm.bmBits && e.w == w && e.h == h && e.sig == sig)
                return e.dark;
    }

    const DWORD bg = At(0, 0);
    auto Ch = [](DWORD c, INT s) { return (INT)((c >> s) & 0xFF); };
    auto Near = [&](DWORD c, INT tol) {
        return abs(Ch(c, 0) - Ch(bg, 0)) <= tol && abs(Ch(c, 8) - Ch(bg, 8)) <= tol && abs(Ch(c, 16) - Ch(bg, 16)) <= tol;
    };
    HBITMAP dark = nullptr;
    BOOL light = Ch(bg, 0) >= 0xD0 && Ch(bg, 8) >= 0xD0 && Ch(bg, 16) >= 0xD0;
    INT cornersMatch = Near(At(w - 1, 0), 12) + Near(At(0, h - 1), 12) + Near(At(w - 1, h - 1), 12);
    if (light && cornersMatch >= 2) {
        std::vector<BYTE> mark((size_t)w * h, 0);
        std::vector<INT> stack;
        auto Push = [&](INT x, INT y) {
            size_t i = (size_t)y * w + x;
            if (!mark[i] && Near(At(x, y), 34)) { mark[i] = 1; stack.push_back((INT)i); }
        };
        for (INT x = 0; x < w; x++) { Push(x, 0); Push(x, h - 1); }
        for (INT y = 0; y < h; y++) { Push(0, y); Push(w - 1, y); }
        size_t filled = 0;
        while (!stack.empty()) {
            INT i = stack.back(); stack.pop_back(); filled++;
            INT x = i % w, y = i / w;
            if (x > 0) Push(x - 1, y);
            if (x < w - 1) Push(x + 1, y);
            if (y > 0) Push(x, y - 1);
            if (y < h - 1) Push(x, y + 1);
        }
        if (filled * 100 >= (size_t)w * h * 15) {
            // Light "paper" inside the art (box faces, disc face) goes too, so it reads as dark line art.
            for (INT y = 0; y < h; y++)
                for (INT x = 0; x < w; x++)
                    if (Near(At(x, y), 24)) mark[(size_t)y * w + x] = 1;
            BITMAPINFO bi{}; bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
            bi.bmiHeader.biWidth = w; bi.bmiHeader.biHeight = -h; bi.bmiHeader.biPlanes = 1;
            bi.bmiHeader.biBitCount = 32; bi.bmiHeader.biCompression = BI_RGB;
            void* out = nullptr;
            dark = CreateDIBSection(nullptr, &bi, DIB_RGB_COLORS, &out, nullptr, 0);
            if (dark && out) {
                DWORD* o = (DWORD*)out;
                for (INT y = 0; y < h; y++)
                    for (INT x = 0; x < w; x++) {
                        size_t i = (size_t)y * w + x;
                        o[i] = mark[i] ? 0 : (At(x, y) | 0xFF000000);
                    }
            }
        }
    }
    std::lock_guard<std::mutex> lk(g_darkArtLock);
    if (g_darkArt.size() >= 32) {
        if (g_darkArt.front().dark) DeleteObject(g_darkArt.front().dark);
        g_darkArt.erase(g_darkArt.begin());
    }
    g_darkArt.push_back({hbm, ds.dsBm.bmBits, w, h, sig, dark});
    return dark;
}

BOOL WINAPI HookedBitBlt(HDC hdc, INT x, INT y, INT cx, INT cy, HDC hdcSrc, INT x1, INT y1, DWORD rop)
{
    if (rop == SRCCOPY && hdcSrc && CalledFromMainModule(__builtin_return_address(0))) {
        if (HBITMAP dark = GetDarkArt(hdcSrc)) {
            HDC mem = CreateCompatibleDC(hdcSrc);
            if (mem) {
                HGDIOBJ old = SelectObject(mem, dark);
                BOOL r = BitBlt_orig(hdc, x, y, cx, cy, mem, x1, y1, rop);
                SelectObject(mem, old); DeleteDC(mem);
                return r;
            }
        }
    }
    return BitBlt_orig(hdc, x, y, cx, cy, hdcSrc, x1, y1, rop);
}

BOOL WINAPI HookedStretchBlt(HDC hdc, INT x, INT y, INT cx, INT cy, HDC hdcSrc, INT x1, INT y1, INT cx1, INT cy1, DWORD rop)
{
    if (rop == SRCCOPY && hdcSrc && CalledFromMainModule(__builtin_return_address(0))) {
        if (HBITMAP dark = GetDarkArt(hdcSrc)) {
            HDC mem = CreateCompatibleDC(hdcSrc);
            if (mem) {
                HGDIOBJ old = SelectObject(mem, dark);
                BOOL r = StretchBlt_orig(hdc, x, y, cx, cy, mem, x1, y1, cx1, cy1, rop);
                SelectObject(mem, old); DeleteDC(mem);
                return r;
            }
        }
    }
    return StretchBlt_orig(hdc, x, y, cx, cy, hdcSrc, x1, y1, cx1, cy1, rop);
}

VOID PaintGlassHooks()
{
    HMODULE exe = GetModuleHandleW(nullptr);
    auto dos = (PIMAGE_DOS_HEADER)exe;
    auto nt = (PIMAGE_NT_HEADERS)((BYTE*)exe + dos->e_lfanew);
    g_mainModBase = (ULONG_PTR)exe;
    g_mainModEnd = g_mainModBase + nt->OptionalHeader.SizeOfImage;
    Wh_Log(L"Paint glass hooks: buffered paint keeps black see-through");
    WindhawkUtils::SetFunctionHook(BufferedPaintSetAlpha, HookedBufferedPaintSetAlpha, &BufferedPaintSetAlpha_orig);
    WindhawkUtils::SetFunctionHook(BitBlt, HookedBitBlt, &BitBlt_orig);
    WindhawkUtils::SetFunctionHook(StretchBlt, HookedStretchBlt, &StretchBlt_orig);
}

VOID ApplyHooks()
{
    if(g_settings.FillBg)
        CustomRenderingHooks();
    if (g_settings.BgType != g_settings.Default) {
        DwmSetWindowAttributeHook();
        DwmExpandFrameIntoClientAreaHook();
    }
    if (g_settings.FillBg && g_settings.BgType != g_settings.Default)
        PaintGlassHooks();
    if ((MenuIcons::g_on || WheelMenu::g_on) && !TrackPopupMenuEx_orig) {
        WindhawkUtils::SetFunctionHook(TrackPopupMenuEx, HookedTrackPopupMenuEx, &TrackPopupMenuEx_orig);
        WindhawkUtils::SetFunctionHook(TrackPopupMenu, HookedTrackPopupMenu, &TrackPopupMenu_orig);
    }
}

// Normalizes a path: flips slashes, trims trailing slashes, lowercases.
std::wstring NormalizeRule(std::wstring path) 
{
    if (path.empty()) return path;

    // 1. Normalize slashes
    for (auto& ch : path)
        if (ch == L'/') 
            ch = L'\\';

    // 2. Trim trailing slashes (now guaranteed to be backslashes)
    while (!path.empty() && path.back() == L'\\')
        path.pop_back();
    
    if (path.empty()) 
        return path;

    // 3. Lowercase
    LCMapStringEx(LOCALE_NAME_USER_DEFAULT, LCMAP_LOWERCASE, 
                  path.c_str(), (INT)path.length(), &path[0], (INT)path.length(), 
                  nullptr, nullptr, 0);

    return path;
}

struct CurrentProcessInfo {
    std::wstring fullPath;   // (e.g. c:\windows\system32\notepad.exe)
    std::wstring fileName;   // (e.g. notepad.exe)
    std::wstring directory;  // (e.g. c:\windows\system32)
};

CurrentProcessInfo GetCurrentProcessInfo() 
{
    WCHAR modulePath[MAX_PATH];
    GetModuleFileNameW(nullptr, modulePath, MAX_PATH);

    CurrentProcessInfo info;
    info.fullPath = modulePath;

    // FIX 1: Strip Windows long path prefix if present, otherwise string matches fail
    if (info.fullPath.find(L"\\\\?\\") == 0) {
        info.fullPath.erase(0, 4);
    }

    // FIX 2: Process paths can occasionally contain forward slashes depending on launch method.
    for (auto& ch : info.fullPath) {
        if (ch == L'/') ch = L'\\';
    }

    // Lowercase the main string once
    LCMapStringEx(LOCALE_NAME_USER_DEFAULT, LCMAP_LOWERCASE, 
                  info.fullPath.c_str(), (INT)info.fullPath.length(), 
                  &info.fullPath[0], (INT)info.fullPath.length(), 
                  nullptr, nullptr, 0);

    // Extract substrings cleanly 
    size_t pos = info.fullPath.find_last_of(L'\\');
    if (pos != std::wstring::npos) {
        info.fileName = info.fullPath.substr(pos + 1);
        info.directory = info.fullPath.substr(0, pos);
    } else {
        info.fileName = info.fullPath;
        info.directory = L""; 
    }

    return info;
}

bool MatchesProcessRule(const std::wstring& rawEntry, const CurrentProcessInfo& proc) 
{
    std::wstring entry = NormalizeRule(rawEntry);
    if (entry.empty()) return false;

    // Exact full path or directory match
    if (entry == proc.fullPath || entry == proc.directory)
        return true;

    // Bare name, e.g. "mspaint.exe"
    if (entry.find(L'\\') == std::wstring::npos) {
        return entry == proc.fileName;
    }

    // FIX 3: Subfolder match. Use .find() == 0 for a bulletproof "starts_with" check.
    std::wstring prefix = entry + L"\\";
    if (proc.fullPath.find(prefix) == 0)
        return true;

    return false;
}

VOID LoadWindowProcessRules()
{
    CurrentProcessInfo currProc = GetCurrentProcessInfo();

    for (INT i = 0;; i++) 
    {
        auto program = WindhawkUtils::StringSetting(Wh_GetStringSetting(L"RuledPrograms[%d].target", i));
        
        if (!*program)
            break; 

        if (MatchesProcessRule(program.get(), currProc))
        {
            g_settings.FillBg = Wh_GetIntSetting(L"RuledPrograms[%d].RenderingMod.ThemeBackground", i);
            
            BOOL globalSetting_CustomTheme = Wh_GetIntSetting(L"RenderingMod.ThemeBackground");
            if (!globalSetting_CustomTheme)
                GenerateTextAlphaGammaLUT();
            
            g_settings.AccentColorize = Wh_GetIntSetting(L"RuledPrograms[%d].RenderingMod.AccentColorControls", i);
            if (g_settings.AccentColorize)
                g_settings.AccentColor = GetAccentColor();
            
            BOOL globalSetting_SetSysColorAPI = Wh_GetIntSetting(L"RenderingMod.Syscolors");

            // Reset system colors to default values if the system color setting is disabled for the specific ruled process
            if (!g_settings.FillBg && globalSetting_SetSysColorAPI)
                g_DefaultSysColors = TRUE;
            
            // Hook all necessary APIs to restore system colors when SetSysColors API has been executed by the mod
            if (g_DefaultSysColors) {
                WindhawkUtils::SetFunctionHook(GetSysColor, HookedGetSysColor, &GetSysColor_orig);
                WindhawkUtils::SetFunctionHook(GetSysColorBrush, HookedGetSysColorBrush, &GetSysColorBrush_orig);               
                WindhawkUtils::SetFunctionHook(FillRect, HookedFillRect, &FillRect_orig);
                User32Hooks(g_settings.SetSystemColors);
            }   

            auto strStyle = WindhawkUtils::StringSetting(Wh_GetStringSetting(L"RuledPrograms[%d].BackgroundEffects.type", i));
            if (0 == wcscmp(strStyle, L"acrylicblur"))
                g_settings.BgType = g_settings.AccentBlurBehind;
            else if (0 == wcscmp(strStyle, L"acrylicsystem"))
                g_settings.BgType = g_settings.AcrylicSystemBackdrop;
            else if (0 == wcscmp(strStyle, L"mica"))
                g_settings.BgType = g_settings.Mica;
            else if (0 == wcscmp(strStyle, L"mica_tabbed"))
                g_settings.BgType = g_settings.MicaAlt;
            else 
                g_settings.BgType = g_settings.Default;

            g_settings.AccentBlurBehindClr = GetColorSetting(WindhawkUtils::StringSetting(Wh_GetStringSetting(L"RuledPrograms[%d].BackgroundEffects.AccentBlurBehind", i)));
            
            break;
        }
    }
}

VOID LoadSettings()
{
    g_settings.AccentColorize = Wh_GetIntSetting(L"RenderingMod.AccentColorControls");
    if (g_settings.AccentColorize)
       g_settings.AccentColor = GetAccentColor();

    g_settings.FillBg = Wh_GetIntSetting(L"RenderingMod.ThemeBackground");
    if (g_settings.FillBg)
        GenerateTextAlphaGammaLUT();
    
    g_settings.SetSystemColors = Wh_GetIntSetting(L"RenderingMod.Syscolors");
    // SetSysColors API available only in theme customization
    if (g_settings.SetSystemColors && g_settings.FillBg)
        ColorizeSysColors();
    
    auto strStyle = WindhawkUtils::StringSetting(Wh_GetStringSetting(L"BackgroundEffects.type"));
    if (0 == wcscmp(strStyle, L"acrylicblur"))
        g_settings.BgType = g_settings.AccentBlurBehind;
    else if (0 == wcscmp(strStyle, L"acrylicsystem"))
        g_settings.BgType = g_settings.AcrylicSystemBackdrop;
    else if (0 == wcscmp(strStyle, L"mica"))
        g_settings.BgType = g_settings.Mica;
    else if (0 == wcscmp(strStyle, L"mica_tabbed"))
        g_settings.BgType = g_settings.MicaAlt;
    else 
        g_settings.BgType = g_settings.Default;
    
    g_settings.AccentBlurBehindClr = GetColorSetting(WindhawkUtils::StringSetting(Wh_GetStringSetting(L"BackgroundEffects.AccentBlurBehind")));

    g_settings.FlyoutsEffects = Wh_GetIntSetting(L"FlyoutsEffects");
    g_settings.MenuIcons = Wh_GetIntSetting(L"MenuIcons");
    MenuIcons::g_on = g_settings.MenuIcons && g_InsideExplorerProc;
    {
        WindhawkUtils::StringSetting sMode(Wh_GetStringSetting(L"MenuAnimation"));
        PCWSTR m = sMode.get() ? sMode.get() : L"global";
        g_settings.MenuAnimMode = wcscmp(m, L"on") == 0 ? 1 : (wcscmp(m, L"off") == 0 ? 2 : 0);
        WindhawkUtils::StringSetting sStyle(Wh_GetStringSetting(L"MenuAnimStyle"));
        PCWSTR st = sStyle.get() ? sStyle.get() : L"global";
        if (wcscmp(st, L"fadeSlide") == 0) g_settings.MenuAnimStyle = 0;
        else if (wcscmp(st, L"fade") == 0) g_settings.MenuAnimStyle = 1;
        else if (wcscmp(st, L"pop") == 0) g_settings.MenuAnimStyle = 2;
        else if (wcscmp(st, L"slide") == 0) g_settings.MenuAnimStyle = 3;
        else g_settings.MenuAnimStyle = -1;
        WindhawkUtils::StringSetting sSpd(Wh_GetStringSetting(L"MenuAnimSpeed"));
        PCWSTR sp = sSpd.get() ? sSpd.get() : L"global";
        if (wcscmp(sp, L"veryQuick") == 0) g_settings.MenuAnimScale = 0.5f;
        else if (wcscmp(sp, L"quick") == 0) g_settings.MenuAnimScale = 0.75f;
        else if (wcscmp(sp, L"normal") == 0) g_settings.MenuAnimScale = 1.0f;
        else if (wcscmp(sp, L"relaxed") == 0) g_settings.MenuAnimScale = 1.5f;
        else if (wcscmp(sp, L"slow") == 0) g_settings.MenuAnimScale = 2.0f;
        else g_settings.MenuAnimScale = 0.0f;
    }
    {
        WindhawkUtils::StringSetting menuBlur(Wh_GetStringSetting(L"MenuBlur"));
        size_t len = menuBlur.get() ? wcslen(menuBlur.get()) : 0;
        g_settings.HasMenuBlur = (len == 6 || len == 8);
        if (g_settings.HasMenuBlur)
            g_settings.MenuBlurClr = GetColorSetting(menuBlur.get());
    }
        
    LoadWindowProcessRules();
    
    ApplyHooks();
}

// ---- Game guard: keeps this mod out of games ----
// Decides from this process's own exe path and the files next to it. It never
// opens or looks at other processes. About a dozen file lookups, once, at init.
#include <wctype.h>
#include <string>

namespace gameguard {

// Case-insensitive match where * stands for any run of characters.
static bool Wild(PCWSTR pat, PCWSTR s) {
    for (;;) {
        if (*pat == L'*') {
            while (*pat == L'*') pat++;
            if (!*pat) return true;
            for (;; s++) {
                if (Wild(pat, s)) return true;
                if (!*s) return false;
            }
        }
        if (!*pat || !*s) return *pat == *s;
        if (towlower(*pat) != towlower(*s)) return false;
        pat++;
        s++;
    }
}

// Names separated by commas, semicolons or new lines.
static bool InList(PCWSTR list, PCWSTR exe) {
    if (!list) return false;
    PCWSTR p = list;
    while (*p) {
        while (*p == L',' || *p == L';' || *p == L' ' || *p == L'\t' || *p == L'\r' || *p == L'\n') p++;
        PCWSTR b = p;
        while (*p && *p != L',' && *p != L';' && *p != L'\r' && *p != L'\n') p++;
        PCWSTR e = p;
        while (e > b && (e[-1] == L' ' || e[-1] == L'\t')) e--;
        if (e > b && e - b < 260) {
            wchar_t t[260];
            wmemcpy(t, b, e - b);
            t[e - b] = 0;
            if (Wild(t, exe)) return true;
        }
    }
    return false;
}

static bool Exists(const std::wstring& dir, PCWSTR name) {
    return GetFileAttributesW((dir + L"\\" + name).c_str()) != INVALID_FILE_ATTRIBUTES;
}

// True when something in dir matches the pattern (one lookup, no recursion).
static bool Has(const std::wstring& dir, PCWSTR pattern) {
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileExW((dir + L"\\" + pattern).c_str(), FindExInfoBasic, &fd,
                                FindExSearchNameMatch, nullptr, 0);
    if (h == INVALID_HANDLE_VALUE) return false;
    FindClose(h);
    return true;
}

static bool Contains(const std::wstring& lowPath, PCWSTR part) {
    return lowPath.find(part) != std::wstring::npos;
}

// Anti-cheat files beside the exe or one folder up.
static PCWSTR AntiCheatIn(const std::wstring& dir) {
    if (dir.size() < 4) return nullptr;
    static const PCWSTR pats[] = {
        L"EasyAntiCheat*", L"BattlEye", L"BEClient*.dll", L"vanguard*", L"vgc.exe",
        L"xigncode*", L"x3.xem", L"nProtect*", L"GameGuard*", L"npgg*", L"PnkBstr*",
    };
    for (PCWSTR pat : pats) {
        if (Has(dir, pat)) return L"anti-cheat files next to it";
    }
    if (Exists(dir, L"pb\\pbcl.dll")) return L"PunkBuster files next to it";
    if (Exists(dir, L".build.info")) return L"Battle.net game folder";
    return nullptr;
}

// Returns a short reason when this process is a game, or nullptr.
static PCWSTR Reason(PCWSTR path, PCWSTR exe, PCWSTR skipList) {
    std::wstring low(path);
    for (auto& c : low) c = (wchar_t)towlower(c);

    // Never block the shell, Windhawk itself, Windows programs and game launchers.
    static const PCWSTR never[] = {
        L"explorer.exe", L"dwm.exe", L"windhawk.exe", L"windhawk-mod.exe",
        L"windhawk-mod-uiaccess.exe", L"windhawk-mod-elevated.exe", L"windhawk-ui.exe",
        L"steam.exe", L"steamwebhelper.exe", L"steamservice.exe",
        L"epicgameslauncher.exe", L"epicwebhelper.exe", L"unrealcefsubprocess.exe",
        L"battle.net.exe", L"agent.exe", L"galaxyclient.exe", L"galaxyclient helper.exe",
        L"riotclientservices.exe", L"riotclientux.exe", L"riotclientuxrender.exe",
        L"eadesktop.exe", L"eabackgroundservice.exe", L"upc.exe", L"ubisoftconnect.exe",
    };
    for (PCWSTR n : never) {
        if (_wcsicmp(exe, n) == 0) return nullptr;
    }
    if (_wcsnicmp(exe, L"battle.net", 10) == 0) return nullptr;
    wchar_t win[MAX_PATH];
    UINT wl = GetWindowsDirectoryW(win, MAX_PATH);
    if (wl && wl < MAX_PATH) {
        std::wstring w(win);
        for (auto& c : w) c = (wchar_t)towlower(c);
        w += L"\\";
        if (low.compare(0, w.size(), w) == 0) return nullptr;
    }
    static const PCWSTR launcherDirs[] = {
        L"\\epic games\\launcher\\", L"\\epic games\\epic online services\\",
        L"\\riot games\\riot client\\",
        L"\\rockstar games\\launcher\\", L"\\rockstar games\\social club\\",
    };
    for (PCWSTR d : launcherDirs) {
        if (Contains(low, d)) return nullptr;
    }

    if (InList(skipList, exe)) return L"on your skip list";

    static const PCWSTR libraries[] = {
        L"\\steamapps\\common\\", L"\\epic games\\", L"\\xboxgames\\", L"\\riot games\\",
        L"\\gog galaxy\\games\\", L"\\gog games\\", L"\\ubisoft game launcher\\games\\",
        L"\\ea games\\", L"\\battle.net\\", L"\\rockstar games\\",
    };
    for (PCWSTR d : libraries) {
        if (Contains(low, d)) return L"inside a game library folder";
    }

    std::wstring dir(path);
    size_t cut = dir.rfind(L'\\');
    if (cut == std::wstring::npos) return nullptr;
    dir.resize(cut);
    std::wstring parent = dir;
    cut = parent.rfind(L'\\');
    if (cut != std::wstring::npos) parent.resize(cut);

    if (Contains(low, L"\\windowsapps\\") &&
        (Exists(dir, L"MicrosoftGame.config") || Exists(parent, L"MicrosoftGame.config"))) {
        return L"Store game (MicrosoftGame.config)";
    }
    if (PCWSTR r = AntiCheatIn(dir)) return r;
    if (PCWSTR r = AntiCheatIn(parent)) return r;
    if (Exists(dir, L"UnityPlayer.dll") || Exists(dir, L"GameAssembly.dll")) return L"Unity game files next to it";
    static const wchar_t kShip[] = L"-win64-shipping.exe";
    size_t el = wcslen(exe);
    if ((el > ARRAYSIZE(kShip) - 1 && _wcsicmp(exe + el - (ARRAYSIZE(kShip) - 1), kShip) == 0) ||
        Contains(low, L"\\binaries\\win64\\")) {
        return L"Unreal Engine game layout";
    }
    return nullptr;
}

// TRUE when this process is a game and the mod should not load into it.
static BOOL ShouldSkipProcess() {
    if (!Wh_GetIntSetting(L"gameGuard.enabled")) return FALSE;
    wchar_t path[2 * MAX_PATH];
    DWORD len = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (!len || len >= ARRAYSIZE(path)) return FALSE;
    PCWSTR exe = wcsrchr(path, L'\\');
    exe = exe ? exe + 1 : path;

    PCWSTR allow = Wh_GetStringSetting(L"gameGuard.allow");
    bool allowed = InList(allow, exe);
    Wh_FreeStringSetting(allow);
    if (allowed) return FALSE;

    PCWSTR skip = Wh_GetStringSetting(L"gameGuard.skip");
    PCWSTR why = Reason(path, exe, skip);
    Wh_FreeStringSetting(skip);
    if (!why) return FALSE;
    Wh_Log(L"Game guard: %s stays unstyled (%s)", exe, why);
    return TRUE;
}

}  // namespace gameguard
// ---- end of game guard ----

BOOL Wh_ModInit(VOID) 
{
    if (gameguard::ShouldSkipProcess()) return FALSE;
    g_settings.Unload = FALSE;
    g_DefaultSysColors = FALSE;
    g_InsideExplorerProc = CheckExplorerProcess();
    if (g_InsideExplorerProc) {
        g_explorerStylerNoBackgroundEffectAtom = AddAtom(L"WindhawkFileExplorerStylerNoBackgroundEffect");
        g_backdropHealMsg = RegisterWindowMessageW(L"SeamlessFlyoutsBackdropHeal");
    }
    if (InTaskManagerProcess())
        g_InsideTaskMgrProc = TRUE;

    HMODULE hModule = GetModuleHandle(L"win32u.dll");
    if (!hModule) 
        return FALSE;
        
    NtUserCreateWindowEx_t pNtUserCreateWindowEx = (NtUserCreateWindowEx_t)GetProcAddress(hModule, "NtUserCreateWindowEx");
    if (!pNtUserCreateWindowEx)
        return FALSE;
    
    WheelMenu::Init();
    LoadSettings();

    WindhawkUtils::SetFunctionHook(pNtUserCreateWindowEx, HookedNtUserCreateWindowEx, &NtUserCreateWindowEx_Original);
    WindhawkUtils::SetFunctionHook(SetThemeAppProperties, SetThemeAppProperties_Hook, &SetThemeAppProperties_Original);
    
    return TRUE;
}

VOID Wh_ModAfterInit() 
{
    #ifdef _WIN64
        const size_t OFFSET_SAME_TEB_FLAGS = 0x17EE;
    #else
        const size_t OFFSET_SAME_TEB_FLAGS = 0x0FCA;
    #endif
    BOOL isInitialThread = *(USHORT*)((BYTE*)NtCurrentTeb() + OFFSET_SAME_TEB_FLAGS) & 0x0400;
    if (!isInitialThread)
        ApplyForExistingWindows();
    EnumWindows(WatchMenuThemeEnumProc, 0);
    SeamlessSideTree::AttachExisting();
    if (g_settings.FillBg && g_settings.FlyoutsEffects)
        SeamlessMenuRoom::Init(nullptr);
}

VOID Wh_ModBeforeUninit(VOID)
{
    WheelMenu::BeforeUninit();
}

VOID Wh_ModUninit(VOID) 
{
    WheelMenu::Uninit();
    WindhawkUtils::RemoveAllWindowSubclasses();
    SeamlessPicker::Uninit();
    SeamlessMenuRoom::Uninit();
    MenuIcons::Uninit();
    if (g_explorerStylerNoBackgroundEffectAtom)
        DeleteAtom(g_explorerStylerNoBackgroundEffectAtom);
     
    g_settings.Unload = TRUE;
    MenuAnim::WaitAll();
    UnwatchMenuTheme();
    ReleaseDirect2DFactory();
    
    if (g_settings.SetSystemColors)
        RevertSysColors();

    for (size_t i = 0; i < g_themeCachedDefaultSysColorBrushes.size(); i++) {
        HBRUSH& brushCustom = g_themeCachedCustomSysColorBrushes[i];
        HBRUSH& brushDefault = g_themeCachedDefaultSysColorBrushes[i];
        if (brushCustom) { 
            DeleteObject(brushCustom); 
            brushCustom = nullptr; 
        }
        if (brushDefault) { 
            DeleteObject(brushDefault); 
            brushDefault = nullptr; 
        }
    }

    ApplyForExistingWindows();
}

BOOL Wh_ModSettingsChanged(BOOL* bReload) 
{
    *bReload = TRUE;
    return TRUE;
}
