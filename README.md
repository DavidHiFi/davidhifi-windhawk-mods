<div align="center">

<img src="media/previews/seamless-taskbar.png" alt="The DavidHiFi taskbar: system readouts on the left, pinned apps in the middle, tray and clock on the right" width="100%">

# DavidHiFi's Windhawk mods

**Windhawk mods for Windows 11 that give the taskbar, Explorer, windows and apps one Catppuccin Mocha look.**

<h6>
  <a href="#install">Install</a>
  ·
  <a href="#features">Features</a>
  ·
  <a href="https://github.com/DavidHiFi/davids-windhawk-mods/releases">Releases</a>
</h6>

<img src="https://raw.githubusercontent.com/DavidHiFi/.github/main/assets/mocha-bar.svg" width="100%" height="6" alt="">

<br><br>

<a href="https://github.com/DavidHiFi/davids-windhawk-mods/stargazers"><img src="https://img.shields.io/github/stars/DavidHiFi/davids-windhawk-mods?style=for-the-badge&label=stars&colorA=313244&colorB=b4befe&logo=github&logoColor=cdd6f4" alt="GitHub stars"></a>
<a href="https://github.com/DavidHiFi/davids-windhawk-mods/releases/latest"><img src="https://img.shields.io/github/v/release/DavidHiFi/davids-windhawk-mods?style=for-the-badge&label=release&colorA=313244&colorB=a6e3a1&logo=github&logoColor=cdd6f4" alt="Latest release"></a>
<a href="LICENSE"><img src="https://img.shields.io/github/license/DavidHiFi/davids-windhawk-mods?style=for-the-badge&label=license&colorA=313244&colorB=a6e3a1&logo=github&logoColor=cdd6f4" alt="License"></a>
<a href="https://github.com/DavidHiFi/davids-windhawk-mods/releases"><img src="https://img.shields.io/github/downloads/DavidHiFi/davids-windhawk-mods/total?style=for-the-badge&label=downloads&colorA=313244&colorB=89b4fa&logo=github&logoColor=cdd6f4" alt="Total downloads"></a>
<br>
<img src="https://img.shields.io/badge/platform-Windows%2011-fab387?style=for-the-badge&colorA=313244&logo=data:image/svg+xml;base64,PHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCAyNCAyNCI+PHBhdGggZmlsbD0iI0NERDZGNCIgZD0iTTMgM2g4LjV2OC41SDN6TTEyLjUgM0gyMXY4LjVoLTguNXpNMyAxMi41aDguNVYyMUgzek0xMi41IDEyLjVIMjFWMjFoLTguNXoiLz48L3N2Zz4=" alt="Platform: Windows 11">
<a href="https://github.com/DavidHiFi/davids-windhawk-mods/releases"><img src="https://img.shields.io/badge/scanned-VirusTotal-94e2d5?style=for-the-badge&colorA=313244&logo=virustotal&logoColor=cdd6f4" alt="Every release file is scanned on VirusTotal and listed with its SHA-256 checksum"></a>

<br><br>

<p>Every mod's source, my settings for it and the feed that keeps them updated live here. Install one mod, or bring in my whole setup.</p>

<p>
<a href="#install"><img src="https://img.shields.io/badge/install-the%20mods-a6e3a1?style=for-the-badge&colorA=313244&logo=github&logoColor=cdd6f4" alt="Install the mods" height="40"></a>
<a href="https://discord.gg/PETWgTfS9x"><img src="https://img.shields.io/badge/join%20the%20discord-HaloCord-b4befe?style=for-the-badge&colorA=313244&logo=discord&logoColor=cdd6f4" alt="Join the Discord server" height="40"></a>
</p>

<br><br>

<img src="media/previews/windhawk-enhanced-styler.png" alt="Windhawk themed by Windhawk Enhanced Styler: rounded Mocha cards for installed and featured mods" width="100%">

</div>

## Install

1. Install [Windhawk 2](https://github.com/ramensoftware/windhawk/releases). The mods here are tested with 2.0.0 beta 1.
2. Open **Settings** and turn on **Show external mods (experimental)**.

   <img src="media/install/show-external-mods.png" alt="Windhawk Settings with Show external mods turned on" width="100%">

3. On this page, open [mods/local](mods/local), then the folder of the mod you want, then its `.wh.cpp` file. Press the **Copy raw file** button.
4. In Windhawk, make a **new mod**, delete the example code, paste mine and compile it. If there is no button for a new mod, turn on **Developer mode** in **Settings**.
5. To update a mod later, open its code in Windhawk, paste the newer version and compile again.

Step 2 adds mods that are still waiting for review to **Explore**. Of mine, only ZoomIt shows there so far, so the rest need steps 3 and 4.

## Import my whole setup

> [!CAUTION]
> **Remove your other mods first.** An import replaces any mod it also contains, along with its settings. Mods it does not contain keep running, and two mods changing the same window will fight. Export your own setup first so you can go back.

1. On this page, press **Code** > **Download ZIP** and unpack it.
2. Open the unpacked folder that has `README.md` in it. Right-click an empty spot, choose **Open in Terminal** and run `powershell -ExecutionPolicy Bypass -File tools\Make-ImportFile.ps1`. It makes `windhawk-import.json`.
3. In Windhawk, open **Settings**, scroll to **Backup & restore** and press **Import ...**.

   <img src="media/install/backup-restore.png" alt="Windhawk Settings with the Export and Import buttons" width="100%">

4. Pick `windhawk-import.json`, let it finish, then reopen Windhawk.

My sign-ins, folders, device names and other personal settings are left out, so set those yourself. Auto Clean is off until you turn it on. To move your own setup between PCs, use **Export ...** on the old one and **Import ...** on the new one.

One setting to check: my setup has Seamless Defender let every app accept incoming connections without asking, on every network. To be asked first, turn off **Allow every app by itself** in its settings.

## Choose a release

[Stable](https://github.com/DavidHiFi/davids-windhawk-mods/releases/latest) has the latest tested release. [Nightly](https://github.com/DavidHiFi/davids-windhawk-mods/releases) previews appear under **Pre-release** when a change is ready to try. Each release lists the mods it covers.

For a specific version, download the mod's `.wh.cpp` file from that release and compile it in Windhawk. Save a copy of your previous source first so you can switch back. The two source archives GitHub adds automatically hold the whole repository.

## Features

- Every DavidHiFi mod in one place, with its source and readme.
- My own settings for each mod, ready to copy, with personal data taken out.
- A feed with each mod's version and checksum, so updates are checked before they install.
- Retired mods keep their last source, with a note on what replaced them.

> [!NOTE]
> A yellow caution mark in **Explore** means Windhawk has not reviewed that mod yet. A mod with no mark is in the official catalog.

> [!IMPORTANT]
> Turn off the original library mod before you turn on its "Plus" version.

<details>
<summary><b>All the mods</b></summary>

<br>

**Taskbar**
- [Seamless Taskbar](mods/local/seamless-taskbar): the whole riced taskbar with system info, media, dock, clock and tray.

**Explorer**
- [Better file sizes in Explorer details Plus](mods/local/explorer-details-better-file-sizes-plus): folder sizes and clearer file sizes.
- [Peek](mods/local/peek): select a file and press Space to preview it.
- [Seamless Explorer](mods/local/seamless-explorer): 39 small File Explorer mods in one, each with its own switch.
- [Seamless Explorer Search](mods/local/seamless-explorer-search): Explorer's search box searches the Seamless File Indexer.
- [Seamless Explorer View](mods/local/seamless-explorer-view): smooth scrolling file lists and full right-click submenus.
- [Seamless File Indexer](mods/local/seamless-file-indexer): a fast file index with folder sizes for every drive.
- [Seamless Scrawling](mods/local/seamless-scrawling): smooth mouse wheel scrolling that glides to a stop.

**Icons**
- [Seamless Icons](mods/local/seamless-icons): icon themes, app icons and shortcut arrows.

**Windows**
- [Seamless Borders](mods/local/seamless-borders): coloured borders around windows, menus and notifications.
- [Seamless Title Bars](mods/local/seamless-title-bars): one title bar look in every kind of app.
- [Seamless Windows](mods/local/seamless-window-manager): move, snap, pin, switch and arrange windows.
- [Seamless Wobbly Windows](mods/local/seamless-wobbly-windows): jelly window dragging that keeps Snap.
- [Simple Window Switcher Plus](mods/local/simple-window-switcher-plus): Alt+Tab with Vista animations and blur.

**Look**
- [Acrylic Color Glows Plus](mods/local/acrylic-color-glows-plus): moving light behind every glass window.
- [Seamless Look](mods/local/seamless-controls): rounded Mocha buttons, blurred menus and your font.
- [Seamless Winver Configurator](mods/local/seamless-winver-configurator): your own About Windows box.
- [Theme Tool Plus](mods/local/theme-tool-plus): switch Windows themes, with a Catppuccin Mocha theme included.

**Apps**
- [Seamless Apps](mods/local/seamless-apps): small fixes and dark looks for Windows apps and browsers.
- [Seamless Chromium Browsers](mods/local/seamless-chromium-browsers): see-through Helium and Brave in Catppuccin colours.
- [Seamless Settings Styler](mods/local/seamless-settings-styler): Catppuccin Mocha for Windows Settings.
- [Seamless System Informer](mods/local/seamless-system-informer): a frosted Mocha look for System Informer.

**Wallpaper**
- [Seamless Wallpaper](mods/local/seamless-wallpaper): parallax, live video, lock screen pictures and a wallpaper picker.

**Tools**
- [Keystone](mods/local/keystone): a registry editor with search, favourites, tabs and undo.
- [Menu Uninstaller](mods/local/seamless-menu-uninstaller): right-click an app to uninstall it and deal with what it leaves behind.
- [Reaper](mods/local/reaper): press Ctrl+Alt+F4 to pick a busy app and end it.
- [Seamless Bulk Rename](mods/local/seamless-bulk-rename): rename many files at once with a live before and after list.
- [Seamless File Unlocker](mods/local/seamless-file-unlocker): find what holds a file and let go of it.
- [Seamless Input](mods/local/seamless-input): keyboard, mouse and text tweaks, each with its own switch.
- [Seamless Tools](mods/local/seamless-tools): small tray tools, window borders, auto clean and fixes.
- [ZoomIt](mods/local/zoomit): zoom and draw on the screen with a hotkey.

**Gaming**
- [Seamless Clipper](mods/local/seamless-clipper): instant replay and screen recording with ShadowPlay keys.
- [Seamless Gaming](mods/local/seamless-gaming): borderless windows, an FPS cap and an FPS overlay.

**Programs**
- [Halo Launcher](mods/local/halo-launcher): press a key, type a few letters, press Enter.
- [Seamless Clipboard Manager](mods/local/seamless-clipboard-manager): everything you copy in a list you open with Win+V.
- [Seamless Crash Watch](mods/local/seamless-crash-watch): a notice when a program crashes, and an AI agent to find out why.
- [Seamless Dictate](mods/local/seamless-dictate): hold a shortcut and speak to type in any app.
- [Seamless Download Manager](https://github.com/DavidHiFi/seamless-download-manager): our split download app that resumes, from the tray. It is a standalone app, not a Windhawk mod.
- [Seamless Launchpad](mods/local/seamless-launchpad): a fullscreen grid of all your apps in place of Start.
- [Seamless Snipper](mods/local/seamless-snipper): snip a region, a window or the whole screen.
- [Seamless Sound Manager](mods/local/seamless-sound-manager): change every Windows sound with one of 161 schemes.
- [Seamless Volume Mixer](mods/local/better-volume-mixer-plus): per-app volume up to 1000% and per-app devices.
- [Seamless Defender](mods/local/seamless-windows-firewall): turn Windows Defender off or on without a restart, and block or allow any app's internet in one click.
- [Seamless Windows Optimizer](mods/local/seamless-windows-optimizer): free up space and turn off tracking and ads.
- [Startup Control](mods/local/startup-control): manage startup apps and scheduled tasks.
- [Windfall](mods/local/windfall): speak a request and an AI agent of your choice works on your PC.
- [Windhawk Enhanced Styler](mods/local/windhawk-enhanced-styler): your own colours, font and blur for Windhawk itself.

**Themes**
- [OnlySearch Mocha](themes/start-menu-onlysearch-mocha): the Start menu cut down to search and power.
- [Chromium Cursors Mocha](themes/chromium-cursors-mocha): Mocha cursors for Chrome and Electron apps.

Retired mods and what replaced them are in [mods/retired](mods/retired).

</details>

<details>
<summary><b>Other ways to install</b></summary>

<br>

- **Only update Windhawk:** run [Update-Windhawk.ps1](Update-Windhawk.ps1). Add `-Check` to see versions without changing anything.
- **The whole setup by script:** follow [AGENTS.md](AGENTS.md).

</details>

<details>
<summary><b>Build and folders</b></summary>

<br>

- `mods/local/`: my mods, each with its source and readme. A `Build.ps1` in a folder builds it offline.
- `mods/catalog/`: the Windhawk library mods in this setup, as installed, with their authors and licenses.
- `mods/retired/`: the last source of mods that now live somewhere else, Seamless Workshop included.
- `presets/` and `feed.json`: my settings and the update feed, written by the publisher.
- `windhawk-config.json`: the settings for my whole setup, written by a script that takes personal data out.
- `tools\Make-ImportFile.ps1`: joins those settings with the mod sources into one file Windhawk can import.
- `tools\Build-Repo.ps1`: refreshes the snapshot from a live Windhawk install.

My own work is MIT. Mods based on GPL code keep the GPL; each mod's header says which.

</details>

## Contributing

Mods that break after a Windows or Windhawk update are the most useful reports.

<a href="CONTRIBUTING.md"><img src="https://img.shields.io/badge/how%20to-contribute-f5c2e7?style=for-the-badge&colorA=313244&logo=github&logoColor=cdd6f4" alt="How to contribute" height="32"></a>

## Star history

Thanks to everyone running these mods and telling me what breaks.

<a href="https://www.star-history.com/?repos=DavidHiFi%2Fdavids-windhawk-mods&amp;type=date">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset="https://api.star-history.com/chart?repos=DavidHiFi/davids-windhawk-mods&amp;type=date&amp;theme=dark&amp;legend=top-left" />
    <source media="(prefers-color-scheme: light)" srcset="https://api.star-history.com/chart?repos=DavidHiFi/davids-windhawk-mods&amp;type=date" />
    <img alt="DavidHiFi/davids-windhawk-mods GitHub star history" src="https://api.star-history.com/chart?repos=DavidHiFi/davids-windhawk-mods&amp;type=date" />
  </picture>
</a>

## Credits

- **Author:** Myself, [DavidHiFi](https://github.com/DavidHiFi)

<!-- contributors:start -->
- **AI coding agents:** [Claude Code](https://github.com/anthropics/claude-code), [Codex](https://github.com/openai/codex), [OpenCode](https://github.com/anomalyco/opencode) and Halo Sparks

<p>
  <a href="https://github.com/DavidHiFi"><img src="https://github.com/DavidHiFi.png?size=96" width="48" height="48" alt="DavidHiFi" title="DavidHiFi"></a>
  <a href="https://github.com/anthropics/claude-code"><img src="https://github.com/claude.png?size=96" width="48" height="48" alt="Claude Code" title="Claude Code"></a>
</p>

<sub>GitHub also lists openhands-agent. Our machines had the wrong git name from late October to November 26, 2026. OpenHands did not work on this project.</sub>
<!-- contributors:end -->

Most of my mods build on someone else's mod. Each mod's source names its sources too.

<details>
<summary><b>Who each mod builds on</b></summary>

<br>

| Who | What |
| --- | --- |
| **Michael Maltsev** and **Ramen Software** ([Windhawk](https://github.com/ramensoftware/windhawk)) | The mod platform and its tool-mod support. `Update-Windhawk.ps1` only downloads, checks and runs their official installer. |
| **m417z** ([GitHub](https://github.com/m417z)) | AltDrag, the base of Seamless Window Manager. His [Multirow taskbar](https://windhawk.net/mods/taskbar-multirow) and [Taskbar Clock Customization](https://windhawk.net/mods/taskbar-clock-customization) code lives on in Taskbar System Info Plus. Windows 11 Notification Center Styler, Windows 11 File Explorer Styler, Windows 11 Settings Styler and [Keyboard Shortcut Actions](https://windhawk.net/mods/keyboard-shortcut-actions) are the bases of their Plus versions. |
| **RamonUnch** ([AltSnap](https://github.com/RamonUnch/AltSnap)) | The shortcuts and gestures in Seamless Window Manager. |
| **Stefan Sundin** ([AltDrag](https://stefansundin.github.io/altdrag/)) | The original AltDrag that Seamless Window Manager traces back to. |
| **Asteski** ([Snap Commander](https://windhawk.net/mods/snap-commander)) | Keyboard snapping in Window Manager. |
| **TomberWolf** ([Move Window to Monitor](https://windhawk.net/mods/move-window-to-monitor)) | Moving windows between monitors in Window Manager. |
| **Lone** ([Simple Window Switcher](https://windhawk.net/mods/simple-window-switcher)) | Simple Window Switcher 2.1, the base of Simple Window Switcher Plus. |
| **bropines** ([GitHub](https://github.com/bropines)) | Improvements to Simple Window Switcher. |
| **valinet** ([Simple Window Switcher](https://github.com/valinet/sws)) | The original Simple Window Switcher. |
| **caliberda** ([Alt+Tab Flip 3D](https://windhawk.net/mods/alt-tab-flip-3d)) | The Vista rendering in Simple Window Switcher Plus (MIT). |
| **caliberda** ([AI Voice Typing](https://windhawk.net/mods/ai-voice-typing)) | The base of Seamless Dictate (MIT). |
| **crazyboyybs** ([AutoScroll Win32](https://windhawk.net/mods/autoscroll-win32)) | The scrolling engine in Seamless Autoscroll. |
| **0Allu** ([Better Volume Mixer](https://windhawk.net/mods/better-volume-mixer)) | The base of Seamless Volume Mixer. |
| **shubho** ([App Volume Booster](https://windhawk.net/mods/app-volume-booster)) | The per-app boost and compressor in Seamless Volume Mixer. |
| **Gabriela Cristei** ([Explorer Font Changer](https://windhawk.net/mods/explorer-font-changer)) | The base of Shell Font Changer Plus. |
| **Rafael Mendes** ([Fullscreen Start](https://windhawk.net/mods/fullscreen-start)) | The base of Seamless Launchpad, and its preview image. |
| **AhmedAwad7** ([Always On Top Windows](https://windhawk.net/mods/always-on-top)) | The base of Always On Top Windows Plus. |
| **buedgik** ([Explorer Tags](https://github.com/buedgik/explorer-tags)) | The base of Explorer Tags Plus. |
| **digART** ([File Operation Styler](https://windhawk.net/mods/file-operation-styler)) | The base of File Operation Styler Plus. |
| **Rono** ([Magic Pointer](https://windhawk.net/mods/magic-pointer)) | The base of Magic Pointer Plus. |
| **SAM2WOW** ([Micrographics Taskbar Clock](https://windhawk.net/mods/micrographics-taskbar-clock)) | The base of Micrographics Taskbar Clock Plus (MIT). |
| **Sof2245** ([Taskbar AI Usage](https://windhawk.net/mods/taskbar-ai-usage)) | The base of Taskbar AI Usage Plus. |
| **Wildstyle23** ([Recycle Bin Tray](https://windhawk.net/mods/recycle-bin-tray)) | The base of Recycle Bin Tray Plus. |
| **Marco Petrucci** ([Taskbar System Utilities](https://windhawk.net/mods/taskbar-system-utilities)) | The base of Seamless Taskbar Utilities, which adapts the menu hooks from his Taskbar Restart Explorer. |
| **meteoni** ([Taskbar Icon Separators](https://windhawk.net/mods/taskbar-icon-separators)) | The icon separators in Seamless Taskbar Utilities (GPL-3.0), with custom icon support by phntsm. |
| **oyrslyng** ([Taskbar Auto-Hide in Context](https://windhawk.net/mods/taskbar-autohide-in-context)) | The idea for the auto-hide switch in Seamless Taskbar Utilities. |
| **Scott Brogden and the Ditto contributors** ([Ditto](https://github.com/sabrogden/Ditto)) | The clipboard engine Seamless Clipboard Manager is based on (GPL-3.0). |
| **ShareX** ([ShareX](https://github.com/ShareX/ShareX)) | The color picker in Seamless Color Picker is based on theirs. |
| **Microsoft PowerToys** ([PowerRename](https://github.com/microsoft/PowerToys)) | The search and replace renaming Seamless Bulk Rename builds on. |
| **TGRMN Software** ([Bulk Rename Utility](https://www.bulkrenameutility.co.uk)) | The full set of renaming rules Seamless Bulk Rename covers. |
| **Crystal Rich** ([LockHunter](https://lockhunter.com)) | The idea for Seamless File Unlocker. No code from it is used. |
| **Mark Russinovich** ([ZoomIt](https://learn.microsoft.com/sysinternals/downloads/zoomit)) | The zoom and draw behavior the ZoomIt mod recreates. |
| **Math Shamenson** ([Hover Text Magnifier](https://windhawk.net/mods/hover-text-magnifier)) | The base of the hover magnifier in ZoomIt (MIT). |
| **sidlikesgrapess** ([Pointer Afterimage Motion Blur](https://windhawk.net/mods/pointer-afterimage-motion-blur)) | The base of Pointer Afterimage Plus. |
| **Salyts** ([Taskbar Fluent Media Player](https://windhawk.net/mods/taskbar-fluent-media-player)) | The base of Seamless Media Player (MIT), and the second-taskbar support in Taskbar System Info Plus. |
| **uMk0** ([Taskbar Media Widget](https://windhawk.net/mods/taskbar-media-widget)) | The behind-widget bars, progress bar and time display in Seamless Media Player (MIT). |
| **Yevhenii Starychenko** ([Taskbar System Info](https://windhawk.net/mods/taskbar-system-info)) | The base of Taskbar System Info Plus. |
| **Narayan** ([Taskbar Network Speed Indicator](https://windhawk.net/mods/net-speed-taskbar)) | The idea behind the network readouts in Taskbar System Info Plus. |
| **MEI** ([Nested Tray Drawer](https://windhawk.net/mods/nested-tray-drawer)) | The base of Seamless Tray Drawer. |
| **rounk-ctrl** ([UXTheme hook](https://windhawk.net/mods/uxtheme-hook)) | The base of Theme Tool Plus. |
| **namazso** ([SecureUxTheme](https://github.com/namazso/SecureUxTheme), [ThemeToolSharp](https://github.com/namazso/ThemeToolSharp)) | The theme engine research in Theme Tool Plus. |
| **niivu** ([DeviantArt](https://www.deviantart.com/niivu)) | The Catppuccin Windows themes and cursors that come with Theme Tool Plus. |
| **Ingan121** ([Titlebar For Everyone](https://windhawk.net/mods/titlebar-for-everyone)) | The window frame code in Windhawk Enhanced Styler (MIT), and the native frames and Spotify parts of Seamless Title Bars, with [CEF/Spotify Tweaks](https://windhawk.net/mods/cef-titlebar-enabler-universal). |
| **Th3Fanbus** ([Windows 11 Custom Title Bar Colours](https://windhawk.net/mods/win11-custom-title-bar-colours)) | The colours part of Seamless Title Bars. |
| **grn15RenS** ([Caption Buttons Customizer](https://windhawk.net/mods/caption-buttons-customizer)) | The caption buttons part of Seamless Title Bars (MIT). |
| **aubymori** ([Fix Basic Caption Text](https://windhawk.net/mods/fix-basic-caption-text)) | The basic frames part of Seamless Title Bars. |
| **Anixx** ([Remove UWP titlebars](https://windhawk.net/mods/native-titlebars-uwp-lite)) | The base of the Store apps part of Seamless Title Bars. |
| **Ramen Software** ([Start menu styling guide](https://github.com/ramensoftware/windows-11-start-menu-styling-guide)) | The OnlySearch and RosePine themes merged into OnlySearch Mocha. |
| **Catppuccin** ([catppuccin](https://github.com/catppuccin/catppuccin)) | The Mocha palette in OnlySearch Mocha and the mod defaults. |
| **Catppuccin** ([cursors](https://github.com/catppuccin/cursors)) | The cursor art in Chromium Cursors Mocha (GPL-2.0). |
| **David Ravelo** ([Spotlight Launcher](https://windhawk.net/mods/spotlight-launcher)) | The window Halo Launcher started from (MIT). |
| **Flow Launcher contributors** ([Flow Launcher](https://github.com/Flow-Launcher/Flow.Launcher), [Wox](https://github.com/Wox-launcher/Wox)) | The plugin code Halo Launcher's search runs on (MIT). |
| **Tu2525** ([OpenCrosshair](https://github.com/Tu2525/OpenCrosshair)) and **Lacy Morrow** ([CrossOver](https://github.com/lacymorrow/crossover)) | The ideas behind Seamless Game Crosshair. No code is used. |
| **voidtools** ([Everything](https://www.voidtools.com)) | The search engine Seamless Explorer Search runs on. Listary inspired the idea. |
| **Anixx** ([Key Click](https://windhawk.net/mods/key-click)) | The base of Seamless Key Click, whose tick is kept as the Classic pack. |
| **Nathan Fiscaletti** ([Keyboard Sounds](https://github.com/nathan-fiscaletti/keyboardsounds)) | The sound packs and profile format in Seamless Key Click (GPL-3.0). |
| **m417z** ([Notification Center Styler](https://windhawk.net/mods/windows-11-notification-center-styler)) | The base of Seamless Share. |
| **Jaex and the ShareX contributors** ([ShareX](https://github.com/ShareX/ShareX)) | The base of Seamless Snipper, written again in C++ (GPL-3.0). |
| **digART** ([Taskbar Count Badges](https://windhawk.net/mods/taskbar-count-badges)) | The base of Seamless Taskbar Badge Counter (GPL-3.0). |
| **ferrys** ([UWP Assets Redirect](https://windhawk.net/mods/uwp-assets-redirect)) | The base of UWP Assets Redirect Plus. |
| **Catalog mod authors** ([full list](mods/catalog/README.md)) | Every catalog mod in `mods/catalog/`, copied as installed. Each one is its author's work. |

</details>

Built on [Windhawk](https://github.com/ramensoftware/windhawk), with its bundled [LLVM clang](https://llvm.org/) and [PowerShell](https://github.com/PowerShell/PowerShell).

> Missing or wrong credit? [Open an issue](https://github.com/DavidHiFi/davids-windhawk-mods/issues/new) and I'll fix it.

## Disclaimers

Most of the code in my mods and scripts was written with AI coding agents (Claude Code, Codex, OpenCode and Halo Sparks), with me steering and testing. The mods in `mods/catalog/` are other people's work, copied unchanged.

The mods hook into Windows programs such as Explorer. If one misbehaves after a Windows update, turn it off in Windhawk or start Windhawk in safe mode.

<div align="center">

<br>

<img src="https://raw.githubusercontent.com/DavidHiFi/.github/main/assets/mocha-bar.svg" width="100%" height="6" alt="">

<sub>Made by <a href="https://github.com/DavidHiFi">DavidHiFi</a> · <a href="LICENSE">MIT</a> · Not affiliated with Ramen Software or Microsoft. Needs Windows 11 and <a href="https://windhawk.net">Windhawk</a>.</sub>

</div>
