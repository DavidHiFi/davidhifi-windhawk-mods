# Seamless Workshop Setup

`SeamlessWorkshop-Setup.exe` installs Seamless Workshop the friendly way: double-click it, press **Install**, allow the Windows admin prompt once, done. No PowerShell line to paste.

It does exactly what `Install-SeamlessWorkshop.ps1` did, plus the Windhawk update that script called:

1. Finds Windhawk. If it is missing or older than the 2.0 preview, it downloads the newest Windhawk preview from GitHub, checks its SHA-256 hash, its signature (must be valid and signed by Michael Maltsev), and its file version, then runs the official installer silently. Your mods and settings stay.
2. Downloads `seamless-workshop.wh.cpp` and its `.sha256` file from the newest Seamless Workshop release.
3. Throws the download away if the checksum does not match.
4. Skips the install if this version or a newer one is already installed (unless you run it with `--force`).
5. Installs the mod with `windhawk-cli mod install --file`.

Afterwards, click the Seamless Workshop tray icon. The **Updates** page in the Workshop can copy DavidHiFi's whole setup and keeps everything up to date from there.

## Windows warnings

This program is not signed, so Windows may warn about it (SmartScreen). If that appears, choose **More info**, then **Run anyway**. The download is checked against its published SHA-256 checksum before anything is installed, and every release file is scanned and listed with its checksum by the release workflow.

Declining the admin prompt changes nothing: close the window and run the setup again when ready.

## Options

Run with no options for the setup window. Each option below runs in your terminal instead:

| Option | What it does |
| --- | --- |
| `--check` | Report what would happen, change nothing |
| `--console` | Run the install in the terminal instead of the window |
| `--force` | Install even when this version is already installed |
| `--skip-windhawk-update` | Stop with a message instead of installing or updating Windhawk |
| `--repo <owner/name>` | Release repo to download from (default `DavidHiFi/seamless-workshop`) |
| `--windhawk-dir <path>` | Folder Windhawk is installed in |
| `--windhawk-tag <tag>` | Windhawk release to install, e.g. `2.0.0-alpha.8` |
| `--offline` | Use the full offline Windhawk installer (about 178 MB) |
| `--verify-file <path>` | Print a file's signature status and signer, change nothing |
| `--self-test` | Run the built-in checks (version comparison, checksums, parsers) |
| `--help`, `--version` | Help text / version |

Every run appends to `%LOCALAPPDATA%\SeamlessWorkshopSetup\installer.log`. The window's **Open log** button opens it.

## Building

On DavidHiFi's tower, builds go through the load gate and land on `D:`:

```powershell
powershell -ExecutionPolicy Bypass -File .\installer\build-installer.ps1
```

Anywhere else, plain Cargo works:

```powershell
cargo build --release --manifest-path installer\Cargo.toml
```

Either way the result is `installer\dist\SeamlessWorkshop-Setup.exe` plus its `.sha256` file. Releases attach both files automatically: `scripts\publish-mods.py` adds them to each new Seamless Workshop release when the built exe is present, and the **Build installer** GitHub Actions workflow (`.github/workflows/build-installer.yml`) builds the program on GitHub's Windows runners and attaches it to published releases. See [RELEASING.md](../RELEASING.md). To add a rebuilt exe to an existing release by hand:

```powershell
gh release upload v<version> installer\dist\SeamlessWorkshop-Setup.exe installer\dist\SeamlessWorkshop-Setup.exe.sha256 --clobber -R DavidHiFi/seamless-workshop
```

## Removing it

The setup program itself installs nothing permanent. To remove Seamless Workshop, open Windhawk and remove the mod (or use **Remove all** on the Workshop's Updates page). Windhawk stays installed.

The PowerShell installers (`Install-SeamlessWorkshop.ps1`, `Update-Windhawk.ps1`) stay in the repo root as the script route.
