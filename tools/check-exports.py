"""Offline preflight for Windhawk exports. Run from the public clone's root.

Check working copies of tracked files. Report locations only. Exit 0 for a
clean scan, 1 for findings, 2 for missing or unreadable input.
"""
import json
from pathlib import Path
import re
import subprocess
import sys


PROFILE = "settings/windhawk-userprofile.json"
STRING = re.compile(r'("(?:[^"\\]|\\.)*")(\s*:)?')
LABEL = re.compile(r"(?:moonlight\.tvs|inputDevice|outputDevice|id|(?:(?:tags|switcher|wallpaper)\.)?folder|"
                   r"saveFolder|(?:shortcutActions\.)?HotkeyActions\[\d+\]\.AdditionalArgs)", re.I)
SECRET = re.compile(r"(?:^|[.])(?:api[_-]?key|password|privateKey|clientSecret|"
                    r"accessToken|refreshToken|sessionToken|webhookUrl)$", re.I)
LAN = re.compile(r"(?<![\w.])(?:192\.168|10\.\d{1,3}|172\.(?:1[6-9]|2\d|3[01])|"
                 r"169\.254|100\.(?:6[4-9]|[78]\d|9\d|1[01]\d|12[0-7]))"
                 r"\.\d{1,3}\.\d{1,3}(?![\d.])")
DEVICE = re.compile(r"\{0\.0\.\d\.[a-f0-9]{8}\}\.\{[a-f0-9-]{36}\}", re.I)
ACCOUNT = re.compile(r"[a-z]:[/\\]+Users[/\\]+(?![/\\]|(?:Public|Default|All Users)[/\\])[\w.-]+", re.I)
DRIVE = re.compile(r"(?<!\w)[abd-z]:[/\\]+\w", re.I)


def scan(name, text):
    if name.endswith(".json"):
        json.loads(text)  # Reject a damaged or incomplete export.
        key, end = "", 0
        for m in STRING.finditer(text):
            if m[2]:
                key, end = json.loads(m[1]), m.end()
                continue
            if text[end:m.start()].strip():
                key = ""
            end = m.end()
            value = json.loads(m[1]).strip()
            if not value:
                continue
            if ((name == PROFILE and key == "id" and value.strip("0-{}"))
                    or key.lower() == "moonlight.tvs" or SECRET.search(key)
                    or LAN.search(value) or DEVICE.search(value)
                    or ACCOUNT.search(value) or DRIVE.search(value)):
                yield text.count("\n", 0, m.start()) + 1, key if LABEL.fullmatch(key) else "field"
    else:
        readme = False
        for number, line in enumerate(text.splitlines(), 1):
            if "==WindhawkModReadme==" in line:
                readme = True
            elif "==/WindhawkModReadme==" in line:
                readme = False
            if readme or line.lstrip().startswith(("//", ";")):
                continue
            if LAN.search(line) or DEVICE.search(line) or ACCOUNT.search(line):
                yield number, "literal"


def main():
    flags = getattr(subprocess, "CREATE_NO_WINDOW", 0)
    try:
        raw = subprocess.check_output(
            ["git", "ls-files", "-z", "--", "*.json", "settings/*.reg", "mods/local/*.wh.cpp"],
            creationflags=flags, stderr=subprocess.DEVNULL, timeout=30)
        files = raw.decode("utf-8").rstrip("\0").split("\0")
        if not {"feed.json", "settings/mods-settings.json"}.issubset(files):
            return 2
    except (OSError, UnicodeError, subprocess.SubprocessError):
        return 2

    result = 0
    for name in files:
        path = Path(name)
        try:
            if path.is_symlink() or not path.resolve().is_relative_to(Path.cwd().resolve()):
                raise ValueError
            raw = path.read_bytes()
            codec = "utf-16" if raw[:2] in (b"\xff\xfe", b"\xfe\xff") else "utf-8-sig"
            for number, label in scan(name, raw.decode(codec)):
                print(f"{name}:{number} {label}")
                result = max(result, 1)
        except (OSError, ValueError, RecursionError):
            print(f"{name}:0 unreadable")
            result = 2
    return result


if __name__ == "__main__":
    sys.exit(main())
