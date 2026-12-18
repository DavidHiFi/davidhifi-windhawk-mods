# Contributing to DavidHiFi's Windhawk mods

Thanks for helping. Bug reports, ideas and pull requests are all welcome.

## Reporting a bug

[Open an issue](https://github.com/DavidHiFi/davidhifi-windhawk-mods/issues/new) and include:

- what you did, what you expected and what happened instead
- the mod's name and version, your Windhawk version and your Windows build (`winver`)
- a screenshot, and any error Windhawk shows when it compiles or loads the mod
- for `Update-Windhawk.ps1`, the full text PowerShell printed

Mods that break after a Windows or Windhawk update are the most useful reports.

## Suggesting a feature

Open an issue that says what you want the mod to do and why. A screenshot or mock-up helps.

## Sending a pull request

1. Fork the repo and create a branch from `main`.
2. Edit the mod's `.wh.cpp` in `mods/local/<mod>/`.
3. Compile it in Windhawk (**Create a new mod**, paste, **Compile**), or run the `Build.ps1` in its folder.
4. Test it on your own PC, bump `@version` and update the mod's readme if behaviour changed.
5. Keep each pull request to one mod and one change, and say how you tested it.

`Update-Windhawk.ps1` must keep working in Windows PowerShell 5.1. Run `Update-Windhawk.ps1 -SelfTest` before you push. Never add a way to skip its download checks.

Leave `mods/catalog/`, `settings/`, `presets/`, `manifest.json` and `feed.json` alone. The publisher writes them.

## License

By contributing, you agree that your work is released under the license of the mod you change: MIT ([LICENSE](LICENSE)) unless its `@license` header says otherwise.
