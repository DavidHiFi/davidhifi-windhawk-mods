# How Seamless Workshop releases work

This page explains how a release is made, how the installer program joins it, and how to install what you download. It is the whole process in one place.

## The shape of a release

Each release is tagged `v<version>`, for example `v1.7.6`. The version is the Workshop version in `feed.json`. It is the number people see on the release page and the number the Workshop itself reports.

A release carries these files:

- `seamless-workshop.wh.cpp` and its SHA-256 file. This is the Workshop mod.
- `SeamlessWorkshop-Setup.exe` and its SHA-256 file. This is the installer program.
- A checksum and VirusTotal table for every file, added by the release scan workflow.

The version number inside the installer program follows `installer/Cargo.toml`. It moves on its own because the installer changes far less often than the mods. The file name stays the same on every release.

## Who cuts a release

`scripts/publish-mods.py` cuts releases. It runs on DavidHiFi's tower, driven by the agents working there. It only cuts a release when the Workshop version in the feed is newer than the newest release. It writes the release notes from the matching section of `CHANGELOG.md`, marks the release as the latest one, and attaches the mod file with its checksum.

The installer joins the release in one of two ways:

1. At cut time, when a freshly built installer is sitting in `installer\dist\`. The publish script attaches it and its checksum straight away.
2. Afterwards, by the **Build installer** GitHub Actions workflow. It builds the program on a GitHub Windows runner, runs the program's built-in checks, uploads the exe and its checksum to the release, then asks the release scan to cover the new files.

The second path is also how older releases gain the installer. Run the workflow by hand from the Actions tab and give it a release tag such as `v1.7.6`. Leave the tag empty to only build the program as a workflow artifact.

## Why publishing stays with the script

A release made by GitHub Actions with the default token does not start other workflows. The virus scan on every release would silently not run. So the script on the tower cuts each release, and GitHub Actions only builds the installer and attaches it to releases that already exist. Manual runs can ask the scan workflow to run again, and workflow runs started by a person do run.

No AI agents run inside GitHub Actions. GitHub runners have no way to start the agents on the tower, and none are needed there. The runner does one fixed job: build the same program from the same source every time. The locked Rust dependency file (`installer/Cargo.lock`) is part of that. The build uses `--locked`, so the exact dependency versions are the ones in the repo.

## What runs when

- A push to `main` that touches `installer/` builds the program and keeps it as a workflow artifact. This is the early warning if a change breaks the build.
- A pull request that touches `installer/` gets the same build before it can merge.
- A published Workshop release (a tag like `v1.7.6`) gets the built installer attached, with a fresh scan afterwards. Other releases in this repo do not.
- A manual workflow run with a tag attaches the installer to that older release.

Cutting the release itself still happens only when the Workshop version moves. A push that only touches the installer does not cut a new Workshop release. It updates the program that the next release carries, and it can be attached to the current release by hand as described above.

## Tags for other releases

Plain `v<version>` tags belong to the Workshop mod. The publish script reads the newest one to decide whether a release is due. The desktop app uses `app-v<version>`, and the optimiser engine uses `swo-engine-v<version>`.

Publish those with `--latest=false`. The README's download button follows the latest release, which must stay the Workshop.

## Installing from a release

1. Open the [latest release](https://github.com/DavidHiFi/seamless-workshop/releases/latest) and download `SeamlessWorkshop-Setup.exe`.
2. Run it and press **Install**. Windows asks for admin rights once.
3. The program is not signed, so Windows may warn about it. Choose **More info**, then **Run anyway**.
4. When it finishes, click the Seamless Workshop icon in the tray.

The installer puts Windhawk 2.0 preview in place first if you need it, checks every download against its checksum, and then installs the Workshop mod. Running it again is safe. It skips the install when this version or a newer one is already in place.

Prefer a script? The PowerShell line in the README does the same job.

## Building the installer yourself

On the tower, through the load gate:

```powershell
powershell -ExecutionPolicy Bypass -File .\installer\build-installer.ps1
```

Anywhere else:

```powershell
cargo build --release --locked --manifest-path installer\Cargo.toml
installer\target\release\SeamlessWorkshop-Setup.exe --self-test
```

Both put `SeamlessWorkshop-Setup.exe` and its SHA-256 file in `installer\dist\` (the plain Cargo path puts the exe in `installer\target\release\` instead; copy it over).
