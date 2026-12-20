# Restore Windhawk settings

Run [Apply-WindhawkSettings](../tools/Apply-WindhawkSettings.ps1) with `-Audit` to preview changes. An audit lists the names of changed settings and leaves Windows alone.

For a restore, use 64-bit PowerShell as administrator. The script skips missing mods, keeps disabled mods off and preserves existing exclusions. It leaves the engine running. Changes take effect when a mod next loads.

| Option | What it changes |
| --- | --- |
| No options | Saved mod settings, additional exclusions and saved off switches |
| `-SettingsOnly` | Saved mod settings only |
| `-IncludeAppSettings` | Also restores language, tray and toolkit choices, merges exclusions and sets the task dialog delay to ten minutes |
| `-RestartEngine` | Accepted for older commands. Windhawk stays open. |

The two registry exports also contain settings specific to the original computer. Use the script to select the shared preferences. Importing either file directly can replace your local choices.

## What stays on your computer

- TV addresses, audio device IDs, folders and shortcuts to local files stay private. The shared profile has a blank installation ID.
- The script keeps existing weather locations when a shared field is blank.
- Sign in to account-based mods on your own computer. The shared quota file contains display preferences when available. It leaves out sign-in details.
- Windhawk builds the mods on your PC. The backup leaves out compiled files and temporary data.

## Shared shortcuts

Scrawling uses Ctrl with Up or Down. Window Manager can still use Alt with the arrows. The Taskbar app list uses Ctrl+Alt+Shift+T. Window Manager keeps Ctrl+Win+Alt+T for title bars.

## Before publishing a backup

A local backup can contain private information. Run `python -B tools/check-exports.py` from the repository root. It reports file names and line numbers without printing the saved values. Review the changes before sharing.
