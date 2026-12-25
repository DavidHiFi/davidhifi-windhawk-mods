// ==WindhawkMod==
// @id              seamless-windows-firewall
// @name            Bouncer
// @description     Turn Windows Defender off or back on without a restart, and block or allow any app's internet from the tray
// @version 1.3.17
// @author          DavidHiFi, Ashix
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @include         windhawk.exe
// @include         windhawk-mod.exe
// @include         windhawk-mod-elevated.exe
// @architecture    x86-64
// @compilerOptions -DWIN32_LEAN_AND_MEAN -lfwpuclnt -lrpcrt4 -lole32 -loleaut32 -luuid -lshell32 -lgdi32 -lgdiplus -ld2d1 -ldwrite -ldwmapi -luser32 -lcomctl32 -liphlpapi -ladvapi32 -lshlwapi -lwindowscodecs -luxtheme -lcomdlg32 -limm32 -lversion
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Bouncer

Turn Windows Defender off or back on whenever you want, with no restart, and
block or allow any app's internet from the same tray icon. The firewall stays
built in. It works next to Windows Firewall and leaves your own firewall rules
alone.

![Bouncer preview](https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/media/previews/seamless-windows-firewall.png)

## Features
- **One click per app.** The panel lists your running apps. Click one to block
  it, click again to allow it.
- **Three ways to block.** Fully offline, out only (the app can't reach the
  internet) or in only (nothing can connect to the app).
- **Nothing sticks by accident.** Blocks last until you allow the app again,
  turn the mod off or restart Windows. If the mod ever crashes, every app gets
  its internet back.
- **Always blocked list.** Apps you add in the settings are blocked each time
  the mod starts.
- **Cycle Mode.** Double-click an app to switch it between blocked and allowed
  on a timer: for a set number of rounds, for a set time, or until you stop it.
  The panel shows the timer while it runs.
- **Tray icon.** Click it to open the panel in the middle of the screen.
  Right-click for the settings and for allowing every blocked app at once.
- **Safe by default.** Core Windows parts, Windhawk itself and your antivirus
  can never be blocked. You get a warning box before blocking a remote desktop
  or VPN app while one is in use.
- **Its own connection box.** When an app wants other devices to connect to
  it, such as a game hosting a match, the mod asks in its own frosted box
  instead of the Windows Firewall pop-up. Windows Firewall keeps guarding, and
  your answer is saved as a normal firewall rule. Or switch on Allow every
  app by itself and it never asks.
- **Windows Defender, on or off.** The tray menu turns Windows Defender fully
  off, or back on, in one click. Off writes Defender's own policy and stops
  its service. On removes that policy, puts the service back, and starts it,
  so Windows does not ask for a restart. The Defender page still shows what
  Defender really has on, and sets real-time protection, behaviour monitoring,
  script scanning, cloud protection, sample sending, unwanted apps, network
  protection and controlled folder access.
- **Right-click menu for apps.** Right-click any program file for Block in
  Windows Firewall, Allow again and Open the firewall panel. A block made there
  is a normal firewall rule and stays after a restart. Turn the menu off under
  Blocking, Right-click menu.

## Default shortcuts

| Shortcut | What it does |
|---|---|
| Ctrl+Alt+F | Block or allow the front app |
| Ctrl+Alt+Shift+F | Open or close the panel |
| (none) | Allow every blocked app again |

Change or clear any of them in the settings.

## Notes
- Blocking needs administrator rights, so the mod runs in Windhawk's
  administrator helper.
- The Blocked list has a second view, Blocked by Windows Firewall, that shows
  the apps your own firewall rules block. Change those in Windows Defender
  Firewall.

## What's new in 1.3.13

- Undo changes: after you save settings, a button (or Ctrl+Z) puts them back.
- Streamer mode (in settings) keeps this mod out of clips and screen shares.

## What's new in 1.3.12

- The mod is now called Bouncer. Blocking and allowing apps is still
  here.
- The tray row turns Windows Defender off, or back on, even when Defender's
  service is already stopped. Coming back on starts the service again, so it
  does not ask for a restart.

## What's new in 1.3.11

- The tray icon comes back by itself when Windows misses it at sign-in.

## What's new in 1.3.10

- The tray icon drops its plate: the shield alone in the blue to mauve
  gradient on a clear background, about 0.84 of the icon, the same clean
  glyph look as every other Seamless tray icon.

## What's new in 1.3.8

- A program on a network share blocked from the right-click menu now shows
  in the panel as the same program, so allowing it there lifts the block.
- The tray shield is a clean solid shield now, blue first with mauve only
  toward one corner, drawn big and shrunk down so it stays smooth.

## What's new in 1.3.7

- The right-click menu hand-off now works the way Windhawk's helper actually
  starts: the short-lived copy forwards the request right away instead of
  waiting to become a second copy of the mod, and the panel takes the sender
  from the sending window itself instead of trusting the message.
- If the panel or its control window can't be made, the mod says so and stops
  (or leaves the right-click menu off) instead of looking switched on.
- Turning the right-click menu off now removes it from both places it can be
  written, and a menu that only partly writes is taken back down instead of
  left half there. Program files on a network share work in the menu too.
- Tab now walks down one settings column at a time, and the settings column
  stays on screen at the smallest window size.

## What's new in 1.3.6

- The tray shield is back and reads clearly at tray size: a gradient plate
  with a white shield, drawn eight times bigger and shrunk down.
- App icons in the panel are pulled at four times the size they show at and
  shrunk down, so they come out sharp instead of stretched and blurry.
- The caret in the Cycle Mode number boxes is the house caret: a rounded bar
  that fades from blue to mauve, clear of the digits. Gradient, colors, width
  and blinking are in Settings under Cycle Mode, Typing caret.

## What's new in 1.3.4

- A block now lands in full or not at all: if Windows can't add every part
  of it, nothing is left half-blocked and the panel says so.
- Apps on the always-blocked list that failed to block at startup are tried
  again instead of being forgotten.
- A timer cycle survives the app restarting: it only ends when the app is
  gone on two checks in a row.
- The right-click menu now only accepts requests from its own helper as
  started by Explorer, and a block Windows refuses says so instead of
  looking done.

## What's new in 1.3.3

- Saving any other setting no longer turns Defender back on: the Defender
  switches act only when you change one of them.
- With Defender's service off, the page no longer shows made-up values for
  its other switches, and a change that can't land says so instead of
  blaming Tamper Protection.

## What's new in 1.3.1

- Allowing an app now lifts every block on it, even one it got as another
  app's helper program.
- A double click on the tray icon no longer opens and then closes the panel.
- Holding Enter, Space or an arrow key in the panel acts once, not over and over.
- In the settings window, Enter does nothing until you have moved to a button
  with Tab, so it can never reset every setting by accident.
- The Defender page reads Defender straight away when the tray opens it, and
  keeps its two columns when it refreshes.
- Open the firewall panel, from the right-click menu, now brings the panel to
  the front when it is already open.
- An app whose icon could not be read gets another try instead of staying blank.
- Turning the mod off waits for any right-click request still running.

## What's new in 1.3.0

- A Defender page: read what Windows Defender really has on, then set its own
  switches from one place. Nothing is hidden from Defender and no service is
  disabled; turning protection back on repairs the service and clears the
  policy blocks another tool left behind, so it needs no restart.
- Two rows in the tray menu: turn Windows Defender off or back on in one click,
  and jump straight to the Defender page.

## What's new in 1.2.13

- The settings window uses the full width with one to three columns, can apply changes straight away (off by default), and shows pictures for the About links. The About page and link cards grow to fit their text in a narrow settings window.

## What's new in 1.2.12

The panel opens a little larger and has a size slider, heavier text and a scrollbar you can drag. The settings window now opens and closes with the shared animation.

## What's new in 1.2.10
- The connection box no longer flashes on and off over a game. It waits
  until the game has been out of full screen for a few seconds.
- Turning on Allow every app by itself now answers any box still waiting.

## What's new in 1.2.9
- While the connection box or a warning box waits, every screen goes dark
  and blurred behind it, fading in and out with the box. It never takes a
  click. Turn it off under Blocking, Connection requests.
- The connection box has a More details row, closed at first. Open it to see
  the program's full path, the port, the network and who made the program.
  The box grows smoothly to fit. D opens and closes it too.
- The buttons in the boxes are round pills, and the settings window uses one
  corner size and one 2px edge everywhere.

## What's new in 1.2.8
- The connection box and the warning boxes are bigger. Pick Normal, Large
  or Extra large under Blocking, Connection requests, Box size. Large is the
  new default.
- A switch for the box's blur: Blocking, Connection requests, Blurred box.
  It is on by default. Off, the box is solid Mocha.
- New switch, Allow every app by itself. On, an app that wants other devices
  to connect to it is allowed straight away, on every network, with no box,
  and each one is written to the log. It is off by default.

## What's new in 1.2.7
- The tray icon is drawn at 4x and shrunk down so its edges stay crisp on the
  taskbar.

## What's new in 1.2.6
- Title bar menus (right-click the title bar, or Alt+Space) now really get the same
  blurred Mocha body as every other menu. They opened pitch black before.

## What's new in 1.2.5
- Right-click any program file to block it in Windows Firewall, allow it again
  or open the panel. It does the same job as Firewall App Blocker's menu, so
  you no longer need that app. Turn the menu off under Blocking, Right-click
  menu; nothing of it is left while the mod is off.
- The panel and the connection box now fade and slide in when they open and out
  when they close. Turn it off, or pick a speed, under Look, Motion. They stay
  still when Windows animation effects are off.
- The connection box is real frosted glass now. Before, it looked flat.
- The tray and settings icon is the shield alone in the blue to mauve
  gradient, with no plate behind it.

## What's new in 1.2.2
- No more edge pill and no more opening on hover. The mod lives in the tray:
  click the icon, or press Ctrl+Alt+Shift+F, and the panel opens in the middle
  of that screen. Click anywhere else to close it.

## What's new in 1.2.1
- The connection box now shows straight away on a busy PC. Before, it could stay
  invisible, and the panel could stall while opening.

## What's new in 1.2.0
- The Windows Firewall pop-up ("allow this app?") is replaced by the mod's own
  frosted box, in the middle of the screen. Allow or Block saves a normal
  Windows Firewall rule for that app, the same as the Windows pop-up did.
- The box never takes the keyboard from the app you are using, and it waits
  while a game runs full screen. Until you answer, Windows keeps the app
  blocked, the same as before.
- Turn it off under Blocking, Connection requests. Windows' own pop-up comes
  back as soon as it is off or the mod stops.

## 1.1.1
- The warning box is a little clearer glass, so the panel's colours show
  softly through it, the same frosted look as the rest of the mod.

## 1.1.0
- The warnings before blocking a VPN or remote app, and before stopping a
  timer, now open in the same frosted Mocha box as the panel instead of the
  plain Windows message box. On a risky question the safe button is picked
  first, so Enter keeps things as they are. Y says yes, Esc or N says no,
  Tab moves between the buttons.
- First release (1.0.0): a port of !Net with the Mocha look, the shared
  settings window, a tray icon, an edge pill and Ctrl+Alt+F shortcuts.

## Credits
Based on [!Net](https://windhawk.net/mods/not-net) by Ashix.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- defaultDirection: "fully_offline"
  $name: "What a block stops"
  $description: "Fully offline stops traffic both ways. The other two stop only one way. You can change it per app in the panel."
  $options:
  - fully_offline: "Fully offline (in and out)"
  - cant_reach_internet: "Can't reach the internet (out only)"
  - cant_be_reached: "Can't be reached (in only)"
- includeChildProcesses: true
  $name: "Block helper programs too"
  $description: "Also blocks the other programs in the app's own folder, such as its updater or web helper."
- lockSystemProcesses: true
  $name: "Keep Windows helpers safe"
  $description: "Windows itself, Windhawk and your antivirus are always safe from a block. On, Windows' smaller helpers are locked too."
- warnOnVpnOrRemote: true
  $name: "Warn on VPN or remote block"
  $description: "Blocking one of these can cut off the connection you are using right now."
- replaceFirewallPrompt: true
  $name: "Ask with our own box"
  $description: "When an app wants other devices to connect to it, such as a game hosting a match, this box asks instead of the Windows Firewall pop-up. Windows Firewall keeps guarding, and your answer is saved as a normal firewall rule."
- allowOnPublicNetworks: false
  $name: "Allow on public networks too"
  $description: "Off, Allow lets the app in on home and work networks only. On a public network you are using right now, Allow always covers it."
- autoAllowConnections: false
  $name: "Allow every app by itself"
  $description: "On, an app that wants other devices to connect to it is allowed straight away, on every network, with no box. Each one is written to the log. Off, the box asks you first."
- confirmBoxSize: "large"
  $name: "Box size"
  $description: "How big the connection box and the warning boxes are."
  $options:
  - normal: "Normal"
  - large: "Large"
  - extralarge: "Extra large"
- confirmBoxGlass: true
  $name: "Blurred box"
  $description: "On, the connection box and the warning boxes are frosted glass. Off, they are solid."
- confirmBoxBackdrop: true
  $name: "Darken the screens behind the box"
  $description: "On, every screen goes dark and blurred while the connection box or a warning box waits for you. It never takes a click."
- contextMenu: true
  $name: "Right-click menu for apps"
  $description: "Adds Bouncer to the right-click menu of every program file, with Block, Allow again and Open the panel. A block made there stays after a restart, like a normal firewall rule."
- panelScale: 100
  $name: Panel scale
  $description: Resize the panel as a percentage of the selected size.
- windowSizePreset: "default"
  $name: "Panel size"
  $description: "How big the panel is."
  $options:
  - default: "Normal (436 by 480)"
  - large: "Large (680 by 680)"
  - extralarge: "Extra large (840 by 840)"
- defaultFilter: "user"
  $name: "List shown first"
  $description: "The tab the panel opens on."
  $options:
  - user: "Running apps"
  - allowed: "Allowed"
  - blocked: "Blocked"
  - system: "System apps"
  - excluded: "Hidden apps"
- showNonActionableInRunning: false
  $name: "Show locked apps in Running"
  $description: "Also list Windows helpers and apps that Windows Firewall already blocks, even though you cannot change them here."
- showTooltips: false
  $name: "Tooltips"
  $description: "Show a short tip when the pointer rests on a button, a switch or the clock."
- hideDuringCapture: true
  $name: "Hide from screenshots and recordings"
  $description: "The panel stays out of screen captures, streams and screen sharing."
- enableCycleScheduler: true
  $name: "Cycle Mode"
  $description: "Block and allow an app on a timer. Double-click or right-click an app in the panel to set it up."
- rememberCycleTemplates: true
  $name: "Remember each app's timer"
  $description: "The last timer you used for an app fills in next time. It never starts by itself."
- showCycleMs: false
  $name: "Milliseconds box"
  $description: "Show a box for milliseconds in the timer window."
- caretGradient: false
  $name: Gradient caret
  $description: "The typing caret is a rounded bar that fades from the top color to the bottom color. Off, it is the ordinary Windows cursor."
- caretTop: "#CDD6F4"
  $name: Caret top color
  $description: "In hexadecimal, like #89B4FA (Catppuccin blue)."
- caretBottom: "#CDD6F4"
  $name: Caret bottom color
  $description: "In hexadecimal, like #CBA6F7 (Catppuccin mauve)."
- caretWidth: 1
  $name: Caret width
  $description: "1 to 4 pixels (Suggested: 1)."
- caretBlink: true
  $name: Blinking caret
  $description: "Off, the caret stays on."
- toggleForegroundApp: "Ctrl+Alt+F"
  $name: "Block or allow the front app"
  $description: "Press the keys in the box. Backspace clears it."
- expandCollapsePill: "Ctrl+Alt+Shift+F"
  $name: "Open or close the panel"
  $description: "Press the keys in the box. Backspace clears it."
- restoreAll: ""
  $name: "Allow every blocked app again"
  $description: "Off by default. Pick keys that no other app uses."
- streamerMode: false
  $name: Streamer mode
  $description: Hides this mod from clips, recordings and screen shares. You still see and use it.
- settingsTrayIcon: true
  $name: "Tray icon"
  $description: "Click it to open the panel. Right-click it for settings and more. When off, use the shortcut."
- settingsGlass: true
  $name: "Blurred settings window"
  $description: "Off gives this window a solid background."
- typingCaret: false
  $name: Gradient typing cursor
  $description: On, text boxes draw the blue to mauve gradient bar as the typing cursor. Off, they keep the plain Windows cursor.
- typingCaretGradient: false
  $name: Typing cursor gradient
  $description: On, the typing cursor fades from the top color to the bottom color. Off, it is one solid color (the top color).
- typingCaretTop: "#89B4FA"
  $name: "Typing cursor top colour"
  $description: "Use a colour code such as #89B4FA for blue."
- typingCaretBottom: "#CBA6F7"
  $name: "Typing cursor bottom colour"
  $description: "Use a colour code such as #CBA6F7 for mauve."
- typingCaretWidth: 2
  $name: Typing cursor width
  $description: "1 to 4 pixels at 100% display scale (Suggested: 2). Sets the width of the typing cursor."
- typingCaretGap: 3
  $name: Typing cursor gap
  $description: "2 to 4 pixels at 100% display scale (Suggested: 3). Sets the gap between the cursor and the text. Centred boxes ignore this."
- typingCaretBlink: true
  $name: Typing cursor blink
  $description: On, the typing cursor fades in and out calmly. Off, it stays solid. It stays solid when Windows animation effects are off.
- typingCaretBlinkMs: 1150
  $name: Typing cursor blink time
  $description: "400 to 3000 (Suggested: 1150). Milliseconds for one full fade in and out."
- nativeSettingsTitleBar: false
  $name: "Native Windows title bar"
  $description: "Use the normal Windows title bar and buttons on this window."
- settingsAutoApply: false
  $name: Apply changes straight away
  $description: On, every change applies the moment you make it and there is no Save button. Off, changes wait for Save.
- flyoutAnimation: true
  $name: "Open and close animation"
  $description: "The panel and the connection box fade and slide in when they open and out when they close. They stay still when Windows animation effects are off."
- animationSpeed: "global"
  $name: "Animation speed"
  $description: "How quick the animations play. Follow the global speed uses the speed shared by all DavidHiFi mods."
  $options:
  - global: "Follow the global speed"
  - veryQuick: "Very quick"
  - quick: "Quick"
  - normal: "Normal"
  - relaxed: "Relaxed"
  - slow: "Slow"
- autoBlockedApps:
  - - appPath: ""
      $name: "Program path"
      $description: "The full path of the program, such as C:\\Games\\game.exe."
    - direction: fully_offline
      $name: "What the block stops"
      $options:
      - fully_offline: "Fully offline (in and out)"
      - cant_reach_internet: "Can't reach the internet (out only)"
      - cant_be_reached: "Can't be reached (in only)"
    - includeChildProcesses: true
      $name: "Block helper programs too"
  $name: "Always blocked apps"
  $description: "Blocked every time the mod starts. Edit this list here on Windhawk's page."
- defenderManage: true
  $name: "Control Defender from this mod"
  $description: "On, saving this page sets the switches below in Windows Defender itself. Off, the mod never touches Defender."
- defenderRealTime: true
  $name: "Real-time protection"
  $description: "Checks every file as it opens. Off turns Windows Defender off and leaves it off. On brings it back without a restart. Tamper Protection has to be off first."
- defenderBehavior: true
  $name: "Behaviour monitoring"
  $description: "Watches how programs behave rather than what they contain."
- defenderScriptScan: true
  $name: "Script scanning"
  $description: "Checks PowerShell and other scripts as they run."
- defenderCloud: true
  $name: "Cloud protection"
  $description: "Asks Microsoft about a file it is unsure of."
- defenderSamples: true
  $name: "Send samples automatically"
  $description: "Sends files it suspects straight to Microsoft without asking."
- defenderPua: true
  $name: "Block unwanted apps"
  $description: "Blocks bundleware and ad tools, not only viruses."
- defenderNetwork: true
  $name: "Network protection"
  $description: "Blocks known bad web addresses in every browser."
- defenderFolderGuard: false
  $name: "Controlled folder access"
  $description: "Only approved programs may change your Documents, Pictures and Desktop."
- defenderApplyOnStart: false
  $name: "Apply again at Windows start"
  $description: "On, the switches above are set again whenever Windows starts, so anything turned back on by something else is turned off again."
- defenderExclusions: ""
  $name: "Folders Defender leaves alone"
  $description: "Full folder paths, separated by a semicolon. These go into Defender's own exclusion list."
- defenderTrayRow: true
  $name: "Defender in the tray menu"
  $description: "Adds a row to the tray menu that turns Windows Defender off or back on in one click, with no restart."
*/
// ==/WindhawkModSettings==

#include <windhawk_utils.h>
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>

// Streamer mode: keeps this window out of clips and screen shares (0x11 = WDA_EXCLUDEFROMCAPTURE).
static void Mod_Streamer(HWND hwnd) {
    if (hwnd) SetWindowDisplayAffinity(hwnd, Wh_GetIntSetting(L"streamerMode") ? 0x11 : 0);
}
static BOOL CALLBACK Mod_StreamerEach(HWND hwnd, LPARAM wholeProcess) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    HMODULE here = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)&Mod_StreamerEach, &here);
    if (pid == GetCurrentProcessId() && (wholeProcess || (HMODULE)GetClassLongPtrW(hwnd, GCLP_HMODULE) == here))
        Mod_Streamer(hwnd);
    return TRUE;
}
#include <winsvc.h>
#include <windowsx.h>
#include <commctrl.h>
#include <dwmapi.h>
#include <shellapi.h>
#include <shlobj.h>
#include <tlhelp32.h>
#include <iphlpapi.h>
#include <rpc.h>
#include <fwpmu.h>
#include <netfw.h>
#include <oleauto.h>
#include <gdiplus.h>
#include <d2d1.h>
#include <dwrite.h>
#include <shlwapi.h>
#include <uxtheme.h>
#include <d2d1_1.h>
#include <d2d1helper.h>
#include <wincodec.h>
#include <imm.h>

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


// Official Microsoft SDK WFP GUIDs (omitted in MinGW-w64 fwpmu.h)
static const GUID kWfpCondAleAppId = {
    0xd78e1e87, 0x8644, 0x4ea5, { 0x94, 0x37, 0xd8, 0x09, 0xec, 0xef, 0xc9, 0x71 }
};
static const GUID kWfpSublayerUniversal = {
    0xeebecc03, 0xced4, 0x4380, { 0x81, 0x9a, 0x27, 0x34, 0x39, 0x7b, 0x2b, 0x74 }
};
static const GUID kWfpLayerAleAuthConnectV4 = {
    0xc38d57d1, 0x05a7, 0x4c33, { 0x90, 0x4f, 0x7f, 0xbc, 0xee, 0xe6, 0x0e, 0x82 }
};
static const GUID kWfpLayerAleAuthConnectV6 = {
    0x4a72393b, 0x319f, 0x44bc, { 0x84, 0xc3, 0xba, 0x54, 0xdc, 0xb3, 0xb6, 0xb4 }
};
static const GUID kWfpLayerAleAuthRecvAcceptV4 = {
    0xe1cd9fe7, 0xf4b5, 0x4273, { 0x96, 0xc0, 0x59, 0x2e, 0x48, 0x7b, 0x86, 0x50 }
};
static const GUID kWfpLayerAleAuthRecvAcceptV6 = {
    0xa3b42c97, 0x9f04, 0x4672, { 0xb8, 0x7e, 0xce, 0xe9, 0xc4, 0x83, 0x25, 0x7f }
};

#ifndef FWPM_SESSION_DYNAMIC
#define FWPM_SESSION_DYNAMIC 0x00000001
#endif
#ifndef NET_FW_IP_PROTOCOL_ANY
#define NET_FW_IP_PROTOCOL_ANY 256
#endif

#include <algorithm>
#include <atomic>
#include <cmath>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cwctype>
#include <mutex>
#include <sstream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <cstring>
#include <cwchar>
#include <map>
#include <memory>
#include <set>
#include <vector>

#include <windhawk_tool_mod.h>

// The settings window, tray menu and glass come from the shared settings engine (swfset,
// at the end of this file).
namespace swfset {
void OpenSettingsWindow();
void CloseSettingsWindow();
struct TrayRow {
    int id = 0;
    std::wstring glyph, label, hint;
    bool checked = false, disabled = false, separator = false;
    std::vector<TrayRow> sub;
};
int ShowTrayMenu(HWND owner, const POINT* at, const std::vector<TrayRow>& rows);
extern std::atomic<HWND> g_settingsWnd;
}  // namespace swfset
std::wstring Hotkey_Format(UINT mods, UINT vk);

// Which page the settings window opens on: 5 is Defender. The settings window
// reads this at startup and clears it, so a normal open lands on the first page.
int g_settingsOpenPage = -1;

static void OpenSettingsAtDefenderPage() {
    g_settingsOpenPage = 5;
    swfset::OpenSettingsWindow();
}

#ifndef DWMWA_WINDOW_CORNER_PREFERENCE
#define DWMWA_WINDOW_CORNER_PREFERENCE 33
#endif
#ifndef DWMWCP_DONOTROUND
#define DWMWCP_DONOTROUND 1
#endif
#ifndef DWMWCP_ROUND
#define DWMWCP_ROUND 2
#endif
#ifndef DWMWCP_ROUNDSMALL
#define DWMWCP_ROUNDSMALL 3
#endif
#ifndef WDA_NONE
#define WDA_NONE 0x00000000
#endif
#ifndef WDA_EXCLUDEFROMCAPTURE
#define WDA_EXCLUDEFROMCAPTURE 0x00000011
#endif

// ============================================================================
// Constants & Enums
// ============================================================================

constexpr wchar_t kWndClass[]       = L"SeamlessFirewall_FloatingWnd_v1";
constexpr wchar_t kCtrlWndClass[]   = L"SeamlessFirewall_ControlWnd_v1";
constexpr wchar_t kCyclePopupClass[] = L"SeamlessFirewall_CyclePopup_v1";
constexpr wchar_t kRulePrefix[]     = L"SeamlessFirewall_";
constexpr wchar_t kTrayTip[]        = L"Bouncer";

constexpr UINT WM_APP_RELOAD_SETTINGS = WM_APP + 101;
constexpr UINT WM_APP_TRAY_CALLBACK   = WM_APP + 102;
constexpr UINT WM_APP_REFRESH_APPS    = WM_APP + 103;
constexpr UINT WM_APP_FOREGROUND_CHG  = WM_APP + 104;
constexpr UINT WM_APP_CYCLE_STATE     = WM_APP + 105;
constexpr UINT WM_APP_CYCLE_APPLY     = WM_APP + 106;

constexpr UINT_PTR TIMER_COLLAPSE     = 1;
constexpr UINT_PTR TIMER_ANIM_VSYNC   = 2;
constexpr UINT_PTR TIMER_FULLSCREEN   = 3;
constexpr UINT_PTR TIMER_HOVER_SENSOR    = 4;
constexpr UINT_PTR TIMER_CYCLE_UI        = 5;
constexpr UINT_PTR TIMER_DEBOUNCE_REFRESH = 6;
constexpr UINT_PTR TIMER_WIDGET_PROXIMITY = 86;
constexpr UINT_PTR TIMER_OUTSIDE_CLICK    = 87;
constexpr UINT_PTR TIMER_LATE_CHILD_POLL  = 88;
constexpr UINT_PTR TIMER_EVENT_FLUSH      = 91;
constexpr UINT_PTR TIMER_WARM_PANEL       = 92;

// Windows open and close all the time on a busy PC (consoles, tooltips, menus). One posted
// message per event kept this thread's queue full, and Windows only hands out timer ticks
// when the queue is empty, so the panel animation and the connection box's fade-in never
// ran. The hook now only marks what changed and one short timer handles it. The hook runs
// on this thread, so plain flags are enough.
static bool g_evFgDirty = false, g_evAppsDirty = false, g_evFlushArmed = false;

constexpr int HK_TOGGLE_FG   = 1;
constexpr int HK_EXPAND_PILL = 2;
constexpr int HK_RESTORE_ALL = 3;

enum class Direction {
    FullyOffline = 0,
    CantReachInternet = 1,
    CantBeReached = 2
};

enum class DockEdge { Right = 0, Left = 1, Top = 2, Bottom = 3, TopLeft = 4, BottomLeft = 5, BottomRight = 6 };
static bool IsCornerDock(DockEdge e) {
    return e == DockEdge::TopLeft || e == DockEdge::BottomLeft || e == DockEdge::BottomRight;
}
enum class PillIndicatorMode { Always = 0, Pulse = 1 };
enum class AppFilter { Allowed = 0, Blocked, UserApps, SystemApps, Excluded };
enum class FullscreenBehavior { Hide = 0, Allow = 1 };
enum class SizePreset { Default = 0, Large, ExtraLarge };
enum class UiState { Line = 0, Panel };
enum class PulseKind { None = 0, AllowedGreen, BlockedRed };
enum class CycleWidgetAction { SchedulerOnly = 0, NavigatePill = 1 };

// ============================================================================
// Settings & Data Models
// ============================================================================

struct AutoBlockRuleCfg {
    std::wstring appPath;
    Direction direction = Direction::FullyOffline;
    bool includeChildProcesses = true;
};

struct HotkeyBinding {
    UINT modifiers = 0;
    UINT vk = 0;
    std::wstring raw;
};

struct ModSettings {
    Direction defaultDirection = Direction::FullyOffline;
    bool includeChildProcesses = true;

    bool showPill = true;
    bool trayIcon = true;
    DockEdge dockEdge = DockEdge::Right;
    PillIndicatorMode pillIndicatorMode = PillIndicatorMode::Always;
    bool hoverExpand = true;
    bool expandHoverHitArea = false;
    int hoverHitMarginPx = 12;
    int panelEdgeOffsetPx = 8;
    AppFilter defaultFilter = AppFilter::UserApps;
    bool showNonActionableInRunning = false;
    bool showTooltips = false;
    bool followCursorMonitor = true;
    bool rememberWindowPosition = true;
    SizePreset windowSizePreset = SizePreset::Default;
    int panelScale = 100;
    bool flyoutAnimation = true;
    int animationSpeed = 0;  // 0 follows the global speed, 1 very quick to 5 slow

    FullscreenBehavior fullscreenBehavior = FullscreenBehavior::Hide;
    bool hideDuringCapture = true;
    bool enableCycleScheduler = true;
    bool rememberCycleTemplates = true;
    bool showCycleMs = false;
    bool showCycleWidget = true;
    int cycleWidgetSize = 5;
    CycleWidgetAction cycleWidgetAction = CycleWidgetAction::SchedulerOnly;

    bool lockSystemProcesses = true;
    bool warnOnVpnOrRemote = true;
    bool replaceFirewallPrompt = true;
    bool allowOnPublicNetworks = false;
    bool autoAllowConnections = false;
    double confirmBoxScale = 1.3;
    bool confirmBoxGlass = true;
    bool confirmBoxBackdrop = true;
    bool contextMenu = true;

    // Defender control: the switches are what you want; the mod sets them.
    bool defenderManage = true, defenderRealTime = true, defenderBehavior = true, defenderScriptScan = true,
         defenderCloud = true, defenderSamples = true, defenderPua = true, defenderNetwork = true,
         defenderFolderGuard = false, defenderApplyOnStart = false, defenderTrayRow = true;
    std::wstring defenderExclusions;

    HotkeyBinding hkToggleFg;
    HotkeyBinding hkExpandPill;
    HotkeyBinding hkRestoreAll;

    std::vector<AutoBlockRuleCfg> autoBlockedApps;
};

struct WfpFilterEntry {
    UINT64 filterId = 0;
    std::wstring exePath;
};

struct BlockState {
    bool blocked = false;
    bool includeChildProcesses = true;
    Direction direction = Direction::FullyOffline;
    std::vector<WfpFilterEntry> sessionFilters;
    std::vector<std::wstring> blockedChildren;
    std::unordered_set<std::wstring> blockedChildPaths;
    std::unordered_set<std::wstring> allowedChildPaths;
};

struct AppEntry {
    std::wstring exePath;
    std::wstring displayPath;
    std::wstring name;
    DWORD primaryPid = 0;
    std::vector<DWORD> pids;
    bool isForeground = false;
    bool hasVisibleWindow = false;
    bool hasLiveNetwork = false;
    bool isSystemApp = false;
    bool isImmutableLocked = false;
    bool isCriticalLocked = false;
    bool isOtherSessionOrUser = false;
    bool isVpnOrRemote = false;
    bool isExcluded = false;
    bool exeExists = true;
    bool isExternalBlocked = false;
    int externalBlockMask = 0;
    std::wstring externalRuleName;
    BlockState block;
};

struct MotionClock {
    LARGE_INTEGER freq{};
    LARGE_INTEGER start{};
    double durationMs = 240.0;
    double fromVal = 0.0;
    double toVal = 0.0;
    double currentVal = 0.0;
    bool active = false;
    int ease = 0;  // 0 in and out, 1 out (opening), 2 in (closing)

    void Init() { QueryPerformanceFrequency(&freq); }

    void Start(double target, double durMs, int easeMode = 0) {
        if (freq.QuadPart == 0) Init();
        ease = easeMode;
        QueryPerformanceCounter(&start);
        fromVal = currentVal;
        toVal = target;
        durationMs = std::max(1.0, durMs);
        active = (std::abs(toVal - fromVal) > 0.0005);
        if (!active) currentVal = toVal;
    }

    static double EaseInOutCubic(double t) {
        t = std::clamp(t, 0.0, 1.0);
        return (t < 0.5) ? (4.0 * t * t * t) : (1.0 - std::pow(-2.0 * t + 2.0, 3.0) / 2.0);
    }

    bool Step() {
        if (!active) return false;
        LARGE_INTEGER now{};
        QueryPerformanceCounter(&now);
        double elapsedMs = (double)(now.QuadPart - start.QuadPart) * 1000.0 / (double)freq.QuadPart;
        double t = elapsedMs / durationMs;
        if (t >= 1.0) {
            currentVal = toVal;
            active = false;
            return false;
        }
        double e = ease == 1 ? 1.0 - std::pow(1.0 - t, 3.0) : ease == 2 ? t * t * t : EaseInOutCubic(t);
        currentVal = fromVal + (toVal - fromVal) * e;
        return true;
    }
};

struct PulseState {
    PulseKind kind = PulseKind::None;
    LARGE_INTEGER freq{};
    LARGE_INTEGER start{};
    double durationMs = 1500.0;
    double intensity = 0.0;
    bool active = false;

    void Trigger(PulseKind k, double durMs = 1500.0) {
        if (freq.QuadPart == 0) QueryPerformanceFrequency(&freq);
        QueryPerformanceCounter(&start);
        kind = k;
        durationMs = durMs;
        intensity = 1.0;
        active = (k != PulseKind::None);
    }

    bool Step() {
        if (!active) return false;
        LARGE_INTEGER now{};
        QueryPerformanceCounter(&now);
        double elapsedMs = (double)(now.QuadPart - start.QuadPart) * 1000.0 / (double)freq.QuadPart;
        if (elapsedMs >= durationMs) {
            intensity = 0.0;
            active = false;
            kind = PulseKind::None;
            return false;
        }
        double t = elapsedMs / durationMs;
        double env = (t < 0.15) ? std::sin((t / 0.15) * 1.5707963)
                                : (0.5 * (1.0 + std::cos(((t - 0.15) / 0.85) * 3.14159265)));
        intensity = std::clamp(env, 0.0, 1.0);
        return true;
    }
};

struct DragController {
    bool dragging = false;
    POINT cursorAnchor{};
    RECT startRect{};
    int axisMode = 0;
};

// ============================================================================
// Global State
// ============================================================================

static std::mutex g_settingsMtx;
static ModSettings g_settings;
static int g_lastSettingDockEdge = -1;
static int g_posX = 0;
static int g_posY = 0;
static bool g_posLoaded = false;
// 1.2.2: there is no edge pill. The panel opens in the middle of the screen the pointer is on
// (the tray icon's screen after a tray click) and hides again when it closes.
static HMONITOR g_panelMon = nullptr;
static bool g_panelMoved = false;
static POINT g_panelMovedPos{};
static bool g_panelWasOpen = false;
static DWORD g_panelClosedTick = 0;

static std::mutex g_engineMtx;
static HANDLE g_wfpEngine = nullptr;
static GUID g_sublayerGuid{};
static bool g_hasCustomSublayer = false;
static std::unordered_map<std::wstring, BlockState> g_blocks;
static std::unordered_map<std::wstring, Direction> g_pendingDirs; // remembers direction choice before blocking
static std::unordered_set<std::wstring> g_excludedExes;

static HANDLE g_uiThread = nullptr;
static DWORD g_uiThreadId = 0;
static HANDLE g_uiReadyEvent = nullptr;
static std::atomic<bool> g_uiWindowFailed{false};  // Set by the UI thread when its window could not be made.
static std::atomic<bool> g_uiCtrlFailed{false};    // Set by the UI thread when the control window could not be made.

static HWND g_hWnd = nullptr;
static HWND g_hCtrlWnd = nullptr;
static HWND g_hTooltip = nullptr;
static NOTIFYICONDATAW g_nid{};
static bool g_trayAdded = false;
static UINT g_wmTaskbarCreated = 0;

static HWINEVENTHOOK g_hookFg = nullptr;
static HWINEVENTHOOK g_hookCreate = nullptr;

static ULONG_PTR g_gdiplusToken = 0;
static std::unordered_map<std::wstring, HICON> g_iconCache;

static UiState g_uiState = UiState::Line;
static bool g_pinned = false;
static bool g_mouseInside = false;
static bool g_hiddenByFullscreen = false;
static bool g_lastRoundedFrame = false;
static bool g_glassApplied = false;
static bool g_panelGlassOn = false;
// Open and close motion: while it plays the panel is a layered solid frame with the glass
// off, moved and faded each step from a kept copy (nothing redrawn).
static bool g_panelFading = false;
static bool g_panelClosing = false;  // the close is playing; clicks and keys do nothing
static HDC g_fadeDC = nullptr;
static HBITMAP g_fadeBmp = nullptr;
static HGDIOBJ g_fadeOld = nullptr;
static SIZE g_fadeSz{};
static MotionClock g_expandClock;
static MotionClock g_scrollClock;
static PulseState g_pillPulse;
static DragController g_drag;

static AppFilter g_activeFilter = AppFilter::UserApps;
static bool g_userRunningOnly = true;
static bool g_blockedFirewallOnly = false;
static bool g_userPinnedFilter = false;
static int g_maxScrollPx = 0;
static RECT g_panelScrollTrack{}, g_panelScrollThumb{};
static int g_panelScrollGrab = -1;

static void DragPanelScroll(int y) {
    int travel = (g_panelScrollTrack.bottom - g_panelScrollTrack.top) -
                 (g_panelScrollThumb.bottom - g_panelScrollThumb.top);
    if (travel <= 0) return;
    int position = std::clamp(y - (int)g_panelScrollTrack.top - g_panelScrollGrab, 0, travel);
    g_scrollClock.currentVal = g_scrollClock.toVal = MulDiv(position, g_maxScrollPx, travel);
    g_scrollClock.active = false;
}
static int g_hoverHitId = -1;
static int g_pressedHitId = -1;
static int g_kbSelectedIdx = -1;
static int g_lastListH = 300;
static int g_lastRowStride = 54;

static std::vector<AppEntry> g_appList;
static std::wstring g_lastFgExe;
static bool g_lastFgIsOtherSessionOrUser = false;
static std::mutex g_otherSessionCacheMtx;
static std::unordered_set<std::wstring> g_cachedOtherSessionOnlyExes;
static bool g_otherSessionCacheInitialized = false;
static std::wstring g_statusBanner;
static bool g_needsElevation = false;

struct HitRect {
    RECT rc{};
    int id = 0;
    int rowIndex = -1;
    std::wstring tooltip;
    enum Kind {
        None = 0, PinBtn, RestoreAllBtn, SettingsBtn, ElevateBtn,
        FilterChip, RowToggle, RowDirection, RowExclude, RowExternalLocked, RowBody, HeaderDrag
    } kind = None;
};
static std::vector<HitRect> g_hitRects;


// ============================================================================
// Forward Declarations
// ============================================================================

static void LoadSettings();
static void SaveExcludedApps();
static void LoadExcludedApps();
static void LogAudit(const std::wstring& msg);
static std::wstring ToLower(std::wstring s);
static std::wstring GetFileNameOnly(const std::wstring& path);
static Direction ParseDirection(PCWSTR s);
static const wchar_t* DirectionLabel(Direction d);
static const wchar_t* DirectionShortLabel(Direction d);
static void RefreshAppList();
static bool ApplyBlock(std::wstring exePath, Direction dir, bool includeChildren, bool askUser = true);
static bool ApplyAllow(std::wstring exePath);
static void RestoreAllSessionBlocks();
static void UpdateWindowGeometry(bool immediate);
constexpr UINT WM_APP_OUTSIDE_CLICK = WM_APP + 109;
static HHOOK g_outsideMouseHook = nullptr;
// While the panel is open, every mouse press anywhere is passed to the panel's window, which
// closes the panel when the press is outside it. A polled button state missed short clicks.
static LRESULT CALLBACK OutsideMouseProc(int code, WPARAM wParam, LPARAM lParam) {
    if (code == HC_ACTION && g_hWnd &&
        (wParam == WM_LBUTTONDOWN || wParam == WM_RBUTTONDOWN || wParam == WM_MBUTTONDOWN))
        PostMessageW(g_hWnd, WM_APP_OUTSIDE_CLICK, 0, 0);
    return CallNextHookEx(nullptr, code, wParam, lParam);
}
static void SyncOutsideMouseHook(bool want) {
    if (want && !g_outsideMouseHook && g_hWnd &&
        GetWindowThreadProcessId(g_hWnd, nullptr) == GetCurrentThreadId()) {
        HMODULE mod = nullptr;
        GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           reinterpret_cast<LPCWSTR>(&OutsideMouseProc), &mod);
        g_outsideMouseHook = SetWindowsHookExW(WH_MOUSE_LL, OutsideMouseProc, mod, 0);
    } else if (!want && g_outsideMouseHook) {
        UnhookWindowsHookEx(g_outsideMouseHook);
        g_outsideMouseHook = nullptr;
    }
}
static void RequestRepaint(const RECT* dirty = nullptr);
static void OpenWindhawkSettingsUI();
static void TriggerForegroundPulse(const std::wstring& fgExe);

// ============================================================================
// Cycle Mode Data Models & Forward Declarations
// ============================================================================

enum class CycleRunMode { UntilStopped = 0, ForCycles, ForDuration };
enum class CyclePhase { Blocked = 0, Allowed };

struct CycleConfig {
    uint64_t blockMs = 10000;
    uint64_t allowMs = 5000;
    CycleRunMode runMode = CycleRunMode::UntilStopped;
    uint64_t runValue = 0; // cycle count for ForCycles, or total ms for ForDuration
    bool focusedOnly = true;
    bool allowWhenUnfocused = true;
    uint64_t targetEndUtcMs = 0; // >0 when synced with Windows clock
    Direction direction = Direction::FullyOffline;
};

struct CycleStatusSnapshot {
    bool active = false;
    std::wstring exePath;
    std::wstring displayPath;
    Direction direction = Direction::FullyOffline;
    CyclePhase phase = CyclePhase::Blocked;
    uint64_t phaseRemainingMs = 0;
    bool pausedByFocus = false;
    bool pausedByUser = false;
    uint64_t completedCycles = 0;
    uint64_t targetCycles = 0;
    CycleRunMode runMode = CycleRunMode::UntilStopped;
    uint64_t totalRemainingMs = 0;
    bool focusedOnly = true;
    bool allowWhenUnfocused = true;
    uint64_t blockMs = 10000;
    uint64_t allowMs = 5000;
};

static bool StartCycleForApp(std::wstring exePath, const CycleConfig& cfg, std::wstring& outErr);
static bool StopCycleForApp(const std::wstring& exePath, bool setAllowed);
static void StopAllCycles(bool setAllowed);
static bool GetCycleSnapshot(const std::wstring& exePath, CycleStatusSnapshot& outSnap);
static bool HasAnyActiveCycle();
static bool ToggleCyclePauseForApp(const std::wstring& exePath, bool& outNowPaused);
static bool GetWidgetCycleTarget(CycleStatusSnapshot& outSnap);
static void NotifyCycleFocusChanged(const std::wstring& fgExeLower);
static void NotifyCycleSystemResume();
static HWND g_hCyclePopup = nullptr;
static HWND g_hCycleWidget = nullptr;
// The Mocha yes/no box (replaces the stock Windows message box). question = blue "?" icon.
static HWND g_hConfirm = nullptr;
static bool FwConfirm(const wchar_t* title, const wchar_t* body, const wchar_t* yes, const wchar_t* no,
                      bool danger, bool question);
static void OpenCyclePopupForApp(const AppEntry& app);
static void SyncCycleWidgetWindow(bool reposition);
static void DestroyCycleWidgetWindow();


// ============================================================================
// Utility & Elevation Helpers
// ============================================================================

static std::wstring ToLower(std::wstring s) {
    for (auto& ch : s) ch = (wchar_t)towlower(ch);
    return s;
}

static std::wstring Trim(const std::wstring& s) {
    size_t a = s.find_first_not_of(L" \t\r\n");
    if (a == std::wstring::npos) return L"";
    size_t b = s.find_last_not_of(L" \t\r\n");
    return s.substr(a, b - a + 1);
}

static std::wstring GetFileNameOnly(const std::wstring& path) {
    size_t pos = path.find_last_of(L"\\/");
    return (pos == std::wstring::npos) ? path : path.substr(pos + 1);
}

static bool FileExistsW(const std::wstring& path) {
    if (path.empty()) return false;
    PVOID oldRedir = nullptr;
    BOOL redirDisabled = Wow64DisableWow64FsRedirection(&oldRedir);
    DWORD attr = GetFileAttributesW(path.c_str());
    if (redirDisabled) Wow64RevertWow64FsRedirection(oldRedir);
    return (attr != INVALID_FILE_ATTRIBUTES) && !(attr & FILE_ATTRIBUTE_DIRECTORY);
}

static bool IsProcessElevated() {
    HANDLE hToken = nullptr;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &hToken)) return false;
    TOKEN_ELEVATION elev{};
    DWORD retLen = 0;
    bool isElev = GetTokenInformation(hToken, TokenElevation, &elev, sizeof(elev), &retLen) && elev.TokenIsElevated != 0;
    CloseHandle(hToken);
    return isElev;
}

static void LoadExcludedApps() {
    g_excludedExes.clear();
    int count = Wh_GetIntValue(L"excludedCount", 0);
    for (int i = 0; i < count; ++i) {
        std::wstring key = L"excluded_" + std::to_wstring(i);
        wchar_t buf[1024]{};
        if (Wh_GetStringValue(key.c_str(), buf, ARRAYSIZE(buf)) > 0) {
            std::wstring item = ToLower(Trim(buf));
            if (!item.empty()) g_excludedExes.insert(item);
        }
    }
}

static void SaveExcludedApps() {
    int prevCount = Wh_GetIntValue(L"excludedCount", 0);
    int newCount = (int)g_excludedExes.size();
    Wh_SetIntValue(L"excludedCount", newCount);
    int idx = 0;
    for (const auto& ex : g_excludedExes) {
        std::wstring key = L"excluded_" + std::to_wstring(idx++);
        Wh_SetStringValue(key.c_str(), ex.c_str());
    }
    for (int i = newCount; i < prevCount; ++i) {
        std::wstring key = L"excluded_" + std::to_wstring(i);
        Wh_DeleteValue(key.c_str());
    }
}

static Direction ParseDirection(PCWSTR s) {
    if (!s) return Direction::FullyOffline;
    std::wstring v = ToLower(s);
    if (v == L"cant_reach_internet" || v == L"outbound") return Direction::CantReachInternet;
    if (v == L"cant_be_reached" || v == L"inbound") return Direction::CantBeReached;
    return Direction::FullyOffline;
}

static const wchar_t* DirectionLabel(Direction d) {
    switch (d) {
        case Direction::CantReachInternet: return L"Out only: the app can't reach the internet";
        case Direction::CantBeReached:     return L"In only: nothing can connect to the app";
        default:                           return L"Fully offline: blocks traffic both ways";
    }
}

static const wchar_t* DirectionShortLabel(Direction d) {
    switch (d) {
        case Direction::CantReachInternet: return L"Outbound";
        case Direction::CantBeReached:     return L"Inbound";
        default:                           return L"Offline";
    }
}

static int DpiScale(int px, UINT dpi) {
    return MulDiv(px, (int)dpi, 96);
}

static void LogAudit(const std::wstring& msg) {
    Wh_Log(L"%s", msg.c_str());
}

// ============================================================================
// Defender control
//
// Off writes Defender's own policy and stops its service. The file-system
// drivers are left alone on the way off. On removes that policy, puts the
// service and any driver that was left disabled back to the start types
// Windows ships with, and starts the service. That is what lets it come back
// without a restart. Tamper Protection still has to be off, and this mod never
// turns that off itself. Nothing here hides the mod from Defender.
//
// The scripts are fixed text. The only values that reach them are booleans the
// mod worked out and the folder paths typed into the settings window.
// ============================================================================
namespace swfdef {

struct State {
    bool read = false;
    bool av = false, rtp = false, behavior = true, script = true, ioav = true;
    bool cloud = true, samples = true, pua = true, network = true, folder = false;
    bool tamper = false, service = false, prefs = false;
    std::wstring excl;
    std::wstring error;
    ULONGLONG tick = 0;
};

static std::mutex g_mtx;
static State g_state;
static std::atomic<bool> g_busy{false};

static std::wstring DataDir() {
    WCHAR dir[MAX_PATH]{};
    DWORD n = GetEnvironmentVariableW(L"ProgramData", dir, ARRAYSIZE(dir));
    std::wstring path = (n > 0 && n < ARRAYSIZE(dir)) ? std::wstring(dir, n) : L"C:\\ProgramData";
    path += L"\\SeamlessSecurity";
    if (CreateDirectoryW(path.c_str(), nullptr) || GetLastError() == ERROR_ALREADY_EXISTS) {
    } else {
        Wh_Log(L"defender: couldn't create %s", path.c_str());
    }
    return path;
}

static std::wstring Base64(const std::wstring& text) {
    static const char* kMap = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text.data());
    size_t n = text.size() * sizeof(WCHAR);
    std::string out;
    out.reserve((n + 2) / 3 * 4);
    for (size_t i = 0; i < n; i += 3) {
        unsigned v = p[i] << 16;
        if (i + 1 < n) v |= p[i + 1] << 8;
        if (i + 2 < n) v |= p[i + 2];
        out += kMap[(v >> 18) & 63];
        out += kMap[(v >> 12) & 63];
        out += i + 1 < n ? kMap[(v >> 6) & 63] : '=';
        out += i + 2 < n ? kMap[v & 63] : '=';
    }
    return std::wstring(out.begin(), out.end());
}

static bool IsElevatedNow() {
    HANDLE token = nullptr;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &token)) return false;
    TOKEN_ELEVATION elevation{};
    DWORD size = sizeof(elevation);
    bool elevated = GetTokenInformation(token, TokenElevation, &elevation, size, &size) && elevation.TokenIsElevated;
    CloseHandle(token);
    return elevated;
}

static bool ReadTextFile(const std::wstring& path, std::wstring& out) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr, OPEN_EXISTING,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    LARGE_INTEGER size{};
    bool ok = false;
    if (GetFileSizeEx(h, &size) && size.QuadPart > 0 && size.QuadPart < 65536) {
        SetFilePointer(h, 0, nullptr, FILE_BEGIN);
        std::string bytes((size_t)size.QuadPart, '\0');
        DWORD got = 0;
        if (ReadFile(h, bytes.data(), (DWORD)bytes.size(), &got, nullptr) && got > 0) {
            std::wstring text;
            int wide = MultiByteToWideChar(CP_UTF8, 0, bytes.data(), (int)got, nullptr, 0);
            if (wide > 0) {
                text.resize(wide);
                MultiByteToWideChar(CP_UTF8, 0, bytes.data(), (int)got, text.data(), wide);
                out = text;
                ok = true;
            }
        }
    }
    CloseHandle(h);
    return ok;
}

// Runs a fixed PowerShell script with no window and returns what it wrote into
// $result. Elevation goes through the same runas verb the settings save uses.
static std::wstring RunPs(const std::wstring& body, DWORD timeoutMs, bool elevate, DWORD* code) {
    if (code) *code = (DWORD)-1;
    std::wstring dir = DataDir(), outPath = dir + L"\\ps-out.txt";
    DeleteFileW(outPath.c_str());
    std::wstring quoted = L"'";
    for (wchar_t ch : outPath) {
        quoted += ch == L'\'' ? L"''" : std::wstring(1, ch);
    }
    quoted += L"'";
    std::wstring script = body + L"\n$__p=" + quoted +
                          L"\nif ($null -ne $result) { $result | Out-File -LiteralPath $__p -Encoding utf8 }\n";
    std::wstring params = L"-NoProfile -NonInteractive -ExecutionPolicy Bypass -NoLogo -WindowStyle Hidden "
                          L"-EncodedCommand " + Base64(script);

    HANDLE proc = nullptr;
    if (elevate && !IsElevatedNow()) {
        SHELLEXECUTEINFOW info{sizeof(info)};
        info.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_NOASYNC | SEE_MASK_FLAG_NO_UI;
        info.lpVerb = L"runas";
        info.lpFile = L"powershell.exe";
        info.lpParameters = params.c_str();
        info.nShow = SW_HIDE;
        if (!ShellExecuteExW(&info) || !info.hProcess) {
            if (code) *code = GetLastError() == ERROR_CANCELLED ? (DWORD)-3 : (DWORD)-4;
            return L"";
        }
        proc = info.hProcess;
    } else {
        std::wstring cmd = L"powershell.exe " + params;
        STARTUPINFOW si{sizeof(si)};
        si.dwFlags = STARTF_USESHOWWINDOW;
        si.wShowWindow = SW_HIDE;
        PROCESS_INFORMATION pi{};
        if (!CreateProcessW(nullptr, cmd.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi)) {
            if (code) *code = GetLastError();
            return L"";
        }
        CloseHandle(pi.hThread);
        proc = pi.hProcess;
    }

    DWORD wait = WaitForSingleObject(proc, timeoutMs);
    DWORD exitCode = (DWORD)-1;
    if (wait == WAIT_OBJECT_0) {
        GetExitCodeProcess(proc, &exitCode);
    } else {
        TerminateProcess(proc, (UINT)-1);
        exitCode = (DWORD)-2;  // Timed out.
    }
    CloseHandle(proc);
    if (code) *code = exitCode;

    std::wstring text;
    ReadTextFile(outPath, text);
    DeleteFileW(outPath.c_str());
    return text;
}

static std::wstring Value(const std::wstring& text, const wchar_t* key) {
    std::wstring needle = std::wstring(key) + L"=";
    size_t pos = 0;
    while ((pos = text.find(needle, pos)) != std::wstring::npos) {
        bool atStart = pos == 0 || text[pos - 1] == L'\n' || text[pos - 1] == L'\r';
        if (atStart) {
            size_t from = pos + needle.size();
            size_t to = text.find(L'\n', from);
            std::wstring v = text.substr(from, to == std::wstring::npos ? std::wstring::npos : to - from);
            while (!v.empty() && (v.back() == L'\r' || v.back() == L' ')) v.pop_back();
            return v;
        }
        pos += needle.size();
    }
    return std::wstring();
}

static bool Flag(const std::wstring& text, const wchar_t* key, bool fallback) {
    std::wstring needle = std::wstring(key) + L"=";
    size_t pos = 0;
    while ((pos = text.find(needle, pos)) != std::wstring::npos) {
        bool atStart = pos == 0 || text[pos - 1] == L'\n' || text[pos - 1] == L'\r';
        if (atStart) {
            size_t v = pos + needle.size();
            return v < text.size() ? text[v] == L'1' : fallback;
        }
        pos += needle.size();
    }
    return fallback;
}

static bool RegDwordSet(const wchar_t* sub, const wchar_t* name) {
    DWORD v = 0, cb = sizeof(v);
    return RegGetValueW(HKEY_LOCAL_MACHINE, sub, name, RRF_RT_REG_DWORD, nullptr, &v, &cb) == ERROR_SUCCESS && v != 0;
}

static bool PolicyOff() {
    if (RegDwordSet(L"SOFTWARE\\Policies\\Microsoft\\Windows Defender", L"DisableAntiSpyware")) return true;
    if (RegDwordSet(L"SOFTWARE\\Policies\\Microsoft\\Windows Defender", L"DisableAntiVirus")) return true;
    if (RegDwordSet(L"SOFTWARE\\Microsoft\\Windows Defender", L"DisableAntiSpyware")) return true;
    return RegDwordSet(L"SOFTWARE\\Policies\\Microsoft\\Windows Defender\\Real-Time Protection",
                       L"DisableRealtimeMonitoring");
}

// 1 running, 0 stopped, -1 could not be asked.
static int WinDefendState() {
    SC_HANDLE scm = OpenSCManagerW(nullptr, nullptr, SC_MANAGER_CONNECT);
    if (!scm) return -1;
    SC_HANDLE svc = OpenServiceW(scm, L"WinDefend", SERVICE_QUERY_STATUS);
    int st = -1;
    if (svc) {
        SERVICE_STATUS_PROCESS ssp{};
        DWORD need = 0;
        if (QueryServiceStatusEx(svc, SC_STATUS_PROCESS_INFO, reinterpret_cast<LPBYTE>(&ssp), sizeof(ssp), &need)) {
            st = (ssp.dwCurrentState == SERVICE_RUNNING || ssp.dwCurrentState == SERVICE_START_PENDING) ? 1 : 0;
        }
        CloseServiceHandle(svc);
    } else if (GetLastError() == ERROR_SERVICE_DOES_NOT_EXIST) {
        st = 0;
    }
    CloseServiceHandle(scm);
    return st;
}

// True when the tray row should offer to turn Defender back on.
static bool ShownAsOff() {
    if (PolicyOff()) return true;
    if (WinDefendState() == 0) return true;
    std::lock_guard<std::mutex> lk(g_mtx);
    return g_state.read && !g_state.rtp;
}

static const wchar_t* kReadBody =
    L"$ErrorActionPreference='SilentlyContinue'\n"
    L"$result=@()\n"
    L"try{$s=Get-MpComputerStatus\n"
    L"$result+=\"av=$([int][bool]$s.AntivirusEnabled)\"\n"
    L"$result+=\"rtp=$([int][bool]$s.RealTimeProtectionEnabled)\"\n"
    L"$result+=\"tp=$([int][bool]$s.IsTamperProtected)\"\n"
    L"$result+=\"svc=$([int][bool]$s.AMServiceEnabled)}catch{}\n"
    L"try{$p=Get-MpPreference\n"
    L"$result+=\"bm=$(1-[int][bool]$p.DisableBehaviorMonitoring)\"\n"
    L"$result+=\"ss=$(1-[int][bool]$p.DisableScriptScanning)\"\n"
    L"$result+=\"ioav=$(1-[int][bool]$p.DisableIOAVProtection)\"\n"
    L"$result+=\"cloud=$([int]($p.MAPSReporting -ne 0))\"\n"
    L"$result+=\"samples=$([int]($p.SubmitSamplesConsent -ne 2))\"\n"
    L"$result+=\"pua=$([int]($p.PUAProtection -eq 1))\"\n"
    L"$result+=\"net=$([int]($p.EnableNetworkProtection -eq 1))\"\n"
    L"$result+=\"cfa=$([int]($p.EnableControlledFolderAccess -eq 1))\"\n"
    L"$result+=\"excl=$(@($p.ExclusionPath) -join ';')\"\n"
    L"$result+='prefs=1'}catch{$result+='prefs=0'}\n";

static void ReadNow() {
    DWORD code = 0;
    std::wstring text = RunPs(kReadBody, 12000, false, &code);
    State s;
    s.tick = GetTickCount64();
    if (text.empty() || text.find(L"=") == std::wstring::npos) {
        if (code == (DWORD)-2) s.error = L"Defender didn't answer in time.";
        else if (!IsElevatedNow()) s.error = L"Couldn't read Defender's state.";
        else s.error = L"Couldn't read Defender's state.";
    } else {
        s.read = true;
        s.av = Flag(text, L"av", false);
        s.rtp = Flag(text, L"rtp", false);
        s.tamper = Flag(text, L"tp", false);
        s.service = Flag(text, L"svc", false);
        s.prefs = Flag(text, L"prefs", false);
        s.behavior = Flag(text, L"bm", true);
        s.script = Flag(text, L"ss", true);
        s.ioav = Flag(text, L"ioav", true);
        s.cloud = Flag(text, L"cloud", true);
        s.samples = Flag(text, L"samples", true);
        s.pua = Flag(text, L"pua", true);
        s.network = Flag(text, L"net", true);
        s.folder = Flag(text, L"cfa", false);
        s.excl = Value(text, L"excl");
    }
    // The service being stopped is itself an answer. Get-MpComputerStatus
    // fails in that case, which used to leave the tray row stuck and dead.
    if (PolicyOff() || WinDefendState() == 0) {
        s.read = true;
        s.av = false;
        s.rtp = false;
        s.service = false;
        s.prefs = false;
        if (s.error.find(L"didn't answer") != std::wstring::npos ||
            s.error.find(L"Couldn't read") != std::wstring::npos) {
            s.error.clear();
        }
    }
    std::lock_guard<std::mutex> lk(g_mtx);
    g_state = s;
}

static std::wstring PsQuote(const std::wstring& text) {
    std::wstring out = L"'";
    for (wchar_t ch : text) out += ch == L'\'' ? L"''" : std::wstring(1, ch);
    return out + L"'";
}

// One script for every switch, so the whole set lands in a single call.
// Off never changes WdFilter, WdNisDrv or WdBoot. A disabled driver start type
// is what makes Windows ask for a restart, so only the On path repairs one
// that is already disabled, then starts the service.
static std::wstring ApplyBody(const ModSettings& s) {
    auto b = [](bool v) { return v ? L"$true" : L"$false"; };
    if (!s.defenderRealTime) {
        return L"$ErrorActionPreference='Continue'\n$result=@()\n$tp=$false\n"
               L"try{$tp=[bool](Get-MpComputerStatus -ErrorAction Stop).IsTamperProtected}catch{}\n"
               L"if($tp){$result='err=Tamper Protection is on. Turn it off in Windows Security, then try again.'}\n"
               L"else{\n"
               L"$pol='HKLM:\\SOFTWARE\\Policies\\Microsoft\\Windows Defender'\n"
               L"New-Item -Path $pol -Force | Out-Null\n"
               L"New-ItemProperty -LiteralPath $pol -Name DisableAntiSpyware -PropertyType DWord -Value 1 -Force | Out-Null\n"
               L"$rt=Join-Path $pol 'Real-Time Protection'\n"
               L"New-Item -Path $rt -Force | Out-Null\n"
               L"New-ItemProperty -LiteralPath $rt -Name DisableRealtimeMonitoring -PropertyType DWord -Value 1 -Force | Out-Null\n"
               L"try{Set-MpPreference -DisableRealtimeMonitoring $true -ErrorAction SilentlyContinue}catch{}\n"
               L"sc.exe stop WdNisSvc | Out-Null\n"
               L"sc.exe stop WinDefend | Out-Null\n"
               L"sc.exe config WdNisSvc start= disabled | Out-Null\n"
               L"sc.exe config WinDefend start= disabled | Out-Null\n"
               L"$result='ok=1'\n}\n";
    }
    std::wstring body =
        L"$ErrorActionPreference='Stop'\n$result=@()\ntry{\n"
        L"$pol='HKLM:\\SOFTWARE\\Policies\\Microsoft\\Windows Defender'\n"
        L"$rtpPol=\"$pol\\Real-Time Protection\"\n"
        L"foreach($n in 'DisableAntiSpyware','DisableAntiVirus'){"
        L"Remove-ItemProperty -LiteralPath $pol -Name $n -ErrorAction SilentlyContinue}\n"
        L"foreach($n in 'DisableRealtimeMonitoring','DisableBehaviorMonitoring','DisableOnAccessProtection',"
        L"'DisableScanOnRealtimeEnable','DisableIOAVProtection','DisableScriptScanning'){"
        L"Remove-ItemProperty -LiteralPath $rtpPol -Name $n -ErrorAction SilentlyContinue}\n"
        L"Remove-ItemProperty -LiteralPath 'HKLM:\\SOFTWARE\\Microsoft\\Windows Defender' "
        L"-Name 'DisableAntiSpyware' -ErrorAction SilentlyContinue\n"
        L"sc.exe config WinDefend start= auto | Out-Null\n"
        L"sc.exe config WdNisSvc start= demand | Out-Null\n"
        L"sc.exe config WdFilter start= boot | Out-Null\n"
        L"sc.exe config WdNisDrv start= demand | Out-Null\n"
        L"sc.exe config WdBoot start= boot | Out-Null\n"
        L"$flt=Join-Path $env:SystemRoot 'System32\\fltmc.exe'\n"
        L"if(Test-Path -LiteralPath $flt){ & $flt load WdFilter | Out-Null }\n"
        L"$up=$false\n"
        L"for($i=0;$i -lt 8;$i++){\n"
        L" sc.exe config WinDefend start= auto | Out-Null\n"
        L" sc.exe start WinDefend | Out-Null\n"
        L" Start-Sleep -Milliseconds 500\n"
        L" $q=sc.exe query WinDefend | Out-String\n"
        L" if($q -match 'RUNNING'){$up=$true;break}\n"
        L"}\n"
        L"if(-not $up){$result='err=Windows Defender did not start.'}\n"
        L"else{\n"
        L" sc.exe start WdNisSvc | Out-Null\n"
        L"Set-MpPreference ";
    body += std::wstring(L"-DisableRealtimeMonitoring ") + b(!s.defenderRealTime) + L" ";
    body += std::wstring(L"-DisableBehaviorMonitoring ") + b(!s.defenderBehavior) + L" ";
    body += std::wstring(L"-DisableScriptScanning ") + b(!s.defenderScriptScan) + L" ";
    body += std::wstring(L"-DisableIOAVProtection ") + b(!s.defenderRealTime) + L" ";
    body += std::wstring(L"-DisableBlockAtFirstSeen ") + b(!s.defenderCloud) + L" ";
    body += s.defenderCloud ? L"-MAPSReporting Advanced " : L"-MAPSReporting Disabled ";
    body += s.defenderSamples ? L"-SubmitSamplesConsent SendSafeSamples " : L"-SubmitSamplesConsent NeverSend ";
    body += s.defenderPua ? L"-PUAProtection Enabled " : L"-PUAProtection Disabled ";
    body += s.defenderNetwork ? L"-EnableNetworkProtection Enabled " : L"-EnableNetworkProtection Disabled ";
    body += s.defenderFolderGuard ? L"-EnableControlledFolderAccess Enabled\n"
                                  : L"-EnableControlledFolderAccess Disabled\n";
    // Exclusions: each path added as typed, one per semicolon.
    size_t start = 0;
    while (!s.defenderExclusions.empty() && start <= s.defenderExclusions.size()) {
        size_t sep = s.defenderExclusions.find(L';', start);
        std::wstring item =
            s.defenderExclusions.substr(start, sep == std::wstring::npos ? std::wstring::npos : sep - start);
        while (!item.empty() && (item.front() == L' ' || item.front() == L'\t')) item.erase(item.begin());
        while (!item.empty() && (item.back() == L' ' || item.back() == L'\t')) item.pop_back();
        if (!item.empty()) {
            body += L"Add-MpPreference -ExclusionPath " + PsQuote(item) + L" -ErrorAction SilentlyContinue\n";
        }
        if (sep == std::wstring::npos) break;
        start = sep + 1;
    }
    body += L"$result='ok=1'\n}\n}catch{ $result='err=' + $_.Exception.Message }\n";
    return body;
}

struct ApplyJob {
    ModSettings settings;
};

static void ApplyNow(const ApplyJob& job) {
    const ModSettings& s = job.settings;
    DWORD code = 0;
    std::wstring text = RunPs(ApplyBody(s), 60000, true, &code);
    bool ok = text.find(L"ok=1") != std::wstring::npos;
    std::wstring detail;
    size_t err = text.find(L"err=");
    if (err != std::wstring::npos) {
        detail = text.substr(err + 4);
        while (!detail.empty() && (detail.back() == L'\n' || detail.back() == L'\r' || detail.back() == L' '))
            detail.pop_back();
    }
    Wh_Log(L"defender apply: rtp=%d exit=%lu ok=%d err=%s", s.defenderRealTime ? 1 : 0, code, ok ? 1 : 0,
           detail.c_str());
    ReadNow();
    {
        std::lock_guard<std::mutex> lk(g_mtx);
        if (!ok) {
            if (code == (DWORD)-3) g_state.error = L"Windows asked for permission and it was turned down.";
            else if (!s.defenderRealTime && detail.find(L"0x800106ba") != std::wstring::npos)
                g_state.error = L"Defender's service is off, so Windows can't change these. Turn protection on first.";
            else if (detail.find(L"Tamper Protection") != std::wstring::npos)
                g_state.error = detail;
            else if (!detail.empty()) g_state.error = L"Windows said: " + detail;
            else g_state.error = L"Windows wouldn't change that. Tamper Protection is the usual reason.";
        } else if (s.defenderRealTime && !g_state.rtp) {
            g_state.error = L"Windows took the setting but protection is still off. Tamper Protection is the usual reason.";
        }
    }
}

static DWORD WINAPI ApplyThread(LPVOID param) {
    std::unique_ptr<ApplyJob> job(static_cast<ApplyJob*>(param));
    ApplyNow(*job);
    g_busy = false;
    return 0;
}

static bool Apply(ModSettings s) {
    bool expect = false;
    if (!g_busy.compare_exchange_strong(expect, true)) return false;
    auto* job = new ApplyJob{std::move(s)};
    if (HANDLE t = CreateThread(nullptr, 0, ApplyThread, job, 0, nullptr)) {
        CloseHandle(t);
        return true;
    }
    delete job;
    g_busy = false;
    return false;
}

static DWORD WINAPI RefreshThread(LPVOID) {
    ReadNow();
    g_busy = false;
    return 0;
}

// Reads the real state in the background. Never queues up a second read.
static void RequestRefresh() {
    bool expect = false;
    if (!g_busy.compare_exchange_strong(expect, true)) return;
    if (HANDLE t = CreateThread(nullptr, 0, RefreshThread, nullptr, 0, nullptr)) {
        CloseHandle(t);
    } else {
        g_busy = false;
    }
}

// One click from the tray: Defender off, or back on. Works even when the
// service is already stopped, which is when a status read used to fail.
static void TrayToggle() {
    ModSettings s;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        s = g_settings;
    }
    bool turningOn = ShownAsOff();
    s.defenderRealTime = turningOn;
    if (turningOn) {
        s.defenderBehavior = true;
        s.defenderScriptScan = true;
        s.defenderCloud = true;
        s.defenderSamples = true;
        s.defenderPua = true;
        s.defenderNetwork = true;
    }
    // Controlled folder access is its own choice; leave it as it is.
    Apply(s);
}

static bool Busy() { return g_busy.load(); }

static ULONGLONG LastReadTick() {
    std::lock_guard<std::mutex> lk(g_mtx);
    return g_state.tick;
}

// A list of folders as a set: split on semicolons, trimmed, lower case, sorted.
static std::wstring ListKey(const std::wstring& list) {
    std::vector<std::wstring> parts;
    size_t at = 0;
    while (at <= list.size()) {
        size_t sep = list.find(L';', at);
        std::wstring item = list.substr(at, sep == std::wstring::npos ? std::wstring::npos : sep - at);
        while (!item.empty() && (item.front() == L' ' || item.front() == L'\t')) item.erase(item.begin());
        while (!item.empty() && (item.back() == L' ' || item.back() == L'\t')) item.pop_back();
        if (!item.empty()) parts.push_back(ToLower(item));
        if (sep == std::wstring::npos) break;
        at = sep + 1;
    }
    std::sort(parts.begin(), parts.end());
    std::wstring out;
    for (auto& p : parts) {
        if (!out.empty()) out += L';';
        out += p;
    }
    return out;
}

// The Defender switches as LoadSettings last read them. A save acts only on
// what the user changed in it, so saving an unrelated setting never touches
// Defender - even when Windows' own state differs from the saved one.
static ModSettings g_defSeen;
static bool g_defSeenValid = false, g_defMoved = false;
static std::mutex g_defMtx;

static bool DefFieldsDiffer(const ModSettings& a, const ModSettings& b) {
    return a.defenderManage != b.defenderManage || a.defenderRealTime != b.defenderRealTime ||
           a.defenderBehavior != b.defenderBehavior || a.defenderScriptScan != b.defenderScriptScan ||
           a.defenderCloud != b.defenderCloud || a.defenderSamples != b.defenderSamples ||
           a.defenderPua != b.defenderPua || a.defenderNetwork != b.defenderNetwork ||
           a.defenderFolderGuard != b.defenderFolderGuard || a.defenderExclusions != b.defenderExclusions;
}

// LoadSettings calls this with the values it just read, so the next save knows
// whether one of the Defender fields moved in it.
static void NoteLoaded(const ModSettings& next) {
    std::lock_guard<std::mutex> lk(g_defMtx);
    g_defMoved = g_defSeenValid && DefFieldsDiffer(g_defSeen, next);
    g_defSeen = next;
    g_defSeenValid = true;
}

// Called when the mod's settings are saved. It acts only when the save changed
// a Defender switch or folder, and then only for what differs from what
// Windows really has.
static void SettingsSaved() {
    ModSettings s;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        s = g_settings;
    }
    {
        std::lock_guard<std::mutex> lk(g_defMtx);
        if (!g_defMoved) return;
        g_defMoved = false;
    }
    if (!s.defenderManage) return;
    State st;
    {
        std::lock_guard<std::mutex> lk(g_mtx);
        st = g_state;
    }
    if (!st.read) {
        ReadNow();
        std::lock_guard<std::mutex> lk(g_mtx);
        st = g_state;
        if (!st.read) {
            g_state.error = L"Saved, but Windows Defender didn't answer, so nothing was changed.";
            return;
        }
    }
    bool differs = st.rtp != s.defenderRealTime || st.behavior != s.defenderBehavior ||
                   st.script != s.defenderScriptScan || st.cloud != s.defenderCloud ||
                   st.samples != s.defenderSamples || st.pua != s.defenderPua ||
                   st.network != s.defenderNetwork || st.folder != s.defenderFolderGuard;
    if (!differs) {
        // Folders are only ever added, so act only on one Windows doesn't have.
        std::wstring want = ListKey(s.defenderExclusions), have = ListKey(st.excl);
        if (!want.empty() && have.find(want) == std::wstring::npos) differs = true;
        else {
            size_t at = 0;
            while (!want.empty() && at <= want.size()) {
                size_t sep = want.find(L';', at);
                std::wstring one = want.substr(at, sep == std::wstring::npos ? std::wstring::npos : sep - at);
                if (!one.empty() && have.find(one) == std::wstring::npos) {
                    differs = true;
                    break;
                }
                if (sep == std::wstring::npos) break;
                at = sep + 1;
            }
        }
    }
    if (!differs) return;
    Apply(s);
}

static void StartIfWanted() {
    ModSettings s;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        s = g_settings;
    }
    if (s.defenderManage && s.defenderApplyOnStart) Apply(s);
}

static std::wstring StatusLine() {
    State s;
    {
        std::lock_guard<std::mutex> lk(g_mtx);
        s = g_state;
    }
    if (!s.read) return s.error.empty() ? L"Reading Windows Defender..." : s.error;
    std::wstring out = s.rtp ? L"Real-time protection: on" : L"Real-time protection: off";
    out += s.av ? L"  ·  Defender: on" : L"  ·  Defender: off";
    if (s.prefs) {
        out += L"  ·  Cloud: ";
        out += s.cloud ? L"on" : L"off";
    }
    out += L"  ·  Tamper Protection: ";
    out += s.tamper ? L"on, so Windows blocks changes" : L"off";
    if (!s.prefs) out += L"\nDefender's service is off, so its other settings can't be read right now.";
    if (!s.error.empty()) {
        out += L"\n";
        out += s.error;
    }
    return out;
}

// What a switch really is right now, for the settings window.
static int ActualSwitch(PCWSTR key) {
    State s;
    {
        std::lock_guard<std::mutex> lk(g_mtx);
        s = g_state;
    }
    if (!s.read) return -1;
    std::wstring k = key ? key : L"";
    if (k == L"defenderRealTime") return s.rtp ? 1 : 0;
    if (!s.prefs) return -1;  // The service is off, so the rest can't be read.
    if (k == L"defenderBehavior") return s.behavior ? 1 : 0;
    if (k == L"defenderScriptScan") return s.script ? 1 : 0;
    if (k == L"defenderCloud") return s.cloud ? 1 : 0;
    if (k == L"defenderSamples") return s.samples ? 1 : 0;
    if (k == L"defenderPua") return s.pua ? 1 : 0;
    if (k == L"defenderNetwork") return s.network ? 1 : 0;
    if (k == L"defenderFolderGuard") return s.folder ? 1 : 0;
    return -1;
}

}  // namespace swfdef

// ============================================================================
// Safety Classification
// ============================================================================

static const std::wstring& GetSelfDirLower() {
    static std::wstring s_dir = []() {
        wchar_t buf[MAX_PATH * 2]{};
        DWORD len = GetModuleFileNameW(nullptr, buf, ARRAYSIZE(buf));
        std::wstring p = (len > 0 && len < ARRAYSIZE(buf)) ? ToLower(std::wstring(buf, len)) : L"";
        size_t pos = p.find_last_of(L"\\/");
        return (pos != std::wstring::npos) ? p.substr(0, pos + 1) : L"";
    }();
    return s_dir;
}

static bool IsImmutableProtectedExe(const std::wstring& lowerExePath) {
    if (lowerExePath.empty()) return false;
    std::wstring name = GetFileNameOnly(lowerExePath);
    if (name == L"system") return true;

    bool hasDir = (lowerExePath.find_first_of(L"\\/") != std::wstring::npos);
    bool inWinSys = !hasDir ||
                    lowerExePath.find(L"\\windows\\system32\\") != std::wstring::npos ||
                    lowerExePath.find(L"\\windows\\syswow64\\") != std::wstring::npos ||
                    lowerExePath.find(L"\\windows\\winsxs\\") != std::wstring::npos;

    // Core OS kernel, session managers, and Windows Security / SmartScreen in System32/SysWOW64
    static const wchar_t* kCoreWinSys[] = {
        L"svchost.exe", L"lsass.exe", L"services.exe", L"csrss.exe",
        L"winlogon.exe", L"smss.exe", L"wininit.exe", L"ntoskrnl.exe",
        L"smartscreen.exe", L"securityhealthservice.exe", L"securityhealthsystray.exe"
    };
    if (inWinSys) {
        for (auto* c : kCoreWinSys) {
            if (name == c) return true;
        }
    }

    // Windhawk hosts (1.7.3 & 2.0) in Windhawk's install folder
    if (name == L"windhawk.exe" || name == L"windhawk-mod.exe" ||
        name == L"windhawk-mod-elevated.exe" || name == L"windhawk-mod-uiaccess.exe") {
        const std::wstring& selfDir = GetSelfDirLower();
        if (!hasDir ||
            (!selfDir.empty() && lowerExePath.compare(0, selfDir.size(), selfDir) == 0) ||
            lowerExePath.find(L"\\windhawk\\") != std::wstring::npos) {
            return true;
        }
    }

    // Microsoft Defender platform & service executables
    if (name == L"msmpeng.exe" || name == L"nissrv.exe" ||
        name == L"mpcmdrun.exe" || name == L"mpdefendercoreservice.exe") {
        if (!hasDir || inWinSys ||
            lowerExePath.find(L"\\microsoft\\windows defender\\") != std::wstring::npos ||
            lowerExePath.find(L"\\windows defender\\") != std::wstring::npos ||
            lowerExePath.find(L"\\windows defender advanced threat protection\\") != std::wstring::npos) {
            return true;
        }
    }

    // Third-party AV / EDR executables: require Program Files / ProgramData / System32 AND vendor folder match
    bool inProtectedRoot = !hasDir || inWinSys ||
                           lowerExePath.find(L"\\program files\\") != std::wstring::npos ||
                           lowerExePath.find(L"\\program files (x86)\\") != std::wstring::npos ||
                           lowerExePath.find(L"\\programdata\\") != std::wstring::npos;
    if (!inProtectedRoot) return false;

    struct VendorAvRule {
        const wchar_t* exeName;
        const wchar_t* vendorDir;
    };
    static const VendorAvRule kVendorAv[] = {
        // Kaspersky
        {L"avp.exe", L"\\kaspersky"}, {L"avpui.exe", L"\\kaspersky"},
        // Bitdefender
        {L"vsserv.exe", L"\\bitdefender"}, {L"bdservicehost.exe", L"\\bitdefender"},
        {L"bdagent.exe", L"\\bitdefender"}, {L"updatesrv.exe", L"\\bitdefender"},
        // ESET
        {L"ekrn.exe", L"\\eset"}, {L"egui.exe", L"\\eset"}, {L"eguiproxy.exe", L"\\eset"},
        // Malwarebytes
        {L"mbamservice.exe", L"\\malwarebytes"}, {L"mbam.exe", L"\\malwarebytes"}, {L"mbamtray.exe", L"\\malwarebytes"},
        // Avast / AVG
        {L"avastsvc.exe", L"\\avast"}, {L"avastui.exe", L"\\avast"}, {L"afwserv.exe", L"\\avast"},
        {L"avgsvc.exe", L"\\avg"}, {L"avgui.exe", L"\\avg"},
        // McAfee / Trellix
        {L"mcshield.exe", L"\\mcafee"}, {L"mfemms.exe", L"\\mcafee"}, {L"mfevtps.exe", L"\\mcafee"}, {L"masvc.exe", L"\\mcafee"},
        {L"mcshield.exe", L"\\trellix"}, {L"mfemms.exe", L"\\trellix"}, {L"mfevtps.exe", L"\\trellix"}, {L"masvc.exe", L"\\trellix"},
        // Trend Micro
        {L"coreframeworkhost.exe", L"\\trend micro"}, {L"coreserviceshell.exe", L"\\trend micro"},
        {L"ntrtscan.exe", L"\\trend micro"}, {L"tmccsf.exe", L"\\trend micro"},
        // Sophos
        {L"sophosfs.exe", L"\\sophos"}, {L"sophoshealth.exe", L"\\sophos"},
        {L"sophosnetfilter.exe", L"\\sophos"}, {L"sspservice.exe", L"\\sophos"}, {L"savservice.exe", L"\\sophos"},
        // Norton / Symantec
        {L"nortonsecurity.exe", L"\\norton"}, {L"ns.exe", L"\\norton"}, {L"ccsvchst.exe", L"\\norton"},
        {L"nortonsecurity.exe", L"\\symantec"}, {L"ns.exe", L"\\symantec"}, {L"ccsvchst.exe", L"\\symantec"}, {L"symcorpui.exe", L"\\symantec"},
        // CrowdStrike Falcon & SentinelOne
        {L"csfalconservice.exe", L"\\crowdstrike"}, {L"csfalconcontainer.exe", L"\\crowdstrike"},
        {L"sentinelagent.exe", L"\\sentinelone"}, {L"sentinelservicehost.exe", L"\\sentinelone"},
        {L"sentinelstaticengine.exe", L"\\sentinelone"}, {L"sentinelui.exe", L"\\sentinelone"}
    };
    for (const auto& rule : kVendorAv) {
        if (name == rule.exeName && (!hasDir || lowerExePath.find(rule.vendorDir) != std::wstring::npos)) {
            return true;
        }
    }
    return false;
}

static bool IsCriticalSystemExe(const std::wstring& lowerExePath) {
    if (IsImmutableProtectedExe(lowerExePath)) return true;
    std::wstring name = GetFileNameOnly(lowerExePath);
    static const wchar_t* kCritical[] = {
        L"dwm.exe", L"wuauclt.exe", L"usoclient.exe",
        L"audiodg.exe", L"fontdrvhost.exe", L"sihost.exe",
        L"conhost.exe", L"ctfmon.exe", L"wlanext.exe", L"dashost.exe",
        L"searchhost.exe", L"startmenuexperiencehost.exe", L"shellexperiencehost.exe",
        L"taskmgr.exe"
    };
    for (auto* c : kCritical) {
        if (name == c) return true;
    }
    return false;
}

static bool IsSystemPath(const std::wstring& lowerExePath) {
    if (lowerExePath.find(L"\\windows\\system32\\") != std::wstring::npos) return true;
    if (lowerExePath.find(L"\\windows\\syswow64\\") != std::wstring::npos) return true;
    if (lowerExePath.find(L"\\windows\\") != std::wstring::npos &&
        lowerExePath.find(L"\\windowsapps\\") == std::wstring::npos) {
        return true;
    }
    return false;
}

static bool IsVpnOrRemoteExe(const std::wstring& lowerExePath) {
    std::wstring name = GetFileNameOnly(lowerExePath);
    static const wchar_t* kRemote[] = {
        L"mstsc.exe", L"msrdc.exe", L"teamviewer.exe", L"anydesk.exe",
        L"rustdesk.exe", L"parsec.exe", L"openvpn.exe", L"openvpn-gui.exe",
        L"wireguard.exe", L"tailscaled.exe", L"tailscale-ipn.exe", L"tailscale.exe",
        L"zerotier-one_x64.exe", L"nordvpn.exe", L"protonvpn.exe", L"protonvpn.service.exe",
        L"mullvad-vpn.exe", L"mullvad-daemon.exe", L"expressvpn.exe", L"surfshark.exe",
        L"cloudflare-warp.exe", L"warp-svc.exe", L"sunshine.exe", L"moonlight.exe",
        L"splashtop.exe", L"chrome_remote_desktop_host.exe", L"nomachine.exe",
        L"nxplayer.exe", L"hamachi-2.exe", L"radmin.exe", L"vncviewer.exe"
    };
    for (auto* r : kRemote) {
        if (name == r) return true;
    }
    if (GetSystemMetrics(SM_REMOTESESSION) != 0 &&
        (name == L"rdpclip.exe" || name == L"tstheme.exe")) {
        return true;
    }
    return false;
}

// ============================================================================
// Process & Network Discovery
// ============================================================================

static std::wstring QueryProcessExePath(DWORD pid) {
    if (pid == 0 || pid == 4) return L"";
    HANDLE hProc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!hProc) return L"";
    wchar_t buf[MAX_PATH * 2]{};
    DWORD len = (DWORD)(sizeof(buf) / sizeof(buf[0]));
    std::wstring result;
    if (QueryFullProcessImageNameW(hProc, 0, buf, &len)) {
        result.assign(buf, len);
    }
    CloseHandle(hProc);
    return result;
}

static std::vector<BYTE> ExtractProcessUserSidBytes(HANDLE hProc) {
    std::vector<BYTE> out;
    if (!hProc) return out;
    HANDLE hTok = nullptr;
    if (!OpenProcessToken(hProc, TOKEN_QUERY, &hTok)) return out;
    DWORD len = 0;
    GetTokenInformation(hTok, TokenUser, nullptr, 0, &len);
    if (len > 0) {
        std::vector<BYTE> buf(len);
        if (GetTokenInformation(hTok, TokenUser, buf.data(), len, &len)) {
            auto* tu = reinterpret_cast<TOKEN_USER*>(buf.data());
            if (tu->User.Sid && IsValidSid(tu->User.Sid)) {
                DWORD sidLen = GetLengthSid(tu->User.Sid);
                out.assign(reinterpret_cast<BYTE*>(tu->User.Sid),
                           reinterpret_cast<BYTE*>(tu->User.Sid) + sidLen);
            }
        }
    }
    CloseHandle(hTok);
    return out;
}

static const std::vector<BYTE>& GetCurrentUserSidBytes() {
    static std::vector<BYTE> s_sid = []() {
        return ExtractProcessUserSidBytes(GetCurrentProcess());
    }();
    return s_sid;
}

static const std::vector<BYTE>& GetInteractiveShellUserSidBytes() {
    static std::mutex s_shellMtx;
    static DWORD s_cachedShellPid = 0;
    static std::vector<BYTE> s_cachedShellSid;

    HWND hShell = GetShellWindow();
    DWORD shellPid = 0;
    if (hShell) GetWindowThreadProcessId(hShell, &shellPid);

    std::lock_guard<std::mutex> lk(s_shellMtx);
    if (shellPid != 0 && shellPid == s_cachedShellPid && !s_cachedShellSid.empty()) {
        return s_cachedShellSid;
    }
    s_cachedShellPid = shellPid;
    s_cachedShellSid.clear();
    if (shellPid != 0) {
        HANDLE hProc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, shellPid);
        if (hProc) {
            s_cachedShellSid = ExtractProcessUserSidBytes(hProc);
            CloseHandle(hProc);
        }
    }
    return s_cachedShellSid;
}

static bool IsProcessInCurrentUserSession(DWORD pid, HANDLE hExistingProc = nullptr) {
    if (pid == 0 || pid == 4) return false;
    static DWORD s_selfSession = []() {
        DWORD sid = 0;
        ProcessIdToSessionId(GetCurrentProcessId(), &sid);
        return sid;
    }();
    DWORD procSession = 0;
    if (!ProcessIdToSessionId(pid, &procSession)) return false;
    if (procSession == 0 || procSession != s_selfSession) return false;

    const auto& selfSid = GetCurrentUserSidBytes();
    if (selfSid.empty()) return true;

    HANDLE hProc = hExistingProc ? hExistingProc : OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    // If a protection/anti-cheat driver shields a process in the user's own interactive session from handle/token queries,
    // treat it as belonging to the current interactive user rather than locking it as Session 0 / Other User.
    if (!hProc) return true;
    std::vector<BYTE> procSid = ExtractProcessUserSidBytes(hProc);
    if (!hExistingProc) CloseHandle(hProc);
    if (procSid.empty()) return true;

    if (EqualSid(reinterpret_cast<PSID>(const_cast<BYTE*>(selfSid.data())),
                 reinterpret_cast<PSID>(procSid.data()))) {
        return true;
    }
    // Support Over-the-Shoulder UAC where a Standard desktop user elevates Windhawk with a separate Admin account
    const auto& shellSid = GetInteractiveShellUserSidBytes();
    if (!shellSid.empty() &&
        EqualSid(reinterpret_cast<PSID>(const_cast<BYTE*>(shellSid.data())),
                 reinterpret_cast<PSID>(procSid.data()))) {
        return true;
    }
    return false;
}

struct ProcessSnapshotItem {
    DWORD pid = 0;
    DWORD parentPid = 0;
    std::wstring exePath;
    bool isCurrentUserSession = false;
};

static void UpdateOtherSessionCacheFromSnap(const std::vector<ProcessSnapshotItem>& snap) {
    std::unordered_set<std::wstring> curUserSet;
    std::unordered_set<std::wstring> otherSet;
    for (const auto& item : snap) {
        std::wstring low = ToLower(item.exePath);
        if (low.empty()) continue;
        if (item.isCurrentUserSession) curUserSet.insert(low);
        else otherSet.insert(low);
    }
    std::unordered_set<std::wstring> onlyOther;
    for (const auto& low : otherSet) {
        if (curUserSet.count(low) == 0) onlyOther.insert(low);
    }
    std::lock_guard<std::mutex> lk(g_otherSessionCacheMtx);
    g_cachedOtherSessionOnlyExes = std::move(onlyOther);
    g_otherSessionCacheInitialized = true;
}

static std::vector<ProcessSnapshotItem> CaptureProcessSnapshot() {
    std::vector<ProcessSnapshotItem> out;
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return out;
    PROCESSENTRY32W pe{};
    pe.dwSize = sizeof(pe);
    if (Process32FirstW(snap, &pe)) {
        do {
            DWORD pid = pe.th32ProcessID;
            if (pid == 0 || pid == 4) continue;
            HANDLE hProc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
            if (!hProc) continue;
            wchar_t buf[MAX_PATH * 2]{};
            DWORD len = (DWORD)(sizeof(buf) / sizeof(buf[0]));
            if (QueryFullProcessImageNameW(hProc, 0, buf, &len) && len > 0) {
                std::wstring path(buf, len);
                bool inCurSession = IsProcessInCurrentUserSession(pid, hProc);
                out.push_back({pid, pe.th32ParentProcessID, std::move(path), inCurSession});
            }
            CloseHandle(hProc);
        } while (Process32NextW(snap, &pe));
    }
    CloseHandle(snap);
    UpdateOtherSessionCacheFromSnap(out);
    return out;
}

static bool IsExeOnlyInOtherSessionOrUser(const std::wstring& lowerExePath,
                                          const std::vector<ProcessSnapshotItem>* optSnap = nullptr) {
    if (lowerExePath.empty()) return false;
    if (optSnap) {
        bool hasCurrentUser = false;
        bool hasOther = false;
        for (const auto& item : *optSnap) {
            if (ToLower(item.exePath) == lowerExePath) {
                if (item.isCurrentUserSession) hasCurrentUser = true;
                else hasOther = true;
            }
        }
        return hasOther && !hasCurrentUser;
    }
    if (!g_lastFgExe.empty() && lowerExePath == g_lastFgExe) {
        return g_lastFgIsOtherSessionOrUser;
    }
    {
        std::lock_guard<std::mutex> lk(g_otherSessionCacheMtx);
        if (g_otherSessionCacheInitialized) {
            return g_cachedOtherSessionOnlyExes.count(lowerExePath) > 0;
        }
    }
    auto localSnap = CaptureProcessSnapshot();
    return IsExeOnlyInOtherSessionOrUser(lowerExePath, &localSnap);
}

static std::vector<std::wstring> CollectChildExePathsFromSnap(const std::wstring& parentLowerPath,
                                                               const std::vector<ProcessSnapshotItem>& snap) {
    std::vector<std::wstring> result;
    std::unordered_set<DWORD> rootPids;
    std::unordered_map<DWORD, std::vector<DWORD>> childrenMap;
    std::unordered_map<DWORD, std::wstring> pidToPath;

    for (const auto& item : snap) {
        if (!item.isCurrentUserSession) continue;
        std::wstring low = ToLower(item.exePath);
        pidToPath[item.pid] = low;
        childrenMap[item.parentPid].push_back(item.pid);
        if (low == parentLowerPath) {
            rootPids.insert(item.pid);
        }
    }

    std::unordered_set<DWORD> visited;
    std::vector<DWORD> stack(rootPids.begin(), rootPids.end());
    std::unordered_set<std::wstring> uniqueExes;
    if (!IsImmutableProtectedExe(parentLowerPath)) {
        uniqueExes.insert(parentLowerPath);
    }

    size_t slashPos = parentLowerPath.find_last_of(L"\\/");
    std::wstring rootDir = (slashPos != std::wstring::npos) ? parentLowerPath.substr(0, slashPos + 1) : L"";
    wchar_t winDirBuf[MAX_PATH]{};
    std::wstring winDir;
    if (GetWindowsDirectoryW(winDirBuf, ARRAYSIZE(winDirBuf)) > 0) {
        winDir = ToLower(winDirBuf);
        if (!winDir.empty() && winDir.back() != L'\\') winDir.push_back(L'\\');
    }
    auto isSharedRuntime = [](const std::wstring& p) -> bool {
        std::wstring fn = GetFileNameOnly(p);
        static const wchar_t* kShared[] = {
            L"msedgewebview2.exe", L"powershell.exe", L"pwsh.exe", L"cmd.exe",
            L"conhost.exe", L"git.exe", L"node.exe", L"python.exe", L"pythonw.exe"
        };
        for (auto* s : kShared) if (fn == s) return true;
        return false;
    };

    while (!stack.empty()) {
        DWORD cur = stack.back();
        stack.pop_back();
        if (!visited.insert(cur).second) continue;
        auto itPath = pidToPath.find(cur);
        if (itPath != pidToPath.end() && !IsImmutableProtectedExe(itPath->second) && !IsCriticalSystemExe(itPath->second)) {
            const std::wstring& cp = itPath->second;
            bool inRoot = !rootDir.empty() && cp.size() >= rootDir.size() &&
                          cp.compare(0, rootDir.size(), rootDir) == 0;
            bool inWinDir = !winDir.empty() && cp.size() >= winDir.size() &&
                            cp.compare(0, winDir.size(), winDir) == 0;
            if (cp == parentLowerPath || (inRoot && !inWinDir && !isSharedRuntime(cp))) {
                uniqueExes.insert(cp);
            }
        }
        auto itCh = childrenMap.find(cur);
        if (itCh != childrenMap.end()) {
            for (DWORD ch : itCh->second) {
                stack.push_back(ch);
            }
        }
    }
    result.assign(uniqueExes.begin(), uniqueExes.end());
    return result;
}

static std::unordered_set<DWORD> GetPidsWithLiveNetwork() {
    std::unordered_set<DWORD> pids;
    DWORD size = 0;
    if (GetExtendedTcpTable(nullptr, &size, FALSE, AF_INET, TCP_TABLE_OWNER_PID_ALL, 0) == ERROR_INSUFFICIENT_BUFFER && size > 0) {
        std::vector<BYTE> buf(size);
        if (GetExtendedTcpTable(buf.data(), &size, FALSE, AF_INET, TCP_TABLE_OWNER_PID_ALL, 0) == NO_ERROR) {
            auto* tbl = reinterpret_cast<PMIB_TCPTABLE_OWNER_PID>(buf.data());
            for (DWORD i = 0; i < tbl->dwNumEntries; ++i) {
                pids.insert(tbl->table[i].dwOwningPid);
            }
        }
    }
    size = 0;
    if (GetExtendedTcpTable(nullptr, &size, FALSE, AF_INET6, TCP_TABLE_OWNER_PID_ALL, 0) == ERROR_INSUFFICIENT_BUFFER && size > 0) {
        std::vector<BYTE> buf(size);
        if (GetExtendedTcpTable(buf.data(), &size, FALSE, AF_INET6, TCP_TABLE_OWNER_PID_ALL, 0) == NO_ERROR) {
            auto* tbl = reinterpret_cast<PMIB_TCP6TABLE_OWNER_PID>(buf.data());
            for (DWORD i = 0; i < tbl->dwNumEntries; ++i) {
                pids.insert(tbl->table[i].dwOwningPid);
            }
        }
    }
    size = 0;
    if (GetExtendedUdpTable(nullptr, &size, FALSE, AF_INET, UDP_TABLE_OWNER_PID, 0) == ERROR_INSUFFICIENT_BUFFER && size > 0) {
        std::vector<BYTE> buf(size);
        if (GetExtendedUdpTable(buf.data(), &size, FALSE, AF_INET, UDP_TABLE_OWNER_PID, 0) == NO_ERROR) {
            auto* tbl = reinterpret_cast<PMIB_UDPTABLE_OWNER_PID>(buf.data());
            for (DWORD i = 0; i < tbl->dwNumEntries; ++i) {
                pids.insert(tbl->table[i].dwOwningPid);
            }
        }
    }
    size = 0;
    if (GetExtendedUdpTable(nullptr, &size, FALSE, AF_INET6, UDP_TABLE_OWNER_PID, 0) == ERROR_INSUFFICIENT_BUFFER && size > 0) {
        std::vector<BYTE> buf(size);
        if (GetExtendedUdpTable(buf.data(), &size, FALSE, AF_INET6, UDP_TABLE_OWNER_PID, 0) == NO_ERROR) {
            auto* tbl = reinterpret_cast<PMIB_UDP6TABLE_OWNER_PID>(buf.data());
            for (DWORD i = 0; i < tbl->dwNumEntries; ++i) {
                pids.insert(tbl->table[i].dwOwningPid);
            }
        }
    }
    return pids;
}

struct EnumWinCtx {
    std::unordered_set<DWORD> visiblePids;
};

static BOOL CALLBACK EnumWindowsProc(HWND hwnd, LPARAM lParam) {
    if (!IsWindowVisible(hwnd)) return TRUE;
    if (GetWindow(hwnd, GW_OWNER) != nullptr) return TRUE;
    LONG exStyle = GetWindowLongW(hwnd, GWL_EXSTYLE);
    if (exStyle & WS_EX_TOOLWINDOW) return TRUE;
    RECT rc{};
    if (!GetWindowRect(hwnd, &rc) || (rc.right - rc.left) <= 0 || (rc.bottom - rc.top) <= 0) return TRUE;
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid) {
        reinterpret_cast<EnumWinCtx*>(lParam)->visiblePids.insert(pid);
    }
    return TRUE;
}

// ============================================================================
// WFP Dynamic Session Engine
// ============================================================================

static bool EnsureWfpEngineLocked() {
    if (g_wfpEngine) return true;
    FWPM_SESSION0 session{};
    session.flags = FWPM_SESSION_DYNAMIC;
    static wchar_t sName[] = L"Bouncer session";
    session.displayData.name = sName;
    DWORD err = FwpmEngineOpen0(nullptr, RPC_C_AUTHN_WINNT, nullptr, &session, &g_wfpEngine);
    if (err != ERROR_SUCCESS) {
        Wh_Log(L"FwpmEngineOpen0 failed: 0x%08X", err);
        g_wfpEngine = nullptr;
        return false;
    }

    if (!g_hasCustomSublayer) {
        if (UuidCreate(&g_sublayerGuid) == RPC_S_OK) {
            FWPM_SUBLAYER0 sub{};
            sub.subLayerKey = g_sublayerGuid;
            static wchar_t subName[] = L"Bouncer sublayer";
            sub.displayData.name = subName;
            sub.displayData.description = subName;
            sub.flags = 0;
            sub.weight = 0xFFFF;
            DWORD subErr = FwpmSubLayerAdd0(g_wfpEngine, &sub, nullptr);
            if (subErr == ERROR_SUCCESS || subErr == (DWORD)FWP_E_ALREADY_EXISTS) {
                g_hasCustomSublayer = true;
            } else {
                g_sublayerGuid = kWfpSublayerUniversal;
                g_hasCustomSublayer = true;
            }
        } else {
            g_sublayerGuid = kWfpSublayerUniversal;
            g_hasCustomSublayer = true;
        }
    }
    return true;
}

static void CloseWfpEngineLocked() {
    if (g_wfpEngine) {
        FwpmEngineClose0(g_wfpEngine);
        g_wfpEngine = nullptr;
        g_hasCustomSublayer = false;
    }
}

static bool AddWfpBlockForExeLocked(const std::wstring& exePath, Direction dir, std::vector<WfpFilterEntry>& outFilters, bool& outAccessDenied) {
    outAccessDenied = false;
    if (!EnsureWfpEngineLocked()) return false;

    FWP_BYTE_BLOB* appBlob = nullptr;
    PVOID oldRedir = nullptr;
    BOOL redirDisabled = Wow64DisableWow64FsRedirection(&oldRedir);
    DWORD err = FwpmGetAppIdFromFileName0(exePath.c_str(), &appBlob);
    if (redirDisabled) Wow64RevertWow64FsRedirection(oldRedir);

    if (err != ERROR_SUCCESS || !appBlob) {
        Wh_Log(L"FwpmGetAppIdFromFileName0 failed for %s: 0x%08X", exePath.c_str(), err);
        return false;
    }

    auto addLayer = [&](const GUID& layerKey) -> bool {
        FWPM_FILTER_CONDITION0 cond{};
        cond.fieldKey = kWfpCondAleAppId;
        cond.matchType = FWP_MATCH_EQUAL;
        cond.conditionValue.type = FWP_BYTE_BLOB_TYPE;
        cond.conditionValue.byteBlob = appBlob;

        FWPM_FILTER0 filter{};
        static wchar_t fName[] = L"SeamlessFirewall_SessionBlock";
        filter.displayData.name = fName;
        filter.layerKey = layerKey;
        filter.subLayerKey = g_sublayerGuid;
        filter.action.type = FWP_ACTION_BLOCK;
        filter.flags = 0;
        filter.weight.type = FWP_UINT8;
        filter.weight.uint8 = 15;
        filter.numFilterConditions = 1;
        filter.filterCondition = &cond;

        UINT64 filterId = 0;
        DWORD addErr = FwpmFilterAdd0(g_wfpEngine, &filter, nullptr, &filterId);
        if (addErr == ERROR_SUCCESS) {
            outFilters.push_back({filterId, exePath});
            return true;
        }
        if (addErr == ERROR_ACCESS_DENIED) outAccessDenied = true;
        Wh_Log(L"FwpmFilterAdd0 failed: 0x%08X", addErr);
        return false;
    };

    // All or nothing per program: a half-block (say, out blocked but in open) must not
    // read as blocked, so filters added here are deleted again if any layer fails.
    const size_t startIdx = outFilters.size();
    const int expected = (dir == Direction::FullyOffline) ? 4 : 2;
    int added = 0;
    if (dir == Direction::FullyOffline || dir == Direction::CantReachInternet) {
        added += addLayer(kWfpLayerAleAuthConnectV4) ? 1 : 0;
        added += addLayer(kWfpLayerAleAuthConnectV6) ? 1 : 0;
    }
    if (dir == Direction::FullyOffline || dir == Direction::CantBeReached) {
        added += addLayer(kWfpLayerAleAuthRecvAcceptV4) ? 1 : 0;
        added += addLayer(kWfpLayerAleAuthRecvAcceptV6) ? 1 : 0;
    }

    FwpmFreeMemory0(reinterpret_cast<void**>(&appBlob));
    if (added != expected) {
        for (size_t i = outFilters.size(); i-- > startIdx;)
            FwpmFilterDeleteById0(g_wfpEngine, outFilters[i].filterId);
        outFilters.resize(startIdx);
        return false;
    }
    return true;
}

static void RemoveWfpFiltersLocked(std::vector<WfpFilterEntry>& filters) {
    if (!g_wfpEngine) {
        filters.clear();
        return;
    }
    for (const auto& f : filters) {
        FwpmFilterDeleteById0(g_wfpEngine, f.filterId);
    }
    filters.clear();
}

struct ExtFwInfo {
    int dirMask = 0;
    std::wstring ruleName;
};
static std::mutex g_extFwMtx;
static std::unordered_map<std::wstring, ExtFwInfo> g_extFwBlocks;
static ULONGLONG g_extFwScanTick = 0;

static std::unordered_map<std::wstring, ExtFwInfo> GetCachedExternalFirewallBlocks() {
    std::lock_guard<std::mutex> lk(g_extFwMtx);
    return g_extFwBlocks;
}

static std::unordered_map<std::wstring, ExtFwInfo> ScanExternalFirewallBlocks(bool force = false) {
    ULONGLONG now = GetTickCount64();
    {
        std::lock_guard<std::mutex> lk(g_extFwMtx);
        if (!force && g_extFwScanTick != 0 && (now - g_extFwScanTick) < 15000) {
            return g_extFwBlocks;
        }
    }

    std::unordered_map<std::wstring, ExtFwInfo> fresh;
    HRESULT hrCo = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    INetFwPolicy2* pPolicy = nullptr;
    if (SUCCEEDED(CoCreateInstance(__uuidof(NetFwPolicy2), nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&pPolicy))) && pPolicy) {
        long currentProfiles = NET_FW_PROFILE2_ALL;
        pPolicy->get_CurrentProfileTypes(&currentProfiles);

        INetFwRules* pRules = nullptr;
        if (SUCCEEDED(pPolicy->get_Rules(&pRules)) && pRules) {
            IUnknown* pUnk = nullptr;
            if (SUCCEEDED(pRules->get__NewEnum(&pUnk)) && pUnk) {
                IEnumVARIANT* pEnum = nullptr;
                if (SUCCEEDED(pUnk->QueryInterface(IID_PPV_ARGS(&pEnum))) && pEnum) {
                    VARIANT var{};
                    ULONG fetched = 0;
                    while (pEnum->Next(1, &var, &fetched) == S_OK && fetched == 1) {
                        if (var.vt == VT_DISPATCH && var.pdispVal) {
                            INetFwRule* pRule = nullptr;
                            if (SUCCEEDED(var.pdispVal->QueryInterface(IID_PPV_ARGS(&pRule))) && pRule) {
                                VARIANT_BOOL enabled = VARIANT_FALSE;
                                NET_FW_ACTION action = NET_FW_ACTION_ALLOW;
                                long profiles = 0;
                                if (SUCCEEDED(pRule->get_Enabled(&enabled)) && enabled == VARIANT_TRUE &&
                                    SUCCEEDED(pRule->get_Action(&action)) && action == NET_FW_ACTION_BLOCK &&
                                    SUCCEEDED(pRule->get_Profiles(&profiles)) &&
                                    ((profiles & currentProfiles) != 0 || profiles == NET_FW_PROFILE2_ALL)) {
                                    BSTR bName = nullptr;
                                    bool isOurs = false;
                                    std::wstring ruleNameStr;
                                    if (SUCCEEDED(pRule->get_Name(&bName)) && bName) {
                                        if (wcsncmp(bName, kRulePrefix, wcslen(kRulePrefix)) == 0) {
                                            isOurs = true;
                                        } else {
                                            ruleNameStr = bName;
                                        }
                                        SysFreeString(bName);
                                    }
                                    if (!isOurs) {
                                        auto isWildcardOrEmpty = [](BSTR b) {
                                            if (!b || !*b) return true;
                                            return wcscmp(b, L"*") == 0 || _wcsicmp(b, L"All") == 0;
                                        };
                                        long proto = NET_FW_IP_PROTOCOL_ANY;
                                        pRule->get_Protocol(&proto);
                                        BSTR bLP = nullptr, bRP = nullptr, bRA = nullptr, bLA = nullptr;
                                        pRule->get_LocalPorts(&bLP);
                                        pRule->get_RemotePorts(&bRP);
                                        pRule->get_RemoteAddresses(&bRA);
                                        pRule->get_LocalAddresses(&bLA);
                                        bool isBlanket = (proto == NET_FW_IP_PROTOCOL_ANY) &&
                                                         isWildcardOrEmpty(bLP) && isWildcardOrEmpty(bRP) &&
                                                         isWildcardOrEmpty(bRA) && isWildcardOrEmpty(bLA);
                                        if (bLP) SysFreeString(bLP);
                                        if (bRP) SysFreeString(bRP);
                                        if (bRA) SysFreeString(bRA);
                                        if (bLA) SysFreeString(bLA);

                                        if (isBlanket) {
                                            BSTR bApp = nullptr;
                                            if (SUCCEEDED(pRule->get_ApplicationName(&bApp)) && bApp) {
                                                if (*bApp) {
                                                    std::wstring rawApp(bApp);
                                                    static BOOL s_isWow64 = []() {
                                                        BOOL w = FALSE;
                                                        IsWow64Process(GetCurrentProcess(), &w);
                                                        return w;
                                                    }();
                                                    if (s_isWow64 && _wcsnicmp(rawApp.c_str(), L"%ProgramFiles%", 14) == 0) {
                                                        rawApp = L"%ProgramW6432%" + rawApp.substr(14);
                                                    }
                                                    wchar_t expanded[MAX_PATH * 2]{};
                                                    DWORD expLen = ExpandEnvironmentStringsW(rawApp.c_str(), expanded, ARRAYSIZE(expanded));
                                                    std::wstring appLow = ToLower((expLen > 0 && expLen < ARRAYSIZE(expanded)) ? expanded : rawApp);
                                                    NET_FW_RULE_DIRECTION fwDir = NET_FW_RULE_DIR_OUT;
                                                    pRule->get_Direction(&fwDir);
                                                    int bit = (fwDir == NET_FW_RULE_DIR_IN) ? 2 : 1;
                                                    auto& info = fresh[appLow];
                                                    info.dirMask |= bit;
                                                    if (info.ruleName.empty() && !ruleNameStr.empty()) {
                                                        info.ruleName = ruleNameStr;
                                                    }
                                                }
                                                SysFreeString(bApp);
                                            }
                                        }
                                    }
                                }
                                pRule->Release();
                            }
                        }
                        VariantClear(&var);
                    }
                    pEnum->Release();
                }
                pUnk->Release();
            }
            pRules->Release();
        }
        pPolicy->Release();
    }
    if (SUCCEEDED(hrCo)) CoUninitialize();

    {
        std::lock_guard<std::mutex> lk(g_extFwMtx);
        g_extFwBlocks = fresh;
        g_extFwScanTick = now;
    }
    return fresh;
}

// ============================================================================
// High-Level Block / Allow / Restore / Pulse Operations
// ============================================================================

static void TriggerPulse(PulseKind kind) {
    if (!g_hWnd) return;
    g_pillPulse.Trigger(kind, 1500.0);
    SetTimer(g_hWnd, TIMER_ANIM_VSYNC, 16, nullptr);
    RequestRepaint();
}

static bool IsDesktopOrShellWindow(HWND hwnd) {
    if (!hwnd || !IsWindow(hwnd)) return true;
    wchar_t cls[128]{};
    if (GetClassNameW(hwnd, cls, ARRAYSIZE(cls)) > 0) {
        if (wcscmp(cls, L"Progman") == 0 ||
            wcscmp(cls, L"WorkerW") == 0 ||
            wcscmp(cls, L"Shell_TrayWnd") == 0 ||
            wcscmp(cls, L"Shell_SecondaryTrayWnd") == 0 ||
            wcscmp(cls, L"NotifyIconOverflowWindow") == 0 ||
            wcscmp(cls, L"Windows.UI.Core.CoreWindow") == 0 ||
            wcscmp(cls, L"TaskListThumbnailWnd") == 0) {
            return true;
        }
    }
    return false;
}

static void SyncForegroundStateAndFilter(bool allowFilterJump) {
    HWND fg = GetForegroundWindow();
    if (fg == g_hWnd) return;

    if (g_hCyclePopup && fg == g_hCyclePopup) return;
    if (g_hCycleWidget && fg == g_hCycleWidget) return;

    if (!fg || IsDesktopOrShellWindow(fg)) {
        g_lastFgExe.clear();
        g_lastFgIsOtherSessionOrUser = false;
        NotifyCycleFocusChanged(L"");
        if (g_statusBanner.find(L"Windows Defender Firewall") != std::wstring::npos) {
            g_statusBanner.clear();
        }
        return;
    }

    DWORD pid = 0;
    GetWindowThreadProcessId(fg, &pid);
    DWORD resolvedPid = pid;
    std::wstring exe = pid ? QueryProcessExePath(pid) : L"";
    std::wstring low = ToLower(exe);
    if (GetFileNameOnly(low) == L"applicationframehost.exe") {
        struct UwpCtx { DWORD hostPid; DWORD childPid; std::wstring childExe; } uwp{pid, 0, L""};
        struct UwpEnum {
            static BOOL CALLBACK Proc(HWND ch, LPARAM lp) {
                auto* ctx = reinterpret_cast<UwpCtx*>(lp);
                DWORD cpid = 0;
                GetWindowThreadProcessId(ch, &cpid);
                if (cpid && cpid != ctx->hostPid) {
                    std::wstring ce = QueryProcessExePath(cpid);
                    if (!ce.empty()) { ctx->childPid = cpid; ctx->childExe = ce; return FALSE; }
                }
                return TRUE;
            }
        };
        EnumChildWindows(fg, UwpEnum::Proc, reinterpret_cast<LPARAM>(&uwp));
        if (!uwp.childExe.empty()) { resolvedPid = uwp.childPid; exe = uwp.childExe; low = ToLower(exe); }
    }
    if (exe.empty()) {
        g_lastFgExe.clear();
        g_lastFgIsOtherSessionOrUser = false;
        NotifyCycleFocusChanged(L"");
        return;
    }
    g_lastFgExe = low;
    g_lastFgIsOtherSessionOrUser = resolvedPid ? !IsProcessInCurrentUserSession(resolvedPid) : false;
    NotifyCycleFocusChanged(low);

    auto extFw = (g_extFwScanTick == 0) ? ScanExternalFirewallBlocks(false) : GetCachedExternalFirewallBlocks();
    auto itExt = extFw.find(low);
    bool isExtBlk = (itExt != extFw.end() && itExt->second.dirMask != 0);

    bool isNetBlk = false;
    {
        std::lock_guard<std::mutex> lk(g_engineMtx);
        auto it = g_blocks.find(low);
        isNetBlk = (it != g_blocks.end() && it->second.blocked);
    }

    if (allowFilterJump && !g_userPinnedFilter) {
        if (isExtBlk) {
            g_activeFilter = AppFilter::Blocked;
            g_blockedFirewallOnly = true;
            g_statusBanner = L"Windows Firewall already blocks this app. Change it in Windows Defender Firewall.";
        } else {
            if (g_activeFilter == AppFilter::Blocked && g_blockedFirewallOnly) {
                ModSettings defS;
                { std::lock_guard<std::mutex> lk(g_settingsMtx); defS = g_settings; }
                g_activeFilter = defS.defaultFilter;
                g_blockedFirewallOnly = false;
            } else if (isNetBlk && g_activeFilter == AppFilter::Blocked) {
                g_blockedFirewallOnly = false;
            }
            if (g_statusBanner.find(L"Windows Defender Firewall") != std::wstring::npos) {
                g_statusBanner.clear();
            }
        }
    }
}

static void TriggerForegroundPulse(const std::wstring& fgExe) {
    std::wstring low = ToLower(fgExe);
    if (low.empty() || g_excludedExes.count(low)) {
        g_pillPulse.active = false;
        g_pillPulse.kind = PulseKind::None;
        RequestRepaint();
        return;
    }

    bool isBlocked = false;
    {
        std::lock_guard<std::mutex> lk(g_engineMtx);
        auto it = g_blocks.find(low);
        isBlocked = (it != g_blocks.end() && it->second.blocked);
    }
    if (!isBlocked) {
        auto extFw = (g_extFwScanTick == 0) ? ScanExternalFirewallBlocks(false) : GetCachedExternalFirewallBlocks();
        auto itExt = extFw.find(low);
        isBlocked = (itExt != extFw.end() && itExt->second.dirMask != 0);
    }
    TriggerPulse(isBlocked ? PulseKind::BlockedRed : PulseKind::AllowedGreen);
}

static bool ApplyBlock(std::wstring exePath, Direction dir, bool includeChildren, bool askUser) {
    std::wstring low = ToLower(exePath);
    if (g_excludedExes.count(low)) {
        g_statusBanner = L"This app is on your hidden list.";
        return false;
    }
    if (IsImmutableProtectedExe(low)) {
        g_statusBanner = L"Core OS & security software cannot be blocked.";
        return false;
    }
    bool lockCrit = true;
    bool warnVpn = true;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        lockCrit = g_settings.lockSystemProcesses;
        warnVpn = g_settings.warnOnVpnOrRemote;
    }
    if (lockCrit && IsCriticalSystemExe(low)) {
        g_statusBanner = L"System-critical process is locked.";
        return false;
    }
    auto snap = CaptureProcessSnapshot();
    if (IsExeOnlyInOtherSessionOrUser(low, &snap)) {
        g_statusBanner = L"Session 0 / other-user process is isolated and locked.";
        return false;
    }
    if (warnVpn && askUser && IsVpnOrRemoteExe(low)) {
        if (!FwConfirm(L"Block a VPN or remote app?",
                       L"Blocking this app may cut your VPN or Remote Desktop connection.",
                       L"Block anyway", L"Keep it", true, false))
            return false;
    }

    std::vector<std::wstring> targets;
    if (includeChildren) {
        targets = CollectChildExePathsFromSnap(low, snap);
    }
    if (targets.empty()) targets.push_back(low);
    targets.erase(std::remove_if(targets.begin(), targets.end(),
        [lockCrit](const std::wstring& t) {
            return IsImmutableProtectedExe(t) ||
                   (lockCrit && IsCriticalSystemExe(t));
        }), targets.end());
    if (targets.empty()) return false;

    std::lock_guard<std::mutex> lk(g_engineMtx);
    std::vector<WfpFilterEntry> newFilters;
    bool mainOk = false;
    bool accessDenied = false;
    std::unordered_set<std::wstring> okTargets;

    for (const auto& t : targets) {
        bool denied = false;
        bool ok = AddWfpBlockForExeLocked(t, dir, newFilters, denied);
        accessDenied |= denied;
        if (ok) {
            okTargets.insert(t);
            if (t == low) mainOk = true;
        }
    }

    if (!mainOk) {
        RemoveWfpFiltersLocked(newFilters);
        if (accessDenied || !IsProcessElevated()) {
            g_needsElevation = true;
            g_statusBanner = L"Windhawk needs to run as administrator to block apps.";
        } else {
            g_statusBanner = L"Could not add WFP filter for this app.";
        }
        LogAudit(L"BLOCK FAILED: " + exePath);
        return false;
    }

    g_needsElevation = false;
    auto& state = g_blocks[low];
    RemoveWfpFiltersLocked(state.sessionFilters);
    state.blocked = true;
    state.includeChildProcesses = includeChildren;
    state.direction = dir;
    state.sessionFilters = std::move(newFilters);
    state.blockedChildren.clear();
    state.blockedChildPaths.clear();
    state.allowedChildPaths.clear();  // A fresh block asks again for children allowed in an older one.
    for (const auto& t : targets) {
        if (t != low && okTargets.count(t)) {
            state.blockedChildPaths.insert(t);
            state.blockedChildren.push_back(GetFileNameOnly(t));
        }
    }

    LogAudit(L"BLOCK [SESSION] " + exePath + L" (" + DirectionShortLabel(dir) + L")");
    g_statusBanner.clear();
    TriggerPulse(PulseKind::BlockedRed);
    return true;
}

static void SyncLateChildBlocks() {
    std::vector<std::pair<std::wstring, Direction>> toCheck;
    {
        std::lock_guard<std::mutex> lk(g_engineMtx);
        for (const auto& kv : g_blocks) {
            if (kv.second.blocked && kv.second.includeChildProcesses) {
                toCheck.push_back({kv.first, kv.second.direction});
            }
        }
    }
    if (toCheck.empty()) return;
    auto snap = CaptureProcessSnapshot();
    for (const auto& item : toCheck) {
        auto children = CollectChildExePathsFromSnap(item.first, snap);
        std::lock_guard<std::mutex> lk(g_engineMtx);
        auto it = g_blocks.find(item.first);
        if (it == g_blocks.end() || !it->second.blocked) continue;
        for (const auto& ch : children) {
            if (ch == item.first) continue;
            if (it->second.blockedChildPaths.count(ch)) continue;
            if (it->second.allowedChildPaths.count(ch)) continue;
            bool denied = false;
            if (AddWfpBlockForExeLocked(ch, item.second, it->second.sessionFilters, denied)) {
                it->second.blockedChildPaths.insert(ch);
                it->second.blockedChildren.push_back(GetFileNameOnly(ch));
            }
        }
    }
}

static bool ApplyAllow(std::wstring exePath) {
    std::wstring low = ToLower(exePath);
    {
        std::lock_guard<std::mutex> lk(g_engineMtx);
        auto it = g_blocks.find(low);
        if (it != g_blocks.end()) {
            RemoveWfpFiltersLocked(it->second.sessionFilters);
            g_blocks.erase(it);
        }
        // Also lift any block this app got as another app's child (it can be both).
        for (auto& kv : g_blocks) {
            if (!kv.second.blockedChildPaths.count(low)) continue;
            std::wstring childFn = GetFileNameOnly(low);
            kv.second.blockedChildPaths.erase(low);
            kv.second.allowedChildPaths.insert(low);
            kv.second.blockedChildren.erase(
                std::remove(kv.second.blockedChildren.begin(), kv.second.blockedChildren.end(), childFn),
                kv.second.blockedChildren.end());
            std::vector<WfpFilterEntry> kept;
            for (const auto& f : kv.second.sessionFilters) {
                if (ToLower(f.exePath) == low) {
                    if (g_wfpEngine) FwpmFilterDeleteById0(g_wfpEngine, f.filterId);
                } else {
                    kept.push_back(f);
                }
            }
            kv.second.sessionFilters = std::move(kept);
        }
    }
    LogAudit(L"ALLOW " + exePath);
    g_statusBanner.clear();
    TriggerPulse(PulseKind::AllowedGreen);
    return true;
}


// ============================================================================
// Cycle Mode Scheduler
// ============================================================================

struct CycleRuntime {
    std::wstring exePath;     // normalized lowercase
    std::wstring displayPath; // original case for ApplyBlock/ApplyAllow
    CycleConfig cfg;
    CyclePhase phase = CyclePhase::Blocked;
    double phaseStartMs = 0.0;
    double phaseTargetMs = 0.0;
    double totalEndMs = 0.0;
    uint64_t completedCycles = 0;
    bool pausedByFocus = false;
    bool pausedByUser = false;
    double pauseStartMs = 0.0;
    double lastProcCheckMs = 0.0;
    int deadPolls = 0;  // Consecutive dead polls; a cycle wipes only after two in a row.
    bool includeChildren = true;
};

static std::mutex g_cycleMtx;
static std::condition_variable g_cycleCv;
static std::unordered_map<std::wstring, CycleRuntime> g_cycles;
static std::unordered_map<std::wstring, CycleConfig> g_cycleTemplates;
static std::wstring g_cycleFgExe;
static std::wstring g_lastWidgetCycleExe;

static void LoadCycleTemplates() {
    std::unordered_map<std::wstring, CycleConfig> loaded;
    int count = Wh_GetIntValue(L"cycleTemplateCount", 0);
    for (int i = 0; i < count && i < 256; ++i) {
        std::wstring kKey = L"cycleTplKey_" + std::to_wstring(i);
        std::wstring vKey = L"cycleTplVal_" + std::to_wstring(i);
        wchar_t keyBuf[1024]{};
        wchar_t valBuf[256]{};
        if (Wh_GetStringValue(kKey.c_str(), keyBuf, ARRAYSIZE(keyBuf)) > 0 &&
            Wh_GetStringValue(vKey.c_str(), valBuf, ARRAYSIZE(valBuf)) > 0) {
            std::wstring exeLow = ToLower(Trim(keyBuf));
            if (exeLow.empty()) continue;
            std::vector<std::wstring> parts;
            std::wstringstream wss(valBuf);
            std::wstring tok;
            while (std::getline(wss, tok, L'|')) parts.push_back(tok);
            if (parts.size() == 6) {
                uint64_t bMs = (uint64_t)_wcstoui64(parts[0].c_str(), nullptr, 10);
                uint64_t aMs = (uint64_t)_wcstoui64(parts[1].c_str(), nullptr, 10);
                int rMode = _wtoi(parts[2].c_str());
                uint64_t rVal = (uint64_t)_wcstoui64(parts[3].c_str(), nullptr, 10);
                int foc = _wtoi(parts[4].c_str());
                int allowUnfoc = _wtoi(parts[5].c_str());
                if (bMs >= 100 && aMs >= 100 && rMode >= 0 && rMode <= 2) {
                    CycleConfig cfg;
                    cfg.blockMs = bMs;
                    cfg.allowMs = aMs;
                    cfg.runMode = (CycleRunMode)rMode;
                    cfg.runValue = rVal;
                    cfg.focusedOnly = (foc != 0);
                    cfg.allowWhenUnfocused = (allowUnfoc != 0);
                    loaded[exeLow] = cfg;
                }
            }
        }
    }
    std::lock_guard<std::mutex> lk(g_cycleMtx);
    g_cycleTemplates = std::move(loaded);
}

static void SaveCycleTemplates() {
    std::vector<std::pair<std::wstring, CycleConfig>> items;
    {
        std::lock_guard<std::mutex> lk(g_cycleMtx);
        items.reserve(g_cycleTemplates.size());
        for (const auto& kv : g_cycleTemplates) {
            items.push_back(kv);
        }
    }
    if (items.size() > 256) items.resize(256);
    int prevCount = std::min(Wh_GetIntValue(L"cycleTemplateCount", 0), 256);
    int newCount = (int)items.size();
    Wh_SetIntValue(L"cycleTemplateCount", newCount);
    for (int i = 0; i < newCount; ++i) {
        std::wstring kKey = L"cycleTplKey_" + std::to_wstring(i);
        std::wstring vKey = L"cycleTplVal_" + std::to_wstring(i);
        const CycleConfig& c = items[i].second;
        wchar_t valBuf[256]{};
        swprintf_s(valBuf, L"%llu|%llu|%d|%llu|%d|%d",
                   (unsigned long long)c.blockMs,
                   (unsigned long long)c.allowMs,
                   (int)c.runMode,
                   (unsigned long long)c.runValue,
                   c.focusedOnly ? 1 : 0,
                   c.allowWhenUnfocused ? 1 : 0);
        Wh_SetStringValue(kKey.c_str(), items[i].first.c_str());
        Wh_SetStringValue(vKey.c_str(), valBuf);
    }
    for (int i = newCount; i < prevCount; ++i) {
        std::wstring kKey = L"cycleTplKey_" + std::to_wstring(i);
        std::wstring vKey = L"cycleTplVal_" + std::to_wstring(i);
        Wh_DeleteValue(kKey.c_str());
        Wh_DeleteValue(vKey.c_str());
    }
}
struct CyclePendingAction {
    enum Kind { SwitchBlock, SwitchAllow, EndAllow, WipeExited } kind;
    std::wstring displayPath;
    Direction dir = Direction::FullyOffline;
    bool includeChildren = true;
};
static std::vector<CyclePendingAction> g_pendingCycleActions;
static HANDLE g_cycleThread = nullptr;
static std::atomic<bool> g_cycleStopping{false};

static uint64_t UtcNowMs() {
    FILETIME ft{};
    GetSystemTimeAsFileTime(&ft);
    ULARGE_INTEGER ui{};
    ui.LowPart = ft.dwLowDateTime;
    ui.HighPart = ft.dwHighDateTime;
    return ui.QuadPart / 10000ULL;
}

static double QpcNowMs() {
    static LARGE_INTEGER freq = []() {
        LARGE_INTEGER f{};
        QueryPerformanceFrequency(&f);
        return f;
    }();
    LARGE_INTEGER now{};
    QueryPerformanceCounter(&now);
    if (freq.QuadPart <= 0) return (double)GetTickCount64();
    return (double)now.QuadPart * 1000.0 / (double)freq.QuadPart;
}

static std::wstring FormatDurationCompact(uint64_t ms) {
    wchar_t buf[64]{};
    if (ms < 1000ULL) {
        swprintf_s(buf, L"%llums", (unsigned long long)ms);
    } else if (ms < 60000ULL) {
        uint64_t sec = (ms + 999ULL) / 1000ULL;
        swprintf_s(buf, L"%llus", (unsigned long long)sec);
    } else if (ms < 3600000ULL) {
        uint64_t totalSec = (ms + 999ULL) / 1000ULL;
        uint64_t m = totalSec / 60ULL;
        uint64_t s = totalSec % 60ULL;
        if (s == 0) swprintf_s(buf, L"%llum", (unsigned long long)m);
        else swprintf_s(buf, L"%llu:%02llu", (unsigned long long)m, (unsigned long long)s);
    } else {
        uint64_t totalSec = (ms + 999ULL) / 1000ULL;
        uint64_t h = totalSec / 3600ULL;
        uint64_t m = (totalSec % 3600ULL) / 60ULL;
        uint64_t s = totalSec % 60ULL;
        swprintf_s(buf, L"%llu:%02llu:%02llu", (unsigned long long)h, (unsigned long long)m, (unsigned long long)s);
    }
    return buf;
}

static bool IsAnyProcessAliveForExe(const std::wstring& lowerExePath) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return true; // fail-open on transient snapshot error
    PROCESSENTRY32W pe{};
    pe.dwSize = sizeof(pe);
    bool found = false;
    std::wstring targetName = GetFileNameOnly(lowerExePath);
    if (Process32FirstW(snap, &pe)) {
        do {
            if (_wcsicmp(pe.szExeFile, targetName.c_str()) == 0) {
                std::wstring full = ToLower(QueryProcessExePath(pe.th32ProcessID));
                if (full.empty() || full == lowerExePath) {
                    found = true;
                    break;
                }
            }
        } while (Process32NextW(snap, &pe));
    }
    CloseHandle(snap);
    return found;
}

static CycleStatusSnapshot BuildSnapshotLocked(const CycleRuntime& rt, double nowMs) {
    CycleStatusSnapshot snap;
    snap.active = true;
    snap.exePath = rt.exePath;
    snap.displayPath = rt.displayPath;
    snap.direction = rt.cfg.direction;
    snap.phase = rt.phase;
    snap.pausedByFocus = rt.pausedByFocus;
    snap.pausedByUser = rt.pausedByUser;
    snap.completedCycles = rt.completedCycles;
    snap.targetCycles = (rt.cfg.runMode == CycleRunMode::ForCycles) ? rt.cfg.runValue : 0;
    snap.runMode = rt.cfg.runMode;
    snap.focusedOnly = rt.cfg.focusedOnly;
    snap.allowWhenUnfocused = rt.cfg.allowWhenUnfocused;
    snap.blockMs = rt.cfg.blockMs;
    snap.allowMs = rt.cfg.allowMs;

    double effNow = (rt.pausedByFocus || rt.pausedByUser) ? rt.pauseStartMs : nowMs;
    double remPhase = std::max(0.0, rt.phaseTargetMs - effNow);
    snap.phaseRemainingMs = (uint64_t)std::llround(remPhase);

    if (rt.cfg.runMode == CycleRunMode::ForDuration) {
        double remTot = std::max(0.0, rt.totalEndMs - effNow);
        snap.totalRemainingMs = (uint64_t)std::llround(remTot);
    }
    return snap;
}

static void PostCycleUiSync() {
    if (g_hWnd) PostMessageW(g_hWnd, WM_APP_CYCLE_STATE, 0, 0);
}

static bool StartCycleForApp(std::wstring exePath, const CycleConfig& cfg, std::wstring& outErr) {
    std::wstring low = ToLower(Trim(exePath));
    if (low.empty()) {
        outErr = L"No application path provided.";
        return false;
    }
    if (cfg.blockMs < 100 || cfg.allowMs < 100) {
        outErr = L"Minimum phase duration is 100 ms.";
        return false;
    }
    if (cfg.runMode == CycleRunMode::ForCycles && cfg.runValue < 1) {
        outErr = L"Cycle count must be at least 1.";
        return false;
    }
    if (cfg.runMode == CycleRunMode::ForDuration && cfg.runValue < 100) {
        outErr = L"Total duration must be at least 100 ms.";
        return false;
    }
    if (g_excludedExes.count(low)) {
        outErr = L"This app is on your hidden list.";
        return false;
    }
    if (IsImmutableProtectedExe(low)) {
        outErr = L"Core OS & security software is permanently protected.";
        return false;
    }
    if (IsExeOnlyInOtherSessionOrUser(low)) {
        outErr = L"Session 0 / other-user process cannot be cycled.";
        return false;
    }
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        if (!g_settings.enableCycleScheduler) {
            outErr = L"Cycle scheduler is off in Windhawk Settings.";
            return false;
        }
        if (g_settings.lockSystemProcesses && IsCriticalSystemExe(low)) {
            outErr = L"Not allowed on locked system processes.";
            return false;
        }
    }
    auto extFw = (g_extFwScanTick == 0) ? ScanExternalFirewallBlocks(true) : GetCachedExternalFirewallBlocks();
    auto itExt = extFw.find(low);
    if (itExt != extFw.end() && itExt->second.dirMask != 0) {
        outErr = L"Windows Firewall already blocks this app, so it can't run on a timer.";
        return false;
    }

    bool incChildren = true;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        incChildren = g_settings.includeChildProcesses;
    }

    bool startUnfocusedAllowed = false;
    {
        std::lock_guard<std::mutex> lk(g_cycleMtx);
        startUnfocusedAllowed = (cfg.focusedOnly && cfg.allowWhenUnfocused && g_cycleFgExe != low);
    }

    // Always starts with Blocked unless focusedOnly + allowWhenUnfocused and app is currently unfocused
    if (!startUnfocusedAllowed) {
        if (!ApplyBlock(exePath, cfg.direction, incChildren, true)) {
            outErr = g_statusBanner.empty() ? L"Failed to apply initial block." : g_statusBanner;
            return false;
        }
    } else {
        bool warnVpn = true;
        {
            std::lock_guard<std::mutex> lk(g_settingsMtx);
            warnVpn = g_settings.warnOnVpnOrRemote;
        }
        if (warnVpn && IsVpnOrRemoteExe(low)) {
            if (!FwConfirm(L"Put a VPN or remote app on a timer?",
                           L"The timer blocks this app on and off, which may cut your VPN or Remote Desktop connection.",
                           L"Start anyway", L"Keep it", true, false)) {
                outErr = L"Cancelled by user.";
                return false;
            }
        }
        ApplyAllow(exePath);
    }

    double nowMs = QpcNowMs();
    {
        std::lock_guard<std::mutex> lk(g_cycleMtx);
        CycleRuntime rt;
        rt.exePath = low;
        rt.displayPath = exePath;
        rt.cfg = cfg;
        rt.phase = CyclePhase::Blocked;
        rt.phaseStartMs = nowMs;
        rt.phaseTargetMs = nowMs + (double)cfg.blockMs;
        rt.totalEndMs = (cfg.runMode == CycleRunMode::ForDuration) ? (nowMs + (double)cfg.runValue) : 0.0;
        rt.completedCycles = 0;
        rt.includeChildren = incChildren;
        rt.lastProcCheckMs = nowMs;
        rt.pausedByUser = false;
        rt.pausedByFocus = (cfg.focusedOnly && g_cycleFgExe != low);
        if (rt.pausedByFocus) rt.pauseStartMs = nowMs;

        g_cycles[low] = std::move(rt);
        g_lastWidgetCycleExe = low;
    }
    bool rememberTpl = true;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        rememberTpl = g_settings.rememberCycleTemplates;
    }
    if (rememberTpl) {
        {
            std::lock_guard<std::mutex> lk(g_cycleMtx);
            g_cycleTemplates[low] = cfg;
        }
        SaveCycleTemplates();
    }
    g_cycleCv.notify_all();
    LogAudit(L"CYCLE START " + exePath + L" (Block " + FormatDurationCompact(cfg.blockMs) +
             L" -> Allow " + FormatDurationCompact(cfg.allowMs) + L")");
    PostCycleUiSync();
    return true;
}

static bool StopCycleForApp(const std::wstring& exePath, bool setAllowed) {
    std::wstring low = ToLower(Trim(exePath));
    std::wstring disp;
    {
        std::lock_guard<std::mutex> lk(g_cycleMtx);
        auto it = g_cycles.find(low);
        if (it == g_cycles.end()) return false;
        disp = it->second.displayPath;
        g_cycles.erase(it);
        if (g_lastWidgetCycleExe == low) g_lastWidgetCycleExe.clear();
    }
    g_cycleCv.notify_all();
    if (setAllowed) {
        ApplyAllow(disp);
    }
    LogAudit(L"CYCLE STOP " + disp);
    PostCycleUiSync();
    return true;
}

static void StopAllCycles(bool setAllowed) {
    std::vector<std::wstring> toAllow;
    {
        std::lock_guard<std::mutex> lk(g_cycleMtx);
        if (g_cycles.empty()) return;
        for (const auto& kv : g_cycles) {
            toAllow.push_back(kv.second.displayPath);
        }
        g_cycles.clear();
        g_lastWidgetCycleExe.clear();
    }
    g_cycleCv.notify_all();
    if (setAllowed) {
        for (const auto& p : toAllow) ApplyAllow(p);
    }
    LogAudit(L"CYCLE STOP ALL");
    PostCycleUiSync();
}

static bool GetCycleSnapshot(const std::wstring& exePath, CycleStatusSnapshot& outSnap) {
    std::wstring low = ToLower(exePath);
    double nowMs = QpcNowMs();
    std::lock_guard<std::mutex> lk(g_cycleMtx);
    auto it = g_cycles.find(low);
    if (it == g_cycles.end()) return false;
    outSnap = BuildSnapshotLocked(it->second, nowMs);
    return true;
}

static bool HasAnyActiveCycle() {
    std::lock_guard<std::mutex> lk(g_cycleMtx);
    return !g_cycles.empty();
}

static bool ToggleCyclePauseForApp(const std::wstring& exePath, bool& outNowPaused) {
    std::wstring low = ToLower(Trim(exePath));
    double nowMs = QpcNowMs();
    std::wstring disp;
    {
        std::lock_guard<std::mutex> lk(g_cycleMtx);
        auto it = g_cycles.find(low);
        if (it == g_cycles.end()) return false;
        CycleRuntime& rt = it->second;
        bool wasPaused = rt.pausedByFocus || rt.pausedByUser;
        rt.pausedByUser = !rt.pausedByUser;
        bool nowPaused = rt.pausedByFocus || rt.pausedByUser;
        if (!wasPaused && nowPaused) {
            rt.pauseStartMs = nowMs;
        } else if (wasPaused && !nowPaused) {
            double pausedDelta = std::max(0.0, nowMs - rt.pauseStartMs);
            rt.phaseStartMs += pausedDelta;
            rt.phaseTargetMs += pausedDelta;
            if (rt.cfg.runMode == CycleRunMode::ForDuration) {
                rt.totalEndMs += pausedDelta;
            }
        }
        outNowPaused = rt.pausedByUser;
        disp = rt.displayPath;
    }
    g_cycleCv.notify_all();
    LogAudit(std::wstring(outNowPaused ? L"CYCLE PAUSE " : L"CYCLE RESUME ") + disp);
    PostCycleUiSync();
    return true;
}

static bool GetWidgetCycleTarget(CycleStatusSnapshot& outSnap) {
    double nowMs = QpcNowMs();
    std::lock_guard<std::mutex> lk(g_cycleMtx);
    if (g_cycles.empty()) return false;
    if (!g_cycleFgExe.empty()) {
        auto itFg = g_cycles.find(g_cycleFgExe);
        if (itFg != g_cycles.end()) {
            outSnap = BuildSnapshotLocked(itFg->second, nowMs);
            return true;
        }
    }
    if (!g_lastWidgetCycleExe.empty()) {
        auto itLast = g_cycles.find(g_lastWidgetCycleExe);
        if (itLast != g_cycles.end()) {
            outSnap = BuildSnapshotLocked(itLast->second, nowMs);
            return true;
        }
    }
    outSnap = BuildSnapshotLocked(g_cycles.begin()->second, nowMs);
    return true;
}

static void NotifyCycleFocusChanged(const std::wstring& fgExeLower) {
    double nowMs = QpcNowMs();
    bool changed = false;
    std::vector<CyclePendingAction> focusActions;
    {
        std::lock_guard<std::mutex> lk(g_cycleMtx);
        if (g_cycleFgExe == fgExeLower) return;
        g_cycleFgExe = fgExeLower;
        if (!fgExeLower.empty() && g_cycles.count(fgExeLower)) {
            g_lastWidgetCycleExe = fgExeLower;
            changed = true;
        }

        for (auto& kv : g_cycles) {
            CycleRuntime& rt = kv.second;
            if (!rt.cfg.focusedOnly) continue;
            bool shouldBeFocused = (rt.exePath == fgExeLower);
            if (!shouldBeFocused && !rt.pausedByFocus) {
                if (!rt.pausedByUser) rt.pauseStartMs = nowMs;
                rt.pausedByFocus = true;
                if (rt.cfg.allowWhenUnfocused && rt.phase == CyclePhase::Blocked) {
                    focusActions.push_back({CyclePendingAction::SwitchAllow, rt.displayPath, rt.cfg.direction, rt.includeChildren});
                }
                changed = true;
            } else if (shouldBeFocused && rt.pausedByFocus) {
                rt.pausedByFocus = false;
                if (!rt.pausedByUser) {
                    double pausedDelta = std::max(0.0, nowMs - rt.pauseStartMs);
                    rt.phaseStartMs += pausedDelta;
                    rt.phaseTargetMs += pausedDelta;
                    if (rt.cfg.runMode == CycleRunMode::ForDuration) {
                        rt.totalEndMs += pausedDelta;
                    }
                }
                if (rt.cfg.allowWhenUnfocused && rt.phase == CyclePhase::Blocked) {
                    focusActions.push_back({CyclePendingAction::SwitchBlock, rt.displayPath, rt.cfg.direction, rt.includeChildren});
                }
                changed = true;
            }
        }
    }
    for (const auto& act : focusActions) {
        if (act.kind == CyclePendingAction::SwitchAllow) {
            ApplyAllow(act.displayPath);
        } else if (act.kind == CyclePendingAction::SwitchBlock) {
            ApplyBlock(act.displayPath, act.dir, act.includeChildren, false);
        }
    }
    if (changed) {
        g_cycleCv.notify_all();
        PostCycleUiSync();
    }
}

static void NotifyCycleSystemResume() {
    double nowMs = QpcNowMs();
    {
        std::lock_guard<std::mutex> lk(g_cycleMtx);
        for (auto& kv : g_cycles) {
            CycleRuntime& rt = kv.second;
            if (rt.pausedByFocus || rt.pausedByUser) {
                double pausedDelta = std::max(0.0, nowMs - rt.pauseStartMs);
                rt.phaseStartMs += pausedDelta;
                rt.phaseTargetMs += pausedDelta;
                if (rt.cfg.runMode == CycleRunMode::ForDuration) rt.totalEndMs += pausedDelta;
                rt.pauseStartMs = nowMs;
            } else if (nowMs > rt.phaseTargetMs) {
                double dur = (double)(rt.phase == CyclePhase::Blocked ? rt.cfg.blockMs : rt.cfg.allowMs);
                if (nowMs - rt.phaseTargetMs >= dur) {
                    rt.phaseStartMs = nowMs;
                    rt.phaseTargetMs = nowMs + dur;
                }
            }
        }
    }
    g_cycleCv.notify_all();
    PostCycleUiSync();
}

static DWORD WINAPI CycleSchedulerThreadProc(LPVOID) {
    while (!g_cycleStopping.load()) {
        std::vector<CyclePendingAction> actions;
        double nextWakeMs = 250.0;

        std::vector<std::wstring> dueProcChecks;
        {
            std::unique_lock<std::mutex> lk(g_cycleMtx);
            if (g_cycles.empty()) {
                g_cycleCv.wait(lk, []() { return g_cycleStopping.load() || !g_cycles.empty(); });
                if (g_cycleStopping.load()) break;
            }
            double nowMs = QpcNowMs();
            for (auto& kv : g_cycles) {
                if (nowMs - kv.second.lastProcCheckMs >= 500.0) {
                    kv.second.lastProcCheckMs = nowMs;
                    dueProcChecks.push_back(kv.first);
                }
            }
        }

        std::unordered_set<std::wstring> deadExes;
        for (const auto& exeLow : dueProcChecks) {
            if (g_cycleStopping.load()) break;
            if (!IsAnyProcessAliveForExe(exeLow)) {
                deadExes.insert(exeLow);
            }
        }
        std::unordered_set<std::wstring> dueSet(dueProcChecks.begin(), dueProcChecks.end());

        {
            std::lock_guard<std::mutex> lk(g_cycleMtx);
            if (g_cycleStopping.load()) break;

            double nowMs = QpcNowMs();
            std::vector<std::wstring> toErase;

            for (auto& kv : g_cycles) {
                CycleRuntime& rt = kv.second;

                if (deadExes.count(kv.first)) {
                    // Two dead polls in a row before wiping: an app that restarted since the
                    // first check is alive again and keeps its cycle.
                    if (++rt.deadPolls < 2) continue;
                    actions.push_back({CyclePendingAction::WipeExited, rt.displayPath, rt.cfg.direction, rt.includeChildren});
                    toErase.push_back(kv.first);
                    continue;
                } else if (dueSet.count(kv.first)) {
                    rt.deadPolls = 0;  // Confirmed alive this poll.
                }

                if (rt.pausedByFocus || rt.pausedByUser) {
                    nextWakeMs = std::min(nextWakeMs, 250.0);
                    continue;
                }

                // Check total duration limit (monotonic OR Windows wall-clock target)
                if (rt.cfg.runMode == CycleRunMode::ForDuration &&
                    (nowMs >= rt.totalEndMs || (rt.cfg.targetEndUtcMs > 0 && UtcNowMs() >= rt.cfg.targetEndUtcMs))) {
                    actions.push_back({CyclePendingAction::EndAllow, rt.displayPath, rt.cfg.direction, rt.includeChildren});
                    toErase.push_back(kv.first);
                    continue;
                }

                // Check phase transition
                if (nowMs >= rt.phaseTargetMs) {
                    if (rt.phase == CyclePhase::Blocked) {
                        rt.phase = CyclePhase::Allowed;
                        double allowDur = (double)rt.cfg.allowMs;
                        rt.phaseStartMs = (nowMs - rt.phaseTargetMs < allowDur) ? rt.phaseTargetMs : nowMs;
                        rt.phaseTargetMs = rt.phaseStartMs + allowDur;
                        actions.push_back({CyclePendingAction::SwitchAllow, rt.displayPath, rt.cfg.direction, rt.includeChildren});
                    } else {
                        rt.completedCycles++;
                        if (rt.cfg.runMode == CycleRunMode::ForCycles && rt.completedCycles >= rt.cfg.runValue) {
                            actions.push_back({CyclePendingAction::EndAllow, rt.displayPath, rt.cfg.direction, rt.includeChildren});
                            toErase.push_back(kv.first);
                            continue;
                        }
                        rt.phase = CyclePhase::Blocked;
                        double blockDur = (double)rt.cfg.blockMs;
                        rt.phaseStartMs = (nowMs - rt.phaseTargetMs < blockDur) ? rt.phaseTargetMs : nowMs;
                        rt.phaseTargetMs = rt.phaseStartMs + blockDur;
                        actions.push_back({CyclePendingAction::SwitchBlock, rt.displayPath, rt.cfg.direction, rt.includeChildren});
                    }
                }

                double rem = std::max(5.0, rt.phaseTargetMs - nowMs);
                if (rt.cfg.runMode == CycleRunMode::ForDuration) {
                    rem = std::min(rem, std::max(5.0, rt.totalEndMs - nowMs));
                }
                nextWakeMs = std::min(nextWakeMs, rem);
            }

            for (const auto& k : toErase) {
                g_cycles.erase(k);
            }
        }

        if (!actions.empty()) {
            {
                std::lock_guard<std::mutex> lk(g_cycleMtx);
                g_pendingCycleActions.insert(g_pendingCycleActions.end(),
                                             std::make_move_iterator(actions.begin()),
                                             std::make_move_iterator(actions.end()));
            }
            if (g_hWnd) PostMessageW(g_hWnd, WM_APP_CYCLE_APPLY, 0, 0);
        }

        {
            std::unique_lock<std::mutex> lk(g_cycleMtx);
            if (!g_cycleStopping.load() && !g_cycles.empty()) {
                int waitMs = std::clamp((int)std::floor(nextWakeMs), 5, 250);
                g_cycleCv.wait_for(lk, std::chrono::milliseconds(waitMs), []() { return g_cycleStopping.load(); });
            }
        }
    }
    return 0;
}

static void StartCycleEngine() {
    g_cycleStopping = false;
    if (!g_cycleThread) {
        g_cycleThread = CreateThread(nullptr, 0, CycleSchedulerThreadProc, nullptr, 0, nullptr);
    }
}

static void ShutdownCycleEngine() {
    StopAllCycles(false);
    g_cycleStopping = true;
    g_cycleCv.notify_all();
    if (g_cycleThread) {
        if (WaitForSingleObject(g_cycleThread, 3000) != WAIT_OBJECT_0)
            Wh_Log(L"Cycle thread did not stop in time; closing its handle anyway.");
        CloseHandle(g_cycleThread);
        g_cycleThread = nullptr;
    }
}

static void RestoreAllSessionBlocks() {
    StopAllCycles(false);
    std::lock_guard<std::mutex> lk(g_engineMtx);
    for (auto it = g_blocks.begin(); it != g_blocks.end();) {
        RemoveWfpFiltersLocked(it->second.sessionFilters);
        it = g_blocks.erase(it);
    }
    LogAudit(L"RESTORE ALL session blocks");
    g_statusBanner = L"All session blocks cleared.";
    TriggerPulse(PulseKind::AllowedGreen);
}

static std::unordered_map<std::wstring, std::pair<Direction, bool>> g_lastAutoBlocked;

static void SyncAutoBlockedApps() {
    std::vector<AutoBlockRuleCfg> rules;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        rules = g_settings.autoBlockedApps;
    }
    std::unordered_map<std::wstring, std::pair<Direction, bool>> nextMap;
    for (const auto& r : rules) {
        if (r.appPath.empty()) continue;
        std::wstring low = ToLower(r.appPath);
        if (g_excludedExes.count(low)) continue;
        if (FileExistsW(r.appPath)) {
            nextMap[low] = {r.direction, r.includeChildProcesses};
        }
    }
    for (const auto& prev : g_lastAutoBlocked) {
        if (!nextMap.count(prev.first)) {
            ApplyAllow(prev.first);
        }
    }
    // Record only what really landed. A failed block stays out of the map (or keeps its old
    // entry), so the next sync tries it again instead of assuming it worked.
    std::unordered_map<std::wstring, std::pair<Direction, bool>> appliedMap;
    for (const auto& cur : nextMap) {
        auto itPrev = g_lastAutoBlocked.find(cur.first);
        if (itPrev != g_lastAutoBlocked.end() && itPrev->second == cur.second) {
            appliedMap[cur.first] = cur.second;
        } else if (ApplyBlock(cur.first, cur.second.first, cur.second.second, false)) {
            appliedMap[cur.first] = cur.second;
        } else if (itPrev != g_lastAutoBlocked.end()) {
            appliedMap[cur.first] = itPrev->second;  // Old block still live; differs, so retried.
        }
    }
    g_lastAutoBlocked = std::move(appliedMap);
}

static int CountBlockedApps() {
    std::lock_guard<std::mutex> lk(g_engineMtx);
    int c = 0;
    for (const auto& kv : g_blocks) {
        if (kv.second.blocked) ++c;
    }
    return c;
}

// ============================================================================
// App List Builder
// ============================================================================

static void RefreshAppList() {
    HWND fgWnd = GetForegroundWindow();
    bool isOwnWnd = (fgWnd == g_hWnd) ||
                    (g_hCyclePopup && fgWnd == g_hCyclePopup) ||
                    (g_hCycleWidget && fgWnd == g_hCycleWidget);
    if (!isOwnWnd) {
        if (!fgWnd || IsDesktopOrShellWindow(fgWnd)) {
            g_lastFgExe.clear();
            g_lastFgIsOtherSessionOrUser = false;
        } else {
            DWORD fgPid = 0;
            GetWindowThreadProcessId(fgWnd, &fgPid);
            if (fgPid != GetCurrentProcessId()) {
                std::wstring q = fgPid ? ToLower(QueryProcessExePath(fgPid)) : L"";
                if (!q.empty()) {
                    g_lastFgExe = q;
                    g_lastFgIsOtherSessionOrUser = !IsProcessInCurrentUserSession(fgPid);
                } else {
                    g_lastFgExe.clear();
                    g_lastFgIsOtherSessionOrUser = false;
                }
            }
        }
    }
    std::wstring fgExe = g_lastFgExe;

    EnumWinCtx winCtx;
    EnumWindows(EnumWindowsProc, reinterpret_cast<LPARAM>(&winCtx));
    auto netPids = GetPidsWithLiveNetwork();
    auto snap = CaptureProcessSnapshot();
    auto extFw = ScanExternalFirewallBlocks(false);

    Direction defDir;
    bool lockCritSetting = true;
    bool showNonActionable = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        defDir = g_settings.defaultDirection;
        lockCritSetting = g_settings.lockSystemProcesses;
        showNonActionable = g_settings.showNonActionableInRunning;
    }

    std::unordered_map<std::wstring, AppEntry> mapEntries;
    std::unordered_set<std::wstring> hasCurrentUserPid;
    std::unordered_set<std::wstring> hasOtherSessionPid;

    for (const auto& p : snap) {
        std::wstring low = ToLower(p.exePath);
        if (low.empty()) continue;
        if (p.isCurrentUserSession) hasCurrentUserPid.insert(low);
        else hasOtherSessionPid.insert(low);

        auto& e = mapEntries[low];
        if (e.exePath.empty()) {
            e.exePath = low;
            e.displayPath = p.exePath;
            e.name = GetFileNameOnly(p.exePath);
            e.primaryPid = p.pid;
            e.isSystemApp = IsSystemPath(low);
            e.isImmutableLocked = IsImmutableProtectedExe(low);
            e.isCriticalLocked = IsCriticalSystemExe(low);
            e.isVpnOrRemote = IsVpnOrRemoteExe(low);
            e.isExcluded = g_excludedExes.count(low) > 0;
            e.exeExists = FileExistsW(p.exePath);
            auto itExt = extFw.find(low);
            if (itExt != extFw.end() && itExt->second.dirMask != 0) {
                e.isExternalBlocked = true;
                e.externalBlockMask = itExt->second.dirMask;
                e.externalRuleName = itExt->second.ruleName;
            }
            auto itDir = g_pendingDirs.find(low);
            e.block.direction = (itDir != g_pendingDirs.end()) ? itDir->second : defDir;
        }
        e.pids.push_back(p.pid);
        if (p.isCurrentUserSession) {
            if (low == fgExe) e.isForeground = true;
            if (winCtx.visiblePids.count(p.pid)) e.hasVisibleWindow = true;
            if (netPids.count(p.pid)) e.hasLiveNetwork = true;
        }
    }

    for (auto& kv : mapEntries) {
        kv.second.isOtherSessionOrUser =
            (hasCurrentUserPid.count(kv.first) == 0 && hasOtherSessionPid.count(kv.first) > 0);
    }

    {
        std::lock_guard<std::mutex> lk(g_engineMtx);
        for (const auto& kv : g_blocks) {
            auto& e = mapEntries[kv.first];
            if (e.exePath.empty()) {
                e.exePath = kv.first;
                e.displayPath = kv.first;
                e.name = GetFileNameOnly(kv.first);
                e.isSystemApp = IsSystemPath(kv.first);
                e.isImmutableLocked = IsImmutableProtectedExe(kv.first);
                e.isCriticalLocked = IsCriticalSystemExe(kv.first);
                e.isVpnOrRemote = IsVpnOrRemoteExe(kv.first);
                e.isExcluded = g_excludedExes.count(kv.first) > 0;
                e.exeExists = FileExistsW(kv.first);
            }
            e.block = kv.second;
            for (const auto& chLow : kv.second.blockedChildPaths) {
                auto itCh = mapEntries.find(chLow);
                if (itCh != mapEntries.end() && !itCh->second.block.blocked) {
                    itCh->second.block.blocked = true;
                    itCh->second.block.direction = kv.second.direction;
                }
            }
        }
    }

    if (g_activeFilter == AppFilter::Blocked && g_blockedFirewallOnly) {
        for (const auto& kv : extFw) {
            if ((kv.second.dirMask & 1) == 0) continue;
            if (!mapEntries.count(kv.first)) {
                AppEntry e;
                e.exePath = kv.first;
                e.displayPath = kv.first;
                e.name = GetFileNameOnly(kv.first);
                e.isSystemApp = IsSystemPath(kv.first);
                e.isImmutableLocked = IsImmutableProtectedExe(kv.first);
                e.isCriticalLocked = IsCriticalSystemExe(kv.first);
                e.isVpnOrRemote = IsVpnOrRemoteExe(kv.first);
                e.isExcluded = g_excludedExes.count(kv.first) > 0;
                e.isExternalBlocked = true;
                e.externalBlockMask = kv.second.dirMask;
                e.externalRuleName = kv.second.ruleName;
                mapEntries[kv.first] = std::move(e);
            }
        }
    }

    for (const auto& ex : g_excludedExes) {
        if (!mapEntries.count(ex)) {
            AppEntry e;
            e.exePath = ex;
            e.displayPath = ex;
            e.name = GetFileNameOnly(ex);
            e.isExcluded = true;
            e.isSystemApp = IsSystemPath(ex);
            e.isImmutableLocked = IsImmutableProtectedExe(ex);
            e.isCriticalLocked = IsCriticalSystemExe(ex);
            e.exeExists = FileExistsW(ex);
            mapEntries[ex] = std::move(e);
        }
    }

    std::vector<AppEntry> filtered;
    filtered.reserve(mapEntries.size());

    for (auto& kv : mapEntries) {
        AppEntry& e = kv.second;
        bool isRunning = !e.pids.empty();
        bool isOpenOrNet = e.isForeground || e.hasVisibleWindow || e.hasLiveNetwork;

        if (g_activeFilter == AppFilter::Excluded) {
            if (!e.isExcluded) continue;
        } else if (g_activeFilter == AppFilter::Blocked) {
            if (e.isExcluded) continue;
            if (g_blockedFirewallOnly) {
                if (!e.isExternalBlocked) continue;
            } else {
                if (!e.block.blocked) continue;
            }
        } else {
            if (e.isExcluded) continue;
            bool isLockedEntry = e.isImmutableLocked || e.isOtherSessionOrUser || (e.isCriticalLocked && lockCritSetting);
            bool isNonActionable = e.isExternalBlocked || (!e.block.blocked && isLockedEntry);
            if (g_activeFilter == AppFilter::Allowed) {
                if (isNonActionable || e.isOtherSessionOrUser || e.block.blocked || !isOpenOrNet) continue;
            }
            if (g_activeFilter == AppFilter::UserApps) {
                if (e.isSystemApp || e.isOtherSessionOrUser) continue;
                if (!showNonActionable && isNonActionable) continue;
                if (g_userRunningOnly && !isOpenOrNet && !e.block.blocked) continue;
                if (!g_userRunningOnly && !isRunning && !e.block.blocked) continue;
            }
            if (g_activeFilter == AppFilter::SystemApps) {
                if (e.isExternalBlocked) continue;
                if (!e.isSystemApp || (!isRunning && !e.block.blocked)) continue;
            }
        }

        filtered.push_back(std::move(e));
    }

    std::sort(filtered.begin(), filtered.end(), [lockCritSetting](const AppEntry& a, const AppEntry& b) {
        if (a.isForeground != b.isForeground) return a.isForeground > b.isForeground;
        bool aBlk = a.block.blocked || a.isExternalBlocked;
        bool bBlk = b.block.blocked || b.isExternalBlocked;
        if (aBlk != bBlk) return aBlk > bBlk;
        bool aLocked = !aBlk && (a.isImmutableLocked || a.isOtherSessionOrUser || (a.isCriticalLocked && lockCritSetting));
        bool bLocked = !bBlk && (b.isImmutableLocked || b.isOtherSessionOrUser || (b.isCriticalLocked && lockCritSetting));
        if (aLocked != bLocked) return aLocked < bLocked;
        if (a.hasVisibleWindow != b.hasVisibleWindow) return a.hasVisibleWindow > b.hasVisibleWindow;
        return ToLower(a.name) < ToLower(b.name);
    });

    g_appList = std::move(filtered);
    if (g_appList.empty()) g_kbSelectedIdx = -1;
    else if (g_kbSelectedIdx >= (int)g_appList.size()) g_kbSelectedIdx = (int)g_appList.size() - 1;
}

// ============================================================================
// Icon Cache
// ============================================================================

static HICON GetAppIconCached(const std::wstring& exePath, UINT dpi) {
    std::wstring key = exePath + L"@" + std::to_wstring(dpi);
    auto it = g_iconCache.find(key);
    if (it != g_iconCache.end()) return it->second;

    int sz = DpiScale(20, dpi);
    // Pull the icon big and box-shrink it to the size it shows at. Asked for at
    // display size, Windows stretches whatever small picture the exe carries
    // and the panel ends up with a blurry smudge.
    const int want = std::min(256, sz * 4);
    HICON hIcon = nullptr;
    if (FileExistsW(exePath)) {
        PVOID oldRedir = nullptr;
        BOOL redirDisabled = Wow64DisableWow64FsRedirection(&oldRedir);
        PrivateExtractIconsW(exePath.c_str(), 0, want, want, &hIcon, nullptr, 1, 0);
        if (redirDisabled) Wow64RevertWow64FsRedirection(oldRedir);
    }
    if (hIcon && want == sz * 4) hIcon = Crisp_ShrinkIcon(hIcon, 4);
    if (!hIcon) {
        SHSTOCKICONINFO sii{};
        sii.cbSize = sizeof(sii);
        // The large stock icon, scaled down by the draw: down is clean, up is blur.
        if (SUCCEEDED(SHGetStockIconInfo(SIID_APPLICATION, SHGSI_ICON | SHGSI_LARGEICON, &sii))) {
            hIcon = sii.hIcon;
        }
    }
    if (hIcon) g_iconCache[key] = hIcon;  // A miss is not cached, so it is tried again later.
    return hIcon;
}

static void ClearIconCache() {
    for (auto& kv : g_iconCache) {
        if (kv.second) DestroyIcon(kv.second);
    }
    g_iconCache.clear();
}

// ============================================================================
// Capture Guard & Fullscreen Gate
// ============================================================================

static void ApplyCaptureExclusionToWindow(HWND hwnd) {
    if (!hwnd || !IsWindow(hwnd)) return;
    bool hideCap = true;
    { std::lock_guard<std::mutex> lk(g_settingsMtx); hideCap = g_settings.hideDuringCapture; }
    SetWindowDisplayAffinity(hwnd, hideCap ? WDA_EXCLUDEFROMCAPTURE : WDA_NONE);
}

static void ApplyCaptureExclusionAll() {
    ApplyCaptureExclusionToWindow(g_hWnd);
    ApplyCaptureExclusionToWindow(g_hCycleWidget);
    ApplyCaptureExclusionToWindow(g_hCyclePopup);
}

static bool IsFullscreenActive() {
    QUERY_USER_NOTIFICATION_STATE quns{};
    if (SUCCEEDED(SHQueryUserNotificationState(&quns))) {
        if (quns == QUNS_BUSY || quns == QUNS_RUNNING_D3D_FULL_SCREEN || quns == QUNS_PRESENTATION_MODE) {
            return true;
        }
    }
    HWND fg = GetForegroundWindow();
    if (!fg || fg == g_hWnd) return false;
    HMONITOR mon = MonitorFromWindow(fg, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    if (GetMonitorInfoW(mon, &mi)) {
        RECT rc{};
        if (GetWindowRect(fg, &rc)) {
            if (rc.left <= mi.rcMonitor.left && rc.top <= mi.rcMonitor.top &&
                rc.right >= mi.rcMonitor.right && rc.bottom >= mi.rcMonitor.bottom) {
                wchar_t cls[64]{};
                GetClassNameW(fg, cls, 64);
                if (wcscmp(cls, L"Progman") != 0 && wcscmp(cls, L"WorkerW") != 0) {
                    return true;
                }
            }
        }
    }
    return false;
}

// ============================================================================
// Hotkeys & Settings UI
// ============================================================================

struct KeyName {
    UINT vk;
    const wchar_t* name;
};
// Canonical names first; later entries for the same key are accepted aliases.
static const KeyName kKeyNames[] = {
    {VK_SPACE, L"Space"},   {VK_TAB, L"Tab"},         {VK_RETURN, L"Enter"},   {VK_ESCAPE, L"Esc"},
    {VK_INSERT, L"Insert"}, {VK_DELETE, L"Delete"},   {VK_HOME, L"Home"},      {VK_END, L"End"},
    {VK_PRIOR, L"PageUp"},  {VK_NEXT, L"PageDown"},   {VK_UP, L"Up"},          {VK_DOWN, L"Down"},
    {VK_LEFT, L"Left"},     {VK_RIGHT, L"Right"},     {VK_OEM_3, L"`"},        {VK_OEM_MINUS, L"-"},
    {VK_OEM_PLUS, L"="},    {VK_OEM_4, L"["},         {VK_OEM_6, L"]"},        {VK_OEM_5, L"\\"},
    {VK_OEM_1, L";"},       {VK_OEM_7, L"'"},         {VK_OEM_COMMA, L","},    {VK_OEM_PERIOD, L"."},
    {VK_OEM_2, L"/"},       {VK_PAUSE, L"Pause"},     {VK_SNAPSHOT, L"PrintScreen"},
    {VK_RETURN, L"Return"}, {VK_ESCAPE, L"Escape"},   {VK_INSERT, L"Ins"},     {VK_DELETE, L"Del"},
    {VK_PRIOR, L"PgUp"},    {VK_NEXT, L"PgDn"},
};

static UINT KeyFromName(const std::wstring& n) {
    if (n.size() == 1) {
        wchar_t c = (wchar_t)towupper(n[0]);
        if ((c >= L'A' && c <= L'Z') || (c >= L'0' && c <= L'9')) return c;
    }
    if (n.size() >= 2 && (n[0] == L'F' || n[0] == L'f') && iswdigit(n[1])) {
        int f = _wtoi(n.c_str() + 1);
        if (f >= 1 && f <= 24 && std::to_wstring(f) == n.substr(1)) return VK_F1 + f - 1;
        return 0;
    }
    if (n.size() == 7 && !_wcsnicmp(n.c_str(), L"Numpad", 6) && iswdigit(n[6])) return VK_NUMPAD0 + (n[6] - L'0');
    for (const auto& k : kKeyNames)
        if (!_wcsicmp(n.c_str(), k.name)) return k.vk;
    return 0;
}

bool Hotkey_Parse(const std::wstring& text, UINT& mods, UINT& vk) {
    mods = 0;
    vk = 0;
    std::vector<std::wstring> parts;
    size_t start = 0;
    while (true) {
        size_t plus = text.find(L'+', start);
        parts.push_back(Trim(text.substr(start, plus == std::wstring::npos ? std::wstring::npos : plus - start)));
        if (plus == std::wstring::npos) break;
        start = plus + 1;
    }
    for (size_t i = 0; i + 1 < parts.size(); i++) {
        const wchar_t* p = parts[i].c_str();
        if (!_wcsicmp(p, L"Ctrl") || !_wcsicmp(p, L"Control")) mods |= MOD_CONTROL;
        else if (!_wcsicmp(p, L"Alt")) mods |= MOD_ALT;
        else if (!_wcsicmp(p, L"Shift")) mods |= MOD_SHIFT;
        else if (!_wcsicmp(p, L"Win") || !_wcsicmp(p, L"Windows")) mods |= MOD_WIN;
        else return (mods = 0), false;
    }
    vk = parts.back().empty() ? 0 : KeyFromName(parts.back());
    if (!vk) mods = 0;
    return vk != 0;
}

std::wstring Hotkey_Format(UINT mods, UINT vk) {
    std::wstring key;
    if ((vk >= 'A' && vk <= 'Z') || (vk >= '0' && vk <= '9')) key = std::wstring(1, (wchar_t)vk);
    else if (vk >= VK_F1 && vk <= VK_F24) key = L"F" + std::to_wstring(vk - VK_F1 + 1);
    else if (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9) key = L"Numpad" + std::to_wstring(vk - VK_NUMPAD0);
    else
        for (const auto& k : kKeyNames)
            if (k.vk == vk) {
                key = k.name;
                break;
            }
    if (key.empty()) return {};
    std::wstring out;
    if (mods & MOD_CONTROL) out += L"Ctrl+";
    if (mods & MOD_ALT) out += L"Alt+";
    if (mods & MOD_SHIFT) out += L"Shift+";
    if (mods & MOD_WIN) out += L"Win+";
    return out + key;
}

// An empty box means no shortcut.
static HotkeyBinding ParseHotkeyString(PCWSTR str) {
    HotkeyBinding hb;
    if (!str || !*str) return hb;
    hb.raw = str;
    UINT mods = 0, vk = 0;
    if (!Hotkey_Parse(str, mods, vk)) return hb;
    hb.modifiers = mods | MOD_NOREPEAT;
    hb.vk = vk;
    return hb;
}

static void RegisterAllHotkeys(HWND hwnd) {
    for (int id = 1; id <= 3; ++id) UnregisterHotKey(hwnd, id);
    ModSettings s;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        s = g_settings;
    }
    auto reg = [&](int id, const HotkeyBinding& hb, const wchar_t* label) {
        if (hb.vk == 0) return;
        if (!RegisterHotKey(hwnd, id, hb.modifiers, hb.vk)) {
            Wh_Log(L"Hotkey conflict: %s (%s) already in use.", label, hb.raw.c_str());
        }
    };
    reg(HK_TOGGLE_FG, s.hkToggleFg, L"toggleForegroundApp");
    reg(HK_EXPAND_PILL, s.hkExpandPill, L"expandCollapsePill");
    reg(HK_RESTORE_ALL, s.hkRestoreAll, L"restoreAll");
}

static void OpenWindhawkSettingsUI() {
    swfset::OpenSettingsWindow();
}

// ==== RiceCaret: the owner's typing caret, GDI+ (gold standard 2026-12-11) ====
// A rounded vertical bar when the gradient is on.
// Off, it is one square pixel in the words' colour, like the Windows cursor.
// The mod keeps its own blink timer: it draws the caret only while its "on" phase is up
// (or always when RiceCaret_BlinkOn() is false).
// Needs <gdiplus.h>, <windows.h>, <wchar.h>. Settings keys: caretGradient, caretTop, caretBottom,
// caretWidth, caretBlink (see RiceCaret_Load). No gap setting: this helper is for centred number
// fields, where the mod places the bar a fixed few pixels from the digits.
struct RiceCaretCfg {
    bool grad = true, blink = true;
    UINT32 top = 0x89B4FA, bot = 0xCBA6F7;  // 0xRRGGBB
    int width = 2;
};
static RiceCaretCfg g_rcCfg;

static bool RiceCaret_ParseHex(PCWSTR s, UINT32& rgb) {
    if (!s) return false;
    while (*s == L' ') s++;
    if (*s == L'#') s++;
    size_t n = wcslen(s);
    while (n && s[n - 1] == L' ') n--;
    if (n != 6) return false;
    UINT32 v = 0;
    for (size_t i = 0; i < 6; i++) {
        WCHAR c = s[i];
        int d = c >= L'0' && c <= L'9' ? c - L'0' : c >= L'a' && c <= L'f' ? c - L'a' + 10 : c >= L'A' && c <= L'F' ? c - L'A' + 10 : -1;
        if (d < 0) return false;
        v = v * 16 + (UINT32)d;
    }
    rgb = v;
    return true;
}

// Reads the five settings. Call from the mod's settings loader (init and Wh_ModSettingsChanged).
static void RiceCaret_Load() {
    RiceCaretCfg c;
    c.grad = Wh_GetIntSetting(L"caretGradient") != 0;
    c.blink = Wh_GetIntSetting(L"caretBlink") != 0;
    c.width = Wh_GetIntSetting(L"caretWidth");
    if (!c.grad) c.width = 1;  // The ordinary Windows cursor.
    if (c.width < 1) c.width = 1;
    if (c.width > 4) c.width = 4;
    PCWSTR t = Wh_GetStringSetting(L"caretTop");
    PCWSTR b = Wh_GetStringSetting(L"caretBottom");
    RiceCaret_ParseHex(t, c.top);
    RiceCaret_ParseHex(b, c.bot);
    Wh_FreeStringSetting(t);
    Wh_FreeStringSetting(b);
    if (!c.grad) c.top = c.bot = 0xCDD6F4;
    g_rcCfg = c;
}

static bool RiceCaret_BlinkOn() { return g_rcCfg.blink; }
// Width of the bar, scaled (scale = the DPI factor for pixels).
static float RiceCaret_W(float scale = 1) { return (float)g_rcCfg.width * scale; }
// Bar top and bottom: about 1.3 x the font size, centred on midY, never taller than the line.
static void RiceCaret_Span(float midY, float fontPx, float lineH, float& top, float& bottom) {
    float h = fontPx * 1.3f;
    if (lineH > 0 && h > lineH) h = lineH;
    top = midY - h / 2;
    bottom = midY + h / 2;
}

// Draws the bar with its left edge at x, from top to bottom. Brushes and path are made per draw
// (a caret paints a few times a second), so nothing stale can outlive a rebuilt target.
static void RiceCaret_Draw(Gdiplus::Graphics& g, float x, float top, float bottom, float scale = 1) {
    if (bottom <= top) return;
    float w = RiceCaret_W(scale);
    auto col = [](UINT32 rgb) { return Gdiplus::Color(255, (BYTE)(rgb >> 16), (BYTE)(rgb >> 8), (BYTE)rgb); };
    if (!g_rcCfg.grad) {  // Square, like the Windows cursor, with no soft edge.
        Gdiplus::SmoothingMode sm = g.GetSmoothingMode();
        g.SetSmoothingMode(Gdiplus::SmoothingModeNone);
        Gdiplus::SolidBrush plain(col(g_rcCfg.top));
        g.FillRectangle(&plain, x, std::round(top), std::max(1.0f, std::round(w)), std::round(bottom - top));
        g.SetSmoothingMode(sm);
        return;
    }
    float d = std::min(w, bottom - top);  // ends are half circles: radius = width / 2
    Gdiplus::GraphicsPath bar;  // straight sides between the two end caps
    bar.AddArc(x, top, d, d, 180.0f, 180.0f);
    bar.AddArc(x, bottom - d, d, d, 0.0f, 180.0f);
    bar.CloseFigure();
    Gdiplus::SmoothingMode oldSm = g.GetSmoothingMode();
    g.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    Gdiplus::LinearGradientBrush* gb = nullptr;
    if (g_rcCfg.grad)
        gb = new Gdiplus::LinearGradientBrush(Gdiplus::PointF(x, top), Gdiplus::PointF(x, bottom), col(g_rcCfg.top), col(g_rcCfg.bot));
    if (gb && gb->GetLastStatus() == Gdiplus::Ok) {
        g.FillPath(gb, &bar);
    } else {  // solid fallback: the top colour
        Gdiplus::SolidBrush sb(col(g_rcCfg.top));
        g.FillPath(&sb, &bar);
    }
    delete gb;
    g.SetSmoothingMode(oldSm);
}
// ==== end RiceCaret (GDI+) ====

static void LoadSettings() {
    ModSettings next;
    RiceCaret_Load();

    auto sDir = WindhawkUtils::StringSetting::make(L"defaultDirection");
    next.defaultDirection = ParseDirection(sDir.get());

    next.includeChildProcesses = Wh_GetIntSetting(L"includeChildProcesses") != 0;

    auto sEdge = WindhawkUtils::StringSetting::make(L"dockEdge");
    {
        std::wstring e = ToLower(sEdge.get());
        if (e == L"left") next.dockEdge = DockEdge::Left;
        else if (e == L"top") next.dockEdge = DockEdge::Top;
        else if (e == L"bottom") next.dockEdge = DockEdge::Bottom;
        else if (e == L"top_left") next.dockEdge = DockEdge::TopLeft;
        else if (e == L"bottom_left") next.dockEdge = DockEdge::BottomLeft;
        else if (e == L"bottom_right") next.dockEdge = DockEdge::BottomRight;
        else next.dockEdge = DockEdge::Right;
    }

    auto sInd = WindhawkUtils::StringSetting::make(L"pillIndicatorMode");
    next.pillIndicatorMode = (ToLower(sInd.get()) == L"pulse") ? PillIndicatorMode::Pulse : PillIndicatorMode::Always;

    next.hoverExpand = Wh_GetIntSetting(L"hoverExpand") != 0;
    next.expandHoverHitArea = Wh_GetIntSetting(L"expandHoverHitArea") != 0;
    int rawMargin = Wh_GetIntSetting(L"hoverHitMarginPx");
    next.hoverHitMarginPx = (rawMargin > 0) ? std::clamp(rawMargin, 4, 40) : 12;
    int rawOffset = Wh_GetIntSetting(L"panelEdgeOffsetPx");
    next.panelEdgeOffsetPx = (rawOffset >= 0) ? std::clamp(rawOffset, 0, 12) : 8;

    auto sFilter = WindhawkUtils::StringSetting::make(L"defaultFilter");
    {
        std::wstring f = ToLower(sFilter.get());
        if (f == L"blocked") next.defaultFilter = AppFilter::Blocked;
        else if (f == L"allowed") next.defaultFilter = AppFilter::Allowed;
        else if (f == L"system") next.defaultFilter = AppFilter::SystemApps;
        else if (f == L"excluded") next.defaultFilter = AppFilter::Excluded;
        else next.defaultFilter = AppFilter::UserApps;
    }

    next.showNonActionableInRunning = Wh_GetIntSetting(L"showNonActionableInRunning") != 0;
    next.showTooltips = Wh_GetIntSetting(L"showTooltips") != 0;
    next.followCursorMonitor = Wh_GetIntSetting(L"followCursorMonitor") != 0;
    next.rememberWindowPosition = Wh_GetIntSetting(L"rememberWindowPosition") != 0;

    int scale = Wh_GetIntSetting(L"panelScale");
    next.panelScale = scale > 0 ? std::clamp(scale, 90, 150) : 100;
    auto sPreset = WindhawkUtils::StringSetting::make(L"windowSizePreset");
    {
        std::wstring p = ToLower(sPreset.get());
        if (p == L"large") next.windowSizePreset = SizePreset::Large;
        else if (p == L"extralarge") next.windowSizePreset = SizePreset::ExtraLarge;
        else next.windowSizePreset = SizePreset::Default;
    }

    next.flyoutAnimation = Wh_GetIntSetting(L"flyoutAnimation") != 0;
    {
        auto sSpeed = WindhawkUtils::StringSetting::make(L"animationSpeed");
        std::wstring v = ToLower(sSpeed.get());
        next.animationSpeed = v == L"veryquick" ? 1 : v == L"quick" ? 2 : v == L"normal" ? 3
                            : v == L"relaxed"   ? 4 : v == L"slow"  ? 5 : 0;
    }

    auto sFs = WindhawkUtils::StringSetting::make(L"fullscreenBehavior");
    {
        std::wstring v = ToLower(sFs.get());
        next.fullscreenBehavior = (v == L"allow") ? FullscreenBehavior::Allow : FullscreenBehavior::Hide;
    }

    next.hideDuringCapture = Wh_GetIntSetting(L"hideDuringCapture") != 0;
    next.enableCycleScheduler = Wh_GetIntSetting(L"enableCycleScheduler") != 0;
    next.rememberCycleTemplates = Wh_GetIntSetting(L"rememberCycleTemplates") != 0;
    next.showCycleMs = Wh_GetIntSetting(L"showCycleMs") != 0;
    next.showCycleWidget = Wh_GetIntSetting(L"showCycleWidget") != 0;
    next.cycleWidgetSize = std::clamp(Wh_GetIntSetting(L"cycleWidgetSize"), 0, 10);
    auto sCycAct = WindhawkUtils::StringSetting::make(L"cycleWidgetAction");
    next.cycleWidgetAction = (_wcsicmp(sCycAct.get(), L"navigate_pill") == 0)
        ? CycleWidgetAction::NavigatePill
        : CycleWidgetAction::SchedulerOnly;

    next.lockSystemProcesses = Wh_GetIntSetting(L"lockSystemProcesses") != 0;
    next.warnOnVpnOrRemote = Wh_GetIntSetting(L"warnOnVpnOrRemote") != 0;
    next.replaceFirewallPrompt = Wh_GetIntSetting(L"replaceFirewallPrompt") != 0;
    next.allowOnPublicNetworks = Wh_GetIntSetting(L"allowOnPublicNetworks") != 0;
    next.autoAllowConnections = Wh_GetIntSetting(L"autoAllowConnections") != 0;
    {
        auto sBox = WindhawkUtils::StringSetting::make(L"confirmBoxSize");
        next.confirmBoxScale = (_wcsicmp(sBox.get(), L"normal") == 0)       ? 1.0
                               : (_wcsicmp(sBox.get(), L"extralarge") == 0) ? 1.6
                                                                             : 1.3;
    }
    next.confirmBoxGlass = Wh_GetIntSetting(L"confirmBoxGlass") != 0;
    next.confirmBoxBackdrop = Wh_GetIntSetting(L"confirmBoxBackdrop") != 0;
    next.contextMenu = Wh_GetIntSetting(L"contextMenu") != 0;
    next.defenderManage = Wh_GetIntSetting(L"defenderManage") != 0;
    next.defenderRealTime = Wh_GetIntSetting(L"defenderRealTime") != 0;
    next.defenderBehavior = Wh_GetIntSetting(L"defenderBehavior") != 0;
    next.defenderScriptScan = Wh_GetIntSetting(L"defenderScriptScan") != 0;
    next.defenderCloud = Wh_GetIntSetting(L"defenderCloud") != 0;
    next.defenderSamples = Wh_GetIntSetting(L"defenderSamples") != 0;
    next.defenderPua = Wh_GetIntSetting(L"defenderPua") != 0;
    next.defenderNetwork = Wh_GetIntSetting(L"defenderNetwork") != 0;
    next.defenderFolderGuard = Wh_GetIntSetting(L"defenderFolderGuard") != 0;
    next.defenderApplyOnStart = Wh_GetIntSetting(L"defenderApplyOnStart") != 0;
    next.defenderTrayRow = Wh_GetIntSetting(L"defenderTrayRow") != 0;
    {
        auto sExcl = WindhawkUtils::StringSetting::make(L"defenderExclusions");
        next.defenderExclusions = sExcl.get();
    }

    auto readHk = [&](PCWSTR key) {
        auto raw = WindhawkUtils::StringSetting::make(key);
        return ParseHotkeyString(raw.get());
    };
    next.hkToggleFg   = readHk(L"toggleForegroundApp");
    next.hkExpandPill = readHk(L"expandCollapsePill");
    next.hkRestoreAll = readHk(L"restoreAll");

    // No edge pill, no hover reveal, no clock button beside the pill (owner, 2026-11-24).
    next.showPill = false;
    next.hoverExpand = false;
    next.expandHoverHitArea = false;
    next.showCycleWidget = false;
    next.followCursorMonitor = false;
    next.rememberWindowPosition = false;
    next.cycleWidgetAction = CycleWidgetAction::SchedulerOnly;
    next.fullscreenBehavior = FullscreenBehavior::Allow;
    next.trayIcon = Wh_GetIntSetting(L"settingsTrayIcon") != 0;

    for (int i = 0; i < 64; ++i) {
        auto app = WindhawkUtils::StringSetting::make(L"autoBlockedApps[%d].appPath", i);
        if (!*app.get()) break;
        AutoBlockRuleCfg r;
        r.appPath = app.get();
        auto dir = WindhawkUtils::StringSetting::make(L"autoBlockedApps[%d].direction", i);
        r.direction = ParseDirection(dir.get());
        r.includeChildProcesses = Wh_GetIntSetting(L"autoBlockedApps[%d].includeChildProcesses", i) != 0;
        next.autoBlockedApps.push_back(std::move(r));
    }

    int settingEdgeInt = (int)next.dockEdge;
    if (g_lastSettingDockEdge == -1) {
        int ov = Wh_GetIntValue(L"dockEdgeOverride", -1);
        if (ov >= 0 && ov <= 6) next.dockEdge = (DockEdge)ov;
    } else if (settingEdgeInt != g_lastSettingDockEdge) {
        Wh_SetIntValue(L"dockEdgeOverride", settingEdgeInt);
    } else {
        int ov = Wh_GetIntValue(L"dockEdgeOverride", -1);
        if (ov >= 0 && ov <= 6) next.dockEdge = (DockEdge)ov;
    }
    g_lastSettingDockEdge = settingEdgeInt;
    ModSettings loaded;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        g_settings = std::move(next);
        g_activeFilter = g_settings.defaultFilter;
        if (g_activeFilter == AppFilter::SystemApps) {
            g_statusBanner = L"System apps are for experts. Leave them alone unless you know what each one does.";
        }
        loaded = g_settings;
    }
    swfdef::NoteLoaded(loaded);
}

// ============================================================================
// Rounded Geometry, Clean Pill Frame, Crisp Rendering
// ============================================================================

static void AddRoundedRectPath(Gdiplus::GraphicsPath& path, Gdiplus::REAL x, Gdiplus::REAL y,
                               Gdiplus::REAL w, Gdiplus::REAL h, Gdiplus::REAL r) {
    Gdiplus::REAL d = std::min(r * 2.0f, std::min(w, h));
    if (d <= 0.5f) {
        path.AddRectangle(Gdiplus::RectF(x, y, w, h));
        return;
    }
    path.AddArc(x, y, d, d, 180.0f, 90.0f);
    path.AddArc(x + w - d, y, d, d, 270.0f, 90.0f);
    path.AddArc(x + w - d, y + h - d, d, d, 0.0f, 90.0f);
    path.AddArc(x, y + h - d, d, d, 90.0f, 90.0f);
    path.CloseFigure();
}

static void FillRoundedRect(Gdiplus::Graphics& g, const Gdiplus::Brush& br,
                            Gdiplus::REAL x, Gdiplus::REAL y, Gdiplus::REAL w, Gdiplus::REAL h, Gdiplus::REAL r) {
    Gdiplus::GraphicsPath path;
    AddRoundedRectPath(path, x, y, w, h, r);
    g.FillPath(&br, &path);
}

static void DrawRoundedRect(Gdiplus::Graphics& g, const Gdiplus::Pen& pen,
                            Gdiplus::REAL x, Gdiplus::REAL y, Gdiplus::REAL w, Gdiplus::REAL h, Gdiplus::REAL r) {
    Gdiplus::GraphicsPath path;
    AddRoundedRectPath(path, x, y, w, h, r);
    g.DrawPath(&pen, &path);
}

// ---------------------------------------------------------------------------
// Mocha look: palette, glass and edge helpers shared by the panel, pill and popups.
// ---------------------------------------------------------------------------
namespace fwc {
constexpr DWORD base = 0x1E1E2E, mantle = 0x181825, crust = 0x11111B;
constexpr DWORD surface0 = 0x313244, surface1 = 0x45475A, surface2 = 0x585B70;
constexpr DWORD overlay0 = 0x6C7086, overlay2 = 0x9399B2;
constexpr DWORD subtext0 = 0xA6ADC8, subtext1 = 0xBAC2DE, text = 0xCDD6F4;
constexpr DWORD blue = 0x89B4FA, mauve = 0xCBA6F7, green = 0xA6E3A1, red = 0xF38BA8;
constexpr DWORD yellow = 0xF9E2AF, peach = 0xFAB387;
}  // namespace fwc

static Gdiplus::Color Moc(DWORD rgb, double a = 1.0) {
    return Gdiplus::Color((BYTE)std::clamp((int)std::lround(a * 255.0), 0, 255), (BYTE)(rgb >> 16),
                          (BYTE)(rgb >> 8), (BYTE)rgb);
}

static DWORD MocMix(DWORD a, DWORD b, double t) {
    t = std::clamp(t, 0.0, 1.0);
    auto ch = [&](int s) {
        int x = (int)((a >> s) & 0xFF), y = (int)((b >> s) & 0xFF);
        return (DWORD)std::clamp((int)std::lround(x + (y - x) * t), 0, 255) << s;
    };
    return ch(16) | ch(8) | ch(0);
}

static COLORREF MocRef(DWORD rgb) {
    return RGB((rgb >> 16) & 0xFF, (rgb >> 8) & 0xFF, rgb & 0xFF);
}

static const wchar_t* FwTextFace() {
    static int ok = -1;
    if (ok < 0) {
        Gdiplus::FontFamily ff(L"FiraCode Nerd Font");
        ok = ff.IsAvailable() ? 1 : 0;
    }
    return ok ? L"FiraCode Nerd Font" : L"Segoe UI";
}

static const wchar_t* FwIconFace() {
    static int ok = -1;
    if (ok < 0) {
        Gdiplus::FontFamily ff(L"Segoe Fluent Icons");
        ok = ff.IsAvailable() ? 1 : 0;
    }
    return ok ? L"Segoe Fluent Icons" : L"Segoe MDL2 Assets";
}

static void FwRound(Gdiplus::Graphics& g, Gdiplus::Color c, Gdiplus::REAL x, Gdiplus::REAL y, Gdiplus::REAL w,
                    Gdiplus::REAL h, Gdiplus::REAL r) {
    Gdiplus::SolidBrush br(c);
    FillRoundedRect(g, br, x, y, w, h, r);
}

// A stroke of width sw sits sw/2 inside the shape, on radius r - sw/2, so it never shaves.
static void FwEdge(Gdiplus::Graphics& g, Gdiplus::Color c, Gdiplus::REAL x, Gdiplus::REAL y, Gdiplus::REAL w,
                   Gdiplus::REAL h, Gdiplus::REAL r, Gdiplus::REAL sw) {
    Gdiplus::Pen pen(c, sw);
    Gdiplus::REAL i = sw * 0.5f;
    DrawRoundedRect(g, pen, x + i, y + i, w - sw, h - sw, std::max(0.0f, r - i));
}

static void FwGradBrushInit(Gdiplus::LinearGradientBrush*& out, Gdiplus::REAL x, Gdiplus::REAL y, Gdiplus::REAL w,
                            Gdiplus::REAL h, double a) {
    out = new Gdiplus::LinearGradientBrush(Gdiplus::RectF(x, y, std::max(1.0f, w), std::max(1.0f, h)),
                                           Moc(fwc::blue, a), Moc(fwc::mauve, a),
                                           Gdiplus::LinearGradientModeForwardDiagonal);
    out->SetWrapMode(Gdiplus::WrapModeTileFlipXY);
}

static void FwGradFill(Gdiplus::Graphics& g, Gdiplus::REAL x, Gdiplus::REAL y, Gdiplus::REAL w, Gdiplus::REAL h,
                       Gdiplus::REAL r, double a = 1.0) {
    Gdiplus::LinearGradientBrush* br = nullptr;
    FwGradBrushInit(br, x, y, w, h, a);
    FillRoundedRect(g, *br, x, y, w, h, r);
    delete br;
}

static void FwGradEdge(Gdiplus::Graphics& g, Gdiplus::REAL x, Gdiplus::REAL y, Gdiplus::REAL w, Gdiplus::REAL h,
                       Gdiplus::REAL r, Gdiplus::REAL sw, double a = 1.0) {
    Gdiplus::LinearGradientBrush* br = nullptr;
    FwGradBrushInit(br, x, y, w, h, a);
    Gdiplus::Pen pen(br, sw);
    Gdiplus::REAL i = sw * 0.5f;
    DrawRoundedRect(g, pen, x + i, y + i, w - sw, h - sw, std::max(0.0f, r - i));
    delete br;
}

// The live window corner radius from the corner-radius mod (8 when it is off), in 96-dpi pixels.
static int PanelCornerRadius() {
    int radius = 8;
    HKEY key;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\custom-corner-radius", 0,
                      KEY_READ | KEY_WOW64_64KEY, &key) == ERROR_SUCCESS) {
        DWORD disabled = 0, size = sizeof(disabled);
        bool off = RegQueryValueExW(key, L"Disabled", nullptr, nullptr, (BYTE*)&disabled, &size) == ERROR_SUCCESS &&
                   disabled;
        DWORD value = 0;
        size = sizeof(value);
        if (!off && RegGetValueW(key, L"Settings", L"radius", RRF_RT_REG_DWORD, nullptr, &value, &size) ==
                        ERROR_SUCCESS &&
            value > 0 && value <= 64)
            radius = (int)value;
        RegCloseKey(key);
    }
    return radius;
}

// Windows' own "Transparency effects" switch. Off means the panel is solid Mocha.
static bool TransparencyOn() {
    DWORD v = 1, size = sizeof(v);
    if (RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"EnableTransparency", RRF_RT_REG_DWORD, nullptr, &v, &size) != ERROR_SUCCESS)
        return true;
    return v != 0;
}

// The settings window's glass (frosted like Explorer) on the open panel; nothing on the pill.
static void ApplyPanelGlass(HWND hwnd, bool on) {
    if (!hwnd) return;
    BOOL dark = TRUE;
    DwmSetWindowAttribute(hwnd, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    COLORREF none = 0xFFFFFFFE;  // DWMWA_COLOR_NONE: the panel draws its own edge.
    DwmSetWindowAttribute(hwnd, 34 /* DWMWA_BORDER_COLOR */, &none, sizeof(none));
    DwmSetWindowAttribute(hwnd, 35 /* DWMWA_CAPTION_COLOR */, &none, sizeof(none));
    if (on) {
        int backdrop = 1;  // DWMSBT_NONE
        DwmSetWindowAttribute(hwnd, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &backdrop, sizeof(backdrop));
    }
    DWM_BLURBEHIND bb{};
    bb.dwFlags = DWM_BB_ENABLE | (on ? DWM_BB_BLURREGION : 0);
    bb.fEnable = on ? TRUE : FALSE;
    bb.hRgnBlur = on ? CreateRectRgn(0, 0, -1, -1) : nullptr;
    DwmEnableBlurBehindWindow(hwnd, &bb);
    if (bb.hRgnBlur) DeleteObject(bb.hRgnBlur);
    struct FwAccentPolicy { int state, flags, abgr, animation; };
    struct FwCompositionData { DWORD attribute; void* data; SIZE_T size; };
    using FwSetComposition_t = BOOL(WINAPI*)(HWND, FwCompositionData*);
    if (auto setComposition = (FwSetComposition_t)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"),
                                                                        "SetWindowCompositionAttribute")) {
        FwAccentPolicy policy = on ? FwAccentPolicy{4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, (int)0x012E1E1E, 0}
                                   : FwAccentPolicy{0, 0, 0, 0};
        FwCompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
        setComposition(hwnd, &data);
    }
}

// Open and close motion for the panel and the boxes. The mod's own switch, the switch every
// DavidHiFi mod follows (HKCU\Software\DavidHiFi\Motion, written by Seamless Workshop) and
// Windows "Animation effects" all have to allow it. scale stretches the time: 2 = twice as long.
static bool FwMotion(double* scale) {
    bool modOn = true;
    int level = 0;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        modOn = g_settings.flyoutAnimation;
        level = g_settings.animationSpeed;
    }
    static constexpr double kLevels[] = {1.0, 0.5, 0.75, 1.0, 1.5, 2.0};
    bool globalOn = true;
    double globalScale = 1.0;
    HKEY key = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_QUERY_VALUE, &key) ==
        ERROR_SUCCESS) {
        DWORD value = 0, type = 0, size = sizeof(value);
        if (RegQueryValueExW(key, L"Enabled", nullptr, &type, (BYTE*)&value, &size) == ERROR_SUCCESS &&
            type == REG_DWORD)
            globalOn = value != 0;
        WCHAR text[32] = {};
        size = sizeof(text) - sizeof(WCHAR);
        if (RegQueryValueExW(key, L"Speed", nullptr, &type, (BYTE*)text, &size) == ERROR_SUCCESS) {
            if (type == REG_DWORD) {
                globalScale = std::clamp((double)*(DWORD*)text, 25.0, 400.0) / 100.0;
            } else if (type == REG_SZ) {
                static const wchar_t* kNames[] = {L"", L"veryQuick", L"quick", L"normal", L"relaxed", L"slow"};
                for (int i = 1; i < 6; i++)
                    if (_wcsicmp(text, kNames[i]) == 0) globalScale = kLevels[i];
            }
        }
        RegCloseKey(key);
    }
    if (scale) *scale = (level > 0 && level < 6) ? kLevels[level] : globalScale;
    BOOL anim = TRUE;
    if (!SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &anim, 0)) anim = TRUE;
    return modOn && globalOn && anim;
}

static double FwNowMs() {
    static LARGE_INTEGER freq{};
    if (!freq.QuadPart) QueryPerformanceFrequency(&freq);
    LARGE_INTEGER now{};
    QueryPerformanceCounter(&now);
    return (double)now.QuadPart * 1000.0 / (double)freq.QuadPart;
}

// A top-down 32-bit premultiplied drawing surface with its own DC (for icons and clipping).
struct FwLayer {
    HDC dc = nullptr;
    HBITMAP bmp = nullptr;
    HGDIOBJ old = nullptr;
    void* bits = nullptr;
    int w = 0, h = 0;
    bool Make(HDC ref, int cw, int ch) {
        w = cw;
        h = ch;
        dc = CreateCompatibleDC(ref);
        BITMAPINFO bmi{};
        bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth = cw;
        bmi.bmiHeader.biHeight = -ch;
        bmi.bmiHeader.biPlanes = 1;
        bmi.bmiHeader.biBitCount = 32;
        bmi.bmiHeader.biCompression = BI_RGB;
        bmp = CreateDIBSection(ref, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
        if (!dc || !bmp || !bits) return false;
        old = SelectObject(dc, bmp);
        memset(bits, 0, (size_t)cw * (size_t)ch * 4);
        return true;
    }
    ~FwLayer() {
        if (dc && old) SelectObject(dc, old);
        if (bmp) DeleteObject(bmp);
        if (dc) DeleteDC(dc);
    }
};

// ---------------------------------------------------------------------------
// The Mocha yes/no box: frosted glass, one 2px window edge, the panel's buttons.
// Enter or Space picks the focused button, Esc or N says no, Y says yes, Tab and
// the arrow keys move between the two.
// ---------------------------------------------------------------------------
constexpr wchar_t kConfirmClass[] = L"SeamlessFirewall_Confirm_v1";
constexpr UINT_PTR TIMER_CONFIRM_FADE = 90;
constexpr UINT_PTR TIMER_CONFIRM_GROW = 91;
constexpr wchar_t kBackdropClass[] = L"SeamlessFirewall_Backdrop_v1";

struct FwConfirmState {
    std::wstring title, body, yes, no;
    bool danger = false, question = false, glass = false;
    double scale = 1.3;  // the Box size setting
    bool inside = false, tracking = false, done = false, result = false;
    int hover = 0;  // 1 = no button, 2 = yes button
    int focus = 2;
    RECT rcNo{}, rcYes{};
    int bodyTop = 0, bodyH = 0;
    // The "More details" fold: closed at first; a click on its row grows the box smoothly.
    std::vector<std::pair<std::wstring, std::wstring>> details;
    bool detailsOpen = false;
    double detailsVis = 0.0, detailsFrom = 0.0, detailsTo = 0.0, detailsStart = 0.0, detailsMs = 0.0;
    int detailsH = 0, labelW = 0;
    RECT rcMore{};
    // The dark blur over every screen while the box waits: one click-through window per screen,
    // faded with the box.
    std::vector<HWND> backdrops;
    int backdropAlpha = 255;
    ~FwConfirmState() {
        for (HWND h : backdrops)
            if (IsWindow(h)) DestroyWindow(h);
    }
    DWORD openTick = 0;
    // A box that does not wait (the connection request) posts doneMsg to doneTo with the
    // answer in wParam and its own window in lParam instead of ending a message loop.
    HWND doneTo = nullptr;
    UINT doneMsg = 0;
    // Open and close motion: a solid frame fades and slides while the window is layered.
    // Once the open settles the layer goes and the glass comes on (a layered window
    // only shows a flat blur); the close switches the glass off again first.
    bool settled = false, closing = false;
    double animStart = 0.0, animMs = 0.0, vis = 0.0, closeFrom = 1.0;
    int finalX = 0, finalY = 0, slidePx = 0;
};
static FwConfirmState* g_confirm = nullptr;

// Every size in the box is a 96-dpi value times the Box size setting; edges stay 2px.
static int BoxPx(int v, UINT dpi, double k) {
    return DpiScale((int)std::lround(v * k), dpi);
}

static double ConfirmBoxScale() {
    std::lock_guard<std::mutex> lk(g_settingsMtx);
    return g_settings.confirmBoxScale;
}

static bool ConfirmBoxGlassOn() {
    std::lock_guard<std::mutex> lk(g_settingsMtx);
    return g_settings.confirmBoxGlass;
}

static bool ConfirmBoxBackdropOn() {
    std::lock_guard<std::mutex> lk(g_settingsMtx);
    return g_settings.confirmBoxBackdrop;
}

static int FwConfirmHit(const FwConfirmState* st, POINT pt) {
    if (PtInRect(&st->rcYes, pt)) return 2;
    if (PtInRect(&st->rcNo, pt)) return 1;
    if (!st->details.empty() && PtInRect(&st->rcMore, pt)) return 3;
    return 0;
}

// ---- The screen behind the box: dark tint and blur on every screen, never takes a click.
static LRESULT CALLBACK FwBackdropProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_NCHITTEST:
            return HTTRANSPARENT;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps{};
            HDC dc = BeginPaint(hwnd, &ps);
            // With the blur on, black lets the frosted tint show; solid mode paints Mocha crust.
            bool blur = GetWindowLongPtrW(hwnd, GWLP_USERDATA) != 0;
            HBRUSH br = blur ? (HBRUSH)GetStockObject(BLACK_BRUSH)
                             : CreateSolidBrush(RGB(fwc::crust >> 16 & 0xFF, fwc::crust >> 8 & 0xFF, fwc::crust & 0xFF));
            FillRect(dc, &ps.rcPaint, br);
            if (!blur) DeleteObject(br);
            EndPaint(hwnd, &ps);
            return 0;
        }
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static void FwBackdropAlpha(FwConfirmState* st, double e) {
    if (!st) return;
    BYTE a = (BYTE)std::clamp((int)std::lround(st->backdropAlpha * std::clamp(e, 0.0, 1.0)), 0, 255);
    for (HWND h : st->backdrops)
        if (IsWindow(h)) SetLayeredWindowAttributes(h, 0, a, LWA_ALPHA);
}

static void FwBackdropClose(FwConfirmState* st) {
    if (!st) return;
    for (HWND h : st->backdrops)
        if (IsWindow(h)) DestroyWindow(h);
    st->backdrops.clear();
}

// Puts the screen covers up (still see-through at 0) and keeps the box above them.
static void FwBackdropShow(FwConfirmState* st, HWND box) {
    if (!st) return;
    for (HWND h : st->backdrops)
        if (IsWindow(h))
            SetWindowPos(h, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
    if (box) SetWindowPos(box, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
}

static void FwBackdropOpen(FwConfirmState* st, HWND box) {
    if (!st || !st->backdrops.empty() || !ConfirmBoxBackdropOn()) return;
    static bool registered = false;
    HINSTANCE inst = GetModuleHandleW(nullptr);
    if (!registered) {
        WNDCLASSEXW wc{sizeof(wc)};
        wc.lpfnWndProc = FwBackdropProc;
        wc.hInstance = inst;
        wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
        wc.lpszClassName = kBackdropClass;
        registered = RegisterClassExW(&wc) != 0 || GetLastError() == ERROR_CLASS_ALREADY_EXISTS;
        if (!registered) return;
    }
    bool blur = TransparencyOn() && ConfirmBoxGlassOn();
    st->backdropAlpha = blur ? 255 : 150;
    std::vector<RECT> screens;
    EnumDisplayMonitors(
        nullptr, nullptr,
        [](HMONITOR, HDC, LPRECT rc, LPARAM lp) -> BOOL {
            reinterpret_cast<std::vector<RECT>*>(lp)->push_back(*rc);
            return TRUE;
        },
        (LPARAM)&screens);
    struct BdAccent { int state, flags, abgr, animation; };
    struct BdComposition { DWORD attribute; void* data; SIZE_T size; };
    using BdSetComposition_t = BOOL(WINAPI*)(HWND, BdComposition*);
    static auto setComposition =
        (BdSetComposition_t)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    for (const RECT& rc : screens) {
        HWND h = CreateWindowExW(WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_NOACTIVATE,
                                 kBackdropClass, L"", WS_POPUP, rc.left, rc.top, rc.right - rc.left,
                                 rc.bottom - rc.top, nullptr, nullptr, inst, nullptr);
        Mod_Streamer(h);
        if (!h) continue;
        SetWindowLongPtrW(h, GWLP_USERDATA, blur ? 1 : 0);
        BOOL off = TRUE;
        DwmSetWindowAttribute(h, DWMWA_TRANSITIONS_FORCEDISABLED, &off, sizeof(off));
        if (blur && setComposition) {
            MARGINS m{-1, -1, -1, -1};
            DwmExtendFrameIntoClientArea(h, &m);
            // Mocha crust at 60 %: dark enough that the box is the only thing to read.
            int tint = (int)((0x99u << 24) | (fwc::crust & 0xFF) << 16 | (fwc::crust & 0xFF00) | (fwc::crust >> 16 & 0xFF));
            BdAccent policy{4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, tint, 0};
            BdComposition data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
            setComposition(h, &data);
        }
        SetLayeredWindowAttributes(h, 0, 0, LWA_ALPHA);
        st->backdrops.push_back(h);
    }
    FwBackdropShow(st, box);
}

static SIZE FwConfirmLayout(HWND hwnd, FwConfirmState* st) {
    UINT dpi = GetDpiForWindow(hwnd);
    int pad = BoxPx(20, dpi, st->scale);
    int w = BoxPx(380, dpi, st->scale);
    int textX = pad + BoxPx(34, dpi, st->scale);
    const wchar_t* face = FwTextFace();
    Gdiplus::Font bodyFont(face, (Gdiplus::REAL)BoxPx(12, dpi, st->scale), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
    Gdiplus::Font btnFont(face, (Gdiplus::REAL)BoxPx(12, dpi, st->scale), Gdiplus::FontStyleBold, Gdiplus::UnitPixel);
    HDC dc = GetDC(hwnd);
    Gdiplus::RectF bodyBox, yesBox, noBox, moreBox;
    int rowGap = BoxPx(4, dpi, st->scale);
    {
        Gdiplus::Graphics g(dc);
        g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);
        Gdiplus::RectF lay(0, 0, (Gdiplus::REAL)(w - textX - pad), 4000.0f);
        g.MeasureString(st->body.c_str(), -1, &bodyFont, lay, &bodyBox);
        Gdiplus::PointF o(0, 0);
        g.MeasureString(st->yes.c_str(), -1, &btnFont, o, &yesBox);
        g.MeasureString(st->no.c_str(), -1, &btnFont, o, &noBox);
        if (!st->details.empty()) {
            g.MeasureString(L"Fewer details", -1, &bodyFont, o, &moreBox);
            Gdiplus::REAL lw = 0;
            for (const auto& d : st->details) {
                Gdiplus::RectF b;
                g.MeasureString(d.first.c_str(), -1, &bodyFont, o, &b);
                lw = std::max(lw, b.Width);
            }
            st->labelW = (int)std::ceil(lw) + BoxPx(12, dpi, st->scale);
            Gdiplus::REAL vw = (Gdiplus::REAL)std::max(40, w - pad - textX - st->labelW);
            st->detailsH = BoxPx(6, dpi, st->scale);
            for (const auto& d : st->details) {
                Gdiplus::RectF b;
                g.MeasureString(d.second.c_str(), -1, &bodyFont, Gdiplus::RectF(0, 0, vw, 4000.0f), &b);
                st->detailsH += (int)std::ceil(b.Height) + rowGap;
            }
        }
    }
    ReleaseDC(hwnd, dc);
    st->bodyTop = pad + BoxPx(24, dpi, st->scale);
    st->bodyH = (int)std::ceil(bodyBox.Height) + BoxPx(2, dpi, st->scale);
    int afterText = st->bodyTop + st->bodyH;
    st->rcMore = RECT{};
    if (!st->details.empty()) {
        int moreTop = afterText + BoxPx(10, dpi, st->scale);
        int moreLeft = textX - BoxPx(8, dpi, st->scale);
        st->rcMore = RECT{moreLeft, moreTop, textX + BoxPx(22, dpi, st->scale) + (int)std::ceil(moreBox.Width) + BoxPx(12, dpi, st->scale),
                          moreTop + BoxPx(26, dpi, st->scale)};
        afterText = st->rcMore.bottom + (int)std::lround(st->detailsH * st->detailsVis);
    }
    int btnTop = afterText + BoxPx(20, dpi, st->scale);
    int btnH = BoxPx(32, dpi, st->scale);
    int minW = BoxPx(88, dpi, st->scale), side = BoxPx(18, dpi, st->scale), gap = BoxPx(8, dpi, st->scale);
    int yesW = std::max(minW, (int)std::ceil(yesBox.Width) + 2 * side);
    int noW = std::max(minW, (int)std::ceil(noBox.Width) + 2 * side);
    st->rcYes = RECT{w - pad - yesW, btnTop, w - pad, btnTop + btnH};
    st->rcNo = RECT{st->rcYes.left - gap - noW, btnTop, st->rcYes.left - gap, btnTop + btnH};
    return SIZE{w, btnTop + btnH + pad};
}

static void FwConfirmPaint(HWND hwnd, FwConfirmState* st) {
    PAINTSTRUCT ps{};
    HDC hdc = BeginPaint(hwnd, &ps);
    RECT rc{};
    GetClientRect(hwnd, &rc);
    int w = rc.right, h = rc.bottom;
    FwLayer layer;
    if (w > 0 && h > 0 && st && layer.Make(hdc, w, h)) {
        UINT dpi = GetDpiForWindow(hwnd);
        Gdiplus::Bitmap canvas(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)layer.bits);
        Gdiplus::Graphics g(&canvas);
        g.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);
        g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
        g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);

        // Frosted Mocha while the glass is on, solid Mocha otherwise. The box always sits on the
        // dark panel, so its fill is lighter than the panel's or the colour under it never moves.
        g.Clear(Moc(fwc::base, st->glass ? 0.40 : 1.0));
        Gdiplus::REAL winR = (Gdiplus::REAL)DpiScale(PanelCornerRadius(), dpi);
        Gdiplus::REAL ew = (Gdiplus::REAL)std::max(2, DpiScale(2, dpi));
        if (st->inside)
            FwGradEdge(g, 0, 0, (Gdiplus::REAL)w, (Gdiplus::REAL)h, winR, ew);
        else
            FwEdge(g, Moc(fwc::surface2), 0, 0, (Gdiplus::REAL)w, (Gdiplus::REAL)h, winR, ew);

        const wchar_t* face = FwTextFace();
        Gdiplus::Font titleFont(face, (Gdiplus::REAL)BoxPx(15, dpi, st->scale), Gdiplus::FontStyleBold, Gdiplus::UnitPixel);
        Gdiplus::Font bodyFont(face, (Gdiplus::REAL)BoxPx(12, dpi, st->scale), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
        Gdiplus::Font btnFont(face, (Gdiplus::REAL)BoxPx(12, dpi, st->scale), Gdiplus::FontStyleBold, Gdiplus::UnitPixel);
        Gdiplus::Font iconFont(FwIconFace(), (Gdiplus::REAL)BoxPx(18, dpi, st->scale), Gdiplus::FontStyleRegular,
                               Gdiplus::UnitPixel);
        Gdiplus::SolidBrush textBr(Moc(fwc::text)), subBr(Moc(fwc::subtext1)), crustBr(Moc(fwc::crust));
        Gdiplus::SolidBrush iconBr(Moc(st->question ? fwc::blue : fwc::peach));
        Gdiplus::StringFormat sfCenter, sfLeft;
        sfCenter.SetAlignment(Gdiplus::StringAlignmentCenter);
        sfCenter.SetLineAlignment(Gdiplus::StringAlignmentCenter);
        sfLeft.SetLineAlignment(Gdiplus::StringAlignmentCenter);
        sfLeft.SetTrimming(Gdiplus::StringTrimmingEllipsisCharacter);
        sfLeft.SetFormatFlags(Gdiplus::StringFormatFlagsNoWrap);

        int pad = BoxPx(20, dpi, st->scale);
        int textX = pad + BoxPx(34, dpi, st->scale);
        Gdiplus::RectF iconRf((Gdiplus::REAL)pad, (Gdiplus::REAL)pad, (Gdiplus::REAL)BoxPx(24, dpi, st->scale),
                              (Gdiplus::REAL)BoxPx(24, dpi, st->scale));
        g.DrawString(st->question ? L"\xE9CE" : L"\xE7BA", -1, &iconFont, iconRf, &sfCenter, &iconBr);
        Gdiplus::RectF titleRf((Gdiplus::REAL)textX, (Gdiplus::REAL)pad, (Gdiplus::REAL)(w - textX - pad),
                               (Gdiplus::REAL)BoxPx(24, dpi, st->scale));
        g.DrawString(st->title.c_str(), -1, &titleFont, titleRf, &sfLeft, &textBr);
        Gdiplus::RectF bodyRf((Gdiplus::REAL)textX, (Gdiplus::REAL)st->bodyTop, (Gdiplus::REAL)(w - textX - pad),
                              (Gdiplus::REAL)st->bodyH);
        g.DrawString(st->body.c_str(), -1, &bodyFont, bodyRf, nullptr, &subBr);

        // Short buttons are full pills; every edge is the one 2px edge.
        Gdiplus::REAL rad = (Gdiplus::REAL)(st->rcYes.bottom - st->rcYes.top) / 2;
        Gdiplus::REAL ew2 = (Gdiplus::REAL)std::max(2, DpiScale(2, dpi));
        auto rf = [](const RECT& r) {
            return Gdiplus::RectF((Gdiplus::REAL)r.left, (Gdiplus::REAL)r.top, (Gdiplus::REAL)(r.right - r.left),
                                  (Gdiplus::REAL)(r.bottom - r.top));
        };

        // "More details": a chevron row; open, it shows the program, port, network and maker.
        if (!st->details.empty()) {
            Gdiplus::RectF mr = rf(st->rcMore);
            bool lit = st->hover == 3;
            if (lit) {
                FwRound(g, Moc(fwc::surface0, 0.7), mr.X, mr.Y, mr.Width, mr.Height, mr.Height / 2);
                FwGradEdge(g, mr.X, mr.Y, mr.Width, mr.Height, mr.Height / 2, ew2);
            }
            Gdiplus::Font chevFont(FwIconFace(), (Gdiplus::REAL)BoxPx(10, dpi, st->scale), Gdiplus::FontStyleRegular,
                                   Gdiplus::UnitPixel);
            Gdiplus::REAL inset = (Gdiplus::REAL)BoxPx(8, dpi, st->scale);
            Gdiplus::RectF cr(mr.X + inset, mr.Y, (Gdiplus::REAL)BoxPx(14, dpi, st->scale), mr.Height);
            g.DrawString(st->detailsOpen ? L"\xE70E" : L"\xE70D", -1, &chevFont, cr, &sfCenter, lit ? &textBr : &subBr);
            Gdiplus::REAL tx = cr.X + cr.Width + (Gdiplus::REAL)BoxPx(6, dpi, st->scale);
            Gdiplus::RectF tr(tx, mr.Y, mr.X + mr.Width - tx, mr.Height);
            g.DrawString(st->detailsOpen ? L"Fewer details" : L"More details", -1, &bodyFont, tr, &sfLeft,
                         lit ? &textBr : &subBr);
            int shown = (int)std::lround(st->detailsH * st->detailsVis);
            if (shown > 0) {
                g.SetClip(Gdiplus::RectF(0, (Gdiplus::REAL)st->rcMore.bottom, (Gdiplus::REAL)w, (Gdiplus::REAL)shown));
                Gdiplus::SolidBrush labelBr(Moc(fwc::overlay2, st->detailsVis));
                Gdiplus::SolidBrush valueBr(Moc(fwc::text, st->detailsVis));
                Gdiplus::REAL y = (Gdiplus::REAL)(st->rcMore.bottom + BoxPx(6, dpi, st->scale));
                Gdiplus::REAL vx = (Gdiplus::REAL)(textX + st->labelW);
                Gdiplus::REAL vw = (Gdiplus::REAL)std::max(40, w - pad - textX - st->labelW);
                for (const auto& d : st->details) {
                    Gdiplus::RectF b;
                    g.MeasureString(d.second.c_str(), -1, &bodyFont, Gdiplus::RectF(0, 0, vw, 4000.0f), &b);
                    Gdiplus::REAL rh = std::ceil(b.Height);
                    g.DrawString(d.first.c_str(), -1, &bodyFont, Gdiplus::RectF((Gdiplus::REAL)textX, y, (Gdiplus::REAL)st->labelW, rh),
                                 nullptr, &labelBr);
                    g.DrawString(d.second.c_str(), -1, &bodyFont, Gdiplus::RectF(vx, y, vw, rh), nullptr, &valueBr);
                    y += rh + (Gdiplus::REAL)BoxPx(4, dpi, st->scale);
                }
                g.ResetClip();
            }
        }
        // "No": Mocha surface with one 2px edge, grey at rest, blue to mauve on hover or focus.
        {
            Gdiplus::RectF r = rf(st->rcNo);
            bool lit = st->hover == 1 || st->focus == 1;
            FwRound(g, Moc(st->hover == 1 ? fwc::surface1 : fwc::surface0, 0.85), r.X, r.Y, r.Width, r.Height, rad);
            if (lit) FwGradEdge(g, r.X, r.Y, r.Width, r.Height, rad, ew2);
            else FwEdge(g, Moc(fwc::surface2), r.X, r.Y, r.Width, r.Height, rad, ew2);
            g.DrawString(st->no.c_str(), -1, &btnFont, r, &sfCenter, lit ? &textBr : &subBr);
        }
        // "Yes": red when it cuts something off, the accent gradient otherwise; hover lifts it,
        // focus draws a light 2px ring inside it.
        {
            Gdiplus::RectF r = rf(st->rcYes);
            if (st->danger) FwRound(g, Moc(fwc::red), r.X, r.Y, r.Width, r.Height, rad);
            else FwGradFill(g, r.X, r.Y, r.Width, r.Height, rad);
            if (st->hover == 2) FwRound(g, Moc(fwc::text, 0.14), r.X, r.Y, r.Width, r.Height, rad);
            if (st->focus == 2) FwEdge(g, Moc(fwc::text, 0.85), r.X, r.Y, r.Width, r.Height, rad, ew2);
            g.DrawString(st->yes.c_str(), -1, &btnFont, r, &sfCenter, &crustBr);
        }
        BitBlt(hdc, 0, 0, w, h, layer.dc, 0, 0, SRCCOPY);
    }
    EndPaint(hwnd, &ps);
}

// The open has settled: drop the layer so DWM blurs behind the box, and draw the glass.
static void FwBoxSettle(HWND hwnd, FwConfirmState* st) {
    if (!st || st->settled || st->closing) return;
    KillTimer(hwnd, TIMER_CONFIRM_FADE);
    st->settled = true;
    st->vis = 1.0;
    FwBackdropAlpha(st, 1.0);
    SetWindowPos(hwnd, nullptr, st->finalX, st->finalY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    if (ex & WS_EX_LAYERED) SetWindowLongPtrW(hwnd, GWL_EXSTYLE, ex & ~WS_EX_LAYERED);
    bool glass = TransparencyOn() && ConfirmBoxGlassOn();
    ApplyPanelGlass(hwnd, glass);
    st->glass = glass;
    SetWindowPos(hwnd, nullptr, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
    RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
}

// The box has its final place and size and is not shown yet.
static void FwBoxStartOpen(HWND hwnd, FwConfirmState* st, int x, int y) {
    st->finalX = x;
    st->finalY = y;
    st->openTick = GetTickCount();
    FwBackdropOpen(st, hwnd);
    double scale = 1.0;
    if (!FwMotion(&scale)) {
        FwBoxSettle(hwnd, st);
        return;
    }
    st->slidePx = MulDiv(8, (int)GetDpiForWindow(hwnd), 96);
    st->animMs = 160.0 * scale;
    st->animStart = 0.0;  // set on the first tick, after the first paint
    st->vis = 0.0;
    SetLayeredWindowAttributes(hwnd, 0, 0, LWA_ALPHA);
    SetWindowPos(hwnd, nullptr, x, y + st->slidePx, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    SetTimer(hwnd, TIMER_CONFIRM_FADE, 10, nullptr);
}

static void FwBoxCloseDone(HWND hwnd, FwConfirmState* st) {
    KillTimer(hwnd, TIMER_CONFIRM_FADE);
    KillTimer(hwnd, TIMER_CONFIRM_GROW);
    st->done = true;
    ShowWindow(hwnd, SW_HIDE);
    FwBackdropClose(st);
    if (st->doneMsg && st->doneTo) PostMessageW(st->doneTo, st->doneMsg, st->result ? 1 : 0, (LPARAM)hwnd);
}

// One step of the open or close: alpha and an 8 DIP slide, nothing redrawn.
static void FwBoxStep(HWND hwnd, FwConfirmState* st) {
    if (st->animStart <= 0.0) st->animStart = FwNowMs();
    double t = st->animMs > 0.0 ? std::clamp((FwNowMs() - st->animStart) / st->animMs, 0.0, 1.0) : 1.0;
    double e = st->closing ? st->closeFrom * (1.0 - t * t * t) : 1.0 - std::pow(1.0 - t, 3.0);
    st->vis = e;
    SetLayeredWindowAttributes(hwnd, 0, (BYTE)std::clamp((int)std::lround(255.0 * e), 0, 255), LWA_ALPHA);
    FwBackdropAlpha(st, e);
    SetWindowPos(hwnd, nullptr, st->finalX, st->finalY + (int)std::lround((1.0 - e) * st->slidePx), 0, 0,
                 SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    if (t >= 1.0) {
        if (st->closing) FwBoxCloseDone(hwnd, st);
        else FwBoxSettle(hwnd, st);
    }
}

static void FwConfirmFinish(HWND hwnd, FwConfirmState* st, bool yes) {
    if (!st || st->done || st->closing) return;
    st->result = yes;
    if (GetCapture() == hwnd) ReleaseCapture();
    double scale = 1.0;
    if (!FwMotion(&scale) || !IsWindowVisible(hwnd)) {
        FwBoxCloseDone(hwnd, st);
        return;
    }
    KillTimer(hwnd, TIMER_CONFIRM_FADE);
    KillTimer(hwnd, TIMER_CONFIRM_GROW);
    st->closeFrom = st->settled ? 1.0 : std::clamp(st->vis, 0.0, 1.0);
    if (st->settled) {
        RECT wr{};
        GetWindowRect(hwnd, &wr);
        st->finalX = wr.left;
        st->finalY = wr.top;
    }
    if (!st->slidePx) st->slidePx = MulDiv(8, (int)GetDpiForWindow(hwnd), 96);
    st->closing = true;
    // Never fade the glass: switch it off and fade a solid frame instead.
    ApplyPanelGlass(hwnd, false);
    st->glass = false;
    LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    if (!(ex & WS_EX_LAYERED)) SetWindowLongPtrW(hwnd, GWL_EXSTYLE, ex | WS_EX_LAYERED);
    SetLayeredWindowAttributes(hwnd, 0, (BYTE)std::lround(255.0 * st->closeFrom), LWA_ALPHA);
    RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
    st->animMs = 120.0 * scale;
    st->animStart = FwNowMs();
    SetTimer(hwnd, TIMER_CONFIRM_FADE, 10, nullptr);
}

static void FwBoxResize(HWND hwnd, FwConfirmState* st) {
    SIZE sz = FwConfirmLayout(hwnd, st);
    RECT wr{};
    GetWindowRect(hwnd, &wr);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(MonitorFromRect(&wr, MONITOR_DEFAULTTONEAREST), &mi);
    int y = st->settled ? (int)wr.top : st->finalY;
    if (y + (int)sz.cy > (int)mi.rcWork.bottom) y = std::max((int)mi.rcWork.top, (int)mi.rcWork.bottom - (int)sz.cy);
    if (st->settled) {
        SetWindowPos(hwnd, nullptr, wr.left, y, sz.cx, sz.cy, SWP_NOZORDER | SWP_NOACTIVATE);
    } else {
        st->finalY = y;
        SetWindowPos(hwnd, nullptr, 0, 0, sz.cx, sz.cy, SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
    RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
}

static void FwDetailsToggle(HWND hwnd, FwConfirmState* st) {
    if (!st || st->details.empty() || st->closing || st->done) return;
    st->detailsOpen = !st->detailsOpen;
    st->detailsFrom = st->detailsVis;
    st->detailsTo = st->detailsOpen ? 1.0 : 0.0;
    double scale = 1.0;
    if (!FwMotion(&scale)) {
        KillTimer(hwnd, TIMER_CONFIRM_GROW);
        st->detailsVis = st->detailsTo;
        FwBoxResize(hwnd, st);
        return;
    }
    st->detailsMs = 200.0 * scale;
    st->detailsStart = FwNowMs();
    SetTimer(hwnd, TIMER_CONFIRM_GROW, 10, nullptr);
}

static void FwDetailsStep(HWND hwnd, FwConfirmState* st) {
    double t = st->detailsMs > 0.0 ? std::clamp((FwNowMs() - st->detailsStart) / st->detailsMs, 0.0, 1.0) : 1.0;
    double e = 1.0 - std::pow(1.0 - t, 3.0);
    st->detailsVis = st->detailsFrom + (st->detailsTo - st->detailsFrom) * e;
    FwBoxResize(hwnd, st);
    if (t >= 1.0) KillTimer(hwnd, TIMER_CONFIRM_GROW);
}

static LRESULT CALLBACK FwConfirmProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (msg == WM_NCCREATE) {
        auto* cs = reinterpret_cast<CREATESTRUCTW*>(lParam);
        if (cs && cs->lpCreateParams) SetWindowLongPtrW(hwnd, GWLP_USERDATA, (LONG_PTR)cs->lpCreateParams);
    }
    FwConfirmState* st = reinterpret_cast<FwConfirmState*>(GetWindowLongPtrW(hwnd, GWLP_USERDATA));
    if (!st) st = g_confirm;
    // A box that is fading out takes no more clicks or keys.
    if (st && st->closing &&
        ((msg >= WM_MOUSEFIRST && msg <= WM_MOUSELAST) || msg == WM_KEYDOWN || msg == WM_CHAR))
        return 0;
    switch (msg) {
        case WM_CREATE: {
            BOOL dark = TRUE;
            DwmSetWindowAttribute(hwnd, DWMWA_USE_IMMERSIVE_DARK_MODE, &dark, sizeof(dark));
            DWORD pref = DWMWCP_ROUND;
            DwmSetWindowAttribute(hwnd, DWMWA_WINDOW_CORNER_PREFERENCE, &pref, sizeof(pref));
            MARGINS m{-1, -1, -1, -1};
            DwmExtendFrameIntoClientArea(hwnd, &m);
            // The glass comes on once the open has settled (FwBoxSettle).
            ApplyPanelGlass(hwnd, false);
            if (st) st->glass = false;
            return 0;
        }
        case WM_NCACTIVATE:
            return TRUE;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT:
            FwConfirmPaint(hwnd, st);
            return 0;
        case WM_TIMER:
            if (wParam == TIMER_CONFIRM_FADE && st) FwBoxStep(hwnd, st);
            if (wParam == TIMER_CONFIRM_GROW && st) FwDetailsStep(hwnd, st);
            return 0;
        case WM_SETCURSOR:
            if (st && LOWORD(lParam) == HTCLIENT) {
                POINT pt{};
                GetCursorPos(&pt);
                ScreenToClient(hwnd, &pt);
                SetCursor(LoadCursorW(nullptr, FwConfirmHit(st, pt) ? IDC_HAND : IDC_ARROW));
                return TRUE;
            }
            break;
        case WM_MOUSEMOVE:
            if (st) {
                if (!st->tracking) {
                    TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
                    TrackMouseEvent(&tme);
                    st->tracking = true;
                }
                POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
                int hov = FwConfirmHit(st, pt);
                if (hov != st->hover || !st->inside) {
                    st->hover = hov;
                    st->inside = true;
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
            }
            return 0;
        case WM_MOUSELEAVE:
            if (st) {
                st->tracking = false;
                st->inside = false;
                st->hover = 0;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_LBUTTONDOWN:
            SetCapture(hwnd);
            return 0;
        case WM_LBUTTONUP: {
            ReleaseCapture();
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int hit = st ? FwConfirmHit(st, pt) : 0;
            if (hit == 3) FwDetailsToggle(hwnd, st);
            else if (hit) FwConfirmFinish(hwnd, st, hit == 2);
            return 0;
        }
        case WM_KEYDOWN:
            if (!st) return 0;
            switch (wParam) {
                case VK_RETURN:
                case VK_SPACE:
                    FwConfirmFinish(hwnd, st, st->focus == 2);
                    break;
                case VK_ESCAPE:
                case 'N':
                    FwConfirmFinish(hwnd, st, false);
                    break;
                case 'Y':
                    FwConfirmFinish(hwnd, st, true);
                    break;
                case 'D':
                    FwDetailsToggle(hwnd, st);
                    break;
                case VK_TAB:
                case VK_LEFT:
                case VK_RIGHT:
                    st->focus = (st->focus == 2) ? 1 : 2;
                    InvalidateRect(hwnd, nullptr, FALSE);
                    break;
            }
            return 0;
        case WM_CLOSE:
            FwConfirmFinish(hwnd, st, false);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static bool FwConfirm(const wchar_t* title, const wchar_t* body, const wchar_t* yes, const wchar_t* no,
                      bool danger, bool question) {
    if (g_hConfirm) return false;  // one question at a time; a second one counts as "no"
    static bool registered = false;
    HINSTANCE inst = GetModuleHandleW(nullptr);
    if (!registered) {
        WNDCLASSEXW wc{sizeof(wc)};
        wc.lpfnWndProc = FwConfirmProc;
        wc.hInstance = inst;
        wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
        wc.lpszClassName = kConfirmClass;
        registered = RegisterClassExW(&wc) != 0 || GetLastError() == ERROR_CLASS_ALREADY_EXISTS;
    }
    HWND owner = (g_hCyclePopup && IsWindow(g_hCyclePopup)) ? g_hCyclePopup : g_hWnd;

    // Centre on the open panel, or on the screen under the pointer when the panel is closed.
    RECT anchor{};
    bool onPanel = g_hWnd && g_uiState == UiState::Panel && GetWindowRect(g_hWnd, &anchor);
    POINT cpt{};
    GetCursorPos(&cpt);
    HMONITOR mon = onPanel ? MonitorFromRect(&anchor, MONITOR_DEFAULTTONEAREST)
                           : MonitorFromPoint(cpt, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    if (!onPanel) anchor = mi.rcWork;
    int cx = (anchor.left + anchor.right) / 2, cy = (anchor.top + anchor.bottom) / 2;

    FwConfirmState st;
    st.title = title;
    st.body = body;
    st.yes = yes;
    st.no = no;
    st.danger = danger;
    st.focus = danger ? 1 : 2;  // a risky box starts on the safe button, so Enter keeps things as they are
    st.question = question;
    st.scale = ConfirmBoxScale();
    g_confirm = &st;
    HWND hwnd = registered ? CreateWindowExW(WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_LAYERED, kConfirmClass, title,
                                             WS_POPUP, cx, cy, 10, 10, owner, nullptr, inst, nullptr)
                           : nullptr;
    if (!hwnd) {
        // Never skip the safety question: fall back to the stock box if ours cannot open.
        g_confirm = nullptr;
        std::wstring text = std::wstring(body) + L"\n\n" + yes + L"?";
        return MessageBoxW(owner, text.c_str(), L"Bouncer",
                           MB_YESNO | (question ? MB_ICONQUESTION : MB_ICONWARNING) | MB_TOPMOST) == IDYES;
    }
    g_hConfirm = hwnd;
    Mod_Streamer(hwnd);
    SIZE sz = FwConfirmLayout(hwnd, &st);
    int x = std::clamp(cx - (int)sz.cx / 2, (int)mi.rcWork.left, (int)mi.rcWork.right - (int)sz.cx);
    int y = std::clamp(cy - (int)sz.cy / 2, (int)mi.rcWork.top, (int)mi.rcWork.bottom - (int)sz.cy);
    SetLayeredWindowAttributes(hwnd, 0, 0, LWA_ALPHA);
    SetWindowPos(hwnd, HWND_TOPMOST, x, y, sz.cx, sz.cy, SWP_NOACTIVATE);
    FwBoxStartOpen(hwnd, &st, x, y);

    bool ownerEnabled = owner && IsWindowEnabled(owner);
    if (ownerEnabled) EnableWindow(owner, FALSE);
    ShowWindow(hwnd, SW_SHOW);
    SetForegroundWindow(hwnd);
    SetFocus(hwnd);

    bool quit = false;
    WPARAM quitCode = 0;
    MSG m{};
    while (!st.done) {
        BOOL r = GetMessageW(&m, nullptr, 0, 0);
        if (r == 0) {
            quit = true;
            quitCode = m.wParam;
            break;
        }
        if (r < 0) break;
        TranslateMessage(&m);
        DispatchMessageW(&m);
    }
    bool result = st.done && st.result;
    FwBackdropClose(&st);
    if (ownerEnabled && IsWindow(owner)) EnableWindow(owner, TRUE);
    DestroyWindow(hwnd);
    g_hConfirm = nullptr;
    g_confirm = nullptr;
    // Hand focus back only to a window the owner had open; a closed pill never takes it.
    if (owner && IsWindow(owner) && (owner == g_hCyclePopup || g_uiState == UiState::Panel))
        SetForegroundWindow(owner);
    if (quit) PostQuitMessage((int)quitCode);
    return result;
}

// ---------------------------------------------------------------------------
// Connection requests: our own box in place of the Windows Firewall pop-up.
// Windows Firewall keeps guarding. Its "allow this app?" pop-up is switched off per
// profile while this runs and put back as it was when the setting goes off or the mod
// stops. A worker looks every 2 s for apps in the user's session that wait for other
// devices (a listening TCP port, or a fixed UDP port) and have no inbound rule yet. Each
// one gets the frosted box, once per session; the answer is saved as a normal inbound
// firewall rule. Until then Windows keeps the app blocked, as it did with its own pop-up.
// ---------------------------------------------------------------------------
constexpr UINT WM_APP_LISTEN_FOUND = WM_APP + 107;
constexpr UINT WM_APP_LISTEN_DONE  = WM_APP + 108;

struct ListenAsk {
    std::wstring path;  // as Windows reports it
    std::wstring name;  // the app's own description, or its file name
    int port = 0;
};

static std::mutex g_listenMtx;
static std::condition_variable g_listenCv;
static bool g_listenStop = false;
static HANDLE g_listenThread = nullptr;
static std::atomic<bool> g_listenRunning{false};
static std::unordered_set<std::wstring> g_listenSeen;  // worker thread only while it runs
static std::vector<std::unique_ptr<ListenAsk>> g_listenQueue;  // UI thread
static HWND g_hListenBox = nullptr;
static std::unique_ptr<FwConfirmState> g_listenBoxState;
static std::unique_ptr<ListenAsk> g_listenCurrent;
static bool g_listenPromptsOff = false;

struct ListenRuleCache {
    std::unordered_set<std::wstring> apps;     // lower-case, expanded paths with any inbound rule
    std::vector<std::pair<int, int>> ports;    // inbound allow rules for any app, by local port
    ULONGLONG tick = 0;
};
static ListenRuleCache g_listenRules;  // worker thread only

template <class F>
static bool WithFwPolicy(F&& fn) {
    HRESULT hrCo = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    INetFwPolicy2* p = nullptr;
    bool ok = SUCCEEDED(CoCreateInstance(__uuidof(NetFwPolicy2), nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&p))) &&
              p;
    if (ok) {
        fn(p);
        p->Release();
    }
    if (SUCCEEDED(hrCo)) CoUninitialize();
    return ok;
}

struct FwProfileKey {
    NET_FW_PROFILE_TYPE2 type;
    const wchar_t* key;
};
static const FwProfileKey kFwProfiles[] = {
    {NET_FW_PROFILE2_DOMAIN, L"fwPromptOrig_domain"},
    {NET_FW_PROFILE2_PRIVATE, L"fwPromptOrig_private"},
    {NET_FW_PROFILE2_PUBLIC, L"fwPromptOrig_public"},
};

// Switch the Windows pop-up off, keeping what each profile had so it can be put back.
static void ListenPromptsTakeOver() {
    WithFwPolicy([](INetFwPolicy2* p) {
        for (const auto& pk : kFwProfiles) {
            VARIANT_BOOL cur = VARIANT_FALSE;
            if (FAILED(p->get_NotificationsDisabled(pk.type, &cur))) continue;
            if (Wh_GetIntValue(pk.key, -1) == -1) Wh_SetIntValue(pk.key, cur == VARIANT_TRUE ? 1 : 0);
            if (cur != VARIANT_TRUE) {
                HRESULT hr = p->put_NotificationsDisabled(pk.type, VARIANT_TRUE);
                if (FAILED(hr)) Wh_Log(L"Could not switch off the Windows pop-up for %s: 0x%08X", pk.key, (unsigned)hr);
            }
        }
    });
    g_listenPromptsOff = true;
    LogAudit(L"Connection requests: the Windows Firewall pop-up is switched off; this mod asks instead.");
}

// Put the Windows pop-up back the way each profile had it. Also runs at start with the
// setting off, so a crash never leaves the pop-up switched off for good.
static void ListenPromptsGiveBack() {
    bool any = false;
    WithFwPolicy([&](INetFwPolicy2* p) {
        for (const auto& pk : kFwProfiles) {
            int v = Wh_GetIntValue(pk.key, -1);
            if (v == -1) continue;
            HRESULT hr = p->put_NotificationsDisabled(pk.type, v ? VARIANT_TRUE : VARIANT_FALSE);
            if (SUCCEEDED(hr)) {
                Wh_DeleteValue(pk.key);
                any = true;
            } else {
                Wh_Log(L"Could not put back the Windows pop-up for %s: 0x%08X", pk.key, (unsigned)hr);
            }
        }
    });
    g_listenPromptsOff = false;
    if (any) LogAudit(L"Connection requests: the Windows Firewall pop-up is back.");
}

// True when a profile in use has the firewall on and blocks unasked inbound traffic, the
// only case in which Windows would have shown its pop-up.
static bool InboundBlockedByDefault(bool* onPublic) {
    bool blocked = false;
    WithFwPolicy([&](INetFwPolicy2* p) {
        long cur = 0;
        if (FAILED(p->get_CurrentProfileTypes(&cur))) return;
        if (onPublic) *onPublic = (cur & NET_FW_PROFILE2_PUBLIC) != 0;
        for (const auto& pk : kFwProfiles) {
            if (!(cur & pk.type)) continue;
            VARIANT_BOOL on = VARIANT_FALSE, all = VARIANT_FALSE;
            NET_FW_ACTION def = NET_FW_ACTION_ALLOW;
            if (SUCCEEDED(p->get_FirewallEnabled(pk.type, &on)) && on == VARIANT_TRUE &&
                SUCCEEDED(p->get_DefaultInboundAction(pk.type, &def)) && def == NET_FW_ACTION_BLOCK &&
                SUCCEEDED(p->get_BlockAllInboundTraffic(pk.type, &all)) && all != VARIANT_TRUE)
                blocked = true;
        }
    });
    return blocked;
}

static int ListenPortFromNet(DWORD p) {
    return (int)(((p & 0xFF) << 8) | ((p >> 8) & 0xFF));
}

// pid -> the first port it waits on. Loopback-only sockets never reach other devices, and
// UDP ports Windows hands out by itself (49152 and up) are an app talking out, not waiting.
static std::unordered_map<DWORD, int> CollectListeners() {
    std::unordered_map<DWORD, int> out;
    auto add = [&](DWORD pid, int port) {
        if (pid > 4 && out.find(pid) == out.end()) out[pid] = port;
    };
    auto grab = [](auto fn, std::vector<BYTE>& buf) {
        DWORD size = 0;
        for (int i = 0; i < 4; ++i) {
            DWORD r = fn(buf.empty() ? nullptr : buf.data(), &size);
            if (r == NO_ERROR) return true;
            if (r != ERROR_INSUFFICIENT_BUFFER) return false;
            buf.resize(size + 4096);
        }
        return false;
    };
    std::vector<BYTE> buf;
    if (grab([](void* b, DWORD* s) { return GetExtendedTcpTable(b, s, FALSE, AF_INET, TCP_TABLE_OWNER_PID_LISTENER, 0); },
             buf)) {
        auto* t = reinterpret_cast<MIB_TCPTABLE_OWNER_PID*>(buf.data());
        for (DWORD i = 0; i < t->dwNumEntries; ++i) {
            const auto& r = t->table[i];
            if ((r.dwLocalAddr & 0xFF) == 127) continue;
            add(r.dwOwningPid, ListenPortFromNet(r.dwLocalPort));
        }
    }
    buf.clear();
    if (grab([](void* b, DWORD* s) { return GetExtendedTcpTable(b, s, FALSE, AF_INET6, TCP_TABLE_OWNER_PID_LISTENER, 0); },
             buf)) {
        auto* t = reinterpret_cast<MIB_TCP6TABLE_OWNER_PID*>(buf.data());
        static const UCHAR kLoop6[16] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1};
        for (DWORD i = 0; i < t->dwNumEntries; ++i) {
            const auto& r = t->table[i];
            if (memcmp(r.ucLocalAddr, kLoop6, 16) == 0) continue;
            add(r.dwOwningPid, ListenPortFromNet(r.dwLocalPort));
        }
    }
    buf.clear();
    if (grab([](void* b, DWORD* s) { return GetExtendedUdpTable(b, s, FALSE, AF_INET, UDP_TABLE_OWNER_PID, 0); }, buf)) {
        auto* t = reinterpret_cast<MIB_UDPTABLE_OWNER_PID*>(buf.data());
        for (DWORD i = 0; i < t->dwNumEntries; ++i) {
            const auto& r = t->table[i];
            int port = ListenPortFromNet(r.dwLocalPort);
            if ((r.dwLocalAddr & 0xFF) == 127 || port < 1 || port > 49151) continue;
            add(r.dwOwningPid, port);
        }
    }
    buf.clear();
    if (grab([](void* b, DWORD* s) { return GetExtendedUdpTable(b, s, FALSE, AF_INET6, UDP_TABLE_OWNER_PID, 0); }, buf)) {
        auto* t = reinterpret_cast<MIB_UDP6TABLE_OWNER_PID*>(buf.data());
        static const UCHAR kLoop6[16] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1};
        for (DWORD i = 0; i < t->dwNumEntries; ++i) {
            const auto& r = t->table[i];
            int port = ListenPortFromNet(r.dwLocalPort);
            if (memcmp(r.ucLocalAddr, kLoop6, 16) == 0 || port < 1 || port > 49151) continue;
            add(r.dwOwningPid, port);
        }
    }
    return out;
}

static std::wstring ListenExpandLower(const wchar_t* s) {
    if (!s || !*s) return L"";
    wchar_t buf[MAX_PATH * 2]{};
    DWORD n = ExpandEnvironmentStringsW(s, buf, ARRAYSIZE(buf));
    return ToLower((n > 0 && n <= ARRAYSIZE(buf)) ? std::wstring(buf) : std::wstring(s));
}

static void ListenParsePorts(const wchar_t* s, std::vector<std::pair<int, int>>& out) {
    if (!s || !*s) return;
    std::wstring t(s);
    size_t i = 0;
    while (i < t.size()) {
        size_t j = t.find(L',', i);
        if (j == std::wstring::npos) j = t.size();
        std::wstring part = t.substr(i, j - i);
        wchar_t* end = nullptr;
        long a = wcstol(part.c_str(), &end, 10);
        if (end != part.c_str() && a > 0) {
            long b = a;
            if (end && *end == L'-') b = wcstol(end + 1, nullptr, 10);
            if (b >= a) out.emplace_back((int)a, (int)b);
        }
        i = j + 1;
    }
}

static void ListenRefreshRules() {
    ULONGLONG now = GetTickCount64();
    if (g_listenRules.tick && now - g_listenRules.tick < 5000) return;
    ListenRuleCache fresh;
    WithFwPolicy([&](INetFwPolicy2* p) {
        long cur = NET_FW_PROFILE2_ALL;
        p->get_CurrentProfileTypes(&cur);
        INetFwRules* rules = nullptr;
        if (FAILED(p->get_Rules(&rules)) || !rules) return;
        IUnknown* unk = nullptr;
        IEnumVARIANT* en = nullptr;
        if (SUCCEEDED(rules->get__NewEnum(&unk)) && unk && SUCCEEDED(unk->QueryInterface(IID_PPV_ARGS(&en))) && en) {
            VARIANT var;
            VariantInit(&var);
            ULONG got = 0;
            while (en->Next(1, &var, &got) == S_OK && got == 1) {
                INetFwRule* r = nullptr;
                if (var.vt == VT_DISPATCH && var.pdispVal && SUCCEEDED(var.pdispVal->QueryInterface(IID_PPV_ARGS(&r))) &&
                    r) {
                    NET_FW_RULE_DIRECTION dir = NET_FW_RULE_DIR_OUT;
                    if (SUCCEEDED(r->get_Direction(&dir)) && dir == NET_FW_RULE_DIR_IN) {
                        BSTR app = nullptr, svc = nullptr, lp = nullptr;
                        r->get_ApplicationName(&app);
                        if (app && *app && wcscmp(app, L"*") != 0) {
                            // Any inbound rule for the app, allow or block, on or off, is an answer
                            // already given; Windows never asked again either.
                            fresh.apps.insert(ListenExpandLower(app));
                        } else {
                            VARIANT_BOOL on = VARIANT_FALSE;
                            NET_FW_ACTION act = NET_FW_ACTION_BLOCK;
                            long prof = 0;
                            r->get_ServiceName(&svc);
                            if ((!svc || !*svc || wcscmp(svc, L"*") == 0) && SUCCEEDED(r->get_Enabled(&on)) &&
                                on == VARIANT_TRUE && SUCCEEDED(r->get_Action(&act)) && act == NET_FW_ACTION_ALLOW &&
                                SUCCEEDED(r->get_Profiles(&prof)) && (prof & cur) && SUCCEEDED(r->get_LocalPorts(&lp)))
                                ListenParsePorts(lp, fresh.ports);
                        }
                        if (app) SysFreeString(app);
                        if (svc) SysFreeString(svc);
                        if (lp) SysFreeString(lp);
                    }
                    r->Release();
                }
                VariantClear(&var);
            }
            en->Release();
        }
        if (unk) unk->Release();
        rules->Release();
    });
    fresh.tick = now;
    g_listenRules = std::move(fresh);
}

static std::wstring ListenFriendlyName(const std::wstring& path) {
    std::wstring file = GetFileNameOnly(path);
    DWORD dummy = 0;
    DWORD size = GetFileVersionInfoSizeW(path.c_str(), &dummy);
    if (size) {
        std::vector<BYTE> data(size);
        if (GetFileVersionInfoW(path.c_str(), 0, size, data.data())) {
            struct LangCp { WORD lang, cp; };
            LangCp* tr = nullptr;
            UINT trLen = 0;
            std::vector<std::wstring> keys;
            if (VerQueryValueW(data.data(), L"\\VarFileInfo\\Translation", (void**)&tr, &trLen) && tr &&
                trLen >= sizeof(LangCp)) {
                wchar_t k[64];
                swprintf_s(k, L"\\StringFileInfo\\%04x%04x\\FileDescription", tr[0].lang, tr[0].cp);
                keys.push_back(k);
            }
            keys.push_back(L"\\StringFileInfo\\040904b0\\FileDescription");
            keys.push_back(L"\\StringFileInfo\\040904e4\\FileDescription");
            for (const auto& k : keys) {
                wchar_t* v = nullptr;
                UINT len = 0;
                if (VerQueryValueW(data.data(), k.c_str(), (void**)&v, &len) && v && len > 1) {
                    std::wstring d(v);
                    while (!d.empty() && iswspace(d.back())) d.pop_back();
                    while (!d.empty() && iswspace(d.front())) d.erase(d.begin());
                    if (!d.empty() && d.size() < 80) return d;
                }
            }
        }
    }
    return file;
}

// Who made the program, from its version information; empty when the file does not say.
static std::wstring ListenPublisher(const std::wstring& path) {
    DWORD dummy = 0;
    DWORD size = GetFileVersionInfoSizeW(path.c_str(), &dummy);
    if (!size) return L"";
    std::vector<BYTE> data(size);
    if (!GetFileVersionInfoW(path.c_str(), 0, size, data.data())) return L"";
    struct LangCp { WORD lang, cp; };
    LangCp* tr = nullptr;
    UINT trLen = 0;
    std::vector<std::wstring> keys;
    if (VerQueryValueW(data.data(), L"\\VarFileInfo\\Translation", (void**)&tr, &trLen) && tr && trLen >= sizeof(LangCp)) {
        wchar_t k[64];
        swprintf_s(k, L"\\StringFileInfo\\%04x%04x\\CompanyName", tr[0].lang, tr[0].cp);
        keys.push_back(k);
    }
    keys.push_back(L"\\StringFileInfo\\040904b0\\CompanyName");
    keys.push_back(L"\\StringFileInfo\\040904e4\\CompanyName");
    for (const auto& k : keys) {
        wchar_t* v = nullptr;
        UINT len = 0;
        if (VerQueryValueW(data.data(), k.c_str(), (void**)&v, &len) && v && len > 1) {
            std::wstring d(v);
            while (!d.empty() && iswspace(d.back())) d.pop_back();
            while (!d.empty() && iswspace(d.front())) d.erase(d.begin());
            if (!d.empty() && d.size() < 120) return d;
        }
    }
    return L"";
}

static void ListenScanOnce() {
    auto hits = CollectListeners();
    if (hits.empty()) return;
    DWORD self = GetCurrentProcessId();
    struct Cand { std::wstring path, lower; int port; };
    std::vector<Cand> cands;
    std::unordered_set<std::wstring> batch;
    for (const auto& [pid, port] : hits) {
        if (pid == self) continue;
        DWORD sid = 0;
        if (!ProcessIdToSessionId(pid, &sid) || sid == 0) continue;  // services answer to their own rules
        std::wstring path = QueryProcessExePath(pid);
        if (path.empty()) continue;
        std::wstring lower = ToLower(path);
        if (g_listenSeen.count(lower) || batch.count(lower)) continue;
        if (IsSystemPath(lower) || IsCriticalSystemExe(lower) || lower.find(L"\\windowsapps\\") != std::wstring::npos ||
            lower.find(L"\\windhawk\\") != std::wstring::npos)
            continue;
        batch.insert(lower);
        cands.push_back({path, lower, port});
    }
    if (cands.empty()) return;
    bool onPublic = false;
    if (!InboundBlockedByDefault(&onPublic)) return;  // nothing would be blocked, so nothing to ask
    ListenRefreshRules();
    for (auto& c : cands) {
        g_listenSeen.insert(c.lower);
        if (g_listenRules.apps.count(c.lower)) continue;
        bool portOpen = false;
        for (const auto& pr : g_listenRules.ports)
            if (c.port >= pr.first && c.port <= pr.second) portOpen = true;
        if (portOpen) continue;
        auto* a = new ListenAsk{c.path, ListenFriendlyName(c.path), c.port};
        HWND w = g_hWnd;
        if (!w || !PostMessageW(w, WM_APP_LISTEN_FOUND, 0, (LPARAM)a)) {
            delete a;
            g_listenSeen.erase(c.lower);
        } else {
            Wh_Log(L"Connection request: %s on port %d", c.path.c_str(), c.port);
        }
    }
}

static DWORD WINAPI ListenThreadProc(LPVOID) {
    HRESULT hrCo = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    std::unique_lock<std::mutex> lk(g_listenMtx);
    while (!g_listenStop) {
        lk.unlock();
        ListenScanOnce();
        lk.lock();
        g_listenCv.wait_for(lk, std::chrono::seconds(2), [] { return g_listenStop; });
    }
    lk.unlock();
    if (SUCCEEDED(hrCo)) CoUninitialize();
    return 0;
}

static void ListenWatchStart() {
    if (g_listenThread) return;
    {
        std::lock_guard<std::mutex> lk(g_listenMtx);
        g_listenStop = false;
    }
    g_listenRunning = true;
    g_listenThread = CreateThread(nullptr, 0, ListenThreadProc, nullptr, 0, nullptr);
    if (!g_listenThread) g_listenRunning = false;
}

static void ListenWatchStop() {
    if (g_listenThread) {
        {
            std::lock_guard<std::mutex> lk(g_listenMtx);
            g_listenStop = true;
        }
        g_listenCv.notify_all();
        if (WaitForSingleObject(g_listenThread, 10000) != WAIT_OBJECT_0)
            Wh_Log(L"Connection watch thread did not stop in time; closing its handle anyway.");
        CloseHandle(g_listenThread);
        g_listenThread = nullptr;
    }
    g_listenRunning = false;
    g_listenSeen.clear();
    g_listenRules = ListenRuleCache{};
}

static bool EnsureConfirmClass() {
    static bool registered = false;
    if (!registered) {
        WNDCLASSEXW wc{sizeof(wc)};
        wc.lpfnWndProc = FwConfirmProc;
        wc.hInstance = GetModuleHandleW(nullptr);
        wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
        wc.lpszClassName = kConfirmClass;
        registered = RegisterClassExW(&wc) != 0 || GetLastError() == ERROR_CLASS_ALREADY_EXISTS;
    }
    return registered;
}

static void ListenCloseBox() {
    if (g_hListenBox && IsWindow(g_hListenBox)) DestroyWindow(g_hListenBox);
    g_hListenBox = nullptr;
    g_listenBoxState.reset();
    g_listenCurrent.reset();
    g_listenQueue.clear();
}

static void ShowNextListenBox() {
    if (g_listenQueue.empty() || !EnsureConfirmClass()) return;
    std::unique_ptr<ListenAsk> a = std::move(g_listenQueue.front());
    g_listenQueue.erase(g_listenQueue.begin());

    bool publicToo = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        publicToo = g_settings.allowOnPublicNetworks;
    }
    bool onPublic = false;
    InboundBlockedByDefault(&onPublic);

    auto st = std::make_unique<FwConfirmState>();
    st->title = L"Let other devices connect?";
    std::wstring file = GetFileNameOnly(a->path);
    std::wstring who = (_wcsicmp(a->name.c_str(), file.c_str()) == 0) ? a->name : (a->name + L" (" + file + L")");
    st->body = who + L" is waiting for other devices to connect to it";
    if (a->port) st->body += L" on port " + std::to_wstring(a->port);
    st->body += L". Windows Firewall keeps it blocked until you choose.";
    if (onPublic)
        st->body += L" You are on a public network, so Allow lets it in here too.";
    else if (!publicToo)
        st->body += L" Allow lets it in on home and work networks.";
    st->yes = L"Allow";
    st->no = L"Block";
    st->details.push_back({L"Program", a->path});
    if (a->port) st->details.push_back({L"Port", std::to_wstring(a->port)});
    st->details.push_back({L"Network", onPublic ? L"Public" : L"Private (home or work)"});
    std::wstring maker = ListenPublisher(a->path);
    st->details.push_back({L"Made by", maker.empty() ? std::wstring(L"Not named in the file") : maker});
    st->question = true;
    st->focus = 2;
    st->doneTo = g_hWnd;
    st->doneMsg = WM_APP_LISTEN_DONE;
    st->scale = ConfirmBoxScale();

    POINT cpt{};
    GetCursorPos(&cpt);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(MonitorFromPoint(cpt, MONITOR_DEFAULTTOPRIMARY), &mi);
    int cx = (mi.rcWork.left + mi.rcWork.right) / 2, cy = (mi.rcWork.top + mi.rcWork.bottom) / 2;
    // No owner and never activated: the box sits on top and waits, but the app you are
    // typing in keeps the keyboard. A click on a button still answers it.
    HWND hwnd = CreateWindowExW(WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_LAYERED | WS_EX_NOACTIVATE, kConfirmClass,
                                st->title.c_str(), WS_POPUP, cx, cy, 10, 10, nullptr, nullptr,
                                GetModuleHandleW(nullptr), st.get());
    Mod_Streamer(hwnd);
    if (!hwnd) {
        Wh_Log(L"Connection request box could not open (%u); Windows keeps %s blocked.", GetLastError(),
               a->path.c_str());
        return;
    }
    SIZE sz = FwConfirmLayout(hwnd, st.get());
    int x = std::clamp(cx - (int)sz.cx / 2, (int)mi.rcWork.left, (int)mi.rcWork.right - (int)sz.cx);
    int y = std::clamp(cy - (int)sz.cy / 2, (int)mi.rcWork.top, (int)mi.rcWork.bottom - (int)sz.cy);
    SetLayeredWindowAttributes(hwnd, 0, 0, LWA_ALPHA);
    SetWindowPos(hwnd, HWND_TOPMOST, x, y, sz.cx, sz.cy, SWP_NOACTIVATE);
    FwBoxStartOpen(hwnd, st.get(), x, y);
    ShowWindow(hwnd, SW_SHOWNOACTIVATE);
    SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
    g_hListenBox = hwnd;
    g_listenBoxState = std::move(st);
    g_listenCurrent = std::move(a);
}

// Shows the next request, and keeps the open one out of the way while a game or video
// fills the screen.
// A game flips in and out of "full screen" (overlays, alt-tab, loading screens), so the
// box comes back only after the screen has been clear for a few seconds in a row.
// Without this it flashed on and off over a game again and again (1.2.10).
static void AddListenRule(const ListenAsk& a, bool allow, bool automatic);
static DWORD g_listenClearSince = 0;
constexpr DWORD kListenClearMs = 4000;

static void ListenPump(bool fullscreen) {
    bool settledClear = false;
    if (fullscreen) {
        g_listenClearSince = 0;
    } else {
        DWORD now = GetTickCount();
        if (!g_listenClearSince) g_listenClearSince = now;
        settledClear = now - g_listenClearSince >= kListenClearMs;
    }
    if (g_hListenBox) {
        FwConfirmState* bs = g_listenBoxState.get();
        if (!IsWindow(g_hListenBox) || !bs || bs->done || bs->closing) return;
        bool vis = IsWindowVisible(g_hListenBox) != FALSE;
        // Never leave the box half drawn if its animation ticks were held up.
        if (!bs->settled && GetTickCount() - bs->openTick > (DWORD)(bs->animMs + 400.0))
            FwBoxSettle(g_hListenBox, bs);
        if (fullscreen && vis) {
            ShowWindow(g_hListenBox, SW_HIDE);
            for (HWND h : bs->backdrops)
                if (IsWindow(h)) ShowWindow(h, SW_HIDE);
        } else if (!fullscreen && !vis && settledClear) {
            FwBoxSettle(g_hListenBox, bs);
            FwBackdropShow(bs, g_hListenBox);
            ShowWindow(g_hListenBox, SW_SHOWNOACTIVATE);
            SetWindowPos(g_hListenBox, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
        }
        return;
    }
    if (settledClear && !g_listenQueue.empty()) ShowNextListenBox();
}

// "Allow every app by itself" turned on while a box waits: answer it and the queue with
// allow, so nothing left over from before keeps asking.
static void ListenAllowWaiting() {
    if (g_listenCurrent) AddListenRule(*g_listenCurrent, true, true);
    for (auto& a : g_listenQueue)
        if (a) AddListenRule(*a, true, true);
    g_listenQueue.clear();
    if (g_hListenBox && IsWindow(g_hListenBox)) DestroyWindow(g_hListenBox);
    g_hListenBox = nullptr;
    g_listenBoxState.reset();
    g_listenCurrent.reset();
}

static void AddListenRule(const ListenAsk& a, bool allow, bool automatic = false) {
    bool publicToo = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        publicToo = g_settings.allowOnPublicNetworks;
    }
    HRESULT result = E_FAIL;
    WithFwPolicy([&](INetFwPolicy2* p) {
        long cur = 0;
        p->get_CurrentProfileTypes(&cur);
        long profiles = NET_FW_PROFILE2_ALL;
        if (allow && !automatic) {
            profiles = NET_FW_PROFILE2_PRIVATE | NET_FW_PROFILE2_DOMAIN;
            if (publicToo || (cur & NET_FW_PROFILE2_PUBLIC)) profiles |= NET_FW_PROFILE2_PUBLIC;
        }
        INetFwRules* rules = nullptr;
        if (FAILED(p->get_Rules(&rules)) || !rules) return;
        INetFwRule* r = nullptr;
        if (SUCCEEDED(CoCreateInstance(__uuidof(NetFwRule), nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&r))) && r) {
            std::wstring nm = L"Seamless Firewall: " + a.name;
            std::wstring desc = automatic ? L"Allowed by itself: Bouncer, Allow every app by itself."
                                : allow   ? L"Allowed from the Bouncer connection box."
                                          : L"Blocked from the Bouncer connection box.";
            BSTR bName = SysAllocString(nm.c_str());
            BSTR bDesc = SysAllocString(desc.c_str());
            BSTR bApp = SysAllocString(a.path.c_str());
            BSTR bGrp = SysAllocString(L"Bouncer");
            r->put_Name(bName);
            r->put_Description(bDesc);
            r->put_ApplicationName(bApp);
            r->put_Grouping(bGrp);
            r->put_Protocol(NET_FW_IP_PROTOCOL_ANY);
            r->put_Direction(NET_FW_RULE_DIR_IN);
            r->put_Action(allow ? NET_FW_ACTION_ALLOW : NET_FW_ACTION_BLOCK);
            r->put_Profiles(profiles);
            r->put_Enabled(VARIANT_TRUE);
            result = rules->Add(r);
            SysFreeString(bName);
            SysFreeString(bDesc);
            SysFreeString(bApp);
            SysFreeString(bGrp);
            r->Release();
        }
        rules->Release();
    });
    if (SUCCEEDED(result))
        LogAudit(std::wstring(automatic ? L"Connection request allowed by itself: "
                              : allow   ? L"Connection request allowed: "
                                        : L"Connection request blocked: ") +
                 a.path + (a.port ? L" (port " + std::to_wstring(a.port) + L")" : L""));
    else
        Wh_Log(L"Could not save the firewall rule for %s: 0x%08X", a.path.c_str(), (unsigned)result);
}

static void ListenBoxAnswered(HWND box, bool allow) {
    if (!box || box != g_hListenBox) return;
    if (g_listenCurrent) AddListenRule(*g_listenCurrent, allow);
    DestroyWindow(box);
    g_hListenBox = nullptr;
    g_listenBoxState.reset();
    g_listenCurrent.reset();
    ListenPump(IsFullscreenActive());
}

// Turns the feature on or off to match the setting. UI thread.
static void ListenSync() {
    bool on = false, autoAllow = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        autoAllow = g_settings.autoAllowConnections;
        on = g_settings.replaceFirewallPrompt || autoAllow;
    }
    if (on && IsProcessElevated()) {
        if (!g_listenPromptsOff) ListenPromptsTakeOver();
        ListenWatchStart();
        if (autoAllow) ListenAllowWaiting();
    } else {
        ListenWatchStop();
        ListenCloseBox();
        ListenPromptsGiveBack();
    }
}

static void SyncHoverSensorTimer(HWND hwnd) {
    if (!hwnd) return;
    bool needSensor = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        needSensor = (g_uiState == UiState::Line) && g_settings.hoverExpand && g_settings.showPill &&
                     g_settings.expandHoverHitArea && !g_hiddenByFullscreen;
    }
    if (needSensor) SetTimer(hwnd, TIMER_HOVER_SENSOR, 75, nullptr);
    else KillTimer(hwnd, TIMER_HOVER_SENSOR);
}

static void SetWindowFrameMode(HWND hwnd, bool roundedPanel) {
    if (roundedPanel && HasAnyActiveCycle()) SetTimer(hwnd, TIMER_CYCLE_UI, 250, nullptr);
    else if (!roundedPanel) KillTimer(hwnd, TIMER_CYCLE_UI);
    if (!hwnd) return;
    // Closed, and while the panel fades, it is a layered window. Open and settled it is a
    // plain window, so DWM can blur behind it.
    bool wantLayered = !roundedPanel || g_panelFading;
    LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    bool hasLayered = (ex & WS_EX_LAYERED) != 0;
    if (wantLayered != hasLayered) {
        SetWindowLongPtrW(hwnd, GWL_EXSTYLE, wantLayered ? (ex | WS_EX_LAYERED) : (ex & ~WS_EX_LAYERED));
    }
    if (g_lastRoundedFrame != roundedPanel || !g_glassApplied) {
        DWORD pref = roundedPanel ? DWMWCP_ROUND : DWMWCP_DONOTROUND;
        DwmSetWindowAttribute(hwnd, DWMWA_WINDOW_CORNER_PREFERENCE, &pref, sizeof(pref));
        MARGINS m = roundedPanel ? MARGINS{-1, -1, -1, -1} : MARGINS{0, 0, 0, 0};
        DwmExtendFrameIntoClientArea(hwnd, &m);
        g_lastRoundedFrame = roundedPanel;
    }
    bool wantGlass = roundedPanel && !g_panelFading && TransparencyOn();
    if (!g_glassApplied || wantGlass != g_panelGlassOn) {
        ApplyPanelGlass(hwnd, wantGlass);
        g_panelGlassOn = wantGlass;
        g_glassApplied = true;
    }
}

static UINT GetDpiForMonitorSafe(HMONITOR mon, HWND fallback) {
    UINT dx = 0, dy = 0;
    using GetDpiForMonitorFn = HRESULT(WINAPI*)(HMONITOR, int, UINT*, UINT*);
    static GetDpiForMonitorFn fn = []() -> GetDpiForMonitorFn {
        HMODULE m = LoadLibraryW(L"shcore.dll");
        return m ? (GetDpiForMonitorFn)GetProcAddress(m, "GetDpiForMonitor") : nullptr;
    }();
    if (fn && mon && SUCCEEDED(fn(mon, 0, &dx, &dy)) && dx) return dx;
    return fallback ? GetDpiForWindow(fallback) : 96;
}

static SIZE GetExpandedLogicalSize() {
    ModSettings s;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        s = g_settings;
    }
    SIZE size{480, 528};
    switch (s.windowSizePreset) {
        case SizePreset::Large:      size = {680, 680}; break;
        case SizePreset::ExtraLarge: size = {840, 840}; break;
        default: break;
    }
    return {MulDiv(size.cx, s.panelScale, 100), MulDiv(size.cy, s.panelScale, 100)};
}

static HMONITOR GetTargetMonitor(bool followCursor) {
    if (followCursor && !g_drag.dragging) {
        POINT cur{};
        if (GetCursorPos(&cur)) return MonitorFromPoint(cur, MONITOR_DEFAULTTONEAREST);
    }
    return g_hWnd ? MonitorFromWindow(g_hWnd, MONITOR_DEFAULTTONEAREST)
                  : MonitorFromPoint({0, 0}, MONITOR_DEFAULTTOPRIMARY);
}

static void ComputeTargetRect(double progress, RECT& outRc) {
    HMONITOR mon = g_panelMon ? g_panelMon : MonitorFromPoint(POINT{0, 0}, MONITOR_DEFAULTTOPRIMARY);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    RECT wa = mi.rcWork;
    UINT dpi = GetDpiForMonitorSafe(mon, g_hWnd);

    SIZE expLog = GetExpandedLogicalSize();
    int expW = std::min(DpiScale(expLog.cx, dpi), (int)(wa.right - wa.left));
    int expH = std::min(DpiScale(expLog.cy, dpi), (int)(wa.bottom - wa.top));
    // Full size the whole time; the open and close only slide it 8 DIP and fade it.
    int curW = std::max(1, expW);
    int curH = std::max(1, expH);
    int slide = (int)std::lround((1.0 - std::clamp(progress, 0.0, 1.0)) * DpiScale(8, dpi));

    int fullL = wa.left + (wa.right - wa.left - expW) / 2;
    int fullT = wa.top + (wa.bottom - wa.top - expH) / 2;
    if (g_panelMoved) {
        fullL = std::clamp((int)g_panelMovedPos.x, (int)wa.left, (int)wa.right - expW);
        fullT = std::clamp((int)g_panelMovedPos.y, (int)wa.top, (int)wa.bottom - expH);
    }
    outRc.left = fullL + (expW - curW) / 2;
    outRc.top = fullT + (expH - curH) / 2 + slide;
    outRc.right = outRc.left + curW;
    outRc.bottom = outRc.top + curH;
}

static void PanelDropFadeFrame() {
    if (g_fadeDC) {
        SelectObject(g_fadeDC, g_fadeOld);
        DeleteDC(g_fadeDC);
        g_fadeDC = nullptr;
    }
    if (g_fadeBmp) {
        DeleteObject(g_fadeBmp);
        g_fadeBmp = nullptr;
    }
    g_fadeSz = {};
}

// Keeps the last solid frame, so each animation step only moves and fades it.
static void PanelKeepFadeFrame(HDC src, int w, int h) {
    if (!g_fadeDC || g_fadeSz.cx != w || g_fadeSz.cy != h) {
        PanelDropFadeFrame();
        BITMAPINFO bi{};
        bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
        bi.bmiHeader.biWidth = w;
        bi.bmiHeader.biHeight = -h;
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        bi.bmiHeader.biCompression = BI_RGB;
        void* bits = nullptr;
        g_fadeBmp = CreateDIBSection(nullptr, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
        if (!g_fadeBmp) return;
        g_fadeDC = CreateCompatibleDC(nullptr);
        g_fadeOld = SelectObject(g_fadeDC, g_fadeBmp);
        g_fadeSz = {w, h};
    }
    BitBlt(g_fadeDC, 0, 0, w, h, src, 0, 0, SRCCOPY);
}

// One step of the panel's open or close: move and fade the kept frame.
static void PanelFadeFrame(HWND hwnd) {
    RECT rc{};
    ComputeTargetRect(g_expandClock.currentVal, rc);
    if (!g_fadeDC || g_fadeSz.cx != rc.right - rc.left || g_fadeSz.cy != rc.bottom - rc.top) {
        SetWindowPos(hwnd, HWND_TOPMOST, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top,
                     SWP_NOACTIVATE | SWP_NOCOPYBITS);
        RequestRepaint();
        return;
    }
    POINT pt{rc.left, rc.top};
    SIZE sz = g_fadeSz;
    POINT src{0, 0};
    BYTE a = (BYTE)std::clamp((int)std::lround(g_expandClock.currentVal * 255.0), 0, 255);
    BLENDFUNCTION bf{AC_SRC_OVER, 0, a, AC_SRC_ALPHA};
    UpdateLayeredWindow(hwnd, nullptr, &pt, &sz, g_fadeDC, &src, 0, &bf, ULW_ALPHA);
}

static void PanelFinishClose() {
    g_expandClock.currentVal = 0.0;
    g_expandClock.active = false;
    g_panelFading = false;
    g_panelClosing = false;
    if (!g_hWnd) return;
    if (g_panelScrollGrab >= 0 && GetCapture() == g_hWnd) ReleaseCapture();
    g_panelScrollGrab = -1;
    ShowWindow(g_hWnd, SW_HIDE);
    SetWindowFrameMode(g_hWnd, false);
    PanelDropFadeFrame();
    SyncHoverSensorTimer(g_hWnd);
    SyncCycleWidgetWindow(true);
}

// The open has settled: drop the layer, switch the glass on and draw it once.
static void PanelFinishOpen(HWND hwnd) {
    g_panelFading = false;
    RECT rc{};
    ComputeTargetRect(1.0, rc);
    SetWindowFrameMode(hwnd, true);
    SetWindowPos(hwnd, HWND_TOPMOST, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top,
                 SWP_NOACTIVATE | SWP_FRAMECHANGED);
    RedrawWindow(hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
    PanelDropFadeFrame();
}

static void UpdateWindowGeometry(bool immediate) {
    if (!g_hWnd) return;
    bool open = g_uiState != UiState::Line;
    bool shown = IsWindowVisible(g_hWnd) != FALSE;
    double scale = 1.0;
    bool motion = !immediate && FwMotion(&scale);
    // A fresh open picks the screen under the pointer; one that cuts a close short carries
    // on from where the close got to.
    if (open && !g_panelWasOpen && !shown) {
        POINT cur{};
        GetCursorPos(&cur);
        g_panelMon = MonitorFromPoint(cur, MONITOR_DEFAULTTOPRIMARY);
        g_panelMoved = false;
        g_expandClock.currentVal = 0.0;
        g_expandClock.active = false;
    }
    if (!open && g_panelWasOpen) g_panelClosedTick = GetTickCount();
    g_panelWasOpen = open;
    if (!open) {
        KillTimer(g_hWnd, TIMER_OUTSIDE_CLICK);
        SyncOutsideMouseHook(false);
        if (motion && shown && g_expandClock.currentVal > 0.01) {
            // The glass goes off first, then a solid frame fades out and slides down 8 DIP.
            g_panelClosing = true;
            g_panelFading = true;
            SetWindowFrameMode(g_hWnd, true);
            if (!g_fadeDC) RedrawWindow(g_hWnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
            g_expandClock.Start(0.0, 120.0 * scale, 2);
            SetTimer(g_hWnd, TIMER_ANIM_VSYNC, 10, nullptr);
            return;
        }
        PanelFinishClose();
        return;
    }
    g_panelClosing = false;
    bool wasFading = g_panelFading;
    if (!motion) {
        g_expandClock.currentVal = 1.0;
        g_expandClock.active = false;
    } else {
        if (g_expandClock.currentVal < 0.999 && !g_fadeDC) {
            g_panelFading = true;
            SetWindowFrameMode(g_hWnd, true);
            RECT rc0{};
            ComputeTargetRect(g_expandClock.currentVal, rc0);
            SetWindowPos(g_hWnd, HWND_TOPMOST, rc0.left, rc0.top, rc0.right - rc0.left, rc0.bottom - rc0.top,
                         SWP_NOACTIVATE | SWP_SHOWWINDOW);
            RedrawWindow(g_hWnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
        }
        g_expandClock.Start(1.0, 160.0 * scale, 1);
    }
    g_panelFading = g_expandClock.active;
    SetWindowFrameMode(g_hWnd, true);
    RECT rc{};
    ComputeTargetRect(g_expandClock.currentVal, rc);
    SetWindowPos(g_hWnd, HWND_TOPMOST, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top,
                 SWP_NOACTIVATE | SWP_SHOWWINDOW);
    if (g_panelFading) {
        SetTimer(g_hWnd, TIMER_ANIM_VSYNC, 10, nullptr);
    } else if (wasFading) {
        RedrawWindow(g_hWnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
        PanelDropFadeFrame();
    }
    SyncHoverSensorTimer(g_hWnd);
    if (g_hWnd) {
        if (g_uiState == UiState::Panel && !g_pinned) SetTimer(g_hWnd, TIMER_OUTSIDE_CLICK, 50, nullptr);
        else KillTimer(g_hWnd, TIMER_OUTSIDE_CLICK);
        SyncOutsideMouseHook(g_uiState == UiState::Panel && !g_pinned);
    }
    SyncCycleWidgetWindow(true);
    if (!(g_panelFading && g_fadeDC)) RequestRepaint();
}

static void RequestRepaint(const RECT* dirty) {
    if (g_hWnd) InvalidateRect(g_hWnd, dirty, FALSE);
}

static BYTE LerpByte(BYTE a, BYTE b, double t) {
    return (BYTE)std::clamp((int)std::round(a + (b - a) * t), 0, 255);
}

static void PaintFloatingWindow(HWND hwnd) {
    PAINTSTRUCT ps{};
    HDC hdcScreen = BeginPaint(hwnd, &ps);
    RECT rcClient{};
    GetClientRect(hwnd, &rcClient);
    int w = rcClient.right - rcClient.left;
    int h = rcClient.bottom - rcClient.top;
    if (w <= 0 || h <= 0) {
        EndPaint(hwnd, &ps);
        return;
    }

    UINT dpi = GetDpiForWindow(hwnd);
    FwLayer baseL;
    if (!baseL.Make(hdcScreen, w, h)) {
        EndPaint(hwnd, &ps);
        return;
    }
    HDC memDC = baseL.dc;
    const Gdiplus::REAL sw = (Gdiplus::REAL)std::max(2, DpiScale(2, dpi));

    bool showPill = true;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        showPill = g_settings.showPill;
    }
    bool lineSettled = g_uiState == UiState::Line && !g_expandClock.active && g_expandClock.currentVal < 0.05;

    if (lineSettled) {
        // The edge pill. With the pill turned off it paints nothing at all, so it is invisible
        // and clicks pass through; the panel still opens from the tray icon and the shortcut.
        if (showPill) {
            Gdiplus::Bitmap bm(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)baseL.bits);
            Gdiplus::Graphics g(&bm);
            g.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);
            g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);

            PillIndicatorMode indMode;
            {
                std::lock_guard<std::mutex> lk(g_settingsMtx);
                indMode = g_settings.pillIndicatorMode;
            }

            DWORD target = fwc::surface2;
            double k = 0.0;
            if (indMode == PillIndicatorMode::Always) {
                std::wstring fgLow = g_lastFgExe;
                if (!fgLow.empty() && !g_excludedExes.count(fgLow)) {
                    bool fgBlocked = false;
                    {
                        std::lock_guard<std::mutex> lk(g_engineMtx);
                        auto it = g_blocks.find(fgLow);
                        fgBlocked = (it != g_blocks.end() && it->second.blocked);
                    }
                    if (!fgBlocked) {
                        std::lock_guard<std::mutex> lk(g_extFwMtx);
                        auto itExt = g_extFwBlocks.find(fgLow);
                        fgBlocked = (itExt != g_extFwBlocks.end() && itExt->second.dirMask != 0);
                    }
                    target = fgBlocked ? fwc::red : fwc::green;
                    k = 1.0;
                }
            } else {
                k = g_pillPulse.active ? g_pillPulse.intensity : 0.0;
                if (g_pillPulse.kind == PulseKind::AllowedGreen) target = fwc::green;
                else if (g_pillPulse.kind == PulseKind::BlockedRed) target = fwc::red;
            }

            Gdiplus::Color pillCol = Moc(MocMix(fwc::surface2, target, k));
            DockEdge dEdge;
            { std::lock_guard<std::mutex> lk(g_settingsMtx); dEdge = g_settings.dockEdge; }
            if (IsCornerDock(dEdge)) {
                Gdiplus::REAL t = (Gdiplus::REAL)std::min(DpiScale(6, dpi), std::min(w, h));
                Gdiplus::REAL r = t * 0.5f;
                if (dEdge == DockEdge::TopLeft) {
                    FwRound(g, pillCol, 0.0f, 0.0f, (Gdiplus::REAL)w, t, r);
                    FwRound(g, pillCol, 0.0f, 0.0f, t, (Gdiplus::REAL)h, r);
                } else if (dEdge == DockEdge::BottomLeft) {
                    FwRound(g, pillCol, 0.0f, (Gdiplus::REAL)h - t, (Gdiplus::REAL)w, t, r);
                    FwRound(g, pillCol, 0.0f, 0.0f, t, (Gdiplus::REAL)h, r);
                } else {
                    FwRound(g, pillCol, 0.0f, (Gdiplus::REAL)h - t, (Gdiplus::REAL)w, t, r);
                    FwRound(g, pillCol, (Gdiplus::REAL)w - t, 0.0f, t, (Gdiplus::REAL)h, r);
                }
            } else {
                Gdiplus::REAL capR = std::min((Gdiplus::REAL)w, (Gdiplus::REAL)h) * 0.5f;
                FwRound(g, pillCol, 0.0f, 0.0f, (Gdiplus::REAL)w, (Gdiplus::REAL)h, capR);
                if (HasAnyActiveCycle()) {
                    Gdiplus::SolidBrush dotBr(Moc(fwc::yellow));
                    int d = std::max(3, DpiScale(4, dpi));
                    g.FillEllipse(&dotBr, (Gdiplus::REAL)((w - d) / 2.0f), (Gdiplus::REAL)((h - d) / 2.0f),
                                  (Gdiplus::REAL)d, (Gdiplus::REAL)d);
                }
            }
        }
    } else {
        int blockedCount = CountBlockedApps();
        bool glass = TransparencyOn() && !g_panelFading;  // never fade the glass: solid while it moves
        Gdiplus::REAL R = (Gdiplus::REAL)DpiScale(PanelCornerRadius(), dpi);

        // Panel material and its one edge: grey at rest, blue to mauve while the pointer is inside.
        {
            Gdiplus::Bitmap bm(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)baseL.bits);
            Gdiplus::Graphics gb(&bm);
            gb.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);
            gb.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
            Gdiplus::SolidBrush fill(Moc(fwc::base, glass ? 0.55 : 1.0));
            gb.FillRectangle(&fill, 0, 0, w, h);
            if (g_mouseInside) FwGradEdge(gb, 0, 0, (Gdiplus::REAL)w, (Gdiplus::REAL)h, R, sw);
            else FwEdge(gb, Moc(fwc::surface2), 0, 0, (Gdiplus::REAL)w, (Gdiplus::REAL)h, R, sw);
        }

        FwLayer contentL;
        if (contentL.Make(hdcScreen, w, h)) {
            HDC cDC = contentL.dc;
            Gdiplus::Bitmap cbm(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)contentL.bits);
            Gdiplus::Graphics g(&cbm);
            g.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);
            g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
            g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);

            g_hitRects.clear();
            int pad = DpiScale(14, dpi);
            int y = pad;

            int hdrH = DpiScale(30, dpi);
            g_hitRects.push_back({{0, 0, w - DpiScale(120, dpi), hdrH + pad}, 1, -1, L"", HitRect::HeaderDrag});

            const wchar_t* face = FwTextFace();
            Gdiplus::Font titleFont(face, (Gdiplus::REAL)DpiScale(15, dpi), Gdiplus::FontStyleBold, Gdiplus::UnitPixel);
            Gdiplus::Font uiFont(face, (Gdiplus::REAL)DpiScale(13, dpi), Gdiplus::FontStyleBold, Gdiplus::UnitPixel);
            Gdiplus::Font smallFont(face, (Gdiplus::REAL)DpiScale(12, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
            Gdiplus::Font iconFont(FwIconFace(), (Gdiplus::REAL)DpiScale(13, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);

            Gdiplus::SolidBrush textBr(Moc(fwc::text));
            Gdiplus::SolidBrush mutedBr(Moc(fwc::subtext0));
            Gdiplus::SolidBrush dimBr(Moc(fwc::overlay0));
            Gdiplus::SolidBrush crustBr(Moc(fwc::crust));
            Gdiplus::SolidBrush yellowBr(Moc(fwc::yellow));
            Gdiplus::SolidBrush mauveBr(Moc(fwc::mauve));
            Gdiplus::SolidBrush greenBr(Moc(fwc::green));
            Gdiplus::SolidBrush redBr(Moc(fwc::red));

            Gdiplus::StringFormat sfLeft;
            sfLeft.SetAlignment(Gdiplus::StringAlignmentNear);
            sfLeft.SetLineAlignment(Gdiplus::StringAlignmentCenter);
            sfLeft.SetTrimming(Gdiplus::StringTrimmingEllipsisCharacter);
            sfLeft.SetFormatFlags(Gdiplus::StringFormatFlagsNoWrap);

            Gdiplus::StringFormat sfCenter;
            sfCenter.SetAlignment(Gdiplus::StringAlignmentCenter);
            sfCenter.SetLineAlignment(Gdiplus::StringAlignmentCenter);
            sfCenter.SetFormatFlags(Gdiplus::StringFormatFlagsNoWrap);

            Gdiplus::REAL ctlRad = (Gdiplus::REAL)DpiScale(8, dpi);
            Gdiplus::REAL rowRad = (Gdiplus::REAL)DpiScale(10, dpi);

            // Rest: a light Mocha box with a grey 2px edge. Hover: one step lighter with the
            // blue to mauve edge. On: the blue to mauve fill with dark text.
            auto box = [&](const RECT& r, Gdiplus::REAL rad, bool on, bool hov) {
                Gdiplus::REAL x = (Gdiplus::REAL)r.left, yy = (Gdiplus::REAL)r.top;
                Gdiplus::REAL bw = (Gdiplus::REAL)(r.right - r.left), bh = (Gdiplus::REAL)(r.bottom - r.top);
                if (on) {
                    FwGradFill(g, x, yy, bw, bh, rad);
                    return;
                }
                FwRound(g, hov ? Moc(fwc::surface1, 0.70) : Moc(fwc::surface0, 0.55), x, yy, bw, bh, rad);
                if (hov) FwGradEdge(g, x, yy, bw, bh, rad, sw);
                else FwEdge(g, Moc(fwc::surface2), x, yy, bw, bh, rad, sw);
            };
            auto rf = [](const RECT& r) {
                return Gdiplus::RectF((Gdiplus::REAL)r.left, (Gdiplus::REAL)r.top, (Gdiplus::REAL)(r.right - r.left),
                                      (Gdiplus::REAL)(r.bottom - r.top));
            };

            int dot = DpiScale(8, dpi);
            g.FillEllipse(blockedCount > 0 ? &redBr : &greenBr, (Gdiplus::REAL)pad,
                          (Gdiplus::REAL)(y + (hdrH - dot) / 2), (Gdiplus::REAL)dot, (Gdiplus::REAL)dot);
            Gdiplus::RectF titleRf((Gdiplus::REAL)(pad + DpiScale(16, dpi)), (Gdiplus::REAL)y,
                                   (Gdiplus::REAL)std::max(40, w - DpiScale(120, dpi) - pad - DpiScale(16, dpi)),
                                   (Gdiplus::REAL)hdrH);
            wchar_t hdrTxt[64]{};
            swprintf_s(hdrTxt, L"Defender  \u00B7  %d blocked", blockedCount);
            g.DrawString(hdrTxt, -1, &titleFont, titleRf, &sfLeft, &textBr);

            int btnSz = DpiScale(28, dpi);
            int bx = w - pad - btnSz;
            auto drawIconBtn = [&](int id, HitRect::Kind kind, const wchar_t* glyph, bool active, const wchar_t* tip) {
                RECT r{bx, y + DpiScale(1, dpi), bx + btnSz, y + DpiScale(1, dpi) + btnSz};
                bool hov = g_hoverHitId == id;
                box(r, ctlRad, active, hov);
                g.DrawString(glyph, -1, &iconFont, rf(r), &sfCenter, active ? &crustBr : (hov ? &textBr : &mutedBr));
                g_hitRects.push_back({r, id, -1, tip, kind});
                bx -= (btnSz + DpiScale(6, dpi));
            };
            drawIconBtn(10, HitRect::SettingsBtn,   L"\xE713", false, L"Settings");
            drawIconBtn(11, HitRect::RestoreAllBtn, L"\xE72C", false, L"Allow every blocked app again");
            drawIconBtn(12, HitRect::PinBtn,        L"\xE718", g_pinned, g_pinned ? L"Pinned open. Click to let it hide again" : L"Keep the panel open");

            y += hdrH + DpiScale(10, dpi);

            struct FilterItem { AppFilter f; const wchar_t* label; int gapAfter; const wchar_t* tip; };
            const wchar_t* userLbl = g_userRunningOnly ? L"Running" : L"User";
            const wchar_t* blkLbl  = g_blockedFirewallOnly ? L"Blocked \u00B7 FW" : L"Blocked";
            FilterItem chips[] = {
                {AppFilter::Allowed,    L"Allowed", 6,  L"Show apps currently allowed online"},
                {AppFilter::Blocked,    blkLbl,     10, L"Blocked apps. Click again to see the apps Windows Firewall blocks"},
                {AppFilter::UserApps,   userLbl,    6,  L"Your apps. Click again to switch between running and all"},
                {AppFilter::SystemApps, L"System",  6,  L"Show Windows system processes"},
                {AppFilter::Excluded,   L"Hidden",  0,  L"Apps you hid from the list"}
            };
            int chipW[5]{};
            int chipPad = DpiScale(20, dpi);
            int chipTotal = 0;
            for (int i = 0; i < 5; ++i) {
                Gdiplus::RectF box2;
                g.MeasureString(chips[i].label, -1, &smallFont, Gdiplus::PointF(0, 0), &sfCenter, &box2);
                chipW[i] = (int)std::ceil(box2.Width);
                chipTotal += chipW[i] + DpiScale(chips[i].gapAfter, dpi);
            }
            int room = w - 2 * pad - chipTotal;
            chipPad = std::clamp(room / 5, DpiScale(10, dpi), DpiScale(20, dpi));
            int fx = pad;
            int chipH = DpiScale(26, dpi);
            for (int i = 0; i < 5; ++i) {
                int cw = chipW[i] + chipPad;
                RECT cr{fx, y, fx + cw, y + chipH};
                bool sel = (g_activeFilter == chips[i].f);
                bool hov = (g_hoverHitId == 20 + i);
                box(cr, ctlRad, sel, hov);
                g.DrawString(chips[i].label, -1, &smallFont, rf(cr), &sfCenter,
                             sel ? &crustBr : (hov ? &textBr : &mutedBr));
                g_hitRects.push_back({cr, 20 + i, (int)chips[i].f, chips[i].tip, HitRect::FilterChip});
                fx += cw + DpiScale(chips[i].gapAfter, dpi);
            }
            y += chipH + DpiScale(10, dpi);

            if (!g_statusBanner.empty()) {
                int banH = DpiScale(26, dpi);
                Gdiplus::RectF stRf((Gdiplus::REAL)pad, (Gdiplus::REAL)y, (Gdiplus::REAL)(w - 2 * pad), (Gdiplus::REAL)banH);
                g.DrawString(g_statusBanner.c_str(), -1, &smallFont, stRf, &sfLeft, &yellowBr);
                y += banH + DpiScale(6, dpi);
            }

            int listTop = y;
            int listBottom = h - pad;
            int listH = std::max(1, listBottom - listTop);
            int rowStride = DpiScale(54, dpi);
            g_lastListH = listH;
            g_lastRowStride = rowStride;
            int rowInnerH = DpiScale(48, dpi);
            int totalH = (int)g_appList.size() * rowStride;
            g_maxScrollPx = std::max(0, totalH - listH);
            if (g_scrollClock.toVal > g_maxScrollPx) g_scrollClock.Start((double)g_maxScrollPx, 60.0);
            int scrollPx = (int)std::round(std::clamp(g_scrollClock.currentVal, 0.0, (double)g_maxScrollPx));

            int listRight = w - pad;
            g_panelScrollTrack = g_panelScrollThumb = {};
            if (g_maxScrollPx > 0 && listH > 1) {
                int trackW = DpiScale(12, dpi);
                g_panelScrollTrack = {listRight - trackW, listTop, listRight, listBottom};
                int thumbH = std::clamp(MulDiv(listH, listH, totalH),
                                       std::min(listH - 1, DpiScale(28, dpi)), listH - 1);
                int thumbY = listTop + MulDiv(scrollPx, listH - thumbH, g_maxScrollPx);
                g_panelScrollThumb = {listRight - trackW, thumbY, listRight, thumbY + thumbH};
                listRight -= trackW + DpiScale(8, dpi);
            }

            g.SetClip(Gdiplus::Rect(pad, listTop, listRight - pad, listH));
            HRGN gdiClip = CreateRectRgn(pad, listTop, listRight, listBottom);
            SelectClipRgn(cDC, gdiClip);

            bool lockCrit = false;
            {
                std::lock_guard<std::mutex> lk(g_settingsMtx);
                lockCrit = g_settings.lockSystemProcesses;
            }

            for (int idx = 0; idx < (int)g_appList.size(); ++idx) {
                int ry = listTop + idx * rowStride - scrollPx;
                if (ry + rowInnerH <= listTop || ry >= listBottom) continue;

                const AppEntry& app = g_appList[idx];
                RECT rowRc{pad, ry, listRight, ry + rowInnerH};
                Gdiplus::REAL rx = (Gdiplus::REAL)rowRc.left, ryf = (Gdiplus::REAL)rowRc.top;
                Gdiplus::REAL rw = (Gdiplus::REAL)(rowRc.right - rowRc.left);
                Gdiplus::REAL rh = (Gdiplus::REAL)(rowRc.bottom - rowRc.top);

                int ctlBase = 1000 + idx * 4;
                bool rowHov = (g_hoverHitId == 2000 + idx) || (g_hoverHitId >= ctlBase && g_hoverHitId <= ctlBase + 3);
                bool isKbSel = (idx == g_kbSelectedIdx);
                FwRound(g, Moc(fwc::surface0, rowHov || isKbSel ? 0.45 : 0.32), rx, ryf, rw, rh, rowRad);
                if (app.isForeground) FwRound(g, Moc(fwc::blue, 0.10), rx, ryf, rw, rh, rowRad);
                if (rowHov || isKbSel) FwGradEdge(g, rx, ryf, rw, rh, rowRad, sw);
                else FwEdge(g, Moc(fwc::surface2, 0.55), rx, ryf, rw, rh, rowRad, sw);
                if (rowRc.top >= listTop && rowRc.bottom <= listBottom) {
                    g_hitRects.push_back({rowRc, 2000 + idx, idx, L"Double-click or right-click for Cycle Mode", HitRect::RowBody});
                }

                HICON hIcon = GetAppIconCached(app.displayPath, dpi);
                if (hIcon) {
                    g.Flush(Gdiplus::FlushIntentionSync);
                    DrawIconEx(cDC, rowRc.left + DpiScale(10, dpi), rowRc.top + DpiScale(14, dpi),
                               hIcon, DpiScale(20, dpi), DpiScale(20, dpi), 0, nullptr, DI_NORMAL);
                }

                int textX = rowRc.left + DpiScale(38, dpi);
                bool critProtected = !app.block.blocked && !app.isExternalBlocked &&
                                     (app.isImmutableLocked || app.isOtherSessionOrUser || (app.isCriticalLocked && lockCrit));
                int rightCtrlW = (app.isExcluded || critProtected) ? DpiScale(90, dpi)
                               : (app.isExternalBlocked ? DpiScale(154, dpi) : DpiScale(182, dpi));
                int textW = std::max<int>(40, (int)rw - DpiScale(38, dpi) - rightCtrlW);

                CycleStatusSnapshot cyc;
                bool hasCyc = !app.isExcluded && !app.isExternalBlocked && GetCycleSnapshot(app.exePath, cyc);
                int nameX = textX;
                int nameW = textW;
                if (hasCyc) {
                    int icSz = DpiScale(15, dpi);
                    Gdiplus::RectF icRf((Gdiplus::REAL)nameX, (Gdiplus::REAL)(rowRc.top + DpiScale(7, dpi)),
                                        (Gdiplus::REAL)icSz, (Gdiplus::REAL)DpiScale(16, dpi));
                    g.DrawString(L"\xE916", -1, &iconFont, icRf, &sfCenter, &mauveBr);
                    nameX += icSz + DpiScale(3, dpi);
                    nameW = std::max(20, nameW - icSz - DpiScale(3, dpi));
                }
                Gdiplus::RectF nameRf((Gdiplus::REAL)nameX, (Gdiplus::REAL)(rowRc.top + DpiScale(6, dpi)),
                                      (Gdiplus::REAL)nameW, (Gdiplus::REAL)DpiScale(18, dpi));
                g.DrawString(app.name.c_str(), -1, &uiFont, nameRf, &sfLeft, &textBr);

                std::wstring sub;
                const Gdiplus::SolidBrush* subBrush = app.isForeground ? &yellowBr : &mutedBr;
                if (hasCyc) {
                    bool isCycPaused = cyc.pausedByFocus || cyc.pausedByUser;
                    if (isCycPaused) {
                        sub = L"Paused";
                    } else {
                        sub = std::wstring(cyc.phase == CyclePhase::Blocked ? L"Blocked \u00B7 " : L"Allowed \u00B7 ")
                            + FormatDurationCompact(cyc.phaseRemainingMs) + L" left";
                    }
                    if (cyc.runMode == CycleRunMode::ForCycles) {
                        sub += L" \u00B7 Cycle " + std::to_wstring(cyc.completedCycles + 1) + L"/" + std::to_wstring(cyc.targetCycles);
                    } else if (cyc.runMode == CycleRunMode::ForDuration) {
                        sub += L" \u00B7 " + FormatDurationCompact(cyc.totalRemainingMs) + L" left";
                    }
                    subBrush = isCycPaused ? &mutedBr : (cyc.phase == CyclePhase::Blocked ? &redBr : &greenBr);
                } else {
                    sub = app.isExcluded ? L"Hidden" : (app.isForeground ? L"Active now" : (app.hasVisibleWindow ? L"Running" : L"Background"));
                    if (app.isExternalBlocked) {
                        const wchar_t* dirTxt = (app.externalBlockMask == 1) ? L"Outbound" : ((app.externalBlockMask == 2) ? L"Inbound" : L"Offline");
                        sub = !app.externalRuleName.empty()
                            ? (std::wstring(L"Rule: ") + app.externalRuleName + L" (" + dirTxt + L")")
                            : (std::wstring(L"Blocked by Windows Firewall (") + dirTxt + L")");
                    } else if (critProtected) {
                        if (app.isImmutableLocked) sub += L" \u00B7 Core / Security Protected";
                        else if (app.isOtherSessionOrUser) sub += L" \u00B7 Session 0 / Other User";
                        else sub += L" \u00B7 Protected";
                    }
                    else if (app.isVpnOrRemote) sub += L" \u00B7 VPN / Remote";
                }
                Gdiplus::RectF subRf((Gdiplus::REAL)textX, (Gdiplus::REAL)(rowRc.top + DpiScale(24, dpi)),
                                     (Gdiplus::REAL)textW, (Gdiplus::REAL)DpiScale(16, dpi));
                g.DrawString(sub.c_str(), -1, &smallFont, subRf, &sfLeft, subBrush);

                int ctlH = DpiScale(26, dpi);
                int ctlY = rowRc.top + (rowInnerH - ctlH) / 2;

                if (app.isExcluded) {
                    int resW = DpiScale(72, dpi);
                    RECT resRc{rowRc.right - resW - DpiScale(10, dpi), ctlY, rowRc.right - DpiScale(10, dpi), ctlY + ctlH};
                    bool hov = g_hoverHitId == ctlBase + 2;
                    box(resRc, ctlRad, false, hov);
                    g.DrawString(L"Restore", -1, &smallFont, rf(resRc), &sfCenter, &textBr);
                    if (resRc.top >= listTop && resRc.bottom <= listBottom) {
                        g_hitRects.push_back({resRc, ctlBase + 2, idx, L"Put this app back on the list", HitRect::RowExclude});
                    }
                } else if (app.isExternalBlocked) {
                    int lockW = DpiScale(136, dpi);
                    RECT lockRc{rowRc.right - lockW - DpiScale(10, dpi), ctlY, rowRc.right - DpiScale(10, dpi), ctlY + ctlH};
                    Gdiplus::RectF lr = rf(lockRc);
                    FwRound(g, Moc(fwc::yellow, 0.10), lr.X, lr.Y, lr.Width, lr.Height, ctlRad);
                    FwEdge(g, Moc(fwc::yellow, 0.70), lr.X, lr.Y, lr.Width, lr.Height, ctlRad, sw);
                    g.DrawString(L"Blocked \u00B7 Firewall", -1, &smallFont, lr, &sfCenter, &yellowBr);
                    if (lockRc.top >= listTop && lockRc.bottom <= listBottom) {
                        g_hitRects.push_back({lockRc, ctlBase + 3, idx, L"Firewall can't change this app. Edit its rule in Windows Defender Firewall.", HitRect::RowExternalLocked});
                    }
                } else if (critProtected) {
                    int togW = DpiScale(64, dpi);
                    RECT togRc{rowRc.right - togW - DpiScale(10, dpi), ctlY,
                               rowRc.right - DpiScale(10, dpi), ctlY + ctlH};
                    Gdiplus::RectF tr = rf(togRc);
                    FwRound(g, Moc(fwc::surface0, 0.40), tr.X, tr.Y, tr.Width, tr.Height, ctlRad);
                    FwEdge(g, Moc(fwc::surface2, 0.70), tr.X, tr.Y, tr.Width, tr.Height, ctlRad, sw);
                    g.DrawString(L"Locked", -1, &smallFont, tr, &sfCenter, &dimBr);
                    if (togRc.top >= listTop && togRc.bottom <= listBottom) {
                        const wchar_t* lockTip = app.isImmutableLocked
                            ? L"Core OS or security software is permanently protected"
                            : (app.isOtherSessionOrUser
                                ? L"Session 0 or other-user process is isolated and locked"
                                : L"System-critical process is locked (Safety settings)");
                        g_hitRects.push_back({togRc, ctlBase, idx, lockTip, HitRect::RowToggle});
                    }
                } else {
                    int exSz = DpiScale(24, dpi);
                    RECT exRc{rowRc.right - DpiScale(176, dpi), ctlY + DpiScale(1, dpi),
                              rowRc.right - DpiScale(176, dpi) + exSz, ctlY + DpiScale(1, dpi) + exSz};
                    bool exHov = g_hoverHitId == ctlBase + 2;
                    box(exRc, ctlRad, false, exHov);
                    g.DrawString(L"\u00D7", -1, &smallFont, rf(exRc), &sfCenter, exHov ? &textBr : &mutedBr);
                    if (exRc.top >= listTop && exRc.bottom <= listBottom) {
                        g_hitRects.push_back({exRc, ctlBase + 2, idx, L"Hide this app from the list", HitRect::RowExclude});
                    }

                    int dirW = DpiScale(72, dpi);
                    RECT dirRc{rowRc.right - DpiScale(146, dpi), ctlY,
                               rowRc.right - DpiScale(146, dpi) + dirW, ctlY + ctlH};
                    bool isBlocked = app.block.blocked;
                    bool dirHov = g_hoverHitId == ctlBase + 1;
                    Gdiplus::RectF dr = rf(dirRc);
                    if (isBlocked) {
                        FwRound(g, Moc(fwc::red, 0.16), dr.X, dr.Y, dr.Width, dr.Height, ctlRad);
                        if (dirHov) FwGradEdge(g, dr.X, dr.Y, dr.Width, dr.Height, ctlRad, sw);
                        else FwEdge(g, Moc(fwc::red, 0.85), dr.X, dr.Y, dr.Width, dr.Height, ctlRad, sw);
                    } else {
                        box(dirRc, ctlRad, false, dirHov);
                    }
                    g.DrawString(DirectionShortLabel(app.block.direction), -1, &smallFont, dr, &sfCenter,
                                 isBlocked ? &redBr : (dirHov ? &textBr : &mutedBr));
                    if (dirRc.top >= listTop && dirRc.bottom <= listBottom) {
                        std::wstring dTip = isBlocked
                            ? (std::wstring(L"Active block: ") + DirectionLabel(app.block.direction))
                            : (std::wstring(L"Mode when blocked: ") + DirectionLabel(app.block.direction) + L" (click to change)");
                        g_hitRects.push_back({dirRc, ctlBase + 1, idx, dTip, HitRect::RowDirection});
                    }

                    int togW = DpiScale(60, dpi);
                    RECT togRc{rowRc.right - togW - DpiScale(10, dpi), ctlY,
                               rowRc.right - DpiScale(10, dpi), ctlY + ctlH};
                    bool allowed = !isBlocked;
                    bool togHov = g_hoverHitId == ctlBase;
                    Gdiplus::RectF tr = rf(togRc);
                    FwRound(g, Moc(allowed ? fwc::green : fwc::red), tr.X, tr.Y, tr.Width, tr.Height, ctlRad);
                    if (togHov) FwGradEdge(g, tr.X, tr.Y, tr.Width, tr.Height, ctlRad, sw);
                    g.DrawString(allowed ? L"Allowed" : L"Blocked", -1, &smallFont, tr, &sfCenter, &crustBr);
                    if (togRc.top >= listTop && togRc.bottom <= listBottom) {
                        std::wstring togTip = allowed
                            ? L"Internet allowed. Click to block this app"
                            : L"Internet blocked. Click to allow this app";
                        if (!allowed && !app.block.blockedChildren.empty()) {
                            togTip += L" (also blocks: ";
                            for (size_t ci = 0; ci < app.block.blockedChildren.size(); ++ci) {
                                if (ci > 0) togTip += L", ";
                                togTip += app.block.blockedChildren[ci];
                            }
                            togTip += L")";
                        }
                        g_hitRects.push_back({togRc, ctlBase, idx, togTip, HitRect::RowToggle});
                    }
                }
            }

            g.Flush(Gdiplus::FlushIntentionSync);
            SelectClipRgn(cDC, nullptr);
            DeleteObject(gdiClip);
            g.ResetClip();

            if (!IsRectEmpty(&g_panelScrollTrack)) {
                auto track = rf(g_panelScrollTrack);
                auto thumb = rf(g_panelScrollThumb);
                FwRound(g, Moc(fwc::surface0), track.X, track.Y, track.Width, track.Height, track.Width / 2);
                FwGradFill(g, thumb.X, thumb.Y, thumb.Width, thumb.Height, thumb.Width / 2);
            }

            // The whole window fades as one; the content is always drawn in full.
            BYTE ca = 255;
            if (ca > 0) {
                BLENDFUNCTION cbf{AC_SRC_OVER, 0, ca, AC_SRC_ALPHA};
                GdiAlphaBlend(memDC, 0, 0, w, h, cDC, 0, 0, w, h, cbf);
            }
        }
    }

    bool isLayered = (GetWindowLongPtrW(hwnd, GWL_EXSTYLE) & WS_EX_LAYERED) != 0;
    if (isLayered && g_panelFading) {
        PanelKeepFadeFrame(memDC, w, h);
        PanelFadeFrame(hwnd);
    } else if (isLayered) {
        RECT wr{};
        GetWindowRect(hwnd, &wr);
        POINT ptDst{wr.left, wr.top};
        SIZE sz{w, h};
        POINT ptSrc{0, 0};
        BLENDFUNCTION bf{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        UpdateLayeredWindow(hwnd, hdcScreen, &ptDst, &sz, memDC, &ptSrc, 0, &bf, ULW_ALPHA);
    } else {
        BitBlt(hdcScreen, 0, 0, w, h, memDC, 0, 0, SRCCOPY);
    }
    EndPaint(hwnd, &ps);
}

// On a cold PC the first open stalled for seconds while the panel's fonts and app icons
// loaded, so the open started late. Load them once, quietly, soon after the mod starts.
static void WarmPanelDraw(HWND hwnd) {
    if (g_uiState != UiState::Line) return;
    UINT dpi = GetDpiForWindow(hwnd);
    {
        Gdiplus::Bitmap bm(96, 32, PixelFormat32bppPARGB);
        Gdiplus::Graphics g(&bm);
        g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);
        Gdiplus::SolidBrush br(Gdiplus::Color(255, 255, 255, 255));
        Gdiplus::RectF rf(0, 0, 96, 32);
        const wchar_t* face = FwTextFace();
        Gdiplus::Font f1(face, (Gdiplus::REAL)DpiScale(15, dpi), Gdiplus::FontStyleBold, Gdiplus::UnitPixel);
        Gdiplus::Font f2(face, (Gdiplus::REAL)DpiScale(13, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
        Gdiplus::Font f3(face, (Gdiplus::REAL)DpiScale(11, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
        Gdiplus::Font f4(FwIconFace(), (Gdiplus::REAL)DpiScale(13, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
        for (Gdiplus::Font* f : {&f1, &f2, &f3}) g.DrawString(L"Allowed 0", -1, f, rf, nullptr, &br);
        g.DrawString(L"\xE713\xE72C\xE718\xE916", -1, &f4, rf, nullptr, &br);
    }
    RefreshAppList();
    for (const AppEntry& app : g_appList) GetAppIconCached(app.displayPath, dpi);
}

// ============================================================================
// Tray Icon & Tooltip Helpers
// ============================================================================

constexpr UINT TrayIconId() {
    UINT hash = 2166136261u;
    for (PCWSTR p = WH_MOD_ID; *p; p++) hash = (hash ^ (UINT)*p) * 16777619u;
    return hash | 0x80000000u;
}
constexpr UINT kTrayId = TrayIconId();

// The shield glyph in the blue to mauve diagonal gradient on a clear background, drawn with
// GDI so the tray never shares the settings window's Direct2D factories. No plate: a clean
// glyph at about 0.84 of the icon is the house tray look our other tray icons use, so this
// one sits beside them instead of reading as a stuck-on tile. Shared with the app icon.
static HICON MakeBadgeIcon_Big(int size) {
    if (size < 16) size = 16;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = size;
    bi.bmiHeader.biHeight = -size;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP color = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    ReleaseDC(nullptr, screen);
    if (!color) return nullptr;

    // Mocha blue 89B4FA to mauve CBA6F7 on the diagonal, the glyph itself carrying
    // the gradient on a clear background, like our other tray icons.
    const float c0[3] = {0x89 / 255.f, 0xB4 / 255.f, 0xFA / 255.f};
    const float c1[3] = {0xCB / 255.f, 0xA6 / 255.f, 0xF7 / 255.f};
    uint32_t* px = (uint32_t*)bits;
    // Solid shield silhouette (points in units of the icon size, origin at the
    // centre, about 0.84 of the icon tall). Drawn as a shape, not a font glyph:
    // the EA18 font glyph is a thin outline that vanishes at tray size.
    const float shp[7][2] = {{-0.341f, -0.420f}, {0.341f, -0.420f}, {0.341f, -0.011f}, {0.238f, 0.204f},
                             {0.0f, 0.420f}, {-0.238f, 0.204f}, {-0.341f, -0.011f}};
    auto shieldCov = [&](float px_, float py_) {
        float nx = (px_ + 0.5f) / size - 0.5f, ny = (py_ + 0.5f) / size - 0.5f;
        bool inside = false;
        float best = 1e9f;
        for (int i = 0, j = 6; i < 7; j = i++) {
            float ax = shp[j][0], ay = shp[j][1], bx = shp[i][0], by = shp[i][1];
            float dx = bx - ax, dy = by - ay;
            float len2 = dx * dx + dy * dy;
            float tt = len2 > 0 ? std::clamp(((nx - ax) * dx + (ny - ay) * dy) / len2, 0.0f, 1.0f) : 0.0f;
            float ex = nx - (ax + dx * tt), ey = ny - (ay + dy * tt);
            best = std::min(best, std::sqrt(ex * ex + ey * ey));
            if ((ay > ny) != (by > ny) && nx < (bx - ax) * (ny - ay) / (by - ay) + ax) inside = !inside;
        }
        float d = best * (float)size;  // Distance to the shield edge, in pixels.
        return inside ? std::clamp(0.5f + d, 0.0f, 1.0f) : std::clamp(0.5f - d, 0.0f, 1.0f);
    };
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            float t = std::clamp((x + y) / (2.0f * (size - 1)), 0.0f, 1.0f);
            float cov = shieldCov((float)x, (float)y);
            float rgb[3];
            for (int i = 0; i < 3; i++) {
                float base = c0[i] + (c1[i] - c0[i]) * t;
                rgb[i] = base * cov;  // Gradient glyph on a clear background, premultiplied.
            }
            px[y * size + x] = ((uint32_t)(cov * 255 + 0.5f) << 24) | ((uint32_t)(rgb[0] * 255 + 0.5f) << 16) |
                               ((uint32_t)(rgb[1] * 255 + 0.5f) << 8) | (uint32_t)(rgb[2] * 255 + 0.5f);
        }
    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO ii{TRUE, 0, 0, mask, color};
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(mask);
    DeleteObject(color);
    return icon;
}

// Drawn at 8x and shrunk, so the icon is smooth at the size it is shown.
static HICON MakeBadgeIcon(int size) { return Crisp_ShrinkIcon(MakeBadgeIcon_Big((size > 0 ? size : 16) * 8), 8); }

static void RemoveTrayIcon() {
    if (g_trayAdded) {
        Shell_NotifyIconW(NIM_DELETE, &g_nid);
        g_trayAdded = false;
    }
    if (g_nid.hIcon) {
        DestroyIcon(g_nid.hIcon);
        g_nid.hIcon = nullptr;
    }
}

static void AddTrayIcon(HWND hwnd) {
    bool want = true;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        want = g_settings.trayIcon;
    }
    if (!want) {
        RemoveTrayIcon();
        return;
    }
    if (g_trayAdded) return;
    if (g_nid.hIcon) DestroyIcon(g_nid.hIcon);
    g_nid = NOTIFYICONDATAW{};
    g_nid.cbSize = sizeof(g_nid);
    g_nid.hWnd = hwnd;
    g_nid.uID = kTrayId;
    g_nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    g_nid.uCallbackMessage = WM_APP_TRAY_CALLBACK;
    g_nid.hIcon = MakeBadgeIcon(GetSystemMetricsForDpi(SM_CXICON, GetDpiForWindow(hwnd)));
    if (!g_nid.hIcon) g_nid.hIcon = CopyIcon(LoadIconW(nullptr, IDI_SHIELD));
    wcscpy_s(g_nid.szTip, kTrayTip);
    Shell_NotifyIconW(NIM_DELETE, &g_nid);  // A copy left by a crashed run.
    if (Shell_NotifyIconW(NIM_ADD, &g_nid)) {
        g_trayAdded = true;
        g_nid.uVersion = NOTIFYICON_VERSION_4;
        Shell_NotifyIconW(NIM_SETVERSION, &g_nid);
    }
}

// Explorer can miss an icon while it is busy at sign-in, or lose it later. Runs every second: a missing
// icon is added again within five seconds, and one that should be there is checked every thirty.
static void KeepTrayIcon(HWND hwnd) {
    static int ticks = 0;
    ++ticks;
    if (g_trayAdded && ticks % 30 == 0) {
        NOTIFYICONDATAW nid = g_nid;
        nid.uFlags = NIF_TIP | NIF_SHOWTIP;
        SetLastError(0);
        if (!Shell_NotifyIconW(NIM_MODIFY, &nid) && GetLastError() != ERROR_TIMEOUT) g_trayAdded = false;
    }
    if (!g_trayAdded && ticks % 5 == 0) AddTrayIcon(hwnd);
}

static void TogglePanelFromTray() {
    static DWORD s_lastToggle = 0;
    DWORD now = GetTickCount();
    if (now - s_lastToggle < 300) return;  // A double click sends two selects; count it once.
    s_lastToggle = now;
    if (g_uiState == UiState::Line && now - g_panelClosedTick < 400) return;
    g_uiState = (g_uiState == UiState::Line) ? UiState::Panel : UiState::Line;
    if (g_uiState == UiState::Panel) {
        g_userPinnedFilter = false;
        SyncForegroundStateAndFilter(true);
        RefreshAppList();
    } else {
        g_kbSelectedIdx = -1;
        g_userPinnedFilter = false;
    }
    UpdateWindowGeometry(false);
}

static void ShowTrayContextMenu(HWND hwnd, POINT pt) {
    std::vector<swfset::TrayRow> rows;
    swfset::TrayRow r;
    r.id = 1;
    r.glyph = L"\xE8A7";
    r.label = (g_uiState == UiState::Line) ? L"Open the panel" : L"Close the panel";
    rows.push_back(r);
    r = {};
    r.id = 2;
    r.glyph = L"\xE72C";
    r.label = L"Allow every blocked app";
    r.disabled = CountBlockedApps() == 0;
    rows.push_back(r);
    r = {};
    r.separator = true;
    rows.push_back(r);
    r = {};
    r.id = 3;
    r.glyph = L"\xE718";
    r.label = L"Keep the panel open";
    r.checked = g_pinned;
    rows.push_back(r);
    r = {};
    r.id = 4;
    r.glyph = L"\xE713";
    r.label = L"Settings";
    rows.push_back(r);
    bool defenderRow = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        defenderRow = g_settings.defenderTrayRow;
    }
    if (defenderRow) {
        r = {};
        r.separator = true;
        rows.push_back(r);
        r = {};
        r.id = 10;
        r.glyph = L"\xEA18";
        if (swfdef::Busy()) {
            r.label = L"Working on Windows Defender";
            r.disabled = true;
        } else if (swfdef::ShownAsOff()) {
            r.label = L"Turn Windows Defender back on";
        } else {
            r.label = L"Turn Windows Defender off";
        }
        rows.push_back(r);
        r = {};
        r.id = 11;
        r.glyph = L"\xE9F9";
        r.label = L"Defender settings";
        rows.push_back(r);
        swfdef::RequestRefresh();
    }

    int cmd = swfset::ShowTrayMenu(hwnd, &pt, rows);
    if (cmd == 1) {
        TogglePanelFromTray();
    } else if (cmd == 2) {
        RestoreAllSessionBlocks();
        RefreshAppList();
        RequestRepaint();
    } else if (cmd == 3) {
        g_pinned = !g_pinned;
        if (g_pinned && g_uiState == UiState::Line) {
            g_uiState = UiState::Panel;
            RefreshAppList();
            UpdateWindowGeometry(false);
        }
        RequestRepaint();
    } else if (cmd == 4) {
        OpenWindhawkSettingsUI();
    } else if (cmd == 10) {
        swfdef::TrayToggle();
    } else if (cmd == 11) {
        OpenSettingsAtDefenderPage();
    }

}

static void InitTooltip(HWND hwnd) {
    INITCOMMONCONTROLSEX icc{sizeof(icc), ICC_WIN95_CLASSES};
    InitCommonControlsEx(&icc);
    g_hTooltip = CreateWindowExW(WS_EX_TOPMOST, TOOLTIPS_CLASSW, nullptr,
                                 WS_POPUP | TTS_NOPREFIX | TTS_ALWAYSTIP,
                                 CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT,
                                 hwnd, nullptr, GetModuleHandleW(nullptr), nullptr);
    Mod_Streamer(g_hTooltip);
    if (g_hTooltip) SetWindowTheme(g_hTooltip, L"DarkMode_Explorer", nullptr);
    if (g_hTooltip) {
        TOOLINFOW ti{sizeof(ti)};
        ti.uFlags = TTF_SUBCLASS | TTF_IDISHWND;
        ti.hwnd = hwnd;
        ti.uId = (UINT_PTR)hwnd;
        ti.lpszText = const_cast<LPWSTR>(L"");
        SendMessageW(g_hTooltip, TTM_ADDTOOLW, 0, (LPARAM)&ti);
        SendMessageW(g_hTooltip, TTM_SETMAXTIPWIDTH, 0, 320);
        SendMessageW(g_hTooltip, TTM_SETDELAYTIME, TTDT_INITIAL, 300);
    }
}

static void UpdateTooltipText(HWND hwnd, const wchar_t* text) {
    if (!g_hTooltip) return;
    bool showTips = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        showTips = g_settings.showTooltips;
    }
    TOOLINFOW ti{sizeof(ti)};
    ti.hwnd = hwnd;
    ti.uId = (UINT_PTR)hwnd;
    ti.lpszText = const_cast<LPWSTR>((showTips && text) ? text : L"");
    SendMessageW(g_hTooltip, TTM_UPDATETIPTEXTW, 0, (LPARAM)&ti);
}

// ============================================================================
// Window Procedure & Interaction State Machine
// ============================================================================

static const HitRect* HitTestControl(POINT pt) {
    for (auto it = g_hitRects.rbegin(); it != g_hitRects.rend(); ++it) {
        if (PtInRect(&it->rc, pt)) return &(*it);
    }
    return nullptr;
}

static void HandleClickAction(const HitRect& hr) {
    if (hr.kind == HitRect::PinBtn) {
        g_pinned = !g_pinned;
        RequestRepaint();
    } else if (hr.kind == HitRect::RestoreAllBtn) {
        RestoreAllSessionBlocks();
        RefreshAppList();
        RequestRepaint();
    } else if (hr.kind == HitRect::SettingsBtn) {
        OpenWindhawkSettingsUI();
    } else if (hr.kind == HitRect::FilterChip) {
        g_userPinnedFilter = true;
        AppFilter nextF = (AppFilter)hr.rowIndex;
        if (nextF == AppFilter::UserApps && g_activeFilter == AppFilter::UserApps) {
            g_userRunningOnly = !g_userRunningOnly;
        } else if (nextF == AppFilter::Blocked && g_activeFilter == AppFilter::Blocked) {
            g_blockedFirewallOnly = !g_blockedFirewallOnly;
        } else if (nextF == AppFilter::Blocked) {
            g_blockedFirewallOnly = false;
        }
        if (nextF == AppFilter::Blocked && g_blockedFirewallOnly) {
            g_statusBanner = L"Windows Firewall already blocks this app. Change it in Windows Defender Firewall.";
        } else if (nextF == AppFilter::SystemApps) {
            g_statusBanner = L"System apps are for experts. Leave them alone unless you know what each one does.";
        } else {
            g_statusBanner.clear();
        }
        g_activeFilter = nextF;
        g_scrollClock.Start(0.0, 60.0);
        RefreshAppList();
        RequestRepaint();
    } else if (hr.kind == HitRect::RowExternalLocked) {
        g_statusBanner = L"Firewall can't change this app. Edit its rule in Windows Defender Firewall.";
        RequestRepaint();
    } else if (hr.kind == HitRect::RowExclude && hr.rowIndex >= 0 && hr.rowIndex < (int)g_appList.size()) {
        AppEntry app = g_appList[hr.rowIndex];
        if (app.isExternalBlocked) {
            g_statusBanner = L"Firewall can't change this app. Edit its rule in Windows Defender Firewall.";
            RequestRepaint();
            return;
        }
        std::wstring low = ToLower(app.displayPath);
        if (app.isExcluded) {
            g_excludedExes.erase(low);
            LogAudit(L"UNEXCLUDE " + app.displayPath);
        } else {
            ApplyAllow(app.displayPath);
            g_excludedExes.insert(low);
            LogAudit(L"EXCLUDE " + app.displayPath);
        }
        SaveExcludedApps();
        RefreshAppList();
        RequestRepaint();
    } else if (hr.kind == HitRect::RowToggle && hr.rowIndex >= 0 && hr.rowIndex < (int)g_appList.size()) {
        AppEntry app = g_appList[hr.rowIndex];
        if (app.isExternalBlocked) {
            g_statusBanner = L"Firewall can't change this app. Edit its rule in Windows Defender Firewall.";
            RequestRepaint();
            return;
        }
        CycleStatusSnapshot cyc;
        if (GetCycleSnapshot(app.exePath, cyc)) {
            if (!FwConfirm(L"Stop the timer?",
                           L"This app is switching between blocked and allowed on a timer. Stop the timer and "
                           L"change it by hand?",
                           L"Stop timer", L"Keep timer", false, true))
                return;
            StopCycleForApp(app.displayPath, false);
        }
        bool blockedNow = false;
        {
            std::lock_guard<std::mutex> lk(g_engineMtx);
            auto it = g_blocks.find(app.exePath);
            if (it != g_blocks.end() && it->second.blocked) blockedNow = true;
            else {
                for (const auto& bkv : g_blocks) {
                    if (bkv.second.blocked && bkv.second.blockedChildPaths.count(app.exePath)) {
                        blockedNow = true;
                        break;
                    }
                }
            }
        }
        if (blockedNow) {
            ApplyAllow(app.displayPath);
        } else {
            ModSettings s;
            {
                std::lock_guard<std::mutex> lk(g_settingsMtx);
                s = g_settings;
            }
            std::wstring low = ToLower(app.displayPath);
            auto itDir = g_pendingDirs.find(low);
            Direction dir = (itDir != g_pendingDirs.end()) ? itDir->second : s.defaultDirection;
            ApplyBlock(app.displayPath, dir, s.includeChildProcesses, true);
        }
        RefreshAppList();
        RequestRepaint();
    } else if (hr.kind == HitRect::RowDirection && hr.rowIndex >= 0 && hr.rowIndex < (int)g_appList.size()) {
        AppEntry app = g_appList[hr.rowIndex];
        if (app.isExternalBlocked) {
            g_statusBanner = L"Firewall can't change this app. Edit its rule in Windows Defender Firewall.";
            RequestRepaint();
            return;
        }
        std::wstring low = ToLower(app.displayPath);
        Direction nextDir = (Direction)(((int)app.block.direction + 1) % 3);
        g_pendingDirs[low] = nextDir;
        if (app.block.blocked) {
            bool isDirectRoot = false;
            {
                std::lock_guard<std::mutex> lk(g_engineMtx);
                isDirectRoot = (g_blocks.find(low) != g_blocks.end());
            }
            if (!isDirectRoot) ApplyAllow(app.displayPath);
            ApplyBlock(app.displayPath, nextDir, app.block.includeChildProcesses, true);
        }
        RefreshAppList();
        RequestRepaint();
    }
}


// ============================================================================
// Cycle Mode Popup Dialog (Pure GDI+ #000000 Inputs, Dirty Rects, Clock Sync)
// ============================================================================

#ifndef DWMWA_USE_IMMERSIVE_DARK_MODE
#define DWMWA_USE_IMMERSIVE_DARK_MODE 20
#endif
#ifndef DWMWA_SYSTEMBACKDROP_TYPE
#define DWMWA_SYSTEMBACKDROP_TYPE 38
#endif
#ifndef DWMSBT_TRANSIENTWINDOW
#define DWMSBT_TRANSIENTWINDOW 3
#endif

constexpr wchar_t kCycleRunDropClass[] = L"SeamlessFirewall_CycleRunDrop_v1";
constexpr UINT_PTR TIMER_CYCLE_POPUP_ANIM  = 77;
constexpr UINT_PTR TIMER_CYCLE_POPUP_CARET = 78;
constexpr UINT_PTR TIMER_CYCLE_POPUP_OPEN   = 79;
constexpr UINT_PTR TIMER_CYCLE_POPUP_RESIZE = 80;
constexpr UINT_PTR TIMER_CYCLE_CLOCK_COMMIT = 81;
constexpr uint64_t kCycleMaxMs = 99ULL * 3600000ULL;

enum CycleFieldId {
    CF_NONE = -1,
    CF_BLK_H = 0, CF_BLK_M, CF_BLK_S, CF_BLK_MS,
    CF_ALW_H,     CF_ALW_M, CF_ALW_S, CF_ALW_MS,
    CF_RUN_CYC,
    CF_RUN_H,     CF_RUN_M, CF_RUN_S, CF_RUN_MS,
    CF_CLK_H,     CF_CLK_M,
    CF_COUNT
};

struct DurationGroupState {
    std::wstring txtH = L"0";
    std::wstring txtM = L"00";
    std::wstring txtS = L"10";
    std::wstring txtMs = L"000";

    RECT rcH{};
    RECT rcM{};
    RECT rcS{};
    RECT rcMs{};

    bool showHours = false;
    uint64_t totalMs = 0;

    double animVal = 0.0;
    LARGE_INTEGER animStart{};
    bool animating = false;
};

struct CycleHitRect {
    RECT rc{};
    int id = 0;
    enum Kind {
        None = 0, InputBox, RunDropdown, SyncClockToggle, ClockFormat12h, FocusToggle, AllowUnfocusedToggle, CancelBtn, PrimaryBtn
    } kind = None;
    int fieldId = CF_NONE;
};

struct CyclePopupState {
    std::wstring exePath;
    std::wstring displayPath;
    std::wstring appName;
    Direction direction = Direction::FullyOffline;
    bool isRunning = false;
    bool hasBackdropBlur = false;
    bool showMs = false;

    HWND hwnd = nullptr;
    HWND hRunDrop = nullptr;
    int runDropHoverIdx = -1;
    bool openingRunDrop = false;
    bool modalOpen = false;

    DurationGroupState blockGrp;
    DurationGroupState allowGrp;
    DurationGroupState runTimeGrp;

    std::wstring runCyclesTxt = L"5";
    RECT rcRunCycles{};
    RECT rcRunDrop{};

    bool syncWithWindows = false;
    bool clock12Hour = true;
    bool clockIsPm = false;
    bool clockEditing = false;
    std::wstring clkHourTxt = L"12";
    std::wstring clkMinTxt  = L"00";
    RECT rcClkH{};
    RECT rcClkM{};
    RECT rcClkAmPm{};
    uint64_t computedClockMs = 0;
    uint64_t computedTargetUtcMs = 0;

    int runModeIdx = 0; // 0=Until stopped, 1=For N cycles, 2=For a set time
    bool focusedOnly = true;
    bool allowWhenUnfocused = true;

    int focusedField = CF_BLK_S;
    bool replaceOnType = false;
    bool caretVisible = true;

    bool valid = true;
    bool warnSub1s = false;
    std::wstring summaryText;

    int hoverId = -1;
    RECT hoverRc{};
    std::vector<CycleHitRect> hits;
    RECT rcSummary{};
    RECT rcBtnPrimary{};
    bool sideBySideBlockAllow = false;
    MotionClock openClock;
    MotionClock heightClock;
    int targetX = 0;
    int targetY = 0;
    int targetW = 0;
    int targetH = 0;
};

static CyclePopupState* g_cyclePopupState = nullptr;
static bool g_cyclePopupInside = false;

static uint64_t ParseDigitsU64(const std::wstring& s) {
    if (s.empty()) return 0ULL;
    return (uint64_t)_wcstoui64(s.c_str(), nullptr, 10);
}

static void DecomposeMs(uint64_t ms, uint64_t& outH, uint64_t& outM, uint64_t& outS, uint64_t& outMs) {
    if (ms > kCycleMaxMs) ms = kCycleMaxMs;
    outH = ms / 3600000ULL;
    ms %= 3600000ULL;
    outM = ms / 60000ULL;
    ms %= 60000ULL;
    outS = ms / 1000ULL;
    outMs = ms % 1000ULL;
}

static uint64_t ComputeDurationGroupRawMs(const DurationGroupState& grp, bool showMs) {
    uint64_t h = grp.showHours ? ParseDigitsU64(grp.txtH) : 0ULL;
    uint64_t m = ParseDigitsU64(grp.txtM);
    uint64_t s = ParseDigitsU64(grp.txtS);
    uint64_t ms = showMs ? ParseDigitsU64(grp.txtMs) : 0ULL;
    uint64_t total = h * 3600000ULL + m * 60000ULL + s * 1000ULL + ms;
    return std::min<uint64_t>(total, kCycleMaxMs);
}

static void WriteDurationGroupMs(DurationGroupState& grp, uint64_t totalMs, bool animateMerge) {
    if (totalMs > kCycleMaxMs) totalMs = kCycleMaxMs;
    uint64_t nh = 0, nm = 0, ns = 0, nms = 0;
    DecomposeMs(totalMs, nh, nm, ns, nms);
    grp.totalMs = totalMs;
    grp.showHours = (nh > 0);

    wchar_t bufM[16]{}, bufS[16]{}, bufMs[16]{};
    swprintf_s(bufM, L"%02llu", (unsigned long long)nm);
    swprintf_s(bufS, L"%02llu", (unsigned long long)ns);
    swprintf_s(bufMs, L"%03llu", (unsigned long long)nms);

    grp.txtH = grp.showHours ? std::to_wstring(nh) : L"0";
    grp.txtM = bufM;
    grp.txtS = bufS;
    grp.txtMs = bufMs;

    if (animateMerge) {
        QueryPerformanceCounter(&grp.animStart);
        grp.animVal = 1.0;
        grp.animating = true;
    }
}

static int ClockTo24Hour(uint64_t hh, bool is12h, bool isPm) {
    if (!is12h) return (hh <= 23) ? (int)hh : -1;
    if (hh < 1 || hh > 12) return -1;
    if (hh == 12) return isPm ? 12 : 0;
    return isPm ? (int)(hh + 12) : (int)hh;
}

static void PopulateClockFromWindows(CyclePopupState* st) {
    if (!st) return;
    SYSTEMTIME lt{};
    GetLocalTime(&lt);
    wchar_t bH[8]{}, bM[8]{};
    if (st->clock12Hour) {
        st->clockIsPm = (lt.wHour >= 12);
        int h12 = lt.wHour % 12;
        if (h12 == 0) h12 = 12;
        swprintf_s(bH, L"%02d", h12);
    } else {
        swprintf_s(bH, L"%02u", (unsigned)lt.wHour);
    }
    swprintf_s(bM, L"%02u", (unsigned)lt.wMinute);
    st->clkHourTxt = bH;
    st->clkMinTxt = bM;
}

static void LayoutCyclePopup(CyclePopupState* st, UINT dpi, bool animateResize = false);

static bool AutoCarryDurationGroup(CyclePopupState* st, DurationGroupState& grp) {
    uint64_t h = grp.showHours ? ParseDigitsU64(grp.txtH) : 0ULL;
    uint64_t m = ParseDigitsU64(grp.txtM);
    uint64_t s = ParseDigitsU64(grp.txtS);
    uint64_t ms = (st && st->showMs) ? ParseDigitsU64(grp.txtMs) : 0ULL;

    uint64_t total = std::min<uint64_t>(kCycleMaxMs, h * 3600000ULL + m * 60000ULL + s * 1000ULL + ms);
    uint64_t nh = 0, nm = 0, ns = 0, nms = 0;
    DecomposeMs(total, nh, nm, ns, nms);

    bool needsCarry = (ms > 999 || s > 59 || m > 59 || h != nh || grp.showHours != (nh > 0));
    bool visChanged = (grp.showHours != (nh > 0));

    WriteDurationGroupMs(grp, total, needsCarry);
    if (needsCarry && st && st->hwnd) {
        SetTimer(st->hwnd, TIMER_CYCLE_POPUP_ANIM, 16, nullptr);
    }
    if (visChanged && st && st->hwnd) {
        LayoutCyclePopup(st, GetDpiForWindow(st->hwnd));
    }
    return needsCarry;
}

static std::wstring* GetFieldTextPtr(CyclePopupState* st, int fieldId, RECT* outRc = nullptr) {
    if (!st) return nullptr;
    auto ret = [&](std::wstring& s, const RECT& r) -> std::wstring* {
        if (outRc) *outRc = r;
        return &s;
    };
    switch (fieldId) {
        case CF_BLK_H:  return ret(st->blockGrp.txtH, st->blockGrp.rcH);
        case CF_BLK_M:  return ret(st->blockGrp.txtM, st->blockGrp.rcM);
        case CF_BLK_S:  return ret(st->blockGrp.txtS, st->blockGrp.rcS);
        case CF_BLK_MS: return ret(st->blockGrp.txtMs, st->blockGrp.rcMs);
        case CF_ALW_H:  return ret(st->allowGrp.txtH, st->allowGrp.rcH);
        case CF_ALW_M:  return ret(st->allowGrp.txtM, st->allowGrp.rcM);
        case CF_ALW_S:  return ret(st->allowGrp.txtS, st->allowGrp.rcS);
        case CF_ALW_MS: return ret(st->allowGrp.txtMs, st->allowGrp.rcMs);
        case CF_RUN_CYC: return ret(st->runCyclesTxt, st->rcRunCycles);
        case CF_RUN_H:  return ret(st->runTimeGrp.txtH, st->runTimeGrp.rcH);
        case CF_RUN_M:  return ret(st->runTimeGrp.txtM, st->runTimeGrp.rcM);
        case CF_RUN_S:  return ret(st->runTimeGrp.txtS, st->runTimeGrp.rcS);
        case CF_RUN_MS: return ret(st->runTimeGrp.txtMs, st->runTimeGrp.rcMs);
        case CF_CLK_H:  return ret(st->clkHourTxt, st->rcClkH);
        case CF_CLK_M:  return ret(st->clkMinTxt, st->rcClkM);
    }
    return nullptr;
}

static DurationGroupState* GetDurationGroupByField(CyclePopupState* st, int fieldId) {
    if (!st) return nullptr;
    if (fieldId >= CF_BLK_H && fieldId <= CF_BLK_MS) return &st->blockGrp;
    if (fieldId >= CF_ALW_H && fieldId <= CF_ALW_MS) return &st->allowGrp;
    if (fieldId >= CF_RUN_H && fieldId <= CF_RUN_MS) return &st->runTimeGrp;
    return nullptr;
}

static const wchar_t* RunModeDisplayLabel(int idx) {
    switch (idx) {
        case 1: return L"For N cycles";
        case 2: return L"For a set time";
        default: return L"Until stopped";
    }
}



static uint64_t ComputeNext12hDiffSeconds(uint64_t hh, uint64_t mm, int nowSec, bool& outIsPm) {
    int hAm = (hh == 12) ? 0 : (int)hh;
    int hPm = (hh == 12) ? 12 : (int)(hh + 12);
    int secAm = hAm * 3600 + (int)mm * 60;
    int secPm = hPm * 3600 + (int)mm * 60;
    uint64_t waitAm = (secAm > nowSec) ? (uint64_t)(secAm - nowSec) : (uint64_t)(secAm + 86400 - nowSec);
    uint64_t waitPm = (secPm > nowSec) ? (uint64_t)(secPm - nowSec) : (uint64_t)(secPm + 86400 - nowSec);
    if (waitAm <= waitPm) {
        outIsPm = false;
        return waitAm;
    }
    outIsPm = true;
    return waitPm;
}

static void AutoCalculateAmPm(CyclePopupState* st) {
    if (!st || !st->clock12Hour) return;
    uint64_t hh = ParseDigitsU64(st->clkHourTxt);
    uint64_t mm = ParseDigitsU64(st->clkMinTxt);
    if (hh < 1 || hh > 12 || mm > 59) return;
    SYSTEMTIME ltNow{};
    GetLocalTime(&ltNow);
    int nowSec = ltNow.wHour * 3600 + ltNow.wMinute * 60 + ltNow.wSecond;
    ComputeNext12hDiffSeconds(hh, mm, nowSec, st->clockIsPm);
}

static void CommitClockFields(CyclePopupState* st) {
    if (!st) return;
    st->clockEditing = false;
    if (st->hwnd) KillTimer(st->hwnd, TIMER_CYCLE_CLOCK_COMMIT);
    uint64_t hh = ParseDigitsU64(st->clkHourTxt);
    uint64_t mm = ParseDigitsU64(st->clkMinTxt);
    bool hValid = st->clock12Hour ? (hh >= 1 && hh <= 12) : (hh <= 23);
    bool mValid = (mm <= 59);
    if (hValid && !st->clkHourTxt.empty()) {
        wchar_t bH[8]{};
        swprintf_s(bH, L"%02llu", (unsigned long long)hh);
        st->clkHourTxt = bH;
    }
    if (mValid && !st->clkMinTxt.empty()) {
        wchar_t bM[8]{};
        swprintf_s(bM, L"%02llu", (unsigned long long)mm);
        st->clkMinTxt = bM;
    }
    AutoCalculateAmPm(st);
    if (st->hwnd) {
        if (st->rcClkH.right > st->rcClkH.left) InvalidateRect(st->hwnd, &st->rcClkH, FALSE);
        if (st->rcClkM.right > st->rcClkM.left) InvalidateRect(st->hwnd, &st->rcClkM, FALSE);
    }
}

static void UpdateCyclePopupSummary(CyclePopupState* st, bool repaintSummary = true) {
    if (!st) return;
    uint64_t bMs = ComputeDurationGroupRawMs(st->blockGrp, st->showMs);
    uint64_t aMs = ComputeDurationGroupRawMs(st->allowGrp, st->showMs);
    st->blockGrp.totalMs = bMs;
    st->allowGrp.totalMs = aMs;

    st->warnSub1s = false;
    st->computedClockMs = 0;
    st->computedTargetUtcMs = 0;

    bool prevValid = st->valid;
    if (bMs < 100 || aMs < 100) {
        st->valid = false;
        st->summaryText = L"Min 100 ms";
    } else if (st->runModeIdx == 1 && ParseDigitsU64(st->runCyclesTxt) < 1) {
        st->valid = false;
        st->summaryText = L"Min 1 cycle";
    } else if (st->runModeIdx == 2 && st->syncWithWindows) {
        uint64_t hh = ParseDigitsU64(st->clkHourTxt);
        uint64_t mm = ParseDigitsU64(st->clkMinTxt);
        if (st->clockEditing) {
            if (st->clock12Hour && hh >= 1 && hh <= 12 && mm <= 59) {
                bool prevPm = st->clockIsPm;
                AutoCalculateAmPm(st);
                if (prevPm != st->clockIsPm && st->hwnd && st->rcClkAmPm.right > st->rcClkAmPm.left) {
                    InvalidateRect(st->hwnd, &st->rcClkAmPm, FALSE);
                }
            }
            st->valid = true;
            st->summaryText = L"Editing target time...";
        } else if (st->clock12Hour) {
            if (hh < 1 || hh > 12 || mm > 59) {
                st->valid = false;
                st->summaryText = L"Use 01\u201312 : 00\u201359";
            } else {
                SYSTEMTIME ltNow{};
                GetLocalTime(&ltNow);
                int nowSec = ltNow.wHour * 3600 + ltNow.wMinute * 60 + ltNow.wSecond;
                uint64_t diffSec = ComputeNext12hDiffSeconds(hh, mm, nowSec, st->clockIsPm);
                uint64_t diffMs = diffSec * 1000ULL;
                st->computedClockMs = diffMs;
                st->computedTargetUtcMs = UtcNowMs() + diffMs;
                st->valid = true;
                if (bMs < 1000 || aMs < 1000) st->warnSub1s = true;
                wchar_t tBuf[24]{};
                swprintf_s(tBuf, L"%02llu:%02llu %s", (unsigned long long)hh, (unsigned long long)mm, st->clockIsPm ? L"PM" : L"AM");
                st->summaryText = L"Blocked " + FormatDurationCompact(bMs) + L" \u2192 Allowed " + FormatDurationCompact(aMs) + L" \u00b7 until " + tBuf;
                if (st->warnSub1s) st->summaryText += L"  (\u26a0 < 1s)";
                if (st->hwnd && st->rcClkAmPm.right > st->rcClkAmPm.left) InvalidateRect(st->hwnd, &st->rcClkAmPm, FALSE);
            }
        } else {
            if (hh > 23 || mm > 59) {
                st->valid = false;
                st->summaryText = L"Use 00\u201323 : 00\u201359";
            } else {
                SYSTEMTIME ltNow{};
                GetLocalTime(&ltNow);
                int nowSec = ltNow.wHour * 3600 + ltNow.wMinute * 60 + ltNow.wSecond;
                int tgtSec = (int)hh * 3600 + (int)mm * 60;
                if (tgtSec <= nowSec) {
                    st->valid = false;
                    st->summaryText = L"Enter a future time";
                } else {
                    uint64_t diffMs = (uint64_t)(tgtSec - nowSec) * 1000ULL;
                    st->computedClockMs = diffMs;
                    st->computedTargetUtcMs = UtcNowMs() + diffMs;
                    st->valid = true;
                    if (bMs < 1000 || aMs < 1000) st->warnSub1s = true;
                    wchar_t tBuf[24]{};
                    swprintf_s(tBuf, L"%02llu:%02llu", (unsigned long long)hh, (unsigned long long)mm);
                    st->summaryText = L"Blocked " + FormatDurationCompact(bMs) + L" \u2192 Allowed " + FormatDurationCompact(aMs) + L" \u00b7 until " + tBuf;
                    if (st->warnSub1s) st->summaryText += L"  (\u26a0 < 1s)";
                }
            }
        }
    } else if (st->runModeIdx == 2 && ComputeDurationGroupRawMs(st->runTimeGrp, st->showMs) < 100) {
        st->valid = false;
        st->summaryText = L"Min 100 ms";
    } else {
        st->valid = true;
        if (bMs < 1000 || aMs < 1000) st->warnSub1s = true;
        st->summaryText = L"Blocked " + FormatDurationCompact(bMs) + L" \u2192 Allowed " + FormatDurationCompact(aMs);
        if (st->runModeIdx == 1) {
            uint64_t cnt = ParseDigitsU64(st->runCyclesTxt);
            st->summaryText += L" \u00b7 " + std::to_wstring(cnt) + (cnt == 1 ? L" cycle" : L" cycles");
        } else if (st->runModeIdx == 2) {
            uint64_t rMs = ComputeDurationGroupRawMs(st->runTimeGrp, st->showMs);
            st->summaryText += L" \u00b7 for " + FormatDurationCompact(rMs);
        }
        if (st->warnSub1s) st->summaryText += L"  (\u26a0 < 1s)";
    }

    if (repaintSummary && st->hwnd) {
        InvalidateRect(st->hwnd, &st->rcSummary, FALSE);
        if (prevValid != st->valid) {
            InvalidateRect(st->hwnd, &st->rcBtnPrimary, FALSE);
        }
    }
}

static void LayoutCyclePopup(CyclePopupState* st, UINT dpi, bool animateResize) {
    if (!st || !st->hwnd) return;
    int pad = DpiScale(16, dpi);
    int boxH = DpiScale(36, dpi);
    int boxGap = DpiScale(10, dpi);
    int secGap = DpiScale(14, dpi);
    int lblH = DpiScale(18, dpi);
    int lblGap = DpiScale(6, dpi);
    int subLblH = DpiScale(14, dpi);
    int subLblGap = DpiScale(3, dpi);
    int titleH = DpiScale(22, dpi);
    int titleGap = DpiScale(14, dpi);

    int boxW = DpiScale(64, dpi);
    int msW  = DpiScale(70, dpi);
    int hrsW = DpiScale(48, dpi);

    st->sideBySideBlockAllow = (!st->showMs && !st->blockGrp.showHours && !st->allowGrp.showHours);
    int colGap = DpiScale(20, dpi);
    int twoBoxW = boxW * 2 + boxGap;
    bool anyHours = st->blockGrp.showHours || st->allowGrp.showHours ||
                    (st->runModeIdx == 2 && !st->syncWithWindows && st->runTimeGrp.showHours);
    int baseGroupW = st->sideBySideBlockAllow
        ? (twoBoxW * 2 + colGap)
        : (boxW + boxGap + boxW + (st->showMs ? (boxGap + msW) : 0));
    int maxGroupW = st->sideBySideBlockAllow
        ? std::max<int>(baseGroupW, (st->runModeIdx == 2 && !st->syncWithWindows && st->runTimeGrp.showHours) ? (hrsW + boxGap + twoBoxW) : baseGroupW)
        : (baseGroupW + (anyHours ? (hrsW + boxGap) : 0));
    int winW = pad * 2 + std::max<int>(DpiScale(240, dpi), maxGroupW);

    auto layoutDurationAt = [&](DurationGroupState& grp, int xStart, int yTop) -> int {
        int x = xStart;
        grp.rcH  = grp.showHours ? RECT{x, yTop, x + hrsW, yTop + boxH} : RECT{0, 0, 0, 0};
        if (grp.showHours) x += hrsW + boxGap;
        grp.rcM  = {x, yTop, x + boxW, yTop + boxH};
        x += boxW + boxGap;
        grp.rcS  = {x, yTop, x + boxW, yTop + boxH};
        x += boxW + boxGap;
        grp.rcMs = st->showMs ? RECT{x, yTop, x + msW, yTop + boxH} : RECT{0, 0, 0, 0};
        return yTop + boxH + subLblGap + subLblH;
    };
    auto layoutDuration = [&](DurationGroupState& grp, int yTop) -> int {
        return layoutDurationAt(grp, pad, yTop);
    };

    int y = pad + titleH + titleGap;
    if (st->sideBySideBlockAllow) {
        y += lblH + lblGap;
        int allowX = pad + twoBoxW + colGap;
        layoutDurationAt(st->blockGrp, pad, y);
        y = layoutDurationAt(st->allowGrp, allowX, y) + secGap;
    } else {
        y += lblH + lblGap;
        y = layoutDuration(st->blockGrp, y) + secGap;
        y += lblH + lblGap;
        y = layoutDuration(st->allowGrp, y) + secGap;
    }

    y += lblH + lblGap;
    st->rcRunDrop = {pad, y, winW - pad, y + boxH};
    y += boxH;

    if (st->runModeIdx == 1) {
        y += boxGap;
        st->rcRunCycles = {pad, y, pad + DpiScale(92, dpi), y + boxH};
        y += boxH;
    } else if (st->runModeIdx == 2) {
        y += DpiScale(10, dpi);
        y += DpiScale(22, dpi) + DpiScale(8, dpi); // Sync with Windows clock row
        if (st->syncWithWindows) {
            st->rcClkH = {pad, y, pad + boxW, y + boxH};
            st->rcClkM = {pad + boxW + DpiScale(16, dpi), y, pad + boxW * 2 + DpiScale(16, dpi), y + boxH};
            st->rcClkAmPm = st->clock12Hour
                ? RECT{st->rcClkM.right + DpiScale(10, dpi), y, st->rcClkM.right + DpiScale(60, dpi), y + boxH}
                : RECT{0, 0, 0, 0};
            y += boxH + subLblGap + subLblH;
        } else {
            y = layoutDuration(st->runTimeGrp, y);
        }
    }

    y += DpiScale(16, dpi);
    int chkH = DpiScale(22, dpi);
    y += chkH + DpiScale(8, dpi);
    if (st->focusedOnly) {
        y += chkH + DpiScale(8, dpi);
    }

    int sumH = DpiScale(16, dpi);
    st->rcSummary = {pad, y, winW - pad, y + sumH};
    y += sumH + DpiScale(14, dpi);

    int btnW = DpiScale(88, dpi);
    int btnH = DpiScale(32, dpi);
    st->rcBtnPrimary = {winW - pad - btnW, y, winW - pad, y + btnH};
    int totalH = y + btnH + pad;

    RECT curRc{};
    GetWindowRect(st->hwnd, &curRc);
    HMONITOR mon = MonitorFromWindow(st->hwnd, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    int edgeOffPx = 0;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        edgeOffPx = DpiScale(g_settings.panelEdgeOffsetPx, dpi);
    }
    int minX = (int)mi.rcWork.left + edgeOffPx;
    int maxX = std::max(minX, (int)mi.rcWork.right - edgeOffPx - winW);
    int minY = (int)mi.rcWork.top + edgeOffPx;
    int maxY = std::max(minY, (int)mi.rcWork.bottom - edgeOffPx - totalH);
    int nx = std::clamp((int)curRc.left, minX, maxX);
    int ny = std::clamp((int)curRc.top, minY, maxY);
    st->targetX = nx;
    st->targetY = ny;
    st->targetW = winW;
    st->targetH = totalH;
    if (animateResize && IsWindowVisible(st->hwnd)) {
        int prevH = curRc.bottom - curRc.top;
        if (std::abs(prevH - totalH) > 1) {
            st->heightClock.Init();
            st->heightClock.currentVal = (double)prevH;
            st->heightClock.Start((double)totalH, 160.0);
            SetTimer(st->hwnd, TIMER_CYCLE_POPUP_RESIZE, 10, nullptr);
        } else {
            SetWindowPos(st->hwnd, HWND_TOPMOST, nx, ny, winW, totalH, SWP_NOACTIVATE);
        }
    } else {
        SetWindowPos(st->hwnd, HWND_TOPMOST, nx, ny, winW, totalH, SWP_NOACTIVATE);
    }
    InvalidateRect(st->hwnd, nullptr, FALSE);
}

static void PaintCyclePopup(HWND hwnd, CyclePopupState* st) {
    PAINTSTRUCT ps{};
    HDC hdcScreen = BeginPaint(hwnd, &ps);
    RECT rc{};
    GetClientRect(hwnd, &rc);
    int w = rc.right - rc.left;
    int h = rc.bottom - rc.top;
    if (w <= 0 || h <= 0 || !st) {
        EndPaint(hwnd, &ps);
        return;
    }

    UINT dpi = GetDpiForWindow(hwnd);
    HDC memDC = CreateCompatibleDC(hdcScreen);
    BITMAPINFO bmi{};
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = w;
    bmi.bmiHeader.biHeight = -h;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP hBmp = CreateDIBSection(hdcScreen, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    HGDIOBJ oldBmp = SelectObject(memDC, hBmp);
    if (bits) memset(bits, 0, (size_t)w * (size_t)h * 4);

    if (bits) {
        // Premultiplied drawing, so the glass under the extended frame shows through the fill.
        Gdiplus::Bitmap canvas(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)bits);
        Gdiplus::Graphics g(&canvas);
        g.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);
        g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
        g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);

        // Frosted Mocha like Explorer while the glass is on, solid Mocha otherwise; one 2px edge on
        // the live window radius, grey at rest and blue to mauve while the pointer is inside.
        g.Clear(Moc(fwc::base, st->hasBackdropBlur ? 0.55 : 1.0));
        {
            Gdiplus::REAL winR = (Gdiplus::REAL)DpiScale(PanelCornerRadius(), dpi);
            Gdiplus::REAL ew = (Gdiplus::REAL)std::max(2, DpiScale(2, dpi));
            if (g_cyclePopupInside)
                FwGradEdge(g, 0, 0, (Gdiplus::REAL)w, (Gdiplus::REAL)h, winR, ew);
            else
                FwEdge(g, Moc(fwc::surface2), 0, 0, (Gdiplus::REAL)w, (Gdiplus::REAL)h, winR, ew);
        }

        const wchar_t* face = FwTextFace();
        Gdiplus::Font titleFont(face, (Gdiplus::REAL)DpiScale(15, dpi), Gdiplus::FontStyleBold, Gdiplus::UnitPixel);
        Gdiplus::Font secFont(face, (Gdiplus::REAL)DpiScale(12, dpi), Gdiplus::FontStyleBold, Gdiplus::UnitPixel);
        Gdiplus::Font numFont(face, (Gdiplus::REAL)DpiScale(14, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
        Gdiplus::Font uiFont(face, (Gdiplus::REAL)DpiScale(12, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
        Gdiplus::Font subFont(face, (Gdiplus::REAL)DpiScale(11, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
        Gdiplus::Font glyphFont(FwIconFace(), (Gdiplus::REAL)DpiScale(10, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);

        Gdiplus::SolidBrush whiteBr(Moc(fwc::text));
        Gdiplus::SolidBrush labelBr(Moc(fwc::subtext1));
        Gdiplus::SolidBrush mutedBr(Moc(fwc::overlay2));
        Gdiplus::SolidBrush warnBr(Moc(fwc::yellow));
        Gdiplus::SolidBrush crustBr(Moc(fwc::crust));

        Gdiplus::SolidBrush inputBr(Moc(fwc::mantle, 0.85));
        Gdiplus::SolidBrush surfRestBr(Moc(fwc::surface0, 0.85));
        Gdiplus::SolidBrush surfHoverBr(Moc(fwc::surface1, 0.85));
        Gdiplus::REAL ew2 = (Gdiplus::REAL)std::max(2, DpiScale(2, dpi));
        // One 2px edge per box: grey at rest, the gradient on hover or focus, so nothing jumps.
        auto edge = [&](const RECT& r, Gdiplus::REAL rr, bool lit) {
            Gdiplus::REAL x = (Gdiplus::REAL)r.left, y = (Gdiplus::REAL)r.top;
            Gdiplus::REAL bw = (Gdiplus::REAL)(r.right - r.left), bh = (Gdiplus::REAL)(r.bottom - r.top);
            if (lit) FwGradEdge(g, x, y, bw, bh, rr, ew2);
            else FwEdge(g, Moc(fwc::surface2), x, y, bw, bh, rr, ew2);
        };
        auto checkBox = [&](int x, int y, int sz, Gdiplus::REAL rr, bool on, bool hov) {
            RECT r{x, y, x + sz, y + sz};
            if (on) {
                FwGradFill(g, (Gdiplus::REAL)x, (Gdiplus::REAL)y, (Gdiplus::REAL)sz, (Gdiplus::REAL)sz, rr);
                Gdiplus::RectF ckRf((Gdiplus::REAL)x, (Gdiplus::REAL)y, (Gdiplus::REAL)sz, (Gdiplus::REAL)sz);
                Gdiplus::StringFormat sfc;
                sfc.SetAlignment(Gdiplus::StringAlignmentCenter);
                sfc.SetLineAlignment(Gdiplus::StringAlignmentCenter);
                g.DrawString(L"\xE73E", -1, &glyphFont, ckRf, &sfc, &crustBr);
            } else {
                FillRoundedRect(g, hov ? surfHoverBr : surfRestBr, (Gdiplus::REAL)x, (Gdiplus::REAL)y,
                                (Gdiplus::REAL)sz, (Gdiplus::REAL)sz, rr);
                edge(r, rr, hov);
            }
        };

        Gdiplus::StringFormat sfLeft;
        sfLeft.SetAlignment(Gdiplus::StringAlignmentNear);
        sfLeft.SetLineAlignment(Gdiplus::StringAlignmentCenter);
        sfLeft.SetTrimming(Gdiplus::StringTrimmingEllipsisCharacter);
        sfLeft.SetFormatFlags(Gdiplus::StringFormatFlagsNoWrap);

        Gdiplus::StringFormat sfCenter;
        sfCenter.SetAlignment(Gdiplus::StringAlignmentCenter);
        sfCenter.SetLineAlignment(Gdiplus::StringAlignmentCenter);
        sfCenter.SetFormatFlags(Gdiplus::StringFormatFlagsNoWrap);

        st->hits.clear();

        int pad = DpiScale(16, dpi);
        int titleH = DpiScale(22, dpi);
        int titleGap = DpiScale(14, dpi);
        int lblH = DpiScale(18, dpi);
        int lblGap = DpiScale(6, dpi);
        int subLblH = DpiScale(14, dpi);
        int subLblGap = DpiScale(3, dpi);
        int boxH = DpiScale(36, dpi);
        int boxGap = DpiScale(10, dpi);
        int secGap = DpiScale(14, dpi);
        Gdiplus::REAL rad = (Gdiplus::REAL)DpiScale(10, dpi);

        std::wstring title = L"Cycle \u00b7 " + st->appName;
        Gdiplus::RectF titleRf((Gdiplus::REAL)pad, (Gdiplus::REAL)pad, (Gdiplus::REAL)(w - 2 * pad), (Gdiplus::REAL)titleH);
        g.DrawString(title.c_str(), -1, &titleFont, titleRf, &sfLeft, &whiteBr);

        auto drawNumBox = [&](const RECT& r, int fieldId, const std::wstring& txt, double animPulse, const wchar_t* subLbl) {
            if (r.right <= r.left) return;
            FillRoundedRect(g, inputBr, (Gdiplus::REAL)r.left, (Gdiplus::REAL)r.top,
                            (Gdiplus::REAL)(r.right - r.left), (Gdiplus::REAL)(r.bottom - r.top), rad);
            if (animPulse > 0.01) {
                Gdiplus::SolidBrush pulseBr(Moc(fwc::mauve, animPulse * 0.22));
                FillRoundedRect(g, pulseBr, (Gdiplus::REAL)r.left, (Gdiplus::REAL)r.top,
                                (Gdiplus::REAL)(r.right - r.left), (Gdiplus::REAL)(r.bottom - r.top), rad);
            }
            edge(r, rad, st->focusedField == fieldId && GetFocus() == hwnd);

            Gdiplus::RectF tRf((Gdiplus::REAL)r.left, (Gdiplus::REAL)r.top,
                               (Gdiplus::REAL)(r.right - r.left), (Gdiplus::REAL)(r.bottom - r.top));
            bool isEmpty = txt.empty();
            const std::wstring& disp = isEmpty ? L"0" : txt;
            g.DrawString(disp.c_str(), -1, &numFont, tRf, &sfCenter, isEmpty ? &mutedBr : &whiteBr);

            if (st->focusedField == fieldId && (st->caretVisible || !RiceCaret_BlinkOn()) && GetFocus() == hwnd) {
                // The number is centred. The bar sits a few pixels left of the grey 0 when the box is empty,
                // and the same distance right of the last digit otherwise. It never touches a digit.
                Gdiplus::RectF measured{};
                g.MeasureString(disp.c_str(), -1, &numFont, Gdiplus::PointF(0, 0), Gdiplus::StringFormat::GenericTypographic(), &measured);
                float sc = (float)dpi / 96.0f;
                float cw = RiceCaret_W(sc), cgap = 3.0f * sc;
                float mid = (float)r.left + (float)(r.right - r.left) * 0.5f;
                float cx = isEmpty ? mid - measured.Width * 0.5f - cgap - cw : mid + measured.Width * 0.5f + cgap;
                cx = std::max((float)r.left + 2.0f * sc, std::min(cx, (float)r.right - cw - 4.0f * sc));
                float capT, capB;
                RiceCaret_Span((float)(r.top + r.bottom) * 0.5f, numFont.GetSize(), (float)(r.bottom - r.top) - 12.0f * sc, capT, capB);
                RiceCaret_Draw(g, std::round(cx), capT, capB, sc);
            }

            if (subLbl) {
                Gdiplus::RectF subRf((Gdiplus::REAL)r.left, (Gdiplus::REAL)(r.bottom + subLblGap),
                                     (Gdiplus::REAL)(r.right - r.left), (Gdiplus::REAL)subLblH);
                g.DrawString(subLbl, -1, &subFont, subRf, &sfCenter, &mutedBr);
            }
            st->hits.push_back({r, 100 + fieldId, CycleHitRect::InputBox, fieldId});
        };

        auto drawDurationSection = [&](const wchar_t* secTitle, const DurationGroupState& grp, int baseId, int yStart) -> int {
            Gdiplus::RectF sRf((Gdiplus::REAL)pad, (Gdiplus::REAL)yStart, (Gdiplus::REAL)(w - 2 * pad), (Gdiplus::REAL)lblH);
            g.DrawString(secTitle, -1, &secFont, sRf, &sfLeft, &labelBr);
            double ap = grp.animating ? grp.animVal : 0.0;
            if (grp.showHours) drawNumBox(grp.rcH, baseId + 0, grp.txtH, ap, L"h");
            drawNumBox(grp.rcM, baseId + 1, grp.txtM, ap, L"min");
            drawNumBox(grp.rcS, baseId + 2, grp.txtS, ap, L"sec");
            if (st->showMs) drawNumBox(grp.rcMs, baseId + 3, grp.txtMs, ap, L"ms");
            return yStart + lblH + lblGap + boxH + subLblGap + subLblH;
        };

        int y = pad + titleH + titleGap;
        if (st->sideBySideBlockAllow) {
            int allowX = st->allowGrp.rcM.left;
            Gdiplus::RectF bRf((Gdiplus::REAL)pad, (Gdiplus::REAL)y, (Gdiplus::REAL)DpiScale(120, dpi), (Gdiplus::REAL)lblH);
            g.DrawString(L"Block", -1, &secFont, bRf, &sfLeft, &labelBr);
            Gdiplus::RectF aRf((Gdiplus::REAL)allowX, (Gdiplus::REAL)y, (Gdiplus::REAL)DpiScale(120, dpi), (Gdiplus::REAL)lblH);
            g.DrawString(L"Allow", -1, &secFont, aRf, &sfLeft, &labelBr);
            double apB = st->blockGrp.animating ? st->blockGrp.animVal : 0.0;
            double apA = st->allowGrp.animating ? st->allowGrp.animVal : 0.0;
            drawNumBox(st->blockGrp.rcM, CF_BLK_H + 1, st->blockGrp.txtM, apB, L"min");
            drawNumBox(st->blockGrp.rcS, CF_BLK_H + 2, st->blockGrp.txtS, apB, L"sec");
            drawNumBox(st->allowGrp.rcM, CF_ALW_H + 1, st->allowGrp.txtM, apA, L"min");
            drawNumBox(st->allowGrp.rcS, CF_ALW_H + 2, st->allowGrp.txtS, apA, L"sec");
            y += lblH + lblGap + boxH + subLblGap + subLblH + secGap;
        } else {
            y = drawDurationSection(L"Block", st->blockGrp, CF_BLK_H, y) + secGap;
            y = drawDurationSection(L"Allow", st->allowGrp, CF_ALW_H, y) + secGap;
        }

        // Run section
        Gdiplus::RectF runLblRf((Gdiplus::REAL)pad, (Gdiplus::REAL)y, (Gdiplus::REAL)(w - 2 * pad), (Gdiplus::REAL)lblH);
        g.DrawString(L"Run", -1, &secFont, runLblRf, &sfLeft, &labelBr);
        y += lblH + lblGap;

        bool dropOpen = (st->hRunDrop && IsWindow(st->hRunDrop));
        bool dropHov = dropOpen || (st->hoverId == 1);
        FillRoundedRect(g, dropHov ? surfHoverBr : surfRestBr,
                        (Gdiplus::REAL)st->rcRunDrop.left, (Gdiplus::REAL)st->rcRunDrop.top,
                        (Gdiplus::REAL)(st->rcRunDrop.right - st->rcRunDrop.left),
                        (Gdiplus::REAL)(st->rcRunDrop.bottom - st->rcRunDrop.top), rad);
        edge(st->rcRunDrop, rad, dropHov);
        int chevW = DpiScale(28, dpi);
        Gdiplus::RectF rTxtRf((Gdiplus::REAL)(st->rcRunDrop.left + DpiScale(12, dpi)),
                              (Gdiplus::REAL)st->rcRunDrop.top,
                              (Gdiplus::REAL)std::max<int>(20, (int)(st->rcRunDrop.right - st->rcRunDrop.left) - chevW - DpiScale(12, dpi)),
                              (Gdiplus::REAL)boxH);
        g.DrawString(RunModeDisplayLabel(st->runModeIdx), -1, &uiFont, rTxtRf, &sfLeft, &whiteBr);
        Gdiplus::RectF rChvRf((Gdiplus::REAL)(st->rcRunDrop.right - chevW - DpiScale(4, dpi)),
                              (Gdiplus::REAL)st->rcRunDrop.top, (Gdiplus::REAL)chevW, (Gdiplus::REAL)boxH);
        g.DrawString(dropOpen ? L"\xE70E" : L"\xE70D", -1, &glyphFont, rChvRf, &sfCenter, &mutedBr);
        st->hits.push_back({st->rcRunDrop, 1, CycleHitRect::RunDropdown, CF_NONE});
        y += boxH;

        if (st->runModeIdx == 1) {
            y += boxGap;
            drawNumBox(st->rcRunCycles, CF_RUN_CYC, st->runCyclesTxt, 0.0, nullptr);
            Gdiplus::RectF cycLbl((Gdiplus::REAL)(st->rcRunCycles.right + DpiScale(10, dpi)),
                                  (Gdiplus::REAL)y, (Gdiplus::REAL)DpiScale(90, dpi), (Gdiplus::REAL)boxH);
            g.DrawString(L"cycles", -1, &uiFont, cycLbl, &sfLeft, &mutedBr);
            y += boxH;
        } else if (st->runModeIdx == 2) {
            y += DpiScale(10, dpi);
            int syncH = DpiScale(22, dpi);
            int sBox = DpiScale(15, dpi);
            int sY = y + (syncH - sBox) / 2;
            RECT syncHit{pad, y, w - pad, y + syncH};
            Gdiplus::REAL chkRad = (Gdiplus::REAL)DpiScale(4, dpi);
            checkBox(pad, sY, sBox, chkRad, st->syncWithWindows, st->hoverId == 5);
            int fmtW = DpiScale(42, dpi);
            syncHit.right = w - pad - fmtW - DpiScale(6, dpi);
            Gdiplus::RectF syncTxt((Gdiplus::REAL)(pad + sBox + DpiScale(8, dpi)), (Gdiplus::REAL)y,
                                   (Gdiplus::REAL)(syncHit.right - (pad + sBox + DpiScale(8, dpi))), (Gdiplus::REAL)syncH);
            g.DrawString(L"Sync with Windows clock", -1, &subFont, syncTxt, &sfLeft, &labelBr);
            st->hits.push_back({syncHit, 5, CycleHitRect::SyncClockToggle, CF_NONE});

            if (st->syncWithWindows) {
                RECT fmtRc{w - pad - fmtW, y, w - pad, y + syncH};
                FillRoundedRect(g, (st->hoverId == 6) ? surfHoverBr : surfRestBr,
                                (Gdiplus::REAL)fmtRc.left, (Gdiplus::REAL)fmtRc.top,
                                (Gdiplus::REAL)fmtW, (Gdiplus::REAL)syncH, (Gdiplus::REAL)DpiScale(6, dpi));
                edge(fmtRc, (Gdiplus::REAL)DpiScale(6, dpi), st->hoverId == 6);
                Gdiplus::RectF fmtRf((Gdiplus::REAL)fmtRc.left, (Gdiplus::REAL)fmtRc.top, (Gdiplus::REAL)fmtW, (Gdiplus::REAL)syncH);
                g.DrawString(st->clock12Hour ? L"12h" : L"24h", -1, &subFont, fmtRf, &sfCenter, &labelBr);
                st->hits.push_back({fmtRc, 6, CycleHitRect::ClockFormat12h, CF_NONE});
            }
            y += syncH + DpiScale(8, dpi);

            if (st->syncWithWindows) {
                drawNumBox(st->rcClkH, CF_CLK_H, st->clkHourTxt, 0.0, st->clock12Hour ? L"hr (12h)" : L"hr (24h)");
                Gdiplus::RectF colRf((Gdiplus::REAL)st->rcClkH.right, (Gdiplus::REAL)y,
                                     (Gdiplus::REAL)(st->rcClkM.left - st->rcClkH.right), (Gdiplus::REAL)boxH);
                g.DrawString(L":", -1, &secFont, colRf, &sfCenter, &mutedBr);
                drawNumBox(st->rcClkM, CF_CLK_M, st->clkMinTxt, 0.0, L"min");
                if (st->clock12Hour && st->rcClkAmPm.right > st->rcClkAmPm.left) {
                    FillRoundedRect(g, surfRestBr,
                                    (Gdiplus::REAL)st->rcClkAmPm.left, (Gdiplus::REAL)st->rcClkAmPm.top,
                                    (Gdiplus::REAL)(st->rcClkAmPm.right - st->rcClkAmPm.left),
                                    (Gdiplus::REAL)(st->rcClkAmPm.bottom - st->rcClkAmPm.top), rad);
                    edge(st->rcClkAmPm, rad, false);
                    Gdiplus::RectF apRf((Gdiplus::REAL)st->rcClkAmPm.left, (Gdiplus::REAL)st->rcClkAmPm.top,
                                        (Gdiplus::REAL)(st->rcClkAmPm.right - st->rcClkAmPm.left),
                                        (Gdiplus::REAL)(st->rcClkAmPm.bottom - st->rcClkAmPm.top));
                    g.DrawString(st->clockIsPm ? L"PM" : L"AM", -1, &uiFont, apRf, &sfCenter, &labelBr);
                }
                y += boxH + subLblGap + subLblH;
            } else {
                double ap = st->runTimeGrp.animating ? st->runTimeGrp.animVal : 0.0;
                if (st->runTimeGrp.showHours) drawNumBox(st->runTimeGrp.rcH, CF_RUN_H, st->runTimeGrp.txtH, ap, L"h");
                drawNumBox(st->runTimeGrp.rcM, CF_RUN_M, st->runTimeGrp.txtM, ap, L"min");
                drawNumBox(st->runTimeGrp.rcS, CF_RUN_S, st->runTimeGrp.txtS, ap, L"sec");
                if (st->showMs) drawNumBox(st->runTimeGrp.rcMs, CF_RUN_MS, st->runTimeGrp.txtMs, ap, L"ms");
                y += boxH + subLblGap + subLblH;
            }
        }

        // Focus toggle
        y += DpiScale(16, dpi);
        int chkH = DpiScale(22, dpi);
        int boxSz = DpiScale(16, dpi);
        int boxY = y + (chkH - boxSz) / 2;
        RECT chkHit{pad, y, w - pad, y + chkH};
        Gdiplus::REAL chkRad = (Gdiplus::REAL)DpiScale(4, dpi);
        checkBox(pad, boxY, boxSz, chkRad, st->focusedOnly, st->hoverId == 2);
        Gdiplus::RectF chkTxt((Gdiplus::REAL)(pad + boxSz + DpiScale(10, dpi)), (Gdiplus::REAL)y,
                              (Gdiplus::REAL)(w - 2 * pad - boxSz - DpiScale(10, dpi)), (Gdiplus::REAL)chkH);
        g.DrawString(L"Only while app is focused", -1, &uiFont, chkTxt, &sfLeft, &whiteBr);
        st->hits.push_back({chkHit, 2, CycleHitRect::FocusToggle, CF_NONE});
        y += chkH + DpiScale(8, dpi);

        if (st->focusedOnly) {
            int subPad = pad;
            int subBoxY = y + (chkH - boxSz) / 2;
            RECT subHit{subPad, y, w - pad, y + chkH};
            checkBox(subPad, subBoxY, boxSz, chkRad, st->allowWhenUnfocused, st->hoverId == 7);
            Gdiplus::RectF subTxt((Gdiplus::REAL)(subPad + boxSz + DpiScale(10, dpi)), (Gdiplus::REAL)y,
                                  (Gdiplus::REAL)(w - pad - (subPad + boxSz + DpiScale(10, dpi))), (Gdiplus::REAL)chkH);
            g.DrawString(L"Allow internet when out of focus", -1, &uiFont, subTxt, &sfLeft, &labelBr);
            st->hits.push_back({subHit, 7, CycleHitRect::AllowUnfocusedToggle, CF_NONE});
            y += chkH + DpiScale(8, dpi);
        }

        // Live summary
        Gdiplus::RectF sumRf((Gdiplus::REAL)st->rcSummary.left, (Gdiplus::REAL)st->rcSummary.top,
                             (Gdiplus::REAL)(st->rcSummary.right - st->rcSummary.left),
                             (Gdiplus::REAL)(st->rcSummary.bottom - st->rcSummary.top));
        g.DrawString(st->summaryText.c_str(), -1, &subFont, sumRf, &sfLeft,
                     (!st->valid || st->warnSub1s) ? &warnBr : &mutedBr);
        y = st->rcSummary.bottom + DpiScale(14, dpi);

        // Buttons
        int btnW = DpiScale(88, dpi);
        int btnH = DpiScale(32, dpi);
        RECT cancelRc{pad, y, pad + DpiScale(72, dpi), y + btnH};
        FillRoundedRect(g, (st->hoverId == 3) ? surfHoverBr : surfRestBr, (Gdiplus::REAL)cancelRc.left,
                        (Gdiplus::REAL)cancelRc.top, (Gdiplus::REAL)(cancelRc.right - cancelRc.left),
                        (Gdiplus::REAL)btnH, rad);
        edge(cancelRc, rad, st->hoverId == 3);
        Gdiplus::RectF cRf((Gdiplus::REAL)cancelRc.left, (Gdiplus::REAL)cancelRc.top,
                           (Gdiplus::REAL)(cancelRc.right - cancelRc.left), (Gdiplus::REAL)btnH);
        g.DrawString(L"Cancel", -1, &uiFont, cRf, &sfCenter, (st->hoverId == 3) ? &whiteBr : &mutedBr);
        st->hits.push_back({cancelRc, 3, CycleHitRect::CancelBtn, CF_NONE});

        RECT primRc = st->rcBtnPrimary;
        bool pHov = (st->hoverId == 4);
        bool enabled = st->isRunning || st->valid;
        // Start wears the accent gradient, Stop is Mocha red; hover lifts either a touch.
        Gdiplus::REAL px = (Gdiplus::REAL)primRc.left, py = (Gdiplus::REAL)primRc.top;
        if (!enabled) {
            FwRound(g, Moc(fwc::surface0, 0.85), px, py, (Gdiplus::REAL)btnW, (Gdiplus::REAL)btnH, rad);
            edge(RECT{primRc.left, primRc.top, primRc.left + btnW, primRc.top + btnH}, rad, false);
        } else if (st->isRunning) {
            FwRound(g, Moc(fwc::red), px, py, (Gdiplus::REAL)btnW, (Gdiplus::REAL)btnH, rad);
        } else {
            FwGradFill(g, px, py, (Gdiplus::REAL)btnW, (Gdiplus::REAL)btnH, rad);
        }
        if (enabled && pHov) FwRound(g, Moc(fwc::text, 0.14), px, py, (Gdiplus::REAL)btnW, (Gdiplus::REAL)btnH, rad);
        Gdiplus::RectF pRf(px, py, (Gdiplus::REAL)btnW, (Gdiplus::REAL)btnH);
        g.DrawString(st->isRunning ? L"Stop" : L"Start", -1, &secFont, pRf, &sfCenter, enabled ? &crustBr : &mutedBr);
        st->hits.push_back({primRc, 4, CycleHitRect::PrimaryBtn, CF_NONE});
    }

    BitBlt(hdcScreen, 0, 0, w, h, memDC, 0, 0, SRCCOPY);
    SelectObject(memDC, oldBmp);
    DeleteObject(hBmp);
    DeleteDC(memDC);
    EndPaint(hwnd, &ps);
}

static void ExecuteCyclePrimaryAction(CyclePopupState* st) {
    if (!st) return;
    if (st->isRunning) {
        StopCycleForApp(st->displayPath, true);
        RefreshAppList();
        RequestRepaint();
        DestroyWindow(st->hwnd);
        return;
    }
    AutoCarryDurationGroup(st, st->blockGrp);
    AutoCarryDurationGroup(st, st->allowGrp);
    if (st->runModeIdx == 2 && !st->syncWithWindows) AutoCarryDurationGroup(st, st->runTimeGrp);
    if (st->runModeIdx == 2 && st->syncWithWindows) CommitClockFields(st);
    UpdateCyclePopupSummary(st);
    if (!st->valid) return;

    CycleConfig cfg;
    cfg.blockMs = st->blockGrp.totalMs;
    cfg.allowMs = st->allowGrp.totalMs;
    cfg.runMode = (CycleRunMode)st->runModeIdx;
    if (st->runModeIdx == 1) {
        cfg.runValue = ParseDigitsU64(st->runCyclesTxt);
    } else if (st->runModeIdx == 2) {
        if (st->syncWithWindows) {
            cfg.runValue = st->computedClockMs;
            cfg.targetEndUtcMs = st->computedTargetUtcMs;
        } else {
            cfg.runValue = st->runTimeGrp.totalMs;
        }
    }
    cfg.focusedOnly = st->focusedOnly;
    cfg.allowWhenUnfocused = st->focusedOnly && st->allowWhenUnfocused;
    cfg.direction = st->direction;

    std::wstring displayPath = st->displayPath;
    HWND hwnd = st->hwnd;
    std::wstring err;
    st->modalOpen = true;
    bool ok = StartCycleForApp(displayPath, cfg, err);
    if (!IsWindow(hwnd)) return;
    st->modalOpen = false;
    if (ok) {
        RefreshAppList();
        RequestRepaint();
        DestroyWindow(hwnd);
    } else {
        st->valid = false;
        st->summaryText = err;
        InvalidateRect(hwnd, &st->rcSummary, FALSE);
    }
}

static void CommitActiveDurationCarry(CyclePopupState* st) {
    if (!st) return;
    if (st->focusedField == CF_CLK_H || st->focusedField == CF_CLK_M) {
        CommitClockFields(st);
    }
    if (DurationGroupState* grp = GetDurationGroupByField(st, st->focusedField)) {
        AutoCarryDurationGroup(st, *grp);
    }
}

static void CycleStepField(CyclePopupState* st, bool reverse) {
    if (!st) return;
    std::vector<int> order;
    auto pushGrp = [&](const DurationGroupState& grp, int baseId) {
        if (grp.showHours) order.push_back(baseId + 0);
        order.push_back(baseId + 1);
        order.push_back(baseId + 2);
        if (st->showMs) order.push_back(baseId + 3);
    };
    pushGrp(st->blockGrp, CF_BLK_H);
    pushGrp(st->allowGrp, CF_ALW_H);
    if (st->runModeIdx == 1) order.push_back(CF_RUN_CYC);
    else if (st->runModeIdx == 2) {
        if (st->syncWithWindows) { order.push_back(CF_CLK_H); order.push_back(CF_CLK_M); }
        else pushGrp(st->runTimeGrp, CF_RUN_H);
    }
    if (order.empty()) return;

    int curPos = -1;
    for (int i = 0; i < (int)order.size(); ++i) {
        if (order[i] == st->focusedField) { curPos = i; break; }
    }
    int nextPos = reverse ? ((curPos <= 0) ? (int)order.size() - 1 : curPos - 1)
                          : ((curPos < 0 || curPos + 1 >= (int)order.size()) ? 0 : curPos + 1);

    CommitActiveDurationCarry(st);
    RECT oldRc{};
    GetFieldTextPtr(st, st->focusedField, &oldRc);
    st->focusedField = order[nextPos];
    st->replaceOnType = true;
    st->caretVisible = true;
    RECT newRc{};
    GetFieldTextPtr(st, st->focusedField, &newRc);
    if (oldRc.right > oldRc.left) InvalidateRect(st->hwnd, &oldRc, FALSE);
    if (newRc.right > newRc.left) InvalidateRect(st->hwnd, &newRc, FALSE);
    UpdateCyclePopupSummary(st);
}

static LRESULT CALLBACK CycleRunDropWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    CyclePopupState* st = g_cyclePopupState;
    switch (msg) {
        case WM_CREATE: {
            DWORD pref = DWMWCP_ROUND;
            DwmSetWindowAttribute(hwnd, DWMWA_WINDOW_CORNER_PREFERENCE, &pref, sizeof(pref));
            MARGINS m{-1, -1, -1, -1};
            DwmExtendFrameIntoClientArea(hwnd, &m);
            ApplyPanelGlass(hwnd, TransparencyOn());
            ApplyCaptureExclusionToWindow(hwnd);
            return 0;
        }
        case WM_ACTIVATE: {
            if (LOWORD(wParam) == WA_INACTIVE) {
                DestroyWindow(hwnd);
            }
            return 0;
        }
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps{};
            HDC hdcScreen = BeginPaint(hwnd, &ps);
            RECT rc{};
            GetClientRect(hwnd, &rc);
            int w = rc.right - rc.left;
            int h = rc.bottom - rc.top;
            if (w > 0 && h > 0 && st) {
                UINT dpi = GetDpiForWindow(hwnd);
                HDC memDC = CreateCompatibleDC(hdcScreen);
                BITMAPINFO bmi{};
                bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
                bmi.bmiHeader.biWidth = w;
                bmi.bmiHeader.biHeight = -h;
                bmi.bmiHeader.biPlanes = 1;
                bmi.bmiHeader.biBitCount = 32;
                bmi.bmiHeader.biCompression = BI_RGB;
                void* bits = nullptr;
                HBITMAP hBmp = CreateDIBSection(hdcScreen, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
                HGDIOBJ oldBmp = SelectObject(memDC, hBmp);
                if (bits) memset(bits, 0, (size_t)w * (size_t)h * 4);

                if (bits) {
                    Gdiplus::Bitmap canvas(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)bits);
                    Gdiplus::Graphics g(&canvas);
                    g.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);
                    g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
                    g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);

                    // A floating list: frosted Mocha (solid when transparency is off), one 2px grey
                    // edge on the live window radius.
                    g.Clear(Moc(fwc::base, TransparencyOn() ? 0.6 : 1.0));
                    FwEdge(g, Moc(fwc::surface2), 0, 0, (Gdiplus::REAL)w, (Gdiplus::REAL)h,
                           (Gdiplus::REAL)DpiScale(PanelCornerRadius(), dpi),
                           (Gdiplus::REAL)std::max(2, DpiScale(2, dpi)));

                    Gdiplus::Font uiFont(FwTextFace(), (Gdiplus::REAL)DpiScale(12, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
                    Gdiplus::Font glyphFont(FwIconFace(), (Gdiplus::REAL)DpiScale(11, dpi), Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
                    Gdiplus::SolidBrush whiteBr(Moc(fwc::text));
                    Gdiplus::SolidBrush terraBr(Moc(fwc::mauve));
                    Gdiplus::SolidBrush hoverBr(Moc(fwc::surface1, 0.75));

                    Gdiplus::StringFormat sfLeft;
                    sfLeft.SetAlignment(Gdiplus::StringAlignmentNear);
                    sfLeft.SetLineAlignment(Gdiplus::StringAlignmentCenter);
                    Gdiplus::StringFormat sfCenter;
                    sfCenter.SetAlignment(Gdiplus::StringAlignmentCenter);
                    sfCenter.SetLineAlignment(Gdiplus::StringAlignmentCenter);

                    int pad = DpiScale(6, dpi);
                    int itemH = DpiScale(34, dpi);
                    Gdiplus::REAL rad = (Gdiplus::REAL)DpiScale(6, dpi);
                    for (int i = 0; i < 3; ++i) {
                        int iy = pad + i * itemH;
                        if (i == st->runDropHoverIdx) {
                            FillRoundedRect(g, hoverBr, (Gdiplus::REAL)pad, (Gdiplus::REAL)iy,
                                            (Gdiplus::REAL)(w - 2 * pad), (Gdiplus::REAL)itemH, rad);
                            FwGradEdge(g, (Gdiplus::REAL)pad, (Gdiplus::REAL)iy, (Gdiplus::REAL)(w - 2 * pad),
                                       (Gdiplus::REAL)itemH, rad, (Gdiplus::REAL)std::max(2, DpiScale(2, dpi)));
                        }
                        if (i == st->runModeIdx) {
                            Gdiplus::RectF ckRf((Gdiplus::REAL)(pad + DpiScale(6, dpi)), (Gdiplus::REAL)iy,
                                                (Gdiplus::REAL)DpiScale(18, dpi), (Gdiplus::REAL)itemH);
                            g.DrawString(L"\xE73E", -1, &glyphFont, ckRf, &sfCenter, &terraBr);
                        }
                        Gdiplus::RectF txtRf((Gdiplus::REAL)(pad + DpiScale(28, dpi)), (Gdiplus::REAL)iy,
                                             (Gdiplus::REAL)(w - 2 * pad - DpiScale(32, dpi)), (Gdiplus::REAL)itemH);
                        g.DrawString(RunModeDisplayLabel(i), -1, &uiFont, txtRf, &sfLeft, &whiteBr);
                    }
                }

                BitBlt(hdcScreen, 0, 0, w, h, memDC, 0, 0, SRCCOPY);
                SelectObject(memDC, oldBmp);
                DeleteObject(hBmp);
                DeleteDC(memDC);
            }
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_MOUSEMOVE: {
            if (!st) break;
            UINT dpi = GetDpiForWindow(hwnd);
            int pad = DpiScale(6, dpi);
            int itemH = DpiScale(34, dpi);
            int y = GET_Y_LPARAM(lParam);
            int idx = (y >= pad) ? ((y - pad) / itemH) : -1;
            if (idx < 0 || idx > 2) idx = -1;
            if (idx != st->runDropHoverIdx) {
                st->runDropHoverIdx = idx;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            if (!st) break;
            UINT dpi = GetDpiForWindow(hwnd);
            int pad = DpiScale(6, dpi);
            int itemH = DpiScale(34, dpi);
            int y = GET_Y_LPARAM(lParam);
            int idx = (y >= pad) ? ((y - pad) / itemH) : -1;
            if (idx >= 0 && idx <= 2) {
                st->runModeIdx = idx;
                if (idx == 2 && st->syncWithWindows) PopulateClockFromWindows(st);
                LayoutCyclePopup(st, GetDpiForWindow(st->hwnd), true);
                UpdateCyclePopupSummary(st);
            }
            SetForegroundWindow(st->hwnd);
            DestroyWindow(hwnd);
            return 0;
        }
        case WM_KEYDOWN: {
            if (!st) break;
            if (wParam == VK_ESCAPE) {
                SetForegroundWindow(st->hwnd);
                DestroyWindow(hwnd);
                return 0;
            }
            if (wParam == VK_UP) {
                st->runDropHoverIdx = (st->runDropHoverIdx <= 0) ? 2 : st->runDropHoverIdx - 1;
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            if (wParam == VK_DOWN) {
                st->runDropHoverIdx = (st->runDropHoverIdx < 0 || st->runDropHoverIdx >= 2) ? 0 : st->runDropHoverIdx + 1;
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            if (wParam == VK_RETURN) {
                if (st->runDropHoverIdx >= 0 && st->runDropHoverIdx <= 2) {
                    st->runModeIdx = st->runDropHoverIdx;
                    if (st->runModeIdx == 2 && st->syncWithWindows) PopulateClockFromWindows(st);
                    LayoutCyclePopup(st, GetDpiForWindow(st->hwnd), true);
                    UpdateCyclePopupSummary(st);
                }
                SetForegroundWindow(st->hwnd);
                DestroyWindow(hwnd);
                return 0;
            }
            break;
        }
        case WM_DESTROY:
            if (st) {
                st->hRunDrop = nullptr;
                if (st->hwnd && IsWindow(st->hwnd)) {
                    InvalidateRect(st->hwnd, &st->rcRunDrop, FALSE);
                }
            }
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static void OpenCustomRunDropdown(CyclePopupState* st) {
    if (!st || !st->hwnd) return;
    if (st->hRunDrop && IsWindow(st->hRunDrop)) {
        DestroyWindow(st->hRunDrop);
        return;
    }

    static bool dropReg = false;
    if (!dropReg) {
        WNDCLASSEXW dwc{sizeof(dwc)};
        dwc.lpfnWndProc = CycleRunDropWndProc;
        dwc.hInstance = GetModuleHandleW(nullptr);
        dwc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
        dwc.lpszClassName = kCycleRunDropClass;
        RegisterClassExW(&dwc);
        dropReg = true;
    }

    UINT dpi = GetDpiForWindow(st->hwnd);
    int pad = DpiScale(6, dpi);
    int itemH = DpiScale(34, dpi);
    int dropW = st->rcRunDrop.right - st->rcRunDrop.left;
    int dropH = pad * 2 + 3 * itemH;
    POINT pt{st->rcRunDrop.left, st->rcRunDrop.bottom + DpiScale(4, dpi)};
    ClientToScreen(st->hwnd, &pt);

    st->runDropHoverIdx = st->runModeIdx;
    st->openingRunDrop = true;
    st->hRunDrop = CreateWindowExW(
        WS_EX_TOPMOST | WS_EX_TOOLWINDOW,
        kCycleRunDropClass, L"", WS_POPUP,
        pt.x, pt.y, dropW, dropH,
        st->hwnd, nullptr, GetModuleHandleW(nullptr), nullptr);
    Mod_Streamer(st->hRunDrop);
    st->openingRunDrop = false;
    if (st->hRunDrop) {
        ShowWindow(st->hRunDrop, SW_SHOW);
        SetForegroundWindow(st->hRunDrop);
        SetFocus(st->hRunDrop);
        InvalidateRect(st->hwnd, &st->rcRunDrop, FALSE);
    }
}

static LRESULT CALLBACK CyclePopupWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    CyclePopupState* st = g_cyclePopupState;
    switch (msg) {
        case WM_CREATE: {
            BOOL dark = TRUE;
            DwmSetWindowAttribute(hwnd, DWMWA_USE_IMMERSIVE_DARK_MODE, &dark, sizeof(dark));
            DWORD pref = DWMWCP_ROUND;
            DwmSetWindowAttribute(hwnd, DWMWA_WINDOW_CORNER_PREFERENCE, &pref, sizeof(pref));
            MARGINS m{-1, -1, -1, -1};
            DwmExtendFrameIntoClientArea(hwnd, &m);
            // The panel's own frosted glass; solid Mocha when Windows' transparency is off.
            bool glass = TransparencyOn();
            ApplyPanelGlass(hwnd, glass);
            if (st) st->hasBackdropBlur = glass;
            g_cyclePopupInside = false;
            SetTimer(hwnd, TIMER_CYCLE_POPUP_CARET, 520, nullptr);
            return 0;
        }
        case WM_NCACTIVATE:
            return TRUE;
        case WM_MOUSEACTIVATE:
            SetForegroundWindow(hwnd);
            SetFocus(hwnd);
            return MA_ACTIVATE;
        case WM_SETFOCUS:
        case WM_KILLFOCUS:
            if (st && st->focusedField != CF_NONE) {
                RECT fRc{};
                if (GetFieldTextPtr(st, st->focusedField, &fRc) && fRc.right > fRc.left) {
                    InvalidateRect(hwnd, &fRc, FALSE);
                }
            }
            return 0;
        case WM_ACTIVATE: {
            if (LOWORD(wParam) == WA_INACTIVE && st) {
                if (st->modalOpen || st->openingRunDrop || (st->hRunDrop && IsWindow(st->hRunDrop)) || g_hConfirm)
                    return 0;
                PostMessageW(hwnd, WM_CLOSE, 0, 0);
            }
            return 0;
        }
        case WM_DPICHANGED: {
            if (st) LayoutCyclePopup(st, HIWORD(wParam));
            return 0;
        }
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT:
            PaintCyclePopup(hwnd, st);
            return 0;
        case WM_TIMER: {
            if (!st) return 0;
            if (wParam == TIMER_CYCLE_POPUP_RESIZE) {
                bool more = st->heightClock.Step();
                int curH = (int)std::round(st->heightClock.currentVal);
                SetWindowPos(hwnd, HWND_TOPMOST, st->targetX, st->targetY, st->targetW, curH, SWP_NOACTIVATE);
                if (!more) {
                    KillTimer(hwnd, TIMER_CYCLE_POPUP_RESIZE);
                    SetWindowPos(hwnd, HWND_TOPMOST, st->targetX, st->targetY, st->targetW, st->targetH, SWP_NOACTIVATE);
                }
            } else if (wParam == TIMER_CYCLE_POPUP_OPEN) {
                bool more = st->openClock.Step();
                double p = st->openClock.currentVal;
                BYTE alpha = (BYTE)std::clamp((int)std::round(p * 255.0), 0, 255);
                int offsetY = (int)std::round((1.0 - p) * (double)DpiScale(10, GetDpiForWindow(hwnd)));
                SetLayeredWindowAttributes(hwnd, 0, alpha, LWA_ALPHA);
                SetWindowPos(hwnd, HWND_TOPMOST, st->targetX, st->targetY + offsetY, 0, 0,
                             SWP_NOSIZE | SWP_NOACTIVATE);
                if (!more) {
                    KillTimer(hwnd, TIMER_CYCLE_POPUP_OPEN);
                    SetLayeredWindowAttributes(hwnd, 0, 255, LWA_ALPHA);
                    SetWindowPos(hwnd, HWND_TOPMOST, st->targetX, st->targetY, 0, 0, SWP_NOSIZE | SWP_NOACTIVATE);
                }
            } else if (wParam == TIMER_CYCLE_CLOCK_COMMIT) {
                CommitClockFields(st);
                UpdateCyclePopupSummary(st);
            } else if (wParam == TIMER_CYCLE_POPUP_CARET) {
                if (st->focusedField != CF_NONE) {
                    st->caretVisible = !st->caretVisible;
                    RECT fRc{};
                    if (GetFieldTextPtr(st, st->focusedField, &fRc) && fRc.right > fRc.left) {
                        InvalidateRect(hwnd, &fRc, FALSE);
                    }
                }
            } else if (wParam == TIMER_CYCLE_POPUP_ANIM) {
                LARGE_INTEGER freq{}, now{};
                QueryPerformanceFrequency(&freq);
                QueryPerformanceCounter(&now);
                auto stepAnim = [&](DurationGroupState& grp) -> bool {
                    if (!grp.animating) return false;
                    double ms = (double)(now.QuadPart - grp.animStart.QuadPart) * 1000.0 / (double)freq.QuadPart;
                    if (ms >= 120.0) { grp.animVal = 0.0; grp.animating = false; return false; }
                    grp.animVal = 1.0 - (ms / 120.0);
                    return true;
                };
                bool m1 = stepAnim(st->blockGrp);
                bool m2 = stepAnim(st->allowGrp);
                bool m3 = stepAnim(st->runTimeGrp);
                auto invGrp = [&](const DurationGroupState& grp) {
                    if (grp.rcM.right <= grp.rcM.left) return;
                    RECT r{grp.showHours ? grp.rcH.left : grp.rcM.left, grp.rcM.top,
                           st->showMs ? grp.rcMs.right : grp.rcS.right, grp.rcS.bottom};
                    InvalidateRect(hwnd, &r, FALSE);
                };
                if (m1 || st->blockGrp.animVal == 0.0) invGrp(st->blockGrp);
                if (m2 || st->allowGrp.animVal == 0.0) invGrp(st->allowGrp);
                if (m3 || st->runTimeGrp.animVal == 0.0) invGrp(st->runTimeGrp);
                if (!(m1 || m2 || m3)) KillTimer(hwnd, TIMER_CYCLE_POPUP_ANIM);
            }
            return 0;
        }
        case WM_MOUSEMOVE: {
            if (!st) break;
            TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
            TrackMouseEvent(&tme);
            if (!g_cyclePopupInside) {
                g_cyclePopupInside = true;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int newHover = -1;
            RECT newHoverRc{};
            for (const auto& h : st->hits) {
                if (h.kind != CycleHitRect::InputBox && PtInRect(&h.rc, pt)) {
                    newHover = h.id;
                    newHoverRc = h.rc;
                    break;
                }
            }
            if (newHover != st->hoverId) {
                if (st->hoverId != -1 && st->hoverRc.right > st->hoverRc.left) {
                    InvalidateRect(hwnd, &st->hoverRc, FALSE);
                }
                st->hoverId = newHover;
                st->hoverRc = newHoverRc;
                if (st->hoverId != -1 && st->hoverRc.right > st->hoverRc.left) {
                    InvalidateRect(hwnd, &st->hoverRc, FALSE);
                }
            }
            return 0;
        }
        case WM_MOUSELEAVE: {
            if (st && st->hoverId != -1) {
                if (st->hoverRc.right > st->hoverRc.left) InvalidateRect(hwnd, &st->hoverRc, FALSE);
                st->hoverId = -1;
                st->hoverRc = {};
            }
            if (g_cyclePopupInside) {
                g_cyclePopupInside = false;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_LBUTTONDOWN: {
            if (!st) break;
            SetForegroundWindow(hwnd);
            SetFocus(hwnd);
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            for (const auto& h : st->hits) {
                if (!PtInRect(&h.rc, pt)) continue;
                if (h.kind == CycleHitRect::InputBox) {
                    if (st->focusedField != h.fieldId) {
                        CommitActiveDurationCarry(st);
                        RECT oldRc{};
                        GetFieldTextPtr(st, st->focusedField, &oldRc);
                        st->focusedField = h.fieldId;
                        if (oldRc.right > oldRc.left) InvalidateRect(hwnd, &oldRc, FALSE);
                        UpdateCyclePopupSummary(st);
                    }
                    st->replaceOnType = true;
                    st->caretVisible = true;
                    InvalidateRect(hwnd, &h.rc, FALSE);
                    return 0;
                }
                CommitActiveDurationCarry(st);
                if (h.kind == CycleHitRect::RunDropdown) {
                    OpenCustomRunDropdown(st);
                } else if (h.kind == CycleHitRect::SyncClockToggle) {
                    st->syncWithWindows = !st->syncWithWindows;
                    st->clockEditing = false;
                    if (st->syncWithWindows) {
                        PopulateClockFromWindows(st);
                        st->focusedField = CF_CLK_H;
                        st->replaceOnType = true;
                    }
                    LayoutCyclePopup(st, GetDpiForWindow(hwnd), true);
                    UpdateCyclePopupSummary(st);
                } else if (h.kind == CycleHitRect::ClockFormat12h) {
                    int curH24 = ClockTo24Hour(ParseDigitsU64(st->clkHourTxt), st->clock12Hour, st->clockIsPm);
                    st->clock12Hour = !st->clock12Hour;
                    if (curH24 >= 0) {
                        wchar_t bH[8]{};
                        if (st->clock12Hour) {
                            st->clockIsPm = (curH24 >= 12);
                            int h12 = curH24 % 12; if (h12 == 0) h12 = 12;
                            swprintf_s(bH, L"%02d", h12);
                        } else {
                            swprintf_s(bH, L"%02d", curH24);
                        }
                        st->clkHourTxt = bH;
                    } else {
                        PopulateClockFromWindows(st);
                    }
                    st->clockEditing = false;
                    LayoutCyclePopup(st, GetDpiForWindow(hwnd), false);
                    UpdateCyclePopupSummary(st);
                } else if (h.kind == CycleHitRect::FocusToggle) {
                    st->focusedOnly = !st->focusedOnly;
                    LayoutCyclePopup(st, GetDpiForWindow(hwnd), true);
                    UpdateCyclePopupSummary(st);
                } else if (h.kind == CycleHitRect::AllowUnfocusedToggle) {
                    st->allowWhenUnfocused = !st->allowWhenUnfocused;
                    InvalidateRect(hwnd, &h.rc, FALSE);
                    UpdateCyclePopupSummary(st);
                } else if (h.kind == CycleHitRect::CancelBtn) {
                    DestroyWindow(hwnd);
                } else if (h.kind == CycleHitRect::PrimaryBtn) {
                    ExecuteCyclePrimaryAction(st);
                }
                return 0;
            }
            CommitActiveDurationCarry(st);
            UpdateCyclePopupSummary(st);
            return 0;
        }
        case WM_CHAR: {
            if (!st || st->focusedField == CF_NONE) break;
            if (wParam >= L'0' && wParam <= L'9') {
                RECT fRc{};
                if (std::wstring* pTxt = GetFieldTextPtr(st, st->focusedField, &fRc)) {
                    if (st->replaceOnType) {
                        pTxt->clear();
                        st->replaceOnType = false;
                    } else if (st->focusedField != CF_CLK_H && st->focusedField != CF_CLK_M && *pTxt == L"0") {
                        pTxt->clear();
                    }
                    size_t maxLen = (st->focusedField == CF_CLK_H || st->focusedField == CF_CLK_M) ? 2 : 6;
                    if (st->focusedField == CF_CLK_H || st->focusedField == CF_CLK_M) {
                        st->clockEditing = true;
                        SetTimer(hwnd, TIMER_CYCLE_CLOCK_COMMIT, 1500, nullptr);
                    }
                    if (pTxt->size() < maxLen) {
                        pTxt->push_back((wchar_t)wParam);
                        st->caretVisible = true;
                        InvalidateRect(hwnd, &fRc, FALSE);
                        UpdateCyclePopupSummary(st);
                        if (st->focusedField == CF_CLK_H && pTxt->size() == 2) {
                            CycleStepField(st, false);
                            if (st->focusedField == CF_CLK_M) {
                                st->clockEditing = true;
                                SetTimer(hwnd, TIMER_CYCLE_CLOCK_COMMIT, 1500, nullptr);
                            }
                        }
                    }
                }
                return 0;
            }
            return 0;
        }
        case WM_KEYDOWN: {
            if (!st) break;
            if (wParam == VK_ESCAPE) {
                DestroyWindow(hwnd);
                return 0;
            }
            if (wParam == VK_RETURN) {
                st->clockEditing = false;
                UpdateCyclePopupSummary(st);
                ExecuteCyclePrimaryAction(st);
                return 0;
            }
            if (wParam == VK_TAB || wParam == VK_LEFT || wParam == VK_RIGHT) {
                bool rev = (wParam == VK_LEFT) || (wParam == VK_TAB && (GetKeyState(VK_SHIFT) & 0x8000) != 0);
                CycleStepField(st, rev);
                return 0;
            }
            if (wParam == VK_DELETE && st->focusedField != CF_NONE) {
                RECT fRc{};
                if (std::wstring* pTxt = GetFieldTextPtr(st, st->focusedField, &fRc)) {
                    pTxt->clear();
                    st->replaceOnType = false;
                    if (st->focusedField == CF_CLK_H || st->focusedField == CF_CLK_M) {
                        st->clockEditing = true;
                        SetTimer(hwnd, TIMER_CYCLE_CLOCK_COMMIT, 1500, nullptr);
                    }
                    st->caretVisible = true;
                    InvalidateRect(hwnd, &fRc, FALSE);
                    UpdateCyclePopupSummary(st);
                }
                return 0;
            }
            if (wParam == VK_BACK && st->focusedField != CF_NONE) {
                RECT fRc{};
                if (std::wstring* pTxt = GetFieldTextPtr(st, st->focusedField, &fRc)) {
                    st->replaceOnType = false;
                    if (st->focusedField == CF_CLK_H || st->focusedField == CF_CLK_M) {
                        st->clockEditing = true;
                        SetTimer(hwnd, TIMER_CYCLE_CLOCK_COMMIT, 1500, nullptr);
                    }
                    if (!pTxt->empty()) pTxt->pop_back();
                    st->caretVisible = true;
                    InvalidateRect(hwnd, &fRc, FALSE);
                    UpdateCyclePopupSummary(st);
                }
                return 0;
            }
            if ((wParam == VK_UP || wParam == VK_DOWN) && st->focusedField != CF_NONE) {
                RECT fRc{};
                if (std::wstring* pTxt = GetFieldTextPtr(st, st->focusedField, &fRc)) {
                    int64_t val = (int64_t)ParseDigitsU64(*pTxt) + ((wParam == VK_UP) ? 1 : -1);
                    if (val < 0) val = 0;
                    if (st->focusedField == CF_CLK_H) {
                        val = st->clock12Hour ? std::clamp<int64_t>(val, 1, 12) : std::clamp<int64_t>(val, 0, 23);
                        st->clockEditing = false;
                    } else if (st->focusedField == CF_CLK_M) {
                        val = std::clamp<int64_t>(val, 0, 59);
                        st->clockEditing = false;
                    }
                    *pTxt = std::to_wstring(val);
                    st->replaceOnType = false;
                    st->caretVisible = true;
                    if (DurationGroupState* grp = GetDurationGroupByField(st, st->focusedField)) {
                        AutoCarryDurationGroup(st, *grp);
                    }
                    InvalidateRect(hwnd, &fRc, FALSE);
                    UpdateCyclePopupSummary(st);
                }
                return 0;
            }
            break;
        }
        case WM_DESTROY: {
            KillTimer(hwnd, TIMER_CYCLE_POPUP_ANIM);
            KillTimer(hwnd, TIMER_CYCLE_POPUP_CARET);
            KillTimer(hwnd, TIMER_CYCLE_POPUP_OPEN);
            KillTimer(hwnd, TIMER_CYCLE_POPUP_RESIZE);
            KillTimer(hwnd, TIMER_CYCLE_CLOCK_COMMIT);
            g_hCyclePopup = nullptr;
            if (st) {
                if (st->hRunDrop && IsWindow(st->hRunDrop)) DestroyWindow(st->hRunDrop);
                delete st;
                g_cyclePopupState = nullptr;
            }
            return 0;
        }
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static void OpenCyclePopupForApp(const AppEntry& app) {
    bool schedEnabled = false;
    bool showMs = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        schedEnabled = g_settings.enableCycleScheduler;
        showMs = g_settings.showCycleMs;
    }
    if (!schedEnabled) {
        g_statusBanner = L"Cycle scheduler is off \u2014 enable it in Windhawk Settings.";
        RequestRepaint();
        return;
    }
    if (app.isExcluded || app.isExternalBlocked) {
        g_statusBanner = app.isExcluded ? L"This app is on your hidden list." : L"Windows Firewall already blocks this app, so it can't run on a timer.";
        RequestRepaint();
        return;
    }
    if (app.isImmutableLocked || IsImmutableProtectedExe(app.exePath)) {
        g_statusBanner = L"Core OS & security software is permanently protected.";
        RequestRepaint();
        return;
    }
    if (app.isOtherSessionOrUser || IsExeOnlyInOtherSessionOrUser(app.exePath)) {
        g_statusBanner = L"Session 0 / other-user process is isolated and locked.";
        RequestRepaint();
        return;
    }
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        if (g_settings.lockSystemProcesses && app.isCriticalLocked) {
            g_statusBanner = L"Not allowed on locked system processes.";
            RequestRepaint();
            return;
        }
    }

    if (g_hCyclePopup && IsWindow(g_hCyclePopup)) {
        DestroyWindow(g_hCyclePopup);
    }

    static bool regDone = false;
    if (!regDone) {
        WNDCLASSEXW pwc{sizeof(pwc)};
        pwc.lpfnWndProc = CyclePopupWndProc;
        pwc.hInstance = GetModuleHandleW(nullptr);
        pwc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
        pwc.lpszClassName = kCyclePopupClass;
        RegisterClassExW(&pwc);
        regDone = true;
    }

    auto* st = new CyclePopupState();
    st->exePath = app.exePath;
    st->displayPath = app.displayPath;
    st->appName = app.name;
    st->direction = app.block.direction;
    st->showMs = showMs;

    CycleStatusSnapshot activeSnap;
    st->isRunning = GetCycleSnapshot(app.exePath, activeSnap);

    CycleConfig defCfg;
    if (st->isRunning) {
        defCfg.blockMs = activeSnap.blockMs;
        defCfg.allowMs = activeSnap.allowMs;
        defCfg.runMode = activeSnap.runMode;
        defCfg.runValue = (activeSnap.runMode == CycleRunMode::ForCycles) ? activeSnap.targetCycles : activeSnap.totalRemainingMs;
        defCfg.focusedOnly = activeSnap.focusedOnly;
        defCfg.allowWhenUnfocused = activeSnap.allowWhenUnfocused;
    } else {
        bool rememberTpl = true;
        {
            std::lock_guard<std::mutex> lk(g_settingsMtx);
            rememberTpl = g_settings.rememberCycleTemplates;
        }
        if (rememberTpl) {
            std::lock_guard<std::mutex> lk(g_cycleMtx);
            auto itTpl = g_cycleTemplates.find(app.exePath);
            if (itTpl != g_cycleTemplates.end()) {
                defCfg = itTpl->second;
            }
        }
    }

    WriteDurationGroupMs(st->blockGrp, defCfg.blockMs, false);
    WriteDurationGroupMs(st->allowGrp, defCfg.allowMs, false);
    st->runModeIdx = (int)defCfg.runMode;
    st->runCyclesTxt = std::to_wstring((defCfg.runMode == CycleRunMode::ForCycles && defCfg.runValue > 0) ? defCfg.runValue : 5ULL);
    WriteDurationGroupMs(st->runTimeGrp,
                         (defCfg.runMode == CycleRunMode::ForDuration && defCfg.runValue >= 100) ? defCfg.runValue : 300000ULL,
                         false);
    PopulateClockFromWindows(st);
    st->focusedOnly = defCfg.focusedOnly;
    st->allowWhenUnfocused = defCfg.allowWhenUnfocused;
    st->focusedField = CF_BLK_S;
    st->replaceOnType = true;

    g_cyclePopupState = st;

    POINT pt{};
    GetCursorPos(&pt);
    // Create hidden first, lay out to exact DPI size, then show without flash
    HWND hPopup = CreateWindowExW(
        WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_LAYERED,
        kCyclePopupClass, L"Cycle Mode", WS_POPUP,
        pt.x, pt.y, 260, 260,
        g_hWnd, nullptr, GetModuleHandleW(nullptr), nullptr);
    Mod_Streamer(hPopup);
    if (!hPopup) {
        delete st;
        g_cyclePopupState = nullptr;
        return;
    }
    st->hwnd = hPopup;
    g_hCyclePopup = hPopup;

    LayoutCyclePopup(st, GetDpiForWindow(hPopup));
    UpdateCyclePopupSummary(st, false);
    st->openClock.Init();
    st->openClock.currentVal = 0.0;
    st->openClock.Start(1.0, 160.0);
    SetLayeredWindowAttributes(hPopup, 0, 0, LWA_ALPHA);
    SetWindowPos(hPopup, HWND_TOPMOST, st->targetX, st->targetY + DpiScale(10, GetDpiForWindow(hPopup)),
                 st->targetW, st->targetH, SWP_NOACTIVATE);
    ShowWindow(hPopup, SW_SHOW);
    SetForegroundWindow(hPopup);
    SetFocus(hPopup);
    SetTimer(hPopup, TIMER_CYCLE_POPUP_OPEN, 10, nullptr);
}


// ============================================================================
// Cycle Scheduler Clock Widget (Near Collapsed Pill)
// ============================================================================

constexpr wchar_t kCycleWidgetClass[] = L"SeamlessFirewall_CycleWidget_v1";
constexpr UINT_PTR TIMER_WIDGET_SINGLE_CLICK = 82;
constexpr UINT_PTR TIMER_WIDGET_TICK         = 83;
constexpr UINT_PTR TIMER_NAVIGATE_OPEN_CYCLE = 84;
constexpr UINT_PTR TIMER_WIDGET_REVEAL_ANIM  = 85;
static HWND g_hWidgetTooltip = nullptr;
static bool g_cycleWidgetHover = false;
static bool g_cycleWidgetPressed = false;
static bool g_widgetRevealed = false;
static MotionClock g_widgetRevealClock;
static std::wstring g_widgetClickExe;
static AppEntry g_pendingNavigateCycleApp;
static bool g_hasPendingNavigateCycle = false;

static bool IsExeEligibleForCycle(const std::wstring& exeLower) {
    if (exeLower.empty()) return false;
    if (g_excludedExes.count(exeLower)) return false;
    if (IsImmutableProtectedExe(exeLower)) return false;
    if (exeLower == g_lastFgExe) {
        if (g_lastFgIsOtherSessionOrUser) return false;
    } else if (IsExeOnlyInOtherSessionOrUser(exeLower)) {
        return false;
    }
    bool lockCrit = true;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        lockCrit = g_settings.lockSystemProcesses;
    }
    if (lockCrit && IsCriticalSystemExe(exeLower)) return false;
    if (g_extFwScanTick == 0) ScanExternalFirewallBlocks(false);
    std::lock_guard<std::mutex> lk(g_extFwMtx);
    auto itExt = g_extFwBlocks.find(exeLower);
    if (itExt != g_extFwBlocks.end() && itExt->second.dirMask != 0) return false;
    return true;
}

static bool ShouldWidgetBeAvailable() {
    bool showWidget = true;
    bool schedEnabled = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        showWidget = g_settings.showCycleWidget;
        schedEnabled = g_settings.enableCycleScheduler;
    }
    if (!showWidget || !schedEnabled || g_uiState != UiState::Line || g_hiddenByFullscreen) return false;
    return HasAnyActiveCycle() || IsExeEligibleForCycle(g_lastFgExe);
}

static void UpdateWidgetTooltipText(HWND hwnd) {
    if (!g_hWidgetTooltip) return;
    bool showTips = false;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        showTips = g_settings.showTooltips;
    }
    std::wstring tip;
    if (showTips) {
        CycleStatusSnapshot snap;
        if (GetWidgetCycleTarget(snap)) {
            std::wstring appName = GetFileNameOnly(snap.displayPath);
            if (snap.pausedByFocus || snap.pausedByUser) {
                tip = appName + L" \u00b7 Paused \u00b7 Click to resume, double-click to open";
            } else {
                tip = appName + L" \u00b7 " + (snap.phase == CyclePhase::Blocked ? L"Blocked " : L"Allowed ") +
                      FormatDurationCompact(snap.phaseRemainingMs) + L" left \u00b7 Click to pause, double-click to open";
            }
        } else if (!g_lastFgExe.empty()) {
            tip = GetFileNameOnly(g_lastFgExe) + L" \u00b7 Click to schedule Cycle Mode";
        } else {
            tip = L"Cycle Mode. Click to open the timer";
        }
    }
    TOOLINFOW ti{sizeof(ti)};
    ti.hwnd = hwnd;
    ti.uId = (UINT_PTR)hwnd;
    ti.lpszText = const_cast<LPWSTR>(tip.c_str());
    SendMessageW(g_hWidgetTooltip, TTM_UPDATETIPTEXTW, 0, (LPARAM)&ti);
}

static void NavigatePillAndOpenCycle(const std::wstring& targetExeLower) {
    if (!g_hWnd) return;
    KillTimer(g_hWnd, TIMER_COLLAPSE);
    g_uiState = UiState::Panel;
    g_userPinnedFilter = false;
    SyncForegroundStateAndFilter(true);
    RefreshAppList();
    auto findIdx = [&]() -> int {
        for (int i = 0; i < (int)g_appList.size(); ++i) {
            if (g_appList[i].exePath == targetExeLower) return i;
        }
        return -1;
    };
    int foundIdx = findIdx();
    if (foundIdx < 0 && !targetExeLower.empty()) {
        g_activeFilter = IsSystemPath(targetExeLower) ? AppFilter::SystemApps : AppFilter::UserApps;
        g_userRunningOnly = false;
        g_statusBanner.clear();
        RefreshAppList();
        foundIdx = findIdx();
    }
    if (foundIdx >= 0) {
        g_kbSelectedIdx = foundIdx;
        UINT dpi = GetDpiForWindow(g_hWnd);
        int rowStride = (g_lastRowStride > 0) ? g_lastRowStride : DpiScale(54, dpi);
        int listH = (g_lastListH > 0) ? g_lastListH : DpiScale(GetExpandedLogicalSize().cy - 110, dpi);
        int topPx = foundIdx * rowStride;
        int botPx = topPx + rowStride;
        double curScroll = g_scrollClock.toVal;
        if (topPx < (int)curScroll) {
            g_scrollClock.Start((double)topPx, 90.0);
        } else if (botPx > (int)curScroll + listH) {
            double nextS = std::min((double)g_maxScrollPx, (double)(botPx - listH));
            g_scrollClock.Start(nextS, 90.0);
        }
        g_pendingNavigateCycleApp = g_appList[foundIdx];
        g_hasPendingNavigateCycle = true;
        SetTimer(g_hWnd, TIMER_NAVIGATE_OPEN_CYCLE, 250, nullptr);
    }
    UpdateWindowGeometry(false);
    SetForegroundWindow(g_hWnd);
}

static void OpenCycleTargetFromWidget(const CycleStatusSnapshot* activeSnap) {
    CycleWidgetAction action = CycleWidgetAction::SchedulerOnly;
    Direction defDir = Direction::FullyOffline;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        action = g_settings.cycleWidgetAction;
        defDir = g_settings.defaultDirection;
    }
    AppEntry targetApp;
    if (activeSnap) {
        targetApp.exePath = activeSnap->exePath;
        targetApp.displayPath = activeSnap->displayPath;
        targetApp.name = GetFileNameOnly(activeSnap->displayPath);
        targetApp.block.direction = activeSnap->direction;
    } else if (!g_lastFgExe.empty()) {
        targetApp.exePath = g_lastFgExe;
        targetApp.displayPath = g_lastFgExe;
        targetApp.name = GetFileNameOnly(g_lastFgExe);
        targetApp.isExcluded = g_excludedExes.count(g_lastFgExe) > 0;
        targetApp.isImmutableLocked = IsImmutableProtectedExe(g_lastFgExe);
        targetApp.isCriticalLocked = IsCriticalSystemExe(g_lastFgExe);
        targetApp.isOtherSessionOrUser = g_lastFgIsOtherSessionOrUser;
        auto extFw = GetCachedExternalFirewallBlocks();
        auto itExt = extFw.find(g_lastFgExe);
        if (itExt != extFw.end() && itExt->second.dirMask != 0) targetApp.isExternalBlocked = true;
        auto itDir = g_pendingDirs.find(g_lastFgExe);
        targetApp.block.direction = (itDir != g_pendingDirs.end()) ? itDir->second : defDir;
    } else {
        if (g_hWnd) {
            g_uiState = UiState::Panel;
            g_userPinnedFilter = false;
            SyncForegroundStateAndFilter(true);
            RefreshAppList();
            UpdateWindowGeometry(false);
            SetForegroundWindow(g_hWnd);
        }
        return;
    }
    if (action == CycleWidgetAction::NavigatePill) {
        NavigatePillAndOpenCycle(targetApp.exePath);
    } else {
        OpenCyclePopupForApp(targetApp);
        if ((!g_hCyclePopup || !IsWindow(g_hCyclePopup)) && g_uiState == UiState::Line && !g_statusBanner.empty() && g_hWnd) {
            g_uiState = UiState::Panel;
            RefreshAppList();
            UpdateWindowGeometry(false);
        }
    }
}

static void ComputeCycleWidgetRect(RECT& outRc, double revealProgress = 1.0) {
    UINT dpi = g_hWnd ? GetDpiForWindow(g_hWnd) : 96;
    ModSettings s;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        s = g_settings;
    }

    RECT pillRc{};
    ComputeTargetRect(0.0, pillRc);

    HMONITOR mon = GetTargetMonitor(s.followCursorMonitor);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    RECT wa = mi.rcWork;

    int sizeStep = std::clamp(s.cycleWidgetSize, 0, 10);
    int w = DpiScale(24 + sizeStep * 4, dpi);
    int h = DpiScale(20 + sizeStep * 4, dpi);
    int gap = DpiScale(4, dpi);
    int slideOff = (int)std::round((1.0 - std::clamp(revealProgress, 0.0, 1.0)) * (double)DpiScale(6, dpi));
    int x = 0;
    int y = 0;

    switch (s.dockEdge) {
        case DockEdge::Left:
            x = wa.left - slideOff;
            y = pillRc.bottom + gap;
            if (y + h > wa.bottom) y = pillRc.top - gap - h;
            break;
        case DockEdge::Top:
            x = pillRc.right + gap;
            if (x + w > wa.right) x = pillRc.left - gap - w;
            y = wa.top - slideOff;
            break;
        case DockEdge::Bottom:
            x = pillRc.right + gap;
            if (x + w > wa.right) x = pillRc.left - gap - w;
            y = wa.bottom - h + slideOff;
            break;
        case DockEdge::TopLeft: {
            int d = DpiScale(21, dpi);
            x = wa.left + d - w / 2;
            y = wa.top + d - h / 2 - slideOff;
            break;
        }
        case DockEdge::BottomLeft: {
            int d = DpiScale(21, dpi);
            x = wa.left + d - w / 2;
            y = wa.bottom - d - h / 2 + slideOff;
            break;
        }
        case DockEdge::BottomRight: {
            int d = DpiScale(21, dpi);
            x = wa.right - d - w / 2;
            y = wa.bottom - d - h / 2 + slideOff;
            break;
        }
        default:
            x = wa.right - w + slideOff;
            y = pillRc.bottom + gap;
            if (y + h > wa.bottom) y = pillRc.top - gap - h;
            break;
    }

    x = std::clamp(x, (int)wa.left - slideOff, (int)wa.right - w + slideOff);
    y = std::clamp(y, (int)wa.top - slideOff, (int)wa.bottom - h + slideOff);
    outRc = {x, y, x + w, y + h};
}

static ID2D1Factory* g_d2dFactory = nullptr;
static IDWriteFactory* g_dwriteFactory = nullptr;
static ID2D1DCRenderTarget* g_d2dDcRt = nullptr;
static ID2D1SolidColorBrush* g_d2dFallbackBrush = nullptr;
static IDWriteTextFormat* g_dwriteEmojiFormat = nullptr;
static int g_cachedEmojiSizeStep = -1;
static UINT g_cachedEmojiDpi = 0;

static void RenderCycleWidgetLayered(HWND hwnd) {
    if (!hwnd || !IsWindow(hwnd)) return;
    RECT wrc{};
    ComputeCycleWidgetRect(wrc, g_widgetRevealClock.currentVal);
    int w = wrc.right - wrc.left;
    int h = wrc.bottom - wrc.top;
    if (w <= 0 || h <= 0) return;

    int sizeStep = 5;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        sizeStep = std::clamp(g_settings.cycleWidgetSize, 0, 10);
    }

    UINT dpi = GetDpiForWindow(hwnd);
    HDC hdcScreen = GetDC(nullptr);
    HDC memDC = CreateCompatibleDC(hdcScreen);
    BITMAPINFO bmi{};
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = w;
    bmi.bmiHeader.biHeight = -h;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP hBmp = CreateDIBSection(hdcScreen, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    HGDIOBJ oldBmp = SelectObject(memDC, hBmp);

    // 1/255 alpha keeps the entire hit rect clickable with zero visible border or fill
    if (bits) {
        uint32_t* px = static_cast<uint32_t*>(bits);
        size_t total = (size_t)w * (size_t)h;
        for (size_t i = 0; i < total; ++i) px[i] = 0x01000000u;
    }

    CycleStatusSnapshot snap;
    bool hasSnap = GetWidgetCycleTarget(snap);
    bool isPaused = hasSnap && (snap.pausedByFocus || snap.pausedByUser);
    BYTE alpha = (BYTE)std::clamp((int)std::round(g_widgetRevealClock.currentVal * 255.0), 0, 255);
    float scale = (float)dpi / 96.0f;
    float pressDy = g_cycleWidgetPressed ? 1.0f * scale : 0.0f;

    // A round Mocha badge with a stopwatch icon (no emoji): grey edge at rest, blue to mauve
    // while hovered; pause bars when the timer waits; a green or red dot for the phase.
    if (bits) {
        Gdiplus::Bitmap canvas(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)bits);
        Gdiplus::Graphics g(&canvas);
        g.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);
        g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
        g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);
        float sizeMul = 1.0f + (float)sizeStep * 0.18f;
        Gdiplus::REAL d = (Gdiplus::REAL)std::min(w, h) - 2.0f * scale;
        Gdiplus::REAL bx = ((Gdiplus::REAL)w - d) * 0.5f, by = ((Gdiplus::REAL)h - d) * 0.5f + pressDy;
        Gdiplus::REAL ew = std::max(2.0f, 2.0f * scale);
        FwRound(g, Moc(g_cycleWidgetHover ? fwc::surface1 : fwc::surface0, 0.92), bx, by, d, d, d * 0.5f);
        if (g_cycleWidgetHover)
            FwGradEdge(g, bx, by, d, d, d * 0.5f, ew);
        else
            FwEdge(g, Moc(fwc::surface2), bx, by, d, d, d * 0.5f, ew);
        Gdiplus::REAL cx = (Gdiplus::REAL)w * 0.5f;
        Gdiplus::REAL cy = (Gdiplus::REAL)h * 0.5f + pressDy;
        if (hasSnap && isPaused) {
            Gdiplus::Pen pen(Moc(fwc::subtext0), std::max(1.5f, 1.55f * scale * sizeMul));
            pen.SetStartCap(Gdiplus::LineCapRound);
            pen.SetEndCap(Gdiplus::LineCapRound);
            Gdiplus::REAL dx = 2.6f * scale * sizeMul;
            Gdiplus::REAL hy = 4.2f * scale * sizeMul;
            g.DrawLine(&pen, cx - dx, cy - hy, cx - dx, cy + hy);
            g.DrawLine(&pen, cx + dx, cy - hy, cx + dx, cy + hy);
        } else {
            float iconPx = (10.0f + (float)sizeStep * 1.6f) * scale;
            Gdiplus::Font iconFont(FwIconFace(), iconPx, Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
            Gdiplus::SolidBrush iconBr(Moc(fwc::text));
            Gdiplus::StringFormat sfCenter;
            sfCenter.SetAlignment(Gdiplus::StringAlignmentCenter);
            sfCenter.SetLineAlignment(Gdiplus::StringAlignmentCenter);
            Gdiplus::RectF rf(bx, by, d, d);
            g.DrawString(L"\xE916", -1, &iconFont, rf, &sfCenter, &iconBr);
        }
        if (hasSnap && !isPaused) {
            DWORD phaseCol = (snap.phase == CyclePhase::Blocked) ? fwc::red : fwc::green;
            float dotD = std::max(4.0f, (4.5f + (float)sizeStep * 0.5f) * scale);
            float dotX = (float)w - dotD - 1.5f * scale;
            float dotY = (float)h - dotD - 1.5f * scale + pressDy;
            Gdiplus::SolidBrush ringBr(Moc(fwc::crust));
            g.FillEllipse(&ringBr, dotX - scale, dotY - scale, dotD + 2.0f * scale, dotD + 2.0f * scale);
            Gdiplus::SolidBrush dotBr(Moc(phaseCol));
            g.FillEllipse(&dotBr, dotX, dotY, dotD, dotD);
        }
    }

    POINT ptDst{wrc.left, wrc.top};
    SIZE sz{w, h};
    POINT ptSrc{0, 0};
    BLENDFUNCTION bf{AC_SRC_OVER, 0, alpha, AC_SRC_ALPHA};
    UpdateLayeredWindow(hwnd, hdcScreen, &ptDst, &sz, memDC, &ptSrc, 0, &bf, ULW_ALPHA);

    SelectObject(memDC, oldBmp);
    DeleteObject(hBmp);
    DeleteDC(memDC);
    ReleaseDC(nullptr, hdcScreen);
}

static LRESULT CALLBACK CycleWidgetWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_CREATE: {
            ApplyCaptureExclusionToWindow(hwnd);
            g_hWidgetTooltip = CreateWindowExW(WS_EX_TOPMOST, TOOLTIPS_CLASSW, nullptr,
                                               WS_POPUP | TTS_NOPREFIX | TTS_ALWAYSTIP,
                                               CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT,
                                               hwnd, nullptr, GetModuleHandleW(nullptr), nullptr);
            Mod_Streamer(g_hWidgetTooltip);
            if (g_hWidgetTooltip) SetWindowTheme(g_hWidgetTooltip, L"DarkMode_Explorer", nullptr);
            if (g_hWidgetTooltip) {
                TOOLINFOW ti{sizeof(ti)};
                ti.uFlags = TTF_SUBCLASS | TTF_IDISHWND;
                ti.hwnd = hwnd;
                ti.uId = (UINT_PTR)hwnd;
                ti.lpszText = const_cast<LPWSTR>(L"");
                SendMessageW(g_hWidgetTooltip, TTM_ADDTOOLW, 0, (LPARAM)&ti);
                SendMessageW(g_hWidgetTooltip, TTM_SETMAXTIPWIDTH, 0, 320);
                SendMessageW(g_hWidgetTooltip, TTM_SETDELAYTIME, TTDT_INITIAL, 300);
            }
            return 0;
        }
        case WM_NCACTIVATE:
            return TRUE;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps{};
            BeginPaint(hwnd, &ps);
            EndPaint(hwnd, &ps);
            RenderCycleWidgetLayered(hwnd);
            return 0;
        }
        case WM_DPICHANGED:
            SyncCycleWidgetWindow(true);
            return 0;
        case WM_MOUSEMOVE: {
            if (!g_cycleWidgetHover) {
                g_cycleWidgetHover = true;
                TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
                TrackMouseEvent(&tme);
                UpdateWidgetTooltipText(hwnd);
                RenderCycleWidgetLayered(hwnd);
            }
            return 0;
        }
        case WM_MOUSELEAVE: {
            g_cycleWidgetHover = false;
            g_cycleWidgetPressed = false;
            if (g_hWidgetTooltip) {
                TOOLINFOW ti{sizeof(ti)};
                ti.hwnd = hwnd;
                ti.uId = (UINT_PTR)hwnd;
                ti.lpszText = const_cast<LPWSTR>(L"");
                SendMessageW(g_hWidgetTooltip, TTM_UPDATETIPTEXTW, 0, (LPARAM)&ti);
            }
            RenderCycleWidgetLayered(hwnd);
            return 0;
        }
        case WM_LBUTTONDOWN: {
            g_cycleWidgetPressed = true;
            RenderCycleWidgetLayered(hwnd);
            return 0;
        }
        case WM_LBUTTONUP: {
            g_cycleWidgetPressed = false;
            RenderCycleWidgetLayered(hwnd);
            CycleStatusSnapshot snap;
            if (GetWidgetCycleTarget(snap)) {
                g_widgetClickExe = snap.exePath;
                SetTimer(hwnd, TIMER_WIDGET_SINGLE_CLICK, GetDoubleClickTime(), nullptr);
            } else if (!g_hCyclePopup || !IsWindow(g_hCyclePopup)) {
                OpenCycleTargetFromWidget(nullptr);
            }
            return 0;
        }
        case WM_LBUTTONDBLCLK: {
            KillTimer(hwnd, TIMER_WIDGET_SINGLE_CLICK);
            g_cycleWidgetPressed = false;
            RenderCycleWidgetLayered(hwnd);
            CycleStatusSnapshot snap;
            if (GetWidgetCycleTarget(snap)) {
                OpenCycleTargetFromWidget(&snap);
            } else if (!g_hCyclePopup || !IsWindow(g_hCyclePopup)) {
                OpenCycleTargetFromWidget(nullptr);
            }
            return 0;
        }
        case WM_TIMER: {
            if (wParam == TIMER_WIDGET_SINGLE_CLICK) {
                KillTimer(hwnd, TIMER_WIDGET_SINGLE_CLICK);
                if (!g_widgetClickExe.empty()) {
                    bool nowPaused = false;
                    ToggleCyclePauseForApp(g_widgetClickExe, nowPaused);
                }
                RenderCycleWidgetLayered(hwnd);
            } else if (wParam == TIMER_WIDGET_REVEAL_ANIM) {
                bool more = g_widgetRevealClock.Step();
                RenderCycleWidgetLayered(hwnd);
                if (!more) {
                    KillTimer(hwnd, TIMER_WIDGET_REVEAL_ANIM);
                    if (!g_widgetRevealed && IsWindowVisible(hwnd)) {
                        ShowWindow(hwnd, SW_HIDE);
                    }
                }
            } else if (wParam == TIMER_WIDGET_TICK) {
                if (!HasAnyActiveCycle()) {
                    KillTimer(hwnd, TIMER_WIDGET_TICK);
                    if (IsWindowVisible(hwnd)) RenderCycleWidgetLayered(hwnd);
                } else if (IsWindowVisible(hwnd)) {
                    if (g_cycleWidgetHover) UpdateWidgetTooltipText(hwnd);
                    RenderCycleWidgetLayered(hwnd);
                }
            }
            return 0;
        }
        case WM_DESTROY: {
            KillTimer(hwnd, TIMER_WIDGET_SINGLE_CLICK);
            KillTimer(hwnd, TIMER_WIDGET_TICK);
            KillTimer(hwnd, TIMER_WIDGET_REVEAL_ANIM);
            g_widgetRevealed = false;
            if (g_hWidgetTooltip) { DestroyWindow(g_hWidgetTooltip); g_hWidgetTooltip = nullptr; }
            g_cycleWidgetHover = false;
            g_cycleWidgetPressed = false;
            g_hCycleWidget = nullptr;
            return 0;
        }
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static void DestroyCycleWidgetWindow() {
    if (g_hCycleWidget && IsWindow(g_hCycleWidget)) {
        DestroyWindow(g_hCycleWidget);
    }
    g_hCycleWidget = nullptr;
}

static void SetCycleWidgetRevealed(bool reveal) {
    if (!ShouldWidgetBeAvailable()) reveal = false;
    if (reveal == g_widgetRevealed && (!reveal || (g_hCycleWidget && IsWindowVisible(g_hCycleWidget)))) {
        return;
    }
    g_widgetRevealed = reveal;
    if (reveal && (!g_hCycleWidget || !IsWindow(g_hCycleWidget))) {
        static bool widgetReg = false;
        if (!widgetReg) {
            WNDCLASSEXW wwc{sizeof(wwc)};
            wwc.style = CS_DBLCLKS;
            wwc.lpfnWndProc = CycleWidgetWndProc;
            wwc.hInstance = GetModuleHandleW(nullptr);
            wwc.hCursor = LoadCursorW(nullptr, IDC_HAND);
            wwc.lpszClassName = kCycleWidgetClass;
            RegisterClassExW(&wwc);
            widgetReg = true;
        }
        g_widgetRevealClock.Init();
        g_widgetRevealClock.currentVal = 0.0;
        RECT wrc{};
        ComputeCycleWidgetRect(wrc, 0.0);
        g_hCycleWidget = CreateWindowExW(
            WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_LAYERED,
            kCycleWidgetClass, L"Bouncer clock", WS_POPUP,
            wrc.left, wrc.top, wrc.right - wrc.left, wrc.bottom - wrc.top,
            nullptr, nullptr, GetModuleHandleW(nullptr), nullptr);
        Mod_Streamer(g_hCycleWidget);
        if (!g_hCycleWidget) return;
    }
    if (!g_hCycleWidget || !IsWindow(g_hCycleWidget)) return;

    if (reveal) {
        ShowWindow(g_hCycleWidget, SW_SHOWNOACTIVATE);
        g_widgetRevealClock.Start(1.0, 180.0);
        SetTimer(g_hCycleWidget, TIMER_WIDGET_REVEAL_ANIM, 10, nullptr);
        if (HasAnyActiveCycle()) SetTimer(g_hCycleWidget, TIMER_WIDGET_TICK, 500, nullptr);
        RenderCycleWidgetLayered(g_hCycleWidget);
    } else {
        KillTimer(g_hCycleWidget, TIMER_WIDGET_TICK);
        if (IsWindowVisible(g_hCycleWidget)) {
            g_widgetRevealClock.Start(0.0, 160.0);
            SetTimer(g_hCycleWidget, TIMER_WIDGET_REVEAL_ANIM, 10, nullptr);
        }
    }
}

static void SyncCycleWidgetWindow(bool reposition) {
    bool available = ShouldWidgetBeAvailable();
    if (g_hWnd) {
        if (available) SetTimer(g_hWnd, TIMER_WIDGET_PROXIMITY, 75, nullptr);
        else KillTimer(g_hWnd, TIMER_WIDGET_PROXIMITY);
    }
    if (!available) {
        if (g_hCycleWidget && IsWindow(g_hCycleWidget) && IsWindowVisible(g_hCycleWidget)) {
            if (g_uiState != UiState::Line || g_hiddenByFullscreen) {
                KillTimer(g_hCycleWidget, TIMER_WIDGET_REVEAL_ANIM);
                KillTimer(g_hCycleWidget, TIMER_WIDGET_TICK);
                g_widgetRevealed = false;
                g_widgetRevealClock.currentVal = 0.0;
                ShowWindow(g_hCycleWidget, SW_HIDE);
            } else {
                SetCycleWidgetRevealed(false);
            }
        }
        return;
    }
    if (g_hCycleWidget && IsWindow(g_hCycleWidget) && IsWindowVisible(g_hCycleWidget)) {
        if (HasAnyActiveCycle()) SetTimer(g_hCycleWidget, TIMER_WIDGET_TICK, 500, nullptr);
        else KillTimer(g_hCycleWidget, TIMER_WIDGET_TICK);
        if (reposition) RenderCycleWidgetLayered(g_hCycleWidget);
    }
}

static LRESULT CALLBACK FloatingWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (g_wmTaskbarCreated && msg == g_wmTaskbarCreated) {
        g_trayAdded = false;
        AddTrayIcon(hwnd);
        return 0;
    }
    // A panel that is fading out takes no more clicks or keys.
    if (g_panelClosing && ((msg >= WM_MOUSEFIRST && msg <= WM_MOUSELAST) || msg == WM_KEYDOWN || msg == WM_CHAR))
        return 0;
    switch (msg) {
        case WM_CREATE: {
            g_wmTaskbarCreated = RegisterWindowMessageW(L"TaskbarCreated");
            if (g_wmTaskbarCreated) ChangeWindowMessageFilterEx(hwnd, g_wmTaskbarCreated, MSGFLT_ALLOW, nullptr);
            ChangeWindowMessageFilterEx(hwnd, WM_APP_TRAY_CALLBACK, MSGFLT_ALLOW, nullptr);
            SetWindowFrameMode(hwnd, false);
            ApplyCaptureExclusionToWindow(hwnd);
            RegisterAllHotkeys(hwnd);
            AddTrayIcon(hwnd);
            InitTooltip(hwnd);
            if (!IsProcessElevated()) {
                g_needsElevation = true;
                g_statusBanner = L"Windhawk needs to run as administrator to block apps.";
            }
            SetTimer(hwnd, TIMER_FULLSCREEN, 1000, nullptr);
            SetTimer(hwnd, TIMER_LATE_CHILD_POLL, 3000, nullptr);
            SetTimer(hwnd, TIMER_WARM_PANEL, 2000, nullptr);
            SyncHoverSensorTimer(hwnd);
            ListenSync();
            return 0;
        }
        case WM_NCACTIVATE:
            return TRUE;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT:
            PaintFloatingWindow(hwnd);
            return 0;
        case WM_DPICHANGED:
            ClearIconCache();
            UpdateWindowGeometry(true);
            return 0;
        case WM_MOUSEMOVE: {
            if (g_panelScrollGrab >= 0) {
                DragPanelScroll(GET_Y_LPARAM(lParam));
                RequestRepaint();
                return 0;
            }
            if (!g_mouseInside) {
                g_mouseInside = true;
                TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
                TrackMouseEvent(&tme);
                RequestRepaint();
                KillTimer(hwnd, TIMER_COLLAPSE);
                bool hoverExp = true;
                {
                    std::lock_guard<std::mutex> lk(g_settingsMtx);
                    hoverExp = g_settings.hoverExpand;
                }
                if (hoverExp && g_uiState == UiState::Line) {
                    g_uiState = UiState::Panel;
                    g_userPinnedFilter = false;
                    SyncForegroundStateAndFilter(true);
                    RefreshAppList();
                    UpdateWindowGeometry(false);
                }
            }
            if (g_drag.dragging) {
                POINT cur{};
                GetCursorPos(&cur);
                RECT rc = g_drag.startRect;
                int w = rc.right - rc.left;
                int h = rc.bottom - rc.top;
                HMONITOR mon = MonitorFromPoint(cur, MONITOR_DEFAULTTONEAREST);
                MONITORINFO mi{sizeof(mi)};
                GetMonitorInfoW(mon, &mi);
                int nx = (g_drag.axisMode == 1) ? rc.left : std::clamp((int)(cur.x - g_drag.cursorAnchor.x), (int)mi.rcWork.left, (int)mi.rcWork.right - w);
                int ny = (g_drag.axisMode == 2) ? rc.top  : std::clamp((int)(cur.y - g_drag.cursorAnchor.y), (int)mi.rcWork.top, (int)mi.rcWork.bottom - h);
                SetWindowPos(hwnd, HWND_TOPMOST, nx, ny, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOREDRAW);
                return 0;
            }
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            const HitRect* hr = HitTestControl(pt);
            int newHover = hr ? hr->id : -1;
            if (newHover != g_hoverHitId) {
                g_hoverHitId = newHover;
                UpdateTooltipText(hwnd, hr ? hr->tooltip.c_str() : L"");
                RequestRepaint();
            }
            return 0;
        }
        case WM_ACTIVATE: {
            if (LOWORD(wParam) == WA_INACTIVE && !g_pinned && g_uiState == UiState::Panel && !g_drag.dragging) {
                HWND newActive = reinterpret_cast<HWND>(lParam);
                if ((!g_hCyclePopup || !IsWindow(g_hCyclePopup)) && (!g_hCycleWidget || newActive != g_hCycleWidget) &&
                    (!g_hConfirm || newActive != g_hConfirm)) {
                    g_hasPendingNavigateCycle = false;
                    KillTimer(hwnd, TIMER_NAVIGATE_OPEN_CYCLE);
                    KillTimer(hwnd, TIMER_OUTSIDE_CLICK);
                    g_uiState = UiState::Line;
                    g_kbSelectedIdx = -1;
                    g_userPinnedFilter = false;
                    UpdateWindowGeometry(false);
                }
            }
            return 0;
        }
        case WM_MOUSELEAVE: {
            g_mouseInside = false;
            g_hoverHitId = -1;
            UpdateTooltipText(hwnd, L"");
            RequestRepaint();
            return 0;
        }
        case WM_LBUTTONDOWN: {
            if (g_hCyclePopup && IsWindow(g_hCyclePopup)) DestroyWindow(g_hCyclePopup);
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            const HitRect* hr = HitTestControl(pt);
            if (g_uiState == UiState::Panel && PtInRect(&g_panelScrollTrack, pt)) {
                int thumbH = g_panelScrollThumb.bottom - g_panelScrollThumb.top;
                g_panelScrollGrab = PtInRect(&g_panelScrollThumb, pt) ? pt.y - g_panelScrollThumb.top : thumbH / 2;
                SetCapture(hwnd);
                if (GetCapture() != hwnd) {
                    g_panelScrollGrab = -1;
                    return 0;
                }
                DragPanelScroll(pt.y);
                RequestRepaint();
                return 0;
            }
            if (hr && hr->kind == HitRect::HeaderDrag) {
                SetCapture(hwnd);
                g_drag.dragging = true;
                POINT cur{};
                GetCursorPos(&cur);
                GetWindowRect(hwnd, &g_drag.startRect);
                g_drag.cursorAnchor = {cur.x - g_drag.startRect.left, cur.y - g_drag.startRect.top};
                g_drag.axisMode = 0;
                return 0;
            }
            if (hr) {
                if (hr->rowIndex >= 0 && (hr->kind == HitRect::RowToggle || hr->kind == HitRect::RowDirection ||
                                          hr->kind == HitRect::RowExclude || hr->kind == HitRect::RowExternalLocked)) {
                    g_kbSelectedIdx = hr->rowIndex;
                }
                g_pressedHitId = hr->id;
                HandleClickAction(*hr);
            }
            if (g_uiState == UiState::Panel) SetForegroundWindow(hwnd);
            return 0;
        }
        case WM_LBUTTONDBLCLK: {
            if (g_uiState != UiState::Panel) break;
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            const HitRect* hr = HitTestControl(pt);
            if (hr && hr->rowIndex >= 0 && hr->rowIndex < (int)g_appList.size() &&
                (hr->kind == HitRect::RowBody || hr->kind == HitRect::RowDirection)) {
                OpenCyclePopupForApp(g_appList[hr->rowIndex]);
            }
            return 0;
        }
        case WM_RBUTTONUP: {
            if (g_uiState != UiState::Panel) break;
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            const HitRect* hr = HitTestControl(pt);
            if (hr && hr->rowIndex >= 0 && hr->rowIndex < (int)g_appList.size()) {
                AppEntry app = g_appList[hr->rowIndex];
                CycleStatusSnapshot cyc;
                bool active = GetCycleSnapshot(app.exePath, cyc);
                std::vector<swfset::TrayRow> rows;
                swfset::TrayRow r;
                r.id = 1;
                r.glyph = L"\xE916";
                r.label = L"Block on a timer...";
                rows.push_back(r);
                if (active) {
                    r = {};
                    r.id = 2;
                    r.glyph = L"\xE71A";
                    r.label = L"Stop the timer";
                    rows.push_back(r);
                }
                POINT scr = pt;
                ClientToScreen(hwnd, &scr);
                int cmd = swfset::ShowTrayMenu(hwnd, &scr, rows);
                if (cmd == 1) OpenCyclePopupForApp(app);
                else if (cmd == 2) {
                    StopCycleForApp(app.displayPath, true);
                    RefreshAppList();
                    RequestRepaint();
                }
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            if (g_panelScrollGrab >= 0) {
                DragPanelScroll(GET_Y_LPARAM(lParam));
                g_panelScrollGrab = -1;
                if (GetCapture() == hwnd) ReleaseCapture();
                RequestRepaint();
                return 0;
            }
            if (g_drag.dragging) {
                g_drag.dragging = false;
                ReleaseCapture();
                RECT rc{};
                GetWindowRect(hwnd, &rc);
                g_panelMon = MonitorFromRect(&rc, MONITOR_DEFAULTTONEAREST);
                g_panelMoved = true;
                g_panelMovedPos = POINT{rc.left, rc.top};
                UpdateWindowGeometry(false);
            }
            g_pressedHitId = -1;
            return 0;
        }
        case WM_CAPTURECHANGED: {
            g_panelScrollGrab = -1;
            if (g_drag.dragging) {
                g_drag.dragging = false;
                SetWindowPos(hwnd, HWND_TOPMOST, g_drag.startRect.left, g_drag.startRect.top,
                             0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
            }
            return 0;
        }
        case WM_MOUSEWHEEL: {
            UINT dpi = GetDpiForWindow(hwnd);
            int delta = GET_WHEEL_DELTA_WPARAM(wParam);
            double stepPx = (double)DpiScale(72, dpi) * ((double)delta / (double)WHEEL_DELTA);
            double nextTarget = std::clamp(g_scrollClock.toVal - stepPx, 0.0, (double)g_maxScrollPx);
            g_scrollClock.Start(nextTarget, 75.0);
            SetTimer(hwnd, TIMER_ANIM_VSYNC, 10, nullptr);
            return 0;
        }
        case WM_TIMER: {
            if (wParam == TIMER_COLLAPSE) {
                KillTimer(hwnd, TIMER_COLLAPSE);
                if (!g_mouseInside && !g_pinned && g_uiState != UiState::Line) {
                    g_hasPendingNavigateCycle = false;
                    KillTimer(hwnd, TIMER_NAVIGATE_OPEN_CYCLE);
                    g_uiState = UiState::Line;
                    g_kbSelectedIdx = -1;
                    g_userPinnedFilter = false;
                    UpdateWindowGeometry(false);
                }
            } else if (wParam == TIMER_ANIM_VSYNC) {
                bool wasExpandActive = g_expandClock.active;
                bool wasScroll = g_scrollClock.active;
                bool fadeTick = wasExpandActive && g_panelFading;
                bool moreExpand = g_expandClock.Step();
                bool moreScroll = g_scrollClock.Step();
                bool morePulse  = g_pillPulse.Step();
                if (fadeTick) {
                    PanelFadeFrame(hwnd);
                } else if (wasExpandActive || moreExpand) {
                    RECT rc{};
                    ComputeTargetRect(g_expandClock.currentVal, rc);
                    SetWindowPos(hwnd, HWND_TOPMOST, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top,
                                 SWP_NOACTIVATE | SWP_NOCOPYBITS);
                }
                if (wasExpandActive && !moreExpand) {
                    if (g_panelClosing) {
                        PanelFinishClose();
                    } else if (g_panelFading) {
                        PanelFinishOpen(hwnd);
                    } else if (g_uiState == UiState::Line) {
                        SetWindowFrameMode(hwnd, false);
                        SyncCycleWidgetWindow(true);
                    }
                }
                if (!fadeTick || wasScroll || morePulse) RequestRepaint();
                if (!moreExpand && !moreScroll && !morePulse) {
                    KillTimer(hwnd, TIMER_ANIM_VSYNC);
                }
            } else if (wParam == TIMER_HOVER_SENSOR) {
                ModSettings s;
                {
                    std::lock_guard<std::mutex> lk(g_settingsMtx);
                    s = g_settings;
                }
                if (g_uiState == UiState::Line && s.hoverExpand && s.expandHoverHitArea &&
                    !g_hiddenByFullscreen && !g_drag.dragging) {
                    POINT cur{};
                    GetCursorPos(&cur);
                    RECT rc{};
                    GetWindowRect(hwnd, &rc);
                    UINT dpi = GetDpiForWindow(hwnd);
                    int m = DpiScale(s.hoverHitMarginPx, dpi);
                    InflateRect(&rc, m, m);
                    bool overWidget = false;
                    if (g_hCycleWidget && IsWindowVisible(g_hCycleWidget)) {
                        RECT wrc{};
                        GetWindowRect(g_hCycleWidget, &wrc);
                        overWidget = g_cycleWidgetHover || PtInRect(&wrc, cur);
                    }
                    if (!overWidget && PtInRect(&rc, cur)) {
                        KillTimer(hwnd, TIMER_HOVER_SENSOR);
                        KillTimer(hwnd, TIMER_COLLAPSE);
                        g_uiState = UiState::Panel;
                        g_userPinnedFilter = false;
                        SyncForegroundStateAndFilter(true);
                        RefreshAppList();
                        UpdateWindowGeometry(false);
                    }
                }
            } else if (wParam == TIMER_WIDGET_PROXIMITY) {
                bool followMon = false;
                { std::lock_guard<std::mutex> lk(g_settingsMtx); followMon = g_settings.followCursorMonitor; }
                if (followMon && g_uiState == UiState::Line && !g_drag.dragging && !g_hiddenByFullscreen &&
                    !g_panelClosing) {
                    if (GetTargetMonitor(true) != MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST)) {
                        UpdateWindowGeometry(true);
                    }
                }
                if (!ShouldWidgetBeAvailable()) {
                    if (g_widgetRevealed) SetCycleWidgetRevealed(false);
                    KillTimer(hwnd, TIMER_WIDGET_PROXIMITY);
                } else {
                    POINT cur{};
                    GetCursorPos(&cur);
                    RECT pillRc{}, wrc{};
                    ComputeTargetRect(0.0, pillRc);
                    ComputeCycleWidgetRect(wrc, 1.0);
                    RECT zone{};
                    UnionRect(&zone, &pillRc, &wrc);
                    UINT dpi = GetDpiForWindow(hwnd);
                    int prox = DpiScale(42, dpi);
                    InflateRect(&zone, prox, prox);
                    bool inZone = g_cycleWidgetHover || PtInRect(&zone, cur);
                    if (inZone != g_widgetRevealed) {
                        SetCycleWidgetRevealed(inZone);
                    }
                }
            } else if (wParam == TIMER_LATE_CHILD_POLL) {
                SyncLateChildBlocks();
            } else if (wParam == TIMER_EVENT_FLUSH) {
                KillTimer(hwnd, TIMER_EVENT_FLUSH);
                g_evFlushArmed = false;
                bool fg = g_evFgDirty, apps = g_evAppsDirty;
                g_evFgDirty = g_evAppsDirty = false;
                if (fg) SendMessageW(hwnd, WM_APP_FOREGROUND_CHG, 0, 0);
                if (apps) SendMessageW(hwnd, WM_APP_REFRESH_APPS, 0, 0);
            } else if (wParam == TIMER_WARM_PANEL) {
                KillTimer(hwnd, TIMER_WARM_PANEL);
                WarmPanelDraw(hwnd);
            } else if (wParam == TIMER_DEBOUNCE_REFRESH) {
                KillTimer(hwnd, TIMER_DEBOUNCE_REFRESH);
                SyncLateChildBlocks();
                if (g_uiState != UiState::Line) {
                    RefreshAppList();
                    RequestRepaint();
                }
            } else if (wParam == TIMER_OUTSIDE_CLICK) {
                if (g_uiState != UiState::Panel || g_pinned) {
                    KillTimer(hwnd, TIMER_OUTSIDE_CLICK);
                } else if (!g_drag.dragging && !(g_hCyclePopup && IsWindow(g_hCyclePopup))) {
                    bool btnDown = ((GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0) ||
                                   ((GetAsyncKeyState(VK_RBUTTON) & 0x8000) != 0);
                    if (btnDown) SendMessageW(hwnd, WM_APP_OUTSIDE_CLICK, 0, 0);
                }
            } else if (wParam == TIMER_NAVIGATE_OPEN_CYCLE) {
                KillTimer(hwnd, TIMER_NAVIGATE_OPEN_CYCLE);
                if (g_hasPendingNavigateCycle && g_uiState == UiState::Panel) {
                    g_hasPendingNavigateCycle = false;
                    OpenCyclePopupForApp(g_pendingNavigateCycleApp);
                } else {
                    g_hasPendingNavigateCycle = false;
                }
            } else if (wParam == TIMER_CYCLE_UI) {
                if (g_uiState == UiState::Panel && HasAnyActiveCycle()) {
                    RequestRepaint();
                } else {
                    KillTimer(hwnd, TIMER_CYCLE_UI);
                }
            } else if (wParam == TIMER_FULLSCREEN) {
                KeepTrayIcon(hwnd);
                FullscreenBehavior fb = FullscreenBehavior::Hide;
                {
                    std::lock_guard<std::mutex> lk(g_settingsMtx);
                    fb = g_settings.fullscreenBehavior;
                }
                bool fsActive = IsFullscreenActive();
                ListenPump(fsActive);
                bool shouldHide = (fb == FullscreenBehavior::Hide) && fsActive;
                if (shouldHide && g_hCyclePopup && IsWindow(g_hCyclePopup)) {
                    DestroyWindow(g_hCyclePopup);
                }
                if (shouldHide && g_panelClosing) PanelFinishClose();
                if (shouldHide && IsWindowVisible(hwnd)) {
                    ShowWindow(hwnd, SW_HIDE);
                    g_hiddenByFullscreen = true;
                    SyncCycleWidgetWindow(false);
                } else if (!shouldHide && g_hiddenByFullscreen) {
                    ShowWindow(hwnd, SW_SHOWNOACTIVATE);
                    g_hiddenByFullscreen = false;
                    SyncCycleWidgetWindow(false);
                }
            }
            return 0;
        }
        case WM_KEYDOWN: {
            if (g_uiState != UiState::Panel) break;
            // A held key repeats; act once for the keys that change something.
            if ((lParam & (1 << 30)) &&
                (wParam == VK_RETURN || wParam == VK_SPACE || wParam == VK_LEFT || wParam == VK_RIGHT))
                return 0;
            if (wParam == VK_ESCAPE) {
                g_hasPendingNavigateCycle = false;
                KillTimer(hwnd, TIMER_NAVIGATE_OPEN_CYCLE);
                g_uiState = UiState::Line;
                g_kbSelectedIdx = -1;
                g_userPinnedFilter = false;
                UpdateWindowGeometry(false);
                return 0;
            }
            if (g_appList.empty()) return 0;
            auto ensureVisible = [&](int idx) {
                int topPx = idx * g_lastRowStride;
                int botPx = topPx + g_lastRowStride;
                double curScroll = g_scrollClock.toVal;
                if (topPx < (int)curScroll) {
                    g_scrollClock.Start((double)topPx, 90.0);
                    SetTimer(hwnd, TIMER_ANIM_VSYNC, 10, nullptr);
                } else if (botPx > (int)curScroll + g_lastListH) {
                    double nextS = std::min((double)g_maxScrollPx, (double)(botPx - g_lastListH));
                    g_scrollClock.Start(nextS, 90.0);
                    SetTimer(hwnd, TIMER_ANIM_VSYNC, 10, nullptr);
                }
            };
            if (wParam == VK_DOWN) {
                g_kbSelectedIdx = (g_kbSelectedIdx < 0) ? 0 : std::min((int)g_appList.size() - 1, g_kbSelectedIdx + 1);
                ensureVisible(g_kbSelectedIdx);
                RequestRepaint();
                return 0;
            } else if (wParam == VK_UP) {
                g_kbSelectedIdx = (g_kbSelectedIdx <= 0) ? 0 : g_kbSelectedIdx - 1;
                ensureVisible(g_kbSelectedIdx);
                RequestRepaint();
                return 0;
            } else if ((wParam == VK_RETURN || wParam == VK_SPACE) && g_kbSelectedIdx >= 0 && g_kbSelectedIdx < (int)g_appList.size()) {
                HitRect syn{{}, 0, g_kbSelectedIdx, L"", HitRect::RowToggle};
                HandleClickAction(syn);
                return 0;
            } else if ((wParam == VK_LEFT || wParam == VK_RIGHT) && g_kbSelectedIdx >= 0 && g_kbSelectedIdx < (int)g_appList.size()) {
                HitRect syn{{}, 0, g_kbSelectedIdx, L"", HitRect::RowDirection};
                HandleClickAction(syn);
                return 0;
            }
            break;
        }
        case WM_HOTKEY: {
            int hkId = (int)wParam;
            if (hkId == HK_TOGGLE_FG) {
                HWND fg = GetForegroundWindow();
                DWORD pid = 0;
                if (fg && fg != hwnd) GetWindowThreadProcessId(fg, &pid);
                std::wstring exe = pid ? QueryProcessExePath(pid) : L"";
                if (!exe.empty()) {
                    std::wstring low = ToLower(exe);
                    auto extFw = ScanExternalFirewallBlocks();
                    auto itExt = extFw.find(low);
                    if (itExt != extFw.end() && itExt->second.dirMask != 0) {
                        g_activeFilter = AppFilter::Blocked;
                        g_blockedFirewallOnly = true;
                        g_statusBanner = L"Windows Firewall already blocks this app. Change it in Windows Defender Firewall.";
                        TriggerPulse(PulseKind::BlockedRed);
                        if (g_uiState == UiState::Line) {
                            g_uiState = UiState::Panel;
                            RefreshAppList();
                            UpdateWindowGeometry(false);
                        } else {
                            RefreshAppList();
                            RequestRepaint();
                        }
                        return 0;
                    }
                    bool isBlocked = false;
                    {
                        std::lock_guard<std::mutex> lk(g_engineMtx);
                        auto it = g_blocks.find(low);
                        isBlocked = (it != g_blocks.end() && it->second.blocked);
                    }
                    if (isBlocked) ApplyAllow(exe);
                    else {
                        ModSettings s;
                        {
                            std::lock_guard<std::mutex> lk(g_settingsMtx);
                            s = g_settings;
                        }
                        auto itDir = g_pendingDirs.find(low);
                        Direction dir = (itDir != g_pendingDirs.end()) ? itDir->second : s.defaultDirection;
                        ApplyBlock(exe, dir, s.includeChildProcesses, true);
                    }
                    RefreshAppList();
                    RequestRepaint();
                }
            } else if (hkId == HK_EXPAND_PILL) {
                g_uiState = (g_uiState == UiState::Line) ? UiState::Panel : UiState::Line;
                if (g_uiState == UiState::Panel) {
                    g_userPinnedFilter = false;
                    SyncForegroundStateAndFilter(true);
                    RefreshAppList();
                    g_kbSelectedIdx = g_appList.empty() ? -1 : 0;
                    SetForegroundWindow(hwnd);
                } else {
                    g_kbSelectedIdx = -1;
                    g_userPinnedFilter = false;
                }
                UpdateWindowGeometry(false);
            } else if (hkId == HK_RESTORE_ALL) {
                RestoreAllSessionBlocks();
                RefreshAppList();
                RequestRepaint();
            }
            return 0;
        }
        case WM_APP_OUTSIDE_CLICK: {
            if (g_uiState != UiState::Panel || g_pinned) { SyncOutsideMouseHook(false); return 0; }
            if (g_drag.dragging || (g_hCyclePopup && IsWindow(g_hCyclePopup))) return 0;
            POINT cur{};
            GetCursorPos(&cur);
            RECT prc{};
            GetWindowRect(hwnd, &prc);
            bool keep = PtInRect(&prc, cur) != FALSE;
            for (HWND other : {g_hCycleWidget, g_hConfirm, g_hListenBox}) {
                if (keep || !other || !IsWindowVisible(other)) continue;
                RECT orc{};
                GetWindowRect(other, &orc);
                keep = PtInRect(&orc, cur) != FALSE;
            }
            if (keep) return 0;
            KillTimer(hwnd, TIMER_OUTSIDE_CLICK);
            g_hasPendingNavigateCycle = false;
            KillTimer(hwnd, TIMER_NAVIGATE_OPEN_CYCLE);
            g_uiState = UiState::Line;
            g_kbSelectedIdx = -1;
            g_userPinnedFilter = false;
            UpdateWindowGeometry(false);
            return 0;
        }
        case WM_APP_TRAY_CALLBACK: {
            switch (LOWORD(lParam)) {
                case NIN_SELECT:
                case NIN_KEYSELECT:
                    TogglePanelFromTray();
                    break;
                case WM_CONTEXTMENU:
                    ShowTrayContextMenu(hwnd, POINT{GET_X_LPARAM(wParam), GET_Y_LPARAM(wParam)});
                    break;
            }
            return 0;
        }
        case WM_APP_FOREGROUND_CHG: {
            SyncForegroundStateAndFilter(g_uiState != UiState::Line);
            if (g_uiState == UiState::Line) {
                TriggerForegroundPulse(g_lastFgExe);
                SyncCycleWidgetWindow(false);
                RequestRepaint();
            } else {
                RefreshAppList();
                RequestRepaint();
            }
            return 0;
        }
        case WM_APP_REFRESH_APPS: {
            bool hasChildBlocks = false;
            if (g_uiState == UiState::Line) {
                std::lock_guard<std::mutex> lk(g_engineMtx);
                for (const auto& kv : g_blocks) {
                    if (kv.second.blocked && kv.second.includeChildProcesses) { hasChildBlocks = true; break; }
                }
            }
            if (g_uiState != UiState::Line || hasChildBlocks) {
                SetTimer(hwnd, TIMER_DEBOUNCE_REFRESH, 300, nullptr);
            }
            return 0;
        }
        case WM_SETTINGCHANGE: {
            if (lParam && !lstrcmpiW((LPCWSTR)lParam, L"ImmersiveColorSet")) {
                g_glassApplied = false;
                g_lastRoundedFrame = !g_lastRoundedFrame;
                SetWindowFrameMode(hwnd, (g_uiState == UiState::Panel) || g_expandClock.active);
                RequestRepaint();
            }
            if (g_hCycleWidget && IsWindow(g_hCycleWidget) && IsWindowVisible(g_hCycleWidget)) {
                RenderCycleWidgetLayered(g_hCycleWidget);
            }
            return 0;
        }
        case WM_APP_CYCLE_APPLY: {
            std::vector<CyclePendingAction> actions;
            {
                std::lock_guard<std::mutex> lk(g_cycleMtx);
                actions.swap(g_pendingCycleActions);
            }
            for (const auto& act : actions) {
                if (act.kind == CyclePendingAction::SwitchBlock || act.kind == CyclePendingAction::SwitchAllow) {
                    std::wstring low = ToLower(act.displayPath);
                    std::lock_guard<std::mutex> lk(g_cycleMtx);
                    auto itC = g_cycles.find(low);
                    if (itC == g_cycles.end()) continue;
                    if (act.kind == CyclePendingAction::SwitchBlock &&
                        itC->second.pausedByFocus && itC->second.cfg.allowWhenUnfocused) {
                        continue;
                    }
                }
                if (act.kind == CyclePendingAction::SwitchBlock) {
                    ApplyBlock(act.displayPath, act.dir, act.includeChildren, false);
                } else if (act.kind == CyclePendingAction::SwitchAllow) {
                    ApplyAllow(act.displayPath);
                } else if (act.kind == CyclePendingAction::EndAllow) {
                    ApplyAllow(act.displayPath);
                    LogAudit(L"CYCLE COMPLETED " + act.displayPath);
                } else if (act.kind == CyclePendingAction::WipeExited) {
                    ApplyAllow(act.displayPath);
                    LogAudit(L"CYCLE WIPED (process exited) " + act.displayPath);
                }
            }
            if (!actions.empty()) {
                if (g_uiState != UiState::Line) RefreshAppList();
                SyncCycleWidgetWindow(true);
                RequestRepaint();
            }
            return 0;
        }
        case WM_APP_CYCLE_STATE: {
            if (HasAnyActiveCycle() && g_uiState == UiState::Panel) {
                SetTimer(hwnd, TIMER_CYCLE_UI, 250, nullptr);
            } else if (!HasAnyActiveCycle()) {
                KillTimer(hwnd, TIMER_CYCLE_UI);
            }
            if (g_uiState != UiState::Line) RefreshAppList();
            SyncCycleWidgetWindow(true);
            RequestRepaint();
            return 0;
        }
        case WM_APP_LISTEN_FOUND: {
            std::unique_ptr<ListenAsk> a(reinterpret_cast<ListenAsk*>(lParam));
            bool autoAllow = false;
            {
                std::lock_guard<std::mutex> lk(g_settingsMtx);
                autoAllow = g_settings.autoAllowConnections;
            }
            if (a && g_listenRunning && autoAllow) {
                AddListenRule(*a, true, true);
            } else if (a && g_listenRunning) {
                g_listenQueue.push_back(std::move(a));
                ListenPump(IsFullscreenActive());
            }
            return 0;
        }
        case WM_APP_LISTEN_DONE:
            ListenBoxAnswered(reinterpret_cast<HWND>(lParam), wParam != 0);
            return 0;
        case WM_POWERBROADCAST: {
            if (wParam == PBT_APMRESUMESUSPEND || wParam == PBT_APMRESUMEAUTOMATIC) {
                NotifyCycleSystemResume();
            }
            return TRUE;
        }
        case WM_DESTROY: {
            KillTimer(hwnd, TIMER_COLLAPSE);
            KillTimer(hwnd, TIMER_ANIM_VSYNC);
            PanelDropFadeFrame();
            KillTimer(hwnd, TIMER_FULLSCREEN);
            KillTimer(hwnd, TIMER_HOVER_SENSOR);
            KillTimer(hwnd, TIMER_CYCLE_UI);
            KillTimer(hwnd, TIMER_NAVIGATE_OPEN_CYCLE);
            KillTimer(hwnd, TIMER_LATE_CHILD_POLL);
            KillTimer(hwnd, TIMER_DEBOUNCE_REFRESH);
            KillTimer(hwnd, TIMER_WIDGET_PROXIMITY);
            KillTimer(hwnd, TIMER_OUTSIDE_CLICK);
            SyncOutsideMouseHook(false);
            if (g_hCyclePopup && IsWindow(g_hCyclePopup)) DestroyWindow(g_hCyclePopup);
            DestroyCycleWidgetWindow();
            ListenWatchStop();
            ListenCloseBox();
            for (int id = 1; id <= 3; ++id) UnregisterHotKey(hwnd, id);
            if (g_hTooltip) { DestroyWindow(g_hTooltip); g_hTooltip = nullptr; }
            RemoveTrayIcon();
            PostQuitMessage(0);
            return 0;
        }
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// ============================================================================
// Right-click menu for program files (took over from Sordum's Firewall App
// Blocker menu, 1.2.5). Explorer runs
//   "<Windhawk>\windhawk-mod.exe" -windhawk-tool-mod "<id>" -swf-block "<file>"
// Windhawk loads this mod into that normal-rights copy. While the elevated copy
// lives, the tool header waits on its mutex and this copy exits before ModInit
// ever runs, so a constructor that only parses and starts a thread catches the
// command as the mod loads and hands it to the running copy. That thread sends
// inside the header's 3000 ms runway; if no elevated copy is alive, ModInit
// returns FALSE through the same once-only sender instead.
// ============================================================================

constexpr ULONG_PTR kCtxCopyTag = 0x53574631;  // 'SWF1'
constexpr UINT WM_APP_CTX_DONE = WM_APP + 120;
constexpr wchar_t kCtxKey[] = L"Software\\Classes\\exefile\\shell\\SeamlessFirewall";

// The forwarder. The constructor below runs under the loader lock, so it only
// parses the command line and starts a thread; the thread does the sending.
// Sending carries this process's own message-only window as wParam, so the
// receiver can take the pid from the actual sender window rather than trusting
// the payload.
static std::atomic<bool> g_ctxForwardClaimed{false};
static wchar_t g_ctxVerb = 0;
static std::wstring g_ctxPath;

static bool CtxParseForwardArgs() {
    const wchar_t* cmd = GetCommandLineW();
    if (!cmd || !wcsstr(cmd, L"-windhawk-tool-mod \"" WH_MOD_ID L"\"")) return false;
    const wchar_t* a = wcsstr(cmd, L" -swf-");
    if (!a) return false;
    a += 6;
    if (!wcsncmp(a, L"block", 5)) {
        g_ctxVerb = L'B';
        a += 5;
    } else if (!wcsncmp(a, L"allow", 5)) {
        g_ctxVerb = L'A';
        a += 5;
    } else if (!wcsncmp(a, L"open", 4)) {
        g_ctxVerb = L'O';
        a += 4;
    } else {
        return false;
    }
    while (*a == L' ') a++;
    if (*a == L'"') {
        const wchar_t* e = wcschr(a + 1, L'"');
        g_ctxPath.assign(a + 1, e ? e : a + 1 + wcslen(a + 1));
    } else {
        g_ctxPath = a;
    }
    while (!g_ctxPath.empty() && g_ctxPath.back() == L' ') g_ctxPath.pop_back();
    return true;
}

static bool CtxDoForward() {  // Once only, from any thread. True when a request was handed off.
    if (!g_ctxVerb) return false;
    if (g_ctxForwardClaimed.exchange(true)) return true;  // The spawned thread has it.
    HWND target = FindWindowExW(HWND_MESSAGE, nullptr, kCtrlWndClass, nullptr);
    if (!target) return true;  // No elevated copy alive; ModInit will stop this copy.
    WNDCLASSEXW swc{sizeof(swc)};
    swc.hInstance = GetModuleHandleW(nullptr);
    swc.lpszClassName = L"SeamlessFirewallCtxSender";
    RegisterClassExW(&swc);
    HWND mine = CreateWindowExW(0, L"SeamlessFirewallCtxSender", L"", 0, 0, 0, 0, 0, HWND_MESSAGE, nullptr,
                                GetModuleHandleW(nullptr), nullptr);
    std::wstring msg(1, g_ctxVerb);
    msg += L'|' + std::to_wstring(GetCurrentProcessId()) + L'|' + g_ctxPath;
    COPYDATASTRUCT cds{kCtxCopyTag, (DWORD)((msg.size() + 1) * sizeof(wchar_t)), (void*)msg.c_str()};
    DWORD_PTR res = 0;
    // Stay inside the header's 3000 ms mutex runway so this copy still exits by
    // itself instead of becoming a second tool process.
    SendMessageTimeoutW(target, WM_COPYDATA, (WPARAM)mine, (LPARAM)&cds, SMTO_ABORTIFHUNG | SMTO_BLOCK, 2000, &res);
    if (mine) DestroyWindow(mine);
    return true;
}

static DWORD WINAPI CtxForwardThread(LPVOID) {
    CtxDoForward();
    return 0;
}

struct ContextMenuForwarder {
    ContextMenuForwarder() {
        if (CtxParseForwardArgs()) CreateThread(nullptr, 0, CtxForwardThread, nullptr, 0, nullptr);
    }
};
static ContextMenuForwarder g_contextMenuForwarder;

// Top of WhTool_ModInit: the no-elevated-copy path. Returns true when this copy
// only carried a menu request, so init returns FALSE and it never starts the tool.
static bool TryForwardContextMenuRequest() { return CtxDoForward(); }

struct CtxJob {
    wchar_t verb = 0;
    std::wstring path;
    Direction dir = Direction::FullyOffline;
    int result = 0;  // rules added or removed; -1 refused
};

static bool ProcessIsSystem() {
    HANDLE tok = nullptr;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &tok)) return false;
    BYTE buf[256];
    DWORD len = 0;
    bool sys = false;
    if (GetTokenInformation(tok, TokenUser, buf, sizeof(buf), &len))
        sys = IsWellKnownSid(((TOKEN_USER*)buf)->User.Sid, WinLocalSystemSid) != FALSE;
    CloseHandle(tok);
    return sys;
}

static std::wstring CtxForwarderExe() {
    WCHAR self[MAX_PATH];
    DWORD n = GetModuleFileNameW(nullptr, self, ARRAYSIZE(self));
    if (!n || n == ARRAYSIZE(self)) return L"";
    std::wstring dir(self, n);
    size_t slash = dir.find_last_of(L'\\');
    if (slash == std::wstring::npos) return L"";
    std::wstring exe = dir.substr(0, slash) + L"\\windhawk-mod.exe";
    if (GetFileAttributesW(exe.c_str()) != INVALID_FILE_ATTRIBUTES) return exe;
    // Windhawk 1.7 has no windhawk-mod.exe: tool mods run inside windhawk.exe
    // itself, so the menu command goes through that copy instead.
    if (ToLower(dir.substr(slash + 1)) == L"windhawk.exe") return dir;
    return L"";
}

// Writes or removes the menu. Off, or when the mod stops, nothing of it is left.
static void ContextMenuSync(bool on) {
    if (on && !g_hCtrlWnd) {  // No control window, no hand-off: don't write dead menu entries.
        Wh_Log(L"Right-click menu: the control window is missing, menu left off");
        return;
    }
    HKEY root = ProcessIsSystem() ? HKEY_LOCAL_MACHINE : HKEY_CURRENT_USER;
    HKEY probe = nullptr;
    bool had = RegOpenKeyExW(root, kCtxKey, 0, KEY_READ, &probe) == ERROR_SUCCESS;
    if (probe) RegCloseKey(probe);
    std::wstring exe = on ? CtxForwarderExe() : L"";
    if (on && exe.empty()) {
        Wh_Log(L"Right-click menu: no Windhawk helper found next to this copy, menu left off");
        on = false;
    }
    if (!on) {
        // Clear both hives: the menu may have been written by an elevated copy
        // (HKLM) or a normal-rights one (HKCU), and a write the other hive
        // cannot make simply fails and leaves the other hive's copy alone.
        bool removed = false;
        for (HKEY hive : {HKEY_LOCAL_MACHINE, HKEY_CURRENT_USER}) {
            HKEY probe2 = nullptr;
            if (RegOpenKeyExW(hive, kCtxKey, 0, KEY_READ, &probe2) == ERROR_SUCCESS) {
                RegCloseKey(probe2);
                if (RegDeleteTreeW(hive, kCtxKey) == ERROR_SUCCESS) removed = true;
                else Wh_Log(L"Right-click menu: could not remove the menu entries (%lu).", GetLastError());
            }
        }
        if (removed || had) {
            SHChangeNotify(SHCNE_ASSOCCHANGED, SHCNF_IDLIST, nullptr, nullptr);
            LogAudit(L"Right-click menu removed.");
        }
        return;
    }
    int writeFailures = 0;
    auto setSz = [&](const std::wstring& sub, const wchar_t* name, const std::wstring& val, DWORD type = REG_SZ) {
        if (RegSetKeyValueW(root, (std::wstring(kCtxKey) + sub).c_str(), name, type, val.c_str(),
                            (DWORD)((val.size() + 1) * sizeof(wchar_t))) != ERROR_SUCCESS)
            writeFailures++;
    };
    const std::wstring base = L"\"" + exe + L"\" -windhawk-tool-mod \"" WH_MOD_ID L"\" ";
    setSz(L"", L"MUIVerb", L"Bouncer");
    setSz(L"", L"SubCommands", L"");
    setSz(L"", L"Position", L"Bottom");
    setSz(L"", L"Icon", L"%SystemRoot%\\System32\\FirewallControlPanel.dll,0", REG_EXPAND_SZ);
    setSz(L"\\shell\\1_Block", L"MUIVerb", L"Block in Windows Firewall");
    setSz(L"\\shell\\1_Block", L"Icon", L"%SystemRoot%\\System32\\imageres.dll,-105", REG_EXPAND_SZ);
    setSz(L"\\shell\\1_Block\\command", nullptr, base + L"-swf-block \"%1\"");
    setSz(L"\\shell\\2_Allow", L"MUIVerb", L"Allow again (remove the block)");
    setSz(L"\\shell\\2_Allow", L"Icon", L"%SystemRoot%\\System32\\imageres.dll,-106", REG_EXPAND_SZ);
    setSz(L"\\shell\\2_Allow\\command", nullptr, base + L"-swf-allow \"%1\"");
    setSz(L"\\shell\\3_Open", L"MUIVerb", L"Open the firewall panel");
    setSz(L"\\shell\\3_Open", L"Icon", L"%SystemRoot%\\System32\\FirewallControlPanel.dll,0", REG_EXPAND_SZ);
    DWORD sepBefore = 0x20;  // ECF_SEPARATORBEFORE
    if (RegSetKeyValueW(root, (std::wstring(kCtxKey) + L"\\shell\\3_Open").c_str(), L"CommandFlags", REG_DWORD, &sepBefore,
                        sizeof(sepBefore)) != ERROR_SUCCESS)
        writeFailures++;
    setSz(L"\\shell\\3_Open\\command", nullptr, base + L"-swf-open");
    if (writeFailures) {
        // A half-written menu is worse than none: take it all back down.
        Wh_Log(L"Right-click menu: %d entries could not be written, menu left off.", writeFailures);
        RegDeleteTreeW(root, kCtxKey);
        SHChangeNotify(SHCNE_ASSOCCHANGED, SHCNF_IDLIST, nullptr, nullptr);
        return;
    }
    if (!had) {
        SHChangeNotify(SHCNE_ASSOCCHANGED, SHCNF_IDLIST, nullptr, nullptr);
        LogAudit(L"Right-click menu added.");
    }
}

template <class F>
static void ForEachFwRule(INetFwPolicy2* p, F&& fn) {
    INetFwRules* rules = nullptr;
    if (FAILED(p->get_Rules(&rules)) || !rules) return;
    IUnknown* unk = nullptr;
    IEnumVARIANT* en = nullptr;
    if (SUCCEEDED(rules->get__NewEnum(&unk)) && unk && SUCCEEDED(unk->QueryInterface(IID_PPV_ARGS(&en))) && en) {
        VARIANT var;
        VariantInit(&var);
        ULONG got = 0;
        while (en->Next(1, &var, &got) == S_OK && got == 1) {
            INetFwRule* r = nullptr;
            if (var.vt == VT_DISPATCH && var.pdispVal && SUCCEEDED(var.pdispVal->QueryInterface(IID_PPV_ARGS(&r))) &&
                r) {
                fn(rules, r);
                r->Release();
            }
            VariantClear(&var);
        }
        en->Release();
    }
    if (unk) unk->Release();
    rules->Release();
}

static bool FwRuleIsBlockFor(INetFwRule* r, const std::wstring& low, NET_FW_RULE_DIRECTION* dirOut) {
    NET_FW_ACTION act = NET_FW_ACTION_ALLOW;
    if (FAILED(r->get_Action(&act)) || act != NET_FW_ACTION_BLOCK) return false;
    BSTR app = nullptr;
    r->get_ApplicationName(&app);
    bool match = app && *app && ListenExpandLower(app) == low;
    if (app) SysFreeString(app);
    if (match && dirOut) r->get_Direction(dirOut);
    return match;
}

// A block that stays after a restart: normal Windows Firewall rules, the way
// Firewall App Blocker made them, in our own rule group.
static int ContextMenuBlock(const std::wstring& path, Direction dir) {
    std::wstring low = ToLower(path);
    bool lockCrit = true;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        lockCrit = g_settings.lockSystemProcesses;
    }
    if (IsImmutableProtectedExe(low) || (lockCrit && IsCriticalSystemExe(low))) return -1;
    bool wantOut = dir == Direction::FullyOffline || dir == Direction::CantReachInternet;
    bool wantIn = dir == Direction::FullyOffline || dir == Direction::CantBeReached;
    int added = 0;
    bool failed = false;
    WithFwPolicy([&](INetFwPolicy2* p) {
        bool haveOut = false, haveIn = false;
        ForEachFwRule(p, [&](INetFwRules*, INetFwRule* r) {
            VARIANT_BOOL on = VARIANT_FALSE;
            NET_FW_RULE_DIRECTION d = NET_FW_RULE_DIR_OUT;
            if (FwRuleIsBlockFor(r, low, &d) && SUCCEEDED(r->get_Enabled(&on)) && on == VARIANT_TRUE) {
                (d == NET_FW_RULE_DIR_IN ? haveIn : haveOut) = true;
            }
        });
        INetFwRules* rules = nullptr;
        if (FAILED(p->get_Rules(&rules)) || !rules) { failed = true; return; }
        auto add = [&](NET_FW_RULE_DIRECTION d) {
            INetFwRule* r = nullptr;
            if (FAILED(CoCreateInstance(__uuidof(NetFwRule), nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&r))) || !r) {
                failed = true;
                return;
            }
            std::wstring nm = L"Seamless Firewall: " + GetFileNameOnly(path) +
                              (d == NET_FW_RULE_DIR_IN ? L" (in)" : L" (out)");
            BSTR bName = SysAllocString(nm.c_str());
            BSTR bDesc = SysAllocString(L"Blocked from the Bouncer right-click menu.");
            BSTR bApp = SysAllocString(path.c_str());
            BSTR bGrp = SysAllocString(L"Bouncer");
            r->put_Name(bName);
            r->put_Description(bDesc);
            r->put_ApplicationName(bApp);
            r->put_Grouping(bGrp);
            r->put_Protocol(NET_FW_IP_PROTOCOL_ANY);
            r->put_Direction(d);
            r->put_Action(NET_FW_ACTION_BLOCK);
            r->put_Profiles(NET_FW_PROFILE2_ALL);
            r->put_Enabled(VARIANT_TRUE);
            HRESULT hr = rules->Add(r);
            if (SUCCEEDED(hr)) added++;
            else {
                failed = true;
                Wh_Log(L"Right-click block: could not add a rule: 0x%08X", (unsigned)hr);
            }
            SysFreeString(bName);
            SysFreeString(bDesc);
            SysFreeString(bApp);
            SysFreeString(bGrp);
            r->Release();
        };
        if (wantOut && !haveOut) add(NET_FW_RULE_DIR_OUT);
        if (wantIn && !haveIn) add(NET_FW_RULE_DIR_IN);
        rules->Release();
    });
    return failed ? -2 : added;  // -2: Windows refused a rule. 0 can still mean "already blocked".
}

// Removes every block rule for this exact file, whoever made it (the same as
// Firewall App Blocker's Remove). Allow rules stay.
static int ContextMenuAllow(const std::wstring& path) {
    std::wstring low = ToLower(path);
    int removed = 0;
    bool failed = false;
    WithFwPolicy([&](INetFwPolicy2* p) {
        std::vector<std::wstring> doomed;
        ForEachFwRule(p, [&](INetFwRules*, INetFwRule* r) {
            if (!FwRuleIsBlockFor(r, low, nullptr)) return;
            // Rules can share a name, and Remove takes a name, so each one gets a
            // name of its own first.
            GUID g{};
            WCHAR gs[64];
            if (FAILED(CoCreateGuid(&g)) || !StringFromGUID2(g, gs, ARRAYSIZE(gs))) return;
            std::wstring nm = std::wstring(L"SeamlessFirewall_remove_") + gs;
            BSTR b = SysAllocString(nm.c_str());
            if (SUCCEEDED(r->put_Name(b))) doomed.push_back(nm);
            SysFreeString(b);
        });
        INetFwRules* rules = nullptr;
        if (FAILED(p->get_Rules(&rules)) || !rules) { failed = true; return; }
        for (const auto& nm : doomed) {
            BSTR b = SysAllocString(nm.c_str());
            if (SUCCEEDED(rules->Remove(b))) removed++;
            else failed = true;
            SysFreeString(b);
        }
        rules->Release();
    });
    return failed ? -1 : removed;
}

// Every right-click worker is tracked, so an unload waits for it instead of pulling the code out
// from under it.
static std::mutex g_ctxWorkersMtx;
static std::vector<HANDLE> g_ctxWorkers;
static bool g_ctxWorkersClosed = false;

static DWORD WINAPI ContextMenuWorker(LPVOID param) {
    CtxJob* job = (CtxJob*)param;
    job->result = job->verb == L'B' ? ContextMenuBlock(job->path, job->dir) : ContextMenuAllow(job->path);
    ScanExternalFirewallBlocks(true);
    if (!g_hCtrlWnd || !PostMessageW(g_hCtrlWnd, WM_APP_CTX_DONE, 1, (LPARAM)job)) delete job;
    return 0;
}

static std::wstring ProcessImageLower(DWORD pid) {
    HANDLE h = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!h) return L"";
    WCHAR img[MAX_PATH * 2];
    DWORD n = ARRAYSIZE(img);
    bool ok = QueryFullProcessImageNameW(h, 0, img, &n) != FALSE;
    CloseHandle(h);
    return ok ? ToLower(std::wstring(img, n)) : L"";
}

// The pid the sender process was started by, 0 when it can't be read.
static DWORD ParentPidOf(DWORD pid) {
    HANDLE h = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!h) return 0;
    struct BasicInfo {
        void* reserved1;
        void* peb;
        void* reserved2[2];
        ULONG_PTR uniquePid;
        ULONG_PTR inheritedPid;
    };
    BasicInfo bi{};
    using NtQuery_t = LONG(WINAPI*)(HANDLE, INT, void*, ULONG, PULONG);
    auto ntq = (NtQuery_t)(void*)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryInformationProcess");
    DWORD parent = 0;
    if (ntq && ntq(h, 0 /* ProcessBasicInformation */, &bi, sizeof(bi), nullptr) == 0)
        parent = (DWORD)bi.inheritedPid;
    CloseHandle(h);
    return parent;
}

// The sender's own command line, read from its PEB (x64 layout). Empty when it
// can't be read, which the caller treats as "not proven".
static std::wstring ProcessCmdlineLower(DWORD pid) {
    HANDLE h = OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, FALSE, pid);
    if (!h) return L"";
    struct BasicInfo {
        void* reserved1;
        void* peb;
        void* reserved2[2];
        ULONG_PTR uniquePid;
        ULONG_PTR inheritedPid;
    };
    BasicInfo bi{};
    using NtQuery_t = LONG(WINAPI*)(HANDLE, INT, void*, ULONG, PULONG);
    auto ntq = (NtQuery_t)(void*)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryInformationProcess");
    std::wstring out;
    auto read = [&](void* addr, void* buf, size_t size) {
        SIZE_T got = 0;
        return ReadProcessMemory(h, addr, buf, size, &got) && got == size;
    };
    if (ntq && ntq(h, 0 /* ProcessBasicInformation */, &bi, sizeof(bi), nullptr) == 0 && bi.peb) {
        void* params = nullptr;
        if (read((BYTE*)bi.peb + 0x20, &params, sizeof(params)) && params) {  // PEB->ProcessParameters
            USHORT len = 0;
            void* buf = nullptr;
            if (read((BYTE*)params + 0x90, &len, sizeof(len)) && read((BYTE*)params + 0x98, &buf, sizeof(buf)) &&
                len > 0 && len <= 32766 && buf) {  // ...->CommandLine (UNICODE_STRING)
                std::wstring s(len / sizeof(wchar_t), L'\0');
                if (read(buf, s.data(), len)) out = ToLower(s);
            }
        }
    }
    CloseHandle(h);
    return out;
}

// Only a helper Explorer itself started may ask this elevated copy to change
// rules: right image, started by explorer.exe, and a command line naming this
// exact verb and file. The pid in the payload proves nothing on its own, so all
// three are checked against the process it actually names. Fail closed.
static bool CtxSenderIsOurs(DWORD pid, wchar_t verb, const std::wstring& path) {
    std::wstring want = ToLower(CtxForwarderExe());
    if (want.empty() || !pid) return false;
    if (ProcessImageLower(pid) != want) return false;
    DWORD parent = ParentPidOf(pid);
    if (!parent) return false;
    std::wstring parentImg = ProcessImageLower(parent);
    size_t slash = parentImg.find_last_of(L'\\');
    if (slash == std::wstring::npos || parentImg.substr(slash + 1) != L"explorer.exe") return false;
    std::wstring cmdline = ProcessCmdlineLower(pid);
    if (cmdline.empty()) return false;
    const wchar_t* token = verb == L'B' ? L"-swf-block" : verb == L'A' ? L"-swf-allow" : L"-swf-open";
    if (cmdline.find(token) == std::wstring::npos) return false;
    if (verb != L'O' && cmdline.find(ToLower(path)) == std::wstring::npos) return false;
    return true;
}

// A request from the menu: only from Windhawk's own helper, only right after a
// real click or key press, and only while the menu setting is on. The pid comes
// from the sender window the OS names, and the payload pid must match it, so a
// forged payload cannot borrow a real helper's pid.
static void ContextMenuRequest(const std::wstring& s, HWND senderHwnd) {
    DWORD pid = 0;
    if (!senderHwnd || !GetWindowThreadProcessId(senderHwnd, &pid) || !pid) return;  // Fail closed.
    if (s.size() < 3 || s[1] != L'|') return;
    wchar_t verb = s[0];
    size_t bar = s.find(L'|', 2);
    if (bar == std::wstring::npos) return;
    DWORD payloadPid = (DWORD)wcstoul(s.substr(2, bar - 2).c_str(), nullptr, 10);
    if (payloadPid != pid) {
        LogAudit(L"Right-click request ignored (sender mismatch): " + s.substr(bar + 1));
        return;
    }
    std::wstring path = s.substr(bar + 1);
    bool on = false;
    Direction dir = Direction::FullyOffline;
    {
        std::lock_guard<std::mutex> lk(g_settingsMtx);
        on = g_settings.contextMenu;
        dir = g_settings.defaultDirection;
    }
    LASTINPUTINFO li{sizeof(li)};
    bool recent = GetLastInputInfo(&li) && GetTickCount() - li.dwTime < 15000;
    if (!on || !recent || !CtxSenderIsOurs(pid, verb, path)) {
        LogAudit(L"Right-click request ignored (" + std::wstring(!on ? L"menu off" : !recent ? L"no recent input"
                                                                                        : L"unknown sender") +
                 L"): " + path);
        return;
    }
    if (verb == L'O') {
        PostMessageW(g_hCtrlWnd, WM_APP_CTX_DONE, 3, 0);
        return;
    }
    if (verb != L'B' && verb != L'A') return;
    // Strip long-path prefixes so a network program blocked from the menu
    // matches the same program in the panel list.
    if (path.rfind(L"\\\\?\\UNC\\", 0) == 0) path = L"\\\\" + path.substr(8);
    else if (path.rfind(L"\\\\?\\", 0) == 0) path = path.substr(4);
    std::wstring low = ToLower(path);
    // A drive path, a UNC path or a \\?\ long path; anything else is not a program file.
    bool rooted = path.size() >= 2 &&
                  ((path[1] == L':' && iswalpha(path[0])) || (path[0] == L'\\' && path[1] == L'\\'));
    if (path.size() < 8 || !rooted || low.compare(low.size() - 4, 4, L".exe") != 0 ||
        GetFileAttributesW(path.c_str()) == INVALID_FILE_ATTRIBUTES) {
        LogAudit(L"Right-click request ignored (not a program file): " + path);
        return;
    }
    CtxJob* job = new CtxJob{verb, path, dir, 0};
    std::lock_guard<std::mutex> lk(g_ctxWorkersMtx);
    if (g_ctxWorkersClosed) {  // The mod is unloading; don't start new work.
        delete job;
        return;
    }
    HANDLE t = CreateThread(nullptr, 0, ContextMenuWorker, job, 0, nullptr);
    if (t) g_ctxWorkers.push_back(t);
    else delete job;
}

static void ContextMenuDone(WPARAM kind, LPARAM lParam) {
    if (kind == 3) {
        if (!g_hWnd) return;
        if (g_hiddenByFullscreen) {
            ShowWindow(g_hWnd, SW_SHOWNOACTIVATE);
            g_hiddenByFullscreen = false;
            SyncCycleWidgetWindow(false);
        }
        if (g_uiState == UiState::Line) TogglePanelFromTray();
        else SetForegroundWindow(g_hWnd);  // Already open: bring it to the front instead of nothing.
        return;
    }
    std::unique_ptr<CtxJob> job((CtxJob*)lParam);
    if (!job) return;
    std::wstring name = GetFileNameOnly(job->path);
    if (job->verb == L'B') {
        if (job->result == -2) {
            g_statusBanner = L"Windows Firewall would not save that block. Nothing was changed.";
            LogAudit(L"Right-click BLOCK failed (Windows refused the rule): " + job->path);
        } else if (job->result < 0) {
            g_statusBanner = L"Core OS & security software cannot be blocked.";
            LogAudit(L"Right-click BLOCK refused (protected): " + job->path);
        } else {
            LogAudit(L"Right-click BLOCK " + job->path + L" (" + std::to_wstring(job->result) + L" rules added)");
            TriggerPulse(PulseKind::BlockedRed);
        }
    } else {
        if (job->result < 0) {
            g_statusBanner = L"Windows Firewall would not remove that block. It is still there.";
            LogAudit(L"Right-click ALLOW failed (Windows refused): " + job->path);
        } else {
            LogAudit(L"Right-click ALLOW " + job->path + L" (" + std::to_wstring(job->result) + L" rules removed)");
            ApplyAllow(job->path);  // Also lifts a block made in the panel; pulses green.
        }
    }
    if (g_uiState == UiState::Panel) RefreshAppList();
    RequestRepaint();
}

static LRESULT CALLBACK ControlWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (msg == WM_COPYDATA) {
        auto* cds = (const COPYDATASTRUCT*)lParam;
        if (!cds || cds->dwData != kCtxCopyTag || !cds->lpData || cds->cbData < 4 * sizeof(wchar_t) ||
            cds->cbData > 8192)
            return FALSE;
        std::wstring s((const wchar_t*)cds->lpData, cds->cbData / sizeof(wchar_t));
        while (!s.empty() && s.back() == 0) s.pop_back();
        ContextMenuRequest(s, (HWND)wParam);
        return TRUE;
    }
    if (msg == WM_APP_CTX_DONE) {
        ContextMenuDone(wParam, lParam);
        return 0;
    }
    if (msg == WM_APP_RELOAD_SETTINGS) {
        LoadSettings();
        if (!g_settings.enableCycleScheduler) StopAllCycles(true);
        if (!g_settings.rememberCycleTemplates) {
            {
                std::lock_guard<std::mutex> lk(g_cycleMtx);
                g_cycleTemplates.clear();
            }
            SaveCycleTemplates();
        }
        SyncAutoBlockedApps();
        ContextMenuSync(g_settings.contextMenu);
        if (g_hWnd) {
            ListenSync();
            ApplyCaptureExclusionAll();
            RegisterAllHotkeys(g_hWnd);
            AddTrayIcon(g_hWnd);
            SyncHoverSensorTimer(g_hWnd);
            UpdateWindowGeometry(true);
            RequestRepaint();
        }
        if (HWND s = swfset::g_settingsWnd) PostMessageW(s, WM_APP + 1 /* WM_APP_SETTINGS_RELOAD */, 0, 0);
        swfdef::SettingsSaved();
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static void CALLBACK WinEventProc(HWINEVENTHOOK, DWORD event, HWND hwnd, LONG idObject, LONG, DWORD, DWORD) {
    if (!g_hWnd || !hwnd || hwnd == g_hWnd) return;
    if (event == EVENT_SYSTEM_FOREGROUND || event == EVENT_SYSTEM_SWITCHEND || event == EVENT_SYSTEM_MINIMIZEEND) {
        PostMessageW(g_hWnd, WM_APP_FOREGROUND_CHG, 0, 0);
    } else if (event == EVENT_OBJECT_DESTROY && idObject == OBJID_WINDOW) {
        g_evFgDirty = g_evAppsDirty = true;
    } else if (event == EVENT_OBJECT_CREATE && idObject == OBJID_WINDOW) {
        g_evAppsDirty = true;
    } else {
        return;
    }
    if (!g_evFlushArmed && SetTimer(g_hWnd, TIMER_EVENT_FLUSH, 60, nullptr)) g_evFlushArmed = true;
}

// ============================================================================
// UI Thread & Windhawk Tool Mod Lifecycle
// ============================================================================

static DWORD WINAPI UiThreadProc(LPVOID) {
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    Gdiplus::GdiplusStartupInput gpsi;
    Gdiplus::GdiplusStartup(&g_gdiplusToken, &gpsi, nullptr);
    g_expandClock.Init();
    g_scrollClock.Init();

    WNDCLASSEXW wc{sizeof(wc)};
    wc.style = CS_DBLCLKS;
    wc.lpfnWndProc = FloatingWndProc;
    wc.hInstance = GetModuleHandleW(nullptr);
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = kWndClass;
    RegisterClassExW(&wc);

    WNDCLASSEXW cwc{sizeof(cwc)};
    cwc.lpfnWndProc = ControlWndProc;
    cwc.hInstance = GetModuleHandleW(nullptr);
    cwc.lpszClassName = kCtrlWndClass;
    bool ctrlClassOk = RegisterClassExW(&cwc) != 0 || GetLastError() == ERROR_CLASS_ALREADY_EXISTS;
    if (!ctrlClassOk) {
        Wh_Log(L"The control window class could not be made (%lu); the right-click menu stays off.", GetLastError());
        g_uiCtrlFailed = true;
    }

    if (ctrlClassOk) {
        g_hCtrlWnd = CreateWindowExW(0, kCtrlWndClass, L"", 0, 0, 0, 0, 0, HWND_MESSAGE, nullptr, cwc.hInstance, nullptr);
        // The right-click menu's helper runs with normal rights; let its hand-off through.
        if (g_hCtrlWnd) ChangeWindowMessageFilterEx(g_hCtrlWnd, WM_COPYDATA, MSGFLT_ALLOW, nullptr);
        else {
            Wh_Log(L"The control window could not be made (%lu); the right-click menu stays off.", GetLastError());
            g_uiCtrlFailed = true;
        }
    }

    RECT initRc{};
    ComputeTargetRect(0.0, initRc);
    g_hWnd = CreateWindowExW(
        WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
        kWndClass, L"Bouncer", WS_POPUP,
        initRc.left, initRc.top, initRc.right - initRc.left, initRc.bottom - initRc.top,
        nullptr, nullptr, wc.hInstance, nullptr);
    Mod_Streamer(g_hWnd);

    if (!g_hWnd) {
        // No panel window means no tray icon, no hotkeys and nothing to show. Say so and let
        // init fail, instead of reporting a working mod that isn't there.
        Wh_Log(L"The panel window could not be made (%lu); the mod will stop.", GetLastError());
        g_uiWindowFailed = true;
        if (g_hCtrlWnd) { DestroyWindow(g_hCtrlWnd); g_hCtrlWnd = nullptr; }
        UnregisterClassW(kWndClass, wc.hInstance);
        UnregisterClassW(kCtrlWndClass, cwc.hInstance);
        if (g_uiReadyEvent) SetEvent(g_uiReadyEvent);
        return 0;
    }

    if (g_hWnd) {
        UpdateWindowGeometry(true);
        UpdateWindow(g_hWnd);
        PostMessageW(g_hWnd, WM_APP_FOREGROUND_CHG, 0, 0);
    }

    g_hookFg = SetWinEventHook(EVENT_SYSTEM_FOREGROUND, EVENT_SYSTEM_MINIMIZEEND, nullptr,
                               WinEventProc, 0, 0, WINEVENT_OUTOFCONTEXT | WINEVENT_SKIPOWNPROCESS);
    g_hookCreate = SetWinEventHook(EVENT_OBJECT_CREATE, EVENT_OBJECT_DESTROY, nullptr,
                                   WinEventProc, 0, 0, WINEVENT_OUTOFCONTEXT | WINEVENT_SKIPOWNPROCESS);

    if (g_uiReadyEvent) SetEvent(g_uiReadyEvent);

    MSG msg{};
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    if (g_hookFg) { UnhookWinEvent(g_hookFg); g_hookFg = nullptr; }
    if (g_hookCreate) { UnhookWinEvent(g_hookCreate); g_hookCreate = nullptr; }

    ListenCloseBox();  // Free any waiting connection asks instead of leaking them with the thread.
    if (g_hCtrlWnd) { DestroyWindow(g_hCtrlWnd); g_hCtrlWnd = nullptr; }
    ClearIconCache();
    UnregisterClassW(kWndClass, wc.hInstance);
    UnregisterClassW(kCtrlWndClass, cwc.hInstance);

    if (g_dwriteEmojiFormat) { g_dwriteEmojiFormat->Release(); g_dwriteEmojiFormat = nullptr; }
    if (g_d2dFallbackBrush) { g_d2dFallbackBrush->Release(); g_d2dFallbackBrush = nullptr; }
    if (g_d2dDcRt) { g_d2dDcRt->Release(); g_d2dDcRt = nullptr; }
    if (g_dwriteFactory) { g_dwriteFactory->Release(); g_dwriteFactory = nullptr; }
    if (g_d2dFactory) { g_d2dFactory->Release(); g_d2dFactory = nullptr; }
    if (g_gdiplusToken) { Gdiplus::GdiplusShutdown(g_gdiplusToken); g_gdiplusToken = 0; }
    CoUninitialize();
    return 0;
}

// ---------------------------------------------------------------------------------------------
// Menu room: shared by Seamless Flyouts and the tool mods' menu look.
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
// Windhawk runs tool mods in their own process, where Seamless Flyouts cannot reach, so the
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

namespace SeamlessMenuSkin {

constexpr COLORREF kMenuTint = 0xA01B1111;        // Seamless Flyouts "MenuBlur" A011111B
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

// Open and close motion, ported from Seamless Flyouts (which covers explorer's menus). Follows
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
    Mod_Streamer(ghost);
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
    BOOL ret = TrackPopupMenu_orig(m, f, x, y, r, h, rc);
    if (cbt) UnhookWindowsHookEx(cbt);
    SeamlessMenuRoom::EndTrack();
    return ret;
}
static BOOL WINAPI TrackPopupMenuEx_hook(HMENU m, UINT f, INT x, INT y, HWND h, LPTPMPARAMS p)
{
    SeamlessMenuRoom::BeginTrack();
    HHOOK cbt = InstallMenuCbtHook();
    BOOL ret = TrackPopupMenuEx_orig(m, f, x, y, h, p);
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
    // A menu-click copy: hand the request to the running tool and stop here, before
    // anything else starts. Outside the loader lock, and no TerminateProcess.
    if (TryForwardContextMenuRequest()) return FALSE;
    SeamlessMenuSkin::Init();
    LoadSettings();
    LoadExcludedApps();
    LoadCycleTemplates();
    SyncAutoBlockedApps();

    g_uiReadyEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_uiThread = CreateThread(nullptr, 0, UiThreadProc, nullptr, 0, &g_uiThreadId);
    if (!g_uiThread) {
        if (g_uiReadyEvent) { CloseHandle(g_uiReadyEvent); g_uiReadyEvent = nullptr; }
        return FALSE;
    }
    if (!g_uiReadyEvent) {
        // No ready signal to wait on: stop the UI thread instead of reporting success blind.
        Wh_Log(L"Could not make the UI ready signal (%lu); the mod will stop.", GetLastError());
        if (g_uiThreadId) PostThreadMessageW(g_uiThreadId, WM_QUIT, 0, 0);
        WaitForSingleObject(g_uiThread, 5000);
        CloseHandle(g_uiThread);
        g_uiThread = nullptr;
        return FALSE;
    }
    {
        DWORD readyWait = WaitForSingleObject(g_uiReadyEvent, 5000);
        CloseHandle(g_uiReadyEvent);
        g_uiReadyEvent = nullptr;
        if (readyWait != WAIT_OBJECT_0) {
            Wh_Log(L"The UI thread did not start in time; the mod will stop.");
            if (g_uiThreadId) PostThreadMessageW(g_uiThreadId, WM_QUIT, 0, 0);
            WaitForSingleObject(g_uiThread, 5000);
            CloseHandle(g_uiThread);
            g_uiThread = nullptr;
            return FALSE;
        }
    }
    if (g_uiWindowFailed.load()) return FALSE;  // The UI thread already logged why.
    StartCycleEngine();
    ContextMenuSync(g_settings.contextMenu && !g_uiCtrlFailed.load());
    swfdef::RequestRefresh();
    swfdef::StartIfWanted();
    LogAudit(L"Bouncer started.");
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    if (g_hCtrlWnd) {
        PostMessageW(g_hCtrlWnd, WM_APP_RELOAD_SETTINGS, 0, 0);
    }
    EnumWindows(Mod_StreamerEach, 1);
}

void WhTool_ModUninit() {
    // A right-click worker may still be using this code; let it finish before anything unloads.
    {
        std::lock_guard<std::mutex> lk(g_ctxWorkersMtx);
        g_ctxWorkersClosed = true;
        for (HANDLE h : g_ctxWorkers) {
            WaitForSingleObject(h, 5000);
            CloseHandle(h);
        }
        g_ctxWorkers.clear();
    }
    swfset::CloseSettingsWindow();
    ShutdownCycleEngine();
    if (g_hWnd) {
        PostMessageW(g_hWnd, WM_CLOSE, 0, 0);
    } else if (g_uiThreadId) {
        PostThreadMessageW(g_uiThreadId, WM_QUIT, 0, 0);
    }
    bool uiExited = true;
    if (g_uiThread) {
        uiExited = WaitForSingleObject(g_uiThread, 5000) == WAIT_OBJECT_0;
        CloseHandle(g_uiThread);
        g_uiThread = nullptr;
        if (!uiExited) Wh_Log(L"The UI thread did not stop in 5 s; its resources are left alone.");
    }

    RestoreAllSessionBlocks();
    {
        std::lock_guard<std::mutex> lk(g_engineMtx);
        CloseWfpEngineLocked();
    }
    // The Windows pop-up comes back whenever the mod stops.
    ListenWatchStop();
    ListenPromptsGiveBack();
    ContextMenuSync(false);  // No menu entry is left behind while the mod is off.
    LogAudit(L"Bouncer stopped cleanly.");
    if (uiExited) SeamlessMenuSkin::Uninit();
}

// ============================================================================
// Launcher: the firewall needs administrator rights, so only Windhawk's
// elevated helper starts the tool process.
// ============================================================================

BOOL WhToolLauncher_ModInit(BOOL* bLaunch) {
    *bLaunch = IsProcessElevated() ? TRUE : FALSE;
    return TRUE;
}

// ===========================================================================
// Settings window: the Seamless Launchpad settings GUI, the standard for every
// DavidHiFi mod. Generated by work\2026-11-22-seamless-windows-firewall\gen.py.
// ===========================================================================
extern "C" IMAGE_DOS_HEADER __ImageBase;
namespace swfset {
// The settings window, from the tray icon. It shows the same settings as
// Windhawk's page for this mod and saves them through windhawk-cli, so the two
// stay in step. Writing a mod's settings takes admin rights, so the save runs
// the CLI elevated (silently where UAC prompts are off).

constexpr WCHAR kSettingsClass[] = L"WindhawkSeamlessWindowsFirewallSettings";
constexpr UINT WM_APP_SETTINGS_RELOAD = WM_APP + 1, WM_APP_SETTINGS_ACTIVATE = WM_APP + 2;
HANDLE g_settingsThread = nullptr;
std::atomic<HWND> g_settingsWnd;
std::atomic<bool> g_settingsStop;
void Settings_Close();
static std::wstring GetStringSetting(PCWSTR name) {
    PCWSTR p = Wh_GetStringSetting(name);
    std::wstring s = p ? p : L"";
    if (p) Wh_FreeStringSetting(p);
    return s;
}
// SetForegroundWindow works when this process had the last input; an empty SendInput gives it.
static void ForceForeground(HWND hwnd) {
    INPUT input{};
    SendInput(1, &input, sizeof(INPUT));
    SetForegroundWindow(hwnd);
    SetFocus(hwnd);
}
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
    float fitW = 0;      // Box width that fits the text (Set_FitBoxes); 0 until measured.
    float fitText = -1;  // Measured text width behind fitW.
    std::wstring fitFor; // The text that was measured.
    bool confirm = false;  // Auto-apply holds it back until Apply is pressed (Set_NeedsConfirm).
};

// Names, descriptions and option labels match the ==WindhawkModSettings== block word for word.
// Generated by work\2026-11-22-seamless-windows-firewall\gen.py from spec.py.
static std::vector<SetField> Set_NeedsConfirm(std::vector<SetField> fields, std::initializer_list<PCWSTR> keys) {
    for (auto& f : fields)
        for (PCWSTR k : keys)
            if (wcscmp(f.key, k) == 0) f.confirm = true;
    return fields;
}

static std::vector<SetField> Set_MakeFields() {
    using K = SetField;
    return {
{K::Choice, L"defaultDirection", L"What a block stops", L"Fully offline stops traffic both ways. The other two stop only one way. You can change it per app in the panel.", L"fully_offline", {{L"fully_offline", L"Fully offline (in and out)"}, {L"cant_reach_internet", L"Can't reach the internet (out only)"}, {L"cant_be_reached", L"Can't be reached (in only)"}}, 0, 100, 0, L"Blocking"},
{K::Check, L"includeChildProcesses", L"Block helper programs too", L"Also blocks the other programs in the app's own folder, such as its updater or web helper.", L"1", {}, 0, 100, 0, L"Blocking"},
{K::Check, L"lockSystemProcesses", L"Keep Windows helpers safe", L"Windows itself, Windhawk and your antivirus are always safe from a block. On, Windows' smaller helpers are locked too.", L"1", {}, 0, 100, 0, L"Safety"},
{K::Check, L"warnOnVpnOrRemote", L"Warn on VPN or remote block", L"Blocking one of these can cut off the connection you are using right now.", L"1", {}, 0, 100, 0, L"Safety"},
{K::Check, L"replaceFirewallPrompt", L"Ask with our own box", L"When an app wants other devices to connect to it, such as a game hosting a match, this box asks instead of the Windows Firewall pop-up. Windows Firewall keeps guarding, and your answer is saved as a normal firewall rule.", L"1", {}, 0, 100, 0, L"Connection requests"},
{K::Check, L"allowOnPublicNetworks", L"Allow on public networks too", L"Off, Allow lets the app in on home and work networks only. On a public network you are using right now, Allow always covers it.", L"0", {}, 0, 100, 0, L"Connection requests"},
{K::Check, L"autoAllowConnections", L"Allow every app by itself", L"On, an app that wants other devices to connect to it is allowed straight away, on every network, with no box. Each one is written to the log. Off, the box asks you first.", L"0", {}, 0, 100, 0, L"Connection requests"},
{K::Choice, L"confirmBoxSize", L"Box size", L"How big the connection box and the warning boxes are.", L"large", {{L"normal", L"Normal"}, {L"large", L"Large"}, {L"extralarge", L"Extra large"}}, 0, 100, 0, L"Connection requests"},
{K::Check, L"confirmBoxGlass", L"Blurred box", L"On, the connection box and the warning boxes are frosted glass. Off, they are solid.", L"1", {}, 0, 100, 0, L"Connection requests"},
{K::Check, L"confirmBoxBackdrop", L"Darken the screens behind the box", L"On, every screen goes dark and blurred while the connection box or a warning box waits for you. It never takes a click.", L"1", {}, 0, 100, 0, L"Connection requests"},
{K::Check, L"contextMenu", L"Right-click menu for apps", L"Adds Bouncer to the right-click menu of every program file, with Block, Allow again and Open the panel. A block made there stays after a restart, like a normal firewall rule.", L"1", {}, 0, 100, 0, L"Right-click menu"},
{K::Choice, L"windowSizePreset", L"Panel size", L"How big the panel is.", L"default", {{L"default", L"Normal (480 by 528)"}, {L"large", L"Large (680 by 680)"}, {L"extralarge", L"Extra large (840 by 840)"}}, 0, 100, 1, L"Panel"},
{K::Number, L"panelScale", L"Panel scale", L"Resize the panel as a percentage of the selected size.", L"100", {}, 90, 150, 1, L"Panel"},
{K::Choice, L"defaultFilter", L"List shown first", L"The tab the panel opens on.", L"user", {{L"user", L"Running apps"}, {L"allowed", L"Allowed"}, {L"blocked", L"Blocked"}, {L"system", L"System apps"}, {L"excluded", L"Hidden apps"}}, 0, 100, 1, L"Panel"},
{K::Check, L"showNonActionableInRunning", L"Show locked apps in Running", L"Also list Windows helpers and apps that Windows Firewall already blocks, even though you cannot change them here.", L"0", {}, 0, 100, 1, L"Panel"},
{K::Check, L"showTooltips", L"Tooltips", L"Show a short tip when the pointer rests on a button, a switch or the clock.", L"0", {}, 0, 100, 1, L"Panel"},
{K::Check, L"hideDuringCapture", L"Hide from screenshots and recordings", L"The panel stays out of screen captures, streams and screen sharing.", L"1", {}, 0, 100, 1, L"Panel"},
{K::Check, L"enableCycleScheduler", L"Cycle Mode", L"Block and allow an app on a timer. Double-click or right-click an app in the panel to set it up.", L"1", {}, 0, 100, 2, L"Cycle Mode"},
{K::Check, L"rememberCycleTemplates", L"Remember each app's timer", L"The last timer you used for an app fills in next time. It never starts by itself.", L"1", {}, 0, 100, 2, L"Cycle Mode"},
{K::Check, L"showCycleMs", L"Milliseconds box", L"Show a box for milliseconds in the timer window.", L"0", {}, 0, 100, 2, L"Cycle Mode"},
{K::Check, L"caretGradient", L"Gradient caret", L"The typing caret is a rounded bar that fades from the top color to the bottom color. Off, it is the ordinary Windows cursor.", L"0", {}, 0, 100, 2, L"Typing caret"},
{K::Color, L"caretTop", L"Caret top color", L"In hexadecimal, like #89B4FA (Catppuccin blue).", L"#CDD6F4", {}, 0, 100, 2, L"Typing caret"},
{K::Color, L"caretBottom", L"Caret bottom color", L"In hexadecimal, like #CBA6F7 (Catppuccin mauve).", L"#CDD6F4", {}, 0, 100, 2, L"Typing caret"},
{K::Number, L"caretWidth", L"Caret width", L"1 to 4 pixels (Suggested: 1).", L"1", {}, 1, 4, 2, L"Typing caret"},
{K::Check, L"caretBlink", L"Blinking caret", L"Off, the caret stays on.", L"1", {}, 0, 100, 2, L"Typing caret"},
{K::Hotkey, L"toggleForegroundApp", L"Block or allow the front app", L"Press the keys in the box. Backspace clears it.", L"Ctrl+Alt+F", {}, 0, 100, 3, L"Shortcuts"},
{K::Hotkey, L"expandCollapsePill", L"Open or close the panel", L"Press the keys in the box. Backspace clears it.", L"Ctrl+Alt+Shift+F", {}, 0, 100, 3, L"Shortcuts"},
{K::Hotkey, L"restoreAll", L"Allow every blocked app again", L"Off by default. Pick keys that no other app uses.", L"", {}, 0, 100, 3, L"Shortcuts"},
{K::Check, L"settingsTrayIcon", L"Tray icon", L"Click it to open the panel. Right-click it for settings and more. When off, use the shortcut.", L"1", {}, 0, 100, 4, L"Tray icon"},
{K::Check, L"settingsGlass", L"Blurred settings window", L"Off gives this window a solid background.", L"1", {}, 0, 100, 4, L"Settings window"},
{K::Check, L"nativeSettingsTitleBar", L"Native Windows title bar", L"Use the normal Windows title bar and buttons on this window.", L"0", {}, 0, 100, 4, L"Settings window"},
{K::Check, L"flyoutAnimation", L"Open and close animation", L"The panel and the connection box fade and slide in when they open and out when they close. They stay still when Windows animation effects are off.", L"1", {}, 0, 100, 4, L"Motion"},
{K::Choice, L"animationSpeed", L"Animation speed", L"How quick the animations play. Follow the global speed uses the speed shared by all DavidHiFi mods.", L"global", {{L"global", L"Follow the global speed"}, {L"veryQuick", L"Very quick"}, {L"quick", L"Quick"}, {L"normal", L"Normal"}, {L"relaxed", L"Relaxed"}, {L"slow", L"Slow"}}, 0, 100, 4, L"Motion"},
{K::Check, L"defenderManage", L"Control Defender from this mod", L"On, saving this page sets the switches below in Windows Defender itself. Off, the mod never touches Defender.", L"1", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderRealTime", L"Real-time protection", L"Checks every file as it opens. Off turns Windows Defender off and leaves it off. On brings it back without a restart. Tamper Protection has to be off first.", L"1", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderBehavior", L"Behaviour monitoring", L"Watches how programs behave rather than what they contain.", L"1", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderScriptScan", L"Script scanning", L"Checks PowerShell and other scripts as they run.", L"1", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderCloud", L"Cloud protection", L"Asks Microsoft about a file it is unsure of.", L"1", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderSamples", L"Send samples automatically", L"Sends files it suspects straight to Microsoft without asking.", L"1", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderPua", L"Block unwanted apps", L"Blocks bundleware and ad tools, not only viruses.", L"1", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderNetwork", L"Network protection", L"Blocks known bad web addresses in every browser.", L"1", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderFolderGuard", L"Controlled folder access", L"Only approved programs may change your Documents, Pictures and Desktop.", L"0", {}, 0, 100, 5, L"Windows Defender"},
{K::Check, L"defenderApplyOnStart", L"Apply again at Windows start", L"On, the switches above are set again whenever Windows starts, so anything turned back on by something else is turned off again.", L"0", {}, 0, 100, 5, L"Keep it that way"},
{K::Text, L"defenderExclusions", L"Folders Defender leaves alone", L"Full folder paths, separated by a semicolon. These go into Defender's own exclusion list.", L"", {}, 0, 100, 5, L"Keep it that way"},
{K::Check, L"defenderTrayRow", L"Defender in the tray menu", L"Adds a row to the tray menu that turns Windows Defender off or back on in one click, with no restart.", L"1", {}, 0, 100, 5, L"Panel"}
    };
}

struct SetPageInfo {
    PCWSTR name, intro;
    WCHAR glyph;
};
static const SetPageInfo kSetPages[] = {
{L"Blocking", L"How a block works, the apps kept safe from it, and apps that ask to be reached.", 0xE72E},
{L"Panel", L"The panel the tray icon opens, and its app list.", 0xE8A7},
{L"Cycle Mode", L"Block and allow an app on a timer.", 0xE916},
{L"Shortcuts", L"Keys that block the app in front, open the panel and undo every block.", 0xE765},
{L"Look", L"The tray icon, motion and this settings window.", 0xE790},
{L"Defender", L"Windows Defender's own switches, off or on, without a restart.", 0xEA18},
{L"About", L"Version, credits, support and links.", 0xE946},
};
constexpr int kSetPageCount = (int)(sizeof(kSetPages) / sizeof(kSetPages[0]));
// About sits apart at the end of the sidebar, as in Seamless Dictate.
constexpr int kSetAboutPage = kSetPageCount - 1;
constexpr int kSetDefenderPage = kSetPageCount - 2;
constexpr float kSetAboutGap = 17;
constexpr int kSetDropMax = 9;  // A dropdown with more options than this scrolls.

// All sizes are DIPs; the render target does the scaling.
constexpr float kSetPadX = 40, kSetMaxW = 720, kSetRowMin = 56, kSetRowGap = 8, kSetBoxH = 32, kSetRowPad = 16,
                kSetDropItem = 32, kSetRailTop = 76, kSetRailItem = 36, kSetRailPitch = 40;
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
constexpr UINT32 kSetAccent = mocha::red, kSetAccentTo = mocha::peach;
constexpr int kSetChipCount = 10;
constexpr UINT32 kSetChips[kSetChipCount] = {mocha::blue,   mocha::sapphire, mocha::teal, mocha::green, mocha::yellow,
                                             mocha::peach,  mocha::red,      mocha::pink, mocha::mauve, mocha::lavender};
constexpr UINT_PTR kSetTimerId = 1, kSetDefTimerId = 2;
// Defender's page re-reads Windows every couple of seconds while it is open.
static ULONGLONG g_setDefShown = 0;
constexpr float kSetAutoDead = 10, kSetAutoR = 18, kSetAutoGain = 0.14f, kSetAutoMax = 56;
constexpr PCWSTR kSetAutoProp = L"SeamlessOwnAutoscroll";  // Seamless Autoscroll skips this window.
constexpr PCWSTR kSetKofiUrl = L"https://ko-fi.com/DavidHiFi";
constexpr PCWSTR kSetAuthorUrl = L"https://github.com/DavidHiFi";
constexpr PCWSTR kSetDittoUrl = L"https://windhawk.net/mods/not-net";
constexpr PCWSTR kSetKsUrl = L"https://github.com/k-ashix";
constexpr PCWSTR kSetRepoUrl = L"https://github.com/DavidHiFi/davids-windhawk-mods";
constexpr PCWSTR kSetBugUrl =
    L"https://github.com/DavidHiFi/davids-windhawk-mods/issues/new?title=%5BSeamless%20Defender%5D%20";
constexpr PCWSTR kSetTitle = L"Bouncer";
// The self-drawn title bar. Everything below it is laid out as before, in "content" DIPs.
static float kSetCapH = 40;
constexpr float kSetCapBtnW = 46, kSetHoverMs = 120;
constexpr float kSetMenuPad = 6, kSetMenuIconW = 22, kSetMenuSepH = 9, kSetMenuOverlap = 3, kSetMenuMinW = 190, kSetMenuMaxW = 640, kSetMenuBorderW = 2;
constexpr UINT kSetMenuSubDelayMs = 200, kSetMenuFadeMs = 90, kSetMenuTimerSub = 0x5E71, kSetMenuTimerFade = 0x5E72, kSetMenuTimerPoll = 0x5E73;
constexpr float kSetStackH = kSetBoxH + 10;
constexpr float kSetRailFoot = 62, kSetRailPitchMin = 28;
constexpr UINT kSetMenuTimerLevel = 0x5E74;

struct SetItem {
    enum Type { Group, Row, Banner, About, Link, Support } type = Row;
    int field = -1;  // Row: index into fields.
    float y = 0, h = 0;
    std::wstring text, sub, url;
    float x = 0, w = 0;  // Set_Reflow: the column box; w 0 means the full content width.
    std::wstring icon;   // About links: "gh:<owner>", "site:<host>", an image URL or "none"; empty reads url.
};

// What the pointer is over. id picks the hover glow.
struct SetHit {
    enum Kind { None, Rail, Row, Control, Slider, Clear, Chip, Footer, Drop, Link, Scroll, Popup, Caption, RailToggle, RailEdge, Nav } kind = None;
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
    bool nativeButtons = false;  // Own title bar, but Windows draws minimize, maximize and close.
    bool glass = false;        // Acrylic behind the window; the page is drawn see-through.
    ULONGLONG lastTick = 0;
    int page = 0, recording = -1, editing = -1, focus = -1000, openSel = -1;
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
    SetHit hover;
    int dragSlider = -1;
    bool dragScroll = false, tracking = false, timer = false;
    float dragOff = 0;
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
    float colW = 0;  // Set_Reflow's column width; 0 for one column.
    ULONGLONG applyAt = 0, resetArm = 0;  // Auto-apply: when the next save runs; Reset's first press.
    bool applyAuto = false;  // The save in progress is an auto-apply (confirm switches held back).
    std::wstring applyTried, applySig;
    std::map<std::wstring, SetCom<ID2D1Bitmap>> linkIcons;  // About link icons by key.
    void* linkIconsRt = nullptr;  // The render target linkIcons belong to.
    std::vector<int> histBack, histFwd;  // Pages visited, for back and forward (2026-12-04).
    bool histNav = false;                // Set_GoPage called by back or forward: keep the lists.
    std::vector<std::pair<std::wstring, std::wstring>> undoValues;  // What the last Save replaced: key, old value.
    bool undoing = false;  // The save in progress is Undo changes.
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

static void Set_Streamer(HWND hwnd) {
    if (hwnd) SetWindowDisplayAffinity(hwnd, Wh_GetIntSetting(L"streamerMode") ? WDA_EXCLUDEFROMCAPTURE : WDA_NONE);
}

static void ApplyStreamerMode(HWND hwnd) {
    Set_Streamer(hwnd);
}

static bool Set_MenuCreateWindow(SetMenuSession& s, SetMenuLevel& lv, POINT at, const RECT* parent, int rowTopPx) {
    // Layered so the fade covers the glass too; it starts unseen and the first paint sets its alpha.
    DWORD ex = WS_EX_TOOLWINDOW | WS_EX_TOPMOST | WS_EX_LAYERED | (parent ? WS_EX_NOACTIVATE : 0);
    HWND hwnd = CreateWindowExW(ex, s.cls.c_str(), L"", WS_POPUP, at.x, at.y, 1, 1, nullptr, nullptr, s.inst, nullptr);
    ApplyStreamerMode(hwnd);
    if (!hwnd) return false;
    Set_Streamer(hwnd);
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
    w.fSection = Set_Fmt(w.family, 13, bold, false);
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
    // A long name goes on down to 13 until it fits the usual width.
    for (float size = 18; size >= 13; size -= 0.5f) {
        w.fRailName = Set_Fmt(w.family, size, bold, false, L_, true);
        if (!w.fRailName) continue;
        const float nameW = Set_TextW(w.fRailName.get(), L"Defender");
        if (nameW <= railW || (size <= 15.5f && nameW <= kSetRailDef - 102)) break;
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

static void Set_AddUpdateFields(SetWindow& w);

static int Set_UpdField(const SetField& f);

static void Set_AddUpdateItems(SetWindow& w);

static std::wstring Set_UpdStatus();

static void Set_UpdCheckNow(SetWindow& w);

static void Set_UpdStep(SetWindow& w);

static D2D1_RECT_F Set_UpdRect(const SetWindow& w);

static void Set_AddCaretFields(SetWindow& w) {
    std::erase_if(w.fields, [](const SetField& f) { return f.key && wcsstr(f.key, L"typingCaret"); });
}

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

// Windows' own answer for the Defender switches, so the page shows what is
// really set. A switch the user has just changed is left alone.
static void Set_DefenderLive(SetWindow& w) {
    for (auto& f : w.fields) {
        if (f.kind != SetField::Check || wcsncmp(f.key, L"defender", 8) != 0) continue;
        if (Set_FieldValue(f) != f.value) continue;
        int real = ::swfdef::ActualSwitch(f.key);
        if (real < 0) continue;
        f.cur = real ? L"1" : L"0";
        f.value = f.cur;
    }
}

static void Set_StoreUndo(const SetWindow& w) {
#ifndef SCM_HARNESS
    std::wstring s;
    for (auto& u : w.undoValues) s += u.first + L'\x1F' + u.second + L'\x1E';
    if (s.size() >= 16000) s.clear();
    Wh_SetStringValue(L"Settings_Undo", s.c_str());
#endif
}

static void Set_LoadUndo(SetWindow& w) {
#ifndef SCM_HARNESS
    if (w.render) return;
    std::vector<wchar_t> buf(16000);
    Wh_GetStringValue(L"Settings_Undo", buf.data(), buf.size());
    std::wstring s = buf.data();
    w.undoValues.clear();
    for (size_t at = 0; at < s.size();) {
        size_t mid = s.find(L'\x1F', at), end = s.find(L'\x1E', at);
        if (mid == std::wstring::npos || end == std::wstring::npos || mid > end) break;
        std::wstring key = s.substr(at, mid - at), old = s.substr(mid + 1, end - mid - 1);
        for (auto& f : w.fields)
            if (key == f.key && f.value != old) w.undoValues.push_back({key, old});
        at = end + 1;
    }
#endif
}

static void Set_LoadFields(SetWindow& w) {
    Set_AddStandardFields(w);
    for (auto& f : w.fields) {
        bool isInt = f.kind == SetField::Number || f.kind == SetField::Check;
        Set_PutValue(f, isInt ? std::to_wstring(Wh_GetIntSetting(f.key)) : GetStringSetting(f.key));
        f.value = Set_FieldValue(f);  // What the window shows, so an untouched field never saves.
    }
    Set_DefenderLive(w);
    g_setDefShown = ::swfdef::LastReadTick();
    Set_LoadUndo(w);
}

static int Set_ChangedCount(const SetWindow& w) {
    int n = 0;
    for (auto& f : w.fields)
        if (Set_FieldValue(f) != f.value) n++;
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
    return !w.render && on;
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

// ---- Layout -----------------------------------------------------------------

// The right-hand control's width, so the label column knows how much room it has.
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

static float Set_FitOr(const SetField& f, float base) { return f.fitW > 0 ? f.fitW : base; }

static float Set_ControlW(const SetField& f) {
    switch (f.kind) {
        case SetField::Check: return 40;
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

static float Set_SideW(const SetField& f, float rowW) {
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

static bool Set_Stacked(const SetField& f, float rowW) {
    const bool box = f.kind == SetField::Choice || f.kind == SetField::Text || f.kind == SetField::Hotkey;
    if (!box && !(f.kind == SetField::Number && f.max - f.min <= 100)) return false;
    const float lane = std::max(120.0f, rowW - 2 * kSetRowPad - Set_SideW(f, rowW) - 24);
    return (f.desc ? wcslen(f.desc) : 0) * 6.4f > lane * 3 || (f.label ? wcslen(f.label) : 0) * 8.4f > lane * 2;
}

static float Set_ControlWFor(const SetField& f, float rowW) {
    return Set_Stacked(f, rowW) ? rowW - 2 * kSetRowPad : Set_SideW(f, rowW);
}

static float Set_TextLaneW(const SetField& f, float rowW) {
    if (Set_Stacked(f, rowW)) return std::max(120.0f, rowW - 2 * kSetRowPad);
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
    float r = row.right - kSetRowPad, mid = (row.top + row.bottom) / 2, h = kSetBoxH / 2;
    const float rowW = row.right - row.left;
    if (Set_Stacked(f, rowW)) mid = row.bottom - 14 - h;  // On its own line under the words.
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

// Lays out the current page's items for the current width.
static void Set_BuildPage(SetWindow& w) {
    w.items.clear();
    const float space = Set_RailSpace(w), avail = w.cw - space;
    // The 420 floor holds only while the window has room for it; at minimum
    // width with the rail open, a smaller floor keeps the column on screen
    // instead of spilling past the window edge.
    const float floorW = std::min(420.0f, std::max(240.0f, avail - 2 * kSetPadX));
    w.contentW = std::clamp(avail - 2 * kSetPadX, floorW, kSetMaxW);
    w.contentX = space + std::max(kSetPadX, (avail - w.contentW) / 2);
    float introH = Set_TextH(w.fIntro.get(), kSetPages[w.page].intro, w.contentW);
    float y = 36 + 36 + 4 + introH + 24;
    if (w.page == 0) {
        std::wstring status = Set_KeyStatusText();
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
    if (w.page == kSetDefenderPage) {
        // Defender's real state, read fresh each time the page is shown.
        ::swfdef::RequestRefresh();
        std::wstring status = ::swfdef::StatusLine();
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
    PCWSTR lastGroup = nullptr;
    for (size_t k = 0; k < w.fields.size(); k++) {
        const SetField& f = w.fields[k];
        if (f.page != w.page) continue;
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
        float dh = f.desc ? Set_TextH(w.fHint.get(), f.desc, textW) + 3 : 0;
        it.y = y;
        it.h = std::max(kSetRowMin, 28 + lh + dh);
        y += it.h + kSetRowGap;
        w.items.push_back(it);
    }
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
        add(SetItem::Support, 84, L"Like it? Help the mod keep going.",
            L"Free and open source. A tip on Ko-fi keeps it moving.", kSetKofiUrl);
        group(L"Author");
        add(SetItem::Link, 56, L"DavidHiFi on GitHub", L"github.com/DavidHiFi", kSetAuthorUrl);
        add(SetItem::Link, 56, L"Ko-fi", L"ko-fi.com/DavidHiFi", kSetKofiUrl);
        group(L"Credits");
        add(SetItem::Link, 56, L"Based on !Net by Ashix", L"The original Windhawk mod", kSetDittoUrl);
        add(SetItem::Link, 56, L"Ashix on GitHub", L"github.com/k-ashix", kSetKsUrl);
        group(L"Project");
        add(SetItem::Link, 56, L"Project page on GitHub", L"github.com/DavidHiFi/davids-windhawk-mods", kSetRepoUrl);
        add(SetItem::Link, 56, L"Report a problem", L"Opens a new issue on GitHub, with the mod's name filled in", kSetBugUrl);
    }
    w.contentH = y + Set_FootClear();
    w.scrollTarget = std::clamp(w.scrollTarget, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
    w.scrollY = std::clamp(w.scrollY, 0.0f, std::max(0.0f, w.contentH - Set_ViewH(w)));
}

static float Set_RowTextH(const SetWindow& w, const SetField& f, float rowW) {
    float textW = Set_TextLaneW(f, rowW);
    float lh = Set_TextH(w.fLabel.get(), f.label, textW);
    float dh = (f.desc && *f.desc) ? Set_TextH(w.fHint.get(), f.desc, textW) + 3 : 0;
    return 28 + lh + dh + (Set_Stacked(f, rowW) ? kSetStackH : 0);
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
                if (w.items[i].type == SetItem::Group) std::fill(colY.begin(), colY.end(), colY[c]);  // All columns start level.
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
                               : (status == L"Saved" || status == L"Applied" || status == L"Changes undone" ? mocha::green
                                                                              : mocha::subtext0);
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
static float Set_FootW(int which) {
    static const float widths[4] = {172, 96, 100, 132};
    return widths[which];
}

static bool Set_CanUndo(const SetWindow& w) {
    return !w.undoValues.empty() && !w.saving && Set_ChangedCount(w) == 0;
}

static bool Set_FootShown(const SetWindow& w, int which) {
    if (which == 3) return Set_CanUndo(w);
    if (which == 1) return !Set_AutoApplyOn(w) && !Set_CanUndo(w);
    if (which == 2 && Set_AutoApplyOn(w)) return Set_ConfirmPending(w) > 0;
    return true;
}

static float Set_FootButtonsW(const SetWindow& w) {
    float x = 0;
    int n = 0;
    for (int i = 0; i < 4; i++) {
        if (!Set_FootShown(w, i)) continue;
        x += Set_FootW(i);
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

static D2D1_RECT_F Set_FooterButton(const SetWindow& w, int which) {  // 0 reset, 1 cancel, 2 save, 3 undo
    if (!Set_FootShown(w, which)) return {};
    D2D1_RECT_F d = Set_FooterDock(w);
    float x = d.right - kSetFootPad, top = d.top + kSetFootPad;
    D2D1_RECT_F out{};
    static const int order[4] = {0, 3, 1, 2};  // Left to right.
    for (int k = 3; k >= 0; k--) {
        int i = order[k];
        if (!Set_FootShown(w, i)) continue;
        out = {x - Set_FootW(i), top, x, top + kSetFootBtnH};
        if (i == which) return out;
        x -= Set_FootW(i) + 8;
    }
    return out;
}

static float Set_RailPitch(const SetWindow& w) {
    D2D1_RECT_F d = Set_RailDock(w);
    return std::clamp((d.bottom - d.top - kSetRailTop - kSetAboutGap - kSetRailFoot) / kSetPageCount, kSetRailPitchMin, kSetRailPitch);
}

static D2D1_RECT_F Set_RailRect(const SetWindow& w, int page) {
    D2D1_RECT_F d = Set_RailDock(w);
    const float pitch = Set_RailPitch(w);
    float y = d.top + kSetRailTop + pitch * page + (page == kSetAboutPage ? kSetAboutGap : 0);
    return {d.left + 8, y, d.right - 8, y + pitch - (kSetRailPitch - kSetRailItem)};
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
    // own: the window's own two colours instead.
    SetCom<ID2D1LinearGradientBrush> G(const D2D1_RECT_F& r, float a = 1, bool own = false) {
        SetCom<ID2D1LinearGradientBrush> out;
        D2D1_GRADIENT_STOP stops[2] = {{0, own ? D2DColor(kSetAccent, a * fade) : Set_A1(a * fade)},
                                       {1, own ? D2DColor(kSetAccentTo, a * fade) : Set_A2(a * fade)}};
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
        if (auto g = G(r, a, true)) rt->FillRoundedRectangle(D2D1::RoundedRect(r, rad, rad), g.get());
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
}

static bool Set_Valid(const SetWindow& w, int k) { return k >= 0 && k < (int)w.fields.size(); }

// Value boxes: a dark fill between mantle and surface0 (crust read as black), a resting
// overlay0 edge, and the blue to mauve ring on hover or while open.
constexpr UINT32 kSetBoxFill = 0x232434;
constexpr float kSetViewW = 76, kSetViewH = 32;
constexpr UINT_PTR kSetCaretSub = 0x52C1, kSetCaretTimer = 0x52C2;
constexpr UINT kSetCaretTickMs = 33;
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
                swprintf_s(url, L"https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/feed.json?t=%llu",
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
    f.desc = L"Looks for new versions of every mod you have.";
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
        f.desc = L"A new version is installed as soon as one is found.";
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
    if (b.right <= b.left) return;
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
    p.Text(w.fSmall.get(), Set_UpdStatus(), {tx, b.top + 17, right, b.bottom + 1}, ready ? mocha::blue : mocha::overlay2, textA);
}

static D2D1_RECT_F Set_UpdRect(const SetWindow& w) {
    D2D1_RECT_F d = Set_RailDock(w);
    if (Set_RailRect(w, kSetAboutPage).bottom > d.bottom - 54) return {};  // No room: the page buttons win.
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

static bool Set_PlainCaret(const SetWindow& w) {
    bool custom = false, gradient = false;
    for (const auto& f : w.fields) {
        if (Set_KeyEnds(f.key, L"typingCaret")) custom = f.cur == L"1";
        else if (Set_KeyEnds(f.key, L"typingCaretGradient")) gradient = f.cur == L"1";
    }
    return !custom || !gradient;
}

static float Set_CaretAlpha(const SetWindow& w) {
    if (Set_PlainCaret(w)) {  // On, off, at the speed set in Windows; solid when blinking is off there.
        UINT ms = GetCaretBlinkTime();
        if (!ms) ms = 530;
        return ms == INFINITE || (GetTickCount64() - w.editTick) / ms % 2 == 0 ? 1.0f : 0.0f;
    }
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
        if (Set_PlainCaret(w)) {  // One whole pixel wide, square, in the colour of the words.
            float dx = 96, dy = 96;
            p.rt->GetDpi(&dx, &dy);
            const float px = 96 / std::max(dx, 1.0f), left = std::round((x0 + cx) / px) * px;
            p.Fill({left, mid - ch / 2, left + px, mid + ch / 2}, mocha::text, ca);
            p.rt->PopAxisAlignedClip();
            return;
        }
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
    const SetField& f = w.fields[it.field];
    int k = it.field;
    D2D1_RECT_F row = Set_RowRect(w, it);
    p.Round(row, kSetRadius, mocha::base);
    p.Round(row, kSetRadius, mocha::surface0, 0.32f);
    float hov = Set_GlowOf(w, 1000 + k);
    p.Edge(row, kSetRadius, mocha::surface1, 1 - hov);
    p.GradRing(row, kSetRadius, hov);
    if (w.kbd && w.focus == k) p.GradRing(row, kSetRadius, 1.0f);
    if (!w.render && !Set_IsDefault(f)) {  // Changed from the suggested value.
        float mid = (row.top + row.bottom) / 2;
        p.Round({row.left + 5, mid - 3, row.left + 11, mid + 3}, 3, kSetAccent, 0.9f);
    }

    // The words keep their own lane left of the control and never leave the card (2.7.15).
    float textW = Set_TextLaneW(f, row.right - row.left);
    const float stack = Set_Stacked(f, row.right - row.left) ? kSetStackH : 0;
    float lh = std::ceil(Set_TextH(w.fLabel.get(), f.label, textW));
    float dh = (f.desc && *f.desc) ? std::ceil(Set_TextH(w.fHint.get(), f.desc, textW)) + 3 : 0;
    float top = std::max(row.top + 8.0f, row.top + (it.h - stack - lh - dh) / 2), maxY = row.bottom - 6.0f - stack;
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
            else p.Text(w.fValue.get(), f.cur.empty() ? L"Not set" : f.cur, {b.left + 12, b.top, b.right - 10, b.bottom},
                        f.cur.empty() ? mocha::overlay2 : mocha::text);
            break;
        }
        case SetField::Hotkey: {
            bool rec = w.recording == k;
            Set_DrawBox(p, w, k, b, rec);
            if (rec) {
                p.Text(w.fValue.get(), L"Press keys...", {b.left + 12, b.top, b.right - 10, b.bottom}, mocha::blue);
            } else if (f.cur.empty()) {
                p.Text(w.fValue.get(), L"Not set", {b.left + 12, b.top, b.right - 10, b.bottom}, mocha::overlay2);
            } else {
                float tw = std::min(Set_TextW(w.fValue.get(), f.cur) + 16, b.right - b.left - 40);
                D2D1_RECT_F cap{b.left + 6, (b.top + b.bottom) / 2 - 12, b.left + 6 + tw, (b.top + b.bottom) / 2 + 12};
                p.Round(cap, (cap.bottom - cap.top) / 2, mocha::mantle);
                p.Edge(cap, (cap.bottom - cap.top) / 2, mocha::surface1, 1);
                p.Text(w.fValueC.get(), f.cur, cap, mocha::text);
                float cg = Set_GlowOf(w, 7000 + k);
                p.Glyph(w.fIconS.get(), 0xE711, pt.clear, cg > 0.5f ? mocha::red : mocha::overlay2);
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
            else if (f.cur.empty()) p.Text(w.fValue.get(), L"Not set", {b.left + 12, b.top, b.right - 6, b.bottom}, mocha::overlay2);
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
    D2D1_RECT_F g = Set_RowRect(w, it);
    p.Text(w.fSection.get(), it.text, {g.left + 4, g.top, g.right, g.bottom}, mocha::subtext1);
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
    if (it.type == SetItem::Row && it.field >= 0 && it.field < (int)w.fields.size())
        return std::max(kSetRowMin, Set_RowTextH(w, w.fields[it.field], width));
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
    // A card moves as far as the lowest-pushed card above it, so a full-width card carries the push
    // from one column on to the rows below it in the other. Top to bottom.
    std::vector<size_t> order(w.items.size());
    for (size_t i = 0; i < order.size(); i++) order[i] = i;
    std::stable_sort(order.begin(), order.end(), [&](size_t a, size_t b) { return was[a].top < was[b].top; });
    std::vector<float> moved(w.items.size(), 0);
    for (size_t i : order) {
        float shift = 0;
        for (size_t j : order)
            if (was[j].bottom <= was[i].top + 0.5f && was[j].left < was[i].right && was[j].right > was[i].left)
                shift = std::max(shift, moved[j] + grow[j]);
        moved[i] = shift;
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
    D2D1_RECT_F row = Set_RowRect(w, it);
    float hov = Set_GlowOf(w, 3000 + idx);
    Set_DrawCard(p, row, hov);
    p.GradRing(row, kSetRadius, hov);
    float tx = Set_DrawLinkIcon(p, w, it, row);
    float lh = std::max(21.0f, std::ceil(Set_TextH(w.fLabel.get(), it.text, row.right - 50 - tx)));
    p.Text(w.fLabel.get(), it.text, {tx, row.top + 9, row.right - 50, row.top + 9 + lh}, mocha::text);
    const bool upd = it.url == L"upd:check";  // The update check shows its live answer.
    p.Text(w.fHint.get(), upd ? Set_UpdStatus() : it.sub, {tx, row.top + 9 + lh, row.right - 50, row.bottom - 4}, mocha::subtext0);
    p.Glyph(w.fIcon.get(), upd ? 0xE72C : 0xE8A7, {row.right - 46, row.top, row.right - 12, row.bottom}, mocha::subtext1);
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
    p.GradRing(row, kSetRadius, hov);
    D2D1_RECT_F mark{row.left + 20, row.top + 20, row.left + 92, row.top + 92};
    {  // The glyph alone in the gradient, no plate (owner, 2026-11-24).
        D2D1_MATRIX_3X2_F old;
        p.rt->GetTransform(&old);
        const D2D1_POINT_2F mc{(mark.left + mark.right) / 2, (mark.top + mark.bottom) / 2};
        p.rt->SetTransform(D2D1::Matrix3x2F::Scale(1.75f, 1.75f, mc) * old);
        const WCHAR glyph = 0xEA18;
        auto br = p.G({mc.x - 19, mc.y - 19, mc.x + 19, mc.y + 19}, 1, true);
        if (br) p.rt->DrawText(&glyph, 1, w.fIconL.get(), mark, br.get());
        p.rt->SetTransform(old);
    }
    float x = mark.right + 20;
    float ay = row.top;  // Bottom of the line above (Launchpad 2.7.9).
    ay = Set_FlowText(p, w.fBig.get(), L"Bouncer", x, std::max(row.top + 18, ay + 0), row.right - 16, mocha::text);
#ifdef WH_MOD_VERSION
    std::wstring ver = std::wstring(L"Version ") + WH_MOD_VERSION + L"  \u00B7  A Windhawk mod";
#else
    std::wstring ver = L"A Windhawk mod";
#endif
    ay = Set_FlowText(p, w.fHint.get(), ver, x, std::max(row.top + 48, ay + 2), row.right - 16, mocha::subtext0);
    ay = Set_FlowText(p, w.fHint.get(), L"Cut any app off the internet in one click, and let it back on just as fast.", x, std::max(row.top + 72, ay + 4), row.right - 16, mocha::subtext1);
    ay = Set_FlowText(p, w.fHint.get(), L"Made by DavidHiFi, based on !Net by Ashix.", x, std::max(row.top + 112, ay + 2), row.right - 16, mocha::overlay2);
    Set_AboutFit(w, row, ay + 12);
}

static void Set_DrawBanner(SetPaint& p, SetWindow& w, const SetItem& it) {
    D2D1_RECT_F r = Set_RowRect(w, it);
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
        UINT32 c = on ? (hov > 0.5f ? mocha::text : mocha::subtext1) : mocha::overlay0;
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
    p.Text(w.fRailName.get(), L"Bouncer", {d.left + 90, d.top + 9, d.left + w.railW - 10, d.top + 33}, mocha::text, textA);
    p.Text(w.fRailName.get(), L"Defender", {d.left + 90, d.top + 32, d.left + w.railW - 10, d.top + 56}, mocha::text, textA);
    for (int i = 0; i < kSetPageCount; i++) {
        D2D1_RECT_F r = Set_RailRect(w, i);
        if (i == kSetAboutPage) {
            float ly = std::round(r.top - (kSetAboutGap + kSetRailPitch - kSetRailItem) / 2);
            p.Round({r.left + 6, ly - 1, r.right - 6, ly + 1}, 1, mocha::surface1);
        }
        float hov = Set_GlowOf(w, 100 + i);
        bool act = i == w.page;
        const float rr = Set_Rad(r);
        p.Round(r, rr, mocha::surface0, 0.28f);  // Chosen page: the window's own accent edge.
        p.Edge(r, rr, act ? kSetAccent : mocha::surface1, 1 - hov);
        p.GradRing(r, rr, hov);
        if (w.kbd && w.focus == -10 - i) p.GradRing(r, rr, 1);
        UINT32 c = act ? mocha::text : mocha::subtext1;
        // The glyph sits in a fixed 44-wide slot, so it stays centered in the collapsed rail.
        p.Glyph(w.fIcon.get(), kSetPages[i].glyph, {r.left, r.top, r.left + 44, r.bottom}, act ? kSetAccent : mocha::subtext0);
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
    static const PCWSTR names[4] = {L"Reset to suggested", L"Cancel", L"Save", L"Undo changes"};
    for (int i = 0; i < 4; i++) {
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
    // The mod's glyph alone in the window's own two colours on a clear background, no plate
    // (owner, 2026-11-24), scaled up about its centre to fill the room the plate had.
    const float cx = (r.left + r.right) / 2, cy = (r.top + r.bottom) / 2;
    const float ix = (r.right - r.left) * 0.31f, iy = (r.bottom - r.top) * 0.31f;
    SetCom<ID2D1LinearGradientBrush> g;
    D2D1_GRADIENT_STOP stops[2] = {{0, D2DColor(kSetAccent, a * p.fade)}, {1, D2DColor(kSetAccentTo, a * p.fade)}};
    SetCom<ID2D1GradientStopCollection> coll;
    if (FAILED(p.rt->CreateGradientStopCollection(stops, 2, coll.put())) ||
        FAILED(p.rt->CreateLinearGradientBrush(
            D2D1::LinearGradientBrushProperties(D2D1::Point2F(cx - ix, cy - iy), D2D1::Point2F(cx + ix, cy + iy)),
            coll.get(), g.put())))
        return;
    D2D1_MATRIX_3X2_F old;
    p.rt->GetTransform(&old);
    p.rt->SetTransform(D2D1::Matrix3x2F::Scale(1.4f, 1.4f, D2D1::Point2F(cx, cy)) * old);
    const WCHAR mark = 0xEA18;
    p.rt->DrawText(&mark, 1, glyph, r, g.get());
    p.rt->SetTransform(old);
}

static void Set_DrawCaption(SetPaint& p, SetWindow& w) {
    if (!w.glass) p.Fill({0, 0, w.cw, kSetCapH}, mocha::crust);  // Glass: the window tint already covers it.
    D2D1_RECT_F t = Set_CapTitleRect(w);
    float mid = kSetCapH / 2;
    Set_DrawMark(p, w.fCapGlyph.get(), {t.left, mid - 8, t.left + 16, mid + 8}, w.active ? 1.0f : 0.6f);
    p.Text(w.fCap.get(), kSetTitle, {t.left + 24, 0, t.right, kSetCapH}, w.active ? mocha::text : mocha::overlay2);
    for (int i = 0; i < 3; i++) {
        D2D1_RECT_F b = Set_CapButton(w, i);
        float hov = Set_GlowOf(w, 20 + i);
        if (w.capDown == i + 1) hov = 1;
        if (i == 2) p.Fill(b, mocha::red, 0.92f * hov);
        else p.GradRing(b, Set_Rad(b), hov);
        UINT32 c = i == 2 && hov > 0.5f ? mocha::crust : (w.active ? mocha::text : mocha::overlay2);
        WCHAR glyph = i == 0 ? 0xE921 : i == 1 ? (w.hwnd && IsZoomed(w.hwnd) ? 0xE923 : 0xE922) : 0xE8BB;
        p.Glyph(w.fCapGlyph.get(), glyph, b, c);
    }
}

// Draws the whole window into rt (DIPs). The target's DPI does the scaling.
// The title bar is drawn first; everything else is in content DIPs, shifted down by kSetCapH.
static void Set_PlaceEdit(SetWindow& w);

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
        cp.Text(w.fTitle.get(), kSetPages[w.page].name, {w.contentX, 36, w.contentX + w.contentW, 72}, mocha::text);
        place(1, rise);
        if (kSetPages[w.page].intro && *kSetPages[w.page].intro)
            cp.Text(w.fIntro.get(), kSetPages[w.page].intro, {w.contentX, 76, w.contentX + std::min(w.contentW, kSetMaxW), 76 + 40}, mocha::subtext0);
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
        for (int i = 0; i < 4; i++) {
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
            h.kind = f.kind == SetField::Check ? SetHit::Control : SetHit::Row;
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
           h.kind == SetHit::Scroll || h.kind == SetHit::RailToggle || h.kind == SetHit::Nav;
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

static std::wstring Set_FormatHotkey(UINT mods, UINT vk) { return ::Hotkey_Format(mods, vk); }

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

static bool Set_CaretIsSpace(WCHAR c) { return c == L' ' || c == 0xA0; }

// 0 to 255: the calm fade. Full 0 to 18% of the cycle, gone 50 to 68%, full again at 100%.
static int Set_CaretAlpha(const SetCaretState* s) {
    if (!s->blinking) return 255;
    double p = (double)((GetTickCount64() - s->t0) % (ULONGLONG)s->o.cycleMs) / s->o.cycleMs, v, t;
    if (p < 0.18) v = 1;
    else if (p < 0.50) { t = (p - 0.18) / 0.32; v = 1 - t * t * (3 - 2 * t); }
    else if (p < 0.68) v = 0;
    else { t = (p - 0.68) / 0.32; v = t * t * (3 - 2 * t); }
    return (int)(v * 255 + 0.5);
}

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
    if (s->o.on && GetFocus() == h) {  // Attached while the box already has focus.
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
    o.on = on(L"typingCaret", false);
    o.gradient = on(L"typingCaretGradient", false);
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
    if (o.on) Set_CaretAttach(w.edit, &o);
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
    // A plain hidden holder for the text: the window draws the box itself (Set_DrawEditText).
    DWORD style = WS_CHILD | ES_AUTOHSCROLL | (f.kind == SetField::Number ? ES_NUMBER : 0);
    w.edit = CreateWindowExW(0, L"EDIT", L"", style, 0, 0, 10, 10, w.hwnd, nullptr, GetModuleHandleW(nullptr), nullptr);
    if (!w.edit) return;
    int base = std::clamp(500, 100, 900);
    w.editFont = CreateFontW(-MulDiv(13, w.dpi, 96), 0, 0, 0, base, FALSE, FALSE, FALSE, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS,
                             CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY, DEFAULT_PITCH, w.family.c_str());
    SendMessageW(w.edit, WM_SETFONT, (WPARAM)w.editFont, TRUE);
    SendMessageW(w.edit, EM_SETLIMITTEXT, f.kind == SetField::Number ? 6 : f.kind == SetField::Color ? 7 : 260, 0);
    SetWindowTextW(w.edit, f.kind == SetField::Number ? Set_FieldValue(f).c_str() : f.cur.c_str());
    SetWindowSubclass(w.edit, Set_EditProc, 1, 0);
    Set_CaretOnEdit(w);
    w.editing = k;
    w.editScroll = 0;
    w.editSelA = w.editSelB = w.editCaret = 0;
    w.editDrag = false;
    Set_PlaceEdit(w);
    if (!w.render) SetFocus(w.edit);
    SendMessageW(w.edit, EM_SETSEL, 0, -1);
    Set_Invalidate(w);
}

static void Set_Choose(SetWindow& w, int k, int option) {
    SetField& f = w.fields[k];
    if (option >= 0 && option < (int)f.options.size()) f.cur = f.options[option].first;
    Set_ClosePopup(w);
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
            if (!Set_KeyEnds(f.key, L"settingsAutoApply")) Set_PutValue(f, f.def);
        Set_SetStatus(w, L"Suggested values are back.");
        return;
    }
    for (auto& f : w.fields) Set_PutValue(f, f.def);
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
    if (page == w.page) return;
    if (!w.histNav) {  // A new visit drops the forward steps, as a browser does.
        w.histBack.push_back(w.page);
        if (w.histBack.size() > 50) w.histBack.erase(w.histBack.begin());
        w.histFwd.clear();
    }
    w.page = page;
    if (!w.render) Wh_SetIntValue(L"Settings_Page", page);  // Reopens on this page.
    w.scrollY = w.scrollTarget = 0;
    w.focus = -1000;  // No control selected. Reset uses -1.
    w.kbd = false;  // Nothing is focused yet, so Enter must not act on a footer button.
    w.pageT = Set_Anim(w) ? 0.0f : 1.0f;
    if (w.hwnd) {
        if (page == kSetDefenderPage) {
            ::swfdef::RequestRefresh();
            SetTimer(w.hwnd, kSetDefTimerId, 2000, nullptr);
        } else {
            KillTimer(w.hwnd, kSetDefTimerId);
        }
    }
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
    if (url && wcscmp(url, L"upd:check") == 0) {
        if (g_setWin) Set_UpdCheckNow(*g_setWin);
        return;
    }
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

static void Set_Undo(SetWindow& w) {
    Set_CommitEdit(w, true);
    Set_StopRecording(w);
    Set_ClosePopup(w);
    if (!Set_CanUndo(w) || !g_setWin || g_setWin->hwnd != w.hwnd) return;
    for (auto& u : w.undoValues)
        for (auto& f : w.fields)
            if (u.first == f.key) Set_PutValue(f, u.second);
    w.undoing = true;
    Set_Save(g_setWin);  // The window may be gone after this.
}

static void Set_FooterAction(SetWindow& w, int which) {
    if (which == 3) {
        Set_Undo(w);
    } else if (which == 0) {
        Set_ResetToSuggested(w);
    } else if (which == 1) {
        if (!w.render) DestroyWindow(w.hwnd);  // w is gone after this.
    } else {
        Set_CommitEdit(w, true);
        if (g_setWin && g_setWin->hwnd == w.hwnd) Set_Save(g_setWin);
    }
}

// ---- Saving ---------------------------------------------------------------------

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
    SetWindow& w = *keep;
    if (w.saving) return;
    Set_StopRecording(w);
    const bool undoing = w.undoing;
    w.undoing = false;
    int changed = 0;
    std::wstring params = Set_ChangedParams(w, changed);
    if (!changed) {
        Set_SetStatus(w, L"Nothing changed");
        return;
    }
    std::vector<std::pair<std::wstring, std::wstring>> before;
    for (auto& f : w.fields)
        if (Set_FieldValue(f) != f.value && !(w.applyAuto && f.confirm)) before.push_back({f.key, f.value});
    std::wstring cli = Set_CliPath();
#ifdef SCM_HARNESS
    // Tests check the command instead of running it.
    std::string line = WideToUtf8(Set_QuoteArg(cli.empty() ? L"windhawk-cli.exe" : cli) + L" " + params);
    HANDLE file = CreateFileW((StoragePath() + L"\\settings-save.txt").c_str(), GENERIC_WRITE, 0, nullptr,
                              CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    DWORD written = 0;
    bool ok = file != INVALID_HANDLE_VALUE && WriteFile(file, line.data(), (DWORD)line.size(), &written, nullptr);
    if (file != INVALID_HANDLE_VALUE) CloseHandle(file);
    if (!ok) {
        Set_SetStatus(w, L"Couldn't write settings-save.txt", true);
        return;
    }
    for (auto& f : w.fields)
        if (!(w.applyAuto && f.confirm)) f.value = Set_FieldValue(f);
    w.undoValues = undoing ? decltype(before){} : before;
    Set_SetStatus(w, undoing ? L"Changes undone" : w.applyAuto ? L"Applied" : L"Saved");
    return;
#else
    if (cli.empty()) {
        Set_SetStatus(w, L"Couldn't find windhawk-cli.exe, so nothing was saved", true);
        return;
    }
    // What the store holds once this save lands, so edits made while it runs survive the reload.
    std::vector<std::wstring> sent;
    for (auto& f : w.fields) sent.push_back(w.applyAuto && f.confirm ? f.value : Set_FieldValue(f));
    SHELLEXECUTEINFOW info{sizeof(info)};
    info.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_NOASYNC | SEE_MASK_FLAG_NO_UI;
    info.hwnd = w.hwnd;
    info.lpVerb = L"runas";
    info.lpFile = cli.c_str();
    info.lpParameters = params.c_str();
    info.nShow = SW_HIDE;
    if (!ShellExecuteExW(&info) || !info.hProcess) {
        DWORD error = GetLastError();
        if (error == ERROR_CANCELLED) {
            Set_SetStatus(w, L"Not saved. The admin prompt was turned down.", true);
        } else {
            WCHAR text[96];
            swprintf_s(text, L"Couldn't start windhawk-cli (error %lu)", error);
            Set_SetStatus(w, text, true);
        }
        return;
    }
    w.saving = true;
    Set_SetStatus(w, L"Saving...");
    // Keep painting and handling input while windhawk-cli works.
    bool quit = false, timedOut = false;
    int quitCode = 0;
    ULONGLONG deadline = GetTickCount64() + 15000;
    while (!quit && !w.destroyed) {
        ULONGLONG now = GetTickCount64();
        if (now >= deadline) {
            timedOut = true;
            break;
        }
        DWORD r = MsgWaitForMultipleObjects(1, &info.hProcess, FALSE, (DWORD)(deadline - now), QS_ALLINPUT);
        if (r == WAIT_OBJECT_0) break;
        if (r != WAIT_OBJECT_0 + 1) {
            timedOut = r == WAIT_TIMEOUT;
            break;
        }
        MSG msg;
        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) {
                quit = true;
                quitCode = (int)msg.wParam;
                break;
            }
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }
    }
    DWORD code = 1;
    bool finished = WaitForSingleObject(info.hProcess, 0) == WAIT_OBJECT_0;
    if (finished) GetExitCodeProcess(info.hProcess, &code);
    if (!finished) TerminateProcess(info.hProcess, ERROR_TIMEOUT);
    CloseHandle(info.hProcess);
    w.saving = false;
    if (quit) PostQuitMessage(quitCode);
    if (w.destroyed || !IsWindow(w.hwnd)) return;
    if (!finished && timedOut) {
        Set_SetStatus(w, L"Windhawk didn't answer in 15 seconds. Settings may not be saved.", true);
    } else if (code == 0) {
        std::vector<std::wstring> shown, cur;
        for (auto& f : w.fields) {
            shown.push_back(Set_FieldValue(f));
            cur.push_back(f.cur);
        }
        Set_LoadFields(w);  // Shows what was stored.
        // A field changed while windhawk-cli ran, or held back for Apply, keeps what it shows.
        for (size_t i = 0; i < w.fields.size() && i < sent.size() && i < shown.size(); i++)
            if (shown[i] != sent[i]) w.fields[i].cur = cur[i];
        Set_ApplyFrame(w);  // The title bar and glass switches take effect now, no reopen.
        w.undoValues = undoing ? decltype(before){} : before;
        Set_StoreUndo(w);
        Set_SetStatus(w, undoing ? L"Changes undone" : w.applyAuto ? L"Applied" : L"Saved");
    } else {
        Wh_Log(L"windhawk-cli exit code %lu", code);
        WCHAR text[96];
        swprintf_s(text, L"Windhawk didn't save the settings (code %lu)", code);
        Set_SetStatus(w, text, true);
    }
#endif
}

// ---- Animation tick ----------------------------------------------------------------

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

static void Set_AutoScrollMove(SetWindow& w, bool held) {
    if (held && fabsf(w.mouseY - w.autoY) > kSetAutoDead) w.autoMoved = true;
    SetCursor(LoadCursorW(nullptr, IDC_SIZENS));
}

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

// Focus order: the page's rows, then Reset, Cancel, Save (-1, -2, -3). In a
// multi-column page the rows are walked down one column at a time, the way
// they read on screen, instead of zig-zagging between columns in document order.
static std::vector<int> Set_FocusOrder(const SetWindow& w) {
    std::vector<const SetItem*> rows;
    for (auto& it : w.items)
        if (it.type == SetItem::Row) rows.push_back(&it);
    if (w.colW > 0) {
        std::stable_sort(rows.begin(), rows.end(), [](const SetItem* a, const SetItem* b) {
            if (fabsf(a->x - b->x) > 0.5f) return a->x < b->x;
            return a->y < b->y;
        });
    }
    std::vector<int> order;
    for (auto* it : rows) order.push_back(it->field);
    for (int i : {0, 3, 1, 2})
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
    if (ctrl && vk == 'Z') {  // Undo changes. A typing box keeps its own Ctrl+Z.
        Set_Undo(w);
        return true;
    }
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
            if (w.focus >= 0) Set_ActivateField(w, w.focus, nullptr);
            else if (wasKbd && w.focus <= -1 && w.focus >= -4) Set_FooterAction(w, -1 - w.focus);
            return true;
        }
        case VK_LEFT:
        case VK_RIGHT:
            w.kbd = true;
            Set_Adjust(w, vk == VK_RIGHT ? 1 : -1);
            return true;
        case VK_UP: w.scrollTarget = std::clamp(w.scrollTarget - 60, 0.0f, maxScroll); break;
        case VK_DOWN: w.scrollTarget = std::clamp(w.scrollTarget + 60, 0.0f, maxScroll); break;
        case VK_PRIOR: w.scrollTarget = std::clamp(w.scrollTarget - view * 0.9f, 0.0f, maxScroll); break;
        case VK_NEXT: w.scrollTarget = std::clamp(w.scrollTarget + view * 0.9f, 0.0f, maxScroll); break;
        case VK_HOME: w.scrollTarget = 0; break;
        case VK_END: w.scrollTarget = maxScroll; break;
        case VK_ESCAPE:
            if (!w.render) DestroyWindow(w.hwnd);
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
            Set_Streamer(hwnd);
            if (!w->saving) {
                Set_LoadFields(*w);
                Set_ApplyFrame(*w);
            }
            return 0;
        case WM_APP_SETTINGS_ACTIVATE:
            if (g_settingsOpenPage >= 0) {
                Set_GoPage(*w, g_settingsOpenPage);
                g_settingsOpenPage = -1;
            }
            ShowWindow(hwnd, SW_RESTORE); ForceForeground(hwnd); return 0;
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
            if (wParam == kSetDefTimerId) {
                if (w->page != kSetDefenderPage) {
                    KillTimer(hwnd, kSetDefTimerId);
                    return 0;
                }
                if (!::swfdef::Busy() && GetTickCount64() - ::swfdef::LastReadTick() > 3000)
                    ::swfdef::RequestRefresh();
                ULONGLONG tick = ::swfdef::LastReadTick();
                if (tick && tick != g_setDefShown) {
                    g_setDefShown = tick;
                    Set_DefenderLive(*w);
                    Set_BuildAndClamp(*w);  // Keeps the column layout; a bare rebuild stacks it.
                    Set_Invalidate(*w);
                }
                return 0;
            }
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
                                   Mod_Streamer(w->owner);
    }
    const int offX = GetSystemMetrics(SM_XVIRTUALSCREEN) - 6000, offY = GetSystemMetrics(SM_YVIRTUALSCREEN);
    // The built-in title bar until Set_ApplyFrame reads the switches.
    kSetCapH = 40.0f;
    const DWORD style = WS_OVERLAPPEDWINDOW | WS_CLIPCHILDREN;
    HWND hwnd = CreateWindowExW(0, kSettingsClass, L"Bouncer settings", style,
                                render ? offX : CW_USEDEFAULT, render ? offY : CW_USEDEFAULT, 800, 600, w->owner,
                                nullptr, (HINSTANCE)&__ImageBase, nullptr);
    if (!hwnd) {
        g_setWin.reset();
        return false;
    }
    w->hwnd = hwnd;
    Set_Streamer(hwnd);
    SetPropW(hwnd, kSetAutoProp, (HANDLE)1);  // Seamless Autoscroll leaves this window to Set_AutoScroll*.
    w->dpi = g_setForceDpi ? g_setForceDpi : GetDpiForWindow(hwnd);
    ApplyDarkWindow(hwnd);
    COLORREF caption = RefFromRgb(mocha::crust), captionText = RefFromRgb(mocha::text);
    DwmSetWindowAttribute(hwnd, 35 /* DWMWA_CAPTION_COLOR */, &caption, sizeof(caption));
    DwmSetWindowAttribute(hwnd, 36 /* DWMWA_TEXT_COLOR */, &captionText, sizeof(captionText));
    Set_MakeFormats(*w);
    Set_LoadFields(*w);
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
        // The tray's "Defender settings" row asks for that page; a normal open starts at the first.
        if (g_settingsOpenPage >= 0) {
            w->page = std::clamp(g_settingsOpenPage, 0, kSetPageCount - 1);
            g_settingsOpenPage = -1;
        }
        // Opening straight on the Defender page still needs its first read and refresh timer.
        if (w->page == kSetDefenderPage) {
            ::swfdef::RequestRefresh();
            SetTimer(hwnd, kSetDefTimerId, 2000, nullptr);
        }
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
// The tray menu: the engine's own menu (Set_TrayMenu), rows in the order they always had.
static std::vector<SetMenuItem> TrayItems(const std::vector<TrayRow>& rows) {
    std::vector<SetMenuItem> out;
    for (const TrayRow& r : rows) {
        if (r.separator) out.push_back(Set_MenuSep());
        else if (!r.sub.empty()) out.push_back(Set_MenuSub(r.glyph.c_str(), r.label.c_str(), TrayItems(r.sub), r.disabled));
        else out.push_back(Set_MenuRow(r.id, r.glyph.c_str(), r.label.c_str(), r.checked, r.disabled, r.hint.c_str()));
    }
    return out;
}
int ShowTrayMenu(HWND owner, const POINT* at, const std::vector<TrayRow>& rows) {
    return Set_TrayMenu(owner, TrayItems(rows), at);
}
}  // namespace swfset
