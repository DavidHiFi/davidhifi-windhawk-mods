// ==WindhawkMod==
// @id              seamless-menu-uninstaller
// @name            Menu Uninstaller
// @description     Right-click an app, its shortcut or its folder to uninstall it, then choose what happens to anything it leaves behind
// @version         1.0.0
// @author          DavidHiFi, Piyush Das
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         GPL-3.0
// @include         explorer.exe
// @architecture    x86-64
// @compilerOptions -lole32 -loleaut32 -luuid -lshell32 -lshlwapi -luser32 -lgdi32 -lgdiplus -ldwmapi -ladvapi32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless Menu Uninstaller

Adds **Uninstall** to the right-click menu of an app, its shortcut, its Steam
shortcut or its folder.

## What happens

1. The app's own uninstaller starts, the same one Windows Settings would run.
2. The mod waits until Windows no longer lists the app. If you cancel the
   uninstaller, nothing is touched.
3. If the app left its folder or the shortcut you clicked behind, both are
   listed with their size. Nothing is removed until you press the button.

Select several apps to get a list, with **Uninstall all** at the end.

## What it never removes

- Windows, Program Files itself, a whole drive or a folder at the top of one
- your own folders, such as Documents, Downloads, Desktop and OneDrive
- app settings and saved data in AppData or ProgramData
- a folder that another installed app also uses
- links to other folders, network drives and USB drives
- registry entries

Leftovers go to the Recycle Bin. If something does not fit in the bin, Windows
asks before it is deleted for good.

## Good to know

- It works in the classic right-click menu. The short Windows 11 menu does not
  show it; choose "Show more options" there.
- Microsoft Store apps are not covered.

## Credits

Based on *Native Context Menu Uninstaller* by **Piyush Das**.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- showDesktop: true
  $name: Show on the desktop
  $description: Add Uninstall to the menu of desktop shortcuts as well as in folders.
- showOnFolders: true
  $name: Show on app folders
  $description: Add Uninstall when you right-click the folder an app is installed in.
- showIcon: true
  $name: Show an icon
  $description: Show a small bin beside the menu entry.
- askFirst: true
  $name: Ask before starting
  $description: Show a short question before the uninstaller starts. Uninstalling several apps always asks.
- quietUninstall: false
  $name: Quiet uninstall
  $description: Use the app's silent uninstaller when it has one. Off means you see the app's normal uninstaller.
- leftovers: recycle
  $name: Leftovers
  $description: What to offer for files the uninstaller leaves behind. You always confirm first.
  $options:
  - recycle: Move to the Recycle Bin
  - permanent: Delete permanently
  - leave: Leave them alone
- tellWhenClean: true
  $name: Say when nothing is left
  $description: Show a short message when an app is gone and left nothing behind.
- protectedApps: ""
  $name: Never offer these apps
  $description: App names, or parts of names, separated by semicolons.
- fontName: FiraCode Nerd Font
  $name: Font
  $description: Font used in the mod's own window.
*/
// ==/WindhawkModSettings==

#include <windhawk_utils.h>

#include <windows.h>

#include <commctrl.h>
#include <dwmapi.h>
#include <exdisp.h>
#include <gdiplus.h>
#include <shellapi.h>
#include <shlguid.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <shobjidl.h>
#include <tlhelp32.h>

#include <algorithm>
#include <atomic>
#include <cwctype>
#include <memory>
#include <optional>
#include <set>
#include <string>
#include <utility>
#include <vector>

namespace {

// ---------------------------------------------------------------------------
// Small helpers

template <class T>
class Com {
public:
    Com() = default;
    Com(const Com&) = delete;
    Com& operator=(const Com&) = delete;
    ~Com() {
        if (p_) {
            p_->Release();
        }
    }
    T** operator&() { return &p_; }
    T* operator->() const { return p_; }
    T* get() const { return p_; }
    explicit operator bool() const { return p_ != nullptr; }

private:
    T* p_ = nullptr;
};

class ExclusiveLock {
public:
    explicit ExclusiveLock(SRWLOCK& lock) : lock_(lock) {
        AcquireSRWLockExclusive(&lock_);
    }
    ~ExclusiveLock() { ReleaseSRWLockExclusive(&lock_); }
    ExclusiveLock(const ExclusiveLock&) = delete;
    ExclusiveLock& operator=(const ExclusiveLock&) = delete;

private:
    SRWLOCK& lock_;
};

bool SameText(const std::wstring& a, const std::wstring& b) {
    return CompareStringOrdinal(a.c_str(), static_cast<int>(a.size()),
                                b.c_str(), static_cast<int>(b.size()),
                                TRUE) == CSTR_EQUAL;
}

bool StartsWith(const std::wstring& text, const std::wstring& prefix) {
    return text.size() >= prefix.size() &&
           SameText(text.substr(0, prefix.size()), prefix);
}

bool EndsWith(const std::wstring& text, const std::wstring& suffix) {
    return text.size() >= suffix.size() &&
           SameText(text.substr(text.size() - suffix.size()), suffix);
}

std::wstring Trim(const std::wstring& text) {
    size_t first = text.find_first_not_of(L" \t\r\n");
    if (first == std::wstring::npos) {
        return {};
    }
    return text.substr(first, text.find_last_not_of(L" \t\r\n") - first + 1);
}

std::wstring ExpandVariables(const std::wstring& text) {
    if (text.find(L'%') == std::wstring::npos) {
        return text;
    }
    DWORD size = ExpandEnvironmentStringsW(text.c_str(), nullptr, 0);
    if (!size) {
        return text;
    }
    std::wstring out(size, L'\0');
    DWORD written = ExpandEnvironmentStringsW(text.c_str(), out.data(), size);
    if (!written || written > size) {
        return text;
    }
    out.resize(written - 1);
    return out;
}

std::wstring FileNameOf(const std::wstring& path) {
    size_t slash = path.find_last_of(L'\\');
    return slash == std::wstring::npos ? path : path.substr(slash + 1);
}

std::wstring FolderOf(const std::wstring& path) {
    size_t slash = path.find_last_of(L'\\');
    return slash == std::wstring::npos ? std::wstring() : path.substr(0, slash);
}

std::wstring StringSetting(PCWSTR name) {
    PCWSTR value = Wh_GetStringSetting(name);
    std::wstring out = value ? value : L"";
    Wh_FreeStringSetting(value);
    return out;
}

// ---------------------------------------------------------------------------
// Settings

enum class LeftoverMode { Recycle, Permanent, Leave };

struct Settings {
    bool showDesktop = true;
    bool showOnFolders = true;
    bool showIcon = true;
    bool askFirst = true;
    bool quietUninstall = false;
    LeftoverMode leftovers = LeftoverMode::Recycle;
    bool tellWhenClean = true;
    std::vector<std::wstring> protectedApps;
    std::wstring fontName = L"FiraCode Nerd Font";
};

SRWLOCK g_settingsLock = SRWLOCK_INIT;
Settings g_settings;

Settings CurrentSettings() {
    ExclusiveLock lock(g_settingsLock);
    return g_settings;
}

void LoadSettings() {
    Settings s;
    s.showDesktop = Wh_GetIntSetting(L"showDesktop") != 0;
    s.showOnFolders = Wh_GetIntSetting(L"showOnFolders") != 0;
    s.showIcon = Wh_GetIntSetting(L"showIcon") != 0;
    s.askFirst = Wh_GetIntSetting(L"askFirst") != 0;
    s.quietUninstall = Wh_GetIntSetting(L"quietUninstall") != 0;
    s.tellWhenClean = Wh_GetIntSetting(L"tellWhenClean") != 0;

    std::wstring mode = StringSetting(L"leftovers");
    if (mode == L"permanent") {
        s.leftovers = LeftoverMode::Permanent;
    } else if (mode == L"leave") {
        s.leftovers = LeftoverMode::Leave;
    }

    std::wstring list = StringSetting(L"protectedApps");
    size_t start = 0;
    while (start <= list.size()) {
        size_t end = list.find(L';', start);
        if (end == std::wstring::npos) {
            end = list.size();
        }
        std::wstring name = Trim(list.substr(start, end - start));
        if (!name.empty()) {
            s.protectedApps.push_back(std::move(name));
        }
        start = end + 1;
    }

    std::wstring font = Trim(StringSetting(L"fontName"));
    if (!font.empty() && font.size() < LF_FACESIZE) {
        s.fontName = std::move(font);
    }

    ExclusiveLock lock(g_settingsLock);
    g_settings = std::move(s);
}

// ---------------------------------------------------------------------------
// Paths

// Returns a full long path on a drive letter, or nothing. Network and device
// paths are dropped on purpose: no part of this mod works on them.
std::wstring NormalisePath(std::wstring path) {
    path = Trim(ExpandVariables(Trim(path)));
    if (!path.empty() && path.front() == L'"') {
        size_t end = path.find(L'"', 1);
        path = path.substr(1, end == std::wstring::npos ? end : end - 1);
        path = Trim(path);
    }
    std::replace(path.begin(), path.end(), L'/', L'\\');
    if (StartsWith(path, L"\\\\?\\") && path.size() > 6 && path[5] == L':') {
        path.erase(0, 4);
    }
    if (path.size() < 3 || !iswalpha(path[0]) || path[1] != L':' ||
        path[2] != L'\\') {
        return {};
    }

    DWORD size = GetFullPathNameW(path.c_str(), 0, nullptr, nullptr);
    if (!size) {
        return {};
    }
    std::wstring full(size, L'\0');
    DWORD written = GetFullPathNameW(path.c_str(), size, full.data(), nullptr);
    if (!written || written >= size) {
        return {};
    }
    full.resize(written);

    // Short names such as PROGRA~1 would slip past every comparison below.
    size = GetLongPathNameW(full.c_str(), nullptr, 0);
    if (size) {
        std::wstring longPath(size, L'\0');
        written = GetLongPathNameW(full.c_str(), longPath.data(), size);
        if (written && written < size) {
            longPath.resize(written);
            full = std::move(longPath);
        }
    }
    while (full.size() > 3 && full.back() == L'\\') {
        full.pop_back();
    }
    return full;
}

bool IsDriveRoot(const std::wstring& path) {
    return path.size() <= 3;
}

// True when path is parent or lies below it.
bool IsWithin(const std::wstring& path, const std::wstring& parent) {
    if (path.empty() || parent.empty()) {
        return false;
    }
    if (SameText(path, parent)) {
        return true;
    }
    return StartsWith(path, parent.back() == L'\\' ? parent : parent + L"\\");
}

bool Overlaps(const std::wstring& a, const std::wstring& b) {
    return IsWithin(a, b) || IsWithin(b, a);
}

bool IsFile(const std::wstring& path) {
    DWORD attributes = GetFileAttributesW(path.c_str());
    return attributes != INVALID_FILE_ATTRIBUTES &&
           !(attributes & FILE_ATTRIBUTE_DIRECTORY);
}

bool IsFolder(const std::wstring& path) {
    DWORD attributes = GetFileAttributesW(path.c_str());
    return attributes != INVALID_FILE_ATTRIBUTES &&
           (attributes & FILE_ATTRIBUTE_DIRECTORY);
}

// Only a clear "not there" counts. An access error must not look like a
// removed file.
bool IsMissing(const std::wstring& path) {
    if (GetFileAttributesW(path.c_str()) != INVALID_FILE_ATTRIBUTES) {
        return false;
    }
    DWORD error = GetLastError();
    return error == ERROR_FILE_NOT_FOUND || error == ERROR_PATH_NOT_FOUND;
}

// Where the path really leads once links in the parent folders are followed.
std::wstring RealPath(const std::wstring& path) {
    HANDLE file = CreateFileW(
        path.c_str(), FILE_READ_ATTRIBUTES,
        FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, nullptr,
        OPEN_EXISTING,
        FILE_FLAG_BACKUP_SEMANTICS | FILE_FLAG_OPEN_REPARSE_POINT, nullptr);
    if (file == INVALID_HANDLE_VALUE) {
        return {};
    }
    std::wstring out;
    DWORD size = GetFinalPathNameByHandleW(file, nullptr, 0, VOLUME_NAME_DOS);
    if (size) {
        out.resize(size);
        DWORD written = GetFinalPathNameByHandleW(file, out.data(), size,
                                                  VOLUME_NAME_DOS);
        out.resize(written < size ? written : 0);
    }
    CloseHandle(file);
    return NormalisePath(out);
}

std::wstring SystemFolder() {
    UINT size = GetSystemDirectoryW(nullptr, 0);
    std::wstring out(size, L'\0');
    UINT written = GetSystemDirectoryW(out.data(), size);
    out.resize(written < size ? written : 0);
    return out;
}

// ---------------------------------------------------------------------------
// Installed apps

struct App {
    HKEY root = nullptr;
    REGSAM view = 0;
    std::wstring key;
    std::wstring name;
    std::wstring uninstall;
    std::wstring quiet;
    std::wstring location;        // normalised
    std::wstring iconFile;        // normalised
    std::wstring uninstallFile;   // normalised, empty for shared tools
    bool offered = false;
    // Filled in for the app that was clicked.
    std::wstring clickedProgram;
    std::wstring clickedShortcut;
    std::wstring ownFolder;
};

constexpr wchar_t kUninstallKey[] =
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall";

std::wstring ReadString(HKEY key, PCWSTR name) {
    std::wstring value;
    for (int attempt = 0; attempt < 4; attempt++) {
        DWORD type = 0;
        DWORD bytes = 0;
        if (RegQueryValueExW(key, name, nullptr, &type, nullptr, &bytes) !=
                ERROR_SUCCESS ||
            (type != REG_SZ && type != REG_EXPAND_SZ) || !bytes) {
            return {};
        }
        value.assign(bytes / sizeof(wchar_t) + 1, L'\0');
        DWORD room = static_cast<DWORD>(value.size() * sizeof(wchar_t));
        LSTATUS status =
            RegQueryValueExW(key, name, nullptr, &type,
                             reinterpret_cast<BYTE*>(value.data()), &room);
        if (status == ERROR_SUCCESS) {
            value.resize(wcslen(value.c_str()));
            return Trim(value);
        }
        if (status != ERROR_MORE_DATA) {
            return {};
        }
    }
    return {};
}

DWORD ReadNumber(HKEY key, PCWSTR name) {
    DWORD value = 0;
    DWORD bytes = sizeof(value);
    DWORD type = 0;
    if (RegQueryValueExW(key, name, nullptr, &type,
                         reinterpret_cast<BYTE*>(&value),
                         &bytes) != ERROR_SUCCESS ||
        type != REG_DWORD) {
        return 0;
    }
    return value;
}

struct Command {
    std::wstring file;
    std::wstring arguments;
};

bool IsProgramFile(const std::wstring& path) {
    return EndsWith(path, L".exe") || EndsWith(path, L".com") ||
           EndsWith(path, L".bat") || EndsWith(path, L".cmd");
}

// Splits an uninstall command. Without quotes the program is the first piece
// that ends in .exe and is a real file, so C:\Program is never tried.
std::optional<Command> SplitCommand(const std::wstring& raw) {
    std::wstring text = Trim(ExpandVariables(raw));
    if (text.empty()) {
        return std::nullopt;
    }

    std::wstring system = SystemFolder();
    auto resolve = [&system](const std::wstring& piece) -> std::wstring {
        if (piece.find_first_of(L"\\/:") == std::wstring::npos) {
            std::wstring name = piece;
            if (!IsProgramFile(name)) {
                name += L".exe";
            }
            std::wstring path = system + L"\\" + name;
            return !system.empty() && IsFile(path) ? path : std::wstring();
        }
        std::wstring path = NormalisePath(piece);
        return IsProgramFile(path) && IsFile(path) ? path : std::wstring();
    };

    if (text.front() == L'"') {
        size_t end = text.find(L'"', 1);
        if (end == std::wstring::npos) {
            return std::nullopt;
        }
        std::wstring file = resolve(Trim(text.substr(1, end - 1)));
        if (file.empty()) {
            return std::nullopt;
        }
        return Command{file, Trim(text.substr(end + 1))};
    }

    for (size_t i = 1; i <= text.size(); i++) {
        if (i != text.size() && text[i] != L' ' && text[i] != L'\t') {
            continue;
        }
        std::wstring piece = text.substr(0, i);
        bool bareName = piece.find_first_of(L"\\/:") == std::wstring::npos;
        if (!bareName && !IsProgramFile(piece)) {
            continue;
        }
        std::wstring file = resolve(piece);
        if (!file.empty()) {
            return Command{file, Trim(text.substr(i))};
        }
        if (bareName) {
            return std::nullopt;
        }
    }
    return std::nullopt;
}

std::wstring FindProductCode(const std::wstring& text) {
    for (size_t open = text.find(L'{'); open != std::wstring::npos;
         open = text.find(L'{', open + 1)) {
        std::wstring code = text.substr(open, 38);
        GUID guid;
        if (code.size() == 38 && code.back() == L'}' &&
            SUCCEEDED(CLSIDFromString(code.c_str(), &guid))) {
            return code;
        }
    }
    return {};
}

App ReadApp(HKEY root, REGSAM view, HKEY key, std::wstring keyName) {
    App app;
    app.root = root;
    app.view = view;
    app.key = std::move(keyName);
    app.name = ReadString(key, L"DisplayName");
    app.uninstall = ReadString(key, L"UninstallString");
    app.quiet = ReadString(key, L"QuietUninstallString");
    app.location = NormalisePath(ReadString(key, L"InstallLocation"));

    std::wstring icon = ReadString(key, L"DisplayIcon");
    size_t comma = icon.find_last_of(L',');
    if (comma != std::wstring::npos &&
        icon.find_first_not_of(L" -0123456789", comma + 1) ==
            std::wstring::npos) {
        icon.resize(comma);
    }
    app.iconFile = NormalisePath(icon);

    // steam.exe steam://uninstall/N belongs to Steam, not to the game, so a
    // launcher's own folder says nothing about this app.
    if (app.uninstall.find(L"://") == std::wstring::npos) {
        if (auto command = SplitCommand(app.uninstall)) {
            if (!IsWithin(command->file, FolderOf(SystemFolder()))) {
                app.uninstallFile = command->file;
            }
        }
    }

    app.offered = !app.name.empty() && !app.uninstall.empty() &&
                  !ReadNumber(key, L"SystemComponent") &&
                  !ReadNumber(key, L"NoRemove") &&
                  ReadString(key, L"ParentKeyName").empty() &&
                  ReadString(key, L"ReleaseType").empty();
    return app;
}

// Returns false when any list could not be read in full. Clean-up must not run
// on half a list, because it would miss another app that uses the same folder.
bool ReadInstalledApps(std::vector<App>& apps) {
    struct Source {
        HKEY root;
        REGSAM view;
    };
    const Source sources[] = {
        {HKEY_CURRENT_USER, KEY_WOW64_64KEY},
        {HKEY_LOCAL_MACHINE, KEY_WOW64_64KEY},
        {HKEY_LOCAL_MACHINE, KEY_WOW64_32KEY},
    };
    bool complete = true;
    for (const Source& source : sources) {
        HKEY list = nullptr;
        LSTATUS status = RegOpenKeyExW(source.root, kUninstallKey, 0,
                                       KEY_READ | source.view, &list);
        if (status == ERROR_FILE_NOT_FOUND) {
            continue;
        }
        if (status != ERROR_SUCCESS) {
            complete = false;
            continue;
        }
        for (DWORD index = 0;; index++) {
            std::wstring name(256, L'\0');  // A key name is at most 255.
            DWORD length = 256;
            status = RegEnumKeyExW(list, index, name.data(), &length, nullptr,
                                   nullptr, nullptr, nullptr);
            if (status == ERROR_NO_MORE_ITEMS) {
                break;
            }
            if (status != ERROR_SUCCESS) {
                complete = false;
                break;
            }
            name.resize(length);
            HKEY key = nullptr;
            status = RegOpenKeyExW(list, name.c_str(), 0,
                                   KEY_READ | source.view, &key);
            if (status == ERROR_SUCCESS) {
                apps.push_back(
                    ReadApp(source.root, source.view, key, std::move(name)));
                RegCloseKey(key);
            } else if (status != ERROR_FILE_NOT_FOUND) {
                complete = false;
            }
        }
        RegCloseKey(list);
    }
    return complete;
}

bool IsEntryGone(const App& app) {
    HKEY key = nullptr;
    std::wstring path = std::wstring(kUninstallKey) + L"\\" + app.key;
    LSTATUS status =
        RegOpenKeyExW(app.root, path.c_str(), 0, KEY_READ | app.view, &key);
    if (status == ERROR_SUCCESS) {
        RegCloseKey(key);
        return false;
    }
    return status == ERROR_FILE_NOT_FOUND || status == ERROR_PATH_NOT_FOUND;
}

// ---------------------------------------------------------------------------
// What may be removed

class SafetyRules {
public:
    SafetyRules() {
        ok_ = ReadInstalledApps(apps_);

        struct Known {
            const KNOWNFOLDERID& id;
            bool required;
            bool holdsUserPrograms;
        };
        // Nothing inside these is ever removed.
        const Known areas[] = {
            {FOLDERID_Windows, true, false},
            {FOLDERID_ProgramData, true, false},
            {FOLDERID_UserProfiles, true, true},
            {FOLDERID_Profile, true, true},
            {FOLDERID_LocalAppData, true, true},
            {FOLDERID_RoamingAppData, true, false},
            {FOLDERID_LocalAppDataLow, true, false},
            {FOLDERID_Public, true, false},
            {FOLDERID_Desktop, true, false},
            {FOLDERID_Documents, true, false},
            {FOLDERID_Downloads, true, false},
            {FOLDERID_Music, true, false},
            {FOLDERID_Pictures, true, false},
            {FOLDERID_Videos, true, false},
            {FOLDERID_Favorites, false, false},
            {FOLDERID_Contacts, false, false},
            {FOLDERID_Links, false, false},
            {FOLDERID_SavedGames, false, false},
            {FOLDERID_SavedSearches, false, false},
            {FOLDERID_Objects3D, false, false},
            {FOLDERID_SkyDrive, false, false},
            {FOLDERID_StartMenu, true, false},
            {FOLDERID_CommonStartMenu, true, false},
            {FOLDERID_ProgramFilesCommon, true, false},
            {FOLDERID_ProgramFilesCommonX86, true, false},
            {FOLDERID_UserProgramFilesCommon, false, false},
        };
        for (const Known& area : areas) {
            std::wstring path = KnownFolder(area.id);
            if (!path.empty()) {
                areas_.push_back({path, area.holdsUserPrograms});
            } else if (area.required) {
                ok_ = false;
            }
        }
        for (PCWSTR variable :
             {L"%OneDrive%", L"%OneDriveConsumer%", L"%OneDriveCommercial%"}) {
            std::wstring path = NormalisePath(variable);
            if (!path.empty()) {
                areas_.push_back({path, false});
            }
        }

        // These hold many apps: never the folder itself or anything above it.
        for (const KNOWNFOLDERID* id :
             {&FOLDERID_ProgramFiles, &FOLDERID_ProgramFilesX86}) {
            std::wstring path = KnownFolder(*id);
            if (path.empty()) {
                ok_ = false;
                continue;
            }
            programRoots_.push_back(path);
            for (PCWSTR name :
                 {L"WindowsApps", L"ModifiableWindowsApps", L"Windows Defender",
                  L"Windows Defender Advanced Threat Protection",
                  L"Windows NT", L"Windows Mail", L"Windows Media Player",
                  L"Windows Photo Viewer", L"Windows Security",
                  L"WindowsPowerShell", L"Internet Explorer", L"dotnet",
                  L"InstallShield Installation Information", L"Package Cache",
                  L"Reference Assemblies", L"MSBuild", L"Microsoft SDKs",
                  L"Windows Kits", L"Uninstall Information"}) {
                areas_.push_back({path + L"\\" + name, false});
            }
        }
        userPrograms_ = KnownFolder(FOLDERID_UserProgramFiles);
        if (!userPrograms_.empty()) {
            programRoots_.push_back(userPrograms_);
        }
    }

    // Empty means the folder may be offered. Otherwise it says why not.
    std::wstring WhyKeepFolder(const std::wstring& folder) const {
        if (!ok_) {
            return L"the list of installed apps could not be read";
        }
        std::wstring path = NormalisePath(folder);
        DWORD attributes = GetFileAttributesW(path.c_str());
        if (path.empty() || attributes == INVALID_FILE_ATTRIBUTES ||
            !(attributes & FILE_ATTRIBUTE_DIRECTORY)) {
            return L"it could not be read";
        }
        if (attributes & FILE_ATTRIBUTE_REPARSE_POINT) {
            return L"it is a link to another folder";
        }
        if (attributes & FILE_ATTRIBUTE_SYSTEM) {
            return L"Windows marks it as a system folder";
        }
        if (GetDriveTypeW(path.substr(0, 3).c_str()) != DRIVE_FIXED) {
            return L"it is not on a built-in drive";
        }
        std::wstring real = RealPath(path);
        if (real.empty()) {
            return L"it could not be read";
        }
        std::wstring reason = WhyKeepPath(path);
        return reason.empty() ? WhyKeepPath(real) : reason;
    }

private:
    struct Area {
        std::wstring path;
        bool holdsUserPrograms;
    };

    static std::wstring KnownFolder(REFKNOWNFOLDERID id) {
        PWSTR raw = nullptr;
        std::wstring path;
        if (SUCCEEDED(
                SHGetKnownFolderPath(id, KF_FLAG_DONT_VERIFY, nullptr, &raw))) {
            path = NormalisePath(raw);
        }
        CoTaskMemFree(raw);
        return path;
    }

    static bool HasSharedName(const std::wstring& path) {
        std::wstring name = FileNameOf(path);
        for (PCWSTR shared :
             {L"common", L"steamapps", L"games", L"game", L"apps", L"app",
              L"applications", L"programs", L"program", L"tools", L"tool",
              L"utilities", L"software", L"portable", L"portable apps",
              L"bin", L"lib", L"shared", L"data", L"downloads", L"documents",
              L"desktop", L"backup", L"backups", L"projects", L"work", L"temp",
              L"tmp", L"users", L"library", L"steamlibrary", L"epic games",
              L"gog games", L"microsoft", L"google", L"program files",
              L"program files (x86)"}) {
            if (SameText(name, shared)) {
                return true;
            }
        }
        return false;
    }

    std::wstring WhyKeepPath(const std::wstring& path) const {
        if (IsDriveRoot(path) || FolderOf(path).size() <= 2) {
            return L"it sits at the top of a drive";
        }
        for (const std::wstring& root : programRoots_) {
            if (IsWithin(root, path)) {
                return L"it holds other apps";
            }
        }
        bool userProgram = !userPrograms_.empty() &&
                           IsWithin(path, userPrograms_);
        for (const Area& area : areas_) {
            if (IsWithin(area.path, path)) {
                return L"it holds Windows or personal files";
            }
            if (IsWithin(path, area.path) &&
                !(userProgram && area.holdsUserPrograms)) {
                return L"it is in a Windows or personal folder";
            }
        }
        if (HasSharedName(path)) {
            return L"its name suggests other things share it";
        }
        for (const App& app : apps_) {
            for (const std::wstring& used :
                 {app.location, FolderOf(app.iconFile),
                  FolderOf(app.uninstallFile)}) {
                if (used.size() > 3 && !IsProgramRootOrAbove(used) &&
                    Overlaps(path, used)) {
                    return (app.name.empty() ? std::wstring(L"another app")
                                             : app.name) +
                           L" uses it";
                }
            }
        }
        return {};
    }

    // Some apps register Program Files itself as their folder. Taken at its
    // word, that would claim every other app's folder too.
    bool IsProgramRootOrAbove(const std::wstring& path) const {
        for (const std::wstring& root : programRoots_) {
            if (IsWithin(root, path)) {
                return true;
            }
        }
        return false;
    }

    bool ok_ = false;
    std::vector<App> apps_;
    std::vector<Area> areas_;
    std::vector<std::wstring> programRoots_;
    std::wstring userPrograms_;
};

struct FolderContents {
    unsigned long long files = 0;
    unsigned long long bytes = 0;
    bool complete = true;
    bool hasLinks = false;

    bool operator==(const FolderContents&) const = default;
};

FolderContents ScanFolder(const std::wstring& folder, size_t limit,
                          DWORD milliseconds) {
    FolderContents out;
    ULONGLONG end = GetTickCount64() + milliseconds;
    size_t entries = 0;
    std::vector<std::wstring> pending{folder};
    while (!pending.empty()) {
        std::wstring current = std::move(pending.back());
        pending.pop_back();
        WIN32_FIND_DATAW data;
        HANDLE find = FindFirstFileExW((current + L"\\*").c_str(),
                                       FindExInfoBasic, &data,
                                       FindExSearchNameMatch, nullptr, 0);
        if (find == INVALID_HANDLE_VALUE) {
            out.complete = false;
            continue;
        }
        do {
            if (!wcscmp(data.cFileName, L".") ||
                !wcscmp(data.cFileName, L"..")) {
                continue;
            }
            if (++entries > limit || GetTickCount64() > end) {
                out.complete = false;
                FindClose(find);
                return out;
            }
            if (data.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT) {
                out.hasLinks = true;
            } else if (data.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
                pending.push_back(current + L"\\" + data.cFileName);
            } else {
                out.files++;
                out.bytes += (static_cast<unsigned long long>(
                                  data.nFileSizeHigh)
                              << 32) |
                             data.nFileSizeLow;
            }
        } while (FindNextFileW(find, &data));
        if (GetLastError() != ERROR_NO_MORE_FILES) {
            out.complete = false;
        }
        FindClose(find);
    }
    return out;
}

std::wstring ShortcutTarget(const std::wstring& shortcut) {
    Com<IShellLinkW> link;
    if (FAILED(CoCreateInstance(CLSID_ShellLink, nullptr, CLSCTX_INPROC_SERVER,
                                IID_PPV_ARGS(&link)))) {
        return {};
    }
    Com<IPersistFile> file;
    if (FAILED(link->QueryInterface(IID_PPV_ARGS(&file))) ||
        FAILED(file->Load(shortcut.c_str(),
                          STGM_READ | STGM_SHARE_DENY_NONE))) {
        return {};
    }
    std::wstring target(32768, L'\0');  // The longest path Windows allows.
    if (link->GetPath(target.data(), static_cast<int>(target.size()), nullptr,
                      SLGP_RAWPATH) != S_OK) {
        return {};
    }
    target.resize(wcslen(target.c_str()));
    return NormalisePath(target);
}

// A shortcut is only clutter once the program it opens has gone.
bool IsDeadShortcut(const std::wstring& shortcut) {
    DWORD attributes = GetFileAttributesW(shortcut.c_str());
    if (attributes == INVALID_FILE_ATTRIBUTES ||
        (attributes &
         (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_REPARSE_POINT)) ||
        !EndsWith(shortcut, L".lnk")) {
        return false;
    }
    std::wstring target = ShortcutTarget(shortcut);
    return !target.empty() &&
           GetDriveTypeW(target.substr(0, 3).c_str()) == DRIVE_FIXED &&
           IsMissing(target);
}

// The folder that can be shown to belong to the app. The registry alone is not
// enough: one of the app's own files has to be in it.
std::wstring FindOwnFolder(const App& app) {
    auto holdsAppFile = [&app](const std::wstring& folder) {
        return IsWithin(app.iconFile, folder) ||
               IsWithin(app.uninstallFile, folder) ||
               IsWithin(app.clickedProgram, folder);
    };
    if (!app.location.empty()) {
        return IsFolder(app.location) && holdsAppFile(app.location)
                   ? app.location
                   : std::wstring();
    }
    std::wstring folder = FolderOf(app.uninstallFile);
    bool secondFile = IsWithin(app.clickedProgram, folder) ||
                      (IsWithin(app.iconFile, folder) &&
                       !SameText(app.iconFile, app.uninstallFile));
    return secondFile ? folder : std::wstring();
}

// ---------------------------------------------------------------------------
// Matching the clicked item to an app

struct ClickedItem {
    std::wstring path;
    bool folder = false;
};

std::wstring InstallerShortcutProduct(const std::wstring& shortcut) {
    using MsiGetShortcutTargetW_t =
        UINT(WINAPI*)(LPCWSTR, LPWSTR, LPWSTR, LPWSTR);
    static const auto getTarget = []() -> MsiGetShortcutTargetW_t {
        HMODULE msi =
            LoadLibraryExW(L"msi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
        return msi ? reinterpret_cast<MsiGetShortcutTargetW_t>(
                         GetProcAddress(msi, "MsiGetShortcutTargetW"))
                   : nullptr;
    }();
    // Sizes set by the Windows Installer documentation.
    wchar_t product[39] = {};
    wchar_t feature[39] = {};
    wchar_t component[39] = {};
    if (!getTarget || getTarget(shortcut.c_str(), product, feature,
                                component) != ERROR_SUCCESS) {
        return {};
    }
    return product;
}

std::wstring SteamGameKey(const std::wstring& file) {
    std::wstring url(2048, L'\0');
    DWORD length = GetPrivateProfileStringW(L"InternetShortcut", L"URL", L"",
                                            url.data(), 2048, file.c_str());
    url.resize(length);
    const std::wstring prefix = L"steam://rungameid/";
    if (!StartsWith(url, prefix)) {
        return {};
    }
    std::wstring id = url.substr(prefix.size());
    if (id.empty() ||
        id.find_first_not_of(L"0123456789") != std::wstring::npos) {
        return {};
    }
    return L"Steam App " + id;
}

bool IsProtectedByName(const App& app, const Settings& settings) {
    for (const std::wstring& name : settings.protectedApps) {
        if (StrStrIW(app.name.c_str(), name.c_str())) {
            return true;
        }
    }
    return false;
}

bool IsUsableAppFolder(const std::wstring& folder) {
    return folder.size() > 3 && FolderOf(folder).size() > 2 &&
           !SameText(FileNameOf(folder), L"Program Files") &&
           !SameText(FileNameOf(folder), L"Program Files (x86)");
}

void MatchItem(const ClickedItem& item, const std::vector<App>& installed,
               const Settings& settings, std::vector<App>& found) {
    std::wstring program;
    std::wstring shortcut;
    std::wstring key;
    if (!item.folder) {
        if (EndsWith(item.path, L".exe")) {
            program = item.path;
        } else if (EndsWith(item.path, L".lnk")) {
            shortcut = item.path;
            key = InstallerShortcutProduct(shortcut);
            program = ShortcutTarget(shortcut);
            if (!EndsWith(program, L".exe")) {
                program.clear();
            }
        } else if (EndsWith(item.path, L".url")) {
            key = SteamGameKey(item.path);
        }
        if (program.empty() && key.empty()) {
            return;
        }
    }
    if (!program.empty() && IsWithin(program, FolderOf(SystemFolder()))) {
        program.clear();
    }

    size_t best = 0;
    std::vector<App> matches;
    for (const App& app : installed) {
        if (!app.offered || IsProtectedByName(app, settings)) {
            continue;
        }
        size_t score = 0;
        std::wstring uninstallFolder = FolderOf(app.uninstallFile);
        if (item.folder) {
            if ((IsUsableAppFolder(app.location) &&
                 SameText(app.location, item.path)) ||
                (IsUsableAppFolder(uninstallFolder) &&
                 SameText(uninstallFolder, item.path))) {
                score = 1;
            }
        } else if (!key.empty() && SameText(app.key, key)) {
            score = 1000000;
        } else if (!program.empty()) {
            if (SameText(app.iconFile, program)) {
                score = 500000;
            } else if (IsUsableAppFolder(app.location) &&
                       IsWithin(program, app.location)) {
                score = 100000 + app.location.size();
            } else if (IsUsableAppFolder(uninstallFolder) &&
                       IsWithin(program, uninstallFolder)) {
                score = 1 + uninstallFolder.size();
            }
        }
        if (!score || score < best) {
            continue;
        }
        if (score > best) {
            best = score;
            matches.clear();
        }
        App match = app;
        match.clickedProgram = program;
        match.clickedShortcut = shortcut;
        matches.push_back(std::move(match));
    }

    for (App& match : matches) {
        bool known = std::any_of(
            found.begin(), found.end(), [&match](const App& other) {
                return SameText(other.uninstall, match.uninstall) &&
                       SameText(other.name, match.name);
            });
        if (!known) {
            found.push_back(std::move(match));
        }
    }
}

// ---------------------------------------------------------------------------
// Shared state

struct Job {
    std::vector<App> apps;
};

constexpr UINT WM_APP_JOB = WM_APP + 1;
constexpr UINT WM_APP_STOP = WM_APP + 2;
constexpr UINT WM_APP_ACTION = WM_APP + 3;

std::atomic<bool> g_stopping{false};
std::atomic<bool> g_busy{false};
std::atomic<int> g_hookCalls{0};
std::atomic<int> g_dragging{0};

SRWLOCK g_workerLock = SRWLOCK_INIT;
std::optional<Job> g_pending;   // g_workerLock
HWND g_window = nullptr;        // g_workerLock
HANDLE g_worker = nullptr;      // g_workerLock
bool g_workerRunning = false;   // g_workerLock

SRWLOCK g_menuLock = SRWLOCK_INIT;
std::vector<HWND> g_menuOwners;  // g_menuLock

thread_local bool t_inMenu = false;

HMODULE ThisModule(DWORD flags) {
    HMODULE module = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | flags,
                       reinterpret_cast<LPCWSTR>(&ThisModule), &module);
    return module;
}

// ---------------------------------------------------------------------------
// Running an uninstaller

struct LaunchResult {
    bool started = false;
    std::wstring problem;
    HANDLE process = nullptr;
};

LaunchResult StartUninstaller(const App& app, bool quiet, HWND owner) {
    LaunchResult result;
    bool useQuiet = quiet && !app.quiet.empty();
    auto command = SplitCommand(useQuiet ? app.quiet : app.uninstall);
    if (!command) {
        result.problem = L"Its uninstaller could not be found.";
        return result;
    }
    // Many installers register msiexec /I, which opens the repair page.
    if (SameText(FileNameOf(command->file), L"msiexec.exe")) {
        std::wstring code = FindProductCode(command->arguments);
        if (code.empty()) {
            code = FindProductCode(app.key);
        }
        if (code.empty()) {
            result.problem = L"Its uninstall entry is damaged.";
            return result;
        }
        command->file = SystemFolder() + L"\\msiexec.exe";
        command->arguments = L"/X" + code;
        if (quiet) {
            command->arguments += L" /passive /norestart";
        }
    }

    // Starting in System32 keeps this from holding the app's folder open.
    std::wstring folder = SystemFolder();
    SHELLEXECUTEINFOW info = {sizeof(info)};
    info.fMask =
        SEE_MASK_NOCLOSEPROCESS | SEE_MASK_NOASYNC | SEE_MASK_FLAG_NO_UI;
    info.hwnd = owner;
    info.lpFile = command->file.c_str();
    info.lpParameters = command->arguments.c_str();
    info.lpDirectory = folder.c_str();
    info.nShow = SW_SHOWNORMAL;
    if (!ShellExecuteExW(&info)) {
        result.problem = GetLastError() == ERROR_CANCELLED
                             ? L"You chose not to let the uninstaller run."
                             : L"Windows could not start its uninstaller.";
        return result;
    }
    result.started = true;
    result.process = info.hProcess;
    return result;
}

// Follows the uninstaller and everything it starts. Many copy themselves to
// the temp folder and let the first process end at once.
class ProcessTree {
public:
    ProcessTree() = default;
    ProcessTree(const ProcessTree&) = delete;
    ProcessTree& operator=(const ProcessTree&) = delete;
    ~ProcessTree() { Reset(); }

    void Reset() {
        if (root_) {
            CloseHandle(root_);  // Keeping it open stops the id being reused.
            root_ = nullptr;
        }
        known_.clear();
        GetSystemTimeAsFileTime(&start_);
    }

    void Attach(HANDLE process) {
        root_ = process;
        if (process) {
            known_.insert(GetProcessId(process));
        }
    }

    int CountRunning() {
        if (known_.empty()) {
            return 0;
        }
        HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
        if (snapshot == INVALID_HANDLE_VALUE) {
            return 1;  // Not knowing must not look like "finished".
        }
        std::vector<std::pair<DWORD, DWORD>> processes;
        PROCESSENTRY32W entry = {sizeof(entry)};
        for (BOOL more = Process32FirstW(snapshot, &entry); more;
             more = Process32NextW(snapshot, &entry)) {
            processes.emplace_back(entry.th32ProcessID,
                                   entry.th32ParentProcessID);
        }
        CloseHandle(snapshot);

        for (bool added = true; added;) {
            added = false;
            for (auto [id, parent] : processes) {
                if (known_.count(parent) && !known_.count(id) &&
                    StartedSince(id)) {
                    known_.insert(id);
                    added = true;
                }
            }
        }
        int running = 0;
        for (auto [id, parent] : processes) {
            if (!known_.count(id)) {
                continue;
            }
            if (root_ && id == GetProcessId(root_) &&
                WaitForSingleObject(root_, 0) == WAIT_OBJECT_0) {
                continue;
            }
            running++;
        }
        return running;
    }

private:
    bool StartedSince(DWORD id) const {
        HANDLE process =
            OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, id);
        if (!process) {
            return true;
        }
        FILETIME created, exited, kernel, user;
        bool since = true;
        if (GetProcessTimes(process, &created, &exited, &kernel, &user)) {
            since = CompareFileTime(&created, &start_) >= 0;
        }
        CloseHandle(process);
        return since;
    }

    HANDLE root_ = nullptr;
    FILETIME start_ = {};
    std::set<DWORD> known_;
};

// ---------------------------------------------------------------------------
// The mod's own window

constexpr COLORREF kBase = RGB(0x1E, 0x1E, 0x2E);
constexpr COLORREF kText = RGB(0xCD, 0xD6, 0xF4);
constexpr COLORREF kMuted = RGB(0xA6, 0xAD, 0xC8);
constexpr COLORREF kEdge = RGB(0x45, 0x47, 0x5A);
constexpr COLORREF kHover = RGB(0x31, 0x32, 0x44);
constexpr COLORREF kField = RGB(0x18, 0x18, 0x25);
constexpr COLORREF kBlue = RGB(0x89, 0xB4, 0xFA);
constexpr COLORREF kMauve = RGB(0xCB, 0xA6, 0xF7);

constexpr wchar_t kWindowClass[] = L"SeamlessMenuUninstallerWindow";

constexpr int kIdUninstall = 101;
constexpr int kIdRemove = 102;
constexpr int kIdHeading = 201;
constexpr int kIdBody = 202;
constexpr int kIdFirstRow = 300;
constexpr size_t kMaxRows = 8;

Gdiplus::Color GpColor(COLORREF color) {
    return Gdiplus::Color(255, GetRValue(color), GetGValue(color),
                          GetBValue(color));
}

void AddRoundRect(Gdiplus::GraphicsPath& path, const Gdiplus::RectF& r,
                  float radius) {
    float d = std::min<float>(radius * 2, std::min<float>(r.Width, r.Height));
    path.AddArc(r.X, r.Y, d, d, 180, 90);
    path.AddArc(r.X + r.Width - d, r.Y, d, d, 270, 90);
    path.AddArc(r.X + r.Width - d, r.Y + r.Height - d, d, d, 0, 90);
    path.AddArc(r.X, r.Y + r.Height - d, d, d, 90, 90);
    path.CloseFigure();
}

std::wstring SizeText(unsigned long long bytes) {
    wchar_t text[64] = {};
    StrFormatByteSizeW(static_cast<LONGLONG>(bytes), text, ARRAYSIZE(text));
    return text;
}

class JobWindow {
public:
    void Run(Job job) {
        settings_ = CurrentSettings();
        job_ = std::move(job);
        background_ = CreateSolidBrush(kBase);
        if (!Create()) {
            DeleteObject(background_);
            g_busy = false;
            return;
        }
        Begin();
        ShowWindow(hwnd_, SW_SHOW);

        MSG message;
        while (GetMessageW(&message, nullptr, 0, 0) > 0) {
            if (!IsDialogMessageW(hwnd_, &message)) {
                TranslateMessage(&message);
                DispatchMessageW(&message);
            }
        }
        DeleteFonts();
        DeleteObject(background_);
        g_busy = false;
    }

    static bool RegisterWindowClass(HINSTANCE instance) {
        WNDCLASSEXW wc = {sizeof(wc)};
        wc.lpfnWndProc = WindowProc;
        wc.hInstance = instance;
        wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
        wc.lpszClassName = kWindowClass;
        return RegisterClassExW(&wc) != 0;
    }

private:
    enum class Page { None, Confirm, Running, StillInstalled, Leftovers, Done };

    struct Row {
        std::wstring path;
        std::wstring detail;
        bool folder = false;
        bool checked = false;
    };
    struct ButtonSpec {
        int id;
        std::wstring text;
    };
    struct Content {
        std::wstring heading;
        std::wstring body;
        std::vector<Row> rows;
        std::vector<ButtonSpec> buttons;  // left to right
        int focus = IDCANCEL;
    };

    bool Create() {
        POINT cursor = {};
        GetCursorPos(&cursor);
        MONITORINFO monitor = {sizeof(monitor)};
        GetMonitorInfoW(MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST),
                        &monitor);
        workArea_ = monitor.rcWork;
        hwnd_ = CreateWindowExW(
            0, kWindowClass, L"Uninstall",
            WS_POPUP | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX |
                WS_CLIPCHILDREN,
            workArea_.left, workArea_.top, 100, 100, nullptr, nullptr,
            ThisModule(GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT), this);
        if (!hwnd_) {
            return false;
        }
        dpi_ = GetDpiForWindow(hwnd_);
        CreateFonts();

        // 20 dark title bar, 33 round corners, 34 edge, 35 title, 36 its text.
        auto attribute = [this](DWORD id, DWORD value) {
            DwmSetWindowAttribute(hwnd_, id, &value, sizeof(value));
        };
        attribute(20, TRUE);
        attribute(33, 2);
        attribute(34, kEdge);
        attribute(35, kBase);
        attribute(36, kText);

        {
            ExclusiveLock lock(g_workerLock);
            g_window = hwnd_;
        }
        // The mod may have been switched off before the window was published.
        if (g_stopping) {
            PostMessageW(hwnd_, WM_APP_STOP, 0, 0);
        }
        SetTimer(hwnd_, 1, 1000, nullptr);
        return true;
    }

    int Scale(int value) const { return MulDiv(value, dpi_, 96); }

    HFONT MakeFont(int height, int weight) const {
        LOGFONTW font = {};
        font.lfHeight = -Scale(height);
        font.lfWeight = weight;
        font.lfCharSet = DEFAULT_CHARSET;
        font.lfQuality = CLEARTYPE_QUALITY;
        lstrcpynW(font.lfFaceName, settings_.fontName.c_str(), LF_FACESIZE);
        return CreateFontIndirectW(&font);
    }
    void CreateFonts() {
        headingFont_ = MakeFont(18, FW_SEMIBOLD);
        bodyFont_ = MakeFont(13, FW_NORMAL);
        smallFont_ = MakeFont(12, FW_NORMAL);
    }
    void DeleteFonts() {
        for (HFONT* font : {&headingFont_, &bodyFont_, &smallFont_}) {
            DeleteObject(*font);
            *font = nullptr;
        }
    }

    int TextHeight(HFONT font, const std::wstring& text, int width) const {
        HDC dc = GetDC(hwnd_);
        HGDIOBJ old = SelectObject(dc, font);
        RECT rect = {0, 0, width, 0};
        DrawTextW(dc, text.c_str(), -1, &rect,
                  DT_CALCRECT | DT_WORDBREAK | DT_NOPREFIX | DT_EDITCONTROL);
        SelectObject(dc, old);
        ReleaseDC(hwnd_, dc);
        return rect.bottom;
    }
    int TextWidth(HFONT font, const std::wstring& text) const {
        HDC dc = GetDC(hwnd_);
        HGDIOBJ old = SelectObject(dc, font);
        SIZE size = {};
        GetTextExtentPoint32W(dc, text.c_str(), static_cast<int>(text.size()),
                              &size);
        SelectObject(dc, old);
        ReleaseDC(hwnd_, dc);
        return size.cx;
    }

    HWND AddChild(PCWSTR className, const std::wstring& text, DWORD style,
                  int id, RECT r, HFONT font) {
        HWND child = CreateWindowExW(
            0, className, text.c_str(), WS_CHILD | WS_VISIBLE | style, r.left,
            r.top, r.right - r.left, r.bottom - r.top, hwnd_,
            reinterpret_cast<HMENU>(static_cast<INT_PTR>(id)), nullptr,
            nullptr);
        SendMessageW(child, WM_SETFONT, reinterpret_cast<WPARAM>(font), FALSE);
        children_.push_back(child);
        return child;
    }

    void ShowPage(Page page, Content content) {
        page_ = page;
        content_ = std::move(content);
        g_busy = page == Page::Running;
        BuildPage();
    }

    void BuildPage() {
        bool active = GetActiveWindow() == hwnd_;
        savedFocus_ = nullptr;
        for (HWND child : children_) {
            DestroyWindow(child);
        }
        children_.clear();

        const int margin = Scale(24);
        const int width = Scale(460);
        const int inner = width - 2 * margin;
        int y = Scale(20);

        int height = TextHeight(headingFont_, content_.heading, inner);
        AddChild(L"Static", content_.heading, SS_NOPREFIX | SS_EDITCONTROL,
                 kIdHeading, {margin, y, margin + inner, y + height},
                 headingFont_);
        y += height + Scale(10);

        if (!content_.body.empty()) {
            height = TextHeight(bodyFont_, content_.body, inner);
            AddChild(L"Static", content_.body, SS_NOPREFIX | SS_EDITCONTROL,
                     kIdBody, {margin, y, margin + inner, y + height},
                     bodyFont_);
            y += height + Scale(14);
        }
        for (size_t i = 0; i < content_.rows.size(); i++) {
            const Row& row = content_.rows[i];
            HWND box =
                AddChild(L"Button", row.path + L"\n" + row.detail,
                         BS_AUTOCHECKBOX | BS_MULTILINE | WS_TABSTOP,
                         kIdFirstRow + static_cast<int>(i),
                         {margin, y, margin + inner, y + Scale(48)}, bodyFont_);
            SendMessageW(box, BM_SETCHECK,
                         row.checked ? BST_CHECKED : BST_UNCHECKED, 0);
            y += Scale(56);
        }

        y += Scale(8);
        int right = margin + inner;
        std::vector<RECT> places(content_.buttons.size());
        for (size_t i = content_.buttons.size(); i-- > 0;) {
            int buttonWidth = std::max<int>(
                Scale(96),
                TextWidth(bodyFont_, content_.buttons[i].text) + Scale(40));
            places[i] = {right - buttonWidth, y, right, y + Scale(36)};
            right -= buttonWidth + Scale(10);
        }
        for (size_t i = 0; i < content_.buttons.size(); i++) {
            AddChild(L"Button", content_.buttons[i].text,
                     BS_PUSHBUTTON | WS_TABSTOP, content_.buttons[i].id,
                     places[i], bodyFont_);
        }
        y += Scale(36) + Scale(20);
        UpdateRemoveButton();

        RECT frame = {0, 0, width, y};
        AdjustWindowRectExForDpi(
            &frame, static_cast<DWORD>(GetWindowLongPtrW(hwnd_, GWL_STYLE)),
            FALSE, 0, dpi_);
        int frameWidth = frame.right - frame.left;
        int frameHeight = frame.bottom - frame.top;
        UINT flags = SWP_NOZORDER | SWP_NOACTIVATE;
        int x = 0;
        int top = 0;
        if (placed_) {
            flags |= SWP_NOMOVE;
        } else {
            x = workArea_.left +
                (workArea_.right - workArea_.left - frameWidth) / 2;
            top = std::max<int>(
                workArea_.top,
                workArea_.top +
                    (workArea_.bottom - workArea_.top - frameHeight) / 2);
            placed_ = true;
        }
        SetWindowPos(hwnd_, nullptr, x, top, frameWidth, frameHeight, flags);
        SetWindowTextW(hwnd_, content_.heading.c_str());
        InvalidateRect(hwnd_, nullptr, TRUE);

        if (active) {
            SetFocus(GetDlgItem(hwnd_, content_.focus));
        } else if (IsWindowVisible(hwnd_) && page_ != Page::Running) {
            // The answer came while he was elsewhere: blink, do not jump up.
            FLASHWINFO flash = {sizeof(flash), hwnd_,
                                FLASHW_TRAY | FLASHW_TIMERNOFG, 3, 0};
            FlashWindowEx(&flash);
        }
    }

    void UpdateRemoveButton() {
        HWND button = GetDlgItem(hwnd_, kIdRemove);
        if (!button) {
            return;
        }
        bool any = false;
        for (size_t i = 0; i < content_.rows.size(); i++) {
            any |= SendDlgItemMessageW(hwnd_,
                                       kIdFirstRow + static_cast<int>(i),
                                       BM_GETCHECK, 0, 0) == BST_CHECKED;
        }
        EnableWindow(button, any);
    }

    void ReadChecks() {
        for (size_t i = 0; i < content_.rows.size(); i++) {
            content_.rows[i].checked =
                SendDlgItemMessageW(hwnd_, kIdFirstRow + static_cast<int>(i),
                                    BM_GETCHECK, 0, 0) == BST_CHECKED;
        }
    }

    // --- The steps ---

    void Begin() {
        current_ = 0;
        lateFinish_ = false;
        notes_.assign(job_.apps.size(), L"");
        for (App& app : job_.apps) {
            app.ownFolder = FindOwnFolder(app);
        }
        if (!settings_.askFirst && job_.apps.size() == 1) {
            StartCurrent();
            return;
        }
        Content content;
        if (job_.apps.size() == 1) {
            const App& app = job_.apps.front();
            content.heading = L"Uninstall " + app.name + L"?";
            bool quiet = settings_.quietUninstall &&
                         (!app.quiet.empty() || UsesWindowsInstaller(app));
            content.body = quiet ? L"It will be removed without more questions."
                                 : L"Its own uninstaller will open.";
        } else {
            content.heading =
                L"Uninstall " + std::to_wstring(job_.apps.size()) + L" apps?";
            for (const App& app : job_.apps) {
                content.body += app.name + L"\r\n";
            }
            content.body += L"\r\nThey are uninstalled one after another.";
        }
        if (settings_.leftovers != LeftoverMode::Leave) {
            content.body +=
                L" If files are left behind, you choose what happens to them.";
        }
        content.buttons = {{kIdUninstall, L"Uninstall"}, {IDCANCEL, L"Cancel"}};
        content.focus = kIdUninstall;
        ShowPage(Page::Confirm, std::move(content));
    }

    static bool UsesWindowsInstaller(const App& app) {
        auto command = SplitCommand(app.uninstall);
        return command &&
               SameText(FileNameOf(command->file), L"msiexec.exe");
    }

    void ShowRunning() {
        const App& app = job_.apps[current_];
        Content content;
        content.heading = L"Uninstalling " + app.name;
        if (job_.apps.size() > 1) {
            content.body = L"App " + std::to_wstring(current_ + 1) + L" of " +
                           std::to_wstring(job_.apps.size()) + L". ";
        }
        content.body +=
            L"Follow the steps in its uninstaller. Nothing else is touched "
            L"until it has finished.";
        content.buttons = {{IDCANCEL, L"Stop waiting"}};
        ShowPage(Page::Running, std::move(content));
    }

    void ResetTicks() {
        goneTicks_ = 0;
        idleTicks_ = 0;
        steadyTicks_ = 0;
        contents_ = {};
    }

    void StartCurrent() {
        while (current_ < job_.apps.size()) {
            ResetTicks();
            processes_.Reset();
            ShowRunning();
            modal_ = true;
            LaunchResult result = StartUninstaller(
                job_.apps[current_], settings_.quietUninstall, hwnd_);
            modal_ = false;
            processes_.Attach(result.process);
            if (closeRequested_) {
                DestroyWindow(hwnd_);
                return;
            }
            if (result.started) {
                return;
            }
            notes_[current_] = result.problem;
            current_++;
        }
        FinishRun();
    }

    void NextApp() {
        if (lateFinish_) {
            FinishRun();
            return;
        }
        current_++;
        StartCurrent();
    }

    void Tick() {
        if (modal_ || closeRequested_) {
            return;
        }
        if (page_ == Page::StillInstalled) {
            // Steam and similar launchers finish long after their command has
            // returned, so keep looking while this page is open.
            for (size_t i = 0; i < job_.apps.size(); i++) {
                if (IsEntryGone(job_.apps[i])) {
                    current_ = i;
                    lateFinish_ = true;
                    ResetTicks();
                    ShowRunning();
                    return;
                }
            }
            return;
        }
        if (page_ != Page::Running) {
            return;
        }

        const App& app = job_.apps[current_];
        int running = processes_.CountRunning();
        if (!IsEntryGone(app)) {
            goneTicks_ = 0;
            steadyTicks_ = 0;
            idleTicks_ = running ? 0 : idleTicks_ + 1;
            if (idleTicks_ >= 4) {
                NextApp();
            }
            return;
        }
        if (++goneTicks_ < 2) {
            return;
        }
        // The entry often goes before the files do. Wait for the folder to
        // settle; a child still open may only be a goodbye web page.
        FolderContents now;
        if (!app.ownFolder.empty() && IsFolder(app.ownFolder)) {
            now = ScanFolder(app.ownFolder, 5000, 500);
        }
        steadyTicks_ = now == contents_ ? steadyTicks_ + 1 : 0;
        contents_ = now;
        if (steadyTicks_ >= (running ? 15 : 4)) {
            NextApp();
        }
    }

    void FinishRun() {
        processes_.Reset();
        std::vector<const App*> removed;
        std::wstring still;
        for (size_t i = 0; i < job_.apps.size(); i++) {
            const App& app = job_.apps[i];
            if (IsEntryGone(app)) {
                removed.push_back(&app);
            } else {
                still += app.name + L" is still installed. " + notes_[i] +
                         L"\r\n";
            }
        }
        still = Trim(still);

        if (removed.empty()) {
            Content content;
            content.heading = job_.apps.size() == 1
                                  ? job_.apps.front().name +
                                        L" is still installed"
                                  : L"The apps are still installed";
            content.body = job_.apps.size() == 1 ? notes_.front() : still;
            if (!content.body.empty()) {
                content.body += L"\r\n";
            }
            content.body +=
                L"Nothing was removed. If the uninstaller is still working, "
                L"leave this open and it will carry on.";
            content.buttons = {{IDCANCEL, L"Close"}};
            ShowPage(Page::StillInstalled, std::move(content));
            return;
        }

        Content content;
        content.heading =
            removed.size() == 1
                ? removed.front()->name + L" is uninstalled"
                : std::to_wstring(removed.size()) + L" apps are uninstalled";

        std::wstring kept;
        if (settings_.leftovers != LeftoverMode::Leave) {
            CollectLeftovers(removed, content.rows, kept);
        }
        std::wstring extra = kept;
        if (!still.empty()) {
            extra += (extra.empty() ? L"" : L"\r\n") + still;
        }

        if (content.rows.empty()) {
            if (extra.empty() && !settings_.tellWhenClean) {
                g_busy = false;
                DestroyWindow(hwnd_);
                return;
            }
            content.body = extra;
            if (settings_.leftovers != LeftoverMode::Leave && kept.empty()) {
                content.body = L"No app folder or shortcut was left behind." +
                               (extra.empty() ? L"" : L"\r\n" + extra);
            }
            content.buttons = {{IDCANCEL, L"Close"}};
            ShowPage(Page::Done, std::move(content));
            return;
        }

        bool permanent = settings_.leftovers == LeftoverMode::Permanent;
        content.body =
            permanent ? L"This was left behind. Ticked items are deleted for "
                        L"good and cannot be brought back."
                      : L"This was left behind. Untick anything you want to "
                        L"keep.";
        if (!extra.empty()) {
            content.body += L"\r\n\r\n" + extra;
        }
        content.buttons = {
            {kIdRemove, permanent ? L"Delete permanently"
                                  : L"Move to Recycle Bin"},
            {IDCANCEL, L"Leave it"}};
        ShowPage(Page::Leftovers, std::move(content));
    }

    void CollectLeftovers(const std::vector<const App*>& removed,
                          std::vector<Row>& rows, std::wstring& kept) {
        bool tick = settings_.leftovers == LeftoverMode::Recycle;
        SafetyRules rules;
        auto listed = [&rows](const std::wstring& path) {
            return std::any_of(rows.begin(), rows.end(), [&](const Row& row) {
                return Overlaps(row.path, path);
            });
        };
        for (const App* app : removed) {
            const std::wstring& folder = app->ownFolder;
            if (!folder.empty() && IsFolder(folder) && !listed(folder)) {
                std::wstring reason = rules.WhyKeepFolder(folder);
                FolderContents contents;
                if (reason.empty()) {
                    contents = ScanFolder(folder, 1000000, 15000);
                    reason = WhyKeepContents(contents);
                }
                if (reason.empty() && rows.size() < kMaxRows) {
                    Row row;
                    row.path = folder;
                    row.folder = true;
                    row.checked = tick;
                    row.detail =
                        contents.files
                            ? std::to_wstring(contents.files) +
                                  (contents.files == 1 ? L" file, "
                                                       : L" files, ") +
                                  SizeText(contents.bytes)
                            : L"Empty folder";
                    rows.push_back(std::move(row));
                } else {
                    kept += folder + L" was kept because " +
                            (reason.empty() ? L"the list is full" : reason) +
                            L".\r\n";
                }
            }
            const std::wstring& shortcut = app->clickedShortcut;
            if (!shortcut.empty() && rows.size() < kMaxRows &&
                IsDeadShortcut(shortcut) && !listed(shortcut)) {
                rows.push_back({shortcut, L"Shortcut that no longer works",
                                false, tick});
            }
        }
        kept = Trim(kept);
    }

    static std::wstring WhyKeepContents(const FolderContents& contents) {
        if (contents.hasLinks) {
            return L"it has links to other folders in it";
        }
        if (!contents.complete) {
            return L"part of it could not be read";
        }
        return {};
    }

    void RemoveTicked() {
        ReadChecks();
        std::vector<Row> chosen;
        std::wstring result;
        {
            // Things may have changed while the page was open: check again.
            SafetyRules rules;
            for (const Row& row : content_.rows) {
                if (!row.checked || IsMissing(row.path)) {
                    continue;
                }
                std::wstring reason;
                if (row.folder) {
                    reason = rules.WhyKeepFolder(row.path);
                    if (reason.empty()) {
                        reason = WhyKeepContents(
                            ScanFolder(row.path, 1000000, 15000));
                    }
                } else if (!IsDeadShortcut(row.path)) {
                    reason = L"it works again";
                }
                if (reason.empty()) {
                    chosen.push_back(row);
                } else {
                    result +=
                        row.path + L" was kept because " + reason + L".\r\n";
                }
            }
        }

        bool permanent = settings_.leftovers == LeftoverMode::Permanent;
        if (!chosen.empty()) {
            for (HWND child : children_) {
                EnableWindow(child, FALSE);
            }
            g_busy = true;
            modal_ = true;
            Delete(chosen, permanent);
            modal_ = false;
            g_busy = false;
            if (closeRequested_) {
                DestroyWindow(hwnd_);
                return;
            }
        }

        size_t gone = 0;
        for (const Row& row : chosen) {
            if (IsMissing(row.path)) {
                gone++;
            } else {
                result += row.path + L" is still there. It may be in use.\r\n";
            }
        }
        Content content;
        content.heading = result.empty() ? L"All done" : L"Some items were kept";
        if (gone) {
            content.body = std::to_wstring(gone) +
                           (gone == 1 ? L" item was " : L" items were ") +
                           (permanent ? L"deleted." : L"removed.");
            if (!result.empty()) {
                content.body += L"\r\n";
            }
        }
        content.body = Trim(content.body + result);
        content.buttons = {{IDCANCEL, L"Close"}};
        ShowPage(Page::Done, std::move(content));
    }

    void Delete(const std::vector<Row>& rows, bool permanent) {
        Com<IFileOperation> operation;
        if (FAILED(CoCreateInstance(CLSID_FileOperation, nullptr, CLSCTX_ALL,
                                    IID_PPV_ARGS(&operation)))) {
            return;
        }
        DWORD flags = FOF_NOCONFIRMATION | FOF_NO_CONNECTED_ELEMENTS;
        if (!permanent) {
            // WANTNUKEWARNING makes Windows ask when the bin cannot take it.
            flags |= FOF_ALLOWUNDO | FOF_WANTNUKEWARNING |
                     FOFX_RECYCLEONDELETE | FOFX_ADDUNDORECORD;
        }
        if (FAILED(operation->SetOperationFlags(flags)) ||
            FAILED(operation->SetOwnerWindow(hwnd_))) {
            return;
        }
        bool any = false;
        for (const Row& row : rows) {
            Com<IShellItem> item;
            if (SUCCEEDED(SHCreateItemFromParsingName(row.path.c_str(), nullptr,
                                                      IID_PPV_ARGS(&item))) &&
                SUCCEEDED(operation->DeleteItem(item.get(), nullptr))) {
                any = true;
            }
        }
        if (any) {
            operation->PerformOperations();
        }
    }

    void TakePendingJob() {
        if (modal_ || closeRequested_) {
            return;  // The worker picks it up after this window closes.
        }
        std::optional<Job> job;
        {
            ExclusiveLock lock(g_workerLock);
            job.swap(g_pending);
        }
        if (job) {
            processes_.Reset();
            settings_ = CurrentSettings();
            job_ = std::move(*job);
            ShowWindow(hwnd_, SW_SHOWNORMAL);
            Begin();
        }
    }

    void RequestClose() {
        if (modal_) {
            closeRequested_ = true;
        } else {
            DestroyWindow(hwnd_);
        }
    }

    // --- Drawing ---

    void DrawControl(const NMCUSTOMDRAW& draw) {
        HWND control = draw.hdr.hwndFrom;
        int id = static_cast<int>(draw.hdr.idFrom);
        bool disabled = (draw.uItemState & CDIS_DISABLED) != 0;
        bool hot = !disabled && (draw.uItemState & CDIS_HOT) != 0;
        bool pressed = !disabled && (draw.uItemState & CDIS_SELECTED) != 0;
        bool focused = !disabled && GetFocus() == control;

        RECT rc;
        GetClientRect(control, &rc);
        FillRect(draw.hdc, &rc, background_);

        int length = GetWindowTextLengthW(control);
        std::wstring text(length + 1, L'\0');
        text.resize(GetWindowTextW(control, text.data(), length + 1));

        {
            Gdiplus::Graphics graphics(draw.hdc);
            graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
            graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
            float edge = 2.0f * dpi_ / 96;
            Gdiplus::RectF r(edge / 2, edge / 2, rc.right - edge,
                             rc.bottom - edge);
            Gdiplus::GraphicsPath path;
            AddRoundRect(path, r, static_cast<float>(Scale(16)));
            Gdiplus::SolidBrush fill(GpColor(hot || pressed ? kHover : kField));
            graphics.FillPath(&fill, &path);

            Gdiplus::LinearGradientBrush glow(
                Gdiplus::RectF(0, 0, static_cast<float>(rc.right),
                               static_cast<float>(rc.bottom)),
                GpColor(kBlue), GpColor(kMauve),
                Gdiplus::LinearGradientModeHorizontal);
            Gdiplus::SolidBrush rest(GpColor(focused ? kBlue : kEdge));
            Gdiplus::Pen pen(hot ? static_cast<Gdiplus::Brush*>(&glow)
                                 : static_cast<Gdiplus::Brush*>(&rest),
                             edge);
            graphics.DrawPath(&pen, &path);

            if (id >= kIdFirstRow) {
                bool checked =
                    SendMessageW(control, BM_GETCHECK, 0, 0) == BST_CHECKED;
                float size = static_cast<float>(Scale(18));
                Gdiplus::RectF box(static_cast<float>(Scale(14)),
                                   (rc.bottom - size) / 2, size, size);
                Gdiplus::GraphicsPath boxPath;
                AddRoundRect(boxPath, box, static_cast<float>(Scale(5)));
                if (checked) {
                    Gdiplus::SolidBrush on(GpColor(disabled ? kMuted : kBlue));
                    graphics.FillPath(&on, &boxPath);
                    Gdiplus::Pen mark(GpColor(kBase), edge);
                    mark.SetLineJoin(Gdiplus::LineJoinRound);
                    Gdiplus::PointF points[] = {
                        {box.X + size * 0.25f, box.Y + size * 0.52f},
                        {box.X + size * 0.43f, box.Y + size * 0.70f},
                        {box.X + size * 0.76f, box.Y + size * 0.32f}};
                    graphics.DrawLines(&mark, points, 3);
                } else {
                    Gdiplus::Pen off(GpColor(kMuted), edge);
                    graphics.DrawPath(&off, &boxPath);
                }
            }
        }

        SetBkMode(draw.hdc, TRANSPARENT);
        SetTextColor(draw.hdc, disabled ? kMuted : kText);
        HGDIOBJ old = SelectObject(draw.hdc, bodyFont_);
        if (id >= kIdFirstRow) {
            size_t split = text.find(L'\n');
            std::wstring path = text.substr(0, split);
            std::wstring detail =
                split == std::wstring::npos ? L"" : text.substr(split + 1);
            RECT line = {Scale(44), Scale(6), rc.right - Scale(14),
                         rc.bottom / 2};
            DrawTextW(draw.hdc, path.c_str(), -1, &line,
                      DT_SINGLELINE | DT_VCENTER | DT_PATH_ELLIPSIS |
                          DT_NOPREFIX);
            SelectObject(draw.hdc, smallFont_);
            SetTextColor(draw.hdc, kMuted);
            line.top = rc.bottom / 2;
            line.bottom = rc.bottom - Scale(6);
            DrawTextW(draw.hdc, detail.c_str(), -1, &line,
                      DT_SINGLELINE | DT_VCENTER | DT_END_ELLIPSIS |
                          DT_NOPREFIX);
        } else {
            DrawTextW(draw.hdc, text.c_str(), -1, &rc,
                      DT_SINGLELINE | DT_CENTER | DT_VCENTER | DT_NOPREFIX);
        }
        SelectObject(draw.hdc, old);
    }

    // --- Messages ---

    static LRESULT CALLBACK WindowProc(HWND hwnd, UINT message, WPARAM wParam,
                                       LPARAM lParam) {
        if (message == WM_NCCREATE) {
            auto* create = reinterpret_cast<CREATESTRUCTW*>(lParam);
            auto* self = static_cast<JobWindow*>(create->lpCreateParams);
            self->hwnd_ = hwnd;
            SetWindowLongPtrW(hwnd, GWLP_USERDATA,
                              reinterpret_cast<LONG_PTR>(self));
        }
        auto* self = reinterpret_cast<JobWindow*>(
            GetWindowLongPtrW(hwnd, GWLP_USERDATA));
        return self ? self->Handle(message, wParam, lParam)
                    : DefWindowProcW(hwnd, message, wParam, lParam);
    }

    LRESULT Handle(UINT message, WPARAM wParam, LPARAM lParam) {
        switch (message) {
            case WM_ERASEBKGND: {
                RECT rc;
                GetClientRect(hwnd_, &rc);
                FillRect(reinterpret_cast<HDC>(wParam), &rc, background_);
                return 1;
            }
            case WM_CTLCOLORSTATIC:
            case WM_CTLCOLORBTN: {
                HDC dc = reinterpret_cast<HDC>(wParam);
                bool heading =
                    GetDlgCtrlID(reinterpret_cast<HWND>(lParam)) == kIdHeading;
                SetTextColor(dc, heading ? kText : kMuted);
                SetBkColor(dc, kBase);
                return reinterpret_cast<LRESULT>(background_);
            }
            case WM_NOTIFY: {
                auto* header = reinterpret_cast<NMHDR*>(lParam);
                if (header->code == static_cast<UINT>(NM_CUSTOMDRAW)) {
                    auto* draw = reinterpret_cast<NMCUSTOMDRAW*>(lParam);
                    if (draw->dwDrawStage == CDDS_PREPAINT) {
                        DrawControl(*draw);
                        return CDRF_SKIPDEFAULT;
                    }
                    return CDRF_DODEFAULT;
                }
                break;
            }
            case WM_COMMAND:
                if (LOWORD(wParam) >= kIdFirstRow) {
                    UpdateRemoveButton();
                } else if (HIWORD(wParam) == BN_CLICKED) {
                    // The next page destroys the button that was clicked, so
                    // let its own click handling end first.
                    PostMessageW(hwnd_, WM_APP_ACTION, LOWORD(wParam), 0);
                }
                return 0;
            case WM_APP_ACTION:
                if (wParam == IDCANCEL) {
                    RequestClose();
                } else if (modal_) {
                    return 0;
                } else if (wParam == kIdUninstall && page_ == Page::Confirm) {
                    StartCurrent();
                } else if (wParam == kIdRemove && page_ == Page::Leftovers) {
                    RemoveTicked();
                }
                return 0;
            case WM_APP_JOB:
                TakePendingJob();
                return 0;
            case WM_APP_STOP:
            case WM_CLOSE:
                RequestClose();
                return 0;
            case WM_TIMER:
                Tick();
                return 0;
            case DM_GETDEFID: {
                // Enter presses the focused button, never a hidden default.
                int id = GetDlgCtrlID(GetFocus());
                bool button = id == kIdUninstall || id == kIdRemove;
                return MAKELRESULT(button ? id : IDCANCEL, DC_HASDEFID);
            }
            case WM_ACTIVATE:
                if (LOWORD(wParam) == WA_INACTIVE) {
                    HWND focus = GetFocus();
                    savedFocus_ = IsChild(hwnd_, focus) ? focus : nullptr;
                    return 0;
                }
                break;
            case WM_SETFOCUS:
                SetFocus(savedFocus_ ? savedFocus_
                                     : GetDlgItem(hwnd_, content_.focus));
                return 0;
            case WM_DPICHANGED: {
                auto* rect = reinterpret_cast<RECT*>(lParam);
                ReadChecks();
                dpi_ = HIWORD(wParam);
                DeleteFonts();
                CreateFonts();
                SetWindowPos(hwnd_, nullptr, rect->left, rect->top, 0, 0,
                             SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                BuildPage();
                return 0;
            }
            case WM_DESTROY: {
                KillTimer(hwnd_, 1);
                children_.clear();
                {
                    ExclusiveLock lock(g_workerLock);
                    g_window = nullptr;
                }
                PostQuitMessage(0);
                return 0;
            }
        }
        return DefWindowProcW(hwnd_, message, wParam, lParam);
    }

    Settings settings_;
    Job job_;
    HWND hwnd_ = nullptr;
    int dpi_ = 96;
    RECT workArea_ = {};
    bool placed_ = false;
    HBRUSH background_ = nullptr;
    HFONT headingFont_ = nullptr;
    HFONT bodyFont_ = nullptr;
    HFONT smallFont_ = nullptr;

    Page page_ = Page::None;
    Content content_;
    std::vector<HWND> children_;
    HWND savedFocus_ = nullptr;

    // True while a Windows call that runs its own message loop is active.
    bool modal_ = false;
    bool closeRequested_ = false;

    size_t current_ = 0;
    bool lateFinish_ = false;
    std::vector<std::wstring> notes_;
    ProcessTree processes_;
    int goneTicks_ = 0;
    int idleTicks_ = 0;
    int steadyTicks_ = 0;
    FolderContents contents_;
};

// ---------------------------------------------------------------------------
// Worker thread

DWORD WINAPI WorkerThread(void* parameter) {
    // The previous worker may still be tidying up its window class.
    if (HANDLE previous = static_cast<HANDLE>(parameter)) {
        WaitForSingleObject(previous, INFINITE);
        CloseHandle(previous);
    }
    HMODULE module = ThisModule(GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT);
    HRESULT ole = OleInitialize(nullptr);
    ULONG_PTR gdiplus = 0;
    Gdiplus::GdiplusStartupInput input;
    bool drawing =
        Gdiplus::GdiplusStartup(&gdiplus, &input, nullptr) == Gdiplus::Ok;
    bool ready = SUCCEEDED(ole) && drawing &&
                 JobWindow::RegisterWindowClass(module);

    for (;;) {
        std::optional<Job> job;
        {
            ExclusiveLock lock(g_workerLock);
            job.swap(g_pending);
            if (!job || g_stopping || !ready) {
                g_workerRunning = false;
                g_busy = false;
                break;
            }
        }
        auto window = std::make_unique<JobWindow>();
        window->Run(std::move(*job));
    }

    UnregisterClassW(kWindowClass, module);
    if (drawing) {
        Gdiplus::GdiplusShutdown(gdiplus);
    }
    if (SUCCEEDED(ole)) {
        OleUninitialize();
    }
    FreeLibraryAndExitThread(module, 0);
}

void StartJob(Job job) {
    ExclusiveLock lock(g_workerLock);
    if (g_stopping || g_busy || job.apps.empty()) {
        return;
    }
    g_pending = std::move(job);
    if (g_workerRunning) {
        if (g_window) {
            PostMessageW(g_window, WM_APP_JOB, 0, 0);
        }
        return;
    }
    // The thread owns a reference, so the code cannot go while it runs.
    HMODULE module = ThisModule(0);
    HANDLE thread =
        module ? CreateThread(nullptr, 0, WorkerThread, g_worker, 0, nullptr)
               : nullptr;
    if (!thread) {
        g_pending.reset();
        if (module) {
            FreeLibrary(module);
        }
        return;
    }
    g_worker = thread;
    g_workerRunning = true;
}

// ---------------------------------------------------------------------------
// Menu

constexpr UINT kIdSeparator = 0xBF70;
constexpr UINT kIdParent = 0xBF71;
constexpr UINT kIdAll = 0xBF72;
constexpr UINT kIdFirstApp = 0xBF80;
constexpr size_t kMaxApps = 16;

bool HasClass(HWND window, PCWSTR name) {
    wchar_t buffer[64] = {};
    GetClassNameW(window, buffer, ARRAYSIZE(buffer));
    return !lstrcmpiW(buffer, name);
}

HWND FindFileView(HWND window) {
    for (; window; window = GetAncestor(window, GA_PARENT)) {
        if (HasClass(window, L"SHELLDLL_DefView")) {
            return window;
        }
    }
    return nullptr;
}

bool GetDesktopView(IShellView** view) {
    Com<IShellWindows> windows;
    if (FAILED(CoCreateInstance(CLSID_ShellWindows, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&windows)))) {
        return false;
    }
    VARIANT location = {};
    location.vt = VT_I4;
    location.lVal = CSIDL_DESKTOP;
    VARIANT empty = {};
    long handle = 0;
    Com<IDispatch> dispatch;
    Com<IServiceProvider> services;
    Com<IShellBrowser> browser;
    return windows->FindWindowSW(&location, &empty, SWC_DESKTOP, &handle,
                                 SWFO_NEEDDISPATCH, &dispatch) == S_OK &&
           dispatch &&
           SUCCEEDED(dispatch->QueryInterface(IID_PPV_ARGS(&services))) &&
           SUCCEEDED(services->QueryService(SID_STopLevelBrowser,
                                            IID_PPV_ARGS(&browser))) &&
           SUCCEEDED(browser->QueryActiveShellView(view));
}

bool GetShellView(HWND fileView, bool& desktop, IShellView** view) {
    constexpr UINT WM_GETISHELLBROWSER = WM_USER + 7;
    for (HWND w = GetAncestor(fileView, GA_PARENT); w;
         w = GetAncestor(w, GA_PARENT)) {
        if (HasClass(w, L"Progman") || HasClass(w, L"WorkerW")) {
            desktop = true;
            return GetDesktopView(view);
        }
        // Other windows may use this message number for something else.
        if (HasClass(w, L"ShellTabWindowClass") ||
            HasClass(w, L"CabinetWClass") || HasClass(w, L"ExploreWClass")) {
            if (GetWindowThreadProcessId(w, nullptr) != GetCurrentThreadId()) {
                return false;
            }
            auto* browser = reinterpret_cast<IShellBrowser*>(
                SendMessageW(w, WM_GETISHELLBROWSER, 0, 0));
            if (browser) {
                return SUCCEEDED(browser->QueryActiveShellView(view));
            }
        }
    }
    return false;
}

std::vector<ClickedItem> GetClickedItems(HWND fileView,
                                         const Settings& settings) {
    std::vector<ClickedItem> items;
    bool desktop = false;
    Com<IShellView> view;
    if (!GetShellView(fileView, desktop, &view) || !view ||
        (desktop && !settings.showDesktop)) {
        return items;
    }
    HWND viewWindow = nullptr;
    if (FAILED(view->GetWindow(&viewWindow)) || viewWindow != fileView) {
        return items;
    }
    Com<IFolderView2> folderView;
    int count = 0;
    if (FAILED(view->QueryInterface(IID_PPV_ARGS(&folderView))) ||
        FAILED(folderView->ItemCount(SVGIO_SELECTION, &count)) || count < 1 ||
        count > 32) {
        return items;
    }
    Com<IShellItemArray> selection;
    if (FAILED(folderView->GetSelection(FALSE, &selection)) || !selection) {
        return items;
    }
    DWORD total = 0;
    selection->GetCount(&total);
    for (DWORD i = 0; i < total; i++) {
        Com<IShellItem> item;
        PWSTR raw = nullptr;
        if (FAILED(selection->GetItemAt(i, &item)) ||
            FAILED(item->GetDisplayName(SIGDN_FILESYSPATH, &raw))) {
            continue;
        }
        ClickedItem clicked;
        clicked.path = NormalisePath(raw);
        CoTaskMemFree(raw);
        SFGAOF attributes = 0;
        item->GetAttributes(SFGAO_FOLDER | SFGAO_STREAM, &attributes);
        // A zip file is both a folder and a stream.
        clicked.folder =
            (attributes & (SFGAO_FOLDER | SFGAO_STREAM)) == SFGAO_FOLDER;
        if (!clicked.path.empty() &&
            (!clicked.folder || settings.showOnFolders)) {
            items.push_back(std::move(clicked));
        }
    }
    return items;
}

HBITMAP CreateBinBitmap(HWND owner) {
    int size = GetSystemMetricsForDpi(SM_CXSMICON, GetDpiForWindow(owner));
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = size;
    info.bmiHeader.biHeight = -size;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HBITMAP bitmap =
        CreateDIBSection(nullptr, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!bitmap) {
        return nullptr;
    }
    HDC dc = CreateCompatibleDC(nullptr);
    HFONT font = CreateFontW(-size, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE,
                             DEFAULT_CHARSET, OUT_DEFAULT_PRECIS,
                             CLIP_DEFAULT_PRECIS, ANTIALIASED_QUALITY,
                             DEFAULT_PITCH, L"Segoe Fluent Icons");
    HGDIOBJ oldBitmap = SelectObject(dc, bitmap);
    HGDIOBJ oldFont = SelectObject(dc, font);
    SetBkColor(dc, RGB(0, 0, 0));
    SetTextColor(dc, RGB(255, 255, 255));
    RECT rect = {0, 0, size, size};
    DrawTextW(dc, L"\xE74D", 1, &rect,
              DT_SINGLELINE | DT_CENTER | DT_VCENTER | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    SelectObject(dc, oldBitmap);
    DeleteObject(font);
    DeleteDC(dc);

    // GDI leaves the alpha empty, so the white text's brightness becomes it.
    auto* pixels = static_cast<DWORD*>(bits);
    for (int i = 0; i < size * size; i++) {
        DWORD alpha = (pixels[i] >> 8) & 0xFF;
        pixels[i] = (alpha << 24) | ((GetRValue(kBlue) * alpha / 255) << 16) |
                    ((GetGValue(kBlue) * alpha / 255) << 8) |
                    (GetBValue(kBlue) * alpha / 255);
    }
    return bitmap;
}

std::wstring MenuName(const App& app) {
    std::wstring name = app.name;
    if (name.size() > 60) {
        name.resize(57);
        name += L"...";
    }
    for (size_t i = name.find(L'&'); i != std::wstring::npos;
         i = name.find(L'&', i + 2)) {
        name.insert(i, 1, L'&');
    }
    return name;
}

// Adds the entries and takes them out again, whatever happens in between.
class MenuEntries {
public:
    MenuEntries() = default;
    MenuEntries(const MenuEntries&) = delete;
    MenuEntries& operator=(const MenuEntries&) = delete;
    ~MenuEntries() { Remove(); }

    bool Add(HMENU menu, HWND owner) {
        HWND fileView = FindFileView(owner);
        if (!fileView || !IdsAreFree(menu)) {
            return false;
        }
        Settings settings = CurrentSettings();
        std::vector<ClickedItem> items = GetClickedItems(fileView, settings);
        bool possible = std::any_of(
            items.begin(), items.end(), [](const ClickedItem& item) {
                return item.folder || EndsWith(item.path, L".exe") ||
                       EndsWith(item.path, L".lnk") ||
                       EndsWith(item.path, L".url");
            });
        if (!possible) {
            return false;
        }
        std::vector<App> installed;
        ReadInstalledApps(installed);
        for (const ClickedItem& item : items) {
            MatchItem(item, installed, settings, apps_);
        }
        if (apps_.empty()) {
            return false;
        }
        if (apps_.size() > kMaxApps) {
            apps_.resize(kMaxApps);
        }

        menu_ = menu;
        if (settings.showIcon) {
            bitmap_ = CreateBinBitmap(owner);
        }
        // Properties normally stands alone at the end. Go just above it.
        int count = GetMenuItemCount(menu);
        int position = count;
        if (count >= 2 && IsSeparator(menu, count - 2) &&
            !IsSeparator(menu, count - 1)) {
            position = count - 2;
        }
        UINT state = g_busy ? MFS_GRAYED : MFS_ENABLED;
        if (position > 0 && !IsSeparator(menu, position - 1)) {
            MENUITEMINFOW line = {sizeof(line)};
            line.fMask = MIIM_FTYPE | MIIM_ID;
            line.fType = MFT_SEPARATOR;
            line.wID = kIdSeparator;
            if (InsertMenuItemW(menu, position, TRUE, &line)) {
                position++;
            }
        }
        if (apps_.size() == 1) {
            return Insert(menu, position, kIdFirstApp,
                          L"Uninstall " + MenuName(apps_.front()), state,
                          nullptr);
        }
        HMENU list = CreatePopupMenu();
        int row = 0;
        for (const App& app : apps_) {
            AppendMenuW(list, MF_STRING | state, kIdFirstApp + row++,
                        MenuName(app).c_str());
        }
        AppendMenuW(list, MF_SEPARATOR, 0, nullptr);
        std::wstring all =
            L"Uninstall all (" + std::to_wstring(apps_.size()) + L" apps)";
        AppendMenuW(list, MF_STRING | state, kIdAll, all.c_str());
        if (!Insert(menu, position, kIdParent, L"Uninstall", MFS_ENABLED,
                    list)) {
            DestroyMenu(list);
            return false;
        }
        return true;
    }

    void Remove() {
        if (menu_ && IsMenu(menu_)) {
            for (int i = GetMenuItemCount(menu_) - 1; i >= 0; i--) {
                MENUITEMINFOW info = {sizeof(info)};
                info.fMask = MIIM_ID;
                if (GetMenuItemInfoW(menu_, i, TRUE, &info) &&
                    IsOurs(info.wID)) {
                    DeleteMenu(menu_, i, MF_BYPOSITION);
                }
            }
        }
        menu_ = nullptr;
        if (bitmap_) {
            DeleteObject(bitmap_);
            bitmap_ = nullptr;
        }
    }

    static bool IsOurs(UINT id) {
        return id == kIdSeparator || id == kIdParent || id == kIdAll ||
               (id >= kIdFirstApp && id < kIdFirstApp + kMaxApps);
    }

    Job TakeJob(UINT id) {
        Job job;
        if (id == kIdAll) {
            job.apps = std::move(apps_);
        } else if (id >= kIdFirstApp && id - kIdFirstApp < apps_.size()) {
            job.apps.push_back(std::move(apps_[id - kIdFirstApp]));
        }
        return job;
    }

private:
    static bool IdsAreFree(HMENU menu) {
        auto isFree = [menu](UINT id) {
            return GetMenuState(menu, id, MF_BYCOMMAND) ==
                   static_cast<UINT>(-1);
        };
        for (UINT i = 0; i < kMaxApps; i++) {
            if (!isFree(kIdFirstApp + i)) {
                return false;
            }
        }
        return isFree(kIdSeparator) && isFree(kIdParent) && isFree(kIdAll);
    }

    static bool IsSeparator(HMENU menu, int position) {
        MENUITEMINFOW info = {sizeof(info)};
        info.fMask = MIIM_FTYPE;
        return GetMenuItemInfoW(menu, position, TRUE, &info) &&
               (info.fType & MFT_SEPARATOR);
    }

    bool Insert(HMENU menu, int position, UINT id, std::wstring text,
                UINT state, HMENU submenu) {
        MENUITEMINFOW info = {sizeof(info)};
        info.fMask = MIIM_STRING | MIIM_ID | MIIM_STATE;
        info.wID = id;
        info.fState = state;
        info.dwTypeData = text.data();
        if (submenu) {
            info.fMask |= MIIM_SUBMENU;
            info.hSubMenu = submenu;
        }
        if (bitmap_) {
            info.fMask |= MIIM_BITMAP;
            info.hbmpItem = bitmap_;
        }
        return InsertMenuItemW(menu, position, TRUE, &info) != FALSE;
    }

    HMENU menu_ = nullptr;
    HBITMAP bitmap_ = nullptr;
    std::vector<App> apps_;
};

// A file's menu has a bold default action. The empty-space, column header,
// sort and view menus have none.
bool IsFileMenu(HMENU menu, UINT flags) {
    if ((flags & TPM_NONOTIFY) && !(flags & TPM_RETURNCMD)) {
        return false;
    }
    MENUINFO info = {sizeof(info)};
    info.fMask = MIM_STYLE;
    if (!GetMenuInfo(menu, &info) || (info.dwStyle & MNS_NOTIFYBYPOS)) {
        return false;
    }
    return GetMenuDefaultItem(menu, FALSE, GMDI_USEDISABLED) !=
           static_cast<UINT>(-1);
}

class HookScope {
public:
    HookScope() { g_hookCalls++; }
    ~HookScope() { g_hookCalls--; }
    HookScope(const HookScope&) = delete;
    HookScope& operator=(const HookScope&) = delete;
};

class OpenMenuScope {
public:
    explicit OpenMenuScope(HWND owner) : owner_(owner) {
        t_inMenu = true;
        ExclusiveLock lock(g_menuLock);
        g_menuOwners.push_back(owner);
    }
    ~OpenMenuScope() {
        t_inMenu = false;
        ExclusiveLock lock(g_menuLock);
        auto it = std::find(g_menuOwners.begin(), g_menuOwners.end(), owner_);
        if (it != g_menuOwners.end()) {
            g_menuOwners.erase(it);
        }
    }
    OpenMenuScope(const OpenMenuScope&) = delete;
    OpenMenuScope& operator=(const OpenMenuScope&) = delete;

private:
    HWND owner_;
};

template <class Call>
BOOL ShowMenu(HMENU menu, UINT flags, HWND owner, Call call) {
    HookScope scope;
    // The menu after dragging with the right button has a bold entry as well.
    if (t_inMenu || g_stopping || g_dragging || !IsFileMenu(menu, flags)) {
        return call(flags);
    }
    OpenMenuScope open(owner);
    MenuEntries entries;
    if (!entries.Add(menu, owner)) {
        entries.Remove();
        return call(flags);
    }
    UINT chosen = static_cast<UINT>(call(flags | TPM_RETURNCMD));
    entries.Remove();

    bool wantsCommand = (flags & TPM_RETURNCMD) != 0;
    if (MenuEntries::IsOurs(chosen)) {
        StartJob(entries.TakeJob(chosen));
        return wantsCommand ? 0 : TRUE;
    }
    if (wantsCommand) {
        return static_cast<BOOL>(chosen);
    }
    if (chosen) {
        PostMessageW(owner, WM_COMMAND, MAKEWPARAM(chosen, 0), 0);
    }
    return TRUE;
}

using TrackPopupMenu_t = decltype(&TrackPopupMenu);
TrackPopupMenu_t TrackPopupMenu_Original;
BOOL WINAPI TrackPopupMenu_Hook(HMENU menu, UINT flags, int x, int y,
                                int reserved, HWND owner, const RECT* rect) {
    return ShowMenu(menu, flags, owner, [&](UINT f) {
        return TrackPopupMenu_Original(menu, f, x, y, reserved, owner, rect);
    });
}

using TrackPopupMenuEx_t = decltype(&TrackPopupMenuEx);
TrackPopupMenuEx_t TrackPopupMenuEx_Original;
BOOL WINAPI TrackPopupMenuEx_Hook(HMENU menu, UINT flags, int x, int y,
                                  HWND owner, LPTPMPARAMS parameters) {
    return ShowMenu(menu, flags, owner, [&](UINT f) {
        return TrackPopupMenuEx_Original(menu, f, x, y, owner, parameters);
    });
}

using DoDragDrop_t = decltype(&DoDragDrop);
DoDragDrop_t DoDragDrop_Original;
HRESULT WINAPI DoDragDrop_Hook(LPDATAOBJECT data, LPDROPSOURCE source,
                               DWORD allowed, LPDWORD effect) {
    HookScope scope;
    g_dragging++;
    HRESULT result = DoDragDrop_Original(data, source, allowed, effect);
    g_dragging--;
    return result;
}

}  // namespace

// ---------------------------------------------------------------------------
// Windhawk

BOOL Wh_ModInit() {
    LoadSettings();
    return WindhawkUtils::SetFunctionHook(TrackPopupMenu, TrackPopupMenu_Hook,
                                          &TrackPopupMenu_Original) &&
           WindhawkUtils::SetFunctionHook(TrackPopupMenuEx,
                                          TrackPopupMenuEx_Hook,
                                          &TrackPopupMenuEx_Original) &&
           WindhawkUtils::SetFunctionHook(DoDragDrop, DoDragDrop_Hook,
                                          &DoDragDrop_Original);
}

void Wh_ModSettingsChanged() {
    LoadSettings();
}

void Wh_ModBeforeUninit() {
    g_stopping = true;
}

void Wh_ModUninit() {
    HANDLE worker = nullptr;
    {
        ExclusiveLock lock(g_workerLock);
        g_pending.reset();
        if (g_window) {
            PostMessageW(g_window, WM_APP_STOP, 0, 0);
        }
        worker = std::exchange(g_worker, nullptr);
    }
    if (worker) {
        // If a delete is still running the thread keeps its own reference and
        // frees the mod when it ends.
        WaitForSingleObject(worker, 4000);
        CloseHandle(worker);
    }

    {
        ExclusiveLock lock(g_menuLock);
        for (HWND owner : g_menuOwners) {
            PostMessageW(owner, WM_CANCELMODE, 0, 0);
        }
    }
    for (int i = 0; i < 60 && g_hookCalls; i++) {
        Sleep(50);
    }
    if (g_hookCalls) {
        // A menu or a drag is still open and will return into this code.
        ThisModule(GET_MODULE_HANDLE_EX_FLAG_PIN);
    } else {
        Sleep(50);
    }
}
