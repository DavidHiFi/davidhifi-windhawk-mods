// ==WindhawkMod==
// @id              seamless-crash-watch
// @name            Impeccable Notifier
// @description     Replaces Windows notification pop-ups with Mocha glass notices in any corner of any screen, warns when a disk runs low, cleans old temp files, and catches crashes and freezes. Click a notice and an AI agent in T3 Code or a terminal takes a look, like Omarchy
// @version         1.5.10
// @author          DavidHiFi
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @include         windhawk-mod.exe
// @architecture    x86-64
// @compilerOptions -ld2d1 -ldwrite -lwindowscodecs -lole32 -loleaut32 -luuid -lgdi32 -luser32 -lshell32 -lshlwapi -ladvapi32 -ldwmapi -lcomctl32 -luxtheme -lcomdlg32 -limm32 -lwevtapi -lshcore -lpropsys -lntdll
// @license         MIT
// @donateUrl       https://ko-fi.com/DavidHiFi
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Impeccable Notifier

Every pop-up Windows would show in the corner of your screen now shows in
this mod's own notice instead: dark Catppuccin Mocha glass, a grey edge that
turns blue to mauve when you point at it, stacked neatly in the corner and
on the screen you pick. A Discord message, a download finishing, a mail: they
all look the same. The notification centre still keeps its list, so nothing
is lost.

It also tells you when a program crashes or freezes, when a disk runs low
on space ("D: is low on space (12 GB free). Want me to take a look?"), and
when it has cleaned old temp files ("Temp files cleaned: 1.2 GB freed").
Click a crash or disk notice and an AI agent takes a look: in a new T3 Code
thread, or in a terminal.

![Impeccable Notifier](https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/media/previews/seamless-crash-watch.png)

## Notifications

- Windows pop-ups (the banners that slide in) are turned off app by app and
  shown as Mocha notices instead. Turn the feature off and every app gets its
  own setting back exactly as it was.
- Each notice shows the app's icon and name, the title and the message. A
  newer message from the same chat replaces the old notice in place.
- Click a notice to open the app, at that message when the app supports it
  (some apps, Discord among them, open on their main page).
  Right-click it to open the app, show it in the notification centre, mute
  the app, keep the app on Windows pop-ups, or close the notice.
- Pick the corner (four corners, top centre or bottom centre) and the screen
  (main screen, the one with the mouse, the one with the active window, or a
  screen by number).
- Do not disturb is respected by default, quiet during full screen is
  optional, and apps can be muted or left on Windows pop-ups by name.
- The first message from an app Windows has never seen may still show the
  Windows way once. Every message after that uses this notice.

## Low disk space

- Every 15 minutes it checks each fixed drive. A drive is low when it has 10%
  or less free and 20 GB or less free (both numbers and the rule are
  settings).
- Click the notice and an agent looks at what fills the drive. It only
  suggests what could go and asks before it deletes anything.
- Right-click to snooze the drive for a day, never warn about it again, or
  open it.

## Temp files

- Every hour it adds up what is in your temp folder. Past 500 MB (both
  numbers are settings) it removes the files older than a day and shows a
  notice: "Temp files cleaned: 1.2 GB freed". Click the notice to open the
  folder.
- Files a program is still using are skipped, and so are the folders running
  AI agents and Windhawk helpers keep their work in.
- The Windows temp folder can be included too (off by default).

## Crashes and freezes

- Watches the Windows Application log for crashes (Application Error, event
  1000), and optionally for programs Windows closed because they hung.
- Also catches crashes from the exit code (access violation, stack overflow,
  heap corruption, fail fast and the rest), so it still works on a PC where
  Windows Error Reporting is turned off and no crash event is ever written.
- Catches a program that freezes while it is still open: "Notepad is not
  responding" shows after 15 seconds and goes away by itself if the program
  wakes up. The menu has Wait, Close the app and Find out why with AI. If
  the frozen one is a Windhawk mod helper, it names the mod and offers
  Restart the mod.
- Quiets idle Windhawk helpers: a helper that has done nothing for 5 minutes
  gives its memory back and runs gently until it has work again. Mods that
  listen for keys or the mouse are left alone, and you can add more.
- Click a crash notice: it writes a crash report (program, path, error code,
  faulting module, the Windows Error Reporting folder, earlier crashes of the
  same program) and opens the agent with that report.
- Right-click: diagnose, copy the crash details, open Event Viewer, mute the
  program, or close the notice. Middle-click closes any notice.

## The agent

- Open it in T3 Code (a new thread in the project, provider and model you
  pick) or in a terminal (Windows Terminal or a console window). If T3 Code
  does not answer, the terminal opens instead.
- Claude Code is the default terminal agent; Codex, OpenCode, Gemini CLI or
  your own command work too.
- The agent runs as you, without admin rights, even though Windhawk itself
  runs elevated. It only reads: the report tells it to leave the system as it
  found it.

## Everywhere

- A notice counts down the seconds it has left (3.0, 2.9, 2.8) beside its X,
  then fades away. Set the time, the countdown and the fade in settings.
- The timer pauses while you hover. Notices stack, oldest nearest the corner,
  and keep clear of pop-ups from other Seamless mods.
- Tray icon: click it for settings; right-click it to pause notices, see
  recent crashes, show a test notice, a test disk warning or a test temp
  notice, clean temp files now, unmute a program or open the reports.
- History: the settings window's History page lists the last 50 crashes, kept
  across restarts.
- Everything is a setting: corner and screen, size, timing, the text, font,
  sizes and weights, every colour, glass, corners, border, the agent, its
  model and extra instructions, and where it opens.

## What's new in 1.5.10

- A temp clean reports how much is actually left. The hover edge only repaints while it is moving.

## What's new in 1.5.9

- A new notice is drawn before it appears, so it no longer flashes as an empty card for a frame.

## What's new in 1.5.8

- Stacked notices take turns. One fades where it is, the ones behind it then close the gap together, and a new one slides in only after that. The rest stay still, so the stack no longer shimmers.

## What's new in 1.5.7

- The notification centre uses the same dark look as the notices. The pale chips are gone. Turn it off under Notifications.

## What's new in 1.5.6

- A settings button sits beside the X and opens this mod's settings.

## What's new in 1.5.5

- Notices leave after 3 seconds, count down beside the X, and fade away. Each part has its own setting.

## What's new in 1.5.2

- Undo changes: after you save settings, a button (or Ctrl+Z) puts them back.
- Streamer mode (in settings) keeps this mod out of clips and screen shares.

## What's new in 1.5.1

- Low disk space and temp cleaner notices show even while Do not disturb is on.

## What's new in 1.5.0

- Separate Low disk space and Temp cleaner pages in the settings window, with quick test and clean-now buttons right inside the GUI.
- Added a Watch for crashes switch, optional silent temp cleaning, clean-on-startup, custom temp exclude patterns, and custom icon colors for low disk space and temp cleaner notices.

## What's new in 1.4.3

- Cleans old temp files when they pile up and shows the notice itself, in
  the same Mocha notice, instead of another app's pop-up. "Clean temp files
  automatically" turns it on and off, and the tray menu can clean now.
- The typing cursor in the settings window now follows its gradient and blink
  settings.

## What's new in 1.4.0

- New name: Impeccable Notifier (it was Seamless Crash Watch). Your settings
  carry over.
- Replaces Windows notification pop-ups with its own notices, on the corner
  and screen you choose.
- Warns when a disk is low on space and offers an agent to look into it.
- Can open the agent in a new T3 Code thread instead of a terminal.
- The typing cursor in the settings window is the plain Windows one by
  default.
- Tray menu: show a test notification or a test disk warning.

## What's new in 1.3.12

- The close button on a notice has a dark fill and a grey edge, and the edge turns blue to mauve when you point at it. The light grey fill is gone.

## What's new in 1.3.9

- Uses far less processor time: it looks for newly opened programs every 3 seconds instead of twice a second, and Windows tells it the moment one closes. Its notices now keep clear of pop-ups from other Seamless mods.

## What's new in 1.3.7

- The settings window uses the full width with one to three columns, can apply changes straight away (off by default), and shows pictures for the About links. The About page and link cards grow to fit their text in a narrow settings window.

## What's new in 1.3.3

- Title bar menus (right-click the title bar, or Alt+Space) now really get the same
  blurred Mocha body as every other menu. They opened pitch black before.

## Credits

Based on the crash notice and the diagnose-crash skill in Omarchy by David
Heinemeier Hansson (https://github.com/basecamp/omarchy), MIT license. The
skill is adapted here from Linux (coredumpctl, journalctl) to Windows (the
event log, Windows Error Reporting and crash dumps). The robot icon is
nf-md-robot_dead from Nerd Fonts, as in Omarchy.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- notifyOn: true
  $name: "Replace Windows pop-ups"
  $description: "Show every app's notification in these notices instead of the Windows pop-up. The notification centre still keeps its list. Off gives every app its own pop-up setting back."
- notifyKeepNative: ""
  $name: "Keep Windows pop-ups for these apps"
  $description: "App names or IDs split with \";\", such as Microsoft.WindowsAlarms*. * and ? work as wildcards. These apps keep the normal Windows pop-up."
- notifyMuted: ""
  $name: "Muted apps"
  $description: "App names or IDs split with \";\". Their notifications still go to the notification centre but show no notice. Right-click a notice to add one."
- notifyRespectDnd: true
  $name: "Respect Do not disturb"
  $description: "No app notices while Do not disturb is on. They still go to the notification centre."
- notifyQuietFullscreen: false
  $name: "Quiet app notices during full screen"
  $description: "No app notices while a game, video or presentation fills the screen."
- notifyTimeout: 3
  $name: "App notices stay for (seconds)"
  $description: "0 to 300 (Suggested: 3). 0 keeps them until you click or close them. Hovering pauses the timer."
- notifyLines: 3
  $name: "Message lines"
  $description: "1 to 8 (Suggested: 3). Longer messages end with an ellipsis."
- notifyShowImage: true
  $name: "Show the app icon"
  $description: "Show the app's icon, or the sender's picture when the app sends one, instead of the robot glyph."
- notifySound: false
  $name: "Play a sound for app notices"
  $description: "Off by default because Windows may still play the app's own sound."
- panelMatch: true
  $name: "Notification centre matches the notices"
  $description: "The notification panel uses the same dark look as these notices. Off puts the panel back how it was."
- panelCountBubble: false
  $name: "Show the grouped count bubble"
  $description: "The +N notifications chip. Off, that count is plain text and still opens the group."
- diskOn: true
  $name: "Warn when a disk is low"
  $description: "Show a notice when a fixed drive runs low on space. Click it and an agent looks at what fills the drive."
- diskPercent: 10
  $name: "Low below this much free (%)"
  $description: "1 to 50 (Suggested: 10)."
- diskGb: 20
  $name: "Low below this much free (GB)"
  $description: "1 to 2000 (Suggested: 20)."
- diskRule: "both"
  $name: "Counts as low when"
  $description: "Both waits until the free percent and the free GB are both under their limits. Either warns as soon as one is."
  $options:
  - both: "Both numbers are under"
  - either: "Either number is under"
- diskMinutes: 15
  $name: "Check every (minutes)"
  $description: "1 to 240 (Suggested: 15)."
- diskSnoozeHours: 24
  $name: "Snooze for (hours)"
  $description: "1 to 720 (Suggested: 24). After a warning or a snooze, the same drive stays quiet this long."
- diskIgnore: ""
  $name: "Never warn about these drives"
  $description: "Drive letters split with \";\", such as E; F."
- tempOn: true
  $name: "Clean temp files automatically"
  $description: "When temporary files pile up past the size below, old ones are removed and a notice says how much was freed. Click the notice to open the folder."
- tempMb: 500
  $name: "Clean when temp is over (MB)"
  $description: "100 to 100000 (Suggested: 500)."
- tempMinutes: 60
  $name: "Check temp every (minutes)"
  $description: "5 to 1440 (Suggested: 60)."
- tempAgeHours: 24
  $name: "Only files older than (hours)"
  $description: "1 to 720 (Suggested: 24). Files a program is still using are skipped."
- tempWindows: false
  $name: "Include the Windows temp folder"
  $description: "Also clean the Windows temp folder. Needs admin rights, which Windhawk has. Other accounts' files are left alone."
- tempNotify: true
  $name: "Show a notice after cleaning"
  $description: "Show a notice with how much space was freed after automatic cleaning. Manual cleans always show a notice."
- tempOnStart: false
  $name: "Clean temp files on startup"
  $description: "Run a temp check shortly after the mod starts, in addition to the regular schedule."
- tempExclude: "*.lock; *.lck; windhawk*"
  $name: "Never delete these files"
  $description: "File or folder patterns split with \";\". * and ? work as wildcards. Running AI agents and Windhawk helpers are always skipped."
- crashOn: true
  $name: "Watch for crashes"
  $description: "Show a notice when a program crashes or exits with a fatal error. Click the notice to diagnose it with AI."
- onlyMine: true
  $name: "Only my programs"
  $description: "Show crashes of programs you run. Off, crashes of services and other accounts show too."
- includeHangs: false
  $name: "Programs that stop responding"
  $description: "Also show a notice when Windows closes a program that hung."
- quietFullscreen: true
  $name: "Quiet during full screen"
  $description: "No notice while a game, video or presentation fills the screen. It still shows in the tray menu."
- quietSeconds: 60
  $name: "Quiet time per program (seconds)"
  $description: "0 to 3600 (Suggested: 60). A program that keeps crashing shows one notice in this time."
- catchFrozen: true
  $name: "Catch frozen programs"
  $description: "Show a notice when a program stops answering for a while. It goes away on its own if the program wakes up."
- frozenSeconds: 15
  $name: "Seconds before it counts as frozen"
  $description: "5 to 120 (Suggested: 15)."
- frozenIgnore: ""
  $name: "Never watch these for freezes"
  $description: "Program names split with \";\", such as game.exe; helper.exe. * and ? work as wildcards."
- ignoredPrograms: ""
  $name: "Never show"
  $description: "Program names split with \";\", such as game.exe; helper.exe. * and ? work as wildcards."
- mutedPrograms: ""
  $name: "Muted programs"
  $description: "Programs muted from a notice's right-click menu. Delete a name to hear about it again."
- quietHelpers: true
  $name: "Quiet idle helpers"
  $description: "A Windhawk helper that has done nothing for a while gives its memory back and runs gently until it has work again. Mods that listen for keys or the mouse stay as they are."
- quietMinutes: 5
  $name: "Minutes idle before quieting"
  $description: "1 to 60 (Suggested: 5)."
- quietNever: "seamless-window-manager; seamless-autoscroll; seamless-autoscroll-global; seamless-key-click; seamless-dictate; seamless-autoclicker; seamless-crosshair; seamless-borders; seamless-wobbly-windows; zoomit; seamless-snipper; fast-backspace; remap-copilot-key; force-kill-active-window; cursor-idle-fade; pointer-afterimage-plus; taskbar-hover-animations; parallax-wallpaper; halo-launcher; smart-process-priority-ram-optimizer"
  $name: "Never quiet these mods"
  $description: "Mod names split with \";\", such as zoomit. * and ? work as wildcards."
- position: "topRight"
  $name: "Position"
  $description: "The screen corner the notices stack from."
  $options:
  - topRight: "Top right"
  - topCenter: "Top center"
  - topLeft: "Top left"
  - bottomRight: "Bottom right"
  - bottomCenter: "Bottom center"
  - bottomLeft: "Bottom left"
- monitor: "primary"
  $name: "Screen"
  $description: "Which screen the notices show on."
  $options:
  - primary: "Main screen"
  - cursor: "The screen with the mouse"
  - active: "The screen with the active window"
  - specific: "A screen by number"
- monitorNumber: 1
  $name: "Screen number"
  $description: "1 to 9 (Suggested: 1). Used when Screen is \"A screen by number\". 1 is the main screen, then left to right."
- margin: 16
  $name: "Distance from the edge"
  $description: "0 to 200 (Suggested: 16)."
- gap: 10
  $name: "Space between notices"
  $description: "0 to 60 (Suggested: 10)."
- width: 380
  $name: "Width"
  $description: "240 to 800 (Suggested: 380)."
- maxNotices: 4
  $name: "Notices at once"
  $description: "1 to 10 (Suggested: 4). The oldest closes when a new one needs room."
- timeout: 3
  $name: "Stays for (seconds)"
  $description: "0 to 300 (Suggested: 3). 0 keeps it until you click or close it. Hovering pauses the timer."
- showCountdown: true
  $name: "Show the seconds left"
  $description: "Counts down beside the X: 3.0, 2.9, 2.8. Notices that wait for you show no countdown."
- fadeMs: 400
  $name: "Fade away (1000 = 1 second)"
  $description: "0 to 2000 (Suggested: 400). How long a notice takes to fade when it leaves. 0 closes it at once. Needs Slide in."
- animations: true
  $name: "Slide in"
  $description: "Notices slide in from the edge and fade their border on hover."
- hoverMs: 140
  $name: "Hover fade (1000 = 1 second)"
  $description: "0 to 600 (Suggested: 140)."
- playSound: false
  $name: "Play a sound"
  $description: "The Windows error sound when a notice shows."
- titleText: "Process crashed: {name}"
  $name: "Title"
  $description: "{name} is the program, {pid} its program number, {code} the error code."
- bodyText: "Click to diagnose with AI"
  $name: "Second line"
  $description: "Leave it empty for a one line notice."
- showDetails: false
  $name: "Show the error"
  $description: "A third line with the error code and the part of the program that failed."
- fontFamily: "FiraCode Nerd Font"
  $name: "Font"
  $description: "Any installed font. Segoe UI is used when this one is missing."
- titleSize: 14
  $name: "Title size"
  $description: "9 to 32 (Suggested: 14)."
- titleWeight: "600"
  $name: "Title weight"
  $description: "Choose how bold the notification title looks."
  $options:
  - 300: "Light"
  - 400: "Regular"
  - 500: "Medium"
  - 600: "Semibold"
  - 700: "Bold"
  - 800: "Extra bold"
- bodySize: 12
  $name: "Second line size"
  $description: "8 to 28 (Suggested: 12)."
- bodyWeight: "400"
  $name: "Second line weight"
  $description: "Choose how bold the message looks."
  $options:
  - 300: "Light"
  - 400: "Regular"
  - 500: "Medium"
  - 600: "Semibold"
  - 700: "Bold"
  - 800: "Extra bold"
- showIcon: true
  $name: "Icon"
  $description: "The robot icon from Omarchy, on the left."
- iconSize: 24
  $name: "Icon size"
  $description: "12 to 48 (Suggested: 24)."
- textColor: "#CDD6F4"
  $name: "Title color"
  $description: "In hexadecimal, like #CDD6F4."
- bodyColor: "#A6ADC8"
  $name: "Second line color"
  $description: "In hexadecimal, like #A6ADC8."
- iconColor: "#F38BA8"
  $name: "Icon color"
  $description: "In hexadecimal, like #F38BA8."
- diskIconColor: "#F9E2AF"
  $name: "Low disk icon color"
  $description: "Drive icon color for low disk space warnings. In hexadecimal, like #F9E2AF."
- tempIconColor: "#A6E3A1"
  $name: "Temp cleaner icon color"
  $description: "Drive icon color for temp cleaned notices. In hexadecimal, like #A6E3A1."
- backgroundColor: "#1E1E2E"
  $name: "Background color"
  $description: "In hexadecimal, like #1E1E2E."
- borderColor: "#45475A"
  $name: "Border color"
  $description: "The edge at rest. In hexadecimal, like #45475A."
- hoverColor1: "#89B4FA"
  $name: "Hover gradient start"
  $description: "In hexadecimal, like #89B4FA."
- hoverColor2: "#CBA6F7"
  $name: "Hover gradient end"
  $description: "In hexadecimal, like #CBA6F7."
- glass: true
  $name: "Frosted glass"
  $description: "Blur what is behind the notice. Off, or with transparency effects off in Windows, it is solid."
- tint: 82
  $name: "Glass tint (%)"
  $description: "50 to 100 (Suggested: 82). How much of the background color covers the blur."
- corners: "round"
  $name: "Corners"
  $description: "Choose the shape of the notification corners."
  $options:
  - round: "Round"
  - small: "Slightly round"
  - square: "Square"
- borderWidth: 2
  $name: "Border width"
  $description: "1 to 4 (Suggested: 2)."
- agentTarget: "terminal"
  $name: "Open the agent in"
  $description: "Where a click on a crash, freeze or disk notice opens the agent. If T3 Code does not answer, the terminal opens instead."
  $options:
  - terminal: "A terminal"
  - t3: "A new T3 Code thread"
- t3Project: ""
  $name: "T3 Code project"
  $description: "A folder inside a T3 Code project, or the project's ID, such as H:\\Projects\\Tools. Leave it empty for the folder in Start in, or T3 Code's No project list."
- t3Provider: ""
  $name: "T3 Code provider"
  $description: "A provider instance ID from T3 Code. Fill in both provider and model, or leave both blank for T3 Code's defaults."
- t3Model: ""
  $name: "T3 Code model"
  $description: "A model ID for the selected provider instance. Fill in both provider and model, or leave both blank for T3 Code's defaults."
- agent: "claude"
  $name: "AI agent"
  $description: "Which agent opens when you click a notice."
  $options:
  - claude: "Claude Code"
  - codex: "Codex"
  - opencode: "OpenCode"
  - gemini: "Gemini CLI"
  - custom: "My own command (below)"
- model: ""
  $name: "Model"
  $description: "Leave it empty for the agent's own default, or type a model name such as opus or gpt-5."
- customCommand: ""
  $name: "Your own command"
  $description: "A PowerShell command for \"My own command\". {prompt} is the request, {report} the crash report file and {name} the program, such as aider --message {prompt}"
- extraPrompt: ""
  $name: "Extra instructions"
  $description: "Added to the request, such as \"Answer in Dutch\" or \"Keep it short\"."
- terminal: "wt"
  $name: "Terminal"
  $description: "Where the agent runs."
  $options:
  - wt: "Windows Terminal"
  - console: "A PowerShell window"
- workingFolder: ""
  $name: "Start in"
  $description: "The folder the agent starts in. Leave it empty for the crash reports folder."
- keepReports: 50
  $name: "Crash reports to keep"
  $description: "5 to 500 (Suggested: 50). Each click writes a report the agent reads; older ones are removed."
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
- streamerMode: false
  $name: Streamer mode
  $description: Hides this mod from clips, recordings and screen shares. You still see and use it.
- settingsTrayIcon: true
  $name: "Tray icon"
  $description: "Click it to open these settings. Right-click it to pause notices, see recent crashes or unmute a program. When off, change settings in Windhawk."
- settingsAutoApply: false
  $name: Apply changes straight away
  $description: On, every change applies the moment you make it and there is no Save button. Off, changes wait for Save.
- historyConfirm: true
  $name: "Ask before removing"
  $description: "On, the trash button and \"Remove from history\" ask first. Off, a crash leaves the list at once."
*/
// ==/WindhawkModSettings==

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
#include <windowsx.h>
#include <shellapi.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <shldisp.h>
#include <exdisp.h>
#include <shlguid.h>
#include <servprov.h>
#include <commctrl.h>
#include <dwmapi.h>
#include <uxtheme.h>
#include <d2d1.h>
#include <d2d1_1.h>
#include <d2d1helper.h>
#include <dwrite.h>
#include <wincodec.h>
#include <imm.h>
#include <winevt.h>
#include <tlhelp32.h>
#include <psapi.h>
#include <sddl.h>
#include <shellscalingapi.h>
#include <propkey.h>
#include <propvarutil.h>
#include <winioctl.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <cwctype>
#include <deque>
#include <map>
#include <memory>
#include <mutex>
#include <set>
#include <string>
#include <vector>
#include <cstddef>

#include <windhawk_tool_mod.h>

// ---- blocks/toast_slots.h (shared with other DavidHiFi mods) ----
// toast_slots.h - pop-ups from different mods never sit on top of each other.
//
// One small header for every DavidHiFi mod that shows a pop-up (toast, OSD,
// notice card). Each pop-up claims a slot in one table shared by every process
// on the desktop. A pop-up that would land on an earlier one is moved away from
// it (up for bottom anchors, down for top anchors). When a pop-up closes, the
// later ones are laid out again and told to slide back.
//
// Rules it keeps:
// - Cross-process: a named file mapping and a named mutex in the Local\
//   namespace, labelled low integrity so normal, elevated and uiAccess hosts
//   all share one table.
// - No stale slots: a slot whose window is gone, belongs to another process
//   now, or has stayed hidden past the grace time is dropped on the next call.
//   A process that dies has its windows destroyed by Windows, so its slots go
//   with them.
// - No polling, no threads, no timers. Nothing is created until the first
//   Claim. The only cost while nothing shows is one open 4 KB mapping.
// - Animation friendly: Claim and Get hand back the final rect. The pop-up
//   animates to it with its own motion settings. When others move, each moved
//   pop-up gets ChangedMessage() posted to its window and calls Get to read its
//   new rect, then slides there.
//
// Use:
//   toast_slots::Ticket t;               // keep one per pop-up window
//   RECT want = ...;                     // where it would sit alone (physical px)
//   RECT at;
//   toast_slots::Claim(hwnd, want, toast_slots::Stack::Up, &t, &at);
//   // show at `at` (animate in towards it)
//   // in the window proc:
//   //   if (msg == toast_slots::ChangedMessage()) { RECT r; if (Get(t, &r)) SlideTo(r); }
//   // when the close animation ends, or in WM_DESTROY:
//   toast_slots::Release(&t);
//
// Rects are physical pixels (per-monitor DPI aware v2), the same space as
// SetWindowPos in a per-monitor aware thread. A pop-up whose thread is not
// per-monitor aware converts with LogicalToPhysicalPointForPerMonitorDPI first,
// or it lands in a different space from everyone else's.
//
// Never blocks: the shared lock is waited on for at most kLockWaitMs. If the
// table can't be opened or the lock isn't free in time, Claim hands back the
// pop-up's own rect and it shows where it always did.
//
// Limits: a slot whose owner died is swept on the next Claim or Release from
// anyone, not the moment it dies (there is no watcher). Processes in an app
// container get their own Local\ namespace and so their own table.

// Needs the Windows 10 API set (per-monitor DPI calls). Windhawk's build
// already defines _WIN32_WINNT=0x0A00.
#include <windows.h>
#include <sddl.h>
#include <stdint.h>

namespace toast_slots {

enum class Stack : uint32_t {
    Up = 0,    // bottom anchors: later pop-ups move up
    Down = 1,  // top anchors: later pop-ups move down
};

struct Ticket {
    int32_t index = -1;
    uint64_t seq = 0;
};

constexpr int kMaxSlots = 16;
constexpr int kGapPx = 8;  // space between two stacked pop-ups

// A slot whose window has stayed hidden this long after it was claimed is
// treated as forgotten and dropped. Pop-ups that are created hidden and shown
// right after the claim are well inside it.
inline DWORD g_hiddenGraceMs = 5000;

// Longest wait for the shared lock. It is only ever held for a few
// microseconds, so this is reached only when a holder is frozen.
constexpr DWORD kLockWaitMs = 50;

namespace detail {

constexpr uint32_t kMagic = 0x54534C31;  // "TSL1"
constexpr wchar_t kChangedMsg[] = L"DavidHiFi.ToastSlots.Changed";

// Variables, not constants, so a test can use its own table and stand in
// for IsWindowVisible. Set them before the first call, never after.
inline const wchar_t* g_mapName = L"Local\\DavidHiFi.ToastSlots.v1";
inline const wchar_t* g_lockName = L"Local\\DavidHiFi.ToastSlots.v1.Lock";
inline BOOL(WINAPI* g_isShown)(HWND) = IsWindowVisible;

struct Slot {
    uint32_t pid;        // 0 = free
    uint32_t stack;      // Stack
    uint64_t hwnd;       // the pop-up window
    uint64_t seq;        // claim order, never reused
    uint64_t claimedAt;  // GetTickCount64 at claim
    RECT want;           // where it would sit alone
    RECT at;             // where it sits now
    RECT work;           // work area of its monitor
};

struct Table {
    uint32_t magic;
    uint32_t size;
    uint64_t nextSeq;
    Slot slots[kMaxSlots];
};

// 32-bit tool mods and 64-bit hosts share one table, so the layout must be
// the same in both.
static_assert(sizeof(Slot) == 80, "Slot layout must match in x86 and x64");
static_assert(sizeof(Table) == 16 + 80 * kMaxSlots, "Table layout must match in x86 and x64");

// Window handles are 32-bit values on every Windows; store them that way and
// sign-extend on the way back, the documented 32/64-bit interop rule.
inline uint64_t PackHwnd(HWND h) { return (uint32_t)(uintptr_t)h; }
inline HWND UnpackHwnd(uint64_t v) { return (HWND)(intptr_t)(int32_t)(uint32_t)v; }

inline HANDLE g_map = nullptr;
inline HANDLE g_lock = nullptr;
inline Table* g_table = nullptr;
inline SRWLOCK g_openLock = SRWLOCK_INIT;

// Everyone may use it, and the low-integrity label lets processes at any
// integrity level open what another level created.
inline bool MakeSecurity(SECURITY_ATTRIBUTES* sa, PSECURITY_DESCRIPTOR* sd) {
    if (!ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"D:(A;;GA;;;WD)(A;;GA;;;SY)(A;;GA;;;BA)S:(ML;;NW;;;LW)",
            SDDL_REVISION_1, sd, nullptr)) {
        *sd = nullptr;
        return false;
    }
    sa->nLength = sizeof(*sa);
    sa->lpSecurityDescriptor = *sd;
    sa->bInheritHandle = FALSE;
    return true;
}

inline bool Open() {
    AcquireSRWLockExclusive(&g_openLock);
    if (!g_table) {
        SECURITY_ATTRIBUTES sa{};
        PSECURITY_DESCRIPTOR sd = nullptr;
        SECURITY_ATTRIBUTES* psa = MakeSecurity(&sa, &sd) ? &sa : nullptr;
        HANDLE lock = CreateMutexW(psa, FALSE, g_lockName);
        if (!lock) lock = OpenMutexW(SYNCHRONIZE | MUTEX_MODIFY_STATE, FALSE, g_lockName);
        // A label the token can't set fails the create: try plain security.
        if (!lock && psa) lock = CreateMutexW(nullptr, FALSE, g_lockName);
        HANDLE map = CreateFileMappingW(INVALID_HANDLE_VALUE, psa, PAGE_READWRITE, 0,
                                        sizeof(Table), g_mapName);
        if (!map) map = OpenFileMappingW(FILE_MAP_READ | FILE_MAP_WRITE, FALSE, g_mapName);
        if (!map && psa)
            map = CreateFileMappingW(INVALID_HANDLE_VALUE, nullptr, PAGE_READWRITE, 0,
                                     sizeof(Table), g_mapName);
        if (sd) LocalFree(sd);
        Table* t = map ? (Table*)MapViewOfFile(map, FILE_MAP_READ | FILE_MAP_WRITE, 0, 0,
                                               sizeof(Table))
                       : nullptr;
        if (lock && t) {
            g_lock = lock;
            g_map = map;
            g_table = t;
        } else {
            if (t) UnmapViewOfFile(t);
            if (map) CloseHandle(map);
            if (lock) CloseHandle(lock);
        }
    }
    bool ok = g_table != nullptr;
    ReleaseSRWLockExclusive(&g_openLock);
    return ok;
}

struct Guard {
    bool held = false;
    Guard() {
        if (!Open()) return;
        DWORD r = WaitForSingleObject(g_lock, kLockWaitMs);
        // An abandoned lock means a process died while holding it. The table
        // is still ours; the sweep below repairs anything half written.
        held = r == WAIT_OBJECT_0 || r == WAIT_ABANDONED;
        if (held && (g_table->magic != kMagic || g_table->size != sizeof(Table))) {
            ZeroMemory(g_table, sizeof(Table));
            g_table->magic = kMagic;
            g_table->size = sizeof(Table);
            g_table->nextSeq = 1;
        }
    }
    ~Guard() {
        if (held) ReleaseMutex(g_lock);
    }
};

inline bool Overlaps(const RECT& a, const RECT& b, int gap) {
    return a.left < b.right + gap && b.left < a.right + gap && a.top < b.bottom + gap &&
           b.top < a.bottom + gap;
}

inline bool SameWork(const RECT& a, const RECT& b) {
    return a.left == b.left && a.top == b.top && a.right == b.right && a.bottom == b.bottom;
}

inline bool Live(const Slot& s, uint64_t now) {
    if (!s.pid) return false;
    HWND h = UnpackHwnd(s.hwnd);
    if (!IsWindow(h)) return false;
    DWORD pid = 0;
    GetWindowThreadProcessId(h, &pid);
    if (pid != s.pid) return false;
    if (!g_isShown(h) && now - s.claimedAt > g_hiddenGraceMs) return false;
    return true;
}

// Place slot i against every live slot claimed before it on the same monitor.
inline void PlaceOne(Table* t, int i) {
    Slot& me = t->slots[i];
    RECT r = me.want;
    const int h = r.bottom - r.top;
    const int w = r.right - r.left;
    const bool up = me.stack == (uint32_t)Stack::Up;
    int column = 0;
    // Each pass either moves past at least one earlier pop-up or ends, and
    // each column holds at most kMaxSlots, so this bound is never the reason
    // the loop stops while still overlapping.
    for (int pass = 0; pass < kMaxSlots * (kMaxSlots + 2); pass++) {
        bool moved = false;
        for (int j = 0; j < kMaxSlots; j++) {
            const Slot& o = t->slots[j];
            if (j == i || !o.pid || o.seq >= me.seq || !SameWork(o.work, me.work)) continue;
            if (!Overlaps(r, o.at, kGapPx - 1)) continue;
            if (up) {
                r.bottom = o.at.top - kGapPx;
                r.top = r.bottom - h;
            } else {
                r.top = o.at.bottom + kGapPx;
                r.bottom = r.top + h;
            }
            moved = true;
        }
        // Only a move can push it past the edge: a pop-up that asked to sit
        // past it on its own is left where it asked.
        const bool outside = up ? r.top < me.work.top : r.bottom > me.work.bottom;
        if (moved && outside) {
            // The column is full: start a new column beside it, away from the
            // nearer screen edge, back at the anchor height.
            column++;
            const bool rightHalf = (me.want.left + me.want.right) / 2 >
                                   (me.work.left + me.work.right) / 2;
            const int shift = column * (w + kGapPx);
            r.left = rightHalf ? me.want.left - shift : me.want.left + shift;
            r.right = r.left + w;
            r.top = me.want.top;
            r.bottom = me.want.bottom;
            if (r.left < me.work.left || r.right > me.work.right) {
                r = me.want;  // nowhere left: sit at the anchor rather than off screen
                break;
            }
            continue;
        }
        if (!moved) break;
    }
    me.at = r;
}

// Drop dead slots and lay every live one out again in claim order. Posts
// ChangedMessage to each pop-up whose rect moved, except `skip`.
inline void Relayout(Table* t, HWND skip) {
    const uint64_t now = GetTickCount64();
    for (int i = 0; i < kMaxSlots; i++)
        if (t->slots[i].pid && !Live(t->slots[i], now)) ZeroMemory(&t->slots[i], sizeof(Slot));
    int order[kMaxSlots];
    int n = 0;
    for (int i = 0; i < kMaxSlots; i++)
        if (t->slots[i].pid) order[n++] = i;
    for (int a = 1; a < n; a++)
        for (int b = a; b > 0 && t->slots[order[b]].seq < t->slots[order[b - 1]].seq; b--) {
            int x = order[b];
            order[b] = order[b - 1];
            order[b - 1] = x;
        }
    UINT msg = 0;
    for (int k = 0; k < n; k++) {
        Slot& s = t->slots[order[k]];
        RECT before = s.at;
        PlaceOne(t, order[k]);
        HWND h = UnpackHwnd(s.hwnd);
        if (!msg) msg = RegisterWindowMessageW(kChangedMsg);
        if (h != skip && !EqualRect(&before, &s.at)) PostMessageW(h, msg, (WPARAM)order[k], 0);
    }
}

inline RECT WorkAreaFor(const RECT& r) {
    DPI_AWARENESS_CONTEXT old =
        SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(MonitorFromRect(&r, MONITOR_DEFAULTTONEAREST), &mi);
    if (old) SetThreadDpiAwarenessContext(old);
    return mi.rcWork;
}

}  // namespace detail

// The registered message posted to a pop-up whose rect changed.
inline UINT ChangedMessage() {
    static UINT msg = RegisterWindowMessageW(detail::kChangedMsg);
    return msg;
}

// Claims a slot for `hwnd`. `want` is where the pop-up would sit with nothing
// else on screen. `*placed` gets where it should sit now. Returns false when
// the table can't be used (then `*placed` is `want`, so the caller still
// shows its pop-up). Claiming again with a ticket that is still held moves
// that pop-up instead (use it when the pop-up changes size).
inline bool Claim(HWND hwnd, const RECT& want, Stack stack, Ticket* ticket, RECT* placed) {
    if (placed) *placed = want;
    if (!hwnd || !ticket) return false;
    // Let a lower-integrity process tell an elevated pop-up to move.
    ChangeWindowMessageFilterEx(hwnd, ChangedMessage(), MSGFLT_ALLOW, nullptr);
    detail::Guard g;
    if (!g.held) return false;
    detail::Table* t = detail::g_table;
    int i = -1;
    if (ticket->index >= 0 && ticket->index < kMaxSlots &&
        t->slots[ticket->index].seq == ticket->seq &&
        t->slots[ticket->index].pid == GetCurrentProcessId())
        i = ticket->index;
    detail::Relayout(t, hwnd);  // sweeps stale slots first
    if (i >= 0 && !t->slots[i].pid) i = -1;  // ours was swept
    if (i < 0) {
        for (int k = 0; k < kMaxSlots; k++)
            if (!t->slots[k].pid) {
                i = k;
                break;
            }
        if (i < 0) {
            *ticket = Ticket{};
            return false;
        }
        detail::Slot& s = t->slots[i];
        s.pid = GetCurrentProcessId();
        s.seq = t->nextSeq++;
        s.claimedAt = GetTickCount64();
    }
    detail::Slot& s = t->slots[i];
    s.hwnd = detail::PackHwnd(hwnd);
    s.stack = (uint32_t)stack;
    s.want = want;
    s.work = detail::WorkAreaFor(want);
    s.at = want;
    detail::Relayout(t, hwnd);
    ticket->index = i;
    ticket->seq = s.seq;
    if (placed) *placed = s.at;
    return true;
}

// Reads where the pop-up should sit now. False when the ticket is no longer
// held (released, or swept as stale).
inline bool Get(const Ticket& ticket, RECT* placed) {
    if (ticket.index < 0 || ticket.index >= kMaxSlots || !placed) return false;
    detail::Guard g;
    if (!g.held) return false;
    const detail::Slot& s = detail::g_table->slots[ticket.index];
    if (!s.pid || s.seq != ticket.seq) return false;
    *placed = s.at;
    return true;
}

// Frees the slot. Safe to call twice and on a ticket that never got a slot.
// Call it when the close animation ends, or in WM_DESTROY at the latest.
inline void Release(Ticket* ticket) {
    if (!ticket || ticket->index < 0 || ticket->index >= kMaxSlots) return;
    detail::Guard g;
    if (g.held) {
        detail::Slot& s = detail::g_table->slots[ticket->index];
        if (s.pid == GetCurrentProcessId() && s.seq == ticket->seq) {
            ZeroMemory(&s, sizeof(s));
            detail::Relayout(detail::g_table, nullptr);
        }
    }
    *ticket = Ticket{};
}

// Optional, from Wh_ModUninit: drops every slot this process still holds and
// closes the shared table.
inline void Shutdown() {
    AcquireSRWLockShared(&detail::g_openLock);
    const bool opened = detail::g_table != nullptr;
    ReleaseSRWLockShared(&detail::g_openLock);
    if (!opened) return;  // never claimed: nothing to drop, nothing to close
    {
        detail::Guard g;
        if (g.held) {
            bool any = false;
            for (auto& s : detail::g_table->slots)
                if (s.pid == GetCurrentProcessId()) {
                    ZeroMemory(&s, sizeof(s));
                    any = true;
                }
            if (any) detail::Relayout(detail::g_table, nullptr);
        }
    }
    AcquireSRWLockExclusive(&detail::g_openLock);
    if (detail::g_table) UnmapViewOfFile(detail::g_table);
    if (detail::g_map) CloseHandle(detail::g_map);
    if (detail::g_lock) CloseHandle(detail::g_lock);
    detail::g_table = nullptr;
    detail::g_map = nullptr;
    detail::g_lock = nullptr;
    ReleaseSRWLockExclusive(&detail::g_openLock);
}

}  // namespace toast_slots
// ---- end of toast_slots.h ----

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


namespace cwset {
void OpenSettingsWindow();
void CloseSettingsWindow();
// One row for the tray menu; ShowTrayMenu draws them with the engine menu (Set_TrayMenu).
struct TrayRow {
    int id = 0;
    std::wstring glyph, label, hint;
    bool checked = false, disabled = false, separator = false;
    std::vector<TrayRow> sub;
};
int ShowTrayMenu(HWND owner, const POINT* at, const std::vector<TrayRow>& rows);
extern std::atomic<HWND> g_settingsWnd;
}  // namespace cwset

void WhTool_ModUninit();

// ---------------------------------------------------------------------------
// Small helpers
// ---------------------------------------------------------------------------

template <class T>
struct Com {
    T* p = nullptr;
    Com() = default;
    Com(const Com&) = delete;
    Com& operator=(const Com&) = delete;
    ~Com() { Reset(); }
    void Reset() {
        if (p) p->Release();
        p = nullptr;
    }
    T** put() {
        Reset();
        return &p;
    }
    T* get() const { return p; }
    T* operator->() const { return p; }
    explicit operator bool() const { return p != nullptr; }
};

static std::wstring ReadStr(PCWSTR name) {
    PCWSTR p = Wh_GetStringSetting(name);
    std::wstring s = p ? p : L"";
    if (p) Wh_FreeStringSetting(p);
    return s;
}

static std::wstring Trim(const std::wstring& s) {
    size_t a = s.find_first_not_of(L" \t\r\n");
    if (a == std::wstring::npos) return {};
    return s.substr(a, s.find_last_not_of(L" \t\r\n") - a + 1);
}

static std::wstring Lower(std::wstring s) {
    for (auto& c : s) c = (wchar_t)towlower(c);
    return s;
}

static int Clamp(int v, int lo, int hi) { return v < lo ? lo : v > hi ? hi : v; }

static bool FileExists(const std::wstring& p) {
    DWORD a = GetFileAttributesW(p.c_str());
    return a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY);
}

static bool DirExists(const std::wstring& p) {
    DWORD a = GetFileAttributesW(p.c_str());
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY);
}

static std::wstring Env(PCWSTR text) {
    WCHAR buf[MAX_PATH * 2]{};
    ExpandEnvironmentStringsW(text, buf, ARRAYSIZE(buf));
    return buf;
}

static std::wstring ReplaceAll(std::wstring s, const std::wstring& from, const std::wstring& to) {
    if (from.empty()) return s;
    for (size_t i = s.find(from); i != std::wstring::npos; i = s.find(from, i + to.size())) s.replace(i, from.size(), to);
    return s;
}

static std::vector<std::wstring> SplitList(const std::wstring& s) {
    std::vector<std::wstring> out;
    size_t a = 0;
    while (a <= s.size()) {
        size_t b = s.find_first_of(L";,\n", a);
        if (b == std::wstring::npos) b = s.size();
        std::wstring item = Trim(s.substr(a, b - a));
        if (!item.empty()) out.push_back(item);
        a = b + 1;
    }
    return out;
}

static std::wstring JoinList(const std::vector<std::wstring>& v) {
    std::wstring s;
    for (auto& x : v) s += (s.empty() ? L"" : L"; ") + x;
    return s;
}

static UINT32 ParseColor(const std::wstring& s, UINT32 def) {
    std::wstring t = Trim(s);
    if (!t.empty() && t[0] == L'#') t = t.substr(1);
    if (t.size() == 3) t = {t[0], t[0], t[1], t[1], t[2], t[2]};
    if (t.size() != 6) return def;
    for (wchar_t c : t)
        if (!iswxdigit(c)) return def;
    return (UINT32)wcstoul(t.c_str(), nullptr, 16);
}

static D2D1_COLOR_F Rgb(UINT32 rgb, float a = 1.0f) {
    return D2D1::ColorF(((rgb >> 16) & 0xFF) / 255.0f, ((rgb >> 8) & 0xFF) / 255.0f, (rgb & 0xFF) / 255.0f, a);
}

static std::wstring PsQuote(const std::wstring& s) {
    // A single-quoted PowerShell literal. PowerShell also ends one on the curly quotes.
    std::wstring out = L"'";
    for (wchar_t c : s) {
        if (c == L'\'' || c == 0x2018 || c == 0x2019 || c == 0x201A || c == 0x201B) out += c;
        if (c == L'\r' || c == L'\n') {
            out += L' ';
            continue;
        }
        out += c;
    }
    return out + L"'";
}

static bool WriteUtf8(const std::wstring& path, const std::wstring& text, bool bom) {
    int n = WideCharToMultiByte(CP_UTF8, 0, text.data(), (int)text.size(), nullptr, 0, nullptr, nullptr);
    std::string s(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, text.data(), (int)text.size(), s.data(), n, nullptr, nullptr);
    HANDLE h = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    DWORD w = 0;
    bool ok = true;
    if (bom) ok = WriteFile(h, "\xEF\xBB\xBF", 3, &w, nullptr) != FALSE;
    ok = ok && WriteFile(h, s.data(), (DWORD)s.size(), &w, nullptr) != FALSE;
    CloseHandle(h);
    return ok;
}

// Windhawk's log only shows with debug logging on; this short file log
// (%LOCALAPPDATA%\SeamlessCrashWatch\watch.log, kept under 64 KB) says what the watcher saw.
static std::mutex g_traceLock;
static void Trace(PCWSTR fmt, ...) {
    WCHAR msg[1024];
    va_list ap;
    va_start(ap, fmt);
    _vsnwprintf_s(msg, _TRUNCATE, fmt, ap);
    va_end(ap);
    Wh_Log(L"%s", msg);
    WCHAR path[MAX_PATH];
    if (!ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\SeamlessCrashWatch", path, MAX_PATH)) return;
    std::lock_guard<std::mutex> lock(g_traceLock);
    CreateDirectoryW(path, nullptr);
    std::wstring file = std::wstring(path) + L"\\watch.log";
    WIN32_FILE_ATTRIBUTE_DATA fa{};
    if (GetFileAttributesExW(file.c_str(), GetFileExInfoStandard, &fa) && fa.nFileSizeLow > 64 * 1024)
        MoveFileExW(file.c_str(), (file + L".old").c_str(), MOVEFILE_REPLACE_EXISTING);
    SYSTEMTIME t;
    GetLocalTime(&t);
    WCHAR line[1200];
    swprintf_s(line, L"%04u-%02u-%02u %02u:%02u:%02u  %s\r\n", t.wYear, t.wMonth, t.wDay, t.wHour, t.wMinute, t.wSecond, msg);
    int n = WideCharToMultiByte(CP_UTF8, 0, line, -1, nullptr, 0, nullptr, nullptr);
    std::string s(n > 0 ? n - 1 : 0, '\0');
    WideCharToMultiByte(CP_UTF8, 0, line, -1, s.data(), n, nullptr, nullptr);
    HANDLE h = CreateFileW(file.c_str(), FILE_APPEND_DATA, FILE_SHARE_READ, nullptr, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;
    DWORD w = 0;
    WriteFile(h, s.data(), (DWORD)s.size(), &w, nullptr);
    CloseHandle(h);
}

static std::wstring FormatClock(const SYSTEMTIME& st) {
    int h = st.wHour % 12;
    if (h == 0) h = 12;
    WCHAR buf[32];
    swprintf_s(buf, L"%d:%02d %s", h, st.wMinute, st.wHour < 12 ? L"am" : L"pm");
    return buf;
}

static bool IsElevated() {
    HANDLE token = nullptr;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &token)) return false;
    TOKEN_ELEVATION e{};
    DWORD cb = 0;
    bool elevated = GetTokenInformation(token, TokenElevation, &e, sizeof(e), &cb) && e.TokenIsElevated;
    CloseHandle(token);
    return elevated;
}

static std::wstring ProcessUserSid(HANDLE process) {
    HANDLE token = nullptr;
    if (!OpenProcessToken(process, TOKEN_QUERY, &token)) return {};
    BYTE buf[256];
    DWORD cb = 0;
    std::wstring out;
    if (GetTokenInformation(token, TokenUser, buf, sizeof(buf), &cb)) {
        PWSTR s = nullptr;
        if (ConvertSidToStringSidW(((TOKEN_USER*)buf)->User.Sid, &s)) {
            out = s;
            LocalFree(s);
        }
    }
    CloseHandle(token);
    return out;
}

static std::wstring CurrentUserSid() { return ProcessUserSid(GetCurrentProcess()); }

// ---------------------------------------------------------------------------
// Settings
// ---------------------------------------------------------------------------

struct Config {
    bool onlyMine = true, hangs = false, quietFullscreen = true;
    int quietSeconds = 60;
    std::vector<std::wstring> ignored, muted;
    std::wstring position = L"topRight", monitor = L"primary";
    int margin = 16, gap = 10, width = 380, maxNotices = 4, timeout = 3, hoverMs = 140, fadeMs = 400;
    bool animations = true, sound = false, countdown = true;
    std::wstring titleText, bodyText, font;
    bool details = false, showIcon = true;
    int titleSize = 14, titleWeight = 600, bodySize = 12, bodyWeight = 400, iconSize = 24;
    UINT32 text = 0xCDD6F4, body = 0xA6ADC8, icon = 0xF38BA8, bg = 0x1E1E2E, border = 0x45475A, hov1 = 0x89B4FA,
           hov2 = 0xCBA6F7;
    bool glass = true;
    int tint = 82, borderWidth = 2;
    std::wstring corners = L"round";
    std::wstring agent = L"claude", model, custom, extra, terminal = L"wt", workDir;
    int keepReports = 50;
    bool tray = true;
    bool catchFrozen = true;
    int frozenSeconds = 15;
    std::vector<std::wstring> frozenIgnored;
    bool quietHelpers = true;
    int quietMinutes = 5;
    std::vector<std::wstring> quietNever;
    int monitorNumber = 1;
    // App notifications (1.4.0).
    bool notifyOn = true, notifyDnd = true, notifyQuietFull = false, notifyImage = true, notifySound = false;
    bool panelMatch = true, panelCountBubble = false;
    std::vector<std::wstring> notifyKeep, notifyMuted;
    int notifyTimeout = 3, notifyLines = 3;
    // Low disk space (1.4.0).
    bool diskOn = true, diskEither = false;
    int diskPercent = 10, diskGb = 20, diskMinutes = 15, diskSnoozeHours = 24;
    std::vector<std::wstring> diskIgnore;
    // Temp cleaning (1.4.2 / 1.5.0).
    bool tempOn = true, tempWindows = false, tempNotify = true, tempOnStart = false;
    int tempMb = 500, tempMinutes = 60, tempAgeHours = 24;
    std::vector<std::wstring> tempExclude;
    // Crash master switch and icon colors (1.5.0).
    bool crashOn = true;
    UINT32 diskIcon = 0xF9E2AF, tempIcon = 0xA6E3A1;
    // Where the agent opens (1.4.0).
    std::wstring agentTarget = L"terminal", t3Project, t3Provider, t3Model;
};

static Config g_cfg;  // UI thread only; workers get a copy.
// The muted list as the settings thread sees it (History's "Mute" or "Unmute" item). Saving a
// setting goes through the Windhawk CLI and lands later, so this copy follows g_cfg instead.
static std::mutex g_mutedLock;
static std::vector<std::wstring> g_mutedView;
static void SyncMutedView() {
    std::lock_guard<std::mutex> lock(g_mutedLock);
    g_mutedView = g_cfg.muted;
}

static std::wstring OneOf(const std::wstring& v, std::initializer_list<PCWSTR> allowed) {
    for (PCWSTR a : allowed)
        if (v == a) return v;
    return *allowed.begin();
}

// Settings added in 1.4.0 may be missing until Windhawk writes them; a missing one reads as its default.
static bool HasSetting(PCWSTR key) {
    std::wstring sub = std::wstring(L"SOFTWARE\\Windhawk\\Engine\\Mods\\") + WH_MOD_ID + L"\\Settings";
    return RegGetValueW(HKEY_LOCAL_MACHINE, sub.c_str(), key, RRF_RT_ANY, nullptr, nullptr, nullptr) == ERROR_SUCCESS;
}
static int IntOr(PCWSTR key, int def) { return HasSetting(key) ? Wh_GetIntSetting(key) : def; }
static std::wstring StrOr(PCWSTR key, PCWSTR def) { return HasSetting(key) ? ReadStr(key) : std::wstring(def); }

static void LoadSettings() {
    Config c;
    c.onlyMine = Wh_GetIntSetting(L"onlyMine") != 0;
    c.hangs = Wh_GetIntSetting(L"includeHangs") != 0;
    c.quietFullscreen = Wh_GetIntSetting(L"quietFullscreen") != 0;
    c.quietSeconds = Clamp(Wh_GetIntSetting(L"quietSeconds"), 0, 3600);
    c.ignored = SplitList(ReadStr(L"ignoredPrograms"));
    c.muted = SplitList(ReadStr(L"mutedPrograms"));
    c.position = OneOf(ReadStr(L"position"),
                       {L"topRight", L"topCenter", L"topLeft", L"bottomRight", L"bottomCenter", L"bottomLeft"});
    c.monitor = OneOf(ReadStr(L"monitor"), {L"primary", L"cursor", L"active", L"specific"});
    c.monitorNumber = Clamp(IntOr(L"monitorNumber", 1), 1, 9);
    c.notifyOn = IntOr(L"notifyOn", 1) != 0;
    c.notifyKeep = SplitList(ReadStr(L"notifyKeepNative"));
    c.notifyMuted = SplitList(ReadStr(L"notifyMuted"));
    c.notifyDnd = IntOr(L"notifyRespectDnd", 1) != 0;
    c.notifyQuietFull = IntOr(L"notifyQuietFullscreen", 0) != 0;
    c.notifyTimeout = Clamp(IntOr(L"notifyTimeout", 3), 0, 300);
    c.notifyLines = Clamp(IntOr(L"notifyLines", 3), 1, 8);
    c.notifyImage = IntOr(L"notifyShowImage", 1) != 0;
    c.notifySound = IntOr(L"notifySound", 0) != 0;
    c.panelMatch = IntOr(L"panelMatch", 1) != 0;
    c.panelCountBubble = IntOr(L"panelCountBubble", 0) != 0;
    c.diskOn = IntOr(L"diskOn", 1) != 0;
    c.diskPercent = Clamp(IntOr(L"diskPercent", 10), 1, 50);
    c.diskGb = Clamp(IntOr(L"diskGb", 20), 1, 2000);
    c.diskEither = StrOr(L"diskRule", L"both") == L"either";
    c.diskMinutes = Clamp(IntOr(L"diskMinutes", 15), 1, 240);
    c.diskSnoozeHours = Clamp(IntOr(L"diskSnoozeHours", 24), 1, 720);
    c.diskIgnore = SplitList(ReadStr(L"diskIgnore"));
    c.tempOn = IntOr(L"tempOn", 1) != 0;
    c.tempMb = Clamp(IntOr(L"tempMb", 500), 100, 100000);
    c.tempMinutes = Clamp(IntOr(L"tempMinutes", 60), 5, 1440);
    c.tempAgeHours = Clamp(IntOr(L"tempAgeHours", 24), 1, 720);
    c.tempWindows = IntOr(L"tempWindows", 0) != 0;
    c.tempNotify = IntOr(L"tempNotify", 1) != 0;
    c.tempOnStart = IntOr(L"tempOnStart", 0) != 0;
    c.tempExclude = SplitList(StrOr(L"tempExclude", L"*.lock; *.lck; windhawk*"));
    c.crashOn = IntOr(L"crashOn", 1) != 0;
    c.agentTarget = OneOf(StrOr(L"agentTarget", L"terminal"), {L"terminal", L"t3"});
    c.t3Project = Trim(ReadStr(L"t3Project"));
    c.t3Provider = Trim(ReadStr(L"t3Provider"));
    c.t3Model = Trim(ReadStr(L"t3Model"));
    c.margin = Clamp(Wh_GetIntSetting(L"margin"), 0, 200);
    c.gap = Clamp(Wh_GetIntSetting(L"gap"), 0, 60);
    c.width = Clamp(Wh_GetIntSetting(L"width"), 240, 800);
    c.maxNotices = Clamp(Wh_GetIntSetting(L"maxNotices"), 1, 10);
    c.timeout = Clamp(Wh_GetIntSetting(L"timeout"), 0, 300);
    c.countdown = IntOr(L"showCountdown", 1) != 0;
    c.fadeMs = Clamp(IntOr(L"fadeMs", 400), 0, 2000);
    c.animations = Wh_GetIntSetting(L"animations") != 0;
    c.hoverMs = Clamp(Wh_GetIntSetting(L"hoverMs"), 0, 600);
    c.sound = Wh_GetIntSetting(L"playSound") != 0;
    c.titleText = ReadStr(L"titleText");
    c.bodyText = ReadStr(L"bodyText");
    c.details = Wh_GetIntSetting(L"showDetails") != 0;
    c.font = Trim(ReadStr(L"fontFamily"));
    c.titleSize = Clamp(Wh_GetIntSetting(L"titleSize"), 9, 32);
    c.titleWeight = Clamp(_wtoi(ReadStr(L"titleWeight").c_str()), 100, 900);
    c.bodySize = Clamp(Wh_GetIntSetting(L"bodySize"), 8, 28);
    c.bodyWeight = Clamp(_wtoi(ReadStr(L"bodyWeight").c_str()), 100, 900);
    c.showIcon = Wh_GetIntSetting(L"showIcon") != 0;
    c.iconSize = Clamp(Wh_GetIntSetting(L"iconSize"), 12, 48);
    c.text = ParseColor(ReadStr(L"textColor"), 0xCDD6F4);
    c.body = ParseColor(ReadStr(L"bodyColor"), 0xA6ADC8);
    c.icon = ParseColor(ReadStr(L"iconColor"), 0xF38BA8);
    c.diskIcon = ParseColor(StrOr(L"diskIconColor", L"#F9E2AF"), 0xF9E2AF);
    c.tempIcon = ParseColor(StrOr(L"tempIconColor", L"#A6E3A1"), 0xA6E3A1);
    c.bg = ParseColor(ReadStr(L"backgroundColor"), 0x1E1E2E);
    c.border = ParseColor(ReadStr(L"borderColor"), 0x45475A);
    c.hov1 = ParseColor(ReadStr(L"hoverColor1"), 0x89B4FA);
    c.hov2 = ParseColor(ReadStr(L"hoverColor2"), 0xCBA6F7);
    c.glass = Wh_GetIntSetting(L"glass") != 0;
    c.tint = Clamp(Wh_GetIntSetting(L"tint"), 50, 100);
    c.corners = OneOf(ReadStr(L"corners"), {L"round", L"small", L"square"});
    c.borderWidth = Clamp(Wh_GetIntSetting(L"borderWidth"), 1, 4);
    c.agent = OneOf(ReadStr(L"agent"), {L"claude", L"codex", L"opencode", L"gemini", L"custom"});
    c.model = Trim(ReadStr(L"model"));
    c.custom = Trim(ReadStr(L"customCommand"));
    c.extra = Trim(ReadStr(L"extraPrompt"));
    c.terminal = OneOf(ReadStr(L"terminal"), {L"wt", L"console"});
    c.workDir = Trim(ReadStr(L"workingFolder"));
    c.keepReports = Clamp(Wh_GetIntSetting(L"keepReports"), 5, 500);
    c.tray = Wh_GetIntSetting(L"settingsTrayIcon") != 0;
    c.catchFrozen = Wh_GetIntSetting(L"catchFrozen") != 0;
    c.frozenSeconds = Clamp(Wh_GetIntSetting(L"frozenSeconds"), 5, 120);
    c.frozenIgnored = SplitList(ReadStr(L"frozenIgnore"));
    c.quietHelpers = Wh_GetIntSetting(L"quietHelpers") != 0;
    c.quietMinutes = Clamp(Wh_GetIntSetting(L"quietMinutes"), 1, 60);
    c.quietNever = SplitList(ReadStr(L"quietNever"));
    g_cfg = std::move(c);
    SyncMutedView();
}

// Saving settings: one elevated windhawk-cli call, off the calling thread.
static std::wstring CliPath() {
    WCHAR path[MAX_PATH];
    if (HMODULE engine = GetModuleHandleW(L"windhawk.dll"); engine && GetModuleFileNameW(engine, path, MAX_PATH)) {
        std::wstring dir = path;
        for (int i = 0; i < 4 && dir.find_last_of(L'\\') != std::wstring::npos; i++) dir.resize(dir.find_last_of(L'\\'));
        dir += L"\\windhawk-cli.exe";
        if (FileExists(dir)) return dir;
    }
    if (GetModuleFileNameW(nullptr, path, MAX_PATH)) {
        std::wstring dir = path;
        dir.resize(dir.find_last_of(L'\\'));
        dir += L"\\windhawk-cli.exe";
        if (FileExists(dir)) return dir;
    }
    std::wstring pf = Env(L"%ProgramFiles%\\Windhawk\\windhawk-cli.exe");
    return FileExists(pf) ? pf : std::wstring();
}

static std::wstring QuoteArg(const std::wstring& arg) {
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

static std::atomic<int> g_workers{0};

static DWORD WINAPI SaveThread(LPVOID param) {
    std::unique_ptr<std::wstring> params((std::wstring*)param);
    std::wstring cli = CliPath();
    if (cli.empty()) {
        Wh_Log(L"windhawk-cli.exe not found, setting not saved");
    } else {
        SHELLEXECUTEINFOW sei{sizeof(sei)};
        sei.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_FLAG_NO_UI | SEE_MASK_NOASYNC;
        sei.lpVerb = L"runas";
        sei.lpFile = cli.c_str();
        sei.lpParameters = params->c_str();
        sei.nShow = SW_HIDE;
        if (ShellExecuteExW(&sei) && sei.hProcess) {
            if (WaitForSingleObject(sei.hProcess, 15000) == WAIT_TIMEOUT) {
                TerminateProcess(sei.hProcess, 1);
                Wh_Log(L"windhawk-cli timed out and was stopped");
            }
            CloseHandle(sei.hProcess);
        } else {
            Wh_Log(L"Couldn't start windhawk-cli (error %lu)", GetLastError());
        }
    }
    g_workers--;
    return 0;
}

static void SaveSettingAsync(PCWSTR key, const std::wstring& value) {
    auto* params = new std::wstring(L"--quiet mod settings set " + QuoteArg(WH_MOD_ID) + L" " +
                                    QuoteArg(std::wstring(key) + L"=" + value));
    g_workers++;
    HANDLE t = CreateThread(nullptr, 0, SaveThread, params, 0, nullptr);
    if (t) CloseHandle(t);
    else {
        g_workers--;
        delete params;
    }
}

// ---------------------------------------------------------------------------
// Crashes: Application Error 1000 (and Application Hang 1002) from the
// Application log, the Windows side of systemd-coredump.
// ---------------------------------------------------------------------------

struct Crash {
    std::wstring name, path, version, module, moduleVersion, modulePath, code, offset, reportId, package, sid;
    DWORD pid = 0;
    bool hang = false, sample = false;
    bool fromExit = false;  // Caught from the exit code: no Application log event exists.
    UINT64 record = 0;
    SYSTEMTIME utc{}, local{};
    // Caught frozen while still running (not a crash): its friendly name, the Windhawk mod it is,
    // when its process began (so a reused process number is never closed) and how long it had been frozen.
    bool frozen = false;
    std::wstring label, modId;
    ULONGLONG started = 0;
    DWORD frozenSecs = 0;
    // 1.4.0: the same notice also carries app notifications and low disk warnings.
    enum Kind { kCrash = 0, kToast = 1, kDisk = 2, kTemp = 3 };
    int kind = kCrash;
    // App notification: the app (AUMID), its shown name, what a click does, the text lines,
    // the tag and group (a newer toast with the same ones replaces the notice) and the icon pixels.
    std::wstring aumid, appName, launch, activation, toastTitle, toastBody, tag, group, imagePath;
    INT64 toastId = 0;
    std::shared_ptr<std::vector<BYTE>> iconPixels;  // 32bpp premultiplied BGRA, iconW x iconH.
    UINT iconW = 0, iconH = 0;
    bool silent = false;
    // The toast's scenario (alarm, reminder, incomingCall, urgent), its attribution line,
    // whether its picture is cropped to a circle and whether it carries buttons or a reply box.
    std::wstring scenario, attribution;
    bool circle = false, actions = false;
    // Low disk: the drive root ("D:\") and its sizes in bytes.
    std::wstring drive, driveLabel;
    ULONGLONG freeBytes = 0, totalBytes = 0;
    // Temp cleaned: bytes freed, files removed, what is left and the folder.
    ULONGLONG freedBytes = 0, leftBytes = 0;
    int freedFiles = 0;
    std::wstring tempPath;
};

static std::wstring XmlUnescape(const std::wstring& s) {
    std::wstring out;
    out.reserve(s.size());
    for (size_t i = 0; i < s.size(); i++) {
        if (s[i] != L'&') {
            out += s[i];
            continue;
        }
        size_t semi = s.find(L';', i);
        if (semi == std::wstring::npos || semi - i > 10) {
            out += s[i];
            continue;
        }
        std::wstring ent = s.substr(i + 1, semi - i - 1);
        if (ent == L"amp") out += L'&';
        else if (ent == L"lt") out += L'<';
        else if (ent == L"gt") out += L'>';
        else if (ent == L"quot") out += L'"';
        else if (ent == L"apos") out += L'\'';
        else if (!ent.empty() && ent[0] == L'#') {
            unsigned long cp = ent.size() > 1 && (ent[1] == L'x' || ent[1] == L'X') ? wcstoul(ent.c_str() + 2, nullptr, 16)
                                                                                     : wcstoul(ent.c_str() + 1, nullptr, 10);
            if (cp && cp < 0x10000) out += (wchar_t)cp;
        } else {
            out += s.substr(i, semi - i + 1);
        }
        i = semi;
    }
    return out;
}

// The value of an attribute on the first <tag ...> element.
static std::wstring XmlAttr(const std::wstring& xml, PCWSTR tag, PCWSTR attr) {
    size_t a = xml.find(std::wstring(L"<") + tag);
    if (a == std::wstring::npos) return {};
    size_t end = xml.find(L'>', a);
    std::wstring el = xml.substr(a, end == std::wstring::npos ? std::wstring::npos : end - a);
    std::wstring key = std::wstring(L" ") + attr + L"=";
    size_t k = el.find(key);
    if (k == std::wstring::npos || k + key.size() >= el.size()) return {};
    wchar_t q = el[k + key.size()];
    size_t v = k + key.size() + 1, e = el.find(q, v);
    return e == std::wstring::npos ? std::wstring() : XmlUnescape(el.substr(v, e - v));
}

static std::wstring XmlText(const std::wstring& xml, PCWSTR tag) {
    std::wstring open = std::wstring(L"<") + tag + L">";
    size_t a = xml.find(open);
    if (a == std::wstring::npos) return {};
    a += open.size();
    size_t b = xml.find(L"</", a);
    return b == std::wstring::npos ? std::wstring() : XmlUnescape(xml.substr(a, b - a));
}

// Every <Data> in EventData, in order, with its Name (empty when unnamed).
static std::vector<std::pair<std::wstring, std::wstring>> XmlData(const std::wstring& xml) {
    std::vector<std::pair<std::wstring, std::wstring>> out;
    size_t ed = xml.find(L"<EventData");
    for (size_t i = ed; i != std::wstring::npos;) {
        size_t a = xml.find(L"<Data", i);
        if (a == std::wstring::npos) break;
        size_t gt = xml.find(L'>', a);
        if (gt == std::wstring::npos) break;
        std::wstring el = xml.substr(a, gt - a);
        std::wstring name;
        size_t n = el.find(L"Name=");
        if (n != std::wstring::npos && n + 5 < el.size()) {
            wchar_t q = el[n + 5];
            size_t e = el.find(q, n + 6);
            if (e != std::wstring::npos) name = el.substr(n + 6, e - n - 6);
        }
        if (el.back() == L'/') {
            out.push_back({name, L""});
            i = gt + 1;
            continue;
        }
        size_t close = xml.find(L"</Data>", gt);
        if (close == std::wstring::npos) break;
        out.push_back({name, XmlUnescape(xml.substr(gt + 1, close - gt - 1))});
        i = close + 7;
    }
    return out;
}

static bool ParseCrashXml(const std::wstring& xml, Crash& c) {
    std::wstring provider = XmlAttr(xml, L"Provider", L"Name");
    int id = _wtoi(XmlText(xml, L"EventID").c_str());
    if (id == 0) {
        // <EventID Qualifiers='0'>1000</EventID>
        size_t a = xml.find(L"<EventID");
        if (a != std::wstring::npos) {
            size_t gt = xml.find(L'>', a);
            if (gt != std::wstring::npos) id = _wtoi(xml.c_str() + gt + 1);
        }
    }
    c.hang = provider == L"Application Hang";
    if (!(provider == L"Application Error" && id == 1000) && !(c.hang && id == 1002)) return false;
    auto data = XmlData(xml);
    auto get = [&](PCWSTR name, size_t pos) -> std::wstring {
        for (auto& [k, v] : data)
            if (k == name) return v;
        bool anyNamed = std::any_of(data.begin(), data.end(), [](auto& d) { return !d.first.empty(); });
        return !anyNamed && pos < data.size() ? data[pos].second : std::wstring();
    };
    std::wstring pid;
    if (!c.hang) {
        c.name = get(L"AppName", 0);
        c.version = get(L"AppVersion", 1);
        c.module = get(L"ModuleName", 3);
        c.moduleVersion = get(L"ModuleVersion", 4);
        c.code = get(L"ExceptionCode", 6);
        c.offset = get(L"FaultingOffset", 7);
        pid = get(L"ProcessId", 8);
        c.path = get(L"AppPath", 10);
        c.modulePath = get(L"ModulePath", 11);
        c.reportId = get(L"IntegratorReportId", 12);
        c.package = get(L"PackageFullName", 13);
    } else {
        // Application Hang data is unnamed: name, version, pid, start, end, path, report id, package.
        auto at = [&](size_t i) { return i < data.size() ? data[i].second : std::wstring(); };
        c.name = at(0);
        c.version = at(1);
        pid = at(2);
        c.path = at(5);
        c.reportId = at(6);
        c.package = at(7);
        c.code = L"hang";
    }
    if (c.name.empty()) return false;
    if (!pid.empty()) {
        bool hex = pid.rfind(L"0x", 0) == 0 || pid.rfind(L"0X", 0) == 0;
        c.pid = (DWORD)wcstoul(hex ? pid.c_str() + 2 : pid.c_str(), nullptr, hex || c.hang ? 16 : 10);
    }
    c.sid = XmlAttr(xml, L"Security", L"UserID");
    c.record = _wcstoui64(XmlText(xml, L"EventRecordID").c_str(), nullptr, 10);
    std::wstring t = XmlAttr(xml, L"TimeCreated", L"SystemTime");  // 2026-11-11T21:08:40.1234567Z
    SYSTEMTIME st{};
    if (swscanf_s(t.c_str(), L"%hu-%hu-%huT%hu:%hu:%hu", &st.wYear, &st.wMonth, &st.wDay, &st.wHour, &st.wMinute,
                  &st.wSecond) == 6) {
        c.utc = st;
        SystemTimeToTzSpecificLocalTime(nullptr, &c.utc, &c.local);
    } else {
        GetSystemTime(&c.utc);
        GetLocalTime(&c.local);
    }
    return true;
}

static std::wstring RenderXml(EVT_HANDLE ev) {
    DWORD used = 0, props = 0;
    std::vector<wchar_t> buf(4096);
    if (!EvtRender(nullptr, ev, EvtRenderEventXml, (DWORD)(buf.size() * sizeof(wchar_t)), buf.data(), &used, &props)) {
        if (GetLastError() != ERROR_INSUFFICIENT_BUFFER) return {};
        buf.resize(used / sizeof(wchar_t) + 1);
        if (!EvtRender(nullptr, ev, EvtRenderEventXml, (DWORD)(buf.size() * sizeof(wchar_t)), buf.data(), &used, &props))
            return {};
    }
    return buf.data();
}

static PCWSTR CodeMeaning(const std::wstring& code) {
    std::wstring c = Lower(code);
    if (c.rfind(L"0x", 0) == 0) c = c.substr(2);
    static const std::pair<PCWSTR, PCWSTR> kCodes[] = {
        {L"c0000005", L"access violation: it read or wrote memory it doesn't own"},
        {L"c0000409", L"fail fast: the program stopped itself on a failed check (stack buffer overrun or __fastfail)"},
        {L"c0000374", L"heap corruption"},
        {L"c00000fd", L"stack overflow, often endless recursion"},
        {L"80000003", L"breakpoint: an assert or debug break with no debugger attached"},
        {L"e0434352", L".NET exception that nothing caught"},
        {L"e06d7363", L"C++ exception that nothing caught"},
        {L"c0000094", L"integer divide by zero"},
        {L"c000001d", L"illegal instruction, often a CPU feature the program expects"},
        {L"c0000135", L"a DLL it needs was not found"},
        {L"c0000142", L"a DLL failed to start"},
        {L"40000015", L"abort(): the program ended itself"},
        {L"c0000417", L"invalid parameter passed to the C runtime"},
        {L"c0000602", L"fail fast exception"},
        {L"c06d007e", L"delay-loaded DLL not found"},
        {L"c0000006", L"in-page error: a file or disk read failed while running"},
        {L"hang", L"the program stopped responding and Windows closed it"},
    };
    for (auto& [k, v] : kCodes)
        if (c == k) return v;
    return L"";
}

// How an error code is shown: the event log writes "c0000005", exit codes "0xC0000005"; both
// show as "0xc0000005".
static std::wstring CodeText(const std::wstring& code) {
    std::wstring c = Lower(code);
    if (c.rfind(L"0x", 0) == 0) c = c.substr(2);
    if (c.empty() || c.find_first_not_of(L"0123456789abcdef") != std::wstring::npos) return code;
    return L"0x" + c;
}

// How a faulting module is shown. Windhawk loads each mod as a copy named
// "<id>_<version>_<number>.dll" ("local@seamless-listary_1.1.1_621741.dll"): that shows as
// "the Seamless Listary mod". Every other module keeps its file name.
static std::wstring ModuleText(const std::wstring& module) {
    std::wstring m = Lower(module);
    if (m.size() < 5 || m.compare(m.size() - 4, 4, L".dll") != 0) return module;
    std::wstring stem = m.substr(0, m.size() - 4);
    size_t b = stem.rfind(L'_');
    if (b == std::wstring::npos || b == 0) return module;
    size_t a = stem.rfind(L'_', b - 1);
    if (a == std::wstring::npos || a == 0) return module;
    std::wstring ver = stem.substr(a + 1, b - a - 1), num = stem.substr(b + 1), id = stem.substr(0, a);
    if (num.empty() || num.find_first_not_of(L"0123456789") != std::wstring::npos) return module;
    if (ver.empty() || ver.find_first_not_of(L"0123456789.") != std::wstring::npos) return module;
    if (id.rfind(L"local@", 0) == 0) id = id.substr(6);
    if (id.empty() || id.find_first_not_of(L"abcdefghijklmnopqrstuvwxyz0123456789-") != std::wstring::npos) return module;
    std::wstring out;
    bool up = true;
    for (wchar_t ch : id) {
        if (ch == L'-') {
            out += L' ';
            up = true;
        } else {
            out += up ? (wchar_t)towupper(ch) : ch;
            up = false;
        }
    }
    return L"the " + out + L" mod";
}

// The notice's and the History row's error line.
static std::wstring ErrorLine(const Crash& c) {
    if (c.hang) return L"Stopped responding";
    std::wstring s = L"Error " + CodeText(c.code);
    if (!c.module.empty()) s += L" in " + ModuleText(c.module);
    return s;
}

// ---------------------------------------------------------------------------
// Drawing: Direct2D on the UI thread.
// ---------------------------------------------------------------------------

static Com<ID2D1Factory> g_d2d;
static Com<IDWriteFactory> g_dw;
static Com<IDWriteTextFormat> g_fTitle, g_fBody, g_fDetail, g_fIcon, g_fClose, g_fWrap, g_fCount;
static Com<IDWriteInlineObject> g_ellTitle, g_ellBody, g_ellDetail, g_ellWrap;
static std::wstring g_iconGlyph, g_bellGlyph = L"\xE7E7", g_diskGlyph = L"\xEDA2";
static float g_titleLineH = 18, g_bodyLineH = 16, g_detailLineH = 14;

static bool FontHas(const std::wstring& family, UINT32 cp, bool* exists = nullptr) {
    if (exists) *exists = false;
    Com<IDWriteFontCollection> fc;
    if (!g_dw || FAILED(g_dw->GetSystemFontCollection(fc.put(), FALSE))) return false;
    UINT32 i = 0;
    BOOL found = FALSE;
    if (FAILED(fc->FindFamilyName(family.c_str(), &i, &found)) || !found) return false;
    if (exists) *exists = true;
    if (!cp) return true;
    Com<IDWriteFontFamily> fam;
    Com<IDWriteFont> font;
    if (FAILED(fc->GetFontFamily(i, fam.put())) ||
        FAILED(fam->GetFirstMatchingFont(DWRITE_FONT_WEIGHT_NORMAL, DWRITE_FONT_STRETCH_NORMAL, DWRITE_FONT_STYLE_NORMAL,
                                         font.put())))
        return false;
    BOOL has = FALSE;
    font->HasCharacter(cp, &has);
    return has != FALSE;
}

static float LineHeight(IDWriteTextFormat* f) {
    Com<IDWriteTextLayout> lay;
    if (!f || FAILED(g_dw->CreateTextLayout(L"Ag", 2, f, 1000, 1000, lay.put()))) return 16;
    DWRITE_TEXT_METRICS m{};
    lay->GetMetrics(&m);
    return std::ceil(m.height);
}

static void MakeFormat(Com<IDWriteTextFormat>& f, Com<IDWriteInlineObject>* ell, const std::wstring& family, float size,
                       int weight) {
    f.Reset();
    if (FAILED(g_dw->CreateTextFormat(family.c_str(), nullptr, (DWRITE_FONT_WEIGHT)weight, DWRITE_FONT_STYLE_NORMAL,
                                      DWRITE_FONT_STRETCH_NORMAL, size, L"en-us", f.put())))
        return;
    f->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    f->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_NEAR);
    if (ell) {
        ell->Reset();
        if (SUCCEEDED(g_dw->CreateEllipsisTrimmingSign(f.get(), ell->put()))) {
            DWRITE_TRIMMING trim{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
            f->SetTrimming(&trim, ell->get());
        }
    }
}

static void MakeFormats() {
    const Config& c = g_cfg;
    std::wstring family = c.font;
    bool exists = false;
    if (family.empty() || (FontHas(family, 0, &exists), !exists)) family = L"Segoe UI";
    MakeFormat(g_fTitle, &g_ellTitle, family, (float)c.titleSize, c.titleWeight);
    MakeFormat(g_fBody, &g_ellBody, family, (float)c.bodySize, c.bodyWeight);
    MakeFormat(g_fDetail, &g_ellDetail, family, std::max(8.0f, c.bodySize - 1.0f), 400);
    // App messages wrap over a few lines; the last line that fits ends with an ellipsis.
    MakeFormat(g_fWrap, &g_ellWrap, family, (float)c.bodySize, c.bodyWeight);
    if (g_fWrap) g_fWrap->SetWordWrapping(DWRITE_WORD_WRAPPING_EMERGENCY_BREAK);
    MakeFormat(g_fCount, nullptr, family, 12, 600);
    if (g_fCount) {
        g_fCount->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_TRAILING);
        g_fCount->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
        g_fCount->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    }
    g_titleLineH = LineHeight(g_fTitle.get());
    g_bodyLineH = LineHeight(g_fBody.get());
    g_detailLineH = LineHeight(g_fDetail.get());

    // Omarchy's icon is nf-md-robot_dead (U+F16A1) from a Nerd Font; Windows' warning glyph stands in without one.
    std::wstring iconFamily;
    for (const std::wstring& f : {family, std::wstring(L"FiraCode Nerd Font"), std::wstring(L"FiraCode Nerd Font Mono"),
                                  std::wstring(L"Symbols Nerd Font")})
        if (FontHas(f, 0xF16A1)) {
            iconFamily = f;
            break;
        }
    if (!iconFamily.empty()) {
        g_iconGlyph = L"\xDB85\xDEA1";
        g_bellGlyph = L"\xDB80\xDC9A";  // nf-md-bell
        g_diskGlyph = L"\xDB80\xDECA";  // nf-md-harddisk
    } else {
        g_bellGlyph = L"\xE7E7";
        g_diskGlyph = L"\xEDA2";
        bool fluent = false;
        FontHas(L"Segoe Fluent Icons", 0, &fluent);
        iconFamily = fluent ? L"Segoe Fluent Icons" : L"Segoe MDL2 Assets";
        g_iconGlyph = L"\xE7BA";
    }
    MakeFormat(g_fIcon, nullptr, iconFamily, (float)c.iconSize, 400);
    if (g_fIcon) {
        g_fIcon->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
        g_fIcon->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
    }
    bool fluent = false;
    FontHas(L"Segoe Fluent Icons", 0, &fluent);
    MakeFormat(g_fClose, nullptr, fluent ? L"Segoe Fluent Icons" : L"Segoe MDL2 Assets", 9, 400);
    if (g_fClose) {
        g_fClose->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
        g_fClose->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
    }
}

static bool TransparencyOn() {
    DWORD v = 1, cb = sizeof(v);
    RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                 L"EnableTransparency", RRF_RT_REG_DWORD, nullptr, &v, &cb);
    return v != 0;
}

// Accent acrylic with the background color as the tint, the recipe the rest of the shell uses.
static bool SetAcrylic(HWND hwnd, bool on, UINT32 rgb, int tintPct) {
    struct AccentPolicy {
        int state, flags;
        DWORD abgr;
        int animation;
    };
    struct CompositionData {
        int attribute;
        PVOID data;
        SIZE_T size;
    };
    using Fn = BOOL(WINAPI*)(HWND, CompositionData*);
    static Fn fn = (Fn)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    if (!fn) return false;
    DWORD a = (DWORD)(tintPct * 255 / 100);
    DWORD abgr = (a << 24) | ((rgb & 0xFF) << 16) | (rgb & 0xFF00) | ((rgb >> 16) & 0xFF);
    AccentPolicy ap{on ? 4 : 0, 2, abgr, 0};
    CompositionData d{19, &ap, sizeof(ap)};
    return fn(hwnd, &d) != FALSE;
}

// ---------------------------------------------------------------------------
// Notices
// ---------------------------------------------------------------------------

constexpr WCHAR kNoticeClass[] = L"SeamlessCrashWatchNotice", kMsgClass[] = L"SeamlessCrashWatchMsg";
constexpr UINT WM_CW_CRASH = WM_APP + 10, WM_CW_SETTINGS = WM_APP + 11, WM_CW_TRAY = WM_APP + 12,
               WM_CW_EXIT = WM_APP + 13, WM_CW_PROCS = WM_APP + 14;
constexpr UINT_PTR kTimerAnim = 1, kTimerTick = 2, kTimerPending = 3;
// Each mod's own tray icon id: FNV-1a of the mod id, high bit set (as Seamless Dictate).
// Every tool mod runs as windhawk-mod.exe and Windows keeps an icon's place per program
// and id, so a shared id 1 made all the mods' icons move together.
constexpr UINT TrayIconId() {
    UINT hash = 2166136261u;
    for (PCWSTR p = WH_MOD_ID; *p; p++) hash = (hash ^ (UINT)*p) * 16777619u;
    return hash | 0x80000000u;
}
constexpr UINT kTrayId = TrayIconId();
constexpr float kPadX = 14, kPadY = 12, kSlideMs = 180, kStackMs = 160, kCloseBox = 22, kBtnGap = 6;

struct Notice {
    HWND hwnd = nullptr;
    Com<ID2D1HwndRenderTarget> rt;
    Crash crash;
    std::wstring title, body, detail;
    UINT dpi = 96;
    float w = 380, h = 64;  // DIPs
    int pw = 0, ph = 0;     // Pixels
    int tx = 0, ty = 0;     // Target position
    float cy = 0;           // Current top, animated toward ty
    int slideDx = 0, slideDy = 0;
    ULONGLONG shown = 0, closeStart = 0, deadline = 0;
    LONGLONG remaining = 0;
    bool closing = false, tracking = false, overClose = false, overGear = false, pressed = false, acrylic = false, placed = false;
    bool zSet = false, entered = false;  // zSet: ordered once. entered: its own slide may run.
    float stackFrom = 0;                 // Where the shared stack move started.
    float hoverFrom = 0, hoverTo = 0;
    ULONGLONG hoverStart = 0;
    toast_slots::Ticket ticket;  // Its place in the pop-up table every Seamless mod shares.
    Com<ID2D1Bitmap> iconBmp;    // The app icon, made for this notice's render target.
    float bodyH = 0;             // App messages: the wrapped body's height.
    int tenths = -1;             // The countdown on screen, in tenths of a second.
    BYTE alpha = 255;            // The whole window's, glass included: it falls as the notice fades away.
};

static std::vector<Notice*> g_notices;  // Newest first.
static HWND g_msgWnd;

// The notification panel is drawn by the taskbar mod. These two settings keep its
// look with the notices, and write the previous look back when the match is off.
struct PanelWant {
    PCWSTR key;
    PCWSTR value;  // nullptr: this mod added the setting, so the previous look has no such row.
};

static const PanelWant kPanelMatch[] = {
    {L"notificationCenter.styleConstants[0]", L"Background=<WindhawkBlur BlurAmount=\"32\" TintColor=\"#1E1E2E\" TintOpacity=\"0.9\" TintLuminosityOpacity=\"0\" TintSaturation=\"1\" NoiseOpacity=\"0\" NoiseDensity=\"0\" FallbackColor=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.styleConstants[3]", L"CornerRadius=16"},
    {L"notificationCenter.controlStyles[8].styles[2]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[8].styles[4]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[9].styles[2]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[9].styles[4]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[98].styles[1]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[98].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[99].styles[3]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[99].styles[6]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[121].styles[1]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[121].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[121].styles[8]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[122].styles[1]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[122].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[122].styles[8]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[99].styles[8]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[124].styles[1]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[124].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[124].styles[8]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[125].styles[3]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[125].styles[6]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[125].styles[8]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[126].styles[0]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[98].styles[7]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[96].styles[4]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[73].styles[2]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[73].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[73].styles[7]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[74].styles[2]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[74].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[74].styles[7]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[75].styles[2]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[75].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[75].styles[7]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[76].styles[2]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[76].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[76].styles[7]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[77].styles[2]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[77].styles[5]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[77].styles[7]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[78].styles[2]", L"Background=Transparent"},
    {L"notificationCenter.controlStyles[78].styles[5]", L"Background@PointerOver=Transparent"},
    {L"notificationCenter.controlStyles[78].styles[7]", L"Background@Pressed=Transparent"},
    {L"notificationCenter.controlStyles[71].styles[0]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[129].styles[0]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[100].styles[3]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[100].styles[5]", L"Background@Pressed=#181825"},
    {L"notificationCenter.controlStyles[132].styles[3]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[133].styles[3]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[134].styles[3]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[135].styles[3]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[138].styles[2]", L"Background=#1E1E2E"},
    {L"notificationCenter.controlStyles[138].styles[6]", L"Background@PointerOver=#1E1E2E"},
    {L"notificationCenter.controlStyles[138].styles[8]", L"Background@Pressed=#181825"},
    {L"notificationCenter.themeResourceVariables[0]", L"ToggleButtonBackground:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[3]", L"ToggleButtonBackgroundPointerOver:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[6]", L"ToggleButtonBackgroundPressed:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[13]", L"HyperlinkButtonBackground:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[14]", L"HyperlinkButtonBackgroundPointerOver:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[15]", L"HyperlinkButtonBackgroundPressed:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[33]", L"ToggleButtonBackgroundChecked:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[36]", L"ToggleButtonBackgroundCheckedPointerOver:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[39]", L"ToggleButtonBackgroundCheckedPressed:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[42]", L"SplitToggleBackground:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[45]", L"SplitToggleBackgroundPointerOver:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[48]", L"SplitToggleBackgroundPressed:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[51]", L"SplitToggleBackgroundChecked:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[54]", L"SplitToggleBackgroundCheckedPointerOver:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.themeResourceVariables[57]", L"SplitToggleBackgroundCheckedPressed:=<SolidColorBrush Color=\"#FF1E1E2E\"/>"},
    {L"notificationCenter.controlStyles[78].styles[0]", L"CornerRadius=0"},
    {L"notificationCenter.controlStyles[78].styles[1]", L"BorderThickness=0"},
    {L"notificationCenter.controlStyles[78].styles[3]", L"BorderBrush=Transparent"},
    {L"notificationCenter.controlStyles[78].styles[6]", L"BorderBrush@PointerOver=Transparent"},
    {L"notificationCenter.controlStyles[78].styles[8]", L"BorderBrush@Pressed=Transparent"},
    {L"notificationCenter.controlStyles[78].styles[9]", L"Foreground=#A6ADC8"},
    {L"notificationCenter.controlStyles[78].styles[10]", L"Foreground@PointerOver=#89B4FA"},
    {L"notificationCenter.controlStyles[78].styles[11]", L"Foreground@Pressed=#CBA6F7"},
    {L"notificationCenter.controlStyles[78].styles[12]", L"FontFamily=FiraCode Nerd Font, Segoe UI Variable Text, Segoe UI"},
    {L"notificationCenter.controlStyles[130].styles[1]", L"Background=Transparent"},
    {L"notificationCenter.controlStyles[130].styles[2]", L"BorderThickness=0"},
    {L"notificationCenter.controlStyles[130].styles[3]", L"BorderBrush=Transparent"},
    {L"notificationCenter.controlStyles[99].styles[1]", L"BorderThickness=2"},
    {L"notificationCenter.controlStyles[156].target", L"Border#AppLogoBorder"},
    {L"notificationCenter.controlStyles[156].styles[0]", L"Background=Transparent"},
    {L"notificationCenter.controlStyles[156].styles[1]", L"BorderThickness=0"},
    {L"notificationCenter.controlStyles[156].styles[2]", L"BorderBrush=Transparent"},
    {L"notificationCenter.controlStyles[157].target", L"Border#AppLogoBorder2"},
    {L"notificationCenter.controlStyles[157].styles[0]", L"Background=Transparent"},
    {L"notificationCenter.controlStyles[157].styles[1]", L"BorderThickness=0"},
    {L"notificationCenter.controlStyles[157].styles[2]", L"BorderBrush=Transparent"},
};
static const PanelWant kPanelStock[] = {
    {L"notificationCenter.styleConstants[0]", L"Background=<WindhawkBlur BlurAmount=\"48\" TintColor=\"#181825\" TintOpacity=\"0.55\" TintLuminosityOpacity=\"0.7\" TintSaturation=\"1.4\" NoiseOpacity=\"0.04\" NoiseDensity=\"0.8\" FallbackColor=\"#F0181825\"/>"},
    {L"notificationCenter.styleConstants[3]", L"CornerRadius=15"},
    {L"notificationCenter.controlStyles[8].styles[2]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[8].styles[4]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[9].styles[2]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[9].styles[4]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[98].styles[1]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[98].styles[5]", L"Background@PointerOver=#E6181825"},
    {L"notificationCenter.controlStyles[99].styles[3]", L"Background=#80313244"},
    {L"notificationCenter.controlStyles[99].styles[6]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[121].styles[1]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[121].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[121].styles[8]", L"Background@Pressed=#E611111B"},
    {L"notificationCenter.controlStyles[122].styles[1]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[122].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[122].styles[8]", L"Background@Pressed=#E611111B"},
    {L"notificationCenter.controlStyles[99].styles[8]", L"Background@Pressed=#E611111B"},
    {L"notificationCenter.controlStyles[124].styles[1]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[124].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[124].styles[8]", L"Background@Pressed=#E611111B"},
    {L"notificationCenter.controlStyles[125].styles[3]", L"Background=#80313244"},
    {L"notificationCenter.controlStyles[125].styles[6]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[125].styles[8]", L"Background@Pressed=#E611111B"},
    {L"notificationCenter.controlStyles[126].styles[0]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[98].styles[7]", L"Background@Pressed=#E611111B"},
    {L"notificationCenter.controlStyles[96].styles[4]", L"Background=#80181825"},
    {L"notificationCenter.controlStyles[73].styles[2]", L"Background=#80181825"},
    {L"notificationCenter.controlStyles[73].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[73].styles[7]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[74].styles[2]", L"Background=#80181825"},
    {L"notificationCenter.controlStyles[74].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[74].styles[7]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[75].styles[2]", L"Background=#80181825"},
    {L"notificationCenter.controlStyles[75].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[75].styles[7]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[76].styles[2]", L"Background=#80181825"},
    {L"notificationCenter.controlStyles[76].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[76].styles[7]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[77].styles[2]", L"Background=#80181825"},
    {L"notificationCenter.controlStyles[77].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[77].styles[7]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[78].styles[2]", L"Background=#80181825"},
    {L"notificationCenter.controlStyles[78].styles[5]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[78].styles[7]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[71].styles[0]", L"Background=#99181825"},
    {L"notificationCenter.controlStyles[129].styles[0]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[100].styles[3]", L"Background@PointerOver=#BF181825"},
    {L"notificationCenter.controlStyles[100].styles[5]", L"Background@Pressed=#BF181825"},
    {L"notificationCenter.controlStyles[132].styles[3]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[133].styles[3]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[134].styles[3]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[135].styles[3]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[138].styles[2]", L"Background=#B3181825"},
    {L"notificationCenter.controlStyles[138].styles[6]", L"Background@PointerOver=#E6181825"},
    {L"notificationCenter.controlStyles[138].styles[8]", L"Background@Pressed=#E611111B"},
    {L"notificationCenter.themeResourceVariables[0]", L"ToggleButtonBackground:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[3]", L"ToggleButtonBackgroundPointerOver:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[6]", L"ToggleButtonBackgroundPressed:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[13]", L"HyperlinkButtonBackground:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[14]", L"HyperlinkButtonBackgroundPointerOver:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[15]", L"HyperlinkButtonBackgroundPressed:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[33]", L"ToggleButtonBackgroundChecked:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[36]", L"ToggleButtonBackgroundCheckedPointerOver:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[39]", L"ToggleButtonBackgroundCheckedPressed:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[42]", L"SplitToggleBackground:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[45]", L"SplitToggleBackgroundPointerOver:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[48]", L"SplitToggleBackgroundPressed:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[51]", L"SplitToggleBackgroundChecked:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[54]", L"SplitToggleBackgroundCheckedPointerOver:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.themeResourceVariables[57]", L"SplitToggleBackgroundCheckedPressed:=<SolidColorBrush Color=\"#B3181825\"/>"},
    {L"notificationCenter.controlStyles[78].styles[0]", L"CornerRadius=8"},
    {L"notificationCenter.controlStyles[78].styles[1]", L"BorderThickness=2"},
    {L"notificationCenter.controlStyles[78].styles[3]", L"BorderBrush=#585B70"},
    {L"notificationCenter.controlStyles[78].styles[6]", L"BorderBrush@PointerOver:=<LinearGradientBrush StartPoint=\"0,0\" EndPoint=\"1,1\"><GradientStop Color=\"#89B4FA\" Offset=\"0\"/><GradientStop Color=\"#CBA6F7\" Offset=\"1\"/></LinearGradientBrush>"},
    {L"notificationCenter.controlStyles[78].styles[8]", L"BorderBrush@Pressed=#CBA6F7"},
    {L"notificationCenter.controlStyles[78].styles[9]", nullptr},
    {L"notificationCenter.controlStyles[78].styles[10]", nullptr},
    {L"notificationCenter.controlStyles[78].styles[11]", nullptr},
    {L"notificationCenter.controlStyles[78].styles[12]", nullptr},
    {L"notificationCenter.controlStyles[130].styles[1]", nullptr},
    {L"notificationCenter.controlStyles[130].styles[2]", nullptr},
    {L"notificationCenter.controlStyles[130].styles[3]", nullptr},
    {L"notificationCenter.controlStyles[99].styles[1]", L"BorderThickness=1"},
    {L"notificationCenter.controlStyles[156].target", nullptr},
    {L"notificationCenter.controlStyles[156].styles[0]", nullptr},
    {L"notificationCenter.controlStyles[156].styles[1]", nullptr},
    {L"notificationCenter.controlStyles[156].styles[2]", nullptr},
    {L"notificationCenter.controlStyles[157].target", nullptr},
    {L"notificationCenter.controlStyles[157].styles[0]", nullptr},
    {L"notificationCenter.controlStyles[157].styles[1]", nullptr},
    {L"notificationCenter.controlStyles[157].styles[2]", nullptr},
};

static const PCWSTR kPanelMod = L"local@seamless-taskbar";
static std::atomic<int> g_panelBusy{0};
static std::atomic<int> g_panelAgain{0};

// 1 = value, 0 = not there, -1 = unreadable (leave the panel alone).
static int PanelRead(PCWSTR key, std::wstring* out) {
    std::wstring sub = std::wstring(L"SOFTWARE\\Windhawk\\Engine\\Mods\\") + kPanelMod + L"\\Settings";
    DWORD bytes = 0;
    LONG rc = RegGetValueW(HKEY_LOCAL_MACHINE, sub.c_str(), key, RRF_RT_REG_SZ, nullptr, nullptr, &bytes);
    if (rc == ERROR_FILE_NOT_FOUND) return 0;
    if (rc != ERROR_SUCCESS || bytes < sizeof(WCHAR)) return -1;
    std::wstring buf(bytes / sizeof(WCHAR), L'\0');
    rc = RegGetValueW(HKEY_LOCAL_MACHINE, sub.c_str(), key, RRF_RT_REG_SZ, nullptr, buf.data(), &bytes);
    if (rc != ERROR_SUCCESS) return -1;
    buf.resize(wcsnlen(buf.c_str(), buf.size()));
    *out = std::move(buf);
    return 1;
}

static PCWSTR PanelStock(PCWSTR key) {
    for (const PanelWant& old : kPanelStock)
        if (wcscmp(old.key, key) == 0) return old.value;
    return nullptr;
}

static bool PanelChip(PCWSTR key) {
    return wcsstr(key, L"controlStyles[78]") || wcsstr(key, L"controlStyles[130]");
}

struct PanelJob {
    std::wstring drops;
    std::vector<std::wstring> cli;
};

static void PanelRun(const std::wstring& file, const std::wstring& params, DWORD waitMs) {
    if (file.empty() || params.empty()) return;
    SHELLEXECUTEINFOW sei{sizeof(sei)};
    sei.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_FLAG_NO_UI | SEE_MASK_NOASYNC;
    sei.lpVerb = L"runas";
    sei.lpFile = file.c_str();
    sei.lpParameters = params.c_str();
    sei.nShow = SW_HIDE;
    if (ShellExecuteExW(&sei) && sei.hProcess) {
        if (WaitForSingleObject(sei.hProcess, waitMs) == WAIT_TIMEOUT) {
            TerminateProcess(sei.hProcess, 1);
            Wh_Log(L"Panel look update timed out");
        }
        CloseHandle(sei.hProcess);
    } else {
        Wh_Log(L"Panel look update did not start (error %lu)", GetLastError());
    }
}

static DWORD WINAPI PanelJobThread(LPVOID param) {
    std::unique_ptr<PanelJob> job(static_cast<PanelJob*>(param));
    if (!job->drops.empty()) {
        std::wstring ps = Env(L"%SystemRoot%\\System32\\WindowsPowerShell\\v1.0\\powershell.exe");
        PanelRun(ps, L"-NoProfile -NonInteractive -WindowStyle Hidden -Command " + QuoteArg(job->drops), 20000);
    }
    std::wstring cli = CliPath();
    for (const std::wstring& args : job->cli) PanelRun(cli, args, 30000);
    g_workers--;
    g_panelBusy.store(0);
    if (g_panelAgain.exchange(0) && g_msgWnd) PostMessageW(g_msgWnd, WM_CW_SETTINGS, 0, 0);
    return 0;
}

static void ApplyPanelLook() {
    const bool match = g_cfg.panelMatch;
    const bool bubble = match && g_cfg.panelCountBubble;
    std::vector<std::wstring> sets, drops;
    for (const PanelWant& row : kPanelMatch) {
        PCWSTR want = row.value;
        if (!match) want = PanelStock(row.key);
        else if (bubble && PanelChip(row.key)) {
            if (PCWSTR stock = PanelStock(row.key)) want = stock;
        }
        std::wstring cur;
        int has = PanelRead(row.key, &cur);
        if (has < 0) {
            Wh_Log(L"Notification panel settings could not be read; left unchanged");
            return;
        }
        if (!want) {
            if (has == 1) drops.push_back(row.key);
        } else if (has == 0 || cur != want) {
            sets.emplace_back(std::wstring(row.key) + L"=" + want);
        }
    }
    if (sets.empty() && drops.empty()) return;
    if (g_panelBusy.exchange(1)) {
        g_panelAgain.store(1);
        return;
    }
    auto* job = new PanelJob;
    for (const std::wstring& key : drops) {
        job->drops += L"Remove-ItemProperty -LiteralPath 'HKLM:\\SOFTWARE\\Windhawk\\Engine\\Mods\\local@seamless-taskbar\\Settings' -Name '" +
                      key + L"' -ErrorAction SilentlyContinue; ";
    }
    std::wstring chunk = L"--quiet mod settings set " + QuoteArg(kPanelMod);
    const size_t base = chunk.size();
    for (const std::wstring& pair : sets) {
        std::wstring add = L" " + QuoteArg(pair);
        if (chunk.size() > base && chunk.size() + add.size() > 24000) {
            job->cli.push_back(chunk);
            chunk = L"--quiet mod settings set " + QuoteArg(kPanelMod);
        }
        chunk += add;
    }
    if (chunk.size() > base) job->cli.push_back(std::move(chunk));
    if (job->cli.empty() && !job->drops.empty()) {
        job->drops +=
            L"$k='HKLM:\\SOFTWARE\\Windhawk\\Engine\\Mods\\local@seamless-taskbar'; "
            L"$n=(Get-ItemProperty -LiteralPath $k -Name SettingsChangeTime).SettingsChangeTime; "
            L"Set-ItemProperty -LiteralPath $k -Name SettingsChangeTime -Value ([uint32]($n+1)) -Type DWord; ";
    }
    g_workers++;
    HANDLE thread = CreateThread(nullptr, 0, PanelJobThread, job, 0, nullptr);
    if (thread) {
        CloseHandle(thread);
    } else {
        g_workers--;
        g_panelBusy.store(0);
        delete job;
    }
}

static HINSTANCE g_inst;
static bool g_animTimer, g_stacking;
static ULONGLONG g_stackStart;
static std::map<std::wstring, ULONGLONG> g_lastShown;
// Every crash that passed the filters, newest first: the tray menu's recent crashes and the
// settings window's History page. Kept in %LOCALAPPDATA%\SeamlessCrashWatch\history.txt.
// Written on the UI thread only, under the lock; the settings thread reads under the lock.
struct HistoryEntry {
    UINT64 seq = 0;
    Crash c;
};
static std::deque<HistoryEntry> g_recent;
static std::mutex g_recentLock;
static UINT64 g_recentSeq;
constexpr size_t kHistoryMax = 50, kTrayRecent = 10;
constexpr UINT WM_CW_HISTORY = WM_APP + 15;  // wParam: the entry's seq, lParam: a CwHistoryAction.
static std::wstring g_userSid;
static bool g_paused;
static EVT_HANDLE g_sub;
static bool g_subHangs;
static std::atomic<bool> g_stop{false};

static float Ease(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    return 1 - (1 - t) * (1 - t) * (1 - t);
}

static float HoverOf(const Notice& n, ULONGLONG now) {
    int ms = g_cfg.animations ? g_cfg.hoverMs : 0;
    if (ms <= 0) return n.hoverTo;
    float t = (float)(now - n.hoverStart) / ms;
    return n.hoverFrom + (n.hoverTo - n.hoverFrom) * Ease(t);
}

static float SlideOf(const Notice& n, ULONGLONG now) {
    if (!g_cfg.animations) return 1.0f;
    return Ease((float)(now - n.shown) / kSlideMs);
}

static BYTE AlphaOf(const Notice& n, ULONGLONG now) {
    if (!n.closing) return 255;
    float t = std::clamp((float)(now - n.closeStart) / std::max(1, g_cfg.fadeMs), 0.0f, 1.0f);
    return (BYTE)std::lround(255 * (1 - t * t * (3 - 2 * t)));
}

// Alarms, reminders and calls stay until answered, as Windows keeps them; so does a frozen program's notice.
static int StaySeconds(const Crash& k) {
    if (k.frozen) return 0;
    if (k.kind != Crash::kToast) return g_cfg.timeout;
    return k.scenario.empty() || k.scenario == L"default" ? g_cfg.notifyTimeout : 0;
}

// Tenths of a second left, rounded up so it starts on the full time; -1 when nothing counts down.
static int TenthsLeft(const Notice& n, ULONGLONG now) {
    if (!g_cfg.countdown || !n.deadline) return -1;
    if (n.closing) return n.tenths;  // Holds still while it fades.
    LONGLONG left = n.hoverTo > 0 ? n.remaining : (LONGLONG)n.deadline - (LONGLONG)now;
    return (int)((std::max<LONGLONG>(left, 0) + 99) / 100);
}

// Windows rounds the notice itself, and the "Custom Window Corner Radius" mod can change how much.
// The border has to follow that exact curve, or its corners fall outside the window and vanish.
static float g_roundRadius = 8.0f, g_smallRadius = 4.0f;

static void RefreshSystemRadius() {
    g_roundRadius = 8.0f;
    g_smallRadius = 4.0f;
    constexpr WCHAR kKey[] = L"SOFTWARE\\Windhawk\\Engine\\Mods\\custom-corner-radius";
    DWORD v = 0, size = sizeof(v);
    if (RegGetValueW(HKEY_LOCAL_MACHINE, kKey, L"Disabled", RRF_RT_REG_DWORD, nullptr, &v, &size) == ERROR_SUCCESS && v)
        return;
    std::wstring settings = std::wstring(kKey) + L"\\Settings";
    auto read = [&](const WCHAR* name, float& out) {
        DWORD d = 0, sz = sizeof(d);
        if (RegGetValueW(HKEY_LOCAL_MACHINE, settings.c_str(), name, RRF_RT_REG_DWORD, nullptr, &d, &sz) != ERROR_SUCCESS)
            return;
        int px = (int)d;  // -1 keeps the Windows default.
        if (px >= 0 && px <= 64) out = (float)px;
    };
    read(L"radius", g_roundRadius);
    read(L"smallRadius", g_smallRadius);
}

static float Radius() {
    return g_cfg.corners == L"round" ? g_roundRadius : g_cfg.corners == L"small" ? g_smallRadius : 0.0f;
}

static std::wstring FillTemplate(const std::wstring& t, const Crash& c) {
    std::wstring s = ReplaceAll(t, L"{name}", c.name);
    s = ReplaceAll(s, L"{pid}", std::to_wstring(c.pid));
    s = ReplaceAll(s, L"{code}", c.code);
    return s;
}

static void MeasureToast(Notice& n);
static void MeasureDisk(Notice& n);
static void MeasureTemp(Notice& n);
// The icon square: app icons get a little more room than the glyph.
static float IconBox(const Notice& n) {
    float s = (float)g_cfg.iconSize + 4;
    if (n.crash.kind == Crash::kToast && n.crash.iconPixels) s = std::max(s, 32.0f);
    return s;
}
// The countdown's room: the widest time it can show, so the text never moves as it runs.
static float CountWidth(int secs) {
    return 18.0f + 8 * (secs >= 100 ? 3 : secs >= 10 ? 2 : 1);
}
// Where text may run to: app messages always keep the close button's room so the wrap never moves on hover.
// Header buttons in view: the settings gear, then the X beside it.
static int HeaderButtons(const Notice& n) { return 2; }
static D2D1_RECT_F HeaderBox(const Notice& n, int fromRight);
static float HeaderLeft(const Notice& n) {
    float bw = (float)g_cfg.borderWidth;
    return n.w - bw - 6 - HeaderButtons(n) * kCloseBox - (HeaderButtons(n) - 1) * kBtnGap;
}
static float TextRight(const Notice& n, float hov) {
    int secs = g_cfg.countdown ? StaySeconds(n.crash) : 0;
    bool reserve = secs > 0 || n.crash.kind == Crash::kToast || hov > 0.01f;
    float btns = reserve ? (HeaderButtons(n) * kCloseBox + (HeaderButtons(n) - 1) * kBtnGap - 4) : 0;
    return n.w - kPadX - btns - (secs > 0 ? CountWidth(secs) : 0);
}

static void MeasureNotice(Notice& n) {
    const Config& c = g_cfg;
    n.title = FillTemplate(c.titleText.empty() ? L"Process crashed: {name}" : c.titleText, n.crash);
    if (n.crash.hang && c.titleText == L"Process crashed: {name}") n.title = L"Not responding: " + n.crash.name;
    n.body = FillTemplate(c.bodyText, n.crash);
    if (n.crash.frozen) {
        n.title = n.crash.label + L" is not responding";
        n.body = n.crash.modId.empty() ? L"Click to wait, close it or find out why" : L"Click to restart it or find out why";
    }
    n.detail.clear();
    if (c.details && !n.crash.frozen) n.detail = ErrorLine(n.crash);
    n.w = (float)c.width;
    n.bodyH = 0;
    if (n.crash.kind == Crash::kToast) MeasureToast(n);
    else if (n.crash.kind == Crash::kDisk) MeasureDisk(n);
    else if (n.crash.kind == Crash::kTemp) MeasureTemp(n);
    float bodyH = n.body.empty() ? 0 : 3 + (n.bodyH > 0 ? n.bodyH : g_bodyLineH);
    float textH = g_titleLineH + bodyH + (n.detail.empty() ? 0 : 2 + g_detailLineH);
    float iconH = c.showIcon ? IconBox(n) : 0;
    n.h = std::ceil(std::max(textH, iconH) + 2 * kPadY);
}

static void DrawNotice(Notice& n) {
    if (!n.hwnd) return;
    if (!n.rt) {
        RECT rc;
        GetClientRect(n.hwnd, &rc);
        auto props = D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_DEFAULT,
                                                  D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED));
        n.iconBmp.Reset();
        if (FAILED(g_d2d->CreateHwndRenderTarget(
                props, D2D1::HwndRenderTargetProperties(n.hwnd, D2D1::SizeU(rc.right, rc.bottom)), n.rt.put())))
            return;
    }
    const Config& c = g_cfg;
    ULONGLONG now = GetTickCount64();
    float hov = HoverOf(n, now), fade = 1.0f;
    n.tenths = TenthsLeft(n, now);
    ID2D1HwndRenderTarget* rt = n.rt.get();
    rt->SetDpi((float)n.dpi, (float)n.dpi);
    rt->BeginDraw();
    rt->Clear(n.acrylic ? D2D1::ColorF(0, 0, 0, 0) : Rgb(c.bg));
    Com<ID2D1SolidColorBrush> solid;
    rt->CreateSolidColorBrush(Rgb(0), solid.put());
    D2D1_GRADIENT_STOP stops[2] = {{0, Rgb(c.hov1)}, {1, Rgb(c.hov2)}};
    Com<ID2D1GradientStopCollection> sc;
    Com<ID2D1LinearGradientBrush> grad;
    rt->CreateGradientStopCollection(stops, 2, sc.put());
    // Brush properties must be BrushProperties(): an empty {} is a zero transform, which flattens
    // the gradient to one colour (1.2.0 showed a flat lilac edge).
    if (sc) rt->CreateLinearGradientBrush({{0, 0}, {n.w, n.h}}, D2D1::BrushProperties(), sc.get(), grad.put());

    float r = Radius(), bw = (float)c.borderWidth;
    auto rr = [&](float inset) {
        return D2D1::RoundedRect({inset, inset, n.w - inset, n.h - inset}, std::max(0.0f, r - inset), std::max(0.0f, r - inset));
    };
    if (solid) {
        // Hover lights only the border: the grey edge hands over to the gradient, nothing inside.
        if (hov < 0.99f) {
            solid->SetColor(Rgb(c.border, 1 - hov));
            rt->DrawRoundedRectangle(rr(bw / 2), solid.get(), bw);
        }
        if (hov > 0.01f && grad) {
            grad->SetOpacity(hov);
            rt->DrawRoundedRectangle(rr(bw / 2), grad.get(), bw);
        }

        float x = kPadX + bw / 2;
        if (c.showIcon && g_fIcon) {
            float s = IconBox(n);
            D2D1_RECT_F ir{x - 2, (n.h - s) / 2, x - 2 + s, (n.h + s) / 2};
            const Crash& k = n.crash;
            if (k.kind == Crash::kToast && k.iconPixels && !n.iconBmp && k.iconW && k.iconH)
                rt->CreateBitmap(D2D1::SizeU(k.iconW, k.iconH), k.iconPixels->data(), k.iconW * 4,
                                 D2D1::BitmapProperties(D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                                                                          D2D1_ALPHA_MODE_PREMULTIPLIED)),
                                 n.iconBmp.put());
            if (k.kind == Crash::kToast && n.iconBmp) {
                Com<ID2D1DeviceContext> dc;
                if (SUCCEEDED(rt->QueryInterface(__uuidof(ID2D1DeviceContext), (void**)dc.put())))
                    dc->DrawBitmap(n.iconBmp.get(), &ir, fade, D2D1_INTERPOLATION_MODE_HIGH_QUALITY_CUBIC, nullptr);
                else
                    rt->DrawBitmap(n.iconBmp.get(), ir, fade, D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
            } else {
                const std::wstring& glyph = k.kind == Crash::kToast ? g_bellGlyph
                                            : (k.kind == Crash::kDisk || k.kind == Crash::kTemp) ? g_diskGlyph
                                                                                                 : g_iconGlyph;
                UINT32 color = k.kind == Crash::kToast ? c.hov1
                               : k.kind == Crash::kDisk ? c.diskIcon
                               : k.kind == Crash::kTemp ? c.tempIcon
                                                       : c.icon;
                solid->SetColor(Rgb(color, fade));
                rt->DrawText(glyph.c_str(), (UINT32)glyph.size(), g_fIcon.get(), ir, solid.get(),
                             D2D1_DRAW_TEXT_OPTIONS_ENABLE_COLOR_FONT);
            }
            x += s + 8;
        }
        float right = TextRight(n, hov);
        float bodyH = n.body.empty() ? 0 : 3 + (n.bodyH > 0 ? n.bodyH : g_bodyLineH);
        float textH = g_titleLineH + bodyH + (n.detail.empty() ? 0 : 2 + g_detailLineH);
        float y = std::floor((n.h - textH) / 2);
        if (g_fTitle) {
            solid->SetColor(Rgb(c.text, fade));
            rt->DrawText(n.title.c_str(), (UINT32)n.title.size(), g_fTitle.get(), {x, y, right, y + g_titleLineH}, solid.get());
        }
        y += g_titleLineH;
        if (!n.body.empty() && n.bodyH > 0 && g_fWrap) {
            y += 3;
            solid->SetColor(Rgb(c.body, fade));
            Com<IDWriteTextLayout> lay;
            if (SUCCEEDED(g_dw->CreateTextLayout(n.body.c_str(), (UINT32)n.body.size(), g_fWrap.get(), right - x, n.bodyH,
                                                 lay.put())))
                rt->DrawTextLayout({x, y}, lay.get(), solid.get(), D2D1_DRAW_TEXT_OPTIONS_CLIP);
            y += n.bodyH;
        } else if (!n.body.empty() && g_fBody) {
            y += 3;
            solid->SetColor(Rgb(c.body, fade));
            rt->DrawText(n.body.c_str(), (UINT32)n.body.size(), g_fBody.get(), {x, y, right, y + g_bodyLineH}, solid.get());
            y += g_bodyLineH;
        }
        if (!n.detail.empty() && g_fDetail) {
            y += 2;
            solid->SetColor(Rgb(c.body, fade * 0.75f));
            rt->DrawText(n.detail.c_str(), (UINT32)n.detail.size(), g_fDetail.get(), {x, y, right, y + g_detailLineH},
                         solid.get());
        }
        // The seconds left, just left of the X. The X stays in view beside it.
        float xv = n.tenths >= 0 ? std::max(hov, fade) : hov;
        if (n.tenths >= 0 && g_fCount) {
            WCHAR t[16];
            swprintf_s(t, L"%d.%d", n.tenths / 10, n.tenths % 10);
            float cr = HeaderLeft(n) - 6;
            solid->SetColor(Rgb(c.body, fade));
            rt->DrawText(t, (UINT32)wcslen(t), g_fCount.get(), {cr - 60, bw + 6, cr, bw + 6 + kCloseBox}, solid.get());
        }
        // Close button, shown on hover or beside the countdown. Dark fill and a 2px grey edge at rest; pointing at it swaps
        // only the edge to the blue to mauve gradient, the fill never changes.
        auto drawBtn = [&](const D2D1_RECT_F& cb, bool over, PCWSTR glyph) {
            const float ew = 2, rad = 6;
            auto edge = D2D1::RoundedRect({cb.left + ew / 2, cb.top + ew / 2, cb.right - ew / 2, cb.bottom - ew / 2},
                                          rad - ew / 2, rad - ew / 2);
            solid->SetColor(Rgb(c.bg, xv));
            rt->FillRoundedRectangle(edge, solid.get());
            Com<ID2D1LinearGradientBrush> cgrad;
            if (over && sc)
                rt->CreateLinearGradientBrush({{cb.left, cb.top}, {cb.right, cb.bottom}}, D2D1::BrushProperties(),
                                              sc.get(), cgrad.put());
            if (cgrad) {
                cgrad->SetOpacity(xv);
                rt->DrawRoundedRectangle(edge, cgrad.get(), ew);
            } else {
                solid->SetColor(Rgb(c.border, xv));
                rt->DrawRoundedRectangle(edge, solid.get(), ew);
            }
            solid->SetColor(Rgb(over ? c.text : c.body, xv));
            rt->DrawText(glyph, 1, g_fClose.get(), cb, solid.get());
        };
        // Settings gear, then the X. Same box for both; pointing at one swaps only its edge.
        if (xv > 0.01f && g_fClose) {
            drawBtn(HeaderBox(n, 1), n.overGear, L"\xE713");
            drawBtn(HeaderBox(n, 0), n.overClose, L"\xE711");
        }
    }
    if (rt->EndDraw() == D2DERR_RECREATE_TARGET) {
        n.iconBmp.Reset();
        n.rt.Reset();
    }
}

static bool InBox(const Notice& n, int px, int py, const D2D1_RECT_F& b) {
    float x = px * 96.0f / n.dpi, y = py * 96.0f / n.dpi;
    return x >= b.left && x <= b.right && y >= b.top && y <= b.bottom;
}
static D2D1_RECT_F HeaderBox(const Notice& n, int fromRight) {
    float bw = (float)g_cfg.borderWidth;
    float rgt = n.w - bw - 6 - fromRight * (kCloseBox + kBtnGap);
    return {rgt - kCloseBox, bw + 6, rgt, bw + 6 + kCloseBox};
}
static bool OverClose(const Notice& n, int px, int py) { return InBox(n, px, py, HeaderBox(n, 0)); }
static bool OverGear(const Notice& n, int px, int py) { return InBox(n, px, py, HeaderBox(n, 1)); }

static void StartAnim() {
    if (!g_animTimer && g_msgWnd) {
        SetTimer(g_msgWnd, kTimerAnim, 15, nullptr);
        g_animTimer = true;
    }
}

static HMONITOR TargetMonitor() {
    if (g_cfg.monitor == L"cursor") {
        POINT pt;
        GetCursorPos(&pt);
        return MonitorFromPoint(pt, MONITOR_DEFAULTTOPRIMARY);
    }
    if (g_cfg.monitor == L"active") {
        if (HWND fg = GetForegroundWindow()) return MonitorFromWindow(fg, MONITOR_DEFAULTTOPRIMARY);
    }
    if (g_cfg.monitor == L"specific") {
        // 1 is the main screen, then the others from left to right (top to bottom on a tie).
        HMONITOR primary = MonitorFromPoint({0, 0}, MONITOR_DEFAULTTOPRIMARY);
        std::vector<std::pair<RECT, HMONITOR>> others;
        EnumDisplayMonitors(
            nullptr, nullptr,
            [](HMONITOR m, HDC, LPRECT r, LPARAM lp) -> BOOL {
                ((std::vector<std::pair<RECT, HMONITOR>>*)lp)->push_back({*r, m});
                return TRUE;
            },
            (LPARAM)&others);
        others.erase(std::remove_if(others.begin(), others.end(), [&](auto& e) { return e.second == primary; }),
                     others.end());
        std::sort(others.begin(), others.end(), [](auto& a, auto& b) {
            return a.first.left != b.first.left ? a.first.left < b.first.left : a.first.top < b.first.top;
        });
        int want = g_cfg.monitorNumber - 2;  // 0-based among the others.
        if (want >= 0 && want < (int)others.size()) return others[want].second;
    }
    return MonitorFromPoint({0, 0}, MONITOR_DEFAULTTOPRIMARY);
}

// Where a notice sits inside the rect it holds in the shared pop-up table. The rect is padded on
// the side away from the corner by whatever the gap setting asks beyond the table's own gap.
static void NoticeAt(Notice* n, const RECT& at) {
    n->tx = at.left;
    n->ty = g_cfg.position.rfind(L"top", 0) == 0 ? at.top : at.bottom - n->ph;
}

// Places every notice. Each holds a slot in the pop-up table every Seamless mod shares, so the
// notices stack oldest nearest the corner and never sit on another mod's pop-up.
static void Layout() {
    const Config& c = g_cfg;
    HMONITOR mon = TargetMonitor();
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    UINT dpiX = 96, dpiY = 96;
    GetDpiForMonitor(mon, MDT_EFFECTIVE_DPI, &dpiX, &dpiY);
    const RECT& wa = mi.rcWork;
    bool top = c.position.rfind(L"top", 0) == 0;
    bool left = c.position.find(L"Left") != std::wstring::npos, center = c.position.find(L"Center") != std::wstring::npos;
    int margin = MulDiv(c.margin, dpiX, 96), gap = MulDiv(c.gap, dpiX, 96);
    int extra = std::max(0, gap - toast_slots::kGapPx);
    int offset = 0;  // Only used if the shared table can't be opened: the old private stack.
    for (auto it = g_notices.rbegin(); it != g_notices.rend(); ++it) {  // Oldest first.
        Notice* n = *it;
        // A closing notice keeps its slot until the fade ends. Releasing it here
        // made the ones behind slide across a notice that was still on screen.
        if (n->dpi != dpiX) {
            n->dpi = dpiX;
            n->rt.Reset();
        }
        n->pw = MulDiv((int)n->w, dpiX, 96);
        n->ph = MulDiv((int)n->h, dpiX, 96);
        int x = center ? (wa.left + wa.right - n->pw) / 2 : left ? wa.left + margin : wa.right - margin - n->pw;
        int y = top ? wa.top + margin : wa.bottom - margin - n->ph;
        RECT want{x, y, x + n->pw, y + n->ph};
        if (top) want.bottom += extra;
        else want.top -= extra;
        RECT at;
        if (toast_slots::Claim(n->hwnd, want, top ? toast_slots::Stack::Down : toast_slots::Stack::Up, &n->ticket, &at)) {
            NoticeAt(n, at);
        } else {
            n->tx = x;
            n->ty = top ? y + offset : y - offset;
            offset += n->ph + gap;
        }
        n->slideDx = center ? 0 : MulDiv(left ? -36 : 36, dpiX, 96);
        // From the free side, never across the notice already in the row above or below.
        n->slideDy = center ? MulDiv(top ? 24 : -24, dpiX, 96) : 0;
        if (!n->placed) {
            n->cy = (float)n->ty;
            n->placed = true;
        }
    }
    StartAnim();
}

static void ApplyGeometry(Notice& n, ULONGLONG now) {
    float s = SlideOf(n, now);
    int x = n.tx + (int)std::lround((1.0f - s) * n.slideDx);
    int y = (int)std::lround(n.cy + (1.0f - s) * n.slideDy);
    RECT wr{};
    if (!GetWindowRect(n.hwnd, &wr)) return;
    bool resize = wr.right - wr.left != n.pw || wr.bottom - wr.top != n.ph;
    bool move = wr.left != x || wr.top != y;
    bool hidden = !IsWindowVisible(n.hwnd);
    // HWND_TOPMOST on every notice, every frame, reordered the whole stack and
    // the glass shimmered. Order once. A pure move does not repaint. A hidden
    // notice stays hidden: showing it here flashed one empty frame.
    if (move || resize || hidden || !n.zSet) {
        UINT flags = SWP_NOACTIVATE | SWP_NOREDRAW;
        if (!resize) flags |= SWP_NOSIZE;
        if (n.zSet || hidden) flags |= SWP_NOZORDER;
        SetWindowPos(n.hwnd, (n.zSet || hidden) ? nullptr : HWND_TOPMOST, x, y, n.pw, n.ph, flags);
        if (!hidden) n.zSet = true;
        if (resize && n.rt) n.rt->Resize(D2D1::SizeU((UINT32)std::max(n.pw, 1), (UINT32)std::max(n.ph, 1)));
    }
    if (BYTE a = AlphaOf(n, now); a != n.alpha) SetLayeredWindowAttributes(n.hwnd, 0, n.alpha = a, LWA_ALPHA);
}

static void DestroyNotice(Notice* n) {
    auto it = std::find(g_notices.begin(), g_notices.end(), n);
    if (it != g_notices.end()) g_notices.erase(it);
    toast_slots::Release(&n->ticket);
    if (n->hwnd) {
        SetWindowLongPtrW(n->hwnd, GWLP_USERDATA, 0);
        n->rt.Reset();
        DestroyWindow(n->hwnd);
    }
    delete n;
}

static void Dismiss(Notice* n) {
    if (n->closing) return;
    if (!g_cfg.animations || g_cfg.fadeMs <= 0) {
        DestroyNotice(n);
        Layout();
        ULONGLONG now = GetTickCount64();
        for (Notice* o : g_notices) {
            o->cy = (float)o->ty;
            o->entered = true;
            ApplyGeometry(*o, now);
        }
        return;
    }
    n->closing = true;
    n->closeStart = GetTickCount64();
    n->cy = (float)n->ty;  // Fade in place. The stack moves only after it is gone.
    StartAnim();
}

static bool StackBusy() {
    if (g_stacking) return true;
    for (Notice* n : g_notices) {
        if (n->closing) return true;
        if (n->entered && std::fabs(n->cy - (float)n->ty) >= 0.5f) return true;
        if (n->entered && g_cfg.animations && GetTickCount64() - n->shown < (ULONGLONG)kSlideMs) return true;
    }
    return false;
}

static void EnterNotice(Notice* n, ULONGLONG now) {
    n->entered = true;
    n->shown = now;
    n->hoverStart = now;
    int secs = StaySeconds(n->crash);
    n->deadline = secs > 0 ? now + (ULONGLONG)secs * 1000 : 0;
    n->cy = (float)n->ty;
    ApplyGeometry(*n, now);
    // On screen but invisible, so the paint has a real window and nobody sees an empty card.
    SetLayeredWindowAttributes(n->hwnd, 0, 0, LWA_ALPHA);
    n->alpha = 0;
    SetWindowPos(n->hwnd, HWND_TOPMOST, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
    n->zSet = true;
    DrawNotice(*n);
    BYTE shown = AlphaOf(*n, now);
    SetLayeredWindowAttributes(n->hwnd, 0, shown, LWA_ALPHA);
    n->alpha = shown;
    if (n->crash.kind == Crash::kToast ? (g_cfg.notifySound && !n->crash.silent) : g_cfg.sound)
        MessageBeep(n->crash.kind == Crash::kCrash ? MB_ICONHAND : MB_OK);
}

// One thing moves at a time: a fade, then the stack closing the gap, then a
// single notice sliding into its own row. Idle notices are not moved or redrawn.
static void AnimTick() {
    ULONGLONG now = GetTickCount64();
    bool busy = false;
    bool destroyed = false;
    for (Notice* n : std::vector<Notice*>(g_notices)) {
        if (!n->closing) continue;
        if (now - n->closeStart >= (ULONGLONG)std::max(g_cfg.fadeMs, 0)) {
            DestroyNotice(n);
            destroyed = true;
            continue;
        }
        ApplyGeometry(*n, now);
        busy = true;
    }
    if (destroyed && !busy) Layout();
    if (busy) return;

    bool shifting = false;
    for (Notice* n : g_notices)
        if (n->entered && std::fabs(n->cy - (float)n->ty) >= 0.5f) shifting = true;
    if (shifting && !g_stacking) {
        g_stacking = true;
        g_stackStart = now;
        for (Notice* n : g_notices) n->stackFrom = n->cy;
    }
    if (g_stacking) {
        float t = Ease((float)(now - g_stackStart) / kStackMs);
        for (Notice* n : g_notices) {
            if (!n->entered) continue;
            float goal = (float)n->ty;
            n->cy = t >= 1.0f ? goal : n->stackFrom + (goal - n->stackFrom) * t;
            ApplyGeometry(*n, now);
        }
        if (t >= 1.0f) g_stacking = false;
        else return;
    }

    bool sliding = false;
    for (Notice* n : g_notices)
        if (n->entered && g_cfg.animations && now - n->shown < (ULONGLONG)kSlideMs) sliding = true;
    if (!sliding) {
        for (auto it = g_notices.rbegin(); it != g_notices.rend(); ++it) {
            if ((*it)->entered || (*it)->closing) continue;
            EnterNotice(*it, now);
            break;
        }
    }
    for (Notice* n : g_notices) {
        if (!n->entered) {
            busy = true;
            continue;
        }
        ULONGLONG age = now - n->shown;
        if (g_cfg.animations && age <= (ULONGLONG)kSlideMs) ApplyGeometry(*n, now);
        // hoverStart is set when a notice appears, with both ends already equal, so a
        // time check alone repainted the glass for the whole hover length after every arrival.
        bool hoverMoving = n->hoverFrom != n->hoverTo &&
                           now - n->hoverStart < (ULONGLONG)std::max(g_cfg.hoverMs, 0) + 20;
        if (hoverMoving) {
            DrawNotice(*n);
            if (g_cfg.hoverMs <= 0 || now - n->hoverStart >= (ULONGLONG)g_cfg.hoverMs) n->hoverFrom = n->hoverTo;
        }
        busy = busy || (g_cfg.animations && age < (ULONGLONG)kSlideMs) || hoverMoving;
    }
    if (!busy && g_animTimer) {
        KillTimer(g_msgWnd, kTimerAnim);
        g_animTimer = false;
    }
}

static void SetHover(Notice& n, bool on) {
    ULONGLONG now = GetTickCount64();
    float cur = HoverOf(n, now);
    if (n.hoverTo == (on ? 1.0f : 0.0f)) return;
    n.hoverFrom = cur;
    n.hoverTo = on ? 1.0f : 0.0f;
    n.hoverStart = now;
    // Hovering pauses the timer; leaving gives at least two more seconds.
    if (StaySeconds(n.crash) > 0) {
        // An urgent notice has no deadline (0): it stays open after the hover too.
        if (on) n.remaining = n.deadline ? (LONGLONG)n.deadline - (LONGLONG)now : -1;
        else if (n.remaining >= 0) n.deadline = now + (ULONGLONG)std::max<LONGLONG>(n.remaining, 2000);
    }
    StartAnim();
}

static void Diagnose(const Crash& c);
static void MuteProgram(const std::wstring& name);
static void UnmuteCrash(const Crash& c);
static void EnableDarkMenus();
static void FrozenMenu(Notice* n, POINT pt);
static void ToastMenu(Notice* n, POINT pt);
static void DiskMenu(Notice* n, POINT pt);
static void TempMenu(Notice* n, POINT pt);
static void ActivateToast(const Crash& c);
static void DiskLook(const Crash& c);
static void TempLook(const Crash& c);
static void ShowTestToast();
static void ShowTestDisk();
static void ShowTestTemp();
static void StartTempClean(bool force);

static void CopyText(const std::wstring& s) {
    if (!OpenClipboard(g_msgWnd)) return;
    EmptyClipboard();
    size_t bytes = (s.size() + 1) * sizeof(wchar_t);
    if (HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, bytes)) {
        memcpy(GlobalLock(h), s.c_str(), bytes);
        GlobalUnlock(h);
        if (!SetClipboardData(CF_UNICODETEXT, h)) GlobalFree(h);
    }
    CloseClipboard();
}

static std::wstring Summary(const Crash& c) {
    WCHAR t[64];
    swprintf_s(t, L"%04u-%02u-%02u %02u:%02u:%02u", c.local.wYear, c.local.wMonth, c.local.wDay, c.local.wHour,
               c.local.wMinute, c.local.wSecond);
    std::wstring s = (c.hang ? L"Not responding: " : L"Process crashed: ") + c.name + L"\r\nPID: " + std::to_wstring(c.pid) +
                     L"\r\nPath: " + c.path + L"\r\nTime: " + t;
    if (c.fromExit) s += L"\r\nExit code: " + CodeText(c.code);
    else if (!c.hang) s += L"\r\nError: " + CodeText(c.code) + L" in " + c.module + L" " + c.moduleVersion + L" at " + c.offset;
    if (PCWSTR what = CodeMeaning(c.code); *what) s += L"\r\nMeaning: " + std::wstring(what);
    return s;
}

static void NoticeMenu(Notice* n, POINT pt) {
    if (n->crash.frozen) {
        FrozenMenu(n, pt);
        return;
    }
    if (n->crash.kind == Crash::kToast) {
        ToastMenu(n, pt);
        return;
    }
    if (n->crash.kind == Crash::kDisk) {
        DiskMenu(n, pt);
        return;
    }
    if (n->crash.kind == Crash::kTemp) {
        TempMenu(n, pt);
        return;
    }
    enum { IDM_DIAG = 1, IDM_COPY, IDM_EVENTS, IDM_MUTE, IDM_DISMISS, IDM_ALL };
    using R = cwset::TrayRow;
    R sep;
    sep.separator = true;
    std::vector<R> rows;
    rows.push_back(R{IDM_DIAG, L"", L"Diagnose with AI"});
    rows.push_back(R{IDM_COPY, L"", L"Copy crash details"});
    rows.push_back(R{IDM_EVENTS, L"", L"Open Event Viewer"});
    rows.push_back(sep);
    R mute{IDM_MUTE, L"", L"Mute " + n->crash.name};
    mute.disabled = n->crash.sample;
    rows.push_back(mute);
    rows.push_back(sep);
    rows.push_back(R{IDM_DISMISS, L"", L"Close"});
    R all{IDM_ALL, L"", L"Close all"};
    all.disabled = g_notices.size() <= 1;
    rows.push_back(all);
    UINT cmd = (UINT)cwset::ShowTrayMenu(g_msgWnd, &pt, rows);
    if (std::find(g_notices.begin(), g_notices.end(), n) == g_notices.end()) return;
    Crash crash = n->crash;
    switch (cmd) {
        case IDM_DIAG:
            Dismiss(n);
            Diagnose(crash);
            break;
        case IDM_COPY: CopyText(Summary(crash)); break;
        case IDM_EVENTS: ShellExecuteW(nullptr, L"open", L"eventvwr.msc", L"/c:Application", nullptr, SW_SHOWNORMAL); break;
        case IDM_MUTE:
            Dismiss(n);
            MuteProgram(crash.name);
            break;
        case IDM_DISMISS: Dismiss(n); break;
        case IDM_ALL:
            for (Notice* x : std::vector<Notice*>(g_notices)) Dismiss(x);
            break;
    }
}

static LRESULT CALLBACK NoticeProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    Notice* n = (Notice*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
    if (msg == toast_slots::ChangedMessage()) {
        // Another pop-up (ours or another mod's) came or went: slide to the new place.
        RECT at;
        if (n && !n->closing && toast_slots::Get(n->ticket, &at)) {
            NoticeAt(n, at);
            StartAnim();
        }
        return 0;
    }
    switch (msg) {
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (n) DrawNotice(*n);
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_ERASEBKGND: return 1;
        case WM_MOUSEACTIVATE: return MA_NOACTIVATE;
        case WM_SETCURSOR:
            SetCursor(LoadCursorW(nullptr, IDC_HAND));
            return TRUE;
        case WM_MOUSEMOVE:
            if (n && !n->closing) {
                if (!n->tracking) {
                    TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
                    n->tracking = TrackMouseEvent(&tme) != FALSE;
                }
                bool oc = OverClose(*n, GET_X_LPARAM(lp), GET_Y_LPARAM(lp));
                bool og = OverGear(*n, GET_X_LPARAM(lp), GET_Y_LPARAM(lp));
                if (oc != n->overClose || og != n->overGear) {
                    n->overClose = oc;
                    n->overGear = og;
                    DrawNotice(*n);
                }
                SetHover(*n, true);
            }
            return 0;
        case WM_MOUSELEAVE:
            if (n) {
                n->tracking = false;
                n->overClose = false;
                n->overGear = false;
                n->pressed = false;
                SetHover(*n, false);
            }
            return 0;
        case WM_LBUTTONDOWN:
            if (n) n->pressed = true;
            return 0;
        case WM_LBUTTONUP:
            if (n && n->pressed && !n->closing) {
                n->pressed = false;
                if (OverGear(*n, GET_X_LPARAM(lp), GET_Y_LPARAM(lp))) cwset::OpenSettingsWindow();
                else if (OverClose(*n, GET_X_LPARAM(lp), GET_Y_LPARAM(lp))) Dismiss(n);
                else if (n->crash.frozen) {
                    POINT pt{};
                    GetCursorPos(&pt);
                    NoticeMenu(n, pt);
                } else {
                    Crash c = n->crash;
                    Dismiss(n);
                    if (c.kind == Crash::kToast) ActivateToast(c);
                    else if (c.kind == Crash::kDisk) DiskLook(c);
                    else if (c.kind == Crash::kTemp) TempLook(c);
                    else Diagnose(c);
                }
            }
            return 0;
        case WM_CLOSE:
        case WM_MBUTTONUP:
            if (n) Dismiss(n);
            return 0;
        case WM_RBUTTONUP:
            if (n && !n->closing) {
                POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
                ClientToScreen(hwnd, &pt);
                NoticeMenu(n, pt);
            }
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static void ShowNotice(const Crash& crash) {
    const Config& c = g_cfg;
    while ((int)std::count_if(g_notices.begin(), g_notices.end(), [](Notice* n) { return !n->closing; }) >= c.maxNotices) {
        Notice* oldest = nullptr;
        for (Notice* n : g_notices)
            if (!n->closing) oldest = n;
        if (!oldest) break;
        DestroyNotice(oldest);
    }
    auto* n = new Notice;
    n->crash = crash;
    RefreshSystemRadius();
    MeasureNotice(*n);
    PCWSTR caption = crash.kind == Crash::kToast ? L"Notification"
                      : crash.kind == Crash::kDisk ? L"Low disk space"
                      : crash.kind == Crash::kTemp ? L"Temp files cleaned"
                                                  : L"Process crashed";
    // Layered so the fade covers the glass too, as the menus do.
    n->hwnd = CreateWindowExW(WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_LAYERED, kNoticeClass, caption, WS_POPUP,
                              -32000, -32000, 10, 10, nullptr, nullptr, g_inst, nullptr);
    Mod_Streamer(n->hwnd);
    if (!n->hwnd) {
        delete n;
        return;
    }
    SetLayeredWindowAttributes(n->hwnd, 0, 255, LWA_ALPHA);
    SetWindowLongPtrW(n->hwnd, GWLP_USERDATA, (LONG_PTR)n);
    int corner = c.corners == L"round" ? 2 : c.corners == L"small" ? 3 : 1;
    DwmSetWindowAttribute(n->hwnd, 33 /* DWMWA_WINDOW_CORNER_PREFERENCE */, &corner, sizeof(corner));
    COLORREF none = 0xFFFFFFFE;  // DWMWA_COLOR_NONE: the notice draws its own edge.
    DwmSetWindowAttribute(n->hwnd, 34 /* DWMWA_BORDER_COLOR */, &none, sizeof(none));
    BOOL dark = TRUE;
    DwmSetWindowAttribute(n->hwnd, 20, &dark, sizeof(dark));
    n->acrylic = c.glass && TransparencyOn() && SetAcrylic(n->hwnd, true, c.bg, c.tint);
    g_notices.insert(g_notices.begin(), n);
    Layout();
    // Slide in only when nothing else is moving. The deadline starts then too.
    if (!c.animations || !StackBusy()) EnterNotice(n, GetTickCount64());
    StartAnim();
    if (!g_notices.empty()) SetTimer(g_msgWnd, kTimerTick, c.countdown ? 100 : 250, nullptr);
}

static void RelayoutAll() {
    RefreshSystemRadius();
    for (Notice* n : g_notices) {
        if (n->closing) continue;
        MeasureNotice(*n);
        int corner = g_cfg.corners == L"round" ? 2 : g_cfg.corners == L"small" ? 3 : 1;
        DwmSetWindowAttribute(n->hwnd, 33, &corner, sizeof(corner));
        n->acrylic = g_cfg.glass && TransparencyOn() && SetAcrylic(n->hwnd, true, g_cfg.bg, g_cfg.tint);
        if (!n->acrylic) SetAcrylic(n->hwnd, false, 0, 100);
    }
    Layout();
}

// ---------------------------------------------------------------------------
// Which crashes show
// ---------------------------------------------------------------------------

static bool MatchList(const std::vector<std::wstring>& list, const Crash& c) {
    std::wstring name = Lower(c.name), path = Lower(c.path);
    std::wstring stem = name.size() > 4 && name.ends_with(L".exe") ? name.substr(0, name.size() - 4) : name;
    for (auto& raw : list) {
        std::wstring p = Lower(raw);
        if (p == name || p == stem || p == path) return true;
        if (PathMatchSpecW(name.c_str(), p.c_str()) || (!path.empty() && PathMatchSpecW(path.c_str(), p.c_str()))) return true;
    }
    return false;
}

static std::wstring HistoryFile() { return Env(L"%LOCALAPPDATA%\\SeamlessCrashWatch\\history.txt"); }

static UINT64 FileTimeOf(const SYSTEMTIME& st) {
    FILETIME ft{};
    SystemTimeToFileTime(&st, &ft);
    return ((UINT64)ft.dwHighDateTime << 32) | ft.dwLowDateTime;
}

static SYSTEMTIME SystemTimeOf(UINT64 v) {
    FILETIME ft{(DWORD)v, (DWORD)(v >> 32)};
    SYSTEMTIME st{};
    FileTimeToSystemTime(&ft, &st);
    return st;
}

// One crash per line, tab-separated. Tabs and line breaks inside a value become spaces.
static void SaveHistory() {
    auto field = [](const std::wstring& s) {
        std::wstring o = s;
        for (auto& ch : o)
            if (ch == L'\t' || ch == L'\r' || ch == L'\n') ch = L' ';
        return o + L'\t';
    };
    std::wstring text = L"v1\n";
    for (auto& e : g_recent) {
        const Crash& c = e.c;
        text += field(c.name) + field(c.path) + field(c.version) + field(c.module) + field(c.moduleVersion) +
                field(c.modulePath) + field(c.code) + field(c.offset) + field(c.reportId) + field(c.package) +
                field(c.sid) + field(std::to_wstring(c.pid)) + field(c.hang ? L"1" : L"0") +
                field(c.fromExit ? L"1" : L"0") + field(std::to_wstring(c.record)) +
                field(std::to_wstring(FileTimeOf(c.utc))) + std::to_wstring(FileTimeOf(c.local)) + L"\n";
    }
    CreateDirectoryW(Env(L"%LOCALAPPDATA%\\SeamlessCrashWatch").c_str(), nullptr);
    std::wstring tmp = HistoryFile() + L".tmp";
    if (WriteUtf8(tmp, text, false)) MoveFileExW(tmp.c_str(), HistoryFile().c_str(), MOVEFILE_REPLACE_EXISTING);
}

static void LoadHistory() {
    HANDLE h = CreateFileW(HistoryFile().c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;
    std::string raw;
    LARGE_INTEGER size{};
    if (GetFileSizeEx(h, &size) && size.QuadPart > 0 && size.QuadPart < 4 * 1024 * 1024) {
        raw.resize((size_t)size.QuadPart);
        DWORD got = 0;
        if (!ReadFile(h, raw.data(), (DWORD)raw.size(), &got, nullptr)) got = 0;
        raw.resize(got);
    }
    CloseHandle(h);
    int n = MultiByteToWideChar(CP_UTF8, 0, raw.data(), (int)raw.size(), nullptr, 0);
    std::wstring text(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, raw.data(), (int)raw.size(), text.data(), n);
    std::deque<HistoryEntry> loaded;
    size_t pos = 0;
    bool first = true;
    while (pos < text.size() && loaded.size() < kHistoryMax) {
        size_t end = text.find(L'\n', pos);
        if (end == std::wstring::npos) end = text.size();
        std::wstring line = text.substr(pos, end - pos);
        pos = end + 1;
        if (first) {
            first = false;
            if (line != L"v1") return;  // Unknown format: start fresh.
            continue;
        }
        std::vector<std::wstring> f;
        for (size_t a = 0;;) {
            size_t b = line.find(L'\t', a);
            f.push_back(line.substr(a, b == std::wstring::npos ? std::wstring::npos : b - a));
            if (b == std::wstring::npos) break;
            a = b + 1;
        }
        if (f.size() != 17 || f[0].empty()) continue;
        HistoryEntry e;
        Crash& c = e.c;
        c.name = f[0], c.path = f[1], c.version = f[2], c.module = f[3], c.moduleVersion = f[4], c.modulePath = f[5];
        c.code = f[6], c.offset = f[7], c.reportId = f[8], c.package = f[9], c.sid = f[10];
        c.pid = (DWORD)wcstoul(f[11].c_str(), nullptr, 10);
        c.hang = f[12] == L"1";
        c.frozen = c.hang && c.code == L"frozen";
        if (c.frozen) { c.label = c.name; size_t d = c.label.rfind(L"."); if (d != std::wstring::npos && d > 0) c.label.resize(d); }
        c.fromExit = f[13] == L"1";
        c.record = _wcstoui64(f[14].c_str(), nullptr, 10);
        c.utc = SystemTimeOf(_wcstoui64(f[15].c_str(), nullptr, 10));
        c.local = SystemTimeOf(_wcstoui64(f[16].c_str(), nullptr, 10));
        loaded.push_back(std::move(e));
    }
    std::lock_guard<std::mutex> lock(g_recentLock);
    g_recent = std::move(loaded);
    for (auto it = g_recent.rbegin(); it != g_recent.rend(); ++it) it->seq = ++g_recentSeq;
}

static void RememberRecent(const Crash& c) {
    {
        std::lock_guard<std::mutex> lock(g_recentLock);
        g_recent.push_front({++g_recentSeq, c});
        while (g_recent.size() > kHistoryMax) g_recent.pop_back();
    }
    SaveHistory();
    // The History page redraws if it is open (WM_APP + 3 in the settings window).
    if (HWND s = cwset::g_settingsWnd) PostMessageW(s, WM_APP + 3, 0, 0);
}

// "Today, 4:05 pm", "Yesterday, 9:12 am" or "3 Nov, 9:12 am".
static std::wstring FormatWhen(const SYSTEMTIME& st) {
    SYSTEMTIME now;
    GetLocalTime(&now);
    auto day = [](const SYSTEMTIME& t) {
        SYSTEMTIME d = t;
        d.wHour = d.wMinute = d.wSecond = d.wMilliseconds = 0;
        return FileTimeOf(d) / (10000000ULL * 86400);
    };
    UINT64 a = day(st), b = day(now);
    static const PCWSTR kMonths[] = {L"Jan", L"Feb", L"Mar", L"Apr", L"May", L"Jun",
                                     L"Jul", L"Aug", L"Sep", L"Oct", L"Nov", L"Dec"};
    std::wstring d = a == b ? L"Today" : a + 1 == b ? L"Yesterday"
                            : std::to_wstring(st.wDay) + L" " + kMonths[std::clamp((int)st.wMonth, 1, 12) - 1];
    return d + L", " + FormatClock(st);
}

// Read by the settings window's History page (its own thread).
struct CwHistoryRow {
    UINT64 seq;
    std::wstring title, sub;
};

static std::vector<CwHistoryRow> CwHistoryRows() {
    std::lock_guard<std::mutex> lock(g_recentLock);
    std::vector<CwHistoryRow> rows;
    for (auto& e : g_recent) {
        const Crash& c = e.c;
        rows.push_back({e.seq, (c.hang ? L"Not responding: " : L"Crashed: ") + c.name,
                        FormatWhen(c.local) + L"  \u00B7  " + ErrorLine(c)});
    }
    return rows;
}

// What the History page asks of the UI thread. The settings window posts these; only the UI
// thread changes g_recent or g_cfg.
enum CwHistoryAction : int {
    kCwDiagnose = 0,
    kCwRemove,
    kCwClear,
    kCwCopy,
    kCwLocate,
    kCwEvents,
    kCwMute,
    kCwUnmute,
};

static void CwHistoryDo(UINT64 seq, int action) {
    if (HWND m = g_msgWnd) PostMessageW(m, WM_CW_HISTORY, (WPARAM)seq, (LPARAM)action);
}

static void CwHistoryOpen(UINT64 seq) { CwHistoryDo(seq, kCwDiagnose); }

// The History row's right-click menu, shown on the settings thread. Returns kCwRemove or
// kCwClear when the window should ask first; every other choice is posted and gives -1.
// seq 0 (the empty part of the page) offers only "Clear all history".
static int CwHistoryMenu(HWND owner, UINT64 seq, POINT pt) {
    bool found = false, hasFile = false, muted = false;
    std::wstring name;
    size_t count = 0;
    {
        std::lock_guard<std::mutex> lock(g_recentLock);
        count = g_recent.size();
        for (auto& e : g_recent)
            if (e.seq == seq) {
                found = true;
                name = e.c.name;
                hasFile = !e.c.path.empty() && GetFileAttributesW(e.c.path.c_str()) != INVALID_FILE_ATTRIBUTES;
                std::lock_guard<std::mutex> mlock(g_mutedLock);
                muted = MatchList(g_mutedView, e.c);
                break;
            }
    }
    if (!count) return -1;
    enum { IDM_DIAG = 1, IDM_COPY, IDM_LOCATE, IDM_EVENTS, IDM_MUTE, IDM_REMOVE, IDM_CLEAR };
    using R = cwset::TrayRow;
    R sep;
    sep.separator = true;
    std::vector<R> rows;
    if (found) {
        rows.push_back(R{IDM_DIAG, L"", L"Diagnose with AI"});
        rows.push_back(R{IDM_COPY, L"", L"Copy crash details"});
        R locate{IDM_LOCATE, L"", L"Open file location"};
        locate.disabled = !hasFile;
        rows.push_back(locate);
        rows.push_back(R{IDM_EVENTS, L"", L"Open Event Viewer"});
        rows.push_back(sep);
        rows.push_back(R{IDM_MUTE, L"", (muted ? L"Unmute " : L"Mute ") + name});
        rows.push_back(sep);
        rows.push_back(R{IDM_REMOVE, L"", L"Remove from history"});
    }
    rows.push_back(R{IDM_CLEAR, L"", L"Clear all history"});
    UINT cmd = (UINT)cwset::ShowTrayMenu(owner, &pt, rows);
    switch (cmd) {
        case IDM_DIAG: CwHistoryDo(seq, kCwDiagnose); break;
        case IDM_COPY: CwHistoryDo(seq, kCwCopy); break;
        case IDM_LOCATE: CwHistoryDo(seq, kCwLocate); break;
        case IDM_EVENTS: CwHistoryDo(seq, kCwEvents); break;
        case IDM_MUTE: CwHistoryDo(seq, muted ? kCwUnmute : kCwMute); break;
        case IDM_REMOVE: return kCwRemove;
        case IDM_CLEAR: return kCwClear;
    }
    return -1;
}

static void ShowInFolder(const std::wstring& path) {
    HRESULT co = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    if (PIDLIST_ABSOLUTE pidl = ILCreateFromPathW(path.c_str())) {
        SHOpenFolderAndSelectItems(pidl, 0, nullptr, 0);
        ILFree(pidl);
    }
    if (SUCCEEDED(co)) CoUninitialize();
}

// UI thread: carries out what the History page asked.
static void OnHistoryAction(UINT64 seq, int action) {
    if (action == kCwClear) {
        {
            std::lock_guard<std::mutex> lock(g_recentLock);
            g_recent.clear();
        }
        SaveHistory();
        Trace(L"History cleared");
        if (HWND s = cwset::g_settingsWnd) PostMessageW(s, WM_APP + 3, 0, 0);
        return;
    }
    Crash c;
    bool found = false;
    {
        std::lock_guard<std::mutex> lock(g_recentLock);
        for (auto it = g_recent.begin(); it != g_recent.end(); ++it)
            if (it->seq == seq) {
                c = it->c;
                found = true;
                if (action == kCwRemove) g_recent.erase(it);
                break;
            }
    }
    if (!found) return;
    switch (action) {
        case kCwDiagnose:
            Trace(L"%s: diagnose from History", c.name.c_str());
            Diagnose(c);
            break;
        case kCwRemove:
            SaveHistory();
            Trace(L"%s: removed from History", c.name.c_str());
            if (HWND s = cwset::g_settingsWnd) PostMessageW(s, WM_APP + 3, 0, 0);
            break;
        case kCwCopy: CopyText(Summary(c)); break;
        case kCwLocate: ShowInFolder(c.path); break;
        case kCwEvents: ShellExecuteW(nullptr, L"open", L"eventvwr.msc", L"/c:Application", nullptr, SW_SHOWNORMAL); break;
        case kCwMute: MuteProgram(c.name); break;
        case kCwUnmute: UnmuteCrash(c); break;
    }
}

static void OnCrash(const Crash& c) {
    const Config& cfg = g_cfg;
    if (!cfg.crashOn) return;
    std::wstring name = Lower(c.name);
    // Windows Error Reporting's own helpers are the machinery, not the crash.
    if (name == L"werfault.exe" || name == L"werfaultsecure.exe" || name == L"wermgr.exe") return;
    if (c.hang && !cfg.hangs) return;
    PCWSTR src = c.fromExit ? L"exit code" : L"event log";
    if (cfg.onlyMine && !c.sid.empty() && !g_userSid.empty() && _wcsicmp(c.sid.c_str(), g_userSid.c_str()) != 0) {
        Trace(L"%s (pid %lu, %s %s): another account's program, skipped", c.name.c_str(), c.pid, src, c.code.c_str());
        return;
    }
    // An exit-code crash whose owner couldn't be read is a protected system process.
    if (cfg.onlyMine && c.fromExit && c.sid.empty()) {
        Trace(L"%s (pid %lu, %s %s): owner unknown, skipped", c.name.c_str(), c.pid, src, c.code.c_str());
        return;
    }
    if (MatchList(cfg.ignored, c) || MatchList(cfg.muted, c)) {
        Trace(L"%s (pid %lu, %s %s): ignored or muted", c.name.c_str(), c.pid, src, c.code.c_str());
        return;
    }
    ULONGLONG now = GetTickCount64();
    auto it = g_lastShown.find(name);
    if (cfg.quietSeconds > 0 && it != g_lastShown.end() && now - it->second < (ULONGLONG)cfg.quietSeconds * 1000) {
        Trace(L"%s (pid %lu, %s %s): crashed again within the quiet time", c.name.c_str(), c.pid, src, c.code.c_str());
        return;
    }
    g_lastShown[name] = now;
    RememberRecent(c);
    if (g_paused) {
        Trace(L"%s (pid %lu, %s %s): notices paused, kept in Recent crashes", c.name.c_str(), c.pid, src, c.code.c_str());
        return;
    }
    if (cfg.quietFullscreen) {
        QUERY_USER_NOTIFICATION_STATE st = QUNS_ACCEPTS_NOTIFICATIONS;
        if (SUCCEEDED(SHQueryUserNotificationState(&st)) &&
            (st == QUNS_BUSY || st == QUNS_RUNNING_D3D_FULL_SCREEN || st == QUNS_PRESENTATION_MODE)) {
            Trace(L"%s (pid %lu, %s %s): full screen, kept in Recent crashes", c.name.c_str(), c.pid, src, c.code.c_str());
            return;
        }
    }
    Trace(L"%s (pid %lu, %s %s): notice shown", c.name.c_str(), c.pid, src, c.code.c_str());
    ShowNotice(c);
}

static DWORD WINAPI EventCallback(EVT_SUBSCRIBE_NOTIFY_ACTION action, PVOID, EVT_HANDLE ev) {
    if (action != EvtSubscribeActionDeliver || g_stop) return 0;
    std::wstring xml = RenderXml(ev);
    auto* c = new Crash;
    HWND target = g_msgWnd;
    if (xml.empty() || !ParseCrashXml(xml, *c) || !target || !PostMessageW(target, WM_CW_CRASH, 0, (LPARAM)c)) delete c;
    return 0;
}

static std::wstring CrashQuery(bool hangs) {
    std::wstring q = L"<QueryList><Query Id='0' Path='Application'>"
                     L"<Select Path='Application'>*[System[Provider[@Name='Application Error'] and (EventID=1000)]]</Select>";
    if (hangs) q += L"<Select Path='Application'>*[System[Provider[@Name='Application Hang'] and (EventID=1002)]]</Select>";
    return q + L"</Query></QueryList>";
}

static void Subscribe() {
    if (g_sub && g_subHangs == g_cfg.hangs) return;
    if (g_sub) EvtClose(g_sub);
    g_subHangs = g_cfg.hangs;
    g_sub = EvtSubscribe(nullptr, nullptr, nullptr, CrashQuery(g_subHangs).c_str(), nullptr, nullptr, EventCallback,
                         EvtSubscribeToFutureEvents);
    if (!g_sub) Trace(L"Couldn't watch the Application log (error %lu)", GetLastError());
}

// The newest crash already in the log, for the test notice.
static bool LatestCrash(Crash& out) {
    EVT_HANDLE q = EvtQuery(nullptr, L"Application",
                            L"*[System[Provider[@Name='Application Error'] and (EventID=1000)]]",
                            EvtQueryChannelPath | EvtQueryReverseDirection);
    if (!q) return false;
    EVT_HANDLE ev[1];
    DWORD got = 0;
    bool ok = false;
    if (EvtNext(q, 1, ev, 3000, 0, &got) && got == 1) {
        ok = ParseCrashXml(RenderXml(ev[0]), out);
        EvtClose(ev[0]);
    }
    EvtClose(q);
    return ok;
}

// ---------------------------------------------------------------------------
// Exit codes: the crash source that works when Windows Error Reporting is off.
// With WER disabled nothing writes event 1000. Windhawk runs this mod without
// admin rights, so the kernel's process-exit feed (WMI process traces) is
// closed to it. Instead it keeps a wait handle on every program it may open
// (in practice the user's own) and reads the exit code when one ends. Windows
// wakes a thread-pool wait at that moment, so nothing runs while programs stay
// open. New programs are looked for every 3 seconds with one system call. A
// program that starts and crashes inside those 3 seconds can slip past this
// path (event 1000 still reports it when Windows Error Reporting is on).
// ---------------------------------------------------------------------------

// One program being watched. The Windows thread pool holds a wait on its handle and calls
// ProcessEnded once when it ends, so nothing runs while it is open.
struct Watched {
    HANDLE h = nullptr, wait = nullptr;
    DWORD pid = 0;
    LONGLONG created = 0;  // Start time: tells a reused process number from the program we opened.
    std::wstring name, path, sid;
};

static bool IsCrashExit(DWORD s) {
    if (s == 0x80000003 || s == 0x40000015 || s == 0xE0434352 || s == 0xE06D7363) return true;
    // Error severity with the customer bit clear; Ctrl+C is a close, not a crash.
    return (s & 0xF0000000) == 0xC0000000 && s != 0xC000013A;
}

static void PostExitCrash(DWORD pid, const Watched& w, DWORD status) {
    auto* c = new Crash;
    c->fromExit = true;
    c->pid = pid;
    c->name = w.name;
    c->path = w.path;
    c->sid = w.sid;
    WCHAR code[16];
    swprintf_s(code, L"0x%08x", status);
    c->code = code;
    GetSystemTime(&c->utc);
    GetLocalTime(&c->local);
    Trace(L"Exit %s from %s (pid %lu)", code, c->name.c_str(), pid);
    HWND target = g_msgWnd;
    if (c->name.empty() || g_stop || !target || !PostMessageW(target, WM_CW_EXIT, 0, (LPARAM)c)) delete c;
}

// The start of SYSTEM_PROCESS_INFORMATION, laid out the same since Windows XP.
struct CwProcEntry {
    ULONG next, threads;
    LARGE_INTEGER privateWs;
    ULONG hardFaults, threadsPeak;
    ULONGLONG cycles;
    LARGE_INTEGER created, user, kernel;
    USHORT nameBytes, nameMax;
    PWSTR name;
    LONG basePriority;
    HANDLE pid;
};
static_assert(offsetof(CwProcEntry, pid) == (sizeof(void*) == 8 ? 0x50 : 0x44), "SYSTEM_PROCESS_INFORMATION layout");

constexpr DWORD kExitSweepMs = 3000;  // How often new programs are looked for. Ends are caught at once.

static HANDLE g_exitThread;
static HANDLE g_exitWake;  // Set by WhTool_ModUninit: the watcher stops at once instead of finishing its rest.
static std::mutex g_endedLock;
static std::vector<std::pair<DWORD, Watched*>> g_ended;  // Waits that fired; the watcher drops them on its next look.

static VOID CALLBACK ProcessEnded(PVOID ctx, BOOLEAN) {
    auto* w = (Watched*)ctx;
    DWORD status = 0;
    if (GetExitCodeProcess(w->h, &status) && IsCrashExit(status)) PostExitCrash(w->pid, *w, status);
    std::lock_guard<std::mutex> lock(g_endedLock);
    g_ended.emplace_back(w->pid, w);
}

// Stops the wait (and lets a callback in flight finish) before the handle closes.
static void ForgetWatched(Watched& w) {
    if (w.wait) UnregisterWaitEx(w.wait, INVALID_HANDLE_VALUE);
    w.wait = nullptr;
    if (w.h) CloseHandle(w.h);
    w.h = nullptr;
}

static bool IsWindhawkHost(PCWSTR name, size_t len) {
    auto is = [&](PCWSTR s) { return wcslen(s) == len && _wcsnicmp(name, s, len) == 0; };
    return is(L"windhawk-mod.exe") || is(L"windhawk-mod-elevated.exe");
}

// Every running program in one system call, into a buffer that is kept between looks.
static bool ReadProcessList(std::vector<BYTE>& buf) {
    using Fn = LONG(NTAPI*)(ULONG, PVOID, ULONG, PULONG);
    static Fn query = (Fn)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQuerySystemInformation");
    if (!query) return false;
    if (buf.empty()) buf.resize(512 * 1024);
    for (int tries = 0; tries < 4; tries++) {
        ULONG need = 0;
        LONG st = query(5 /* SystemProcessInformation */, buf.data(), (ULONG)buf.size(), &need);
        if (st >= 0) return true;
        if (st != (LONG)0xC0000004 /* STATUS_INFO_LENGTH_MISMATCH */) return false;
        buf.resize(std::max<size_t>(buf.size() * 2, (size_t)need + need / 4));
    }
    return false;
}

static DWORD WINAPI ExitWatchThread(LPVOID) {
    std::map<DWORD, std::unique_ptr<Watched>> live;
    std::map<DWORD, LONGLONG> denied;  // Other accounts' and protected programs: not retried while they run.
    std::vector<DWORD> seen, hosts, prevHosts;
    std::vector<BYTE> buf;
    DWORD self = GetCurrentProcessId(), mySession = 0;
    ProcessIdToSessionId(self, &mySession);
    bool first = true;
    for (;;) {
        // Programs that ended since the last look: their waits already read the exit code.
        std::vector<std::pair<DWORD, Watched*>> ended;
        {
            std::lock_guard<std::mutex> lock(g_endedLock);
            ended.swap(g_ended);
        }
        for (auto& [pid, w] : ended) {
            auto it = live.find(pid);
            if (it != live.end() && it->second.get() == w) {
                ForgetWatched(*it->second);
                live.erase(it);
            }
        }
        // Programs that started since the last look.
        if (!g_stop && ReadProcessList(buf)) {
            seen.clear();
            hosts.clear();
            for (size_t off = 0;;) {
                const auto* e = (const CwProcEntry*)(buf.data() + off);
                DWORD pid = (DWORD)(ULONG_PTR)e->pid;
                size_t nameLen = e->nameBytes / sizeof(WCHAR);
                if (pid > 4 && pid != self) {
                    seen.push_back(pid);
                    if (e->name && IsWindhawkHost(e->name, nameLen)) hosts.push_back(pid);
                    LONGLONG created = e->created.QuadPart;
                    auto it = live.find(pid);
                    if (it != live.end() && it->second->created != created) {
                        ForgetWatched(*it->second);  // Its number was reused before its wait was collected.
                        live.erase(it);
                        it = live.end();
                    }
                    auto d = denied.find(pid);
                    if (d != denied.end() && d->second != created) {
                        denied.erase(d);
                        d = denied.end();
                    }
                    if (it == live.end() && d == denied.end()) {
                        HANDLE h = OpenProcess(SYNCHRONIZE | PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
                        if (!h) {
                            denied[pid] = created;
                        } else {
                            auto w = std::make_unique<Watched>();
                            w->h = h;
                            w->pid = pid;
                            w->created = created;
                            if (e->name) w->name.assign(e->name, nameLen);
                            WCHAR path[MAX_PATH * 2];
                            DWORD len = ARRAYSIZE(path);
                            if (QueryFullProcessImageNameW(h, 0, path, &len)) w->path.assign(path, len);
                            w->sid = ProcessUserSid(h);
                            DWORD session = 0;
                            if (w->sid.empty() && mySession && ProcessIdToSessionId(pid, &session) && session == mySession)
                                w->sid = g_userSid;
                            if (RegisterWaitForSingleObject(&w->wait, h, ProcessEnded, w.get(), INFINITE,
                                                            WT_EXECUTEONLYONCE)) {
                                live.emplace(pid, std::move(w));
                            } else {
                                CloseHandle(h);
                                denied[pid] = created;
                            }
                        }
                    }
                }
                if (!e->next) break;
                off += e->next;
            }
            std::sort(seen.begin(), seen.end());
            std::erase_if(denied, [&](const auto& kv) { return !std::binary_search(seen.begin(), seen.end(), kv.first); });
            // Only the quiet pass reads this, and it only cares about Windhawk's own helpers.
            std::sort(hosts.begin(), hosts.end());
            if (hosts != prevHosts) {
                prevHosts.swap(hosts);
                if (g_msgWnd && !g_stop) PostMessageW(g_msgWnd, WM_CW_PROCS, 0, 0);
            }
            if (first) {
                Trace(L"Watching exit codes of %zu programs (%zu others can't be opened)", live.size(), denied.size());
                first = false;
            }
        }
        if (g_stop) break;
        if (g_exitWake) {
            if (WaitForSingleObject(g_exitWake, kExitSweepMs) != WAIT_TIMEOUT) break;
        } else {
            for (DWORD slept = 0; slept < kExitSweepMs && !g_stop; slept += 250) Sleep(250);
        }
        if (g_stop) break;
    }
    for (auto& [pid, w] : live) ForgetWatched(*w);
    std::lock_guard<std::mutex> lock(g_endedLock);
    g_ended.clear();
    return 0;
}

// Exit-code crashes wait briefly so the richer event 1000 for the same pid wins.
struct PendingExit {
    std::unique_ptr<Crash> c;
    ULONGLONG due;
};
static std::vector<PendingExit> g_pendingExits;
static std::map<DWORD, ULONGLONG> g_eventPids;  // pid -> when its event 1000 arrived.

static void FlushPendingExits(bool all) {
    ULONGLONG now = GetTickCount64();
    std::vector<std::unique_ptr<Crash>> ready;
    for (auto it = g_pendingExits.begin(); it != g_pendingExits.end();) {
        if (all || now >= it->due) {
            ready.push_back(std::move(it->c));
            it = g_pendingExits.erase(it);
        } else {
            ++it;
        }
    }
    for (auto it = g_eventPids.begin(); it != g_eventPids.end();)
        it = now - it->second > 60000 ? g_eventPids.erase(it) : std::next(it);
    if (g_pendingExits.empty() && g_msgWnd) KillTimer(g_msgWnd, kTimerPending);
    if (!all)
        for (auto& c : ready) OnCrash(*c);
}

// ---------------------------------------------------------------------------
// Diagnose: a crash report the agent reads, and the agent in a terminal.
// ---------------------------------------------------------------------------

static const wchar_t kSkill[] = LR"MD(## How to diagnose it

Work from evidence. The goal is an honest account of what happened, not a
plausible-sounding story. This is a Windows PC; use PowerShell.

### Establish the facts

- Read the event itself:
  `Get-WinEvent -LogName Application -FilterXPath "*[System[EventRecordID={record}]]" | Format-List *`
- The Windows Error Reporting event (ID 1001, a few seconds later) names the
  report folder and the crash bucket.
- The WER report holds more than the event: `Report.wer` in the report folder
  lists the loaded modules and the OS build. If no folder is listed above, look
  in `C:\ProgramData\Microsoft\Windows\WER\ReportArchive`, `...\ReportQueue` and
  `%LOCALAPPDATA%\Microsoft\Windows\WER` for `AppCrash_{name}_*` near the crash time.
- Check whether this is a one-off or a pattern:
  `Get-WinEvent -FilterHashtable @{LogName='Application'; ProviderName='Application Error'; Id=1000} -MaxEvents 300`
  and look for this program, and for other programs dying at the same moment.
  Several programs crashing together point somewhere different than one does.

### Rule out the boring causes first

- Memory: free memory and commit (`Get-CimInstance Win32_OperatingSystem`), and
  the System log for Resource-Exhaustion-Detector (event 2004) near the crash.
  A program that died because the PC ran out of memory is not a bug in it.
- A crash inside a system DLL (ntdll.dll, KERNELBASE.dll, combase.dll,
  ucrtbase.dll) rarely means Windows is broken: the caller usually handed it
  bad data, or a third-party DLL in the process did.
- Error codes c0000409 and 40000015 mean the program stopped itself on purpose
  (fail fast or abort): look for the check that tripped, not a memory bug.

### Correlate against the timeline

The crash time is the most underused evidence. Compare it against:

- Files changed in the same second: the program's settings and cache folders
  (under `%APPDATA%` and `%LOCALAPPDATA%`), documents it had open.
- The Application and System logs a few minutes either side: warnings from the
  same or nearby programs, display driver resets (Display, event 4101), disk errors.
- Recent updates: `Get-HotFix`, `winget list`, driver installs, Store app
  updates (`Get-AppxPackage`). A crash that starts right after an update points
  at the update.

### Look at what was in the process

Third-party code inside the process is a common cause: shell extensions,
overlays (Discord, Steam, RivaTuner, MSI Afterburner), screen recorders,
antivirus hooks, Windhawk mods, injected DLLs, GPU driver modules. The module
list in `Report.wer` shows them. Flag them, but do not blame one without
evidence that it is involved.

### Symbolize when you can

If a crash dump exists and `cdb.exe` (Debugging Tools for Windows) is installed:

    cdb -z "<dump>" -c ".symfix; .reload; !analyze -v; ~*k; q"

Microsoft's public symbol server covers Windows DLLs; many apps publish no
symbols. When frames stay unresolved, say so; never invent function names.
An unsymbolized stack still has shape: which module each frame belongs to,
and which thread crashed.

A dump is a copy of the program's memory and can hold passwords, tokens and
private documents. If you copy one, keep it in a fresh temporary folder and
delete it when you are done. If there is no dump, say how to get one next time
(the `LocalDumps` key under
`HKLM\SOFTWARE\Microsoft\Windows\Windows Error Reporting`), but do not set it.

### Report

1. What crashed, and what it was doing at the time.
2. The most likely mechanism, separating clearly what the evidence **proves**
   from what you are **inferring**.
3. Whether any user data was lost, and where it can be recovered from
   (autosave folders, the Recycle Bin, the app's own backups).
4. Whether it is likely to happen again, and what would avoid or fix it.

Be straight about the limits of the evidence. If the cause is genuinely
ambiguous, say so rather than assembling confidence out of guesswork.

**Leave the system as you found it.** Diagnosis reads; it does not fix, tidy,
update, uninstall or reconfigure anything unless the user asks. Delete only
what you created yourself, such as a copied dump.

### Offer to stop the notices for this program

A crash you have explained often keeps happening anyway. Finish by offering to
silence notices for **that one program**, and never do it unprompted. The user
mutes it by right-clicking the crash notice and choosing "Mute {name}", or in
the Impeccable Notifier settings under "Muted programs"; deleting the name
there lifts it again.

A host program such as python.exe, java.exe, javaw.exe, node.exe, dllhost.exe
or rundll32.exe runs many programs: muting it silences all of them. Say so.
A mute offered in place of a fix that was within reach is the wrong answer.
)MD";

struct DiagJob {
    Crash crash;
    Config cfg;
    bool elevated = false;
};

static std::wstring ReportsDir() {
    std::wstring dir = Env(L"%LOCALAPPDATA%\\SeamlessCrashWatch\\reports");
    SHCreateDirectoryExW(nullptr, dir.c_str(), nullptr);
    return dir;
}

// The newest WER folder for this crash: AppCrash_<name>_... written near the crash time.
static std::wstring FindWerFolder(const Crash& c) {
    std::wstring best;
    FILETIME bestTime{};
    FILETIME crashFt{};
    SystemTimeToFileTime(&c.utc, &crashFt);
    ULONGLONG crashT = ((ULONGLONG)crashFt.dwHighDateTime << 32) | crashFt.dwLowDateTime;
    std::wstring prefix = (c.hang ? L"AppHang_" : L"AppCrash_") + c.name.substr(0, 40);
    for (const std::wstring& root : {Env(L"%ProgramData%\\Microsoft\\Windows\\WER\\ReportArchive"),
                                     Env(L"%ProgramData%\\Microsoft\\Windows\\WER\\ReportQueue"),
                                     Env(L"%LOCALAPPDATA%\\Microsoft\\Windows\\WER\\ReportArchive"),
                                     Env(L"%LOCALAPPDATA%\\Microsoft\\Windows\\WER\\ReportQueue")}) {
        WIN32_FIND_DATAW fd;
        HANDLE h = FindFirstFileW((root + L"\\" + prefix + L"*").c_str(), &fd);
        if (h == INVALID_HANDLE_VALUE) continue;
        do {
            if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) continue;
            ULONGLONG t = ((ULONGLONG)fd.ftLastWriteTime.dwHighDateTime << 32) | fd.ftLastWriteTime.dwLowDateTime;
            ULONGLONG diff = t > crashT ? t - crashT : crashT - t;
            if (diff > 10ULL * 60 * 10000000ULL) continue;  // Within ten minutes.
            if (best.empty() || CompareFileTime(&fd.ftLastWriteTime, &bestTime) > 0) {
                best = root + L"\\" + fd.cFileName;
                bestTime = fd.ftLastWriteTime;
            }
        } while (FindNextFileW(h, &fd));
        FindClose(h);
    }
    return best;
}

static std::wstring FindDump(const Crash& c) {
    std::wstring p = Env(L"%LOCALAPPDATA%\\CrashDumps\\") + c.name + L"." + std::to_wstring(c.pid) + L".dmp";
    return FileExists(p) ? p : std::wstring();
}

// Earlier crashes of the same program in the last 30 days.
static std::wstring History(const Crash& c) {
    if (c.name.find_first_of(L"'\"<>&") != std::wstring::npos) return L"not checked";
    std::wstring q = L"*[System[Provider[@Name='" + std::wstring(c.hang ? L"Application Hang" : L"Application Error") +
                     L"'] and (EventID=" + (c.hang ? L"1002" : L"1000") +
                     L") and TimeCreated[timediff(@SystemTime) <= 2592000000]]]";
    EVT_HANDLE h = EvtQuery(nullptr, L"Application", q.c_str(), EvtQueryChannelPath | EvtQueryReverseDirection);
    if (!h) return L"not checked";
    int count = 0, scanned = 0;
    std::vector<std::wstring> times;
    EVT_HANDLE ev[32];
    DWORD got = 0;
    while (scanned < 2000 && EvtNext(h, 32, ev, 3000, 0, &got) && got) {
        for (DWORD i = 0; i < got; i++) {
            Crash x;
            if (ParseCrashXml(RenderXml(ev[i]), x) && _wcsicmp(x.name.c_str(), c.name.c_str()) == 0 && x.record != c.record) {
                count++;
                if (times.size() < 5) {
                    WCHAR t[64];
                    swprintf_s(t, L"%04u-%02u-%02u %02u:%02u", x.local.wYear, x.local.wMonth, x.local.wDay, x.local.wHour,
                               x.local.wMinute);
                    times.push_back(t);
                }
            }
            EvtClose(ev[i]);
            scanned++;
        }
    }
    EvtClose(h);
    std::wstring s = std::to_wstring(count);
    if (!times.empty()) {
        s += L" (latest: ";
        for (size_t i = 0; i < times.size(); i++) s += (i ? L", " : L"") + times[i];
        s += L")";
    }
    return s;
}

static std::wstring Or(const std::wstring& s, PCWSTR fallback) { return s.empty() ? fallback : s; }

static std::wstring BuildReport(const Crash& c, const Config& cfg, const std::wstring& reportPath) {
    WCHAR when[96];
    swprintf_s(when, L"%04u-%02u-%02u %02u:%02u:%02u local (%02u:%02u:%02u UTC)", c.local.wYear, c.local.wMonth,
               c.local.wDay, c.local.wHour, c.local.wMinute, c.local.wSecond, c.utc.wHour, c.utc.wMinute, c.utc.wSecond);
    WCHAR pidHex[16];
    swprintf_s(pidHex, L"0x%X", c.pid);
    std::wstring meaning = CodeMeaning(c.code);
    std::wstring wer = FindWerFolder(c), dump = FindDump(c);
    std::wstring r;
    r += L"# Crash report: " + c.name + L"\n\n";
    if (c.sample)
        r += L"> This is a sample crash from the Impeccable Notifier test notice, not a real one. Say so, "
             L"and show what a diagnosis would look at.\n\n";
    r += L"Written by Impeccable Notifier (formerly Seamless Crash Watch), a Windhawk mod, when the user clicked its crash notice. "
         L"Read all of it before you start.\n\n";
    r += L"## What Windows recorded\n\n";
    r += L"- Program: " + c.name + L"\n";
    r += L"- Process ID: " + std::to_wstring(c.pid) + L" (" + pidHex + L")\n";
    r += L"- Path: " + Or(c.path, L"not recorded") + L"\n";
    r += L"- Version: " + Or(c.version, L"not recorded") + L"\n";
    r += std::wstring(L"- Time: ") + when + L"\n";
    if (c.frozen)
        r += L"- Event: none. Impeccable Notifier saw the program's window stop answering (Windows' own "
             L"hung-window check) while the program was still running. It may have woken up since.\n";
    else if (c.fromExit)
        r += L"- Event: none. Caught from the process exit code. Windows Error Reporting "
             L"(HKLM\\SOFTWARE\\Microsoft\\Windows\\Windows Error Reporting, value Disabled) is likely off, so "
             L"Windows logged no Application Error event, wrote no WER report and kept no dump. Skip the steps "
             L"below that read event records or report folders; the exit code, the path and the timeline are "
             L"the evidence.\n";
    else
        r += std::wstring(L"- Event: ") + (c.hang ? L"Application Hang, ID 1002" : L"Application Error, ID 1000") +
             L", record " + std::to_wstring(c.record) + L" in the Application log\n";
    if (!c.hang) {
        r += L"- Error code: " + Or(c.code, L"not recorded") + (meaning.empty() ? L"" : L" (" + meaning + L")") + L"\n";
        r += L"- Faulting module: " + Or(c.module, L"not recorded") + L" " + c.moduleVersion + L"\n";
        r += L"- Module path: " + Or(c.modulePath, L"not recorded") + L"\n";
        r += L"- Offset in module: " + Or(c.offset, L"not recorded") + L"\n";
    } else {
        r += c.frozen ? L"- What happened: the program's window stopped answering for about " +
                            std::to_wstring(c.frozenSecs) + L" seconds and was still running when the notice showed\n"
                      : std::wstring(L"- What happened: the program stopped responding and Windows closed it\n");
    }
    if (!c.package.empty()) r += L"- Store package: " + c.package + L"\n";
    r += L"- WER report ID: " + Or(c.reportId, L"not recorded") + L"\n";
    r += L"- WER report folder: " +
         Or(wer, L"none found yet (WER writes it a few seconds after the crash; look again)") + L"\n";
    r += L"- Crash dump: " + Or(dump, L"none (Windows keeps dumps only when LocalDumps is set)") + L"\n";
    r += L"- Earlier crashes of this program in the last 30 days: " + (c.sample ? std::wstring(L"not checked") : History(c)) +
         L"\n";
    r += L"- This report: " + reportPath + L"\n\n";
    if (!cfg.extra.empty()) r += L"## From the user\n\n" + cfg.extra + L"\n\n";
    if (c.frozen)
        r += L"## This program is frozen, not crashed\n\nThere is no crash to find. Look at the live process "
             L"instead: is process " + std::to_wstring(c.pid) + L" still running, how much CPU and memory it uses "
             L"and whether that grows, what its threads wait on, which modules it loaded, and what the Application "
             L"and System logs recorded around the freeze time (disk, driver or network trouble, a hung plug-in, a "
             L"modal dialog hidden behind the window). Do not end the process or change anything unless the user "
             L"asks. The Windows Error Reporting and dump steps below usually find nothing for a program that "
             L"has not crashed; skip them quickly.\n\n";
    std::wstring skill = ReplaceAll(kSkill, L"{record}", std::to_wstring(c.record));
    skill = ReplaceAll(skill, L"{name}", c.name);
    r += skill;
    r += L"\n---\nThe method above is adapted from the diagnose-crash skill in Omarchy "
         L"(https://github.com/basecamp/omarchy), MIT license.\n";
    return r;
}

static std::wstring AgentLine(const Config& cfg, PCWSTR* label) {
    std::wstring m = cfg.model.empty() ? L"" : PsQuote(cfg.model);
    if (cfg.agent == L"codex") {
        *label = L"Codex";
        return L"& codex " + (m.empty() ? L"" : L"-m " + m + L" ") + L"$prompt";
    }
    if (cfg.agent == L"opencode") {
        *label = L"OpenCode";
        return L"& opencode " + (m.empty() ? L"" : L"-m " + m + L" ") + L"--prompt $prompt";
    }
    if (cfg.agent == L"gemini") {
        *label = L"Gemini CLI";
        return L"& gemini " + (m.empty() ? L"" : L"-m " + m + L" ") + L"-i $prompt";
    }
    if (cfg.agent == L"custom" && !cfg.custom.empty()) {
        *label = L"your command";
        std::wstring s = ReplaceAll(cfg.custom, L"{prompt}", L"$prompt");
        s = ReplaceAll(s, L"{report}", L"$report");
        return ReplaceAll(s, L"{name}", L"$name");
    }
    *label = L"Claude Code";
    return L"& claude " + (m.empty() ? L"" : L"--model " + m + L" ") + L"$prompt";
}

static PCWSTR AgentExe(const Config& cfg) {
    if (cfg.agent == L"codex") return L"codex";
    if (cfg.agent == L"opencode") return L"opencode";
    if (cfg.agent == L"gemini") return L"gemini";
    if (cfg.agent == L"custom" && !cfg.custom.empty()) return nullptr;
    return L"claude";
}

static std::wstring CrashPrompt(const Config& cfg, const std::wstring& report) {
    std::wstring prompt = L"A program crashed on this Windows PC and I want to know why. Everything Windows recorded "
                          L"about it, and how to investigate, is in this crash report: " +
                          report + L" Read that file first and follow its steps.";
    if (!cfg.extra.empty()) prompt += L" " + cfg.extra;
    return prompt;
}

static std::wstring GbText(ULONGLONG bytes) {
    WCHAR t[32];
    double gb = bytes / 1073741824.0;
    if (gb >= 1000) swprintf_s(t, L"%.1f TB", gb / 1024);
    else if (gb >= 10) swprintf_s(t, L"%.0f GB", gb);
    else swprintf_s(t, L"%.1f GB", gb);
    return t;
}

// Small sizes keep their megabytes: a temp clean usually frees a few hundred of them.
static std::wstring SizeText(ULONGLONG bytes) {
    WCHAR t[32];
    double mb = bytes / 1048576.0;
    if (mb >= 1024) return GbText(bytes);
    if (mb >= 10) swprintf_s(t, L"%.0f MB", mb);
    else swprintf_s(t, L"%.1f MB", mb);
    return t;
}

static std::wstring DriveName(const Crash& c) {
    std::wstring d = c.drive;
    if (d.size() > 2 && d.back() == L'\\') d.pop_back();
    return d;
}

static std::wstring DiskPrompt(const Crash& c, const Config& cfg, const std::wstring& report) {
    double pct = c.totalBytes ? 100.0 * c.freeBytes / c.totalBytes : 0;
    WCHAR p[16];
    swprintf_s(p, L"%.1f%%", pct);
    std::wstring prompt = L"The " + DriveName(c) + L" drive on this Windows PC is low on space: " + GbText(c.freeBytes) +
                          L" free of " + GbText(c.totalBytes) + L" (" + p + L"). Take a look at what fills it. " +
                          L"The details and the rules for this job are in " + report +
                          L" Read that file first. Only suggest clean-ups; never delete, move, compress or uninstall "
                          L"anything until I say yes to that exact item.";
    if (!cfg.extra.empty()) prompt += L" " + cfg.extra;
    return prompt;
}

static std::wstring BuildDiskReport(const Crash& c, const Config& cfg, const std::wstring& reportPath) {
    double pct = c.totalBytes ? 100.0 * c.freeBytes / c.totalBytes : 0;
    WCHAR p[16];
    swprintf_s(p, L"%.1f%%", pct);
    SYSTEMTIME now;
    GetLocalTime(&now);
    WCHAR when[48];
    swprintf_s(when, L"%04u-%02u-%02u %02u:%02u", now.wYear, now.wMonth, now.wDay, now.wHour, now.wMinute);
    std::wstring r;
    r += L"# Low disk space: " + DriveName(c) + L"\n\n";
    r += L"Written by Impeccable Notifier, a Windhawk mod, when the user clicked its low disk space notice.\n\n";
    r += L"## The drive\n\n";
    r += L"- Drive: " + c.drive + (c.driveLabel.empty() ? L"" : L" (" + c.driveLabel + L")") + L"\n";
    r += L"- Free: " + GbText(c.freeBytes) + L" of " + GbText(c.totalBytes) + L" (" + p + L")\n";
    r += std::wstring(L"- Checked: ") + when + L" local time\n";
    r += L"- This report: " + reportPath + L"\n\n";
    if (!cfg.extra.empty()) r += L"## From the user\n\n" + cfg.extra + L"\n\n";
    r += L"## The job\n\n"
         L"1. Find what uses the space: the biggest folders from the drive root down, three or four levels deep. "
         L"Use fast read-only tools (dust, du, Get-ChildItem with -ErrorAction SilentlyContinue). Skip folders you "
         L"cannot read and say so.\n"
         L"2. Look at the usual suspects: temp folders, browser and app caches, Downloads, the Recycle Bin, "
         L"Windows Update leftovers (WinSxS cleanup, SoftwareDistribution), old Windows installs, crash dumps, "
         L"hiberfil.sys and pagefile.sys, game and package manager caches (npm, pip, cargo, NuGet, Docker, WSL disks), "
         L"shadow copies and restore points, and very large or duplicate files nobody opened in a long time.\n"
         L"3. Give a short table: what it is, where, how big, whether it is safe to remove, and how to undo it.\n"
         L"4. Suggest a plan from the safest and biggest win down.\n\n"
         L"## Rules\n\n"
         L"- Only read until the user says yes. Do not delete, move, compress, uninstall or change any setting on "
         L"your own. Ask before each item, and name exactly what will go.\n"
         L"- Prefer the app's own cleanup (Disk Cleanup, Storage Sense, a package manager's cache clean) over deleting "
         L"files by hand.\n"
         L"- Never touch the user's documents, photos, projects, game saves, password stores or anything you cannot "
         L"identify. When in doubt, leave it and say so.\n"
         L"- Keep the answer short and plain.\n";
    return r;
}

static std::wstring BuildScript(const Crash& c, const Config& cfg, const std::wstring& prompt, const std::wstring& report,
                                const std::wstring& dir, const std::wstring& title) {
    PCWSTR label = L"";
    std::wstring line = AgentLine(cfg, &label);
    PCWSTR exe = AgentExe(cfg);
    bool disk = c.kind == Crash::kDisk;
    std::wstring s;
    s += L"# Written by Impeccable Notifier for one notice. Safe to delete.\n";
    s += L"$report = " + PsQuote(report) + L"\n";
    s += L"$name = " + PsQuote(disk ? DriveName(c) : c.name) + L"\n";
    s += L"$prompt = " + PsQuote(prompt) + L"\n";
    s += L"try { $Host.UI.RawUI.WindowTitle = " + PsQuote(title) + L" } catch {}\n";
    s += L"Set-Location -LiteralPath " + PsQuote(dir) + L"\n";
    s += L"Write-Host ''\n";
    if (disk)
        s += L"Write-Host \"  Low on space: $name (" + GbText(c.freeBytes) + L" free)\" -ForegroundColor Yellow\n";
    else
        s += std::wstring(L"Write-Host \"  ") + (c.hang ? L"Not responding" : L"Process crashed") +
             L": $name\" -ForegroundColor Red\n";
    s += std::wstring(L"Write-Host \"  ") + (disk ? L"Details" : L"Crash report") + L": $report\" -ForegroundColor DarkGray\n";
    s += L"Write-Host ''\n";
    if (exe) {
        s += std::wstring(L"if (-not (Get-Command ") + exe + L" -ErrorAction SilentlyContinue)) {\n";
        s += std::wstring(L"    Write-Host \"  ") + label + L" isn't installed, or isn't on PATH.\" -ForegroundColor Yellow\n";
        s += L"    Write-Host '  Install it, or pick another agent in the Impeccable Notifier settings.'\n";
        s += std::wstring(L"    Write-Host '  ") + (disk ? L"The details file above" : L"The crash report above") +
             L" has everything it needs.'\n";
        s += L"} else {\n    " + line + L"\n}\n";
    } else {
        s += line + L"\n";
    }
    return s;
}

// The T3 Code route: a hidden PowerShell starts a thread with the t3 command and opens it. It
// writes "ok <thread>" or "fail <why>" to the result file; anything else falls back to the terminal.
static std::wstring BuildT3Script(const Config& cfg, const std::wstring& promptFile, const std::wstring& result,
                                  const std::wstring& project, const std::wstring& title) {
    std::wstring s;
    s += L"# Written by Impeccable Notifier to open one T3 Code thread. Safe to delete.\n";
    s += L"$ErrorActionPreference = 'Stop'\n";
    s += L"$result = " + PsQuote(result) + L"\n";
    s += L"try {\n";
    s += L"  $t3 = Join-Path $env:USERPROFILE '.t3\\bin\\t3.cmd'\n";
    s += L"  if (-not (Test-Path -LiteralPath $t3)) { $c = Get-Command t3 -ErrorAction SilentlyContinue; if ($c) { $t3 = $c.Source } else { throw 'the t3 command is not installed' } }\n";
    s += L"  $a = @('thread', 'start', '--json', '--title', " + PsQuote(title) + L")\n";
    if (cfg.t3Provider.empty() != cfg.t3Model.empty()) {
        s += L"  throw 'Set both T3 Code provider and model, or leave both blank.'\n";
    } else if (!cfg.t3Model.empty()) {
        s += L"  $a += @('--provider', " + PsQuote(cfg.t3Provider) + L", '--model', " + PsQuote(cfg.t3Model) + L")\n";
    }
    s += L"  $a += @(" + PsQuote(project) + L", '-')\n";
    s += L"  $idFile = Join-Path $env:USERPROFILE '.t3\\userdata\\environment-id'\n";
    s += L"  $envId = (Get-Content -LiteralPath $idFile -Raw).Trim()\n";
    s += L"  if (-not $envId) { throw 'T3 Code has no local environment ID.' }\n";
    s += L"  $OutputEncoding = [System.Text.UTF8Encoding]::new($false)\n";
    s += L"  $out = (Get-Content -LiteralPath " + PsQuote(promptFile) + L" -Raw -Encoding utf8) | & $t3 @a | Out-String\n";
    s += L"  if ($LASTEXITCODE -ne 0) { throw ('The T3 command exited with code ' + $LASTEXITCODE) }\n";
    s += L"  $tid = ($out | ConvertFrom-Json).threadId\n";
    s += L"  if (-not $tid) { throw 'The T3 command returned no thread ID.' }\n";
    s += L"  if (Test-Path -LiteralPath ($result + '.late')) { exit 0 }\n";
    s += L"  $status = 'ok ' + $tid\n";
    s += L"  try { Start-Process ('t3code://threads/' + [uri]::EscapeDataString($envId) + '/' + [uri]::EscapeDataString($tid)) }\n";
    s += L"  catch { $status += ' (desktop link failed)' }\n";
    s += L"  Set-Content -LiteralPath $result -Value $status -Encoding utf8\n";
    s += L"} catch {\n";
    s += L"  Set-Content -LiteralPath $result -Value ('fail ' + $_.Exception.Message) -Encoding utf8\n";
    s += L"}\n";
    return s;
}

static std::wstring ReadSmallFile(const std::wstring& path) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, nullptr,
                           OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return {};
    std::string bytes(4096, '\0');
    DWORD got = 0;
    ReadFile(h, bytes.data(), (DWORD)bytes.size(), &got, nullptr);
    CloseHandle(h);
    bytes.resize(got);
    if (bytes.size() >= 3 && (BYTE)bytes[0] == 0xEF && (BYTE)bytes[1] == 0xBB && (BYTE)bytes[2] == 0xBF) bytes.erase(0, 3);
    int n = MultiByteToWideChar(CP_UTF8, 0, bytes.data(), (int)bytes.size(), nullptr, 0);
    std::wstring w(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, bytes.data(), (int)bytes.size(), w.data(), n);
    return Trim(w);
}

static std::wstring FindShell() {
    for (const std::wstring& p : {Env(L"%ProgramFiles%\\PowerShell\\7\\pwsh.exe"),
                                  Env(L"%LOCALAPPDATA%\\Microsoft\\WindowsApps\\pwsh.exe")})
        if (GetFileAttributesW(p.c_str()) != INVALID_FILE_ATTRIBUTES) return p;
    WCHAR buf[MAX_PATH];
    if (SearchPathW(nullptr, L"pwsh.exe", nullptr, MAX_PATH, buf, nullptr)) return buf;
    return Env(L"%SystemRoot%\\System32\\WindowsPowerShell\\v1.0\\powershell.exe");
}

static std::wstring FindWt() {
    std::wstring p = Env(L"%LOCALAPPDATA%\\Microsoft\\WindowsApps\\wt.exe");
    if (GetFileAttributesW(p.c_str()) != INVALID_FILE_ATTRIBUTES) return p;
    WCHAR buf[MAX_PATH];
    if (SearchPathW(nullptr, L"wt.exe", nullptr, MAX_PATH, buf, nullptr)) return buf;
    return {};
}

// Windhawk runs elevated, so the agent is started by Explorer instead, as the signed-in
// user without admin rights: the desktop's shell view hands ShellExecute to Explorer.
static bool ShellExecAsUser(const std::wstring& file, const std::wstring& args, const std::wstring& dir,
                            int show = SW_SHOWNORMAL) {
    Com<IShellWindows> windows;
    if (FAILED(CoCreateInstance(CLSID_ShellWindows, nullptr, CLSCTX_LOCAL_SERVER, IID_IShellWindows, (void**)windows.put())))
        return false;
    VARIANT empty{};
    VariantInit(&empty);
    long hwnd = 0;
    Com<IDispatch> disp;
    if (windows->FindWindowSW(&empty, &empty, SWC_DESKTOP, &hwnd, SWFO_NEEDDISPATCH, disp.put()) != S_OK || !disp)
        return false;
    Com<IServiceProvider> sp;
    Com<IShellBrowser> browser;
    Com<IShellView> view;
    Com<IDispatch> viewDisp;
    Com<IShellFolderViewDual> folderView;
    Com<IDispatch> appDisp;
    Com<IShellDispatch2> shell;
    if (FAILED(disp->QueryInterface(IID_IServiceProvider, (void**)sp.put())) ||
        FAILED(sp->QueryService(SID_STopLevelBrowser, IID_IShellBrowser, (void**)browser.put())) ||
        FAILED(browser->QueryActiveShellView(view.put())) ||
        FAILED(view->GetItemObject(SVGIO_BACKGROUND, IID_IDispatch, (void**)viewDisp.put())) ||
        FAILED(viewDisp->QueryInterface(IID_IShellFolderViewDual, (void**)folderView.put())) ||
        FAILED(folderView->get_Application(appDisp.put())) ||
        FAILED(appDisp->QueryInterface(IID_IShellDispatch2, (void**)shell.put())))
        return false;
    BSTR bFile = SysAllocString(file.c_str());
    VARIANT vArgs, vDir, vOp, vShow;
    VariantInit(&vArgs);
    VariantInit(&vDir);
    VariantInit(&vOp);
    VariantInit(&vShow);
    vArgs.vt = VT_BSTR;
    vArgs.bstrVal = SysAllocString(args.c_str());
    vDir.vt = VT_BSTR;
    vDir.bstrVal = SysAllocString(dir.c_str());
    vOp.vt = VT_BSTR;
    vOp.bstrVal = SysAllocString(L"open");
    vShow.vt = VT_I4;
    vShow.lVal = show;
    HRESULT hr = shell->ShellExecute(bFile, vArgs, vDir, vOp, vShow);
    SysFreeString(bFile);
    VariantClear(&vArgs);
    VariantClear(&vDir);
    VariantClear(&vOp);
    return SUCCEEDED(hr);
}

static void PruneReportsOf(const std::wstring& dir, int keep, PCWSTR prefix);
static void PruneReports(const std::wstring& dir, int keep) {
    PruneReportsOf(dir, keep, L"crash-");
    PruneReportsOf(dir, keep, L"disk-");
}

static void PruneReportsOf(const std::wstring& dir, int keep, PCWSTR prefix) {
    std::vector<std::wstring> names;
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((dir + L"\\" + prefix + L"*.md").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return;
    do names.push_back(fd.cFileName);
    while (FindNextFileW(h, &fd));
    FindClose(h);
    std::sort(names.begin(), names.end());  // crash-YYYYMMDD-HHMMSS-..., oldest first.
    for (size_t i = 0; i + keep < names.size(); i++) {
        std::wstring md = dir + L"\\" + names[i];
        DeleteFileW(md.c_str());
        std::wstring stem = md.substr(0, md.size() - 3);
        for (PCWSTR ext : {L".ps1", L"-t3.ps1", L".prompt.txt", L".t3.txt", L".t3.txt.late"}) DeleteFileW((stem + ext).c_str());
    }
}

// Starts a hidden program as the signed-in user (through Explorer when Windhawk is elevated).
static bool RunHiddenAsUser(const std::wstring& file, const std::wstring& args, const std::wstring& dir, bool elevated) {
    if (elevated && ShellExecAsUser(file, args, dir, SW_HIDE)) return true;
    std::wstring cmd = QuoteArg(file) + L" " + args;
    STARTUPINFOW si{sizeof(si)};
    si.dwFlags = STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_HIDE;
    PROCESS_INFORMATION pi{};
    if (!CreateProcessW(nullptr, cmd.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr, dir.c_str(), &si, &pi))
        return false;
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
    return true;
}

static bool LaunchT3(const DiagJob& job, const std::wstring& prompt, const std::wstring& title, const std::wstring& base,
                     const std::wstring& work) {
    const Config& cfg = job.cfg;
    std::wstring promptFile = base + L".prompt.txt", result = base + L".t3.txt", script = base + L"-t3.ps1";
    // T3 Code takes a project ID or any folder inside a project. With neither set, the thread
    // goes to T3 Code's "No project" folder.
    std::wstring project = cfg.t3Project.empty() ? work : Env(cfg.t3Project.c_str());
    if (cfg.t3Project.empty() && cfg.workDir.empty()) {
        std::wstring scratch = Env(L"%USERPROFILE%\\.t3\\scratch");
        project = DirExists(scratch) ? scratch : Env(L"%USERPROFILE%");
    }
    DeleteFileW(result.c_str());
    if (!WriteUtf8(promptFile, prompt, false) || !WriteUtf8(script, BuildT3Script(cfg, promptFile, result, project, title), true))
        return false;
    // conhost --headless keeps the console hidden even though Explorer starts it.
    std::wstring conhost = Env(L"%SystemRoot%\\System32\\conhost.exe");
    std::wstring args = L"--headless " + QuoteArg(FindShell()) + L" -NoLogo -NoProfile -NonInteractive -ExecutionPolicy Bypass -File " +
                        QuoteArg(script);
    if (!RunHiddenAsUser(conhost, args, work, job.elevated)) {
        Wh_Log(L"T3 Code: couldn't start the helper");
        return false;
    }
    for (int i = 0; i < 600 && !g_stop; i++) {  // Up to 60 seconds.
        Sleep(100);
        std::wstring r = ReadSmallFile(result);
        if (r.empty()) continue;
        Wh_Log(L"T3 Code: %s", r.c_str());
        return r.rfind(L"ok ", 0) == 0;
    }
    WriteUtf8(result + L".late", L"late", false);  // A thread that starts after this does not open.
    Wh_Log(L"T3 Code didn't answer in 60 seconds");
    return false;
}

static DWORD WINAPI DiagnoseThread(LPVOID param) {
    std::unique_ptr<DiagJob> job((DiagJob*)param);
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    const Crash& c = job->crash;
    const Config& cfg = job->cfg;
    bool disk = c.kind == Crash::kDisk;
    std::wstring dir = ReportsDir();
    SYSTEMTIME now;
    GetLocalTime(&now);
    WCHAR stem[96];
    swprintf_s(stem, L"%s-%04u%02u%02u-%02u%02u%02u-%lu", disk ? L"disk" : L"crash", now.wYear, now.wMonth, now.wDay,
               now.wHour, now.wMinute, now.wSecond, disk ? (DWORD)(c.drive.empty() ? L'X' : c.drive[0]) : c.pid);
    std::wstring base = dir + L"\\" + stem;
    std::wstring report = base + L".md", script = base + L".ps1";
    std::wstring work = cfg.workDir.empty() ? dir : Env(cfg.workDir.c_str());
    if (!DirExists(work)) work = dir;
    while (work.size() > 3 && work.back() == L'\\') work.pop_back();
    std::wstring prompt = disk ? DiskPrompt(c, cfg, report) : CrashPrompt(cfg, report);
    std::wstring title = disk ? L"Low disk space: " + DriveName(c) : L"Diagnose: " + c.name;
    bool ok = WriteUtf8(report, disk ? BuildDiskReport(c, cfg, report) : BuildReport(c, cfg, report), false) &&
              WriteUtf8(script, BuildScript(c, cfg, prompt, report, work, title), true);
    if (!ok) {
        Wh_Log(L"Couldn't write the report to %s", dir.c_str());
    } else {
        bool launched = cfg.agentTarget == L"t3" && LaunchT3(*job, prompt, title, base, work);
        if (launched) {
            Wh_Log(L"%s: T3 Code thread started", title.c_str());
        } else {
            if (cfg.agentTarget == L"t3") Wh_Log(L"T3 Code didn't take it; opening the terminal instead");
            std::wstring shell = FindShell(), wt = cfg.terminal == L"wt" ? FindWt() : std::wstring();
            std::wstring shellArgs = L"-NoLogo -NoExit -ExecutionPolicy Bypass -File " + QuoteArg(script);
            std::wstring file, args;
            if (!wt.empty()) {
                file = wt;
                args = L"-w new --title " + QuoteArg(title) + L" -d " + QuoteArg(work) + L" " + QuoteArg(shell) + L" " +
                       shellArgs;
            } else {
                file = shell;
                args = shellArgs;
            }
            launched = job->elevated && ShellExecAsUser(file, args, work);
            if (!launched) {
                if (job->elevated) Wh_Log(L"Explorer didn't take the launch; starting the agent from Windhawk");
                SHELLEXECUTEINFOW sei{sizeof(sei)};
                sei.fMask = SEE_MASK_FLAG_NO_UI | SEE_MASK_NOASYNC;
                sei.lpVerb = L"open";
                sei.lpFile = file.c_str();
                sei.lpParameters = args.c_str();
                sei.lpDirectory = work.c_str();
                sei.nShow = SW_SHOWNORMAL;
                launched = ShellExecuteExW(&sei) != FALSE;
            }
            Wh_Log(L"%s: %s", title.c_str(), launched ? L"terminal started" : L"couldn't start the terminal");
        }
        PruneReports(dir, cfg.keepReports);
    }
    CoUninitialize();
    g_workers--;
    return 0;
}

static void Diagnose(const Crash& c) {
    auto* job = new DiagJob{c, g_cfg, IsElevated()};
    g_workers++;
    HANDLE t = CreateThread(nullptr, 0, DiagnoseThread, job, 0, nullptr);
    if (t) CloseHandle(t);
    else {
        g_workers--;
        delete job;
    }
}

static void MuteProgram(const std::wstring& name) {
    if (MatchList(g_cfg.muted, Crash{name})) return;
    g_cfg.muted.push_back(name);
    SyncMutedView();
    SaveSettingAsync(L"mutedPrograms", JoinList(g_cfg.muted));
}

static void Unmute(size_t i) {
    if (i >= g_cfg.muted.size()) return;
    g_cfg.muted.erase(g_cfg.muted.begin() + i);
    SyncMutedView();
    SaveSettingAsync(L"mutedPrograms", JoinList(g_cfg.muted));
}

// History's "Unmute": every muted entry that matches this crash (a name, a wildcard or a path).
static void UnmuteCrash(const Crash& c) {
    size_t before = g_cfg.muted.size();
    std::erase_if(g_cfg.muted, [&](const std::wstring& m) { return MatchList({m}, c); });
    if (g_cfg.muted.size() == before) return;
    SyncMutedView();
    SaveSettingAsync(L"mutedPrograms", JoinList(g_cfg.muted));
}

// ---------------------------------------------------------------------------
// Tray icon
// ---------------------------------------------------------------------------

static UINT g_taskbarCreated;
static bool g_trayAdded;
static HICON g_trayIcon;

static void EnableDarkMenus() {
    HMODULE ux = GetModuleHandleW(L"uxtheme.dll");
    if (!ux) ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!ux) return;
    using SetMode = int(WINAPI*)(int);
    using Flush = void(WINAPI*)();
    if (auto set = (SetMode)(void*)GetProcAddress(ux, MAKEINTRESOURCEA(135))) set(2 /* ForceDark */);
    if (auto flush = (Flush)(void*)GetProcAddress(ux, MAKEINTRESOURCEA(136))) flush();
}

// A rounded square in the blue to mauve gradient with a glyph, drawn with GDI.
static HICON MakeTrayIcon_Big(bool paused) {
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
    HFONT font = CreateFontW(-(int)(size * 0.84f), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, ANTIALIASED_QUALITY, 0,
                             L"Segoe Fluent Icons");
    HGDIOBJ oldFont = SelectObject(dc, font);
    WCHAR face[64]{};
    GetTextFaceW(dc, 64, face);
    if (_wcsicmp(face, L"Segoe Fluent Icons") != 0) {
        SelectObject(dc, oldFont);
        DeleteObject(font);
        font = CreateFontW(-(int)(size * 0.84f), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, ANTIALIASED_QUALITY, 0,
                           L"Segoe MDL2 Assets");
        oldFont = SelectObject(dc, font);
    }
    SetBkMode(dc, TRANSPARENT);
    SetTextColor(dc, RGB(255, 255, 255));
    RECT r{0, 0, size, size};
    WCHAR g[2] = {(WCHAR)(paused ? 0xE769 : 0xE99A), 0};
    DrawTextW(dc, g, 1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    DeleteObject(font);
    SelectObject(dc, old);
    DeleteDC(dc);

    const float c0[3] = {paused ? 0x6C / 255.f : 0x89 / 255.f, paused ? 0x70 / 255.f : 0xB4 / 255.f,
                         paused ? 0x86 / 255.f : 0xFA / 255.f};
    const float c1[3] = {paused ? 0x58 / 255.f : 0xCB / 255.f, paused ? 0x5B / 255.f : 0xA6 / 255.f,
                         paused ? 0x70 / 255.f : 0xF7 / 255.f};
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
static HICON MakeTrayIcon(bool paused) { return Crisp_ShrinkIcon(MakeTrayIcon_Big(paused), 4); }

static void UpdateTray(bool add) {
    NOTIFYICONDATAW nid{sizeof(nid)};
    nid.hWnd = g_msgWnd;
    nid.uID = kTrayId;
    if (!g_cfg.tray) {
        if (g_trayAdded) Shell_NotifyIconW(NIM_DELETE, &nid);
        g_trayAdded = false;
        return;
    }
    HICON icon = MakeTrayIcon(g_paused);
    nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    nid.uCallbackMessage = WM_CW_TRAY;
    nid.hIcon = icon ? icon : LoadIconW(nullptr, IDI_APPLICATION);
    wcsncpy_s(nid.szTip, g_paused ? L"Impeccable Notifier: paused" : L"Impeccable Notifier: watching",
              _TRUNCATE);
    if (!g_trayAdded || add) {
        if (g_trayAdded) Shell_NotifyIconW(NIM_DELETE, &nid);
        g_trayAdded = Shell_NotifyIconW(NIM_ADD, &nid) != FALSE;
        if (g_trayAdded) {
            nid.uVersion = NOTIFYICON_VERSION_4;
            Shell_NotifyIconW(NIM_SETVERSION, &nid);
        }
    } else {
        Shell_NotifyIconW(NIM_MODIFY, &nid);
    }
    if (g_trayIcon) DestroyIcon(g_trayIcon);
    g_trayIcon = icon;
}

static void ShowTest() {
    Crash c;
    if (!LatestCrash(c)) {
        c = Crash{};
        c.name = L"notepad.exe";
        c.path = Env(L"%SystemRoot%\\System32\\notepad.exe");
        c.code = L"c0000005";
        c.module = L"notepad.exe";
        c.pid = GetCurrentProcessId();
        c.sample = true;
        GetSystemTime(&c.utc);
        GetLocalTime(&c.local);
    }
    ShowNotice(c);
}

static void ShowTrayMenu(POINT pt) {
    enum { IDM_PAUSE = 1, IDM_TEST, IDM_FOLDER, IDM_SETTINGS, IDM_TOAST, IDM_DISK, IDM_TEMPNOW, IDM_TEMP, IDM_RECENT = 100, IDM_UNMUTE = 200 };
    using cwset::TrayRow;
    std::vector<TrayRow> recent, muted;
    if (g_recent.empty()) recent.push_back({0, L"", L"No crashes yet", L"", false, true});
    size_t shown = std::min(g_recent.size(), kTrayRecent);
    for (size_t i = 0; i < shown; i++)
        recent.push_back({(int)(IDM_RECENT + i), L"", g_recent[i].c.name, FormatClock(g_recent[i].c.local)});
    if (g_cfg.muted.empty()) muted.push_back({0, L"", L"None", L"", false, true});
    for (size_t i = 0; i < g_cfg.muted.size() && i < 90; i++)
        muted.push_back({(int)(IDM_UNMUTE + i), L"", L"Unmute " + g_cfg.muted[i]});
    std::vector<TrayRow> rows;
    rows.push_back({IDM_PAUSE, L"", L"Pause notices", L"", g_paused});
    rows.push_back({0, L"", L"Recent crashes", L"", false, false, false, std::move(recent)});
    rows.push_back({0, L"", L"Muted programs", L"", false, false, false, std::move(muted)});
    rows.push_back({0, L"", L"", L"", false, false, true});
    rows.push_back({IDM_TEST, L"", L"Show a test crash notice"});
    rows.push_back({IDM_TOAST, L"", L"Show a test notification"});
    rows.push_back({IDM_DISK, L"", L"Show a test disk warning"});
    rows.push_back({IDM_TEMPNOW, L"", L"Clean temp files now"});
    rows.push_back({IDM_TEMP, L"", L"Show a test temp notice"});
    rows.push_back({IDM_FOLDER, L"", L"Open crash reports folder"});
    rows.push_back({IDM_SETTINGS, L"", L"Settings"});
    UINT cmd = (UINT)cwset::ShowTrayMenu(g_msgWnd, &pt, rows);
    if (cmd == IDM_PAUSE) {
        g_paused = !g_paused;
        Wh_SetIntValue(L"paused", g_paused ? 1 : 0);
        UpdateTray(false);
    } else if (cmd == IDM_TEST) ShowTest();
    else if (cmd == IDM_TOAST) ShowTestToast();
    else if (cmd == IDM_DISK) ShowTestDisk();
    else if (cmd == IDM_TEMPNOW) StartTempClean(true);
    else if (cmd == IDM_TEMP) ShowTestTemp();
    else if (cmd == IDM_FOLDER) ShellExecuteW(nullptr, L"open", ReportsDir().c_str(), nullptr, nullptr, SW_SHOWNORMAL);
    else if (cmd == IDM_SETTINGS) cwset::OpenSettingsWindow();
    else if (cmd >= IDM_RECENT && cmd < IDM_RECENT + shown) ShowNotice(g_recent[cmd - IDM_RECENT].c);
    else if (cmd >= IDM_UNMUTE && cmd < IDM_UNMUTE + g_cfg.muted.size()) Unmute(cmd - IDM_UNMUTE);
}

// ---------------------------------------------------------------------------
// Frozen apps and quiet idle helpers
// ---------------------------------------------------------------------------

constexpr UINT_PTR kTimerFreeze = 4, kTimerQuiet = 5, kTimerFullPause = 6;
constexpr UINT kFreezeTickMs = 3000, kQuietTickMs = 60000;  // The quiet pass only works on minute-scale idle times.
constexpr UINT kFullPauseCheckMs = 5000;  // How often full screen is rechecked while both timers sleep.
constexpr ULONGLONG kHungHeadStartMs = 5000;  // Windows calls a window hung after 5 s without an answer.
constexpr ULONGLONG kIdleGrowMs = 250;        // CPU a helper may use in a minute and still count as idle.
constexpr ULONGLONG kQuietRegrowBytes = 32 * 1024 * 1024;  // A trimmed helper that grows back this much is trimmed again.

static ULONGLONG FtValue(const FILETIME& f) { return ((ULONGLONG)f.dwHighDateTime << 32) | f.dwLowDateTime; }

// NtQueryInformationProcess class 60 hands back a counted string followed by its characters.
struct CwCountedString {
    USHORT length, maxLength;
    PWSTR buffer;
};

static std::wstring ProcessCommandLine(HANDLE process) {
    using Query = LONG(NTAPI*)(HANDLE, ULONG, PVOID, ULONG, PULONG);
    static Query query = (Query)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryInformationProcess");
    if (!query) return {};
    ULONG need = 0;
    query(process, 60 /* ProcessCommandLineInformation */, nullptr, 0, &need);
    if (need < sizeof(CwCountedString) || need > 32768) return {};
    std::vector<BYTE> buf(need + 16);
    ULONG got = 0;
    if (query(process, 60, buf.data(), (ULONG)buf.size(), &got) < 0) return {};
    auto* u = (CwCountedString*)buf.data();
    BYTE* text = (BYTE*)u->buffer;
    if (!text || !u->length || text < buf.data() || text + u->length > buf.data() + buf.size()) return {};
    return std::wstring(u->buffer, u->length / 2);
}

// The mod a Windhawk helper runs, read from its command line: ... -tool-mod "local@id"
static std::wstring ToolModId(const std::wstring& cmd) {
    const std::wstring flag = L" -tool-mod ";
    size_t p = cmd.find(flag);
    if (p == std::wstring::npos) return {};
    std::wstring rest = Trim(cmd.substr(p + flag.size()));
    if (rest.empty()) return {};
    if (rest[0] == L'"') {
        size_t q = rest.find(L'"', 1);
        return rest.substr(1, q == std::wstring::npos ? std::wstring::npos : q - 1);
    }
    return rest.substr(0, rest.find(L' '));
}

static std::wstring ModKey(std::wstring id) {
    id = Lower(id);
    if (id.rfind(L"local@", 0) == 0) id = id.substr(6);
    return id;
}

static std::wstring ModTitle(const std::wstring& id) {
    std::wstring s = ModKey(id);
    bool up = true;
    for (auto& ch : s) {
        if (ch == L'-' || ch == L'_') {
            ch = L' ';
            up = true;
        } else if (up) {
            ch = (wchar_t)towupper(ch);
            up = false;
        }
    }
    return s;
}

static std::wstring FriendlyName(const std::wstring& exe) {
    std::wstring s = exe;
    if (s.size() > 4 && _wcsicmp(s.c_str() + s.size() - 4, L".exe") == 0) s.resize(s.size() - 4);
    if (!s.empty()) s[0] = (wchar_t)towupper(s[0]);
    return s;
}

struct ProcInfo {
    std::wstring name, path, sid, modId;
    ULONGLONG started = 0;
    bool helper = false;  // A Windhawk mod helper.
};

static ProcInfo ReadProcInfo(DWORD pid) {
    ProcInfo pi;
    HANDLE h = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!h) return pi;
    WCHAR buf[MAX_PATH * 2];
    DWORD len = ARRAYSIZE(buf);
    if (QueryFullProcessImageNameW(h, 0, buf, &len)) pi.path.assign(buf, len);
    size_t slash = pi.path.find_last_of(L'\\');
    pi.name = slash == std::wstring::npos ? pi.path : pi.path.substr(slash + 1);
    FILETIME cr{}, ex{}, ke{}, us{};
    if (GetProcessTimes(h, &cr, &ex, &ke, &us)) pi.started = FtValue(cr);
    pi.sid = ProcessUserSid(h);
    if (_wcsicmp(pi.name.c_str(), L"windhawk-mod.exe") == 0 || _wcsicmp(pi.name.c_str(), L"windhawk.exe") == 0) {
        pi.modId = ToolModId(ProcessCommandLine(h));
        pi.helper = !pi.modId.empty();
    }
    CloseHandle(h);
    return pi;
}

static bool NeverClose(const std::wstring& name) {
    static const PCWSTR kKeep[] = {L"explorer.exe", L"dwm.exe",      L"winlogon.exe", L"csrss.exe",   L"services.exe",
                                   L"lsass.exe",    L"svchost.exe", L"smss.exe",     L"wininit.exe", L"fontdrvhost.exe"};
    for (PCWSTR k : kKeep)
        if (_wcsicmp(name.c_str(), k) == 0) return true;
    return false;
}

// --- Frozen programs --------------------------------------------------------

struct FrozenApp {
    ProcInfo info;
    HWND hwnd = nullptr;
    ULONGLONG since = 0;
    bool notified = false, ignore = false;
};
static std::map<DWORD, FrozenApp> g_frozen;  // UI thread only. One entry per process that is hung right now.
static bool g_freezeTimerOn, g_quietTimerOn;
static bool g_fullPaused;  // Both timers sleep while a game, video or presentation fills the screen.

struct HungWindows {
    HWND shown = nullptr, hidden = nullptr;
};

static bool WindowCountsAsApp(HWND h) {
    if (!IsWindowVisible(h) || GetWindow(h, GW_OWNER)) return false;
    if (GetWindowLongPtrW(h, GWL_EXSTYLE) & (WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE)) return false;
    DWORD cloaked = 0;
    // A window an app or its frame host cloaked is asleep on purpose (a suspended Store app).
    if (SUCCEEDED(DwmGetWindowAttribute(h, 14 /* DWMWA_CLOAKED */, &cloaked, sizeof(cloaked))) && (cloaked & (1 | 4))) return false;
    return true;
}

static BOOL CALLBACK HungEnumProc(HWND h, LPARAM lp) {
    if (!IsHungAppWindow(h)) return TRUE;  // Sends nothing, so it can never block here.
    DWORD pid = 0;
    GetWindowThreadProcessId(h, &pid);
    if (!pid || pid == GetCurrentProcessId()) return TRUE;
    HungWindows& slot = (*(std::map<DWORD, HungWindows>*)lp)[pid];
    if (WindowCountsAsApp(h)) {
        if (!slot.shown) slot.shown = h;
    } else if (!slot.hidden) {
        slot.hidden = h;
    }
    return TRUE;
}

static void OnFrozen(const Crash& c) {
    const Config& cfg = g_cfg;
    std::wstring name = Lower(c.name);
    if (cfg.onlyMine && !c.sid.empty() && !g_userSid.empty() && _wcsicmp(c.sid.c_str(), g_userSid.c_str()) != 0) {
        Trace(L"%s (pid %lu, frozen): another account's program, skipped", c.name.c_str(), c.pid);
        return;
    }
    if (MatchList(cfg.frozenIgnored, c) || MatchList(cfg.ignored, c) || MatchList(cfg.muted, c)) {
        Trace(L"%s (pid %lu, frozen): ignored or muted", c.name.c_str(), c.pid);
        return;
    }
    ULONGLONG now = GetTickCount64();
    std::wstring key = L"frozen:" + name;
    auto it = g_lastShown.find(key);
    if (cfg.quietSeconds > 0 && it != g_lastShown.end() && now - it->second < (ULONGLONG)cfg.quietSeconds * 1000) {
        Trace(L"%s (pid %lu, frozen): froze again within the quiet time", c.name.c_str(), c.pid);
        return;
    }
    g_lastShown[key] = now;
    RememberRecent(c);
    if (g_paused) {
        Trace(L"%s (pid %lu, frozen): notices paused, kept in Recent crashes", c.name.c_str(), c.pid);
        return;
    }
    if (cfg.quietFullscreen) {
        QUERY_USER_NOTIFICATION_STATE st = QUNS_ACCEPTS_NOTIFICATIONS;
        if (SUCCEEDED(SHQueryUserNotificationState(&st)) &&
            (st == QUNS_BUSY || st == QUNS_RUNNING_D3D_FULL_SCREEN || st == QUNS_PRESENTATION_MODE)) {
            Trace(L"%s (pid %lu, frozen): full screen, kept in Recent crashes", c.name.c_str(), c.pid);
            return;
        }
    }
    Trace(L"%s (pid %lu, frozen): notice shown after about %lu s", c.name.c_str(), c.pid, c.frozenSecs);
    ShowNotice(c);
}

static void ReportFrozen(DWORD pid, const FrozenApp& f, ULONGLONG now) {
    Crash c;
    c.name = f.info.name;
    c.path = f.info.path;
    c.sid = f.info.sid;
    c.pid = pid;
    c.hang = true;
    c.frozen = true;
    c.code = L"frozen";
    c.modId = f.info.modId;
    c.started = f.info.started;
    c.label = f.info.helper ? ModTitle(f.info.modId) + L" mod" : FriendlyName(f.info.name);
    c.frozenSecs = (DWORD)((now - f.since) / 1000);
    GetSystemTime(&c.utc);
    GetLocalTime(&c.local);
    OnFrozen(c);
}

static void FrozenRecovered(DWORD pid, const FrozenApp& f) {
    if (!f.notified) return;
    for (Notice* n : std::vector<Notice*>(g_notices))
        if (n->crash.frozen && n->crash.pid == pid && !n->closing) Dismiss(n);
    Trace(L"%s (pid %lu): answering again", f.info.name.c_str(), pid);
}

static void ClearFrozen() {
    for (Notice* n : std::vector<Notice*>(g_notices))
        if (n->crash.frozen && !n->closing) Dismiss(n);
    g_frozen.clear();
}

// Full screen check: the same states that quiet the crash notices (OnCrash), so a game, a video or
// a presentation counts. One shell call, cheap enough to poll from its own small timer.
static bool FullscreenFront() {
    QUERY_USER_NOTIFICATION_STATE st = QUNS_ACCEPTS_NOTIFICATIONS;
    return SUCCEEDED(SHQueryUserNotificationState(&st)) &&
           (st == QUNS_BUSY || st == QUNS_RUNNING_D3D_FULL_SCREEN || st == QUNS_PRESENTATION_MODE);
}

// While something fills the screen both feature timers sleep: freezes keep ripening inside the hung
// programs and idle helpers stay idle, and the first tick after leaving full screen catches up with
// both. The small check timer that calls this watches for the start and the end of full screen; it
// is managed in ApplyFeatureTimers and only runs while a feature is on.
static void ApplyFullscreenPause(bool full) {
    if (!g_msgWnd || full == g_fullPaused) return;
    if (full) {
        if (g_freezeTimerOn) {
            KillTimer(g_msgWnd, kTimerFreeze);
            g_freezeTimerOn = false;
        }
        if (g_quietTimerOn) {
            KillTimer(g_msgWnd, kTimerQuiet);
            g_quietTimerOn = false;
        }
        g_fullPaused = true;
        Trace(L"timers paused: full screen in front");
    } else {
        g_fullPaused = false;
        bool resumed = false;
        if (g_cfg.catchFrozen) {
            SetTimer(g_msgWnd, kTimerFreeze, kFreezeTickMs, nullptr);
            g_freezeTimerOn = true;
            resumed = true;
        }
        if (g_cfg.quietHelpers) {
            SetTimer(g_msgWnd, kTimerQuiet, kQuietTickMs, nullptr);
            g_quietTimerOn = true;
            resumed = true;
        }
        if (resumed) Trace(L"timers resumed: full screen ended");
    }
}

static void FreezeTick() {
    if (!g_cfg.catchFrozen) return;
    std::map<DWORD, HungWindows> hung;
    EnumWindows(HungEnumProc, (LPARAM)&hung);
    // Tray helpers often have only a message-only window; those count for Windhawk helpers (checked below).
    for (HWND h = nullptr; (h = FindWindowExW(HWND_MESSAGE, h, nullptr, nullptr)) != nullptr;) {
        if (!IsHungAppWindow(h)) continue;
        DWORD pid = 0;
        GetWindowThreadProcessId(h, &pid);
        if (!pid || pid == GetCurrentProcessId()) continue;
        HungWindows& slot = hung[pid];
        if (!slot.hidden) slot.hidden = h;
    }
    ULONGLONG now = GetTickCount64();
    for (auto it = g_frozen.begin(); it != g_frozen.end();) {
        if (hung.count(it->first)) {
            ++it;
            continue;
        }
        FrozenRecovered(it->first, it->second);
        it = g_frozen.erase(it);
    }
    for (auto& [pid, w] : hung) {
        HWND hw = w.shown ? w.shown : w.hidden;
        auto it = g_frozen.find(pid);
        if (it == g_frozen.end()) {
            FrozenApp f;
            f.info = ReadProcInfo(pid);
            // IsHungAppWindow is true only after 5 s of silence, so the freeze began about then.
            f.since = now > kHungHeadStartMs ? now - kHungHeadStartMs : 0;
            // A hidden window counts only for a Windhawk helper; the program's own window must be on screen.
            f.ignore = f.info.name.empty() || (!w.shown && !f.info.helper);
            it = g_frozen.emplace(pid, std::move(f)).first;
        }
        FrozenApp& f = it->second;
        f.hwnd = hw;
        if (f.ignore || f.notified) continue;
        if (now - f.since < (ULONGLONG)g_cfg.frozenSeconds * 1000) continue;
        // A last look with a short timeout: a program that answers is not frozen.
        DWORD_PTR reply = 0;
        if (!IsWindow(hw) || SendMessageTimeoutW(hw, WM_NULL, 0, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 100, &reply)) {
            g_frozen.erase(it);
            continue;
        }
        f.notified = true;
        ReportFrozen(pid, f, now);
    }
}

// --- What the frozen notice's menu does -------------------------------------

static void CloseFrozenApp(const Crash& c) {
    if (!c.pid || c.pid == GetCurrentProcessId() || NeverClose(c.name)) return;
    HANDLE h = OpenProcess(PROCESS_TERMINATE | PROCESS_QUERY_LIMITED_INFORMATION, FALSE, c.pid);
    if (!h) {
        Trace(L"%s (pid %lu): could not open it to close it", c.name.c_str(), c.pid);
        return;
    }
    FILETIME cr{}, ex{}, ke{}, us{};
    if (GetProcessTimes(h, &cr, &ex, &ke, &us) && c.started && FtValue(cr) == c.started) {
        TerminateProcess(h, 1);
        Trace(L"%s (pid %lu): closed, you chose Close", c.name.c_str(), c.pid);
    } else {
        Trace(L"%s (pid %lu): already gone or replaced, nothing closed", c.name.c_str(), c.pid);
    }
    CloseHandle(h);
}

static bool ModIdSafe(const std::wstring& id) {
    if (id.empty() || id.size() > 128) return false;
    for (wchar_t ch : id)
        if (!(iswalnum(ch) || ch == L'@' || ch == L'-' || ch == L'_' || ch == L'.')) return false;
    return true;
}

// Windhawk watches HKLM\SOFTWARE\Windhawk\Engine\Mods\<id>: Disabled and SettingsChangeTime.
static bool SetModOff(const std::wstring& id, bool off) {
    HKEY k = nullptr;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, (L"SOFTWARE\\Windhawk\\Engine\\Mods\\" + id).c_str(), 0, KEY_SET_VALUE, &k) !=
        ERROR_SUCCESS)
        return false;
    FILETIME ft{};
    GetSystemTimeAsFileTime(&ft);
    DWORD unix = (DWORD)((FtValue(ft) - 116444736000000000ULL) / 10000000ULL);
    DWORD disabled = off ? 1 : 0;
    bool ok = RegSetValueExW(k, L"Disabled", 0, REG_DWORD, (const BYTE*)&disabled, sizeof(disabled)) == ERROR_SUCCESS;
    RegSetValueExW(k, L"SettingsChangeTime", 0, REG_DWORD, (const BYTE*)&unix, sizeof(unix));
    RegCloseKey(k);
    return ok;
}

static bool SameProcessAlive(DWORD pid, ULONGLONG started) {
    HANDLE h = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION | SYNCHRONIZE, FALSE, pid);
    if (!h) return false;
    FILETIME cr{}, ex{}, ke{}, us{};
    bool alive = GetProcessTimes(h, &cr, &ex, &ke, &us) && FtValue(cr) == started && WaitForSingleObject(h, 0) == WAIT_TIMEOUT;
    CloseHandle(h);
    return alive;
}

struct RestartJob {
    std::wstring id;
    DWORD pid;
    ULONGLONG started;
};

// Off, wait until the old helper is gone, on. A fixed off, sleep, on leaves the mod dead and Windhawk
// shows "Running the mod failed", so it waits for the exit first.
static DWORD WINAPI RestartModThread(LPVOID p) {
    std::unique_ptr<RestartJob> job((RestartJob*)p);
    if (SetModOff(job->id, true)) {
        for (int i = 0; i < 30 && SameProcessAlive(job->pid, job->started); i++) Sleep(500);
        if (SameProcessAlive(job->pid, job->started)) {
            // It is frozen and you asked for a restart, so end it.
            if (HANDLE h = OpenProcess(PROCESS_TERMINATE, FALSE, job->pid)) {
                TerminateProcess(h, 1);
                CloseHandle(h);
            }
            Sleep(500);
        }
        Sleep(2000);
        SetModOff(job->id, false);
        Trace(L"%s: restarted (off, old helper gone, on)", job->id.c_str());
    } else {
        // Not allowed to write the key: ask Windows for admin once and do the same there.
        std::wstring ps =
            L"$k='HKLM:\\SOFTWARE\\Windhawk\\Engine\\Mods\\" + job->id +
            L"'; function B{Set-ItemProperty $k SettingsChangeTime ([int][DateTimeOffset]::UtcNow.ToUnixTimeSeconds()) -Type DWord}; "
            L"Set-ItemProperty $k Disabled 1 -Type DWord; B; $p=Get-Process -Id " +
            std::to_wstring(job->pid) +
            L" -ErrorAction SilentlyContinue; if($p){$p.WaitForExit(15000)|Out-Null; if(!$p.HasExited){$p.Kill()}}; "
            L"Start-Sleep 2; Set-ItemProperty $k Disabled 0 -Type DWord; B";
        std::wstring args = L"-NoProfile -WindowStyle Hidden -Command \"" + ps + L"\"";
        SHELLEXECUTEINFOW sei{sizeof(sei)};
        sei.fMask = SEE_MASK_NOCLOSEPROCESS | SEE_MASK_NOASYNC;
        sei.lpVerb = L"runas";
        sei.lpFile = L"powershell.exe";
        sei.lpParameters = args.c_str();
        sei.nShow = SW_HIDE;
        if (ShellExecuteExW(&sei) && sei.hProcess) {
            WaitForSingleObject(sei.hProcess, 60000);
            CloseHandle(sei.hProcess);
            Trace(L"%s: restarted through an admin prompt", job->id.c_str());
        } else {
            Trace(L"%s: could not restart (no admin rights)", job->id.c_str());
        }
    }
    g_workers--;
    return 0;
}

static void RestartMod(const Crash& c) {
    if (!ModIdSafe(c.modId)) return;
    auto* job = new RestartJob{c.modId, c.pid, c.started};
    g_workers++;
    HANDLE t = CreateThread(nullptr, 0, RestartModThread, job, 0, nullptr);
    if (t) CloseHandle(t);
    else {
        g_workers--;
        delete job;
    }
}

static void FrozenMenu(Notice* n, POINT pt) {
    enum { IDF_RESTART = 1, IDF_WAIT, IDF_CLOSE, IDF_DIAG, IDF_COPY };
    using R = cwset::TrayRow;
    R sep;
    sep.separator = true;
    const bool helper = !n->crash.modId.empty();
    std::vector<R> rows;
    if (helper) rows.push_back(R{IDF_RESTART, L"", L"Restart the mod"});
    rows.push_back(R{IDF_WAIT, L"", L"Wait"});
    if (!helper) {
        R close{IDF_CLOSE, L"", L"Close " + n->crash.label};
        close.disabled = NeverClose(n->crash.name) || n->crash.pid == GetCurrentProcessId();
        rows.push_back(close);
    }
    rows.push_back(sep);
    rows.push_back(R{IDF_DIAG, L"", L"Find out why with AI"});
    rows.push_back(R{IDF_COPY, L"", L"Copy details"});
    UINT cmd = (UINT)cwset::ShowTrayMenu(g_msgWnd, &pt, rows);
    if (std::find(g_notices.begin(), g_notices.end(), n) == g_notices.end()) return;
    Crash crash = n->crash;
    switch (cmd) {
        case IDF_RESTART:
            Dismiss(n);
            RestartMod(crash);
            break;
        case IDF_WAIT: Dismiss(n); break;  // The hang stays marked as seen, so it does not come back.
        case IDF_CLOSE:
            Dismiss(n);
            CloseFrozenApp(crash);
            break;
        case IDF_DIAG:
            Dismiss(n);
            Diagnose(crash);
            break;
        case IDF_COPY:
            CopyText(Summary(crash) + L"\r\nFrozen for about " + std::to_wstring(crash.frozenSecs) + L" seconds when caught");
            break;
    }
}

// --- Quiet idle helpers -----------------------------------------------------

struct QuietState {
    ULONGLONG started = 0, lastCpu = 0, lastTick = 0, idleSince = 0, lastAfter = 0;
    std::wstring id, exe;  // exe: which host program this pid runs, for the one-time skip notes.
    bool idRead = false, skip = false, emptied = false, eco = false, busyLogged = false;
};
static std::map<DWORD, QuietState> g_quiet;  // UI thread only.
static std::set<DWORD> g_quietLive;    // Host pids from the last snapshot; process events refresh it.
static bool g_quietDirty = true;       // WM_CW_PROCS set this: the process set changed, take a new snapshot.
static ULONGLONG g_quietSnapTick = 0;   // When the last snapshot was taken, whatever the cause.
static bool g_quietSnapSkipped = false;  // For one note when a tick reuses the last snapshot.

// Mode 1: run gently (EcoQoS). Mode 0: hand the choice back to Windows.
static bool SetEco(HANDLE h, int mode) {
    struct PowerThrottle {
        ULONG version, controlMask, stateMask;
    };
    using Fn = BOOL(WINAPI*)(HANDLE, int, LPVOID, DWORD);
    static Fn fn = (Fn)GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "SetProcessInformation");
    if (!fn) return false;
    PowerThrottle t{1, mode ? 1u : 0u, mode ? 1u : 0u};
    return fn(h, 4 /* ProcessPowerThrottling */, &t, sizeof(t)) != 0;
}

static bool QuietExempt(const std::wstring& id) {
    std::wstring key = ModKey(id);
    for (const std::wstring& raw : g_cfg.quietNever) {
        std::wstring p = ModKey(raw);
        if (p == key || PathMatchSpecW(key.c_str(), p.c_str())) return true;
    }
    return false;
}

static ULONGLONG WorkingSetOf(HANDLE h) {
    PROCESS_MEMORY_COUNTERS pmc{};
    pmc.cb = sizeof(pmc);
    return K32GetProcessMemoryInfo(h, &pmc, sizeof(pmc)) ? (ULONGLONG)pmc.WorkingSetSize : 0;
}

static void QuietReleaseAll() {
    for (auto& [pid, s] : g_quiet) {
        if (!s.eco) continue;
        if (HANDLE h = OpenProcess(PROCESS_SET_INFORMATION | PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid)) {
            FILETIME cr{}, ex{}, ke{}, us{};
            if (GetProcessTimes(h, &cr, &ex, &ke, &us) && FtValue(cr) == s.started) SetEco(h, 0);
            CloseHandle(h);
        }
        s.eco = false;
    }
    g_quiet.clear();
}

// Both Windhawk host programs: the plain helpers and the elevated ones. Elevated hosts sit behind
// admin rights, so opening them fails; each is logged once and left alone.
static bool QuietHost(PCWSTR exe) {
    return _wcsicmp(exe, L"windhawk-mod.exe") == 0 || _wcsicmp(exe, L"windhawk-mod-elevated.exe") == 0;
}

static void QuietTick() {
    if (!g_cfg.quietHelpers) return;
    ULONGLONG now = GetTickCount64();
    std::set<DWORD> live;
    std::map<DWORD, std::wstring> names;
    // The exit-code watcher looks at the process list every 3 seconds and posts WM_CW_PROCS when
    // a Windhawk helper starts or stops, so the snapshot only runs when something changed. One
    // runs anyway every five minutes in case a signal was ever missed.
    if (g_quietDirty || !g_quietSnapTick || now - g_quietSnapTick >= 300000) {
        HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
        if (snap == INVALID_HANDLE_VALUE) return;  // The dirty flag stays set: the next tick tries again.
        g_quietDirty = false;
        g_quietSnapTick = now;
        PROCESSENTRY32W pe{sizeof(pe)};
        for (BOOL ok = Process32FirstW(snap, &pe); ok; ok = Process32NextW(snap, &pe))
            if (QuietHost(pe.szExeFile) && pe.th32ProcessID != GetCurrentProcessId()) {
                live.insert(pe.th32ProcessID);
                names[pe.th32ProcessID] = pe.szExeFile;
            }
        CloseHandle(snap);
        g_quietLive = live;
        g_quietSnapSkipped = false;
    } else {
        live = g_quietLive;
        if (!g_quietSnapSkipped) {
            g_quietSnapSkipped = true;
            Trace(L"quiet: process set unchanged, snapshot skipped");
        }
    }
    std::erase_if(g_quiet, [&](const auto& kv) { return !live.count(kv.first); });
    const ULONGLONG idleNeeded = (ULONGLONG)g_cfg.quietMinutes * 60000;
    for (DWORD pid : live) {
        QuietState& s = g_quiet[pid];
        if (s.exe.empty()) {
            auto found = names.find(pid);
            if (found != names.end()) s.exe = found->second;
        }
        if (s.skip) continue;
        HANDLE h = OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_SET_QUOTA | PROCESS_SET_INFORMATION, FALSE, pid);
        if (!h) {
            s.skip = true;
            Trace(L"quiet: %s (pid %lu) can't be opened quietly, left alone", s.exe.empty() ? L"host" : s.exe.c_str(), pid);
            continue;
        }
        FILETIME cr{}, ex{}, ke{}, us{};
        if (!GetProcessTimes(h, &cr, &ex, &ke, &us)) {
            s.skip = true;  // Fails only for a program that is going away; the next snapshot drops it.
            Trace(L"quiet: %s (pid %lu) times could not be read, left alone", s.exe.empty() ? L"host" : s.exe.c_str(), pid);
            CloseHandle(h);
            continue;
        }
        ULONGLONG started = FtValue(cr), cpu = FtValue(ke) + FtValue(us);
        if (s.started && s.started != started) s = QuietState{};  // A new process under an old number.
        bool first = s.started == 0;
        s.started = started;
        if (!s.idRead) {
            s.idRead = true;
            s.id = ToolModId(ProcessCommandLine(h));
            if (s.id.empty()) {
                s.skip = true;
                Trace(L"quiet: pid %lu has no mod name on its command line, left alone", pid);
                CloseHandle(h);
                continue;
            }
        }
        if (QuietExempt(s.id)) {
            if (s.eco) {
                SetEco(h, 0);
                s.eco = false;
            }
            Trace(L"quiet: %s is on the never-quiet list, left alone", s.id.c_str());
            s.skip = true;  // Left alone; the exempt list is read again when settings change.
            CloseHandle(h);
            continue;
        }
        if (first) {
            SetEco(h, 0);  // Clears a leftover from an earlier run of this mod.
        } else {
            ULONGLONG elapsed = std::max<ULONGLONG>(now - s.lastTick, 1000);
            ULONGLONG growMs = (cpu - s.lastCpu) / 10000;
            ULONGLONG perMinute = growMs * 60000 / elapsed;
            if (perMinute > kIdleGrowMs) {
                if (s.eco) {
                    SetEco(h, 0);
                    s.eco = false;
                    Trace(L"quiet: %s is busy again, back to normal", s.id.c_str());
                } else if (!s.busyLogged) {
                    s.busyLogged = true;
                    Trace(L"quiet: %s used %llu ms of CPU per minute, idle wait restarts", s.id.c_str(), perMinute);
                }
                s.idleSince = 0;
                s.emptied = false;
            } else {
                s.busyLogged = false;
                if (!s.idleSince) s.idleSince = s.lastTick;
                if (now - s.idleSince >= idleNeeded) {
                    ULONGLONG before = WorkingSetOf(h);
                    bool regrew = s.emptied && (!s.lastAfter || before > s.lastAfter + kQuietRegrowBytes);
                    if (!s.emptied || regrew) {
                        K32EmptyWorkingSet(h);
                        ULONGLONG after = WorkingSetOf(h);
                        s.lastAfter = after;
                        s.emptied = true;
                        if (regrew)
                            Trace(L"quiet: %s idle, memory grew back to %llu KB, trimmed again to %llu KB", s.id.c_str(),
                                  before / 1024, after / 1024);
                        else
                            Trace(L"quiet: %s idle %d min, memory %llu -> %llu KB", s.id.c_str(), g_cfg.quietMinutes,
                                  before / 1024, after / 1024);
                    }
                    if (!s.eco && SetEco(h, 1)) s.eco = true;
                }
            }
        }
        s.lastCpu = cpu;
        s.lastTick = now;
        CloseHandle(h);
    }
}

static void ApplyFeatureTimers() {
    if (!g_msgWnd) return;
    // The small full screen check runs while either feature is on: it pauses the feature timers when
    // a game, video or presentation fills the screen and resumes them when it ends. A settings change
    // re-checks the state at once, and a feature switched off while paused still gets its cleanup.
    if (g_cfg.catchFrozen || g_cfg.quietHelpers) SetTimer(g_msgWnd, kTimerFullPause, kFullPauseCheckMs, nullptr);
    else KillTimer(g_msgWnd, kTimerFullPause);
    ApplyFullscreenPause(FullscreenFront() && (g_cfg.catchFrozen || g_cfg.quietHelpers));
    if (!g_cfg.catchFrozen) {
        if (g_freezeTimerOn) {
            KillTimer(g_msgWnd, kTimerFreeze);
            g_freezeTimerOn = false;
        }
        ClearFrozen();
    } else if (!g_fullPaused) {
        if (!g_freezeTimerOn) SetTimer(g_msgWnd, kTimerFreeze, kFreezeTickMs, nullptr);
        g_freezeTimerOn = true;
    }
    if (!g_cfg.quietHelpers) {
        if (g_quietTimerOn) {
            KillTimer(g_msgWnd, kTimerQuiet);
            g_quietTimerOn = false;
        }
        QuietReleaseAll();
    } else if (!g_fullPaused) {
        if (!g_quietTimerOn) SetTimer(g_msgWnd, kTimerQuiet, kQuietTickMs, nullptr);
        g_quietTimerOn = true;
        // The exempt list may have changed: look at every helper again.
        for (auto& kv : g_quiet) {
            if (kv.second.skip && !kv.second.id.empty()) kv.second.skip = false;
        }
    }
}

// ---------------------------------------------------------------------------
// App notifications (1.4.0). Windows writes every toast to its notification
// database; a watcher thread reads new rows and the UI thread shows them in the
// same notice as a crash. Windows' own banner is switched off per app (its
// ShowBanner value), so the toast still lands in the notification centre.
// ---------------------------------------------------------------------------

constexpr UINT WM_CW_TOAST = WM_APP + 16;  // lParam: a new Crash (kind kToast) the UI thread owns.
constexpr UINT WM_CW_TEMP = WM_APP + 18;   // lParam: a finished Crash (kind kTemp) the UI thread owns.
constexpr UINT_PTR kTimerDisk = 7, kTimerBanner = 8, kTimerTemp = 9;
static bool FullscreenFront();

static std::atomic<bool> g_toastStop{false};
static std::atomic<bool> g_toastReady{false};
static std::atomic<bool> g_toastImage{true};
static HANDLE g_toastWake;    // Auto-reset: wakes the watcher to stop.
static HANDLE g_toastThread;
static std::map<std::wstring, std::wstring> g_appNames;  // AUMID to shown name, UI thread only.

static std::wstring FromUtf8(const char* s, int len) {
    if (!s || len <= 0) return {};
    int n = MultiByteToWideChar(CP_UTF8, 0, s, len, nullptr, 0);
    std::wstring out(n, L'\0');
    if (n) MultiByteToWideChar(CP_UTF8, 0, s, len, out.data(), n);
    return out;
}

static std::string ToUtf8(const std::wstring& s) {
    if (s.empty()) return {};
    int n = WideCharToMultiByte(CP_UTF8, 0, s.c_str(), (int)s.size(), nullptr, 0, nullptr, nullptr);
    std::string out(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, s.c_str(), (int)s.size(), out.data(), n, nullptr, nullptr);
    return out;
}

namespace wpn {
// Windows ships SQLite as System32\winsqlite3.dll; the database is opened read-only, a
// query at a time, so WpnUserService (the writer) is never held up.
struct Api {
    HMODULE dll = nullptr;
    int(WINAPI* open)(const char*, void**, int, const char*) = nullptr;
    int(WINAPI* close)(void*) = nullptr;
    int(WINAPI* prepare)(void*, const char*, int, void**, const char**) = nullptr;
    int(WINAPI* bind64)(void*, int, INT64) = nullptr;
    int(WINAPI* step)(void*) = nullptr;
    INT64(WINAPI* col64)(void*, int) = nullptr;
    const void*(WINAPI* blob)(void*, int) = nullptr;
    int(WINAPI* bytes)(void*, int) = nullptr;
    const void*(WINAPI* text16)(void*, int) = nullptr;
    int(WINAPI* finalize)(void*) = nullptr;
    int(WINAPI* busy)(void*, int) = nullptr;
};
constexpr int kRow = 100, kReadOnly = 1;

template <class F>
static bool Get(HMODULE m, const char* name, F& f) {
    f = reinterpret_cast<F>(GetProcAddress(m, name));
    return f != nullptr;
}

static bool Load(Api& a) {
    a.dll = LoadLibraryExW(L"winsqlite3.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!a.dll) return false;
    HMODULE m = a.dll;
    return Get(m, "sqlite3_open_v2", a.open) && Get(m, "sqlite3_close", a.close) &&
           Get(m, "sqlite3_prepare_v2", a.prepare) && Get(m, "sqlite3_bind_int64", a.bind64) &&
           Get(m, "sqlite3_step", a.step) && Get(m, "sqlite3_column_int64", a.col64) &&
           Get(m, "sqlite3_column_blob", a.blob) && Get(m, "sqlite3_column_bytes", a.bytes) &&
           Get(m, "sqlite3_column_text16", a.text16) && Get(m, "sqlite3_finalize", a.finalize) &&
           Get(m, "sqlite3_busy_timeout", a.busy);
}

struct Row {
    INT64 id = 0, arrival = 0;
    std::wstring xml, aumid, tag, group;
};

static std::wstring Text(Api& a, void* st, int col) {
    auto* p = (const wchar_t*)a.text16(st, col);
    return p ? std::wstring(p) : std::wstring();
}

static void* OpenDb(Api& a) {
    std::string path = ToUtf8(Env(L"%LOCALAPPDATA%\\Microsoft\\Windows\\Notifications\\wpndatabase.db"));
    void* db = nullptr;
    if (a.open(path.c_str(), &db, kReadOnly, nullptr) != 0) {
        if (db) a.close(db);
        return nullptr;
    }
    a.busy(db, 500);
    return db;
}

static bool MaxId(Api& a, void* db, INT64& out) {
    void* st = nullptr;
    if (a.prepare(db, "SELECT IFNULL(MAX(Id),0) FROM Notification", -1, &st, nullptr) != 0 || !st) return false;
    bool ok = a.step(st) == kRow;
    if (ok) out = a.col64(st, 0);
    a.finalize(st);
    return ok;
}

// New toasts after `last`, oldest first. False when the database could not be read.
static bool NewRows(Api& a, void* db, INT64 last, std::vector<Row>& out) {
    void* st = nullptr;
    const char* q =
        "SELECT n.Id, n.Payload, h.PrimaryId, n.ArrivalTime, n.Tag, n.\"Group\" FROM Notification n "
        "JOIN NotificationHandler h ON n.HandlerId = h.RecordId WHERE n.Type = 'toast' AND n.Id > ?1 "
        "ORDER BY n.Id LIMIT 50";
    if (a.prepare(db, q, -1, &st, nullptr) != 0 || !st) return false;
    a.bind64(st, 1, last);
    int result;
    while ((result = a.step(st)) == kRow) {
        Row r;
        r.id = a.col64(st, 0);
        r.xml = FromUtf8((const char*)a.blob(st, 1), a.bytes(st, 1));
        r.aumid = Text(a, st, 2);
        r.arrival = a.col64(st, 3);
        r.tag = Text(a, st, 4);
        r.group = Text(a, st, 5);
        out.push_back(std::move(r));
    }
    a.finalize(st);
    return result == 101;  // SQLITE_DONE
}
}  // namespace wpn

// The text of one <text ...>...</text> element, CDATA or escaped.
static std::wstring ToastTextValue(const std::wstring& raw) {
    std::wstring v = raw;
    size_t c = v.find(L"<![CDATA[");
    if (c != std::wstring::npos) {
        size_t e = v.find(L"]]>", c);
        return v.substr(c + 9, e == std::wstring::npos ? std::wstring::npos : e - c - 9);
    }
    return XmlUnescape(v);
}

// A toast's image source as a local file, or empty (web and app-package images are skipped).
static std::wstring ToastImagePath(const std::wstring& src) {
    if (src.empty()) return {};
    std::wstring l = Lower(src);
    if (l.rfind(L"file:", 0) == 0) {
        WCHAR p[2048];
        DWORD n = ARRAYSIZE(p);
        return SUCCEEDED(PathCreateFromUrlW(src.c_str(), p, &n, 0)) ? std::wstring(p) : std::wstring();
    }
    if (l.find(L"://") != std::wstring::npos || l.rfind(L"ms-", 0) == 0) return {};
    if ((src.size() > 2 && src[1] == L':') || l.rfind(L"\\\\", 0) == 0) return src;
    return {};
}

static void ParseToastXml(const std::wstring& xml, Crash& c) {
    c.launch = XmlAttr(xml, L"toast", L"launch");
    c.activation = Lower(XmlAttr(xml, L"toast", L"activationType"));
    c.scenario = Lower(XmlAttr(xml, L"toast", L"scenario"));
    size_t b = xml.find(L"<binding");
    size_t e = b == std::wstring::npos ? std::wstring::npos : xml.find(L"</binding>", b);
    std::wstring bind = b == std::wstring::npos ? xml : xml.substr(b, e == std::wstring::npos ? std::wstring::npos : e - b);
    std::vector<std::wstring> texts;
    for (size_t i = 0; (i = bind.find(L"<text", i)) != std::wstring::npos;) {
        wchar_t nx = i + 5 < bind.size() ? bind[i + 5] : 0;
        if (nx != L' ' && nx != L'>' && nx != L'/' && nx != L'\t' && nx != L'\r' && nx != L'\n') {
            i += 5;
            continue;
        }
        size_t gt = bind.find(L'>', i);
        if (gt == std::wstring::npos) break;
        std::wstring open = bind.substr(i, gt - i + 1);
        std::wstring placement = Lower(XmlAttr(open, L"text", L"placement"));
        std::wstring val;
        if (bind[gt - 1] == L'/') i = gt + 1;
        else {
            size_t end = bind.find(L"</text>", gt);
            if (end == std::wstring::npos) break;
            val = Trim(ToastTextValue(bind.substr(gt + 1, end - gt - 1)));
            i = end + 7;
        }
        if (placement == L"attribution") c.attribution = val;
        else if (!val.empty()) texts.push_back(val);
    }
    if (!texts.empty()) c.toastTitle = texts[0];
    for (size_t k = 1; k < texts.size(); k++) c.toastBody += (k > 1 ? L"\n" : L"") + texts[k];
    for (size_t i = 0; (i = bind.find(L"<image", i)) != std::wstring::npos;) {
        size_t gt = bind.find(L'>', i);
        if (gt == std::wstring::npos) break;
        std::wstring el = bind.substr(i, gt - i + 1);
        i = gt + 1;
        if (Lower(XmlAttr(el, L"image", L"placement")) != L"applogooverride") continue;
        c.imagePath = ToastImagePath(XmlAttr(el, L"image", L"src"));
        c.circle = Lower(XmlAttr(el, L"image", L"hint-crop")) == L"circle";
        break;
    }
    c.silent = Lower(XmlAttr(xml, L"audio", L"silent")) == L"true";
    c.actions = xml.find(L"<action ") != std::wstring::npos || xml.find(L"<input ") != std::wstring::npos;
}

// Any WIC source into size x size premultiplied BGRA: fitted and centred, or cropped to
// fill (cover), optionally cut to a circle with a soft edge.
static bool WicToPixels(IWICImagingFactory* f, IWICBitmapSource* src, UINT size, bool cover, bool circle,
                        std::vector<BYTE>& out) {
    UINT sw = 0, sh = 0;
    if (!f || !src || FAILED(src->GetSize(&sw, &sh)) || !sw || !sh) return false;
    Com<IWICBitmapClipper> clip;
    IWICBitmapSource* cur = src;
    if (cover && sw != sh) {
        UINT side = std::min(sw, sh);
        WICRect r{(INT)(sw - side) / 2, (INT)(sh - side) / 2, (INT)side, (INT)side};
        if (SUCCEEDED(f->CreateBitmapClipper(clip.put())) && SUCCEEDED(clip->Initialize(src, &r))) {
            cur = clip.get();
            sw = sh = side;
        }
    }
    Com<IWICFormatConverter> conv;
    if (FAILED(f->CreateFormatConverter(conv.put())) ||
        FAILED(conv->Initialize(cur, GUID_WICPixelFormat32bppPBGRA, WICBitmapDitherTypeNone, nullptr, 0,
                                WICBitmapPaletteTypeCustom)))
        return false;
    double k = (double)size / std::max(sw, sh);
    UINT dw = std::max(1u, (UINT)std::lround(sw * k)), dh = std::max(1u, (UINT)std::lround(sh * k));
    Com<IWICBitmapScaler> sc;
    if (FAILED(f->CreateBitmapScaler(sc.put())) ||
        FAILED(sc->Initialize(conv.get(), dw, dh, WICBitmapInterpolationModeFant)))
        return false;
    std::vector<BYTE> tmp((size_t)dw * dh * 4);
    if (FAILED(sc->CopyPixels(nullptr, dw * 4, (UINT)tmp.size(), tmp.data()))) return false;
    out.assign((size_t)size * size * 4, 0);
    UINT ox = (size - dw) / 2, oy = (size - dh) / 2;
    for (UINT y = 0; y < dh; y++) memcpy(&out[((size_t)(y + oy) * size + ox) * 4], &tmp[(size_t)y * dw * 4], dw * 4);
    if (circle) {
        float r = size / 2.0f;
        for (UINT y = 0; y < size; y++)
            for (UINT x = 0; x < size; x++) {
                float dx = x + 0.5f - r, dy = y + 0.5f - r;
                float cov = std::clamp(r - std::sqrt(dx * dx + dy * dy) + 0.5f, 0.0f, 1.0f);
                if (cov >= 1) continue;
                BYTE* p = &out[((size_t)y * size + x) * 4];
                for (int ch = 0; ch < 4; ch++) p[ch] = (BYTE)std::lround(p[ch] * cov);
            }
    }
    return true;
}

static bool FileToPixels(IWICImagingFactory* f, const std::wstring& path, bool circle, std::vector<BYTE>& out) {
    Com<IWICBitmapDecoder> dec;
    Com<IWICBitmapFrameDecode> frame;
    if (!f || FAILED(f->CreateDecoderFromFilename(path.c_str(), nullptr, GENERIC_READ, WICDecodeMetadataCacheOnDemand,
                                                  dec.put())) ||
        FAILED(dec->GetFrame(0, frame.put())))
        return false;
    return WicToPixels(f, frame.get(), 64, true, circle, out);
}

// The app's name and 64 px icon, looked up once per AUMID on the watcher thread.
struct AppInfo {
    std::wstring name;
    std::shared_ptr<std::vector<BYTE>> px;
    ULONGLONG at = 0;
};

static bool ItemIcon(IShellItem* item, IWICImagingFactory* f, AppInfo& info) {
    Com<IShellItemImageFactory> imf;
    if (!item || FAILED(item->QueryInterface(IID_PPV_ARGS(imf.put())))) return false;
    HBITMAP hb = nullptr;
    if (FAILED(imf->GetImage(SIZE{64, 64}, SIIGBF_ICONONLY | SIIGBF_BIGGERSIZEOK, &hb)) || !hb) return false;
    Com<IWICBitmap> bmp;
    HRESULT hr = f->CreateBitmapFromHBITMAP(hb, nullptr, WICBitmapUsePremultipliedAlpha, bmp.put());
    DeleteObject(hb);
    auto px = std::make_shared<std::vector<BYTE>>();
    if (FAILED(hr) || !WicToPixels(f, bmp.get(), 64, false, false, *px)) return false;
    info.px = px;
    return true;
}

// Path-like AUMIDs ("{known folder GUID}\dir\app.exe" or a full path) as a real path.
static std::wstring AumidPath(const std::wstring& aumid) {
    std::wstring p = ReplaceAll(aumid, L"/", L"\\");
    if (p.size() > 38 && p[0] == L'{' && p[37] == L'}') {
        GUID g;
        PWSTR base = nullptr;
        if (FAILED(CLSIDFromString(p.substr(0, 38).c_str(), &g)) || FAILED(SHGetKnownFolderPath(g, 0, nullptr, &base)))
            return {};
        std::wstring full = std::wstring(base) + p.substr(38);
        CoTaskMemFree(base);
        return full;
    }
    if (p.size() > 2 && p[1] == L':' && p[2] == L'\\') return p;
    return {};
}

static std::wstring RegString(HKEY root, const std::wstring& key, PCWSTR name) {
    WCHAR buf[1024];
    DWORD size = sizeof(buf);
    if (RegGetValueW(root, key.c_str(), name, RRF_RT_REG_SZ | RRF_RT_REG_EXPAND_SZ, nullptr, buf, &size) != ERROR_SUCCESS)
        return {};
    return buf;
}

// A name without the shell: the app's registered display name, else the AUMID's readable part.
static std::wstring CheapAppName(const std::wstring& aumid) {
    if (aumid.rfind(L"Windows.SystemToast.", 0) == 0) return L"Windows";
    for (HKEY root : {HKEY_CURRENT_USER, HKEY_LOCAL_MACHINE}) {
        std::wstring n = RegString(root, L"Software\\Classes\\AppUserModelId\\" + aumid, L"DisplayName");
        if (n.size() > 1 && n[0] == L'@') {
            WCHAR out[512];
            n = SUCCEEDED(SHLoadIndirectString(n.c_str(), out, ARRAYSIZE(out), nullptr)) ? out : L"";
        }
        if (!n.empty()) return n;
    }
    std::wstring t = aumid;
    size_t bang = t.find(L'!');
    if (bang != std::wstring::npos) {
        t = t.substr(0, bang);
        size_t us = t.rfind(L'_');
        if (us != std::wstring::npos) t = t.substr(0, us);
    }
    size_t slash = t.find_last_of(L"\\/");
    if (slash != std::wstring::npos) t = t.substr(slash + 1);
    if (t.size() > 4 && Lower(t).ends_with(L".exe")) t.resize(t.size() - 4);
    size_t dot = t.rfind(L'.');
    if (dot != std::wstring::npos && dot + 1 < t.size()) t = t.substr(dot + 1);
    return t;
}

static void ResolveApp(const std::wstring& aumid, IWICImagingFactory* f, AppInfo& info) {
    Com<IShellItem> item;
    if (SUCCEEDED(SHCreateItemFromParsingName((L"shell:AppsFolder\\" + aumid).c_str(), nullptr, IID_PPV_ARGS(item.put())))) {
        PWSTR nm = nullptr;
        if (SUCCEEDED(item->GetDisplayName(SIGDN_NORMALDISPLAY, &nm)) && nm) {
            if (_wcsicmp(nm, aumid.c_str()) != 0) info.name = nm;
            CoTaskMemFree(nm);
        }
        if (!info.name.empty()) ItemIcon(item.get(), f, info);
    }
    if (info.name.empty()) {
        std::wstring path = AumidPath(aumid);
        Com<IShellItem> fileItem;
        if (!path.empty() && FileExists(path) &&
            SUCCEEDED(SHCreateItemFromParsingName(path.c_str(), nullptr, IID_PPV_ARGS(fileItem.put())))) {
            std::wstring stem = path.substr(path.find_last_of(L'\\') + 1);
            if (stem.size() > 4 && Lower(stem).ends_with(L".exe")) stem.resize(stem.size() - 4);
            info.name = stem;
            ItemIcon(fileItem.get(), f, info);
        }
    }
    if (!info.px) {
        for (HKEY root : {HKEY_CURRENT_USER, HKEY_LOCAL_MACHINE}) {
            std::wstring uri = RegString(root, L"Software\\Classes\\AppUserModelId\\" + aumid, L"IconUri");
            auto px = std::make_shared<std::vector<BYTE>>();
            if (!uri.empty() && FileExists(uri) && FileToPixels(f, uri, false, *px)) {
                info.px = px;
                break;
            }
        }
    }
    if (info.name.empty()) info.name = CheapAppName(aumid);
}

// Watcher thread: wakes when the Notifications folder changes (and every 5 seconds anyway),
// reads the new toast rows and posts each to the UI thread.
static DWORD WINAPI ToastWatchThread(LPVOID) {
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    wpn::Api api;
    if (!wpn::Load(api)) {
        Trace(L"toast: winsqlite3 missing (%lu)", GetLastError());
        CoUninitialize();
        return 0;
    }
    Com<IWICImagingFactory> wic;
    CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(wic.put()));
    std::map<std::wstring, AppInfo> apps;
    std::wstring folder = Env(L"%LOCALAPPDATA%\\Microsoft\\Windows\\Notifications");
    HANDLE dir = CreateFileW(folder.c_str(), FILE_LIST_DIRECTORY, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                             nullptr, OPEN_EXISTING, FILE_FLAG_BACKUP_SEMANTICS | FILE_FLAG_OVERLAPPED, nullptr);
    HANDLE ev = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    OVERLAPPED ov{};
    ov.hEvent = ev;
    alignas(DWORD) BYTE buf[4096];
    auto arm = [&]() {
        if (dir == INVALID_HANDLE_VALUE) return false;
        ResetEvent(ev);
        return ReadDirectoryChangesW(dir, buf, sizeof(buf), FALSE,
                                     FILE_NOTIFY_CHANGE_LAST_WRITE | FILE_NOTIFY_CHANGE_SIZE | FILE_NOTIFY_CHANGE_FILE_NAME,
                                     nullptr, &ov, nullptr) != FALSE;
    };
    bool armed = arm();
    INT64 last = -1;
    auto setReady = [](bool ready) {
        if (g_toastReady.exchange(ready) != ready && !g_toastStop && g_msgWnd)
            PostMessageW(g_msgWnd, WM_CW_TOAST, 0, 0);
    };
    while (!g_toastStop) {
        if (last >= 0) {
            HANDLE waits[2] = {g_toastWake, ev};
            DWORD w = WaitForMultipleObjects(armed ? 2 : 1, waits, FALSE, 5000);
            if (g_toastStop) break;
            if (w == WAIT_OBJECT_0 + 1) {
                DWORD got = 0;
                GetOverlappedResult(dir, &ov, &got, FALSE);
                armed = arm();
                Sleep(150);  // Let the service finish its write.
            }
        }
        void* db = wpn::OpenDb(api);
        if (!db) {
            last = -1;
            setReady(false);
            WaitForSingleObject(g_toastWake, 5000);
            continue;
        }
        std::vector<wpn::Row> rows;
        if (last < 0) {
            INT64 top = 0;
            if (wpn::MaxId(api, db, top) && wpn::NewRows(api, db, top, rows)) {
                last = top;
                setReady(true);
                Trace(L"toast: watching from %lld", last);
            }
            api.close(db);
            if (last < 0) WaitForSingleObject(g_toastWake, 5000);
            continue;
        }
        if (!wpn::NewRows(api, db, last, rows)) {
            api.close(db);
            last = -1;
            setReady(false);
            WaitForSingleObject(g_toastWake, 5000);
            continue;
        }
        if (rows.empty()) {
            INT64 top = 0;
            if (wpn::MaxId(api, db, top) && top < last) last = top;  // The table was cleared.
        }
        api.close(db);
        FILETIME ft;
        GetSystemTimeAsFileTime(&ft);
        INT64 now = (INT64)(((ULONGLONG)ft.dwHighDateTime << 32) | ft.dwLowDateTime);
        for (auto& r : rows) {
            last = std::max(last, r.id);
            if (g_toastStop) break;
            if (r.arrival > 120000000000000000LL && now - r.arrival > 1200000000LL) continue;  // Older than 2 minutes.
            auto* c = new Crash;
            c->kind = Crash::kToast;
            c->aumid = r.aumid;
            c->tag = r.tag;
            c->group = r.group;
            c->toastId = r.id;
            ParseToastXml(r.xml, *c);
            GetSystemTime(&c->utc);
            GetLocalTime(&c->local);
            AppInfo& info = apps[r.aumid];
            if (!info.at || GetTickCount64() - info.at > 10 * 60 * 1000) {
                info = AppInfo{};
                ResolveApp(r.aumid, wic.get(), info);
                info.at = GetTickCount64();
            }
            c->appName = info.name;
            c->name = info.name;
            auto px = info.px;
            if (g_toastImage && !c->imagePath.empty()) {
                auto img = std::make_shared<std::vector<BYTE>>();
                if (FileToPixels(wic.get(), c->imagePath, c->circle, *img)) px = img;
            }
            if (px) {
                c->iconPixels = px;
                c->iconW = c->iconH = 64;
            }
            Trace(L"toast: %lld from %s", r.id, r.aumid.c_str());
            HWND target = g_msgWnd;
            if (!target || g_toastStop || !PostMessageW(target, WM_CW_TOAST, 0, (LPARAM)c)) delete c;
        }
    }
    if (dir != INVALID_HANDLE_VALUE) {
        if (armed) {
            CancelIoEx(dir, &ov);
            DWORD got = 0;
            GetOverlappedResult(dir, &ov, &got, TRUE);
        }
        CloseHandle(dir);
    }
    if (ev) CloseHandle(ev);
    wic.Reset();
    apps.clear();
    if (api.dll) FreeLibrary(api.dll);
    CoUninitialize();
    return 0;
}

static void StartToastWatch() {
    if (g_toastThread) {
        if (!g_toastStop || WaitForSingleObject(g_toastThread, 0) != WAIT_OBJECT_0) return;
        CloseHandle(g_toastThread);
        g_toastThread = nullptr;
    }
    if (!g_toastWake) g_toastWake = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    if (!g_toastWake || g_stop) return;
    g_toastStop = false;
    g_toastThread = CreateThread(nullptr, 0, ToastWatchThread, nullptr, 0, nullptr);
}

static void StopToastWatch() {
    if (!g_toastThread) return;
    g_toastStop = true;
    g_toastReady = false;
    if (g_toastWake) SetEvent(g_toastWake);
    if (WaitForSingleObject(g_toastThread, 5000) != WAIT_OBJECT_0) {
        Wh_Log(L"Notification watcher did not stop in 5 s");
        return;
    }
    CloseHandle(g_toastThread);
    g_toastThread = nullptr;
}

// ---------------------------------------------------------------------------
// Windows' own banner, per app. The original value is kept under
// HKCU\Software\DavidHiFi\ImpeccableNotifier\BannerBackup (absent = 0xFFFFFFFF)
// and put back when the feature, the mod or that app's pop-ups go back to Windows.
// ---------------------------------------------------------------------------

namespace banners {
constexpr WCHAR kSettings[] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\Settings";
constexpr WCHAR kBackup[] = L"Software\\DavidHiFi\\ImpeccableNotifier\\BannerBackup";
constexpr DWORD kAbsent = 0xFFFFFFFF;
static std::recursive_mutex registryMutex;
static std::set<std::wstring> userOff;  // Apps whose banner the user switched off in Windows: never touched.

static bool ReadDword(const std::wstring& key, PCWSTR name, DWORD& v) {
    DWORD size = sizeof(v);
    return RegGetValueW(HKEY_CURRENT_USER, key.c_str(), name, RRF_RT_REG_DWORD, nullptr, &v, &size) == ERROR_SUCCESS;
}

static bool WriteDword(const std::wstring& key, PCWSTR name, DWORD v) {
    HKEY k;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, key.c_str(), 0, nullptr, 0, KEY_SET_VALUE, nullptr, &k, nullptr) != ERROR_SUCCESS)
        return false;
    bool ok = RegSetValueExW(k, name, 0, REG_DWORD, (const BYTE*)&v, sizeof(v)) == ERROR_SUCCESS;
    RegCloseKey(k);
    return ok;
}

static std::wstring AppKey(const std::wstring& a) { return std::wstring(kSettings) + L"\\" + a; }

static bool Held(const std::wstring& a) {
    DWORD v;
    return ReadDword(kBackup, a.c_str(), v);
}

// Switches the app's Windows banner off. Skips apps that are off or kept out of the
// notification centre, and apps whose banner the user already switched off.
static void Take(const std::wstring& a) {
    if (g_stop || !g_toastReady || a.empty() || userOff.count(a)) return;
    std::wstring key = AppKey(a);
    DWORD v;
    if (ReadDword(key, L"Enabled", v) && v == 0) return;
    if (ReadDword(key, L"ShowInActionCenter", v) && v == 0) return;
    DWORD cur = kAbsent;
    bool had = ReadDword(key, L"ShowBanner", cur);
    bool held = Held(a);
    if (had && cur == 0) {
        if (!held) userOff.insert(a);
        return;
    }
    if (!held && !WriteDword(kBackup, a.c_str(), had ? cur : kAbsent)) return;
    if (WriteDword(key, L"ShowBanner", 0)) Trace(L"banner: off for %s", a.c_str());
}

static void GiveBack(const std::wstring& a) {
    DWORD saved;
    if (!ReadDword(kBackup, a.c_str(), saved)) return;
    std::wstring key = AppKey(a);
    DWORD cur, size = sizeof(cur);
    LSTATUS status = RegGetValueW(HKEY_CURRENT_USER, key.c_str(), L"ShowBanner",
                                  RRF_RT_REG_DWORD, nullptr, &cur, &size);
    if (status == ERROR_SUCCESS && cur == 0) {
        if (saved == kAbsent) {
            status = RegDeleteKeyValueW(HKEY_CURRENT_USER, key.c_str(), L"ShowBanner");
        } else if (!WriteDword(key, L"ShowBanner", saved)) {
            return;
        }
    }
    if (status != ERROR_SUCCESS && status != ERROR_FILE_NOT_FOUND && status != ERROR_PATH_NOT_FOUND) return;
    RegDeleteKeyValueW(HKEY_CURRENT_USER, kBackup, a.c_str());
    Trace(L"banner: back on for %s", a.c_str());
}

static std::vector<std::wstring> HeldApps() {
    std::vector<std::wstring> out;
    HKEY k;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kBackup, 0, KEY_READ, &k) != ERROR_SUCCESS) return out;
    WCHAR name[512];
    for (DWORD i = 0;; i++) {
        DWORD len = ARRAYSIZE(name);
        if (RegEnumValueW(k, i, name, &len, nullptr, nullptr, nullptr, nullptr) != ERROR_SUCCESS) break;
        out.push_back(name);
    }
    RegCloseKey(k);
    return out;
}

static void GiveBackAll() {
    std::lock_guard lock(registryMutex);
    for (auto& a : HeldApps()) GiveBack(a);
}

// True when our notice should show for this toast; false when Windows showed (or will
// show) its own banner, which happens once for an app seen for the first time.
static bool Ours(const std::wstring& a) {
    if (userOff.count(a)) return false;
    DWORD cur;
    if (Held(a) && ReadDword(AppKey(a), L"ShowBanner", cur) && cur == 0) return true;
    Take(a);
    return false;
}
}  // namespace banners

static bool MatchApp(const std::vector<std::wstring>& list, const std::wstring& aumid, const std::wstring& name) {
    for (auto& raw : list) {
        std::wstring p = Trim(raw);
        if (p.empty()) continue;
        if (_wcsicmp(p.c_str(), aumid.c_str()) == 0 || (!name.empty() && _wcsicmp(p.c_str(), name.c_str()) == 0))
            return true;
        if (p.find_first_of(L"*?") != std::wstring::npos &&
            (PathMatchSpecW(aumid.c_str(), p.c_str()) || (!name.empty() && PathMatchSpecW(name.c_str(), p.c_str()))))
            return true;
    }
    return false;
}

static std::wstring NameFor(const std::wstring& aumid) {
    auto it = g_appNames.find(aumid);
    return it != g_appNames.end() ? it->second : CheapAppName(aumid);
}

static bool KeepNative(const std::wstring& aumid) {
    return !g_cfg.notifyKeep.empty() && MatchApp(g_cfg.notifyKeep, aumid, NameFor(aumid));
}

// Every app that has shown a notification before gets its banner switched off up front, so
// its next toast shows only in our notice; apps on the keep list get theirs back.
static void SweepBanners() {
    std::lock_guard lock(banners::registryMutex);
    if (g_stop || !g_toastReady) return;
    banners::userOff.clear();
    std::vector<std::wstring> seen;
    HKEY k;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, banners::kSettings, 0, KEY_READ, &k) == ERROR_SUCCESS) {
        WCHAR name[512];
        for (DWORD i = 0;; i++) {
            DWORD len = ARRAYSIZE(name);
            if (RegEnumKeyExW(k, i, name, &len, nullptr, nullptr, nullptr, nullptr) != ERROR_SUCCESS) break;
            if (RegGetValueW(k, name, L"LastNotificationAddedTime", RRF_RT_ANY, nullptr, nullptr, nullptr) == ERROR_SUCCESS)
                seen.push_back(name);
        }
        RegCloseKey(k);
    }
    for (auto& a : seen)
        if (!KeepNative(a)) banners::Take(a);
    for (auto& a : banners::HeldApps()) {
        if (KeepNative(a)) banners::GiveBack(a);
        else banners::Take(a);
    }
}

// Do not disturb (Windows 11) or Focus assist (Windows 10): the shell's quiet-hours state.
static bool DndOn() {
    using Query = LONG(NTAPI*)(const ULONG64*, const void*, const void*, ULONG*, void*, ULONG*);
    static Query q = (Query)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryWnfStateData");
    if (!q) return false;
    ULONG64 state = 0x0d83063ea3bf1c75ULL;  // WNF_SHEL_QUIETHOURS_ACTIVE_PROFILE_CHANGED
    ULONG stamp = 0, size = 16;
    DWORD buf[4]{};
    if (q(&state, nullptr, nullptr, &stamp, buf, &size) < 0 || size < 4) return false;
    return buf[0] != 0;
}

static bool UrgentToast(const Crash& c) {
    return c.kind == Crash::kToast && !c.scenario.empty() && c.scenario != L"default";
}

static void OnToast(Crash& t) {
    const Config& c = g_cfg;
    if (!c.notifyOn || !g_toastReady || g_stop) return;
    if (!t.appName.empty()) g_appNames[t.aumid] = t.appName;
    {
        std::lock_guard lock(banners::registryMutex);
        if (MatchApp(c.notifyKeep, t.aumid, t.appName)) {
            banners::GiveBack(t.aumid);
            return;
        }
        if (!banners::Ours(t.aumid)) return;
    }
    if (MatchApp(c.notifyMuted, t.aumid, t.appName)) return;  // No pop-up; it waits in the notification centre.
    if (g_paused) return;
    bool urgent = UrgentToast(t);
    if (!urgent && c.notifyDnd && DndOn()) return;
    if (!urgent && c.notifyQuietFull && FullscreenFront()) return;
    if (!t.tag.empty()) {
        for (Notice* n : g_notices) {
            const Crash& k = n->crash;
            if (n->closing || k.kind != Crash::kToast || k.aumid != t.aumid || k.tag != t.tag || k.group != t.group)
                continue;
            n->crash = t;
            n->iconBmp.Reset();
            MeasureNotice(*n);
            int secs = StaySeconds(t);
            ULONGLONG now = GetTickCount64();
            n->deadline = secs > 0 ? now + (ULONGLONG)secs * 1000 : 0;
            if (n->hoverTo > 0) n->remaining = secs > 0 ? (LONGLONG)secs * 1000 : -1;
            Layout();
            ApplyGeometry(*n, now);
            DrawNotice(*n);
            return;
        }
    }
    ShowNotice(t);
}

static void MeasureToast(Notice& n) {
    const Crash& k = n.crash;
    const Config& c = g_cfg;
    n.title = !k.toastTitle.empty() ? k.toastTitle : !k.appName.empty() ? k.appName : L"Notification";
    n.body = k.toastBody;
    n.detail.clear();
    if (n.title != k.appName || !k.attribution.empty()) {
        n.detail = k.appName;
        if (!k.attribution.empty()) n.detail += (n.detail.empty() ? L"" : L", ") + k.attribution;
    }
    n.bodyH = 0;
    if (n.body.empty() || !g_fWrap || !g_dw) return;
    float x = kPadX + c.borderWidth / 2.0f + (c.showIcon ? IconBox(n) + 8 : 0);
    float w = TextRight(n, 0) - x;
    Com<IDWriteTextLayout> lay;
    if (w < 20 || FAILED(g_dw->CreateTextLayout(n.body.c_str(), (UINT32)n.body.size(), g_fWrap.get(), w, 100000, lay.put())))
        return;
    UINT32 count = 0;
    lay->GetLineMetrics(nullptr, 0, &count);
    if (!count) return;
    std::vector<DWRITE_LINE_METRICS> m(count);
    if (FAILED(lay->GetLineMetrics(m.data(), count, &count))) return;
    float h = 0;
    for (UINT32 i = 0; i < count && i < (UINT32)std::max(1, c.notifyLines); i++) h += m[i].height;
    n.bodyH = h + 0.5f;
}

static std::wstring ToastWho(const Crash& k) {
    return k.appName.empty() || k.appName == L"Windows" ? k.aumid : k.appName;
}

// The app's own handler for its toasts (its ToastActivatorCLSID), as "{...}", or empty.
static std::wstring ActivatorClsid(const std::wstring& aumid) {
    std::wstring s = RegString(HKEY_CURRENT_USER, L"Software\\Classes\\AppUserModelId\\" + aumid, L"CustomActivator");
    if (!s.empty()) return s;
    static const PROPERTYKEY kToastClsid = {{0x9F4C2855, 0x9F79, 0x4B39, {0xA8, 0xD0, 0xE1, 0xD4, 0x2D, 0xE1, 0xD5, 0xF3}}, 26};
    Com<IShellItem2> item;
    CLSID id;
    if (FAILED(SHCreateItemFromParsingName((L"shell:AppsFolder\\" + aumid).c_str(), nullptr, IID_PPV_ARGS(item.put()))) ||
        FAILED(item->GetCLSID(kToastClsid, &id)))
        return {};
    WCHAR buf[64];
    return StringFromGUID2(id, buf, ARRAYSIZE(buf)) ? std::wstring(buf) : std::wstring();
}

// The click, as Windows would do it: the app's activator gets the toast's launch text. The
// mod is elevated, so a small hidden PowerShell script makes that COM call as the user.
static const wchar_t kActivateScript[] = LR"PS(param([string]$ArgsFile)
$ErrorActionPreference = 'Stop'
$lines = [IO.File]::ReadAllLines($ArgsFile, [Text.Encoding]::UTF8)
Remove-Item -LiteralPath $ArgsFile -Force -ErrorAction SilentlyContinue
$aumid = $lines[0]; $clsid = $lines[1]
$launch = ($lines | Select-Object -Skip 2) -join "`n"
$dll = Join-Path $PSScriptRoot ('activator-1-' + $PSVersionTable.PSVersion.Major + '.dll')
$src = @'
using System;
using System.Runtime.InteropServices;
[ComImport, Guid("53E31837-6600-4A81-9395-75CFFE746F94"), InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
public interface INotificationActivationCallback {
    void Activate([MarshalAs(UnmanagedType.LPWStr)] string appUserModelId,
                  [MarshalAs(UnmanagedType.LPWStr)] string invokedArgs, IntPtr data, uint count);
}
public static class ImpeccableActivator {
    public static void Run(string clsid, string aumid, string args) {
        Type t = Type.GetTypeFromCLSID(new Guid(clsid), true);
        object o = Activator.CreateInstance(t);
        ((INotificationActivationCallback)o).Activate(aumid, args, IntPtr.Zero, 0);
        Marshal.ReleaseComObject(o);
    }
}
'@
try {
    if (-not (Test-Path -LiteralPath $dll)) { Add-Type -TypeDefinition $src -OutputAssembly $dll -OutputType Library }
    Add-Type -LiteralPath $dll
    [ImpeccableActivator]::Run($clsid, $aumid, $launch)
} catch {
    Start-Process -FilePath ('shell:AppsFolder\' + $aumid)
}
)PS";

static bool RunActivator(const Crash& c, const std::wstring& clsid) {
    std::wstring dir = Env(L"%LOCALAPPDATA%\\SeamlessCrashWatch");
    CreateDirectoryW(dir.c_str(), nullptr);
    std::wstring script = dir + L"\\activate.ps1";
    if (!WriteUtf8(script, kActivateScript, true)) return false;
    WCHAR name[64];
    swprintf_s(name, L"\\activate-%llu-%lu.txt", GetTickCount64(), GetCurrentThreadId());
    std::wstring args = dir + name;
    if (!WriteUtf8(args, c.aumid + L"\n" + clsid + L"\n" + c.launch, false)) return false;
    std::wstring conhost = Env(L"%SystemRoot%\\System32\\conhost.exe");
    std::wstring cmd = L"--headless " + QuoteArg(FindShell()) +
                       L" -NoLogo -NoProfile -NonInteractive -ExecutionPolicy Bypass -File " + QuoteArg(script) +
                       L" -ArgsFile " + QuoteArg(args);
    if (RunHiddenAsUser(conhost, cmd, dir, IsElevated())) return true;
    DeleteFileW(args.c_str());
    return false;
}

static DWORD WINAPI ActivateThread(LPVOID p) {
    std::unique_ptr<Crash> c((Crash*)p);
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    const std::wstring center = L"ms-actioncenter:";
    bool ok = false;
    if (c->sample) ok = ShellExecAsUser(center, L"", L"");
    if (!ok && !c->sample && c->activation == L"protocol" && !c->launch.empty()) ok = ShellExecAsUser(c->launch, L"", L"");
    if (!ok && !c->sample) {
        std::wstring clsid = ActivatorClsid(c->aumid);
        if (!clsid.empty()) ok = RunActivator(*c, clsid);
        Trace(L"toast click: %s activator %s -> %d", c->aumid.c_str(), clsid.c_str(), ok);
    }
    if (!ok && !c->sample) {
        std::wstring path = AumidPath(c->aumid);
        if (!path.empty() && FileExists(path)) ok = ShellExecAsUser(path, L"", L"");
    }
    if (!ok && c->aumid.rfind(L"Windows.SystemToast.", 0) == 0) ok = ShellExecAsUser(center, L"", L"");
    if (!ok && !c->sample && !c->aumid.empty()) ok = ShellExecAsUser(L"shell:AppsFolder\\" + c->aumid, L"", L"");
    if (!ok) ShellExecAsUser(center, L"", L"");
    CoUninitialize();
    g_workers--;
    return 0;
}

static void ActivateToast(const Crash& c) {
    AllowSetForegroundWindow(ASFW_ANY);
    auto* job = new Crash(c);
    g_workers++;
    HANDLE t = CreateThread(nullptr, 0, ActivateThread, job, 0, nullptr);
    if (t) CloseHandle(t);
    else {
        g_workers--;
        delete job;
    }
}

static void ToastMenu(Notice* n, POINT pt) {
    enum { IDM_OPEN = 1, IDM_CENTRE, IDM_COPY, IDM_MUTE, IDM_KEEP, IDM_DISMISS, IDM_ALL };
    using R = cwset::TrayRow;
    R sep;
    sep.separator = true;
    std::wstring who = n->crash.appName.empty() ? n->crash.aumid : n->crash.appName;
    std::vector<R> rows;
    rows.push_back(R{IDM_OPEN, L"", L"Open"});
    rows.push_back(R{IDM_CENTRE, L"", L"Show in notification centre"});
    rows.push_back(R{IDM_COPY, L"", L"Copy text"});
    rows.push_back(sep);
    R mute{IDM_MUTE, L"", L"Mute pop-ups from " + who};
    mute.disabled = n->crash.sample;
    rows.push_back(mute);
    R keep{IDM_KEEP, L"", L"Use Windows pop-ups for " + who};
    keep.disabled = n->crash.sample;
    rows.push_back(keep);
    rows.push_back(sep);
    rows.push_back(R{IDM_DISMISS, L"", L"Close"});
    R all{IDM_ALL, L"", L"Close all"};
    all.disabled = g_notices.size() <= 1;
    rows.push_back(all);
    UINT cmd = (UINT)cwset::ShowTrayMenu(g_msgWnd, &pt, rows);
    if (std::find(g_notices.begin(), g_notices.end(), n) == g_notices.end()) return;
    Crash k = n->crash;
    switch (cmd) {
        case IDM_OPEN:
            Dismiss(n);
            ActivateToast(k);
            break;
        case IDM_CENTRE:
            Dismiss(n);
            ShellExecAsUser(L"ms-actioncenter:", L"", L"");
            break;
        case IDM_COPY: CopyText(n->title + (n->body.empty() ? L"" : L"\r\n" + n->body)); break;
        case IDM_MUTE:
            Dismiss(n);
            if (!MatchApp(g_cfg.notifyMuted, k.aumid, k.appName)) {
                g_cfg.notifyMuted.push_back(ToastWho(k));
                SaveSettingAsync(L"notifyMuted", JoinList(g_cfg.notifyMuted));
            }
            break;
        case IDM_KEEP:
            Dismiss(n);
            if (!MatchApp(g_cfg.notifyKeep, k.aumid, k.appName)) {
                g_cfg.notifyKeep.push_back(ToastWho(k));
                SaveSettingAsync(L"notifyKeepNative", JoinList(g_cfg.notifyKeep));
            }
            {
                std::lock_guard lock(banners::registryMutex);
                banners::GiveBack(k.aumid);
            }
            break;
        case IDM_DISMISS: Dismiss(n); break;
        case IDM_ALL:
            for (Notice* x : std::vector<Notice*>(g_notices)) Dismiss(x);
            break;
    }
}

// ---------------------------------------------------------------------------
// Low disk space (1.4.0): every fixed drive, checked on a timer. A warning snoozes that
// drive (HKCU\Software\DavidHiFi\ImpeccableNotifier\DiskSnooze, a FILETIME per letter).
// ---------------------------------------------------------------------------

constexpr WCHAR kDiskSnoozeKey[] = L"Software\\DavidHiFi\\ImpeccableNotifier\\DiskSnooze";

static ULONGLONG NowFileTime() {
    FILETIME f;
    GetSystemTimeAsFileTime(&f);
    return ((ULONGLONG)f.dwHighDateTime << 32) | f.dwLowDateTime;
}

static ULONGLONG DiskSnoozedUntil(wchar_t letter) {
    WCHAR name[2] = {letter, 0};
    ULONGLONG v = 0;
    DWORD size = sizeof(v);
    if (RegGetValueW(HKEY_CURRENT_USER, kDiskSnoozeKey, name, RRF_RT_REG_QWORD, nullptr, &v, &size) != ERROR_SUCCESS)
        return 0;
    return v;
}

static void SnoozeDisk(wchar_t letter, int hours) {
    WCHAR name[2] = {letter, 0};
    if (hours <= 0) {
        RegDeleteKeyValueW(HKEY_CURRENT_USER, kDiskSnoozeKey, name);
        return;
    }
    ULONGLONG until = NowFileTime() + (ULONGLONG)hours * 36000000000ULL;
    HKEY k;
    if (RegCreateKeyExW(HKEY_CURRENT_USER, kDiskSnoozeKey, 0, nullptr, 0, KEY_SET_VALUE, nullptr, &k, nullptr) != ERROR_SUCCESS)
        return;
    RegSetValueExW(k, name, 0, REG_QWORD, (const BYTE*)&until, sizeof(until));
    RegCloseKey(k);
}

static bool DiskIgnored(const Config& c, wchar_t letter) {
    for (auto& raw : c.diskIgnore) {
        std::wstring p = Trim(raw);
        if (p.empty() || towupper(p[0]) != letter) continue;
        if (p.size() == 1 || p == std::wstring{p[0], L':'} || p == std::wstring{p[0], L':', L'\\'}) return true;
    }
    return false;
}

static bool DiskLow(const Config& c, ULONGLONG freeBytes, ULONGLONG total) {
    if (!total) return false;
    bool pctLow = 100.0 * freeBytes / total <= c.diskPercent;
    bool gbLow = freeBytes / 1073741824.0 <= c.diskGb;
    return c.diskEither ? (pctLow || gbLow) : (pctLow && gbLow);
}

static bool FillDisk(const std::wstring& root, Crash& k) {
    ULARGE_INTEGER avail{}, total{}, freeAll{};
    if (!GetDiskFreeSpaceExW(root.c_str(), &avail, &total, &freeAll)) return false;
    k = Crash{};
    k.kind = Crash::kDisk;
    k.drive = root;
    k.name = root;
    k.freeBytes = avail.QuadPart;
    k.totalBytes = total.QuadPart;
    WCHAR label[MAX_PATH + 1] = {};
    if (GetVolumeInformationW(root.c_str(), label, ARRAYSIZE(label), nullptr, nullptr, nullptr, nullptr, 0))
        k.driveLabel = label;
    GetSystemTime(&k.utc);
    GetLocalTime(&k.local);
    return true;
}

static void DiskTick() {
    const Config& c = g_cfg;
    SetTimer(g_msgWnd, kTimerDisk, (UINT)c.diskMinutes * 60000, nullptr);
    if (!c.diskOn || g_paused) return;
    if (FullscreenFront()) {  // Ask again once the game or presentation is over.
        SetTimer(g_msgWnd, kTimerDisk, (UINT)std::min(c.diskMinutes, 5) * 60000, nullptr);
        return;
    }
    DWORD mask = GetLogicalDrives();
    ULONGLONG now = NowFileTime();
    for (int i = 0; i < 26; i++) {
        if (!(mask & (1u << i))) continue;
        wchar_t letter = (wchar_t)(L'A' + i);
        std::wstring root{letter, L':', L'\\'};
        if (GetDriveTypeW(root.c_str()) != DRIVE_FIXED || DiskIgnored(c, letter)) continue;
        Crash k;
        if (!FillDisk(root, k) || k.totalBytes < 2ULL * 1073741824) continue;
        if (!DiskLow(c, k.freeBytes, k.totalBytes)) {
            if (DiskSnoozedUntil(letter)) SnoozeDisk(letter, 0);  // Space came back: warn again next time.
            continue;
        }
        if (DiskSnoozedUntil(letter) > now) continue;
        bool showing = false;
        for (Notice* n : g_notices)
            if (!n->closing && n->crash.kind == Crash::kDisk && n->crash.drive == root) showing = true;
        if (showing) continue;
        Trace(L"disk: %s low (%llu of %llu bytes free)", root.c_str(), k.freeBytes, k.totalBytes);
        ShowNotice(k);
        SnoozeDisk(letter, c.diskSnoozeHours);
    }
}

static void MeasureDisk(Notice& n) {
    const Crash& k = n.crash;
    std::wstring d = DriveName(k);
    std::wstring who = k.driveLabel.empty() ? d : k.driveLabel + L" (" + d + L")";
    n.title = who + L" is low on space (" + GbText(k.freeBytes) + L" free)";
    n.body = L"Want me to take a look?";
    WCHAR line[96];
    swprintf_s(line, L"%.0f%% free of %s", k.totalBytes ? 100.0 * k.freeBytes / k.totalBytes : 0.0,
               GbText(k.totalBytes).c_str());
    n.detail = k.sample ? std::wstring(L"Test warning, ") + line : std::wstring(line);
}

static void DiskLook(const Crash& c) { Diagnose(c); }

static void DiskMenu(Notice* n, POINT pt) {
    enum { IDM_LOOK = 1, IDM_OPEN, IDM_WEEK, IDM_NEVER, IDM_DISMISS, IDM_ALL };
    using R = cwset::TrayRow;
    R sep;
    sep.separator = true;
    std::wstring d = DriveName(n->crash);
    std::vector<R> rows;
    rows.push_back(R{IDM_LOOK, L"", L"Take a look"});
    rows.push_back(R{IDM_OPEN, L"", L"Open " + d});
    rows.push_back(sep);
    R week{IDM_WEEK, L"", L"Not again this week"};
    week.disabled = n->crash.sample;
    rows.push_back(week);
    R never{IDM_NEVER, L"", L"Never for " + d};
    never.disabled = n->crash.sample;
    rows.push_back(never);
    rows.push_back(sep);
    rows.push_back(R{IDM_DISMISS, L"", L"Close"});
    R all{IDM_ALL, L"", L"Close all"};
    all.disabled = g_notices.size() <= 1;
    rows.push_back(all);
    UINT cmd = (UINT)cwset::ShowTrayMenu(g_msgWnd, &pt, rows);
    if (std::find(g_notices.begin(), g_notices.end(), n) == g_notices.end()) return;
    Crash k = n->crash;
    wchar_t letter = k.drive.empty() ? 0 : (wchar_t)towupper(k.drive[0]);
    switch (cmd) {
        case IDM_LOOK:
            Dismiss(n);
            DiskLook(k);
            break;
        case IDM_OPEN:
            Dismiss(n);
            ShellExecAsUser(k.drive, L"", L"");
            break;
        case IDM_WEEK:
            Dismiss(n);
            if (letter) SnoozeDisk(letter, 24 * 7);
            break;
        case IDM_NEVER:
            Dismiss(n);
            if (letter && !DiskIgnored(g_cfg, letter)) {
                g_cfg.diskIgnore.push_back(d);
                SaveSettingAsync(L"diskIgnore", JoinList(g_cfg.diskIgnore));
            }
            break;
        case IDM_DISMISS: Dismiss(n); break;
        case IDM_ALL:
            for (Notice* x : std::vector<Notice*>(g_notices)) Dismiss(x);
            break;
    }
}

// ---------------------------------------------------------------------------
// Temp files (1.4.2): the temp folder is measured on a timer and old files are removed
// once it passes the size setting; the notice says how much went. The walk runs on a
// worker, so a big folder never stalls a notice.
// ---------------------------------------------------------------------------

struct TempSum {
    ULONGLONG bytes = 0;
    int files = 0;
};

struct TempJob {
    int mb = 500, ageHours = 24;
    bool windows = false, force = false, notify = true;
    std::vector<std::wstring> exclude;
};

static std::atomic<bool> g_tempBusy{false};

// What running agents, Windhawk helpers and user exclude patterns keep safe.
static bool TempSkipName(const std::wstring& name, const std::vector<std::wstring>& extra) {
    static const PCWSTR kKeep[] = {L"claude*", L"tmpclaude-*", L"wvm-*", L"codex*", L".codex*", L"openai-codex*",
                                   L"hermes*", L".hermes*", L"openclaw*", L".openclaw*", L"gemini-*",
                                   L"opencode*", L"cursor-*", L"windsurf-*", L"goose-*", L"aider*", L"copilot-*",
                                   L"mcp-*", L"t3code*", L"halo*", L"windhawk*"};
    for (PCWSTR p : kKeep)
        if (PathMatchSpecW(name.c_str(), p)) return true;
    for (const auto& p : extra)
        if (!p.empty() && PathMatchSpecW(name.c_str(), p.c_str())) return true;
    return false;
}

// One pass over a folder tree. clean removes files written before cutoff that no kept
// name matches; freed counts what went and sum ends as what is left.
static void WalkTemp(const std::wstring& dir, ULONGLONG cutoff, bool clean, const std::vector<std::wstring>& extra,
                     TempSum& sum, TempSum& freed) {
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((dir + L"\\*").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return;
    do {
        std::wstring name = fd.cFileName;
        if (name == L"." || name == L"..") continue;
        std::wstring full = dir + L"\\" + name;
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT) continue;  // Never follow a link out.
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
            if (!TempSkipName(name, extra)) WalkTemp(full, cutoff, clean, extra, sum, freed);  // An agent's folder stays whole.
            continue;
        }
        ULONGLONG size = ((ULONGLONG)fd.nFileSizeHigh << 32) | fd.nFileSizeLow;
        sum.bytes += size;
        sum.files++;
        ULARGE_INTEGER wrote;
        wrote.LowPart = fd.ftLastWriteTime.dwLowDateTime;
        wrote.HighPart = fd.ftLastWriteTime.dwHighDateTime;
        if (!clean || wrote.QuadPart >= cutoff || TempSkipName(name, extra)) continue;
        if (DeleteFileW(full.c_str())) {  // In use: Windows says no and the file stays.
            freed.bytes += size;
            freed.files++;
            sum.bytes -= size;
            sum.files--;
        }
    } while (FindNextFileW(h, &fd));
    FindClose(h);
}

static DWORD WINAPI TempCleanThread(LPVOID param) {
    std::unique_ptr<TempJob> job((TempJob*)param);
    std::vector<std::wstring> dirs;
    if (std::wstring t = Env(L"%TEMP%"); !t.empty()) dirs.push_back(t);
    if (job->windows) {
        std::wstring w = Env(L"%SystemRoot%") + L"\\Temp";
        if (std::find(dirs.begin(), dirs.end(), w) == dirs.end()) dirs.push_back(w);
    }
    TempSum measured, left, freed;
    ULONGLONG cutoff = NowFileTime() - (ULONGLONG)job->ageHours * 36000000000ULL;
    for (auto& d : dirs) WalkTemp(d, cutoff, false, job->exclude, measured, freed);
    Trace(L"temp: %llu bytes in %d files (clean over %d MB)", measured.bytes, measured.files, job->mb);
    if (!job->force && measured.bytes < (ULONGLONG)job->mb * 1048576ULL) {
        g_tempBusy = false;
        g_workers--;
        return 0;
    }
    // A second walk that keeps adding onto the first total reports about twice what is left.
    for (auto& d : dirs) WalkTemp(d, cutoff, true, job->exclude, left, freed);
    if (job->force || (freed.bytes && job->notify)) {
        Crash k;
        k.kind = Crash::kTemp;
        k.name = L"Temp";
        k.tempPath = dirs.empty() ? std::wstring() : dirs[0];
        k.freedBytes = freed.bytes;
        k.leftBytes = left.bytes;
        k.freedFiles = freed.files;
        GetSystemTime(&k.utc);
        GetLocalTime(&k.local);
        Trace(L"temp: freed %llu bytes in %d files, %llu left", k.freedBytes, k.freedFiles, k.leftBytes);
        Crash* out = new Crash(k);
        if (!PostMessageW(g_msgWnd, WM_CW_TEMP, 0, (LPARAM)out)) delete out;
    }
    g_tempBusy = false;
    g_workers--;
    return 0;
}

static void StartTempClean(bool force) {
    if (!g_msgWnd || g_tempBusy.exchange(true)) return;  // One walk at a time.
    auto* job = new TempJob{g_cfg.tempMb, g_cfg.tempAgeHours, g_cfg.tempWindows, force, g_cfg.tempNotify, g_cfg.tempExclude};
    g_workers++;
    HANDLE t = CreateThread(nullptr, 0, TempCleanThread, job, 0, nullptr);
    if (t) CloseHandle(t);
    else {
        g_workers--;
        g_tempBusy = false;
        delete job;
    }
}

static void TempTick() {
    const Config& c = g_cfg;
    SetTimer(g_msgWnd, kTimerTemp, (UINT)c.tempMinutes * 60000, nullptr);
    Trace(L"temp: tick on=%d paused=%d", c.tempOn ? 1 : 0, g_paused ? 1 : 0);
    if (!c.tempOn || g_paused) return;
    if (FullscreenFront()) {  // Ask again once the game or presentation is over.
        Trace(L"temp: waiting, full screen");
        SetTimer(g_msgWnd, kTimerTemp, (UINT)std::min(c.tempMinutes, 5) * 60000, nullptr);
        return;
    }
    StartTempClean(false);
}

static void MeasureTemp(Notice& n) {
    const Crash& k = n.crash;
    n.title = k.freedBytes ? L"Temp files cleaned: " + SizeText(k.freedBytes) + L" freed" : L"Temp files are tidy";
    n.body = k.freedBytes ? L"Old temp files were piling up." : L"Nothing old enough to remove.";
    WCHAR line[128];
    swprintf_s(line, L"%d files removed, %s left", k.freedFiles, SizeText(k.leftBytes).c_str());
    n.detail = k.sample ? std::wstring(L"Test notice, ") + line : std::wstring(line);
}

static void TempLook(const Crash& c) {
    if (c.tempPath.empty()) return;
    ShellExecAsUser(c.tempPath, L"", L"");
}

static void TempMenu(Notice* n, POINT pt) {
    enum { IDM_OPEN = 1, IDM_CLEAN, IDM_DISMISS, IDM_ALL };
    using R = cwset::TrayRow;
    R sep;
    sep.separator = true;
    std::vector<R> rows;
    rows.push_back(R{IDM_OPEN, L"", L"Open the temp folder"});
    R clean{IDM_CLEAN, L"", L"Clean temp now"};
    clean.disabled = n->crash.sample;
    rows.push_back(clean);
    rows.push_back(sep);
    rows.push_back(R{IDM_DISMISS, L"", L"Close"});
    R all{IDM_ALL, L"", L"Close all"};
    all.disabled = g_notices.size() <= 1;
    rows.push_back(all);
    UINT cmd = (UINT)cwset::ShowTrayMenu(g_msgWnd, &pt, rows);
    if (std::find(g_notices.begin(), g_notices.end(), n) == g_notices.end()) return;
    Crash k = n->crash;
    switch (cmd) {
        case IDM_OPEN:
            Dismiss(n);
            TempLook(k);
            break;
        case IDM_CLEAN:
            Dismiss(n);
            StartTempClean(true);
            break;
        case IDM_DISMISS: Dismiss(n); break;
        case IDM_ALL:
            for (Notice* x : std::vector<Notice*>(g_notices)) Dismiss(x);
            break;
    }
}

static void RefreshBanners() {
    if (g_cfg.notifyOn && !g_stop) {
        StartToastWatch();
        if (g_toastReady) {
            SweepBanners();
            return;
        }
    }
    banners::GiveBackAll();
}

// Starts or stops the notification watcher, the banner sweep and the disk check to match settings.
static void ApplyNotify() {
    g_toastImage = g_cfg.notifyImage;
    if (g_cfg.notifyOn) {
        RefreshBanners();
        SetTimer(g_msgWnd, kTimerBanner, 60000, nullptr);
    } else {
        StopToastWatch();
        KillTimer(g_msgWnd, kTimerBanner);
        banners::GiveBackAll();
    }
    if (g_cfg.diskOn) SetTimer(g_msgWnd, kTimerDisk, 60000, nullptr);  // First look a minute from now.
    else KillTimer(g_msgWnd, kTimerDisk);
    if (g_cfg.tempOn) SetTimer(g_msgWnd, kTimerTemp, g_cfg.tempOnStart ? 15000 : 60000, nullptr);
    else KillTimer(g_msgWnd, kTimerTemp);
}

static void ShowTestToast() {
    Crash c;
    c.kind = Crash::kToast;
    c.sample = true;
    c.aumid = L"Windows.SystemToast.ImpeccableNotifier";
    c.appName = L"Impeccable Notifier";
    c.name = c.appName;
    c.toastTitle = L"Test notification";
    c.toastBody = L"App notifications show here instead of the Windows pop-up. Click to open the notification centre.";
    GetSystemTime(&c.utc);
    GetLocalTime(&c.local);
    ShowNotice(c);
}

static void ShowTestDisk() {
    Crash k;
    std::wstring root = Env(L"%SystemDrive%") + L"\\";
    if (!FillDisk(root, k)) return;
    k.sample = true;
    ShowNotice(k);
}

static void ShowTestTemp() {
    Crash k;
    k.kind = Crash::kTemp;
    k.name = L"Temp";
    k.sample = true;
    k.tempPath = Env(L"%TEMP%");
    k.freedBytes = 1288490188;  // 1.2 GB
    k.leftBytes = 314572800;
    k.freedFiles = 1234;
    GetSystemTime(&k.utc);
    GetLocalTime(&k.local);
    ShowNotice(k);
}

// ---------------------------------------------------------------------------
// UI thread
// ---------------------------------------------------------------------------

static LRESULT CALLBACK MsgWndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == g_taskbarCreated && g_taskbarCreated) {
        g_trayAdded = false;
        UpdateTray(true);
        return 0;
    }
    switch (msg) {
        case WM_CW_CRASH: {
            std::unique_ptr<Crash> c((Crash*)lp);
            if (c->pid) {
                g_eventPids[c->pid] = GetTickCount64();
                std::erase_if(g_pendingExits, [&](const PendingExit& p) { return p.c->pid == c->pid; });
            }
            OnCrash(*c);
            return 0;
        }
        case WM_CW_EXIT: {
            std::unique_ptr<Crash> c((Crash*)lp);
            if (g_eventPids.count(c->pid)) return 0;  // Already shown from its event 1000.
            g_pendingExits.push_back({std::move(c), GetTickCount64() + 2000});
            SetTimer(hwnd, kTimerPending, 250, nullptr);
            return 0;
        }
        case WM_APP + 17:  // Tray and settings GUI quick actions.
            if (wp == 1) ShowTestDisk();
            else if (wp == 2) ShowTestToast();
            else if (wp == 3) ShowTestTemp();
            else if (wp == 4) ShowTest();
            else if (wp == 5) StartTempClean(true);
            return 0;
        case WM_CW_TOAST: {
            std::unique_ptr<Crash> c((Crash*)lp);
            if (c) OnToast(*c);
            else RefreshBanners();
            return 0;
        }
        case WM_CW_TEMP: {
            std::unique_ptr<Crash> c((Crash*)lp);
            if (c) ShowNotice(*c);
            return 0;
        }
        case WM_CW_PROCS:
            g_quietDirty = true;  // The exit-code watcher saw a Windhawk helper start or stop.
            return 0;
        case WM_TIMER:
            if (wp == kTimerPending) FlushPendingExits(false);
            else if (wp == kTimerAnim) AnimTick();
            else if (wp == kTimerFullPause) ApplyFullscreenPause(FullscreenFront());
            else if (wp == kTimerFreeze) FreezeTick();
            else if (wp == kTimerQuiet) QuietTick();
            else if (wp == kTimerDisk) DiskTick();
            else if (wp == kTimerTemp) TempTick();
            else if (wp == kTimerBanner) {
                RefreshBanners();
            }
            else if (wp == kTimerTick) {
                ULONGLONG now = GetTickCount64();
                for (Notice* n : std::vector<Notice*>(g_notices)) {
                    if (n->closing) continue;
                    if (n->deadline && n->hoverTo == 0 && now >= n->deadline) {
                        n->tenths = std::min(n->tenths, 0);
                        Dismiss(n);
                    } else if (TenthsLeft(*n, now) != n->tenths) DrawNotice(*n);  // Only when the number changes.
                }
                if (g_notices.empty()) KillTimer(hwnd, kTimerTick);
            }
            return 0;
        case WM_CW_HISTORY: OnHistoryAction((UINT64)wp, (int)lp); return 0;
        case WM_CW_TRAY:
            switch (LOWORD(lp)) {
                case NIN_SELECT:
                case NIN_KEYSELECT: cwset::OpenSettingsWindow(); break;
                case WM_CONTEXTMENU: ShowTrayMenu(POINT{GET_X_LPARAM(wp), GET_Y_LPARAM(wp)}); break;
            }
            return 0;
        case WM_CW_SETTINGS:
            LoadSettings();
            ApplyPanelLook();
            MakeFormats();
            Subscribe();
            ApplyFeatureTimers();
            ApplyNotify();
            UpdateTray(false);
            RelayoutAll();
            if (HWND s = cwset::g_settingsWnd) PostMessageW(s, WM_APP + 1 /* WM_APP_SETTINGS_RELOAD */, 0, 0);
            return 0;
        case WM_DISPLAYCHANGE:
        case WM_SETTINGCHANGE:
            if (!g_notices.empty()) RelayoutAll();
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static HANDLE g_uiThread, g_uiReady;
static DWORD g_uiTid;

static DWORD WINAPI UiThread(LPVOID) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    MSG msg;
    PeekMessageW(&msg, nullptr, WM_USER, WM_USER, PM_NOREMOVE);
    EnableDarkMenus();
    D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, __uuidof(ID2D1Factory), nullptr, (void**)g_d2d.put());
    DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory), (IUnknown**)g_dw.put());
    g_inst = (HINSTANCE)windhawk_tool_mod::GetCurrentModuleHandle();
    WNDCLASSW wc{};
    wc.lpfnWndProc = MsgWndProc;
    wc.hInstance = g_inst;
    wc.lpszClassName = kMsgClass;
    RegisterClassW(&wc);
    WNDCLASSW nc{};
    nc.lpfnWndProc = NoticeProc;
    nc.hInstance = g_inst;
    nc.lpszClassName = kNoticeClass;
    nc.hCursor = LoadCursorW(nullptr, IDC_HAND);
    RegisterClassW(&nc);
    if (g_d2d && g_dw) {
        g_msgWnd = CreateWindowExW(WS_EX_TOOLWINDOW, kMsgClass, L"Impeccable Notifier", WS_POPUP, 0, 0, 0, 0, nullptr,
                                   nullptr, g_inst, nullptr);
        Mod_Streamer(g_msgWnd);
    }
    if (g_msgWnd) {
        LoadHistory();
        g_taskbarCreated = RegisterWindowMessageW(L"TaskbarCreated");
        ChangeWindowMessageFilterEx(g_msgWnd, g_taskbarCreated, MSGFLT_ALLOW, nullptr);
        MakeFormats();
        UpdateTray(true);
        Subscribe();
        ApplyFeatureTimers();
        ApplyNotify();
    }
    SetEvent(g_uiReady);
    if (g_msgWnd) {
        while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }
    }
    QuietReleaseAll();  // Every helper this mod set to run gently goes back to normal.
    g_frozen.clear();
    banners::GiveBackAll();  // Every app gets its own Windows pop-up back.
    StopToastWatch();
    if (!g_toastThread && g_toastWake) {
        CloseHandle(g_toastWake);
        g_toastWake = nullptr;
    }
    if (g_sub) EvtClose(g_sub);  // Waits for a callback in flight.
    g_sub = nullptr;
    while (PeekMessageW(&msg, g_msgWnd, WM_CW_CRASH, WM_CW_CRASH, PM_REMOVE)) delete (Crash*)msg.lParam;
    while (PeekMessageW(&msg, g_msgWnd, WM_CW_EXIT, WM_CW_EXIT, PM_REMOVE)) delete (Crash*)msg.lParam;
    while (PeekMessageW(&msg, g_msgWnd, WM_CW_TOAST, WM_CW_TOAST, PM_REMOVE)) delete (Crash*)msg.lParam;
    while (PeekMessageW(&msg, g_msgWnd, WM_CW_TEMP, WM_CW_TEMP, PM_REMOVE)) delete (Crash*)msg.lParam;
    FlushPendingExits(true);
    for (Notice* n : std::vector<Notice*>(g_notices)) DestroyNotice(n);
    if (g_trayAdded) {
        NOTIFYICONDATAW nid{sizeof(nid)};
        nid.hWnd = g_msgWnd;
        nid.uID = kTrayId;
        Shell_NotifyIconW(NIM_DELETE, &nid);
        g_trayAdded = false;
    }
    if (g_trayIcon) DestroyIcon(g_trayIcon);
    g_trayIcon = nullptr;
    HWND w = g_msgWnd;
    g_msgWnd = nullptr;
    if (w) DestroyWindow(w);
    UnregisterClassW(kNoticeClass, g_inst);
    UnregisterClassW(kMsgClass, g_inst);
    g_fTitle.Reset(), g_fBody.Reset(), g_fDetail.Reset(), g_fIcon.Reset(), g_fClose.Reset();
    g_ellTitle.Reset(), g_ellBody.Reset(), g_ellDetail.Reset();
    g_fWrap.Reset(), g_ellWrap.Reset(), g_fCount.Reset();
    g_dw.Reset();
    g_d2d.Reset();
    CoUninitialize();
    return 0;
}

// ---------------------------------------------------------------------------
// Start and stop
// ---------------------------------------------------------------------------

static HANDLE g_singleInstance;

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
    SeamlessMenuSkin::Init();
    g_singleInstance = CreateMutexW(nullptr, FALSE, L"Local\\SeamlessCrashWatchRunning");
    if (!g_singleInstance || GetLastError() == ERROR_ALREADY_EXISTS) {
        if (g_singleInstance) CloseHandle(g_singleInstance);
        g_singleInstance = nullptr;
        Wh_Log(L"Already running");
        return FALSE;
    }
    g_stop = false;
    g_paused = Wh_GetIntValue(L"paused", 0) != 0;
    g_userSid = CurrentUserSid();
    LoadSettings();
    ApplyPanelLook();
    g_uiReady = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_uiThread = CreateThread(nullptr, 0, UiThread, nullptr, 0, &g_uiTid);
    if (g_uiThread) WaitForSingleObject(g_uiReady, 10000);
    CloseHandle(g_uiReady);
    g_uiReady = nullptr;
    if (!g_uiThread || !g_msgWnd) {
        Wh_Log(L"Couldn't start");
        WhTool_ModUninit();
        return FALSE;
    }
    g_exitWake = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_exitThread = CreateThread(nullptr, 0, ExitWatchThread, nullptr, 0, nullptr);
    Trace(L"Started: watching for crashes%s", g_paused ? L" (paused)" : L"");
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    if (g_msgWnd) PostMessageW(g_msgWnd, WM_CW_SETTINGS, 0, 0);
    EnumWindows(Mod_StreamerEach, 0);
}

void WhTool_ModUninit() {
    SeamlessMenuSkin::Uninit();
    g_stop = true;
    if (g_exitWake) SetEvent(g_exitWake);  // The watcher stops now, not after its rest.
    if (g_exitThread) {
        if (WaitForSingleObject(g_exitThread, 15000) != WAIT_OBJECT_0) Wh_Log(L"Exit-code watch did not stop in 15 s");
        CloseHandle(g_exitThread);
        g_exitThread = nullptr;
    }
    if (g_exitWake) CloseHandle(g_exitWake);
    g_exitWake = nullptr;
    cwset::CloseSettingsWindow();
    if (g_uiThread) {
        PostThreadMessageW(g_uiTid, WM_QUIT, 0, 0);
        if (WaitForSingleObject(g_uiThread, 15000) != WAIT_OBJECT_0) {
            Wh_Log(L"UI thread did not stop in 15 s");
            banners::GiveBackAll();  // Never leave Windows pop-ups switched off.
        }
        CloseHandle(g_uiThread);
        g_uiThread = nullptr;
    }
    toast_slots::Shutdown();  // Drops any slot a notice still holds.
    for (int i = 0; i < 150 && g_workers > 0; i++) Sleep(100);
    if (g_singleInstance) CloseHandle(g_singleInstance);
    g_singleInstance = nullptr;
}

// ===========================================================================
// Settings window: the Seamless Launchpad settings GUI, the standard for every
// DavidHiFi mod. Generated by work\2026-11-11-crash-toast\gen.py.
// ===========================================================================
extern "C" IMAGE_DOS_HEADER __ImageBase;
namespace cwset {
// The settings window, from the tray icon. It shows the same settings as
// Windhawk's page for this mod and saves them through windhawk-cli, so the two
// stay in step. Writing a mod's settings takes admin rights, so the save runs
// the CLI elevated (silently where UAC prompts are off).

constexpr WCHAR kSettingsClass[] = L"WindhawkSeamlessCrashWatchSettings";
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
    float fitW = 0;      // Box width that fits the text (Set_FitBoxes); 0 until measured.
    float fitText = -1;  // Measured text width behind fitW.
    std::wstring fitFor; // The text that was measured.
    bool confirm = false;  // Auto-apply holds it back until Apply is pressed (Set_NeedsConfirm).
};

// Names, descriptions and option labels match the ==WindhawkModSettings== block word for word.
// Generated by work\2026-11-11-crash-toast\gen.py from spec.py.
static std::vector<SetField> Set_NeedsConfirm(std::vector<SetField> fields, std::initializer_list<PCWSTR> keys) {
    for (auto& f : fields)
        for (PCWSTR k : keys)
            if (wcscmp(f.key, k) == 0) f.confirm = true;
    return fields;
}

static std::vector<SetField> Set_MakeFields() {
    using K = SetField;
    return {
{K::Check, L"notifyOn", L"Replace Windows pop-ups", L"Show every app's notification in these notices instead of the Windows pop-up. The notification centre still keeps its list. Off gives every app its own pop-up setting back.", L"1", {}, 0, 100, 0, L"App notifications"},
{K::Text, L"notifyKeepNative", L"Keep Windows pop-ups for these apps", L"App names or IDs split with \";\", such as Microsoft.WindowsAlarms*. * and ? work as wildcards. These apps keep the normal Windows pop-up.", L"", {}, 0, 100, 0, L"App notifications"},
{K::Text, L"notifyMuted", L"Muted apps", L"App names or IDs split with \";\". Their notifications still go to the notification centre but show no notice. Right-click a notice to add one.", L"", {}, 0, 100, 0, L"App notifications"},
{K::Check, L"notifyRespectDnd", L"Respect Do not disturb", L"No app notices while Do not disturb is on. They still go to the notification centre.", L"1", {}, 0, 100, 0, L"When to stay quiet"},
{K::Check, L"notifyQuietFullscreen", L"Quiet app notices during full screen", L"No app notices while a game, video or presentation fills the screen.", L"0", {}, 0, 100, 0, L"When to stay quiet"},
{K::Number, L"notifyTimeout", L"App notices stay for (seconds)", L"0 to 300 (Suggested: 3). 0 keeps them until you click or close them. Hovering pauses the timer.", L"3", {}, 0, 300, 0, L"How they look"},
{K::Number, L"notifyLines", L"Message lines", L"1 to 8 (Suggested: 3). Longer messages end with an ellipsis.", L"3", {}, 1, 8, 0, L"How they look"},
{K::Check, L"notifyShowImage", L"Show the app icon", L"Show the app's icon, or the sender's picture when the app sends one, instead of the robot glyph.", L"1", {}, 0, 100, 0, L"How they look"},
{K::Check, L"notifySound", L"Play a sound for app notices", L"Off by default because Windows may still play the app's own sound.", L"0", {}, 0, 100, 0, L"How they look"},
{K::Check, L"panelMatch", L"Notification centre matches the notices", L"The notification panel uses the same dark look as these notices. Off puts the panel back how it was.", L"1", {}, 0, 100, 0, L"Notification centre"},
{K::Check, L"panelCountBubble", L"Show the grouped count bubble", L"The +N notifications chip. Off, that count is plain text and still opens the group.", L"0", {}, 0, 100, 0, L"Notification centre"},
{K::Check, L"diskOn", L"Warn when a disk is low", L"Show a notice when a fixed drive runs low on space. Click it and an agent looks at what fills the drive.", L"1", {}, 0, 100, 1, L"Thresholds"},
{K::Number, L"diskPercent", L"Low below this much free (%)", L"1 to 50 (Suggested: 10).", L"10", {}, 1, 50, 1, L"Thresholds"},
{K::Number, L"diskGb", L"Low below this much free (GB)", L"1 to 2000 (Suggested: 20).", L"20", {}, 1, 2000, 1, L"Thresholds"},
{K::Choice, L"diskRule", L"Counts as low when", L"Both waits until the free percent and the free GB are both under their limits. Either warns as soon as one is.", L"both", {{L"both", L"Both numbers are under"}, {L"either", L"Either number is under"}}, 0, 100, 1, L"Thresholds"},
{K::Number, L"diskMinutes", L"Check every (minutes)", L"1 to 240 (Suggested: 15).", L"15", {}, 1, 240, 1, L"Checks and snooze"},
{K::Number, L"diskSnoozeHours", L"Snooze for (hours)", L"1 to 720 (Suggested: 24). After a warning or a snooze, the same drive stays quiet this long.", L"24", {}, 1, 720, 1, L"Checks and snooze"},
{K::Text, L"diskIgnore", L"Never warn about these drives", L"Drive letters split with \";\", such as E; F.", L"", {}, 0, 100, 1, L"Checks and snooze"},
{K::Check, L"tempOn", L"Clean temp files automatically", L"When temporary files pile up past the size below, old ones are removed and a notice says how much was freed. Click the notice to open the folder.", L"1", {}, 0, 100, 2, L"Automatic cleanup"},
{K::Number, L"tempMb", L"Clean when temp is over (MB)", L"100 to 100000 (Suggested: 500).", L"500", {}, 100, 100000, 2, L"Automatic cleanup"},
{K::Number, L"tempMinutes", L"Check temp every (minutes)", L"5 to 1440 (Suggested: 60).", L"60", {}, 5, 1440, 2, L"Automatic cleanup"},
{K::Check, L"tempNotify", L"Show a notice after cleaning", L"Show a notice with how much space was freed after automatic cleaning. Manual cleans always show a notice.", L"1", {}, 0, 100, 2, L"Automatic cleanup"},
{K::Check, L"tempOnStart", L"Clean temp files on startup", L"Run a temp check shortly after the mod starts, in addition to the regular schedule.", L"0", {}, 0, 100, 2, L"Automatic cleanup"},
{K::Number, L"tempAgeHours", L"Only files older than (hours)", L"1 to 720 (Suggested: 24). Files a program is still using are skipped.", L"24", {}, 1, 720, 2, L"Safety and exclusions"},
{K::Check, L"tempWindows", L"Include the Windows temp folder", L"Also clean the Windows temp folder. Needs admin rights, which Windhawk has. Other accounts' files are left alone.", L"0", {}, 0, 100, 2, L"Safety and exclusions"},
{K::Text, L"tempExclude", L"Never delete these files", L"File or folder patterns split with \";\". * and ? work as wildcards. Running AI agents and Windhawk helpers are always skipped.", L"*.lock; *.lck; windhawk*", {}, 0, 100, 2, L"Safety and exclusions"},
{K::Check, L"crashOn", L"Watch for crashes", L"Show a notice when a program crashes or exits with a fatal error. Click the notice to diagnose it with AI.", L"1", {}, 0, 100, 3, L"Crash watcher"},
{K::Check, L"onlyMine", L"Only my programs", L"Show crashes of programs you run. Off, crashes of services and other accounts show too.", L"1", {}, 0, 100, 3, L"Crash watcher"},
{K::Check, L"includeHangs", L"Programs that stop responding", L"Also show a notice when Windows closes a program that hung.", L"0", {}, 0, 100, 3, L"Crash watcher"},
{K::Check, L"quietFullscreen", L"Quiet during full screen", L"No notice while a game, video or presentation fills the screen. It still shows in the tray menu.", L"1", {}, 0, 100, 3, L"Crash watcher"},
{K::Number, L"quietSeconds", L"Quiet time per program (seconds)", L"0 to 3600 (Suggested: 60). A program that keeps crashing shows one notice in this time.", L"60", {}, 0, 3600, 3, L"Crash watcher"},
{K::Check, L"catchFrozen", L"Catch frozen programs", L"Show a notice when a program stops answering for a while. It goes away on its own if the program wakes up.", L"1", {}, 0, 100, 3, L"Frozen programs"},
{K::Number, L"frozenSeconds", L"Seconds before it counts as frozen", L"5 to 120 (Suggested: 15).", L"15", {}, 5, 120, 3, L"Frozen programs"},
{K::Text, L"frozenIgnore", L"Never watch these for freezes", L"Program names split with \";\", such as game.exe; helper.exe. * and ? work as wildcards.", L"", {}, 0, 100, 3, L"Frozen programs"},
{K::Text, L"ignoredPrograms", L"Never show", L"Program names split with \";\", such as game.exe; helper.exe. * and ? work as wildcards.", L"", {}, 0, 100, 3, L"Ignore and mute"},
{K::Text, L"mutedPrograms", L"Muted programs", L"Programs muted from a notice's right-click menu. Delete a name to hear about it again.", L"", {}, 0, 100, 3, L"Ignore and mute"},
{K::Choice, L"position", L"Position", L"The screen corner the notices stack from.", L"topRight", {{L"topRight", L"Top right"}, {L"topCenter", L"Top center"}, {L"topLeft", L"Top left"}, {L"bottomRight", L"Bottom right"}, {L"bottomCenter", L"Bottom center"}, {L"bottomLeft", L"Bottom left"}}, 0, 100, 4, L"Placement"},
{K::Choice, L"monitor", L"Screen", L"Which screen the notices show on.", L"primary", {{L"primary", L"Main screen"}, {L"cursor", L"The screen with the mouse"}, {L"active", L"The screen with the active window"}, {L"specific", L"A screen by number"}}, 0, 100, 4, L"Placement"},
{K::Number, L"monitorNumber", L"Screen number", L"1 to 9 (Suggested: 1). Used when Screen is \"A screen by number\". 1 is the main screen, then left to right.", L"1", {}, 1, 9, 4, L"Placement"},
{K::Number, L"margin", L"Distance from the edge", L"0 to 200 (Suggested: 16).", L"16", {}, 0, 200, 4, L"Placement"},
{K::Number, L"gap", L"Space between notices", L"0 to 60 (Suggested: 10).", L"10", {}, 0, 60, 4, L"Placement"},
{K::Number, L"width", L"Width", L"240 to 800 (Suggested: 380).", L"380", {}, 240, 800, 4, L"Placement"},
{K::Number, L"maxNotices", L"Notices at once", L"1 to 10 (Suggested: 4). The oldest closes when a new one needs room.", L"4", {}, 1, 10, 4, L"Placement"},
{K::Number, L"timeout", L"Stays for (seconds)", L"0 to 300 (Suggested: 3). 0 keeps it until you click or close it. Hovering pauses the timer.", L"3", {}, 0, 300, 4, L"Timing and motion"},
{K::Check, L"showCountdown", L"Show the seconds left", L"Counts down beside the X: 3.0, 2.9, 2.8. Notices that wait for you show no countdown.", L"1", {}, 0, 100, 4, L"Timing and motion"},
{K::Number, L"fadeMs", L"Fade away (ms)", L"0 to 2000 (Suggested: 400). How long a notice takes to fade when it leaves. 0 closes it at once. Needs Slide in.", L"400", {}, 0, 2000, 4, L"Timing and motion"},
{K::Check, L"animations", L"Slide in", L"Notices slide in from the edge and fade their border on hover.", L"1", {}, 0, 100, 4, L"Timing and motion"},
{K::Number, L"hoverMs", L"Hover fade (ms)", L"0 to 600 (Suggested: 140).", L"140", {}, 0, 600, 4, L"Timing and motion"},
{K::Check, L"playSound", L"Play a sound", L"The Windows error sound when a notice shows.", L"0", {}, 0, 100, 4, L"Timing and motion"},
{K::Text, L"titleText", L"Title", L"{name} is the program, {pid} its process number, {code} the error code.", L"Process crashed: {name}", {}, 0, 100, 5, L"Text"},
{K::Text, L"bodyText", L"Second line", L"Leave it empty for a one line notice.", L"Click to diagnose with AI", {}, 0, 100, 5, L"Text"},
{K::Check, L"showDetails", L"Show the error", L"A third line with the error code and the part of the program that failed.", L"0", {}, 0, 100, 5, L"Text"},
{K::Text, L"fontFamily", L"Font", L"Any installed font. Segoe UI is used when this one is missing.", L"FiraCode Nerd Font", {}, 0, 100, 5, L"Text"},
{K::Number, L"titleSize", L"Title size", L"9 to 32 (Suggested: 14).", L"14", {}, 9, 32, 5, L"Text"},
{K::Choice, L"titleWeight", L"Title weight", L"", L"600", {{L"300", L"Light"}, {L"400", L"Regular"}, {L"500", L"Medium"}, {L"600", L"Semibold"}, {L"700", L"Bold"}, {L"800", L"Extra bold"}}, 0, 100, 5, L"Text"},
{K::Number, L"bodySize", L"Second line size", L"8 to 28 (Suggested: 12).", L"12", {}, 8, 28, 5, L"Text"},
{K::Choice, L"bodyWeight", L"Second line weight", L"", L"400", {{L"300", L"Light"}, {L"400", L"Regular"}, {L"500", L"Medium"}, {L"600", L"Semibold"}, {L"700", L"Bold"}, {L"800", L"Extra bold"}}, 0, 100, 5, L"Text"},
{K::Check, L"showIcon", L"Icon", L"The robot icon from Omarchy, on the left.", L"1", {}, 0, 100, 5, L"Text"},
{K::Number, L"iconSize", L"Icon size", L"12 to 48 (Suggested: 24).", L"24", {}, 12, 48, 5, L"Text"},
{K::Color, L"textColor", L"Title color", L"In hexadecimal, like #CDD6F4.", L"#CDD6F4", {}, 0, 100, 5, L"Colors"},
{K::Color, L"bodyColor", L"Second line color", L"In hexadecimal, like #A6ADC8.", L"#A6ADC8", {}, 0, 100, 5, L"Colors"},
{K::Color, L"iconColor", L"Icon color", L"In hexadecimal, like #F38BA8.", L"#F38BA8", {}, 0, 100, 5, L"Colors"},
{K::Color, L"diskIconColor", L"Low disk icon color", L"Drive icon color for low disk space warnings. In hexadecimal, like #F9E2AF.", L"#F9E2AF", {}, 0, 100, 5, L"Colors"},
{K::Color, L"tempIconColor", L"Temp cleaner icon color", L"Drive icon color for temp cleaned notices. In hexadecimal, like #A6E3A1.", L"#A6E3A1", {}, 0, 100, 5, L"Colors"},
{K::Color, L"backgroundColor", L"Background color", L"In hexadecimal, like #1E1E2E.", L"#1E1E2E", {}, 0, 100, 5, L"Colors"},
{K::Color, L"borderColor", L"Border color", L"The edge at rest. In hexadecimal, like #45475A.", L"#45475A", {}, 0, 100, 5, L"Colors"},
{K::Color, L"hoverColor1", L"Hover gradient start", L"In hexadecimal, like #89B4FA.", L"#89B4FA", {}, 0, 100, 5, L"Colors"},
{K::Color, L"hoverColor2", L"Hover gradient end", L"In hexadecimal, like #CBA6F7.", L"#CBA6F7", {}, 0, 100, 5, L"Colors"},
{K::Check, L"glass", L"Frosted glass", L"Blur what is behind the notice. Off, or with transparency effects off in Windows, it is solid.", L"1", {}, 0, 100, 5, L"Shape and glass"},
{K::Number, L"tint", L"Glass tint (%)", L"50 to 100 (Suggested: 82). How much of the background color covers the blur.", L"82", {}, 50, 100, 5, L"Shape and glass"},
{K::Choice, L"corners", L"Corners", L"", L"round", {{L"round", L"Round"}, {L"small", L"Slightly round"}, {L"square", L"Square"}}, 0, 100, 5, L"Shape and glass"},
{K::Number, L"borderWidth", L"Border width", L"1 to 4 (Suggested: 2).", L"2", {}, 1, 4, 5, L"Shape and glass"},
{K::Choice, L"agentTarget", L"Open the agent in", L"Where a click on a crash, freeze or disk notice opens the agent. If T3 Code does not answer, the terminal opens instead.", L"terminal", {{L"terminal", L"A terminal"}, {L"t3", L"A new T3 Code thread"}}, 0, 100, 6, L"Where it opens"},
{K::Text, L"t3Project", L"T3 Code project", L"A folder inside a T3 Code project, or the project's ID, such as H:\\Projects\\Tools. Leave it empty for the folder in Start in, or T3 Code's No project list.", L"", {}, 0, 100, 6, L"Where it opens"},
{K::Text, L"t3Provider", L"T3 Code provider", L"A provider instance ID from T3 Code. Fill in both provider and model, or leave both blank for T3 Code's defaults.", L"", {}, 0, 100, 6, L"Where it opens"},
{K::Text, L"t3Model", L"T3 Code model", L"A model ID for the selected provider instance. Fill in both provider and model, or leave both blank for T3 Code's defaults.", L"", {}, 0, 100, 6, L"Where it opens"},
{K::Choice, L"agent", L"AI agent", L"Which agent opens when you click a notice.", L"claude", {{L"claude", L"Claude Code"}, {L"codex", L"Codex"}, {L"opencode", L"OpenCode"}, {L"gemini", L"Gemini CLI"}, {L"custom", L"My own command (below)"}}, 0, 100, 6, L"Agent"},
{K::Text, L"model", L"Model", L"Leave it empty for the agent's own default, or type a model name such as opus or gpt-5.", L"", {}, 0, 100, 6, L"Agent"},
{K::Text, L"customCommand", L"Your own command", L"A PowerShell command for \"My own command\". {prompt} is the request, {report} the crash report file and {name} the program, such as aider --message {prompt}", L"", {}, 0, 100, 6, L"Agent"},
{K::Text, L"extraPrompt", L"Extra instructions", L"Added to the request, such as \"Answer in Dutch\" or \"Keep it short\".", L"", {}, 0, 100, 6, L"Agent"},
{K::Choice, L"terminal", L"Terminal", L"Where the agent runs.", L"wt", {{L"wt", L"Windows Terminal"}, {L"console", L"A PowerShell window"}}, 0, 100, 6, L"Terminal"},
{K::Text, L"workingFolder", L"Start in", L"The folder the agent starts in. Leave it empty for the crash reports folder.", L"", {}, 0, 100, 6, L"Terminal"},
{K::Number, L"keepReports", L"Crash reports to keep", L"5 to 500 (Suggested: 50). Each click writes a report the agent reads; older ones are removed.", L"50", {}, 5, 500, 6, L"Terminal"},
{K::Check, L"settingsGlass", L"Blurred settings window", L"Off gives this window a solid background.", L"1", {}, 0, 100, 5, L"Settings window"},
{K::Check, L"nativeSettingsTitleBar", L"Native Windows title bar", L"Use the normal Windows title bar and buttons on this window.", L"0", {}, 0, 100, 5, L"Settings window"},
{K::Check, L"settingsTrayIcon", L"Tray icon", L"Click it to open these settings. Right-click it to pause notices, see recent crashes or unmute a program. When off, change settings in Windhawk.", L"1", {}, 0, 100, 5, L"Settings window"},
{K::Check, L"quietHelpers", L"Quiet idle helpers", L"A Windhawk helper that has done nothing for a while gives its memory back and runs gently until it has work again. Mods that listen for keys or the mouse stay as they are.", L"1", {}, 0, 100, 7, L"Idle helpers"},
{K::Number, L"quietMinutes", L"Minutes idle before quieting", L"1 to 60 (Suggested: 5).", L"5", {}, 1, 60, 7, L"Idle helpers"},
{K::Text, L"quietNever", L"Never quiet these mods", L"Mod names split with \";\", such as zoomit. * and ? work as wildcards.", L"seamless-window-manager; seamless-autoscroll; seamless-autoscroll-global; seamless-key-click; seamless-dictate; seamless-autoclicker; seamless-crosshair; seamless-borders; seamless-wobbly-windows; zoomit; seamless-snipper; fast-backspace; remap-copilot-key; force-kill-active-window; cursor-idle-fade; pointer-afterimage-plus; taskbar-hover-animations; parallax-wallpaper; halo-launcher; smart-process-priority-ram-optimizer", {}, 0, 100, 7, L"Idle helpers"},
{K::Check, L"historyConfirm", L"Ask before removing", L"On, the trash button and \"Remove from history\" ask first. Off, a crash leaves the list at once.", L"1", {}, 0, 100, 8, L"History"}
    };
}

struct SetPageInfo {
    PCWSTR name, intro;
    WCHAR glyph;
};
static const SetPageInfo kSetPages[] = {
{L"Notifications", L"Every app's pop-up shows here instead of the Windows one. The notification centre keeps its list.", 0xEA8F},
{L"Low disk space", L"Warn when a fixed drive runs low on space, and open an AI agent to look at what fills it.", 0xEDA2},
{L"Temp cleaner", L"Clean old temporary files automatically when they pile up, with built-in protection for running tools.", 0xE74D},
{L"Crashes", L"Which crashes and frozen programs show a notice, and which never do.", 0xE7BA},
{L"Notice", L"Where the notice shows, how long it stays and how it moves.", 0xE8BD},
{L"Look", L"Fonts, sizes, colors, the glass and this window.", 0xE790},
{L"Diagnose", L"The AI agent that opens when you click a crash, freeze or disk notice, in a terminal or in T3 Code.", 0xE99A},
{L"Helpers", L"Windhawk helpers with nothing to do give their memory back and run gently.", 0xE945},
{L"History", L"Every crash it caught, kept after the notice goes. Click one to diagnose it with AI; right-click for more.", 0xE81C},
{L"About", L"Version, credits, support and links.", 0xE946},
};
constexpr int kSetPageCount = (int)(sizeof(kSetPages) / sizeof(kSetPages[0]));
// About sits apart at the end of the sidebar, as in Seamless Dictate.
constexpr int kSetAboutPage = kSetPageCount - 1;
constexpr float kSetAboutGap = 17;
constexpr int kSetDropMax = 9;  // A dropdown with more options than this scrolls.
constexpr int kSetHistoryPage = kSetAboutPage - 1;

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
constexpr UINT32 kSetAccent = mocha::red, kSetAccentTo = mocha::flamingo;
constexpr int kSetChipCount = 10;
constexpr UINT32 kSetChips[kSetChipCount] = {mocha::blue,   mocha::sapphire, mocha::teal, mocha::green, mocha::yellow,
                                             mocha::peach,  mocha::red,      mocha::pink, mocha::mauve, mocha::lavender};
constexpr UINT_PTR kSetTimerId = 1;
constexpr float kSetAutoDead = 10, kSetAutoR = 18, kSetAutoGain = 0.14f, kSetAutoMax = 56;
constexpr PCWSTR kSetAutoProp = L"SeamlessOwnAutoscroll";  // Seamless Autoscroll skips this window.
constexpr PCWSTR kSetKofiUrl = L"https://ko-fi.com/DavidHiFi";
constexpr PCWSTR kSetAuthorUrl = L"https://github.com/DavidHiFi";
constexpr PCWSTR kSetDittoUrl = L"https://github.com/basecamp/omarchy";
constexpr PCWSTR kSetRepoUrl = L"https://github.com/DavidHiFi/davids-windhawk-mods";
constexpr PCWSTR kSetBugUrl =
    L"https://github.com/DavidHiFi/davids-windhawk-mods/issues/new?title=%5BImpeccable%20Notifier%5D%20";
constexpr PCWSTR kSetTitle = L"Impeccable Notifier";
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
    enum Kind { None, Rail, Row, Control, Slider, Clear, Chip, Footer, Drop, Link, Scroll, Popup, Caption, RailToggle, RailEdge, Nav, Ask } kind = None;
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
    // History's confirm card: 1 remove one crash (askSeq), 2 clear all. askT eases it in and out.
    int ask = 0;
    UINT64 askSeq = 0;
    float askT = 0;
    std::wstring askTitle, askBody, askYes;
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

static void ApplyStreamerMode(HWND hwnd) { Mod_Streamer(hwnd); }
static void Set_Streamer(HWND hwnd) {
    if (hwnd) SetWindowDisplayAffinity(hwnd, Wh_GetIntSetting(L"streamerMode") ? WDA_EXCLUDEFROMCAPTURE : WDA_NONE);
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
        const float nameW = Set_TextW(w.fRailName.get(), L"Impeccable");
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

// A History row's crash ("crash:<seq>"), or 0 for any other link.
static UINT64 Set_CrashSeq(const SetItem& it) {
    return it.type == SetItem::Link && it.url.rfind(L"crash:", 0) == 0 ? _wcstoui64(it.url.c_str() + 6, nullptr, 10) : 0;
}

// The trash button at the right end of a History row, in content coordinates.
static D2D1_RECT_F Set_TrashRect(const SetWindow& w, const SetItem& it) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    float cy = (r.top + r.bottom) / 2;
    return {r.right - 48, cy - 17, r.right - 14, cy + 17};
}

// Lays out the current page's items for the current width.
static void Set_BuildPage(SetWindow& w) {
    w.items.clear();
    const float space = Set_RailSpace(w), avail = w.cw - space;
    w.contentW = std::clamp(avail - 2 * kSetPadX, 420.0f, kSetMaxW);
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
    auto addAction = [&](PCWSTR heading, std::initializer_list<std::tuple<PCWSTR, PCWSTR, PCWSTR>> acts) {
        SetItem g;
        g.type = SetItem::Group;
        g.text = heading;
        y += w.items.empty() ? 0 : 14;
        g.y = y;
        g.h = 22;
        y += g.h + 6;
        w.items.push_back(g);
        for (auto& a : acts) {
            SetItem it;
            it.type = SetItem::Link;
            it.y = y;
            it.h = 56;
            it.text = std::get<0>(a);
            it.sub = std::get<1>(a);
            it.url = std::get<2>(a);
            it.icon = L"none";
            y += it.h + kSetRowGap;
            w.items.push_back(it);
        }
    };
    if (w.page == 0) {
        addAction(L"Quick test", {{L"Show test notification", L"Preview an app notification in the chosen corner.", L"action:test-toast"}});
    } else if (w.page == 1) {
        addAction(L"Quick test", {{L"Show test disk warning", L"Preview the low disk space notice with your current look.", L"action:test-disk"}});
    } else if (w.page == 2) {
        addAction(L"Quick actions", {
            {L"Clean temp files now", L"Remove old temp files right away and show how much was freed.", L"action:clean-temp"},
            {L"Show test temp notice", L"Preview the temp cleaned notice in the chosen corner.", L"action:test-temp"},
        });
    } else if (w.page == 3) {
        addAction(L"Quick test", {{L"Show test crash notice", L"Preview a crash notice in the chosen corner.", L"action:test-crash"}});
    }
    if (w.page == kSetHistoryPage) {
        std::vector<CwHistoryRow> rows = CwHistoryRows();
        SetItem g;
        g.type = SetItem::Group;
        g.text = rows.empty() ? L"No crashes yet" : L"Crashes, newest first";
        y += w.items.empty() ? 0 : 14;  // Below the "Ask before removing" switch.
        g.y = y;
        g.h = 22;
        y += g.h + 6;
        w.items.push_back(g);
        for (auto& r : rows) {
            SetItem it;
            it.type = SetItem::Link;
            it.y = y;
            it.h = 56;
            it.text = r.title;
            it.sub = r.sub;
            it.url = L"crash:" + std::to_wstring(r.seq);
            y += it.h + kSetRowGap;
            w.items.push_back(it);
        }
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
        add(SetItem::Link, 56, L"Based on Omarchy by David Heinemeier Hansson", L"The crash notice and the diagnose skill, MIT license", kSetDittoUrl);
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
    if (h.kind == SetHit::Link && h.b == 1) ids[1] = 3300 + h.a;  // A History row's trash button.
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

// True unless "Gradient typing cursor" is on: the box then draws the ordinary Windows cursor.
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
    // History rows end in the open arrow and a red trash button; other links in the arrow alone.
    const bool crash = Set_CrashSeq(it) != 0;
    const float textR = row.right - (crash ? 94 : 50), openR = row.right - (crash ? 56 : 12);
    float tx = Set_DrawLinkIcon(p, w, it, row);
    float lh = std::max(21.0f, std::ceil(Set_TextH(w.fLabel.get(), it.text, textR - tx)));
    p.Text(w.fLabel.get(), it.text, {tx, row.top + 9, textR, row.top + 9 + lh}, mocha::text);
    p.Text(w.fHint.get(), it.sub, {tx, row.top + 9 + lh, textR, row.bottom - 4}, mocha::subtext0);
    p.Glyph(w.fIcon.get(), 0xE8A7, {openR - 34, row.top, openR, row.bottom}, mocha::subtext1);
    if (crash) {
        D2D1_RECT_F tr = Set_TrashRect(w, it);
        float th = Set_GlowOf(w, 3300 + idx);
        p.Round(tr, Set_Rad(tr), mocha::red, 0.14f * th);
        p.Edge(tr, Set_Rad(tr), mocha::red, 0.85f * th);
        p.Glyph(w.fIcon.get(), 0xE74D, tr, mocha::red, 0.8f + 0.2f * th);
    }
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
        const WCHAR glyph = 0xE99A;
        auto br = p.G({mc.x - 19, mc.y - 19, mc.x + 19, mc.y + 19}, 1, true);
        if (br) p.rt->DrawText(&glyph, 1, w.fIconL.get(), mark, br.get());
        p.rt->SetTransform(old);
    }
    float x = mark.right + 20;
    float ay = row.top;  // Bottom of the line above (Launchpad 2.7.9).
    ay = Set_FlowText(p, w.fBig.get(), L"Impeccable Notifier", x, std::max(row.top + 18, ay + 0), row.right - 16, mocha::text);
#ifdef WH_MOD_VERSION
    std::wstring ver = std::wstring(L"Version ") + WH_MOD_VERSION + L"  \u00B7  MIT license  \u00B7  A Windhawk mod";
#else
    std::wstring ver = L"MIT license  \u00B7  A Windhawk mod";
#endif
    ay = Set_FlowText(p, w.fHint.get(), ver, x, std::max(row.top + 48, ay + 2), row.right - 16, mocha::subtext0);
    ay = Set_FlowText(p, w.fHint.get(), L"A notice when a program crashes. Click it and an AI agent finds out why.", x, std::max(row.top + 72, ay + 4), row.right - 16, mocha::subtext1);
    ay = Set_FlowText(p, w.fHint.get(), L"Made by DavidHiFi, based on the crash notice in Omarchy by David Heinemeier Hansson.", x, std::max(row.top + 112, ay + 2), row.right - 16, mocha::overlay2);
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
    p.Text(w.fRailName.get(), L"Impeccable", {d.left + 90, d.top + 9, d.left + w.railW - 10, d.top + 33}, mocha::text, textA);
    p.Text(w.fRailName.get(), L"Notifier", {d.left + 90, d.top + 32, d.left + w.railW - 10, d.top + 56}, mocha::text, textA);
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

// History's confirm card, centred on the content, and its buttons: 0 Cancel, 1 Remove.
static D2D1_RECT_F Set_AskCard(const SetWindow& w) {
    float cx = w.cw / 2, cy = w.ch / 2;
    return {cx - 220, cy - 92, cx + 220, cy + 92};
}

static D2D1_RECT_F Set_AskButton(const SetWindow& w, int i) {
    D2D1_RECT_F c = Set_AskCard(w);
    D2D1_RECT_F yes{c.right - 20 - 120, c.bottom - 54, c.right - 20, c.bottom - 20};
    if (i == 1) return yes;
    return {yes.left - 10 - 96, yes.top, yes.left - 10, yes.bottom};
}

static void Set_DrawAsk(SetPaint& p, SetWindow& w) {
    if (w.askT <= 0.003f) return;
    float e = 1 - (1 - w.askT) * (1 - w.askT);
    float keep = p.fade;
    p.fade = e;
    p.Fill({0, 0, w.cw, w.ch}, mocha::crust, 0.5f);
    D2D1_RECT_F c = Set_AskCard(w);
    float rise = (1 - e) * 10;
    c.top += rise, c.bottom += rise;
    p.Round({c.left - 1, c.top + 4, c.right + 1, c.bottom + 8}, 16, mocha::crust, 0.55f);
    p.Round(c, 14, mocha::base);
    p.Round(c, 14, mocha::surface0, 0.32f);
    p.GradRing(c, 14, 0.9f, 1.5f);
    D2D1_RECT_F badge{c.left + 24, c.top + 24, c.left + 64, c.top + 64};
    p.Round(badge, 20, mocha::red, 0.16f);
    p.Edge(badge, 20, mocha::red, 0.5f, 1.25f);
    p.Glyph(w.fIcon.get(), 0xE74D, badge, mocha::red);
    p.Text(w.fBig.get(), w.askTitle, {c.left + 80, c.top + 26, c.right - 24, c.top + 56}, mocha::text);
    p.Text(w.fHint.get(), w.askBody, {c.left + 80, c.top + 60, c.right - 24, c.bottom - 60}, mocha::subtext0);
    for (int i = 0; i < 2; i++) {
        D2D1_RECT_F b = Set_AskButton(w, i);
        b.top += rise, b.bottom += rise;
        float g = Set_GlowOf(w, 3900 + i);
        if (i == 1) {
            p.Round(b, 8, mocha::red, 0.8f + 0.2f * g);
            p.Text(w.fButton.get(), w.askYes, b, mocha::crust);
        } else {
            p.Round(b, 8, kSetBoxFill);
            p.Edge(b, 8, mocha::overlay0, 0.7f * (1 - g), 1.25f);
            p.GradRing(b, 8, g, 1.75f);
            p.Text(w.fButton.get(), L"Cancel", b, mocha::text);
        }
    }
    p.fade = keep;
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
    const WCHAR mark = 0xE99A;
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
    Set_DrawAsk(p, w);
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
    if (w.ask) {  // The confirm card takes every click below the title bar.
        for (int i = 0; i < 2; i++)
            if (Set_In(Set_AskButton(w, i), x, y)) {
                h.kind = SetHit::Ask;
                h.a = i;
                h.id = 3900 + i;
                return h;
            }
        if (Set_In(Set_AskCard(w), x, y)) h.a = -2;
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
            if (Set_CrashSeq(it) && Set_In(Set_TrashRect(w, it), x, cy)) h.b = 1;  // The trash button.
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
           h.kind == SetHit::Scroll || h.kind == SetHit::RailToggle || h.kind == SetHit::Ask;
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
    if (wcsncmp(url, L"crash:", 6) == 0) {
        CwHistoryOpen(_wcstoui64(url + 6, nullptr, 10));
        return;
    }
    if (wcsncmp(url, L"action:", 7) == 0) {
        WPARAM wp = 0;
        if (wcscmp(url + 7, L"test-disk") == 0) wp = 1;
        else if (wcscmp(url + 7, L"test-toast") == 0) wp = 2;
        else if (wcscmp(url + 7, L"test-temp") == 0) wp = 3;
        else if (wcscmp(url + 7, L"test-crash") == 0) wp = 4;
        else if (wcscmp(url + 7, L"clean-temp") == 0) wp = 5;
        if (wp && g_msgWnd) PostMessageW(g_msgWnd, WM_APP + 17, wp, 0);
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
    step(w.askT, w.ask ? 1.0f : 0.0f, 0.35f);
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
    return moved;
}

// ---- Keyboard focus ----------------------------------------------------------------

// Focus order: the page's rows, then Reset, Cancel, Save (-1, -2, -3).
static std::vector<int> Set_FocusOrder(const SetWindow& w) {
    std::vector<int> order;
    for (auto& it : w.items)
        if (it.type == SetItem::Row) order.push_back(it.field);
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

// "Ask before removing", as the window shows it now (an unsaved change counts).
static bool Set_AskOn(const SetWindow& w) {
    for (auto& f : w.fields)
        if (wcscmp(f.key, L"historyConfirm") == 0) return f.cur == L"1";
    return true;
}

// The trash button, or "Remove from history" / "Clear all history" in the row menu.
static void Set_AskRemove(SetWindow& w, UINT64 seq, bool all) {
    if (!Set_AskOn(w)) {
        CwHistoryDo(seq, all ? kCwClear : kCwRemove);
        return;
    }
    Set_CommitEdit(w, true);
    Set_ClosePopup(w);
    size_t count = 0;
    const SetItem* row = nullptr;
    for (auto& it : w.items) {
        UINT64 s = Set_CrashSeq(it);
        if (!s) continue;
        count++;
        if (s == seq) row = &it;
    }
    if (all) {
        w.askTitle = L"Clear all history?";
        w.askBody = (count == 1 ? std::wstring(L"The one crash") : L"All " + std::to_wstring(count) + L" crashes") +
                    L" leave the list for good. Crash reports the agent already read stay.";
        w.askYes = L"Clear all";
    } else {
        if (!row) return;
        std::wstring when = row->sub.substr(0, row->sub.find(L"  \u00B7  "));
        w.askTitle = L"Remove this crash?";
        w.askBody = row->text + L", " + when + L".\nIt leaves the list for good.";
        w.askYes = L"Remove";
    }
    w.ask = all ? 2 : 1;
    w.askSeq = seq;
    w.hover = SetHit();
    if (!Set_Anim(w)) w.askT = 1;
    Set_Invalidate(w);
}

static void Set_AskDone(SetWindow& w, bool yes) {
    if (!w.ask) return;
    if (yes) CwHistoryDo(w.askSeq, w.ask == 2 ? kCwClear : kCwRemove);
    w.ask = 0;
    w.hover = SetHit();
    if (!Set_Anim(w)) w.askT = 0;
    Set_Invalidate(w);
}

static bool Set_OnKey(SetWindow& w, UINT vk) {
    if (w.saving) return true;
    if (w.ask) {  // Esc cancels, Enter or Space removes; every other key waits.
        if (vk == VK_ESCAPE) Set_AskDone(w, false);
        else if (vk == VK_RETURN || vk == VK_SPACE) Set_AskDone(w, true);
        return true;
    }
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
            if (ctrl && vk >= '1' && vk < '1' + kSetPageCount) {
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
        case WM_APP_SETTINGS_ACTIVATE: ShowWindow(hwnd, SW_RESTORE); ForceForeground(hwnd); return 0;
        case WM_APP + 3: if (w->page == kSetHistoryPage) Set_BuildAndClamp(*w); return 0;  // The list changed.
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
            if (w->autoScroll) {  // A click ends autoscroll and does nothing else.
                Set_AutoScrollStop(*w);
                return 0;
            }
            if (w->saving) return 0;
            if (!w->render) SetFocus(hwnd);
            w->kbd = false;
            float x = dipX(lParam), y = dipY(lParam);
            SetHit h = Set_Hit(*w, x, y);
            if (w->openSel >= 0) {  // The popup eats the click, whatever it hits.
                if (h.kind == SetHit::Drop) Set_Choose(*w, h.a, h.b);
                else Set_ClosePopup(*w);
                return 0;
            }
            if (w->ask && h.kind != SetHit::Caption) {  // The confirm card eats the click.
                if (h.kind == SetHit::Ask) Set_AskDone(*w, h.a == 1);
                else if (h.a != -2) Set_AskDone(*w, false);  // A click off the card cancels.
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
                    if (h.b == 1 && Set_CrashSeq(w->items[h.a])) Set_AskRemove(*w, Set_CrashSeq(w->items[h.a]), false);
                    else Set_OpenLink(w->items[h.a].url.c_str());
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
        case WM_RBUTTONUP: {  // History: the crash's menu, or "Clear all history" on the empty page.
            if (w->saving || w->ask || w->openSel >= 0 || w->page != kSetHistoryPage) break;
            float x = dipX(lParam), y = dipY(lParam);
            SetHit h = Set_Hit(*w, x, y);
            UINT64 seq = 0;
            if (h.kind == SetHit::Link && h.a >= 0) {
                seq = Set_CrashSeq(w->items[h.a]);
                if (!seq) break;
            } else if (h.kind != SetHit::None || y < 0 || x < Set_RailDock(*w).right + kSetDockGap ||
                       Set_In(Set_FooterDock(*w), x, y)) {
                break;
            }
            Set_CommitEdit(*w, true);
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            ClientToScreen(hwnd, &pt);
            int ask = CwHistoryMenu(hwnd, seq, pt);
            if (g_setWin.get() != w || w->destroyed) return 0;
            if (ask == kCwRemove) Set_AskRemove(*w, seq, false);
            else if (ask == kCwClear) Set_AskRemove(*w, 0, true);
            return 0;
        }
        case WM_MBUTTONDOWN:
            if (w->saving || w->ask) return 0;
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
            if (w->ask) return 0;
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
            RemovePropW(hwnd, kSetAutoProp);
            Set_StopRecording(*w);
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
                                   ApplyStreamerMode(w->owner);
    }
    const int offX = GetSystemMetrics(SM_XVIRTUALSCREEN) - 6000, offY = GetSystemMetrics(SM_YVIRTUALSCREEN);
    // The built-in title bar until Set_ApplyFrame reads the switches.
    kSetCapH = 40.0f;
    const DWORD style = WS_OVERLAPPEDWINDOW | WS_CLIPCHILDREN;
    HWND hwnd = CreateWindowExW(0, kSettingsClass, L"Impeccable Notifier settings", style,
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
}  // namespace cwset
