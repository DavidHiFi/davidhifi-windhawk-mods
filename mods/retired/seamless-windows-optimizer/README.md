# Seamless Windows Optimizer

One window for storage cleanup, privacy switches, Windows settings, app removal and repair tools. It opens from the system tray and uses the same settings window as the other Seamless mods.

![Seamless Windows Optimizer preview](../../../media/previews/seamless-windows-optimizer.png)

## Pages

- **Overview** shows your PC at a glance on cards: Windows, processor, memory, graphics and screens, with one card per drive showing its type, a fill bar and a warning when space runs low. Quick jobs sit underneath.
- **Clean up** scans files left by Windows, browsers, games and apps. Choose what to remove, then press Clean. "What is taking up space" finds the biggest folders and files on any drive, or on every drive at once.
- **Privacy** holds switches for tracking, ads, suggestions, activity history and Windows AI features.
- **Performance** covers game and power settings and background services. Its "Starts with Windows" link opens Startup Control, or offers to install it through Seamless Workshop.
- **Apps** lists every program and Store app with its icon and size. Tick the ones you want gone and remove them all in one go, with a second click to confirm. Search, sort, filter by kind and switch between a grid and a list. The view you pick is remembered.
- **Updates** changes Windows Update behaviour and can hide unwanted updates.
- **Windows** holds small File Explorer, taskbar and Start fixes.
- **Repair** includes system checks, Windows repair, network reset and icon rebuild tools.
- **Look** holds the window settings, the tray icon and the restore point switch. "Apply changes straight away" saves the window's own settings as you change them. Switches that change Windows always wait for the Apply button.
- **About** has version and project details, with a picture beside each link and credit.

The pages spread into columns across the full window and fold back to one column when the window is narrow. Each switch explains what it changes and what may stop working. Settings changes are recorded so you can undo them. The mod can make a restore point before changes when System Restore is available.

## How it works

The mod downloads a small helper from this project's GitHub releases the first time it runs, then checks its fingerprint before starting it. The helper performs cleanup and Windows changes without opening another window.

The mod needs administrator rights for changes to Windows settings.

Install it through Seamless Workshop. The helper source is in this repository's `swo-engine` folder.

## Credits

The cleaner catalog is based on BleachBit by Andrew Ziem and is licensed under GPL-3.0. The Rust helper source is in `swo-engine` under the same license.

The choice of privacy, performance, app-removal and Windows tools took ideas from Winhance and WTools. Their code and wording were not copied. WTools files were not opened or decompiled.
