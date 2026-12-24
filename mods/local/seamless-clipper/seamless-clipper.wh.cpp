// ==WindhawkMod==
// @id              seamless-clipper
// @name            Clipper
// @description     Instant replay and screen recording with ShadowPlay keys, a glass overlay and toasts
// @version         1.2.24
// @author          DavidHiFi
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/seamless-workshop
// @license         MIT
// @donateUrl       https://ko-fi.com/DavidHiFi
// @include         windhawk.exe
// @compilerOptions -ld2d1 -ldwrite -lwindowscodecs -lole32 -loleaut32 -luuid -lgdi32 -lgdiplus -luser32 -lshell32 -lshlwapi -ladvapi32 -ldwmapi -lcomctl32 -luxtheme -lcomdlg32 -limm32 -lversion -lntdll -ldxgi -lwinmm -lurlmon -lbcrypt -Wl,--delayload=d2d1.dll -Wl,--delayload=dwrite.dll -Wl,--delayload=windowscodecs.dll -Wl,--delayload=comdlg32.dll -Wl,--delayload=imm32.dll -Wl,--delayload=gdiplus.dll -Wl,--delayload=dxgi.dll -ldelayimp
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless Clipper

Save the last few minutes of play the moment something good happens, or record as long as you like. It does what ShadowPlay and OBS do for clips, with the same keys, and needs neither.

![Seamless Clipper overlay](https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/media/previews/seamless-clipper.png)

- **Alt+Z** opens the overlay: turn instant replay on or off, save a clip, start or stop recording, see your latest clips and open the Clips folder. Click anywhere else and it hides. Drag either side of the overlay to make it wider, and the grid fits more clips across. Double-click a side to put it back.
- **Alt+F10** saves the last 5 minutes.
- **Alt+F9** starts or stops a recording.
- **Alt+Shift+F10** turns instant replay on or off.

Pick which screen it records, or record and clip several screens at once. Each screen gets its own file, started and stopped together, so a stream on one screen and a game on another both land in your Clips folder.

Clips go to `Videos\Clips`. A small glass note in the corner and a soft sound say when a clip is saved or a recording starts and stops. Click the note to watch the clip.

By default it records 1080p at 60 frames a second with the most efficient encoder your graphics card has (AV1, then HEVC, then H.264). Desktop sound is recorded too, and you can add a microphone. Pick the exact speaker or headset and microphone from a list of your sound devices. Everything, from the keys to where the overlay sits, is in the settings.

The recorder is built in and runs with no window. The first time you use it, it downloads FFmpeg (about 37 MB) from the official Windows builds and checks it before use. Nothing else to install. Seamless Snipper still does screenshots.

## What's new in 1.2.22

- Undo changes: after you save settings, a button (or Ctrl+Z) puts them back.
- Streamer mode (in settings) keeps this mod out of clips and screen shares.

## What's new in 1.2.17

- The caret in the clip rename box is the house caret: a rounded bar that fades from blue to mauve, with a gap before the text. Color, width, gap and blinking are in Settings under Typing caret.

## Credits

Ideas came from NVIDIA ShadowPlay, OBS Studio, gpu-screen-recorder and ShadBuffer. No code was copied.

## License

MIT. The settings window uses the shared Seamless Launchpad engine, which is MIT licensed.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- encoder: auto
  $name: Video encoder
  $description: "Auto picks the best one your graphics card has: AV1, then HEVC, then H.264."
  $options:
  - auto: Auto (best)
  - av1: AV1 (NVIDIA RTX 40 and newer)
  - hevc: HEVC (NVIDIA)
  - h264: H.264 (NVIDIA, plays everywhere)
  - h264-software: H.264 on the processor
- resolution: "1080"
  $name: Resolution
  $description: "Clips are scaled to this height. Native keeps the screen's own size."
  $options:
  - "720": 720p
  - "1080": 1080p
  - "1440": 1440p
  - "2160": 4K
  - native: Native
- fps: "60"
  $name: Frame rate
  $options:
  - "30": 30 frames a second
  - "60": 60 frames a second
  - "120": 120 frames a second
  - "144": 144 frames a second
- quality: "40"
  $name: Quality
  $description: "Higher looks better and makes bigger files."
  $options:
  - "20": Small files
  - "30": Good
  - "40": Great (suits 1080p at 60)
  - "60": Very high
  - "100": Best (big files)
- replayScreens: main
  $name: Screens to clip
  $description: "Pick one screen, several or every screen. Each screen saves its own clip."
  $options:
  - main: The main screen
  - all: Every screen
- recordScreens: main
  $name: Screens to record
  $description: "Each screen records to its own file, all started and stopped together."
  $options:
  - main: The main screen
  - all: Every screen
- cursor: true
  $name: Show the mouse pointer
- replayOnStart: true
  $name: Instant replay on at start
  $description: "Turns instant replay on when Windhawk starts."
- replayLength: "300"
  $name: Clip length
  $description: "How much a saved clip holds."
  $options:
  - "30": Last 30 seconds
  - "60": Last minute
  - "120": Last 2 minutes
  - "180": Last 3 minutes
  - "300": Last 5 minutes
  - "600": Last 10 minutes
  - "900": Last 15 minutes
  - "1200": Last 20 minutes
- replayRoom: "4096"
  $name: Disk room
  $description: "The most room the replay may take while it waits, shared between screens."
  $options:
  - "2048": 2 GB
  - "4096": 4 GB
  - "8192": 8 GB
  - "16384": 16 GB
- outputDevice: default
  $name: Desktop sound
  $description: "Records what this device plays: the game, voice chat and music."
  $options:
  - default: Whatever Windows plays through
  - "off": No desktop sound
- inputDevice: none
  $name: Microphone
  $options:
  - none: No microphone
  - default: Whatever Windows records from
- micLevel: "100"
  $name: Microphone level
  $options:
  - "50": Half
  - "75": A bit quieter
  - "100": As it is
  - "150": A bit louder
  - "200": Twice as loud
- audioTracks: mixed
  $name: Tracks
  $options:
  - mixed: All in one track
  - separate: Separate tracks
- soundSet: halo
  $name: Sound effects
  $description: "A soft sound when a clip is saved or a recording starts and stops."
  $options:
  - halo: Halo
  - glass: Glass
  - pebble: Pebble
  - breeze: Breeze
  - "off": "Off"
- soundVolume: 50
  $name: Effects volume
  $description: "0 to 100. How loud the sound effects are."
- overlayPosition: top
  $name: Overlay position
  $options:
  - topLeft: Top left
  - top: Top
  - topRight: Top right
  - left: Left
  - center: Middle
  - right: Right
  - bottomLeft: Bottom left
  - bottom: Bottom
  - bottomRight: Bottom right
- overlayRecent: 6
  $name: Recent clips shown
  $description: "0 to 10. The newest clips in the overlay."
- overlayView: list
  $name: Clip view
  $description: "The view the overlay opens in. The list and grid buttons in the overlay switch it too."
  $options:
  - list: List
  - grid: Grid
- overlayBlur: false
  $name: Blur the whole screen
  $description: "Blurs and darkens the screen behind the overlay, like Launchpad."
- overlayStayOpen: false
  $name: Stay open when you click away
  $description: "Off, a click anywhere outside the overlay hides it. On, it stays until you press the overlay keys or Esc."
- confirmDelete: false
  $name: Ask before deleting a clip
  $description: "On, the first click on the bin turns it red and a second click deletes. Off, one click moves the clip to the Recycle Bin."
- fontFamily: FiraCode Nerd Font
  $name: Font
  $description: "Used in the overlay and the notes."
- fontWeight: medium
  $name: Font weight
  $options:
  - normal: Normal
  - medium: Medium
  - semibold: Semi bold
  - bold: Bold
- fontSize: 14
  $name: Font size
  $description: "11 to 20."
- overlayAnimation: true
  $name: Open and close animation
  $description: "For the overlay and the notes."
- animationStyle: global
  $name: Animation style
  $options:
  - global: Follow the global style
  - fadeSlide: Fade and slide
  - fade: Fade
  - pop: Pop
  - slide: Slide only
- animationSpeed: global
  $name: Animation speed
  $options:
  - global: Follow the global speed
  - veryQuick: Very quick
  - quick: Quick
  - normal: Normal
  - relaxed: Relaxed
  - slow: Slow
- toasts: true
  $name: Show notes
  $description: "A small glass note when a clip is saved or a recording starts or stops."
- toastPosition: topRight
  $name: Note position
  $options:
  - topLeft: Top left
  - top: Top
  - topRight: Top right
  - bottomLeft: Bottom left
  - bottom: Bottom
  - bottomRight: Bottom right
- toastSeconds: 3
  $name: Note time (seconds)
  $description: "1 to 10."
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
- caretGap: 3
  $name: Caret gap
  $description: "2 to 4 pixels (Suggested: 3). The space between the caret and the text, so it never touches a letter."
- caretBlink: true
  $name: Blinking caret
  $description: "Off, the caret stays on."
- overlayHotkey: Alt+Z
  $name: Open the overlay
  $description: "Press the keys in the box. Backspace clears it."
- saveHotkey: Alt+F10
  $name: Save a clip
- recordHotkey: Alt+F9
  $name: Start or stop recording
- replayHotkey: Alt+Shift+F10
  $name: Instant replay on or off
- clipsFolder: "%USERPROFILE%\\Videos\\Clips"
  $name: Clips folder
  $description: "Clips and recordings are saved here. It is made if it is missing."
- tempFolder: ""
  $name: Replay working folder
  $description: "Where the replay keeps its last minutes. Leave blank for the Windows temp folder."
- settingsGlass: true
  $name: Blurred settings window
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
  $name: Native Windows title bar
  $description: "Use the normal Windows title bar and buttons on this window."
- streamerMode: false
  $name: Streamer mode
  $description: Hides this mod from clips, recordings and screen shares. You still see and use it.
- settingsTrayIcon: true
  $name: Tray icon
  $description: "Show the tray icon. Click it for the overlay, right-click for the menu."
- settingsAutoApply: false
  $name: Apply changes straight away
  $description: "On, every change applies the moment you make it and there is no Save button. Off, changes wait for Save."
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
#include <commctrl.h>
#include <commdlg.h>
#include <dwmapi.h>
#include <audioclient.h>
#include <bcrypt.h>
#include <mmdeviceapi.h>
#include <mmsystem.h>
#include <gdiplus.h>
#include <objbase.h>
#include <richedit.h>
#include <shellapi.h>
#include <shlwapi.h>
#include <shobjidl.h>
#include <urlmon.h>
#include <uxtheme.h>
#include <d2d1.h>
#include <dwrite.h>
#include <dxgi.h>
#include <wincodec.h>
#include <windhawk_utils.h>
#include <random>
#include <map>
#include <imm.h>
#include <d2d1helper.h>
#include <d2d1_1.h>
#include <winver.h>
#include <shlobj.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <deque>
#include <memory>
#include <mutex>
#include <string>
#include <vector>

extern "C" IMAGE_DOS_HEADER __ImageBase;

// Hotkey text ("Alt+Shift+F10"), the same the settings window's key boxes write. From Seamless Crosshair.
static std::wstring Trim(const std::wstring& s) {
    size_t a = s.find_first_not_of(L" \t\r\n");
    if (a == std::wstring::npos) return {};
    return s.substr(a, s.find_last_not_of(L" \t\r\n") - a + 1);
}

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
    {VK_CAPITAL, L"CapsLock"}, {VK_ADD, L"NumpadPlus"}, {VK_SUBTRACT, L"NumpadMinus"},
    {VK_MULTIPLY, L"NumpadStar"}, {VK_DIVIDE, L"NumpadSlash"}, {VK_DECIMAL, L"NumpadDot"},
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

// Settings, the built-in recorder, sound effects and the clips list. No drawing here.
// The recorder runs inside the mod: a worker thread per job drives a hidden FFmpeg, fed desktop sound and the
// microphone over named pipes. FFmpeg itself is fetched once, checked against a pinned SHA-256, into ProgramData.
namespace clp {

static std::wstring Str(PCWSTR key) {
    PCWSTR p = Wh_GetStringSetting(key);
    std::wstring s = p ? p : L"";
    if (p) Wh_FreeStringSetting(p);
    return Trim(s);
}

static int Int(PCWSTR key, int lo, int hi) { return std::clamp(Wh_GetIntSetting(key), lo, hi); }

static std::wstring Expand(const std::wstring& s) {
    if (s.find(L'%') == std::wstring::npos) return s;
    WCHAR buf[MAX_PATH * 2]{};
    DWORD n = ExpandEnvironmentStringsW(s.c_str(), buf, ARRAYSIZE(buf));
    return n && n <= ARRAYSIZE(buf) ? std::wstring(buf) : s;
}

static bool IsFile(const std::wstring& p) {
    DWORD a = GetFileAttributesW(p.c_str());
    return a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY);
}

static std::wstring Folder(std::wstring f) {
    while (f.size() > 3 && (f.back() == L'\\' || f.back() == L'/')) f.pop_back();
    SHCreateDirectoryExW(nullptr, f.c_str(), nullptr);
    return f;
}

static std::wstring ClipsFolder() {
    std::wstring f = Expand(Str(L"clipsFolder"));
    if (f.empty()) f = Expand(L"%USERPROFILE%\\Videos\\Clips");
    return Folder(f);
}

// Most efficient encoder the card has. NVIDIA RTX 40 and newer encode AV1; older NVIDIA cards get HEVC.
// Anything else falls back to H.264 on the processor, which every machine can do.
static std::wstring AutoEncoder() {
    static std::wstring cached;
    if (!cached.empty()) return cached;
    cached = L"h264-software";
    IDXGIFactory1* factory = nullptr;
    if (FAILED(CreateDXGIFactory1(__uuidof(IDXGIFactory1), (void**)&factory))) return cached;
    IDXGIAdapter1* adapter = nullptr;
    for (UINT i = 0; factory->EnumAdapters1(i, &adapter) != DXGI_ERROR_NOT_FOUND; i++) {
        DXGI_ADAPTER_DESC1 d{};
        adapter->GetDesc1(&d);
        adapter->Release();
        if (d.VendorId != 0x10DE) continue;
        std::wstring name = d.Description;
        bool av1 = false;
        for (PCWSTR gen : {L"RTX 40", L"RTX 50", L"RTX 60", L"RTX PRO", L"RTX 2000 Ada", L"RTX 4000 Ada",
                           L"RTX 5000 Ada", L"RTX 6000 Ada"})
            if (name.find(gen) != std::wstring::npos) av1 = true;
        cached = av1 ? L"av1" : L"hevc";
        break;
    }
    factory->Release();
    Wh_Log(L"Auto encoder: %s", cached.c_str());
    return cached;
}

static std::wstring Quote(const std::wstring& s) {
    std::wstring o = L"\"";
    for (wchar_t c : s) {
        if (c == L'"') o += L'\\';
        o += c;
    }
    // A trailing backslash would escape the closing quote.
    size_t n = 0;
    for (size_t i = s.size(); i > 0 && s[i - 1] == L'\\'; i--) n++;
    o.append(n, L'\\');
    return o + L"\"";
}

static std::wstring Utf8(const std::string& s) {
    int n = MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), nullptr, 0);
    std::wstring w(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), w.data(), n);
    return w;
}

static std::string ToUtf8(const std::wstring& w) {
    int n = WideCharToMultiByte(CP_UTF8, 0, w.data(), (int)w.size(), nullptr, 0, nullptr, nullptr);
    std::string s(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, w.data(), (int)w.size(), s.data(), n, nullptr, nullptr);
    return s;
}

// ---- Settings snapshot -------------------------------------------------------------------------------------------

// ---- Screens -----------------------------------------------------------------------------------------------------

// One plugged-in screen. num is its Windows display number (DISPLAY2 is 2), which stays put when screens
// are moved around, so it is what the settings save. place says where it sits for the pickers.
struct Screen {
    int num = 0, order = 0;
    HMONITOR mon = nullptr;
    RECT rc{};
    bool primary = false;
    std::wstring gdi, name, place;
};

// The monitor's own name ("LG ULTRAGEAR") for each display, keyed by its \\.\DISPLAYn name.
static std::vector<std::pair<std::wstring, std::wstring>> MonitorNames() {
    std::vector<std::pair<std::wstring, std::wstring>> out;
    UINT32 np = 0, nm = 0;
    if (GetDisplayConfigBufferSizes(QDC_ONLY_ACTIVE_PATHS, &np, &nm) != ERROR_SUCCESS) return out;
    std::vector<DISPLAYCONFIG_PATH_INFO> paths(np);
    std::vector<DISPLAYCONFIG_MODE_INFO> modes(nm);
    if (QueryDisplayConfig(QDC_ONLY_ACTIVE_PATHS, &np, paths.data(), &nm, modes.data(), nullptr) != ERROR_SUCCESS)
        return out;
    for (UINT32 i = 0; i < np; i++) {
        DISPLAYCONFIG_SOURCE_DEVICE_NAME src{};
        src.header = {DISPLAYCONFIG_DEVICE_INFO_GET_SOURCE_NAME, sizeof(src), paths[i].sourceInfo.adapterId,
                      paths[i].sourceInfo.id};
        DISPLAYCONFIG_TARGET_DEVICE_NAME tgt{};
        tgt.header = {DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME, sizeof(tgt), paths[i].targetInfo.adapterId,
                      paths[i].targetInfo.id};
        if (DisplayConfigGetDeviceInfo(&src.header) == ERROR_SUCCESS &&
            DisplayConfigGetDeviceInfo(&tgt.header) == ERROR_SUCCESS && tgt.monitorFriendlyDeviceName[0])
            out.push_back({src.viewGdiDeviceName, tgt.monitorFriendlyDeviceName});
    }
    return out;
}

static BOOL CALLBACK AddScreen(HMONITOR m, HDC, LPRECT, LPARAM lp) {
    auto* out = (std::vector<Screen>*)lp;
    MONITORINFOEXW mi{};
    mi.cbSize = sizeof(mi);
    if (!GetMonitorInfoW(m, &mi)) return TRUE;
    Screen s;
    s.mon = m;
    s.rc = mi.rcMonitor;
    s.primary = (mi.dwFlags & MONITORINFOF_PRIMARY) != 0;
    s.gdi = mi.szDevice;
    const wchar_t* d = wcsstr(mi.szDevice, L"DISPLAY");
    s.num = d ? _wtoi(d + 7) : 0;
    s.order = (int)out->size();
    if (s.num <= 0) s.num = 100 + s.order;
    out->push_back(s);
    return TRUE;
}

// Every screen plugged in now, left to right.
static std::vector<Screen> ListScreens() {
    std::vector<Screen> out;
    EnumDisplayMonitors(nullptr, nullptr, AddScreen, (LPARAM)&out);
    auto names = MonitorNames();
    for (auto& s : out) {
        for (auto& n : names)
            if (_wcsicmp(n.first.c_str(), s.gdi.c_str()) == 0) s.name = n.second;
        if (s.name.empty()) s.name = L"Display " + std::to_wstring(s.num);
    }
    std::sort(out.begin(), out.end(), [](const Screen& a, const Screen& b) {
        return a.rc.left != b.rc.left ? a.rc.left < b.rc.left : a.rc.top < b.rc.top;
    });
    bool row = true;
    for (size_t i = 1; i < out.size(); i++) row = row && out[i].rc.left >= out[i - 1].rc.right;
    static const PCWSTR two[] = {L"Left", L"Right"}, three[] = {L"Left", L"Middle", L"Right"};
    for (size_t i = 0; i < out.size(); i++) {
        if (out.size() == 1) out[i].place = L"Your screen";
        else if (row && out.size() == 2) out[i].place = two[i];
        else if (row && out.size() == 3) out[i].place = three[i];
        else out[i].place = L"Screen " + std::to_wstring(i + 1);
    }
    return out;
}

// What the screen pickers save: "main", "all", or display numbers joined with + ("2" or "1+3").
static std::wstring ScreensValue(const std::vector<Screen>& list) {
    std::wstring v;
    for (auto& s : list) v += (v.empty() ? L"" : L"+") + std::to_wstring(s.num);
    return v;
}

static std::wstring JoinWords(const std::vector<std::wstring>& w) {
    std::wstring t;
    for (size_t i = 0; i < w.size(); i++) t += (i == 0 ? L"" : i + 1 == w.size() ? L" and " : L", ") + w[i];
    return t;
}

// The pickers' choices: each screen on its own, then (up to four screens) every mix of two or more short of all.
static std::vector<std::pair<std::wstring, std::wstring>> ScreenChoices() {
    std::vector<std::pair<std::wstring, std::wstring>> out;
    auto list = ListScreens();
    if (list.size() < 2) return out;
    for (auto& s : list) {
        std::wstring label = s.place + L": " + s.name + (s.primary ? L", main" : L"") + L" (" + std::to_wstring(s.rc.right - s.rc.left) + L" x " +
                             std::to_wstring(s.rc.bottom - s.rc.top) + L")";
        out.push_back({std::to_wstring(s.num), label});
    }
    size_t n = list.size();
    if (n > 4) return out;
    for (unsigned mask = 1; mask < (1u << n) - 1; mask++) {
        if (__builtin_popcount(mask) < 2) continue;
        std::vector<Screen> pick;
        std::vector<std::wstring> words;
        bool numbered = list[0].place.rfind(L"Screen ", 0) == 0;
        for (size_t i = 0; i < n; i++)
            if (mask & (1u << i)) {
                pick.push_back(list[i]);
                std::wstring w = numbered ? list[i].name : list[i].place;  // Names tell screens apart better than numbers.
                if (!numbered && !words.empty()) w[0] = towlower(w[0]);
                words.push_back(w);
            }
        std::wstring label = numbered ? JoinWords(words) : JoinWords(words) + L" screens";
        out.push_back({ScreensValue(pick), label});
    }
    return out;
}

// The screens a setting points at. A saved screen that is unplugged is skipped; if none is left the main
// screen is used, so a job always has a picture.
static std::vector<Screen> PickScreens(PCWSTR key) {
    auto list = ListScreens();
    std::vector<Screen> out;
    std::wstring v = Str(key);
    if (v.empty()) {  // Before 1.2 there was one screen, as Windows' list index.
        int old = Wh_GetIntSetting(L"monitor");
        for (auto& s : list)
            if (old > 0 && s.order == old) out.push_back(s);
    } else if (v == L"all") {
        out = list;
    } else if (v != L"main") {
        for (auto& s : list) {
            std::wstring n = std::to_wstring(s.num);
            size_t at = 0;
            for (;;) {
                size_t plus = v.find(L'+', at);
                if (v.substr(at, plus == std::wstring::npos ? std::wstring::npos : plus - at) == n) {
                    out.push_back(s);
                    break;
                }
                if (plus == std::wstring::npos) break;
                at = plus + 1;
            }
        }
    }
    if (out.empty())
        for (auto& s : list)
            if (s.primary) out.push_back(s);
    if (out.empty() && !list.empty()) out.push_back(list.front());
    return out;
}

// ---- Settings snapshot -------------------------------------------------------------------------------------------

struct Options {
    std::wstring output, temp, codec, outDev, inDev;  // outDev/inDev: "" for none, "default" or a device id.
    std::vector<Screen> screens;
    int fps = 60, bitrate = 40, height = 1080, seconds = 300, micVolume = 100;
    ULONGLONG bufferBytes = 4096ull << 20;
    bool cursor = true, separate = false;
};

// Settings added by an update read empty until they are saved once, so empty means the 1.0 behaviour.
static std::wstring OutputDevice() {
    std::wstring v = Str(L"outputDevice");
    if (v.empty() || v == L"default") return L"default";
    return v == L"off" ? L"" : v;
}

static std::wstring InputDevice() {
    std::wstring v = Str(L"inputDevice");
    if (v.empty()) return Str(L"microphone").empty() ? L"" : L"default";
    return v == L"none" ? L"" : v;
}

// A choice that replaced a number box in 1.2: empty until saved once, so it falls back to the old number.
static int Choice(PCWSTR key, PCWSTR old, int def, int lo, int hi) {
    std::wstring v = Str(key);
    int n = v.empty() ? Wh_GetIntSetting(old) : _wtoi(v.c_str());
    return n > 0 ? std::clamp(n, lo, hi) : def;
}

static int ReplaySeconds() { return Choice(L"replayLength", L"replaySeconds", 300, 15, 1200); }

static Options ReadOptions(bool replay) {
    Options o;
    o.output = ClipsFolder();
    std::wstring temp = Expand(Str(L"tempFolder"));
    if (temp.empty()) {
        WCHAR t[MAX_PATH]{};
        GetTempPathW(MAX_PATH, t);
        temp = std::wstring(t) + L"Clipper";
    }
    while (temp.size() > 3 && (temp.back() == L'\\' || temp.back() == L'/')) temp.pop_back();
    o.temp = temp;
    std::wstring enc = Str(L"encoder");
    if (enc.empty() || enc == L"auto") enc = AutoEncoder();
    o.codec = enc == L"av1" ? L"av1_nvenc" : enc == L"hevc" ? L"hevc_nvenc" : enc == L"h264" ? L"h264_nvenc" : L"libx264";
    std::wstring res = Str(L"resolution");
    o.height = res.empty() ? 1080 : res == L"native" ? 0 : std::clamp(_wtoi(res.c_str()), 240, 4320) & ~1;
    o.fps = std::clamp(_wtoi(Str(L"fps").c_str()), 0, 240);
    if (!o.fps) o.fps = 60;
    o.bitrate = Choice(L"quality", L"bitrate", 40, 5, 150);
    o.screens = PickScreens(replay ? L"replayScreens" : L"recordScreens");
    o.cursor = Wh_GetIntSetting(L"cursor") != 0;
    o.seconds = ReplaySeconds();
    o.bufferBytes = (ULONGLONG)Choice(L"replayRoom", L"bufferMiB", 4096, 512, 16384) << 20;
    o.outDev = OutputDevice();
    o.inDev = InputDevice();
    o.micVolume = Choice(L"micLevel", L"micVolume", 100, 0, 200);
    o.separate = Str(L"audioTracks") == L"separate";
    return o;
}

// A signature of every setting the job uses, so a settings change can tell if the replay needs a restart.
static std::wstring CaptureArgs(bool replay) {
    Options o = ReadOptions(replay);
    std::wstring a = o.output + L"|" + o.codec + L"|" + std::to_wstring(o.fps) + L"|" + std::to_wstring(o.bitrate) +
                     L"|" + std::to_wstring(o.height) + L"|" + ScreensValue(o.screens) + L"|" +
                     (o.cursor ? L"1" : L"0") + L"|" + o.outDev + L"|" + o.inDev + L"|" +
                     std::to_wstring(o.micVolume) + L"|" + (o.separate ? L"s" : L"m");
    for (auto& s : o.screens) a += L"|" + std::to_wstring((ULONG_PTR)s.mon);
    if (replay) a += L"|" + std::to_wstring(o.seconds) + L"|" + std::to_wstring(o.bufferBytes) + L"|" + o.temp;
    return a;
}

// ---- Messages to the tray window ---------------------------------------------------------------------------------

constexpr UINT WM_APP_SAVED = WM_APP + 40;  // wParam replay, lParam new std::wstring*: the paths, one a line.
constexpr UINT WM_APP_ENDED = WM_APP + 41;  // wParam replay, lParam job id << 1 | 1 if it failed (LastError says why).
constexpr UINT WM_APP_NOTE = WM_APP + 43;   // lParam new NoteMsg*.
constexpr UINT WM_APP_READY = WM_APP + 44;  // wParam replay: FFmpeg was fetched and the job is running now.

struct NoteMsg {
    std::wstring title, body;
    bool error = false;
};

static HANDLE g_job;
static std::mutex g_errLock, g_jobLock;
static std::wstring g_lastError;

static std::wstring LastError() {
    std::lock_guard<std::mutex> l(g_errLock);
    return g_lastError;
}

static void SetError(const std::wstring& e) {
    Wh_Log(L"%s", e.c_str());
    std::lock_guard<std::mutex> l(g_errLock);
    g_lastError = e;
}

static void PostNote(HWND to, const std::wstring& title, const std::wstring& body, bool error) {
    Wh_Log(L"Note: %s | %s", title.c_str(), body.c_str());
    auto* m = new NoteMsg{title, body, error};
    if (!PostMessageW(to, WM_APP_NOTE, 0, (LPARAM)m)) delete m;
}

// ---- Child processes ---------------------------------------------------------------------------------------------
// Every child runs hidden in a kill-on-close job, so FFmpeg goes down with the mod. Each gets exactly the
// handles it needs, so two jobs starting at once never leak a pipe into each other.

static void EnsureJob() {
    std::lock_guard<std::mutex> l(g_jobLock);
    if (g_job) return;
    g_job = CreateJobObjectW(nullptr, nullptr);
    JOBOBJECT_EXTENDED_LIMIT_INFORMATION li{};
    li.BasicLimitInformation.LimitFlags = JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE;
    if (g_job) SetInformationJobObject(g_job, JobObjectExtendedLimitInformation, &li, sizeof(li));
}

static HANDLE OpenNul(bool write) {
    SECURITY_ATTRIBUTES sa{sizeof(sa), nullptr, TRUE};
    return CreateFileW(L"NUL", write ? GENERIC_WRITE : GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, &sa,
                       OPEN_EXISTING, 0, nullptr);
}

static HANDLE OpenLog(const std::wstring& path) {
    SECURITY_ATTRIBUTES sa{sizeof(sa), nullptr, TRUE};
    return CreateFileW(path.c_str(), GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, &sa,
                       CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
}

// Starts exe with the three standard handles (all inheritable). Returns the process handle or null.
static HANDLE StartChild(const std::wstring& exe, const std::wstring& args, HANDLE in, HANDLE out, HANDLE err) {
    EnsureJob();
    HANDLE list[3];
    int n = 0;
    for (HANDLE h : {in, out, err}) {
        bool dup = false;
        for (int i = 0; i < n; i++) dup |= list[i] == h;
        if (!dup && h && h != INVALID_HANDLE_VALUE) list[n++] = h;
    }
    SIZE_T size = 0;
    InitializeProcThreadAttributeList(nullptr, 1, 0, &size);
    std::vector<BYTE> buf(size);
    auto attrs = (LPPROC_THREAD_ATTRIBUTE_LIST)buf.data();
    if (!InitializeProcThreadAttributeList(attrs, 1, 0, &size)) return nullptr;
    UpdateProcThreadAttribute(attrs, 0, PROC_THREAD_ATTRIBUTE_HANDLE_LIST, list, n * sizeof(HANDLE), nullptr, nullptr);
    STARTUPINFOEXW si{};
    si.StartupInfo.cb = sizeof(si);
    si.StartupInfo.dwFlags = STARTF_USESTDHANDLES | STARTF_USESHOWWINDOW;
    si.StartupInfo.wShowWindow = SW_HIDE;
    si.StartupInfo.hStdInput = in;
    si.StartupInfo.hStdOutput = out;
    si.StartupInfo.hStdError = err;
    si.lpAttributeList = attrs;
    std::wstring cmd = Quote(exe) + L" " + args;
    PROCESS_INFORMATION pi{};
    BOOL ok = CreateProcessW(exe.c_str(), cmd.data(), nullptr, nullptr, TRUE,
                             CREATE_NO_WINDOW | CREATE_SUSPENDED | EXTENDED_STARTUPINFO_PRESENT, nullptr, nullptr,
                             &si.StartupInfo, &pi);
    DWORD e = GetLastError();
    DeleteProcThreadAttributeList(attrs);
    if (!ok) {
        Wh_Log(L"Could not start %s (%lu)", exe.c_str(), e);
        SetLastError(e);
        return nullptr;
    }
    if (g_job) AssignProcessToJobObject(g_job, pi.hProcess);
    ResumeThread(pi.hThread);
    CloseHandle(pi.hThread);
    Wh_Log(L"Started %s", cmd.c_str());
    return pi.hProcess;
}

// Runs a short helper to the end with no input and its output to a log (or nowhere). -1 if it could not run.
static int RunHidden(const std::wstring& exe, const std::wstring& args, const std::wstring& log, DWORD waitMs,
                     HANDLE stop = nullptr) {
    HANDLE in = OpenNul(false), out = log.empty() ? OpenNul(true) : OpenLog(log);
    HANDLE p = StartChild(exe, args, in, out, out);
    CloseHandle(in);
    if (out != INVALID_HANDLE_VALUE) CloseHandle(out);
    if (!p) return -1;
    HANDLE waits[2] = {p, stop};
    DWORD r = WaitForMultipleObjects(stop ? 2 : 1, waits, FALSE, waitMs);
    if (r != WAIT_OBJECT_0) {
        TerminateProcess(p, 1);
        WaitForSingleObject(p, 2000);
    }
    DWORD code = 1;
    GetExitCodeProcess(p, &code);
    CloseHandle(p);
    return r == WAIT_OBJECT_0 ? (int)code : -1;
}

static std::string ReadSmall(const std::wstring& path, size_t limit = 1 << 20) {
    std::string s;
    HANDLE f = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, nullptr,
                           OPEN_EXISTING, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return s;
    LARGE_INTEGER sz{};
    GetFileSizeEx(f, &sz);
    LONGLONG start = std::max<LONGLONG>(0, sz.QuadPart - (LONGLONG)limit);
    LARGE_INTEGER at{};
    at.QuadPart = start;
    SetFilePointerEx(f, at, nullptr, FILE_BEGIN);
    s.resize((size_t)(sz.QuadPart - start));
    DWORD got = 0;
    if (!s.empty() && ReadFile(f, s.data(), (DWORD)s.size(), &got, nullptr)) s.resize(got);
    CloseHandle(f);
    return s;
}

static std::wstring LastLine(const std::wstring& log) {
    std::string s = ReadSmall(log, 4096);
    while (!s.empty() && (s.back() == '\r' || s.back() == '\n' || s.back() == ' ')) s.pop_back();
    size_t nl = s.find_last_of('\n');
    std::string line = nl == std::string::npos ? s : s.substr(nl + 1);
    while (!line.empty() && line.back() == '\r') line.pop_back();
    return Utf8(line);
}

// ---- Disk room ---------------------------------------------------------------------------------------------------
// The tower keeps 100 GB free on D:, the laptop 50 GB on C:, everything else 4 GB.

static bool DiskRoom(const std::wstring& folder, ULONGLONG next) {
    ULARGE_INTEGER avail{};
    if (!GetDiskFreeSpaceExW(folder.c_str(), &avail, nullptr, nullptr)) return true;
    WCHAR comp[64]{};
    DWORD cn = ARRAYSIZE(comp);
    GetComputerNameW(comp, &cn);
    wchar_t drive = folder.size() > 1 && folder[1] == L':' ? (wchar_t)towlower(folder[0]) : 0;
    ULONGLONG reserve = 4;
    if (drive == L'd' && _wcsicmp(comp, L"WARDEN") == 0) reserve = 100;
    if (drive == L'c' && _wcsicmp(comp, L"FOXTROT") == 0) reserve = 50;
    if (avail.QuadPart >= (reserve << 30) + next) return true;
    std::wstring where = drive ? std::wstring(1, (wchar_t)towupper(drive)) + L":" : folder;
    SetError(L"Low free space on " + where + L". Choose a different folder.");
    return false;
}

// ---- FFmpeg, fetched once ----------------------------------------------------------------------------------------

struct FfSource {
    PCWSTR url, ext;
    ULONGLONG size;
    const char* sha256;
};
static const FfSource kFfSources[] = {
    {L"https://github.com/GyanD/codexffmpeg/releases/download/9.1/ffmpeg-9.1-essentials_build.7z", L".7z", 36671021,
     "835b9a733445ba7a56a37a26cf7bde84e2f3ce7da2a8ec984276bb2abb1b922c"},
    {L"https://github.com/GyanD/codexffmpeg/releases/download/9.1/ffmpeg-9.1-essentials_build.zip", L".zip", 119467219,
     "b9bbbb3acece000cbeec994f856649354e52c773807841e78908374b24d658fd"},
};
constexpr PCWSTR kFfInner = L"ffmpeg-9.1-essentials_build/bin/ffmpeg.exe";
static std::mutex g_ffLock;

static std::wstring FfHome() { return Expand(L"%ProgramData%\\Seamless Clipper\\ffmpeg"); }
static std::wstring FfExe() { return FfHome() + L"\\ffmpeg-9.1-essentials_build\\bin\\ffmpeg.exe"; }

static std::string Sha256(const std::wstring& path) {
    std::string out;
    HANDLE f = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN,
                           nullptr);
    if (f == INVALID_HANDLE_VALUE) return out;
    BCRYPT_ALG_HANDLE alg = nullptr;
    BCRYPT_HASH_HANDLE hash = nullptr;
    if (BCryptOpenAlgorithmProvider(&alg, BCRYPT_SHA256_ALGORITHM, nullptr, 0) == 0 &&
        BCryptCreateHash(alg, &hash, nullptr, 0, nullptr, 0, 0) == 0) {
        std::vector<BYTE> buf(1 << 20);
        DWORD got = 0;
        bool ok = true;
        while ((ok = ReadFile(f, buf.data(), (DWORD)buf.size(), &got, nullptr)) && got)
            BCryptHashData(hash, buf.data(), got, 0);
        BYTE digest[32];
        if (ok && BCryptFinishHash(hash, digest, 32, 0) == 0) {
            char hex[65];
            for (int i = 0; i < 32; i++) sprintf_s(hex + i * 2, 3, "%02x", digest[i]);
            out = hex;
        }
    }
    if (hash) BCryptDestroyHash(hash);
    if (alg) BCryptCloseAlgorithmProvider(alg, 0);
    CloseHandle(f);
    return out;
}

// Lets a stop cut a download short.
struct Abort : IBindStatusCallback {
    HANDLE stop;
    explicit Abort(HANDLE s) : stop(s) {}
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID riid, void** out) override {
        if (riid == IID_IUnknown || riid == IID_IBindStatusCallback) {
            *out = this;
            return S_OK;
        }
        *out = nullptr;
        return E_NOINTERFACE;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return 1; }
    ULONG STDMETHODCALLTYPE Release() override { return 1; }
    HRESULT STDMETHODCALLTYPE OnStartBinding(DWORD, IBinding*) override { return S_OK; }
    HRESULT STDMETHODCALLTYPE GetPriority(LONG*) override { return E_NOTIMPL; }
    HRESULT STDMETHODCALLTYPE OnLowResource(DWORD) override { return S_OK; }
    HRESULT STDMETHODCALLTYPE OnProgress(ULONG, ULONG, ULONG, LPCWSTR) override {
        return WaitForSingleObject(stop, 0) == WAIT_OBJECT_0 ? E_ABORT : S_OK;
    }
    HRESULT STDMETHODCALLTYPE OnStopBinding(HRESULT, LPCWSTR) override { return S_OK; }
    HRESULT STDMETHODCALLTYPE GetBindInfo(DWORD*, BINDINFO*) override { return S_OK; }
    HRESULT STDMETHODCALLTYPE OnDataAvailable(DWORD, DWORD, FORMATETC*, STGMEDIUM*) override { return S_OK; }
    HRESULT STDMETHODCALLTYPE OnObjectAvailable(REFIID, IUnknown*) override { return S_OK; }
};

static std::wstring TarExe() {
    WCHAR win[MAX_PATH]{};
    GetWindowsDirectoryW(win, MAX_PATH);
    BOOL wow = FALSE;
    IsWow64Process(GetCurrentProcess(), &wow);
    return std::wstring(win) + (wow ? L"\\Sysnative\\tar.exe" : L"\\System32\\tar.exe");
}

static void RemoveTree(const std::wstring& dir) {
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((dir + L"\\*").c_str(), &fd);
    if (h != INVALID_HANDLE_VALUE) {
        do {
            std::wstring n = fd.cFileName;
            if (n == L"." || n == L"..") continue;
            std::wstring p = dir + L"\\" + n;
            if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) RemoveTree(p);
            else DeleteFileW(p.c_str());
        } while (FindNextFileW(h, &fd));
        FindClose(h);
    }
    RemoveDirectoryW(dir.c_str());
}

// The pinned FFmpeg, fetched and checked the first time. Falls back to one on the PATH. Empty on failure.
static std::wstring EnsureFfmpeg(HWND notify, HANDLE stop, bool* fetched) {
    std::lock_guard<std::mutex> l(g_ffLock);
    std::wstring exe = FfExe();
    if (IsFile(exe)) return exe;
    std::wstring home = Folder(FfHome());
    PostNote(notify, L"Getting the recorder ready", L"A one-time download of about 37 MB", false);
    std::wstring why = L"Could not download FFmpeg. Check the internet connection.";
    for (const FfSource& src : kFfSources) {
        if (WaitForSingleObject(stop, 0) == WAIT_OBJECT_0) return L"";
        if (!DiskRoom(home, src.size * 2)) return L"";
        std::wstring archive = home + L"\\download-" + std::to_wstring(GetCurrentProcessId()) + src.ext;
        DeleteFileW(archive.c_str());
        Abort cb(stop);
        HRESULT hr = URLDownloadToFileW(nullptr, src.url, archive.c_str(), 0, &cb);
        if (FAILED(hr)) {
            Wh_Log(L"Download %s failed (0x%08X)", src.url, (unsigned)hr);
            DeleteFileW(archive.c_str());
            continue;
        }
        if (Sha256(archive) != src.sha256) {
            Wh_Log(L"Download %s did not match its checksum", src.url);
            why = L"The FFmpeg download did not match its checksum, so it was not used.";
            DeleteFileW(archive.c_str());
            continue;
        }
        std::wstring unpack = home + L"\\unpack-" + std::to_wstring(GetCurrentProcessId());
        RemoveTree(unpack);
        CreateDirectoryW(unpack.c_str(), nullptr);
        int code = RunHidden(TarExe(), L"-xf " + Quote(archive) + L" -C " + Quote(unpack) + L" " + kFfInner, L"",
                             180000, stop);
        DeleteFileW(archive.c_str());
        std::wstring got = unpack + L"\\" + kFfInner;
        std::replace(got.begin(), got.end(), L'/', L'\\');
        if (code == 0 && IsFile(got)) {
            std::wstring bin = exe.substr(0, exe.find_last_of(L'\\'));
            SHCreateDirectoryExW(nullptr, bin.c_str(), nullptr);
            if (MoveFileExW(got.c_str(), exe.c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_COPY_ALLOWED)) {
                RemoveTree(unpack);
                Wh_Log(L"FFmpeg ready at %s", exe.c_str());
                if (fetched) *fetched = true;
                return exe;
            }
        }
        Wh_Log(L"Unpacking %s failed (%d)", src.url, code);
        why = L"Could not unpack FFmpeg.";
        RemoveTree(unpack);
    }
    WCHAR found[MAX_PATH]{};
    if (SearchPathW(nullptr, L"ffmpeg.exe", nullptr, MAX_PATH, found, nullptr)) return found;
    SetError(why);
    return L"";
}

// ---- Sound devices -----------------------------------------------------------------------------------------------

static const CLSID kClsidEnumerator = {0xBCDE0395, 0xE52F, 0x467C, {0x8E, 0x3D, 0xC4, 0x57, 0x92, 0x91, 0x69, 0x2E}};
static const IID kIidEnumerator = {0xA95664D2, 0x9614, 0x4F35, {0xA7, 0x46, 0xDE, 0x8D, 0xB6, 0x36, 0x17, 0xE6}};
static const IID kIidAudioClient = {0x1CB9AD4C, 0xDBFA, 0x4c32, {0xB1, 0x78, 0xC2, 0xF5, 0x68, 0xA7, 0x03, 0xB2}};
static const IID kIidCaptureClient = {0xC8ADBD64, 0xE71E, 0x48a0, {0xA4, 0xDE, 0x18, 0x5C, 0x39, 0x5C, 0xD3, 0x17}};
static const GUID kFloatSub = {0x00000003, 0x0000, 0x0010, {0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71}};
static const PROPERTYKEY kFriendlyName = {{0xa45c254e, 0xdf1c, 0x4efd, {0x80, 0x20, 0x67, 0xd1, 0x46, 0xa8, 0x50, 0xe0}}, 14};

// Active playback (render) or recording devices as {id, name}, for the settings pickers.
static std::vector<std::pair<std::wstring, std::wstring>> ListDevices(bool render) {
    std::vector<std::pair<std::wstring, std::wstring>> out;
    HRESULT init = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    IMMDeviceEnumerator* en = nullptr;
    if (SUCCEEDED(CoCreateInstance(kClsidEnumerator, nullptr, CLSCTX_ALL, kIidEnumerator, (void**)&en))) {
        IMMDeviceCollection* list = nullptr;
        if (SUCCEEDED(en->EnumAudioEndpoints(render ? eRender : eCapture, DEVICE_STATE_ACTIVE, &list))) {
            UINT n = 0;
            list->GetCount(&n);
            for (UINT i = 0; i < n; i++) {
                IMMDevice* d = nullptr;
                if (FAILED(list->Item(i, &d))) continue;
                LPWSTR id = nullptr;
                std::wstring name;
                IPropertyStore* ps = nullptr;
                if (SUCCEEDED(d->OpenPropertyStore(STGM_READ, &ps))) {
                    PROPVARIANT pv;
                    PropVariantInit(&pv);
                    if (SUCCEEDED(ps->GetValue(kFriendlyName, &pv)) && pv.vt == VT_LPWSTR && pv.pwszVal) name = pv.pwszVal;
                    PropVariantClear(&pv);
                    ps->Release();
                }
                if (SUCCEEDED(d->GetId(&id)) && id) {
                    out.push_back({id, name.empty() ? std::wstring(id) : name});
                    CoTaskMemFree(id);
                }
                d->Release();
            }
            list->Release();
        }
        en->Release();
    }
    if (SUCCEEDED(init)) CoUninitialize();
    std::sort(out.begin(), out.end(), [](auto& a, auto& b) { return _wcsicmp(a.second.c_str(), b.second.c_str()) < 0; });
    return out;
}

// One sound source streamed raw to FFmpeg through a named pipe. Loopback sends nothing while nothing plays, and a
// microphone can stall, so gaps are filled with silence by the clock to keep sound and picture in step.
struct AudioCtx {
    std::wstring device;  // "default" or an id.
    bool loopback = true;
    std::wstring pipe, fmt, error;
    UINT rate = 0, channels = 0;
    HANDLE ready = nullptr, stop = nullptr;  // ready: set once the device and pipe are open (or failed).
    bool ok = false;
};

static bool PipeWrite(HANDLE pipe, const BYTE* data, DWORD len, HANDLE stop, HANDLE ev) {
    while (len) {
        OVERLAPPED ov{};
        ov.hEvent = ev;
        ResetEvent(ev);
        DWORD put = 0;
        if (!WriteFile(pipe, data, len, &put, &ov)) {
            if (GetLastError() != ERROR_IO_PENDING) return false;
            HANDLE w[2] = {ev, stop};
            if (WaitForMultipleObjects(2, w, FALSE, INFINITE) != WAIT_OBJECT_0) {
                CancelIo(pipe);
                GetOverlappedResult(pipe, &ov, &put, TRUE);
                return false;
            }
            if (!GetOverlappedResult(pipe, &ov, &put, FALSE)) return false;
        }
        data += put;
        len -= put;
    }
    return true;
}

static DWORD WINAPI AudioThread(void* param) {
    std::shared_ptr<AudioCtx> keep = *(std::shared_ptr<AudioCtx>*)param;
    delete (std::shared_ptr<AudioCtx>*)param;
    AudioCtx& c = *keep;
    HRESULT init = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    IMMDeviceEnumerator* en = nullptr;
    IMMDevice* dev = nullptr;
    IAudioClient* client = nullptr;
    IAudioCaptureClient* cap = nullptr;
    HANDLE pipe = INVALID_HANDLE_VALUE, ev = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    UINT block = 0;
    auto fail = [&](const std::wstring& why) {
        c.error = why;
        SetEvent(c.ready);
    };
    do {
        if (FAILED(CoCreateInstance(kClsidEnumerator, nullptr, CLSCTX_ALL, kIidEnumerator, (void**)&en))) {
            fail(L"Windows sound is not available");
            break;
        }
        HRESULT hr = c.device == L"default" ? en->GetDefaultAudioEndpoint(c.loopback ? eRender : eCapture, eConsole, &dev)
                                            : en->GetDevice(c.device.c_str(), &dev);
        if (FAILED(hr)) {
            fail(c.device == L"default" ? L"There is no sound device" : L"The chosen sound device is not plugged in");
            break;
        }
        if (FAILED(dev->Activate(kIidAudioClient, CLSCTX_ALL, nullptr, (void**)&client))) {
            fail(L"The sound device would not open");
            break;
        }
        WAVEFORMATEX* wf = nullptr;
        if (FAILED(client->GetMixFormat(&wf)) || !wf) {
            fail(L"The sound device would not open");
            break;
        }
        bool isFloat = wf->wFormatTag == WAVE_FORMAT_IEEE_FLOAT ||
                       (wf->wFormatTag == WAVE_FORMAT_EXTENSIBLE && wf->cbSize >= 22 &&
                        IsEqualGUID(((WAVEFORMATEXTENSIBLE*)wf)->SubFormat, kFloatSub));
        PCWSTR fmt = nullptr;
        if (isFloat && wf->wBitsPerSample == 32) fmt = L"f32le";
        else if (!isFloat && wf->wBitsPerSample == 16) fmt = L"s16le";
        else if (!isFloat && wf->wBitsPerSample == 24) fmt = L"s24le";
        else if (!isFloat && wf->wBitsPerSample == 32) fmt = L"s32le";
        c.rate = wf->nSamplesPerSec;
        c.channels = wf->nChannels;
        block = wf->nBlockAlign;
        hr = fmt ? client->Initialize(AUDCLNT_SHAREMODE_SHARED, c.loopback ? AUDCLNT_STREAMFLAGS_LOOPBACK : 0, 2000000, 0,
                                      wf, nullptr)
                 : E_FAIL;
        CoTaskMemFree(wf);
        if (FAILED(hr) || FAILED(client->GetService(kIidCaptureClient, (void**)&cap))) {
            fail(L"The sound device would not open");
            break;
        }
        c.fmt = fmt;
        pipe = CreateNamedPipeW(c.pipe.c_str(), PIPE_ACCESS_OUTBOUND | FILE_FLAG_OVERLAPPED, PIPE_TYPE_BYTE | PIPE_WAIT,
                                1, 1 << 20, 0, 0, nullptr);
        if (pipe == INVALID_HANDLE_VALUE) {
            fail(L"Could not open a sound pipe");
            break;
        }
        c.ok = true;
        SetEvent(c.ready);
        // Wait for FFmpeg to open the pipe.
        OVERLAPPED ov{};
        ov.hEvent = ev;
        if (!ConnectNamedPipe(pipe, &ov)) {
            DWORD e = GetLastError();
            if (e == ERROR_IO_PENDING) {
                HANDLE w[2] = {ev, c.stop};
                if (WaitForMultipleObjects(2, w, FALSE, INFINITE) != WAIT_OBJECT_0) {
                    CancelIo(pipe);
                    break;
                }
                DWORD x;
                if (!GetOverlappedResult(pipe, &ov, &x, FALSE)) break;
            } else if (e != ERROR_PIPE_CONNECTED) {
                break;
            }
        }
        if (FAILED(client->Start())) break;
        ULONGLONG started = GetTickCount64(), written = 0;
        std::vector<BYTE> chunk;
        bool alive = true;
        while (alive && WaitForSingleObject(c.stop, 0) != WAIT_OBJECT_0) {
            UINT32 waiting = 0;
            while (alive && SUCCEEDED(cap->GetNextPacketSize(&waiting)) && waiting) {
                BYTE* data = nullptr;
                UINT32 frames = 0;
                DWORD flags = 0;
                if (FAILED(cap->GetBuffer(&data, &frames, &flags, nullptr, nullptr))) {
                    alive = false;
                    break;
                }
                size_t bytes = (size_t)frames * block;
                if ((flags & AUDCLNT_BUFFERFLAGS_SILENT) || !data) chunk.assign(bytes, 0);
                else chunk.assign(data, data + bytes);
                cap->ReleaseBuffer(frames);
                alive = PipeWrite(pipe, chunk.data(), (DWORD)chunk.size(), c.stop, ev);
                written += frames;
            }
            ULONGLONG due = (GetTickCount64() - started) * c.rate / 1000;
            if (alive && written + c.rate * 30 / 1000 < due) {
                ULONGLONG missing = due - written;
                chunk.assign((size_t)missing * block, 0);
                alive = PipeWrite(pipe, chunk.data(), (DWORD)chunk.size(), c.stop, ev);
                written += missing;
            }
            if (alive) Sleep(10);
        }
        client->Stop();
    } while (false);
    if (WaitForSingleObject(c.ready, 0) != WAIT_OBJECT_0) SetEvent(c.ready);
    if (pipe != INVALID_HANDLE_VALUE) CloseHandle(pipe);
    CloseHandle(ev);
    if (cap) cap->Release();
    if (client) client->Release();
    if (dev) dev->Release();
    if (en) en->Release();
    if (SUCCEEDED(init)) CoUninitialize();
    return 0;
}

// ---- Jobs --------------------------------------------------------------------------------------------------------

struct Session {
    std::mutex lock;
    std::vector<int> cmds;  // 1 save.
    HANDLE wake = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    HANDLE stop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    HWND notify = nullptr;
    bool replay = false;
    unsigned id = 0;
    Options o;
    std::vector<HANDLE> children;  // Under lock, so a stop that times out can end every FFmpeg.
    // Replay only, under lock: each screen's piece folder, the first piece a recording borrowing them needs kept
    // (empty keeps none), how many recordings borrow them, and whether FFmpeg has finished its last piece. began is
    // when each screen's FFmpeg started, so a wall-clock moment maps onto that screen's own timeline.
    std::vector<std::wstring> dirs, keep;
    std::vector<ULONGLONG> began;
    int borrowers = 0;
    bool ended = false;
    ~Session() {
        CloseHandle(wake);
        CloseHandle(stop);
    }
};

struct Proc {
    std::shared_ptr<Session> s;
    HANDLE worker = nullptr;
    bool replay = false;
    std::wstring args;
    ULONGLONG started = 0;
    bool stopping = false;
};

static ULONGLONG Stamp() {
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    return ((((ULONGLONG)ft.dwHighDateTime << 32) | ft.dwLowDateTime) - 116444736000000000ull) / 10000;
}

// FFmpeg's Desktop Duplication source opens outputs on the first graphics card only. Returns the screen's
// output number there, or -1 when it hangs off another card.
static int DuplicationIndex(HMONITOR mon) {
    int found = -1;
    IDXGIFactory1* factory = nullptr;
    if (FAILED(CreateDXGIFactory1(__uuidof(IDXGIFactory1), (void**)&factory))) return found;
    IDXGIAdapter1* adapter = nullptr;
    if (SUCCEEDED(factory->EnumAdapters1(0, &adapter))) {
        IDXGIOutput* out = nullptr;
        for (UINT i = 0; found < 0; i++) {
            if (FAILED(adapter->EnumOutputs(i, &out))) break;
            DXGI_OUTPUT_DESC d{};
            if (SUCCEEDED(out->GetDesc(&d)) && d.Monitor == mon) found = (int)i;
            out->Release();
            out = nullptr;
        }
        adapter->Release();
    }
    factory->Release();
    return found;
}

// The capture command up to its output: sound pipes first, then each screen.
struct Capture {
    std::vector<std::shared_ptr<AudioCtx>> audio;
    std::vector<HANDLE> threads;
    HANDLE stop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    std::wstring args;  // Inputs and the filter graph.
    std::wstring out;   // What goes in the file and how it is encoded.
    std::vector<std::wstring> skipped;  // Sources that would not open, said in a note.
    ~Capture() {
        SetEvent(stop);
        if (!threads.empty()) WaitForMultipleObjects((DWORD)threads.size(), threads.data(), TRUE, 5000);
        for (HANDLE t : threads) CloseHandle(t);
        CloseHandle(stop);
    }
};

// One screen's capture. Every screen runs in its own FFmpeg with its own copy of the sound, as OBS's Source Record
// does: one shared FFmpeg dropped to a quarter of the frame rate with four screens and could stall outright.
static void BuildCapture(const Options& o, Capture& c, size_t screen) {
    static std::atomic<int> next{0};
    bool desk = false, mic = false;
    for (int which = 0; which < 2; which++) {
        const std::wstring& dev = which == 0 ? o.outDev : o.inDev;
        if (dev.empty()) continue;
        auto ctx = std::make_shared<AudioCtx>();
        ctx->device = dev;
        ctx->loopback = which == 0;
        ctx->pipe = L"\\\\.\\pipe\\seamless-clipper-audio-" + std::to_wstring(GetCurrentProcessId()) + L"-" +
                    std::to_wstring(next++);
        ctx->ready = CreateEventW(nullptr, TRUE, FALSE, nullptr);
        ctx->stop = c.stop;
        HANDLE t = CreateThread(nullptr, 0, AudioThread, new std::shared_ptr<AudioCtx>(ctx), 0, nullptr);
        if (!t || WaitForSingleObject(ctx->ready, 5000) != WAIT_OBJECT_0 || !ctx->ok) {
            c.skipped.push_back((which == 0 ? L"Desktop sound: " : L"Microphone: ") +
                                (ctx->error.empty() ? std::wstring(L"did not start") : ctx->error));
            if (t) {
                c.threads.push_back(t);
            }
            CloseHandle(ctx->ready);
            continue;
        }
        CloseHandle(ctx->ready);
        c.threads.push_back(t);
        c.audio.push_back(ctx);
        (which == 0 ? desk : mic) = true;
    }
    std::wstring a = L"-hide_banner -loglevel warning -nostats -n";
    for (auto& s : c.audio)
        a += L" -f " + s->fmt + L" -sample_rate " + std::to_wstring(s->rate) + L" -ch_layout " +
             std::to_wstring(s->channels) + L"C -i " + Quote(s->pipe);
    // Desktop Duplication repeats the last picture while a screen sits still, so a still screen never holds up
    // the sound. gfxcapture only sends a picture when something changes, which stalls the job; it stays only for
    // a screen on another graphics card.
    HMONITOR mon = screen < o.screens.size() ? o.screens[screen].mon
                                              : MonitorFromPoint(POINT{0, 0}, MONITOR_DEFAULTTOPRIMARY);
    int dda = DuplicationIndex(mon);
    std::wstring cur = o.cursor ? L"1" : L"0", fps = std::to_wstring(o.fps);
    std::wstring g = dda >= 0 ? L"ddagrab=output_idx=" + std::to_wstring(dda) + L":draw_mouse=" + cur +
                                    L":framerate=" + fps + L",hwdownload,format=bgra"
                              : L"gfxcapture=hmonitor=" + std::to_wstring((ULONG_PTR)mon) + L":capture_cursor=" + cur +
                                    L":max_framerate=" + fps + L",hwdownload,format=bgra";
    g += o.height ? L",scale=-2:" + std::to_wstring(o.height) : std::wstring(L",pad=ceil(iw/2)*2:ceil(ih/2)*2");
    // One -filter_complex for the whole graph: FFmpeg takes only one, and a
    // second one silently dropped the video chain.
    std::wstring fc = g + L",format=yuv420p[v]";
    std::wstring out = L" -map [v]";
    std::wstring micIn = L"[" + std::to_wstring(desk ? 1 : 0) + L":a:0]";
    std::wstring vol = L"volume=" + std::to_wstring(o.micVolume) + L"/100";
    if (desk && mic && !o.separate) {
        fc += L";" + micIn + vol + L"[mic];[0:a:0][mic]amix=inputs=2:duration=longest:normalize=1[mix]";
        out += L" -map [mix]";
    } else {
        if (desk) out += L" -map 0:a:0";
        if (mic) {
            fc += L";" + micIn + vol + L"[mic]";
            out += L" -map [mic]";
        }
    }
    a += L" -filter_complex " + Quote(fc);
    if (desk || mic) out += L" -c:a aac -b:a 192k -ac 2";
    std::wstring br = std::to_wstring(o.bitrate);
    out += o.codec == L"libx264" ? L" -threads 2 -preset ultrafast" : L" -preset p3";
    out += L" -fps_mode vfr -c:v " + o.codec + L" -b:v " + br + L"M -maxrate " + br + L"M -bufsize " +
           std::to_wstring(o.bitrate * 2) + L"M -g " + std::to_wstring(o.fps * 2);
    c.args = a;
    c.out = out;
}

static HANDLE StartFfmpeg(Session& s, const std::wstring& ff, const std::wstring& args, const std::wstring& log,
                          HANDLE* input) {
    SECURITY_ATTRIBUTES sa{sizeof(sa), nullptr, TRUE};
    HANDLE inR = nullptr, inW = nullptr;
    if (!CreatePipe(&inR, &inW, &sa, 0)) return nullptr;
    SetHandleInformation(inW, HANDLE_FLAG_INHERIT, 0);
    HANDLE out = OpenNul(true), err = OpenLog(log);
    HANDLE p = StartChild(ff, args, inR, out, err != INVALID_HANDLE_VALUE ? err : out);
    CloseHandle(inR);
    CloseHandle(out);
    if (err != INVALID_HANDLE_VALUE) CloseHandle(err);
    if (!p) {
        CloseHandle(inW);
        SetError(L"FFmpeg would not start (" + std::to_wstring(GetLastError()) + L")");
        return nullptr;
    }
    {
        std::lock_guard<std::mutex> l(s.lock);
        s.children.push_back(p);
    }
    *input = inW;
    return p;
}

static ULONGLONG FileBytes(const std::wstring& p);

// One screen's FFmpeg. progress is the file that grows while it works; a stuck one is caught by Healthy.
struct Job {
    std::unique_ptr<Capture> cap = std::make_unique<Capture>();
    HANDLE p = nullptr, input = nullptr;
    std::wstring log, progress;
    ULONGLONG bytes = 0, grew = 0;
};

static std::vector<Job> MakeJobs(Session& s) {
    std::vector<Job> jobs(std::max<size_t>(s.o.screens.size(), 1));
    for (size_t i = 0; i < jobs.size(); i++) BuildCapture(s.o, *jobs[i].cap, i);
    return jobs;
}

static bool StartJob(Session& s, const std::wstring& ff, const std::wstring& args, Job& j) {
    j.p = StartFfmpeg(s, ff, args, j.log, &j.input);
    j.grew = GetTickCount64();
    return j.p != nullptr;
}

// False once a screen's FFmpeg has ended, or has written nothing for 20 seconds (then it is stuck), with the reason
// set for the note.
static bool Healthy(std::vector<Job>& jobs, const std::wstring& what) {
    ULONGLONG now = GetTickCount64();
    for (size_t i = 0; i < jobs.size(); i++) {
        Job& j = jobs[i];
        std::wstring screen = jobs.size() > 1 ? L" on screen " + std::to_wstring(i + 1) : L"";
        if (WaitForSingleObject(j.p, 0) == WAIT_OBJECT_0) {
            std::wstring why = LastLine(j.log);
            if (why.find(L"duplication session") != std::wstring::npos)
                why = L"Windows lets the whole PC film only four screens at once and other captures hold them. "
                      L"Record fewer screens, or turn on replay for these screens so the recording can use it";
            SetError(why.empty() ? L"The " + what + L" encoder stopped" + screen
                                 : L"The " + what + L" stopped" + screen + L": " + why);
            return false;
        }
        ULONGLONG b = FileBytes(j.progress);
        if (b != j.bytes) {
            j.bytes = b;
            j.grew = now;
        } else if (now - j.grew > 20000) {
            SetError(L"The " + what + L" froze" + screen + L", so it was stopped");
            return false;
        }
    }
    return true;
}

// Asks every FFmpeg to finish its file, then waits up to 12 seconds in all; ends any that hang.
static void FinishAll(Session& s, std::vector<Job>& jobs) {
    for (auto& j : jobs)
        if (j.input) {
            DWORD put = 0;
            WriteFile(j.input, "q\n", 2, &put, nullptr);
            CloseHandle(j.input);
            j.input = nullptr;
        }
    ULONGLONG until = GetTickCount64() + 12000;
    for (auto& j : jobs) {
        if (!j.p) continue;
        ULONGLONG now = GetTickCount64();
        if (WaitForSingleObject(j.p, now < until ? (DWORD)(until - now) : 0) != WAIT_OBJECT_0) {
            TerminateProcess(j.p, 1);
            WaitForSingleObject(j.p, 3000);
        }
    }
    {
        std::lock_guard<std::mutex> l(s.lock);
        s.children.clear();
    }
    for (auto& j : jobs)
        if (j.p) CloseHandle(j.p), j.p = nullptr;
}

// The finished pieces, oldest first; all also lists the newest, which FFmpeg owns until replay ends.
static std::vector<std::wstring> Pieces(const std::wstring& dir, bool all = false) {
    std::vector<std::wstring> out;
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((dir + L"\\*.mkv").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return out;
    do out.push_back(fd.cFileName);
    while (FindNextFileW(h, &fd));
    FindClose(h);
    std::sort(out.begin(), out.end());
    if (!all && !out.empty()) out.pop_back();  // FFmpeg still owns the newest piece.
    return out;
}

static ULONGLONG FileBytes(const std::wstring& p) {
    WIN32_FILE_ATTRIBUTE_DATA fa{};
    if (!GetFileAttributesExW(p.c_str(), GetFileExInfoStandard, &fa)) return 0;
    return ((ULONGLONG)fa.nFileSizeHigh << 32) | fa.nFileSizeLow;
}

// held: the first piece a recording still needs; it and every later piece stay.
static void Prune(const Session& s, const std::wstring& dir, ULONGLONG limit, const std::wstring& held) {
    auto pieces = Pieces(dir);
    size_t keep = (size_t)((s.o.seconds + 1) / 2);
    ULONGLONG bytes = 0;
    size_t index = 0;
    for (auto it = pieces.rbegin(); it != pieces.rend(); ++it, ++index) {
        if (!held.empty() && *it >= held) continue;
        std::wstring p = dir + L"\\" + *it;
        bytes += FileBytes(p);
        if (index >= keep || bytes > limit) DeleteFileW(p.c_str());
    }
}

struct Row {
    std::string name;
    double start, end;
};

// FFmpeg's own list of the closed pieces: each one's start and end on replay's clock, in seconds.
static std::vector<Row> ReadRows(const std::wstring& dir) {
    std::vector<Row> rows;
    std::string csv = ReadSmall(dir + L"\\segments.csv");
    size_t at = 0;
    while (at < csv.size()) {
        size_t nl = csv.find('\n', at);
        std::string line = csv.substr(at, nl == std::string::npos ? std::string::npos : nl - at);
        at = nl == std::string::npos ? csv.size() : nl + 1;
        while (!line.empty() && (line.back() == '\r' || line.back() == ' ')) line.pop_back();
        size_t c2 = line.rfind(','), c1 = c2 == std::string::npos || !c2 ? std::string::npos : line.rfind(',', c2 - 1);
        if (c1 == std::string::npos) continue;
        std::string name = line.substr(0, c1);
        if (name.size() >= 2 && name.front() == '"' && name.back() == '"') name = name.substr(1, name.size() - 2);
        rows.push_back({name, atof(line.c_str() + c1 + 1), atof(line.c_str() + c2 + 1)});
    }
    return rows;
}

// Joins the closed pieces into one clip with each piece's true length from FFmpeg's own list. count keeps only the
// newest that many (0: all). fromT and toT (replay's clock, seconds) keep only that stretch and cut the last piece at
// toT; the encoders can run seconds behind on a busy PC, so a recording goes by replay's clock, not by file names.
// tag names the list and log so a clip and a recording can save from one folder at once.
static std::wstring SaveReplay(Session& s, const std::wstring& ff, const std::wstring& dir, const std::wstring& base,
                               std::wstring& why, size_t count = 0, double fromT = -1, double toT = -1,
                               const std::wstring& tag = L"save") {
    std::vector<Row> rows = ReadRows(dir);
    auto find = [&](const std::string& n) -> const Row* {
        for (auto& r : rows)
            if (r.name == n) return &r;
        return nullptr;
    };
    auto pieces = Pieces(dir, fromT >= 0);
    if (fromT >= 0)
        pieces.erase(std::remove_if(pieces.begin(), pieces.end(),
                                    [&](const std::wstring& n) {
                                        const Row* r = find(ToUtf8(n));
                                        return !r || r->end <= fromT || r->start >= toT;
                                    }),
                     pieces.end());
    if (count && pieces.size() > count) pieces.erase(pieces.begin(), pieces.end() - count);
    if (pieces.empty()) {
        why = fromT >= 0 ? L"Replay had no footage for that time" : L"The replay buffer is warming up. Try again in a moment.";
        return L"";
    }
    ULONGLONG bytes = 0;
    for (auto& n : pieces) bytes += FileBytes(dir + L"\\" + n);
    if (!DiskRoom(s.o.output, bytes)) {
        why = LastError();
        return L"";
    }
    std::string list = "ffconcat version 1.0\n";
    for (size_t i = 0; i < pieces.size(); i++) {
        std::string name = ToUtf8(pieces[i]);
        list += "file " + name + "\n";
        const Row* me = find(name);
        const Row* next = i + 1 < pieces.size() ? find(ToUtf8(pieces[i + 1])) : nullptr;
        double len = me ? (next ? next->start - me->start : me->end - me->start) : 0;
        char b[96];
        if (me && !next && toT >= 0 && toT - me->start < len) {
            len = toT - me->start;
            sprintf_s(b, "outpoint %.6f\n", len);
            list += b;
        }
        if (len > 0) {
            sprintf_s(b, "duration %.6f\n", len);
            list += b;
        }
    }
    std::wstring listPath = dir + L"\\" + tag + L".ffconcat", logPath = dir + L"\\" + tag + L".log";
    HANDLE f = CreateFileW(listPath.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    DWORD put = 0;
    bool wrote = f != INVALID_HANDLE_VALUE && WriteFile(f, list.data(), (DWORD)list.size(), &put, nullptr);
    if (f != INVALID_HANDLE_VALUE) CloseHandle(f);
    if (!wrote) {
        why = L"Could not write to the replay folder";
        return L"";
    }
    std::wstring partial = base + L".partial.mp4", target = base + L".mp4";
    int code = RunHidden(ff,
                         L"-hide_banner -loglevel error -n -f concat -safe 1 -i " + Quote(listPath) +
                             L" -map 0 -c copy -movflags +faststart " + Quote(partial),
                         logPath, 600000);
    if (code != 0 || !MoveFileExW(partial.c_str(), target.c_str(), 0)) {
        DeleteFileW(partial.c_str());
        why = LastLine(logPath);
        if (why.empty()) why = L"FFmpeg could not join the replay";
        return L"";
    }
    return target;
}

// The part of a file name that says which screen it came from, when there are several.
static std::wstring ScreenTag(const Options& o, size_t i) {
    if (o.screens.size() < 2 || i >= o.screens.size()) return L"";
    std::wstring t;
    for (wchar_t ch : o.screens[i].place)
        if (ch != L' ') t += ch;
    return L"-" + t;
}

// Saves one clip per screen with the same time in every name, then tells the tray window once.
static void SaveClips(Session& s, const std::wstring& ff, const std::vector<std::wstring>& dirs) {
    std::wstring stamp = std::to_wstring(Stamp()) + L"-" + std::to_wstring(GetCurrentProcessId()), saved, why;
    for (size_t i = 0; i < dirs.size(); i++) {
        std::wstring err, path = SaveReplay(s, ff, dirs[i], s.o.output + L"\\Clip-" + stamp + ScreenTag(s.o, i), err,
                                            (size_t)((s.o.seconds + 1) / 2));
        if (!path.empty()) saved += (saved.empty() ? L"" : L"\n") + path;
        else if (why.empty()) why = err;
    }
    if (!why.empty()) PostNote(s.notify, saved.empty() ? L"Clip not saved" : L"Some screens not saved", why, true);
    if (saved.empty()) return;
    auto* path = new std::wstring(saved);
    if (!PostMessageW(s.notify, WM_APP_SAVED, 1, (LPARAM)path)) delete path;
}


static void SaySkipped(Session& s, const Capture& c) {
    if (c.skipped.empty()) return;
    std::wstring body;
    for (auto& k : c.skipped) body += (body.empty() ? L"" : L". ") + k;
    PostNote(s.notify, L"Recording without some sound", body, true);
}

static bool RunReplay(Session& s, const std::wstring& ff) {
    std::wstring temp = Folder(s.o.temp);
    if (!DiskRoom(temp, s.o.bufferBytes)) return false;
    std::wstring dir = temp + L"\\replay-" + std::to_wstring(Stamp()) + L"-" + std::to_wstring(GetCurrentProcessId());
    if (!CreateDirectoryW(dir.c_str(), nullptr)) {
        SetError(L"Could not make the replay folder in " + temp);
        return false;
    }
    auto jobs = MakeJobs(s);
    SaySkipped(s, *jobs[0].cap);
    // Each screen keeps its own pieces, list and log in its own folder, sharing the disk room evenly.
    std::vector<std::wstring> dirs;
    std::vector<ULONGLONG> began;
    bool ok = true;
    for (size_t i = 0; ok && i < jobs.size(); i++) {
        std::wstring d = jobs.size() > 1 ? dir + L"\\screen-" + std::to_wstring(i + 1) : dir;
        if (d != dir) CreateDirectoryW(d.c_str(), nullptr);
        dirs.push_back(d);
        began.push_back(GetTickCount64());
        jobs[i].log = d + L"\\encoder.log";
        jobs[i].progress = d + L"\\segments.csv";
        ok = StartJob(s, ff,
                      jobs[i].cap->args + jobs[i].cap->out +
                          L" -force_key_frames expr:gte(t,n_forced*2) -f segment -segment_time 2" +
                          L" -reset_timestamps 1 -segment_list_type csv -segment_list " + Quote(jobs[i].progress) +
                          L" " + Quote(d + L"\\%012d.mkv"),
                      jobs[i]);
    }
    if (!ok) {
        FinishAll(s, jobs);
        RemoveTree(dir);
        return false;
    }
    {
        std::lock_guard<std::mutex> l(s.lock);
        s.dirs = dirs;
        s.began = began;
    }
    const ULONGLONG room = s.o.bufferBytes / std::max<size_t>(dirs.size(), 1);
    for (;;) {
        if (!Healthy(jobs, L"replay")) {
            ok = false;
            break;
        }
        std::vector<std::wstring> held;
        {
            std::lock_guard<std::mutex> l(s.lock);
            held = s.keep;
        }
        for (size_t i = 0; i < dirs.size(); i++) Prune(s, dirs[i], room, i < held.size() ? held[i] : L"");
        if (!DiskRoom(dir, 256ull << 20)) {
            ok = false;
            break;
        }
        std::vector<int> cmds;
        {
            std::lock_guard<std::mutex> l(s.lock);
            cmds.swap(s.cmds);
        }
        for (int c : cmds)
            if (c == 1) SaveClips(s, ff, dirs);
        HANDLE w[2] = {s.stop, s.wake};
        if (WaitForMultipleObjects(2, w, FALSE, 500) == WAIT_OBJECT_0) break;
    }
    FinishAll(s, jobs);
    {
        std::lock_guard<std::mutex> l(s.lock);
        s.ended = true;
    }
    // A recording borrowing the pieces saves them first (it sees ended and takes the last piece too).
    for (int t = 0; t < 6000; t++) {
        {
            std::lock_guard<std::mutex> l(s.lock);
            if (!s.borrowers) break;
        }
        Sleep(100);
    }
    if (ok) RemoveTree(dir);  // A replay is throwaway; only a failed run keeps its log for a look.
    return ok;
}

static std::mutex g_liveReplayLock;
static std::weak_ptr<Session> g_liveReplay;  // The running replay, so a recording can borrow its pieces.

static bool Ended(Session& r) {
    std::lock_guard<std::mutex> l(r.lock);
    return r.ended;
}

// The running replay when it films every screen this recording wants, with map[i] its folder for screen i.
static std::shared_ptr<Session> ReplayFor(const Options& o, std::vector<size_t>& map) {
    std::shared_ptr<Session> r;
    {
        std::lock_guard<std::mutex> l(g_liveReplayLock);
        r = g_liveReplay.lock();
    }
    if (!r || o.screens.empty() || WaitForSingleObject(r->stop, 0) == WAIT_OBJECT_0) return nullptr;
    std::lock_guard<std::mutex> l(r->lock);
    if (r->ended || r->borrowers || r->dirs.size() != std::max<size_t>(r->o.screens.size(), 1)) return nullptr;
    map.clear();
    for (auto& want : o.screens) {
        size_t at = SIZE_MAX;
        for (size_t i = 0; i < r->o.screens.size(); i++)
            if (r->o.screens[i].gdi == want.gdi) at = i;
        if (at == SIZE_MAX) return nullptr;
        map.push_back(at);
    }
    return r;
}

// Windows lets the whole PC film only four screens at once, and replay on every screen uses them all. So while replay
// already films the screens, a recording keeps replay's pieces from now until it stops and joins them, using replay's
// quality and sound, instead of opening captures of its own.
static bool RunBorrowed(Session& s, const std::wstring& ff, const std::shared_ptr<Session>& r,
                        const std::vector<size_t>& map) {
    std::vector<std::wstring> dirs;
    std::vector<ULONGLONG> began;
    const ULONGLONG markTick = GetTickCount64();
    {
        std::lock_guard<std::mutex> l(r->lock);
        r->keep.assign(r->dirs.size(), L"");
        for (size_t i : map) {
            // A busy encoder runs behind, so the start lands in the piece being written now or a later one.
            auto all = Pieces(r->dirs[i], true);
            r->keep[i] = all.empty() ? L"0" : all.back();
            dirs.push_back(r->dirs[i]);
            began.push_back(i < r->began.size() ? r->began[i] : markTick);
        }
        r->borrowers++;
    }
    bool ok = true;
    for (;;) {
        if (Ended(*r) || WaitForSingleObject(r->stop, 0) == WAIT_OBJECT_0) break;
        if (!DiskRoom(dirs[0], 256ull << 20)) {
            ok = false;
            break;
        }
        if (WaitForSingleObject(s.stop, 500) == WAIT_OBJECT_0) break;
    }
    // Each screen's own timeline: seconds since its FFmpeg started. The stop moment is on disk once FFmpeg's list
    // has a piece ending at or after it; a busy encoder can take a while, and replay ending closes the last piece.
    const ULONGLONG stopTick = GetTickCount64();
    std::vector<double> fromT, toT;
    for (auto b : began) {
        fromT.push_back((markTick - b) / 1000.0);
        toT.push_back((stopTick - b) / 1000.0);
    }
    if (WaitForSingleObject(r->stop, 0) == WAIT_OBJECT_0)
        for (int t = 0; t < 300 && !Ended(*r); t++) Sleep(50);
    for (int t = 0; t < 600 && !Ended(*r); t++) {
        bool there = true;
        for (size_t i = 0; there && i < dirs.size(); i++) {
            auto rows = ReadRows(dirs[i]);
            there = !rows.empty() && rows.back().end >= toT[i];
        }
        if (there) break;
        Sleep(100);
    }
    std::wstring stamp = std::to_wstring(Stamp()) + L"-" + std::to_wstring(GetCurrentProcessId()), saved, why;
    for (size_t i = 0; i < dirs.size(); i++) {
        std::wstring err, path = SaveReplay(s, ff, dirs[i], s.o.output + L"\\Recording-" + stamp + ScreenTag(s.o, i),
                                            err, 0, fromT[i], toT[i], L"record");
        if (!path.empty()) saved += (saved.empty() ? L"" : L"\n") + path;
        else if (why.empty()) why = err;
    }
    {
        std::lock_guard<std::mutex> l(r->lock);
        r->borrowers--;
        if (!r->borrowers) r->keep.clear();
    }
    if (!saved.empty()) {
        if (!why.empty()) PostNote(s.notify, L"Some screens not saved", why, true);
        auto* path = new std::wstring(saved);
        if (!PostMessageW(s.notify, WM_APP_SAVED, 0, (LPARAM)path)) delete path;
    } else if (!why.empty()) {
        SetError(L"Recording not saved: " + why);
        ok = false;
    }
    return ok;
}

static bool RunRecord(Session& s, const std::wstring& ff) {
    if (!DiskRoom(s.o.output, 256ull << 20)) return false;
    std::vector<size_t> map;
    if (auto r = ReplayFor(s.o, map)) return RunBorrowed(s, ff, r, map);
    auto jobs = MakeJobs(s);
    SaySkipped(s, *jobs[0].cap);
    std::wstring stamp = std::to_wstring(Stamp()) + L"-" + std::to_wstring(GetCurrentProcessId());
    std::wstring logs = Folder(s.o.temp) + L"\\recording-" + std::to_wstring(GetCurrentProcessId());
    std::vector<std::wstring> files;  // One per screen, written as .partial.mp4 until it is finished.
    bool ok = true;
    for (size_t i = 0; ok && i < jobs.size(); i++) {
        files.push_back(s.o.output + L"\\Recording-" + stamp + ScreenTag(s.o, i));
        jobs[i].log = logs + (jobs.size() > 1 ? L"-screen-" + std::to_wstring(i + 1) : L"") + L".log";
        jobs[i].progress = files.back() + L".partial.mp4";
        ok = StartJob(s, ff,
                      jobs[i].cap->args + jobs[i].cap->out + L" -movflags +frag_keyframe+empty_moov " +
                          Quote(jobs[i].progress),
                      jobs[i]);
    }
    while (ok) {
        if (!Healthy(jobs, L"recording") || !DiskRoom(s.o.output, 256ull << 20)) {
            ok = false;
            break;
        }
        if (WaitForSingleObject(s.stop, 500) == WAIT_OBJECT_0) break;
    }
    FinishAll(s, jobs);
    std::wstring saved;
    for (auto& f : files) {
        std::wstring partial = f + L".partial.mp4", target = f + L".mp4";
        if (FileBytes(partial) > 0 && MoveFileExW(partial.c_str(), target.c_str(), 0))
            saved += (saved.empty() ? L"" : L"\n") + target;
        else DeleteFileW(partial.c_str());
    }
    // Only a finished recording is announced as saved; a failed one is
    // reported once, by OnEnded, with its reason.
    if (ok && !saved.empty()) {
        auto* path = new std::wstring(saved);
        if (!PostMessageW(s.notify, WM_APP_SAVED, 0, (LPARAM)path)) delete path;
    }
    if (ok)
        for (auto& j : jobs) DeleteFileW(j.log.c_str());
    return ok;
}

static DWORD WINAPI Worker(void* param) {
    std::shared_ptr<Session> keep = *(std::shared_ptr<Session>*)param;
    delete (std::shared_ptr<Session>*)param;
    Session& s = *keep;
    bool fetched = false;
    std::wstring ff = EnsureFfmpeg(s.notify, s.stop, &fetched);
    bool ok = false;
    if (!ff.empty() && WaitForSingleObject(s.stop, 0) != WAIT_OBJECT_0) {
        if (fetched) PostMessageW(s.notify, WM_APP_READY, s.replay, 0);
        if (s.replay) {
            std::lock_guard<std::mutex> l(g_liveReplayLock);
            g_liveReplay = keep;
        }
        ok = s.replay ? RunReplay(s, ff) : RunRecord(s, ff);
    } else if (!ff.empty()) {
        ok = true;
    }
    PostMessageW(s.notify, WM_APP_ENDED, s.replay, (LPARAM)((s.id << 1) | (ok ? 0 : 1)));
    return 0;
}

// The job a WM_APP_ENDED came from, so a restarted job is not mistaken for the old one.
static bool IsJob(const Proc& p, LPARAM ended) { return p.s && p.s->id == (unsigned)((ULONG_PTR)ended >> 1); }

static bool Running(const Proc& p) { return p.worker && WaitForSingleObject(p.worker, 0) == WAIT_TIMEOUT; }

static void Release(Proc& p) {
    if (p.worker) {
        if (p.s) SetEvent(p.s->stop);
        WaitForSingleObject(p.worker, 15000);
        CloseHandle(p.worker);
    }
    p = Proc{};
}

static bool Start(Proc& p, bool replay, HWND notify) {
    if (Running(p)) return true;
    Release(p);
    {
        std::lock_guard<std::mutex> l(g_errLock);
        g_lastError.clear();
    }
    static unsigned nextId = 0;
    auto s = std::make_shared<Session>();
    s->id = ++nextId & 0x3FFFFFFF;
    s->notify = notify;
    s->replay = replay;
    s->o = ReadOptions(replay);
    p.args = CaptureArgs(replay);
    HANDLE t = CreateThread(nullptr, 0, Worker, new std::shared_ptr<Session>(s), 0, nullptr);
    if (!t) {
        SetError(L"The recorder would not start (" + std::to_wstring(GetLastError()) + L")");
        return false;
    }
    p.s = s;
    p.worker = t;
    p.replay = replay;
    p.started = GetTickCount64();
    return true;
}

// "save\n" saves a replay clip; anything else asks the job to finish.
static void Send(Proc& p, const char* text) {
    if (!p.s) return;
    if (strcmp(text, "save\n") == 0) {
        {
            std::lock_guard<std::mutex> l(p.s->lock);
            p.s->cmds.push_back(1);
        }
        SetEvent(p.s->wake);
    } else {
        SetEvent(p.s->stop);
    }
}

// Asks the job to finish (a recording saves its file on the way out) and waits up to waitMs, then ends FFmpeg.
static void Stop(Proc& p, DWORD waitMs) {
    if (!Running(p)) return;
    p.stopping = true;
    SetEvent(p.s->stop);
    if (WaitForSingleObject(p.worker, waitMs) == WAIT_TIMEOUT) {
        std::lock_guard<std::mutex> l(p.s->lock);
        for (HANDLE c : p.s->children) TerminateProcess(c, 1);
    }
}

// ---- Sound effects -----------------------------------------------------------------------------------------------
// The same soft tones as Seamless Halo Launcher, built in memory as small WAV files.

struct Tone {
    float hz = 0, at = 0, len = 0, gain = 1, attack = 0.006f, decay = 0.2f, detune = 0;
};
struct ToneSet {
    PCWSTR key;
    std::vector<Tone> start, stop, pick;
    float tail;
};
static const ToneSet kToneSets[] = {
    {L"halo",
     {{587.33f, 0.000f, 0.40f, 0.85f, 0.006f, 0.16f, 0.9f}, {880.00f, 0.070f, 0.48f, 1.00f, 0.006f, 0.20f, 1.1f},
      {1760.00f, 0.075f, 0.30f, 0.12f, 0.008f, 0.10f}},
     {{880.00f, 0.000f, 0.26f, 0.70f, 0.005f, 0.09f, 1.1f}, {587.33f, 0.055f, 0.32f, 0.80f, 0.005f, 0.12f, 0.9f}},
     {{1318.51f, 0.000f, 0.16f, 0.70f, 0.004f, 0.05f, 1.2f}},
     0.04f},
    {L"glass",
     {{1318.51f, 0.00f, 0.90f, 1.00f, 0.006f, 0.35f}, {1975.53f, 0.02f, 0.75f, 0.45f, 0.008f, 0.28f},
      {2637.02f, 0.04f, 0.55f, 0.18f, 0.010f, 0.18f}},
     {{880.00f, 0.00f, 0.45f, 1.00f, 0.006f, 0.16f}, {1318.51f, 0.02f, 0.35f, 0.40f, 0.008f, 0.12f}},
     {{1760.00f, 0.00f, 0.22f, 1.00f, 0.005f, 0.07f}},
     0.08f},
    {L"pebble",
     {{261.63f, 0.00f, 0.28f, 1.00f, 0.004f, 0.09f}, {523.25f, 0.00f, 0.16f, 0.30f, 0.004f, 0.05f},
      {392.00f, 0.005f, 0.20f, 0.22f, 0.005f, 0.06f}},
     {{196.00f, 0.00f, 0.24f, 1.00f, 0.004f, 0.08f}, {392.00f, 0.00f, 0.12f, 0.28f, 0.004f, 0.04f}},
     {{329.63f, 0.00f, 0.14f, 1.00f, 0.004f, 0.04f}},
     0.04f},
    {L"breeze",
     {{392.00f, 0.00f, 0.42f, 1.00f, 0.030f, 0.25f, 1.5f}, {523.25f, 0.10f, 0.46f, 0.80f, 0.030f, 0.28f, 1.8f},
      {784.00f, 0.10f, 0.34f, 0.22f, 0.030f, 0.18f, 2.0f}},
     {{392.00f, 0.00f, 0.30f, 1.00f, 0.025f, 0.15f, 1.5f}, {329.63f, 0.06f, 0.30f, 0.60f, 0.025f, 0.15f, 1.6f}},
     {{587.33f, 0.00f, 0.20f, 1.00f, 0.020f, 0.08f, 1.5f}},
     0.06f},
};

enum Sfx { SfxStart, SfxStop, SfxSaved, SfxError, SfxCount };

static std::vector<BYTE> BuildWav(const std::vector<Tone>& tones, float tail, float volume = 1.0f) {
    constexpr int rate = 44100;
    std::vector<BYTE> wav;
    float total = 0;
    for (auto& t : tones) total = std::max(total, t.at + t.len);
    total += tail;
    int samples = (int)(total * rate);
    if (samples <= 0) return wav;
    std::vector<float> mix((size_t)samples, 0.0f);
    const float twoPi = 6.28318531f;
    for (auto& t : tones) {
        int start = (int)(t.at * rate), n = (int)(t.len * rate);
        for (int i = 0; i < n && start + i < samples; i++) {
            float x = (float)i / rate;
            float env = x < t.attack ? x / t.attack : expf(-(x - t.attack) / std::max(t.decay, 0.01f));
            float rel = t.len - x;
            if (rel < 0.03f) env *= std::max(0.0f, rel / 0.03f);
            float v = sinf(twoPi * t.hz * x) + 0.06f * sinf(twoPi * 2 * t.hz * x) +
                      (t.detune > 0 ? 0.35f * sinf(twoPi * (t.hz + t.detune) * x) : 0);
            mix[(size_t)start + i] += v * t.gain * env;
        }
    }
    float top = 0;
    for (float v : mix) top = std::max(top, fabsf(v));
    float norm = top > 0 ? 0.251f / top : 0;
    int fadeIn = std::max(1, std::min(samples, (int)(0.004f * rate)));
    int fadeOut = std::max(1, std::min(samples, (int)(tail * rate)));
    auto put32 = [&](UINT32 v) {
        for (int i = 0; i < 4; i++) wav.push_back((BYTE)((v >> (8 * i)) & 0xFF));
    };
    auto put16 = [&](UINT16 v) {
        wav.push_back((BYTE)(v & 0xFF));
        wav.push_back((BYTE)(v >> 8));
    };
    auto tag = [&](const char* s) { wav.insert(wav.end(), s, s + 4); };
    UINT32 dataLen = (UINT32)samples * 2;
    wav.reserve(44 + (size_t)dataLen);
    tag("RIFF"); put32(36 + dataLen); tag("WAVE");
    tag("fmt "); put32(16); put16(1); put16(1); put32(rate); put32(rate * 2); put16(2); put16(16);
    tag("data"); put32(dataLen);
    for (int i = 0; i < samples; i++) {
        float env = 1;
        if (i < fadeIn) env = (float)i / fadeIn;
        if (i >= samples - fadeOut) env *= (float)(samples - i) / fadeOut;
        float f = std::clamp(mix[(size_t)i] * norm * env * volume, -1.0f, 1.0f);
        put16((UINT16)(INT16)std::lround(f * 32767.0f));
    }
    return wav;
}

static std::mutex g_sfxLock;
static std::wstring g_sfxSet;
static int g_sfxVolume = -1;
static std::vector<BYTE> g_sfx[SfxCount];
static std::vector<BYTE> g_sfxPlaying;  // kept alive while PlaySound plays it

// A saved clip is the set's light touch twice, the second a fifth up; an error is it low and falling.
static void PlaySfx(Sfx kind) {
    std::wstring set = Str(L"soundSet");
    if (set.empty()) set = L"halo";
    int volume = Int(L"soundVolume", 0, 100);
    if (set == L"off" || volume == 0) return;
    const ToneSet* def = nullptr;
    for (auto& t : kToneSets)
        if (set == t.key) def = &t;
    if (!def) def = &kToneSets[0];
    std::lock_guard<std::mutex> l(g_sfxLock);
    if (g_sfxSet != def->key || g_sfxVolume != volume) {
        g_sfxSet = def->key;
        g_sfxVolume = volume;
        float vol = volume / 100.0f;
        g_sfx[SfxStart] = BuildWav(def->start, def->tail, vol);
        g_sfx[SfxStop] = BuildWav(def->stop, def->tail, vol);
        std::vector<Tone> saved = def->pick, error;
        for (auto t : def->pick) {
            t.at += 0.09f;
            t.hz *= 1.5f;
            saved.push_back(t);
        }
        for (auto t : def->pick) {
            t.hz *= 0.5f;
            error.push_back(t);
            t.at += 0.12f;
            t.hz *= 0.84f;
            error.push_back(t);
        }
        g_sfx[SfxSaved] = BuildWav(saved, def->tail, vol);
        g_sfx[SfxError] = BuildWav(error, def->tail, vol);
    }
    const std::vector<BYTE>& wav = g_sfx[kind];
    if (wav.empty()) return;
    // Never touch the machine's own volume: the samples already carry it.
    // PlaySound reads the buffer while it plays, so stop the last sound first
    // and reuse one buffer that is only replaced between sounds.
    PlaySoundW(nullptr, nullptr, 0);
    g_sfxPlaying = wav;
    PlaySoundW((PCWSTR)g_sfxPlaying.data(), nullptr, SND_MEMORY | SND_ASYNC | SND_NODEFAULT);
}

// ---- Clips list --------------------------------------------------------------------------------------------------

struct Clip {
    std::wstring path, name, when, size;
    FILETIME time{};
};

static std::vector<Clip> RecentClips(size_t count) {
    std::vector<Clip> out;
    if (!count) return out;
    std::wstring dir = ClipsFolder();
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((dir + L"\\*.mp4").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return out;
    do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
        Clip c;
        c.path = dir + L"\\" + fd.cFileName;
        c.name = fd.cFileName;
        if (c.name.size() > 12 && c.name.compare(c.name.size() - 12, 12, L".partial.mp4") == 0) continue;
        if (c.name.size() > 4) c.name.resize(c.name.size() - 4);
        c.time = fd.ftLastWriteTime;
        ULONGLONG bytes = ((ULONGLONG)fd.nFileSizeHigh << 32) | fd.nFileSizeLow;
        WCHAR sz[32];
        if (bytes >= 1024ull * 1024 * 1024) swprintf_s(sz, L"%.1f GB", bytes / 1073741824.0);
        else swprintf_s(sz, L"%.0f MB", std::max(1.0, bytes / 1048576.0));
        c.size = sz;
        out.push_back(std::move(c));
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    std::sort(out.begin(), out.end(), [](const Clip& a, const Clip& b) { return CompareFileTime(&a.time, &b.time) > 0; });
    if (out.size() > count) out.resize(count);
    SYSTEMTIME now{}, st{};
    GetLocalTime(&now);
    for (auto& c : out) {
        FILETIME local;
        FileTimeToLocalFileTime(&c.time, &local);
        FileTimeToSystemTime(&local, &st);
        int h12 = st.wHour % 12 ? st.wHour % 12 : 12;
        WCHAR t[64];
        static const PCWSTR months[] = {L"Jan", L"Feb", L"Mar", L"Apr", L"May", L"Jun",
                                        L"Jul", L"Aug", L"Sep", L"Oct", L"Nov", L"Dec"};
        if (st.wYear == now.wYear && st.wMonth == now.wMonth && st.wDay == now.wDay)
            swprintf_s(t, L"Today %d:%02d %s", h12, st.wMinute, st.wHour < 12 ? L"am" : L"pm");
        else
            swprintf_s(t, L"%d %s %d:%02d %s", st.wDay, months[(st.wMonth + 11) % 12], h12, st.wMinute,
                       st.wHour < 12 ? L"am" : L"pm");
        c.when = t;
    }
    return out;
}

static void OpenPath(const std::wstring& path) {
    SHELLEXECUTEINFOW sei{sizeof(sei)};
    sei.fMask = SEE_MASK_FLAG_NO_UI;
    sei.lpVerb = L"open";
    sei.lpFile = path.c_str();
    sei.nShow = SW_SHOWNORMAL;
    if (!ShellExecuteExW(&sei)) Wh_Log(L"Could not open %s (%lu)", path.c_str(), GetLastError());
}

static void ShowInFolder(const std::wstring& path) {
    std::wstring args = L"/select," + Quote(path);
    ShellExecuteW(nullptr, L"open", L"explorer.exe", args.c_str(), nullptr, SW_SHOWNORMAL);
}

}  // namespace clp
// ===========================================================================
// Settings window: the Seamless Launchpad settings GUI, the standard for every
// DavidHiFi mod. Generated by work\seamless-clipper\mod\gen.py.
// ===========================================================================
extern "C" IMAGE_DOS_HEADER __ImageBase;
namespace clpset {
// The settings window, from the tray icon. It shows the same settings as
// Windhawk's page for this mod and saves them through windhawk-cli, so the two
// stay in step. Writing a mod's settings takes admin rights, so the save runs
// the CLI elevated (silently where UAC prompts are off).

constexpr WCHAR kSettingsClass[] = L"WindhawkSeamlessClipperSettings";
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
// Generated by work\2026-11-12-seamless-crosshair\gen.py from spec.py.
static std::vector<SetField> Set_NeedsConfirm(std::vector<SetField> fields, std::initializer_list<PCWSTR> keys) {
    for (auto& f : fields)
        for (PCWSTR k : keys)
            if (wcscmp(f.key, k) == 0) f.confirm = true;
    return fields;
}

static std::vector<SetField> Set_MakeFields() {
    using K = SetField;
    return {
{K::Choice, L"encoder", L"Video encoder", L"Auto picks the best one your graphics card has: AV1, then HEVC, then H.264.", L"auto", {{L"auto", L"Auto (best)"}, {L"av1", L"AV1 (NVIDIA RTX 40 and newer)"}, {L"hevc", L"HEVC (NVIDIA)"}, {L"h264", L"H.264 (NVIDIA, plays everywhere)"}, {L"h264-software", L"H.264 on the processor"}}, 0, 100, 0, L"Video"},
{K::Choice, L"resolution", L"Resolution", L"Clips are scaled to this height. Native keeps the screen's own size.", L"1080", {{L"720", L"720p"}, {L"1080", L"1080p"}, {L"1440", L"1440p"}, {L"2160", L"4K"}, {L"native", L"Native"}}, 0, 100, 0, L"Video"},
{K::Choice, L"fps", L"Frame rate", L"", L"60", {{L"30", L"30 frames a second"}, {L"60", L"60 frames a second"}, {L"120", L"120 frames a second"}, {L"144", L"144 frames a second"}}, 0, 100, 0, L"Video"},
{K::Choice, L"quality", L"Quality", L"Higher looks better and makes bigger files.", L"40", {{L"20", L"Small files"}, {L"30", L"Good"}, {L"40", L"Great (suits 1080p at 60)"}, {L"60", L"Very high"}, {L"100", L"Best (big files)"}}, 0, 100, 0, L"Video"},
{K::Choice, L"replayScreens", L"Screens to clip", L"Pick one screen, several or every screen. Each screen saves its own clip.", L"main", {{L"main", L"The main screen"}, {L"all", L"Every screen"}}, 0, 100, 0, L"Screens"},
{K::Choice, L"recordScreens", L"Screens to record", L"Each screen records to its own file, all started and stopped together.", L"main", {{L"main", L"The main screen"}, {L"all", L"Every screen"}}, 0, 100, 0, L"Screens"},
{K::Check, L"cursor", L"Show the mouse pointer", L"", L"1", {}, 0, 100, 0, L"Screens"},
{K::Check, L"replayOnStart", L"Instant replay on at start", L"Turns instant replay on when Windhawk starts.", L"1", {}, 0, 100, 1, L"Start"},
{K::Choice, L"replayLength", L"Clip length", L"How much a saved clip holds.", L"300", {{L"30", L"Last 30 seconds"}, {L"60", L"Last minute"}, {L"120", L"Last 2 minutes"}, {L"180", L"Last 3 minutes"}, {L"300", L"Last 5 minutes"}, {L"600", L"Last 10 minutes"}, {L"900", L"Last 15 minutes"}, {L"1200", L"Last 20 minutes"}}, 0, 100, 1, L"Length and room"},
{K::Choice, L"replayRoom", L"Disk room", L"The most room the replay may take while it waits, shared between screens.", L"4096", {{L"2048", L"2 GB"}, {L"4096", L"4 GB"}, {L"8192", L"8 GB"}, {L"16384", L"16 GB"}}, 0, 100, 1, L"Length and room"},
{K::Choice, L"outputDevice", L"Desktop sound", L"Records what this device plays: the game, voice chat and music.", L"default", {{L"default", L"Whatever Windows plays through"}, {L"off", L"No desktop sound"}}, 0, 100, 2, L"Recorded sound"},
{K::Choice, L"inputDevice", L"Microphone", L"", L"none", {{L"none", L"No microphone"}, {L"default", L"Whatever Windows records from"}}, 0, 100, 2, L"Recorded sound"},
{K::Choice, L"micLevel", L"Microphone level", L"", L"100", {{L"50", L"Half"}, {L"75", L"A bit quieter"}, {L"100", L"As it is"}, {L"150", L"A bit louder"}, {L"200", L"Twice as loud"}}, 0, 100, 2, L"Recorded sound"},
{K::Choice, L"audioTracks", L"Tracks", L"", L"mixed", {{L"mixed", L"All in one track"}, {L"separate", L"Separate tracks"}}, 0, 100, 2, L"Recorded sound"},
{K::Choice, L"soundSet", L"Sound effects", L"A soft sound when a clip is saved or a recording starts and stops.", L"halo", {{L"halo", L"Halo"}, {L"glass", L"Glass"}, {L"pebble", L"Pebble"}, {L"breeze", L"Breeze"}, {L"off", L"Off"}}, 0, 100, 2, L"Feedback sounds"},
{K::Number, L"soundVolume", L"Effects volume", L"0 to 100. How loud the sound effects are.", L"50", {}, 0, 100, 2, L"Feedback sounds"},
{K::Choice, L"overlayPosition", L"Overlay position", L"", L"top", {{L"topLeft", L"Top left"}, {L"top", L"Top"}, {L"topRight", L"Top right"}, {L"left", L"Left"}, {L"center", L"Middle"}, {L"right", L"Right"}, {L"bottomLeft", L"Bottom left"}, {L"bottom", L"Bottom"}, {L"bottomRight", L"Bottom right"}}, 0, 100, 3, L"Placement"},
{K::Number, L"overlayRecent", L"Recent clips shown", L"0 to 10. The newest clips in the overlay.", L"6", {}, 0, 10, 3, L"Placement"},
{K::Choice, L"overlayView", L"Clip view", L"The view the overlay opens in. The list and grid buttons in the overlay switch it too.", L"list", {{L"list", L"List"}, {L"grid", L"Grid"}}, 0, 100, 3, L"Clips"},
{K::Check, L"overlayBlur", L"Blur the whole screen", L"Blurs and darkens the screen behind the overlay, like Launchpad.", L"0", {}, 0, 100, 3, L"Clips"},
{K::Check, L"overlayStayOpen", L"Stay open when you click away", L"Off, a click anywhere outside the overlay hides it. On, it stays until you press the overlay keys or Esc.", L"0", {}, 0, 100, 3, L"Clips"},
{K::Check, L"confirmDelete", L"Ask before deleting a clip", L"On, the first click on the bin turns it red and a second click deletes. Off, one click moves the clip to the Recycle Bin.", L"0", {}, 0, 100, 3, L"Clips"},
{K::Text, L"fontFamily", L"Font", L"Used in the overlay and the notes.", L"FiraCode Nerd Font", {}, 0, 100, 3, L"Text"},
{K::Choice, L"fontWeight", L"Font weight", L"", L"medium", {{L"normal", L"Normal"}, {L"medium", L"Medium"}, {L"semibold", L"Semi bold"}, {L"bold", L"Bold"}}, 0, 100, 3, L"Text"},
{K::Number, L"fontSize", L"Font size", L"11 to 20.", L"14", {}, 11, 20, 3, L"Text"},
{K::Check, L"overlayAnimation", L"Open and close animation", L"For the overlay and the notes.", L"1", {}, 0, 100, 3, L"Motion"},
{K::Choice, L"animationStyle", L"Animation style", L"", L"global", {{L"global", L"Follow the global style"}, {L"fadeSlide", L"Fade and slide"}, {L"fade", L"Fade"}, {L"pop", L"Pop"}, {L"slide", L"Slide only"}}, 0, 100, 3, L"Motion"},
{K::Choice, L"animationSpeed", L"Animation speed", L"", L"global", {{L"global", L"Follow the global speed"}, {L"veryQuick", L"Very quick"}, {L"quick", L"Quick"}, {L"normal", L"Normal"}, {L"relaxed", L"Relaxed"}, {L"slow", L"Slow"}}, 0, 100, 3, L"Motion"},
{K::Check, L"toasts", L"Show notes", L"A small glass note when a clip is saved or a recording starts or stops.", L"1", {}, 0, 100, 3, L"Notes"},
{K::Choice, L"toastPosition", L"Note position", L"", L"topRight", {{L"topLeft", L"Top left"}, {L"top", L"Top"}, {L"topRight", L"Top right"}, {L"bottomLeft", L"Bottom left"}, {L"bottom", L"Bottom"}, {L"bottomRight", L"Bottom right"}}, 0, 100, 3, L"Notes"},
{K::Number, L"toastSeconds", L"Note time (seconds)", L"1 to 10.", L"3", {}, 1, 10, 3, L"Notes"},
{K::Check, L"caretGradient", L"Gradient caret", L"The typing caret is a rounded bar that fades from the top color to the bottom color. Off, it is the ordinary Windows cursor.", L"0", {}, 0, 100, 3, L"Typing caret"},
{K::Color, L"caretTop", L"Caret top color", L"In hexadecimal, like #89B4FA (Catppuccin blue).", L"#CDD6F4", {}, 0, 100, 3, L"Typing caret"},
{K::Color, L"caretBottom", L"Caret bottom color", L"In hexadecimal, like #CBA6F7 (Catppuccin mauve).", L"#CDD6F4", {}, 0, 100, 3, L"Typing caret"},
{K::Number, L"caretWidth", L"Caret width", L"1 to 4 pixels (Suggested: 1).", L"1", {}, 1, 4, 3, L"Typing caret"},
{K::Number, L"caretGap", L"Caret gap", L"2 to 4 pixels (Suggested: 3). The space between the caret and the text, so it never touches a letter.", L"3", {}, 2, 4, 3, L"Typing caret"},
{K::Check, L"caretBlink", L"Blinking caret", L"Off, the caret stays on.", L"1", {}, 0, 100, 3, L"Typing caret"},
{K::Hotkey, L"overlayHotkey", L"Open the overlay", L"Press the keys in the box. Backspace clears it.", L"Alt+Z", {}, 0, 100, 4, L"Keys"},
{K::Hotkey, L"saveHotkey", L"Save a clip", L"", L"Alt+F10", {}, 0, 100, 4, L"Keys"},
{K::Hotkey, L"recordHotkey", L"Start or stop recording", L"", L"Alt+F9", {}, 0, 100, 4, L"Keys"},
{K::Hotkey, L"replayHotkey", L"Instant replay on or off", L"", L"Alt+Shift+F10", {}, 0, 100, 4, L"Keys"},
{K::Text, L"clipsFolder", L"Clips folder", L"Clips and recordings are saved here. It is made if it is missing.", L"%USERPROFILE%\\Videos\\Clips", {}, 0, 100, 5, L"Locations"},
{K::Text, L"tempFolder", L"Replay working folder", L"Where the replay keeps its last minutes. Leave blank for the Windows temp folder.", L"", {}, 0, 100, 5, L"Locations"},
{K::Check, L"settingsGlass", L"Blurred settings window", L"Off gives this window a solid background.", L"1", {}, 0, 100, 6, L"Settings window"},
{K::Check, L"nativeSettingsTitleBar", L"Native Windows title bar", L"Use the normal Windows title bar and buttons on this window.", L"0", {}, 0, 100, 6, L"Settings window"},
{K::Check, L"settingsTrayIcon", L"Tray icon", L"Show the tray icon. Click it for the overlay, right-click for the menu.", L"1", {}, 0, 100, 6, L"Settings window"},
{K::Check, L"settingsAutoApply", L"Apply changes straight away", L"On, every change applies the moment you make it and there is no Save button. Off, changes wait for Save.", L"0", {}, 0, 100, 6, L"Settings window"}
    };
}

struct SetPageInfo {
    PCWSTR name, intro;
    WCHAR glyph;
};
static const SetPageInfo kSetPages[] = {
{L"Capture", L"", 0xE714},
{L"Instant replay", L"", 0xE81C},
{L"Sound", L"", 0xE767},
{L"Overlay", L"", 0xE7F4},
{L"Shortcuts", L"", 0xE765},
{L"Folders", L"", 0xE8B7},
{L"Look", L"", 0xE771},
{L"About", L"", 0xE946},
};
constexpr int kSetPageCount = (int)(sizeof(kSetPages) / sizeof(kSetPages[0]));
// About sits apart at the end of the sidebar, as in Seamless Dictate.
constexpr int kSetAboutPage = kSetPageCount - 1;
constexpr float kSetAboutGap = 17;

// All sizes are DIPs; the render target does the scaling.
constexpr float kSetPadX = 40, kSetMaxW = 720, kSetRowMin = 56, kSetRowGap = 8, kSetBoxH = 32, kSetRowPad = 16,
                kSetDropItem = 32, kSetRailTop = 76, kSetRailItem = 36, kSetRailPitch = 40;
constexpr int kSetDropMax = 9;  // A dropdown with more options than this scrolls.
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
constexpr UINT32 kSetAccent = mocha::blue, kSetAccentTo = mocha::mauve;
constexpr int kSetChipCount = 10;
constexpr UINT32 kSetChips[kSetChipCount] = {mocha::blue,   mocha::sapphire, mocha::teal, mocha::green, mocha::yellow,
                                             mocha::peach,  mocha::red,      mocha::pink, mocha::mauve, mocha::lavender};
constexpr UINT_PTR kSetTimerId = 1;
constexpr float kSetAutoDead = 10, kSetAutoR = 18, kSetAutoGain = 0.14f, kSetAutoMax = 56;
constexpr PCWSTR kSetAutoProp = L"SeamlessOwnAutoscroll";  // Seamless Autoscroll skips this window.
constexpr PCWSTR kSetKofiUrl = L"https://ko-fi.com/DavidHiFi";
constexpr PCWSTR kSetAuthorUrl = L"https://github.com/DavidHiFi";
constexpr PCWSTR kSetCreditShadowPlay = L"https://www.nvidia.com/en-us/geforce/geforce-experience/shadowplay/";
constexpr PCWSTR kSetCreditObs = L"https://github.com/obsproject/obs-studio";
constexpr PCWSTR kSetCreditGsr = L"https://git.dec05eba.com/gpu-screen-recorder/about/";
constexpr PCWSTR kSetCreditShadBuffer = L"https://github.com/Ethanol-1/ShadBuffer";
constexpr PCWSTR kSetRepoUrl = L"https://github.com/DavidHiFi/seamless-workshop";
constexpr PCWSTR kSetBugUrl =
    L"https://github.com/DavidHiFi/seamless-workshop/issues/new?title=%5BSeamless%20Clipper%5D%20";
constexpr PCWSTR kSetTitle = L"Clipper";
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

// The sound and screen pickers list what is plugged in now. A saved one that is unplugged stays listed so it is not lost.
static std::vector<SetField> Set_AddDevices(std::vector<SetField> fields) {
    static std::deque<std::wstring> keep;  // Option text must outlive every window.
    auto screens = clp::ScreenChoices();
    for (auto& f : fields) {
        if (wcscmp(f.key, L"replayScreens") == 0 || wcscmp(f.key, L"recordScreens") == 0) {
            std::wstring saved = clp::Str(f.key);
            bool found = saved.empty() || saved == L"main" || saved == L"all";
            for (auto& s : screens) {
                keep.push_back(s.first);
                PCWSTR id = keep.back().c_str();
                keep.push_back(s.second);
                f.options.push_back({id, keep.back().c_str()});
                found = found || s.first == saved;
            }
            if (!found) {
                keep.push_back(saved);
                f.options.push_back({keep.back().c_str(), L"Saved screens (not plugged in)"});
            }
            continue;
        }
        bool out = wcscmp(f.key, L"outputDevice") == 0, in = wcscmp(f.key, L"inputDevice") == 0;
        if (!out && !in) continue;
        std::wstring saved = clp::Str(f.key);
        bool found = saved.empty() || saved == L"default" || saved == L"off" || saved == L"none";
        for (auto& d : clp::ListDevices(out)) {
            keep.push_back(d.first);
            PCWSTR id = keep.back().c_str();
            keep.push_back(d.second);
            f.options.push_back({id, keep.back().c_str()});
            found = found || d.first == saved;
        }
        if (!found) {
            keep.push_back(saved);
            f.options.push_back({keep.back().c_str(), L"Saved device (not plugged in)"});
        }
    }
    return fields;
}

struct SetWindow {
    HWND hwnd = nullptr, edit = nullptr, owner = nullptr;
    HFONT editFont = nullptr;
    HBRUSH editBrush = nullptr;
    DWORD editCaret = 0, editSelA = 0, editSelB = 0, editAnchor = 0;
    float editScroll = 0, caretA = -1;
    UINT64 editTick = 0, editClickAt = 0;
    bool editDrag = false;
    std::vector<SetField> fields = Set_AddDevices(Set_MakeFields());
    std::vector<SetItem> items;
    UINT dpi = 96;
    float cw = 980, ch = 700;  // Content size in DIPs: the client area below the title bar.
    HICON iconSmall = nullptr, iconBig = nullptr;
    int capDown = 0;  // Title bar button held down: 1 minimize, 2 maximize, 3 close.
    bool capTracking = false, active = true;
    bool nativeTitle = false;  // Windows draws the title bar and its buttons.
    bool glass = false;        // Acrylic behind the window; the page is drawn see-through.
    ULONGLONG lastTick = 0;
    int page = 0, recording = -1, editing = -1, focus = -1, openSel = -1;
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

static void Set_Streamer(HWND hwnd) {
    if (hwnd) SetWindowDisplayAffinity(hwnd, Wh_GetIntSetting(L"streamerMode") ? WDA_EXCLUDEFROMCAPTURE : WDA_NONE);
}

static bool Set_MenuCreateWindow(SetMenuSession& s, SetMenuLevel& lv, POINT at, const RECT* parent, int rowTopPx) {
    // Layered so the fade covers the glass too; it starts unseen and the first paint sets its alpha.
    DWORD ex = WS_EX_TOOLWINDOW | WS_EX_TOPMOST | WS_EX_LAYERED | (parent ? WS_EX_NOACTIVATE : 0);
    HWND hwnd = CreateWindowExW(ex, s.cls.c_str(), L"", WS_POPUP, at.x, at.y, 1, 1, nullptr, nullptr, s.inst, nullptr);
    Mod_Streamer(hwnd);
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
        const float nameW = Set_TextW(w.fRailName.get(), L"Clipper");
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

// Boxes grow to fit their text, so no option, hotkey or value is ever cut off: a choice box fits
// its longest option, a hotkey or text box its value. A box never takes more than half the row;
// past that the dropdown list still shows every option in full. Text is measured only when it
// changes. Returns true when a width changed, so the page is laid out again.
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

// ---- Layout -----------------------------------------------------------------

// The right-hand control's width, so the label column knows how much room it has.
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

// A colour row needs 362 DIP for its hex box and chips; when that leaves the label under 200 DIP,
// the chips drop to a line of their own under the text.
constexpr float kSgcColorFullW = 362, kSgcLabelMinW = 200, kSgcChipLine = 30;
static bool ColorRowStacked(const SetField& f, float rowW) {
    return f.kind == SetField::Color && rowW - 2 * kSetRowPad - kSgcColorFullW - 24 < kSgcLabelMinW;
}
static float RowControlW(const SetField& f, float rowW) { return ColorRowStacked(f, rowW) ? 96 : Set_ControlW(f); }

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
        float textW = w.contentW - 2 * kSetRowPad - RowControlW(f, w.contentW) - 24;
        float lh = Set_TextH(w.fLabel.get(), f.label, textW);
        float dh = (f.desc && *f.desc) ? Set_TextH(w.fHint.get(), f.desc, textW) + 3 : 0;
        it.y = y;
        it.h = std::max(kSetRowMin, 28 + lh + dh) + (ColorRowStacked(f, w.contentW) ? kSgcChipLine : 0);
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
        add(SetItem::Link, 56, L"Inspired by ShadowPlay", L"The keys and the instant replay idea", kSetCreditShadowPlay);
        add(SetItem::Link, 56, L"And by OBS Studio", L"The open source recorder", kSetCreditObs);
        add(SetItem::Link, 56, L"And by gpu-screen-recorder", L"By dec05eba", kSetCreditGsr);
        add(SetItem::Link, 56, L"And by ShadBuffer", L"A small replay buffer", kSetCreditShadBuffer);
        group(L"Project");
        add(SetItem::Link, 56, L"Project page on GitHub", L"github.com/DavidHiFi/seamless-workshop", kSetRepoUrl);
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
    SetCom<ID2D1LinearGradientBrush> G(const D2D1_RECT_F& r, float a = 1) {
        SetCom<ID2D1LinearGradientBrush> out;
        D2D1_GRADIENT_STOP stops[2] = {{0, Set_A1(a * fade)}, {1, Set_A2(a * fade)}};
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
    void Edge(const D2D1_RECT_F& r, float rad, UINT32 c, float a, float width = 2) {
        if (a <= 0.003f) return;
        float h = width / 2;
        rt->DrawRoundedRectangle(D2D1::RoundedRect({r.left + h, r.top + h, r.right - h, r.bottom - h}, rad - h, rad - h), B(c, a), width);
    }
    void GradFill(const D2D1_RECT_F& r, float rad, float a) {
        if (a <= 0.003f) return;
        if (auto g = G(r, a)) rt->FillRoundedRectangle(D2D1::RoundedRect(r, rad, rad), g.get());
    }
    void GradRing(const D2D1_RECT_F& r, float rad, float a, float width = 2) {
        if (a <= 0.003f) return;
        float h = width / 2;
        D2D1_RECT_F in{r.left + h, r.top + h, r.right - h, r.bottom - h};
        if (auto g = G(r, a)) rt->DrawRoundedRectangle(D2D1::RoundedRect(in, rad - h, rad - h), g.get(), width);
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
        const WCHAR glyph = 0xE714;
        auto br = p.G({mc.x - 19, mc.y - 19, mc.x + 19, mc.y + 19});
        if (br) p.rt->DrawText(&glyph, 1, w.fIconL.get(), mark, br.get());
        p.rt->SetTransform(old);
    }
    float x = mark.right + 20;
    float ay = row.top;  // Bottom of the line above (Launchpad 2.7.9).
    ay = Set_FlowText(p, w.fBig.get(), L"Clipper", x, std::max(row.top + 18, ay + 0), row.right - 16, mocha::text);
#ifdef WH_MOD_VERSION
    std::wstring ver = std::wstring(L"Version ") + WH_MOD_VERSION + L"  \u00B7  MIT license  \u00B7  A Windhawk mod";
#else
    std::wstring ver = L"MIT license  \u00B7  A Windhawk mod";
#endif
    ay = Set_FlowText(p, w.fHint.get(), ver, x, std::max(row.top + 48, ay + 2), row.right - 16, mocha::subtext0);
    ay = Set_FlowText(p, w.fHint.get(), L"Instant replay and recording with ShadowPlay keys, a glass overlay and notes.", x, std::max(row.top + 72, ay + 4), row.right - 16, mocha::subtext1);
    ay = Set_FlowText(p, w.fHint.get(), L"Made by DavidHiFi, inspired by ShadowPlay and OBS Studio.", x, std::max(row.top + 112, ay + 2), row.right - 16, mocha::overlay2);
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
    p.Text(w.fRailName.get(), L"Clipper", {d.left + 90, d.top + 9, d.left + w.railW - 10, d.top + 33}, mocha::text, textA);
    p.Text(w.fRailName.get(), L"Clipper", {d.left + 90, d.top + 32, d.left + w.railW - 10, d.top + 56}, mocha::text, textA);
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


// Every scrollbar thumb in every mod: a top to bottom blue to mauve gradient, brighter while
// hovered or dragged. Never a flat grey thumb.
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

// Keeps option i inside the visible part of a scrolling dropdown.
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
    const WCHAR mark = 0xE714;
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

// 0 to 255: the calm fade. Full 0 to 18% of the cycle, gone 50 to 68%, full again at 100%.
// The sync missed this overload because the mod already had a Set_CaretAlpha(SetWindow&).
static int Set_CaretAlpha(const SetCaretState* s) {
    if (!s->blinking) return 255;
    double p = (double)((GetTickCount64() - s->t0) % (ULONGLONG)s->o.cycleMs) / s->o.cycleMs, v, t;
    if (p < 0.18) v = 1;
    else if (p < 0.50) { t = (p - 0.18) / 0.32; v = 1 - t * t * (3 - 2 * t); }
    else if (p < 0.68) v = 0;
    else { t = (p - 0.68) / 0.32; v = t * t * (3 - 2 * t); }
    return (int)(v * 255 + 0.5);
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

// A switch's stored value, found by the end of its key so a "SettingsWindow." prefix still matches.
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

// "Native Windows title bar" and "Blurred settings window", applied to the live window: on first
// open and again whenever a save or a reload changes them, so neither needs a reopen.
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
    HWND hwnd = CreateWindowExW(0, kSettingsClass, L"Clipper settings", style,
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
 if (g_settingsStop && g_settingsWnd) PostMessageW(g_settingsWnd,WM_CLOSE,0,0);  // closed while opening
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
// The tray menu: the overlay, the three actions, the folder and settings, each with its shortcut beside it.
int ShowTrayMenu(HWND owner, POINT pt, bool replay, bool recording, const std::wstring& kOverlay,
                 const std::wstring& kSave, const std::wstring& kRecord, const std::wstring& kReplay) {
    std::vector<SetMenuItem> rows;
    rows.push_back(Set_MenuRow(1, L"\uE714", L"Open the overlay", false, false, kOverlay.c_str()));
    rows.push_back(Set_MenuRow(2, L"\uE74E", L"Save a clip", false, !replay, kSave.c_str()));
    rows.push_back(Set_MenuRow(3, recording ? L"\uE71A" : L"\uE7C8", recording ? L"Stop recording" : L"Start recording",
                               false, false, kRecord.c_str()));
    rows.push_back(Set_MenuRow(4, L"\uE81C", L"Instant replay", replay, false, kReplay.c_str()));
    rows.push_back(Set_MenuSep());
    rows.push_back(Set_MenuRow(5, L"\uE8B7", L"Open the Clips folder"));
    rows.push_back(Set_MenuRow(6, L"\uE713", L"Settings"));
    return Set_TrayMenu(owner, rows, &pt);
}
}  // namespace clpset


// ---- Overlay, notes and tray (tool process only) -----------------------------------------------------------------
// Everything here runs on one UI thread: the hidden main window owns the tray icon, the shortcuts and the two
// recorder processes. The overlay and the notes are house-glass windows that never take focus, drawn with
// Direct2D, and animate open and closed with the shared Motion settings.
namespace clpui {

namespace M = clpset::mocha;

static D2D1_COLOR_F Col(UINT32 rgb, float a = 1.0f) {
    return D2D1::ColorF(((rgb >> 16) & 0xFF) / 255.0f, ((rgb >> 8) & 0xFF) / 255.0f, (rgb & 0xFF) / 255.0f, a);
}

template <class T>
static void SafeRelease(T*& p) {
    if (p) p->Release();
    p = nullptr;
}

static ID2D1Factory* g_d2d;
static IDWriteFactory* g_dw;
static IWICImagingFactory* g_wic;

static bool Factories() {
    if (!g_d2d && FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, &g_d2d))) return false;
    if (!g_dw && FAILED(DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory), (IUnknown**)&g_dw)))
        return false;
    if (!g_wic)
        CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&g_wic));
    return true;
}

// ---- Look and motion ---------------------------------------------------------------------------------------------

struct Fonts {
    IDWriteTextFormat *title = nullptr, *body = nullptr, *small = nullptr, *glyph = nullptr, *glyphBig = nullptr;
    void Release() {
        SafeRelease(title);
        SafeRelease(body);
        SafeRelease(small);
        SafeRelease(glyph);
        SafeRelease(glyphBig);
    }
};

static IDWriteTextFormat* MakeFormat(const std::wstring& family, DWRITE_FONT_WEIGHT weight, float size,
                                     DWRITE_TEXT_ALIGNMENT align = DWRITE_TEXT_ALIGNMENT_LEADING) {
    IDWriteTextFormat* f = nullptr;
    if (FAILED(g_dw->CreateTextFormat(family.c_str(), nullptr, weight, DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL,
                                      size, L"en-au", &f)))
        return nullptr;
    f->SetTextAlignment(align);
    f->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
    f->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    IDWriteInlineObject* sign = nullptr;
    if (SUCCEEDED(g_dw->CreateEllipsisTrimmingSign(f, &sign))) {
        DWRITE_TRIMMING t{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
        f->SetTrimming(&t, sign);
        sign->Release();
    }
    return f;
}

static Fonts MakeFonts() {
    Fonts f;
    std::wstring family = clp::Str(L"fontFamily");
    if (family.empty()) family = L"FiraCode Nerd Font";
    std::wstring w = clp::Str(L"fontWeight");
    DWRITE_FONT_WEIGHT weight = w == L"normal"     ? DWRITE_FONT_WEIGHT_NORMAL
                                : w == L"semibold" ? DWRITE_FONT_WEIGHT_SEMI_BOLD
                                : w == L"bold"     ? DWRITE_FONT_WEIGHT_BOLD
                                                   : DWRITE_FONT_WEIGHT_MEDIUM;
    DWRITE_FONT_WEIGHT heavier = (DWRITE_FONT_WEIGHT)std::min<int>(DWRITE_FONT_WEIGHT_BOLD, weight + 100);
    float size = (float)clp::Int(L"fontSize", 11, 20);
    f.title = MakeFormat(family, heavier, size + 3);
    f.body = MakeFormat(family, weight, size);
    f.small = MakeFormat(family, weight, size - 2);
    f.glyph = MakeFormat(L"Segoe Fluent Icons", DWRITE_FONT_WEIGHT_NORMAL, 16, DWRITE_TEXT_ALIGNMENT_CENTER);
    f.glyphBig = MakeFormat(L"Segoe Fluent Icons", DWRITE_FONT_WEIGHT_NORMAL, 24, DWRITE_TEXT_ALIGNMENT_CENTER);
    return f;
}

struct Motion {
    bool on = true;
    int style = 0;  // 0 fade and slide, 1 fade, 2 pop, 3 slide only
    float scale = 1.0f;
};

static Motion ReadMotion() {
    Motion m;
    clpset::Set_MotionRead(m.on, m.style, m.scale);
    if (!Wh_GetIntSetting(L"overlayAnimation")) m.on = false;
    std::wstring s = clp::Str(L"animationStyle");
    if (s == L"fadeSlide") m.style = 0;
    else if (s == L"fade") m.style = 1;
    else if (s == L"pop") m.style = 2;
    else if (s == L"slide") m.style = 3;
    std::wstring v = clp::Str(L"animationSpeed");
    if (v == L"veryQuick") m.scale = 0.5f;
    else if (v == L"quick") m.scale = 0.75f;
    else if (v == L"normal") m.scale = 1.0f;
    else if (v == L"relaxed") m.scale = 1.5f;
    else if (v == L"slow") m.scale = 2.0f;
    return m;
}

// The house glass, run on every show: no system backdrop, accent off first, blur behind, then the dark
// acrylic accent. The page draws its own Mocha tint and edge on top.
static void ApplyGlass(HWND hwnd) {
    int backdrop = 1;  // DWMSBT_NONE
    DwmSetWindowAttribute(hwnd, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &backdrop, sizeof(backdrop));
    BOOL dark = TRUE;
    DwmSetWindowAttribute(hwnd, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    int corner = 2;  // DWMWCP_ROUND
    DwmSetWindowAttribute(hwnd, 33 /* DWMWA_WINDOW_CORNER_PREFERENCE */, &corner, sizeof(corner));
    COLORREF none = 0xFFFFFFFE;
    DwmSetWindowAttribute(hwnd, 34 /* DWMWA_BORDER_COLOR */, &none, sizeof(none));
    struct AccentPolicy { int state, flags, abgr, animation; };
    struct CompositionData { DWORD attribute; void* data; SIZE_T size; };
    using SetComposition_t = BOOL(WINAPI*)(HWND, CompositionData*);
    auto setComposition =
        (SetComposition_t)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    if (setComposition) {
        AccentPolicy off{0, 0, 0, 0};
        CompositionData d{19 /* WCA_ACCENT_POLICY */, &off, sizeof(off)};
        setComposition(hwnd, &d);
    }
    DWM_BLURBEHIND bb{};
    bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
    bb.fEnable = TRUE;
    bb.hRgnBlur = CreateRectRgn(0, 0, -1, -1);
    DwmEnableBlurBehindWindow(hwnd, &bb);
    if (bb.hRgnBlur) DeleteObject(bb.hRgnBlur);
    if (setComposition) {
        AccentPolicy on{4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, (int)0x012E1E1E, 0};
        CompositionData d{19, &on, sizeof(on)};
        setComposition(hwnd, &d);
    }
}

// ---- Panels: the overlay and the note share one window class ------------------------------------------------------

struct Hit {
    D2D1_RECT_F r;
    int id;
};

enum : int {
    ID_CLOSE = 1, ID_REPLAY = 10, ID_SAVE, ID_RECORD, ID_FOLDER, ID_SETTINGS = 20, ID_VIEW_LIST, ID_VIEW_GRID,
    ID_TOAST = 30, ID_BACKDROP, ID_RENAME_FIELD = 40, ID_CLIP = 100, ID_CLIP_BTN = 200  // + clip * 4 + button
};

// The four buttons on every clip, left to right.
enum : int { CB_FOLDER, CB_COPY, CB_RENAME, CB_DELETE, CB_COUNT };

struct Panel {
    bool toast = false;
    bool backdrop = false;  // The full-screen blur behind the overlay.
    HWND hwnd = nullptr;
    ID2D1HwndRenderTarget* rt = nullptr;
    Fonts fonts;
    Motion motion;
    float scale = 1.0f, wDip = 0, hDip = 0, radius = 16.0f;
    int baseX = 0, baseY = 0;
    bool closing = false, animating = false;
    ULONGLONG animStart = 0;
    float prog = 1.0f;
    int hover = -1, pressed = -1;
    int grip = 0, sizing = 0;  // -1 left edge, 1 right edge: under the pointer, and being dragged.
    int sizeX0 = 0;
    float sizeW0 = 0;
    bool tracking = false;
    std::vector<Hit> hits;
};

constexpr UINT kTimerAnim = 1, kTimerTick = 2, kTimerToast = 3;
constexpr PCWSTR kPanelClass = L"SeamlessClipperPanel";
constexpr UINT WM_APP_THUMBS = WM_APP + 42;
constexpr UINT WM_APP_HOVER_TEST = WM_APP + 0x51;  // lParam = window pixel, as WM_MOUSEMOVE.
constexpr UINT WM_APP_CLICK_AWAY = WM_APP + 0x52;

static HWND g_main;
static clp::Proc g_replay, g_record;
static bool g_replayWanted;
static Panel* g_overlay;
static Panel* g_toast;
static Panel* g_backdrop;
static std::vector<clp::Clip> g_clips;
static std::vector<ID2D1Bitmap*> g_thumbs;
static int g_thumbGen;

// The overlay never takes the keys from a game, so it can't hear itself lose focus. While it is open a mouse
// hook on this thread watches for a press outside it and hides it, unless "Stay open when you click away" is on.
static HHOOK g_clickHook;
static ULONGLONG g_clickAwayAt;  // A tray click that hid the overlay must not open it again on release.
static HWND g_overlayFg;  // Foreground root when the overlay opened (keyboard-switch check).

static LRESULT CALLBACK ClickAwayHook(int code, WPARAM wp, LPARAM lp) {
    if (code == HC_ACTION && (wp == WM_LBUTTONDOWN || wp == WM_RBUTTONDOWN || wp == WM_MBUTTONDOWN ||
                              wp == WM_XBUTTONDOWN) && g_overlay && g_overlay->hwnd) {
        POINT pt = ((MSLLHOOKSTRUCT*)lp)->pt;
        RECT r{};
        if (GetWindowRect(g_overlay->hwnd, &r) && !PtInRect(&r, pt)) PostMessageW(g_overlay->hwnd, WM_APP_CLICK_AWAY, 0, 0);
    }
    return CallNextHookEx(nullptr, code, wp, lp);
}

static void StopClickAway() {
    if (g_clickHook) UnhookWindowsHookEx(g_clickHook);
    g_clickHook = nullptr;
}

// Renaming a clip in place: the overlay takes the keys only while this is open.
struct Rename {
    int index = -1;
    std::wstring text;
    size_t caret = 0;
    bool all = false;          // The whole name is selected, so the first key replaces it.
    ULONGLONG blink = 0;
    HWND before = nullptr;     // Who had the keys, handed back on Enter or Esc.
};
static Rename g_rename;

// With "Ask before deleting" on, the first click arms the delete button and a second one within a few seconds deletes.
static int g_deleteArmed = -1;
static ULONGLONG g_deleteArmedAt;

// List or grid. The overlay's own buttons switch it and it is remembered until the setting itself is changed.
static bool OverlayGrid() {
    std::wstring set = clp::Str(L"overlayView");
    if (set.empty()) set = L"list";
    WCHAR saved[32] = L"";
    Wh_GetStringValue(L"viewFor", saved, ARRAYSIZE(saved));
    if (saved[0] && set == saved) return Wh_GetIntValue(L"viewGrid", 0) != 0;
    return set == L"grid";
}

static void SetOverlayGrid(bool grid) {
    Wh_SetIntValue(L"viewGrid", grid ? 1 : 0);
    std::wstring set = clp::Str(L"overlayView");
    Wh_SetStringValue(L"viewFor", set.empty() ? L"list" : set.c_str());
}

struct ToastInfo {
    std::wstring title, sub, path;
    WCHAR glyph = 0xE714;
    UINT32 color = M::green;
};
static ToastInfo g_toastInfo;

static std::wstring Hotkey(PCWSTR key) {
    std::wstring s = clp::Str(key);
    return s.empty() ? L"no shortcut" : s;
}

static std::wstring Span(int secs) {
    WCHAR b[48];
    if (secs >= 60 && secs % 60 == 0) swprintf_s(b, L"%d min", secs / 60);
    else if (secs > 60) swprintf_s(b, L"%d min %d s", secs / 60, secs % 60);
    else swprintf_s(b, L"%d s", secs);
    return b;
}

static std::wstring Elapsed(ULONGLONG since) {
    ULONGLONG s = (GetTickCount64() - since) / 1000;
    WCHAR b[32];
    if (s >= 3600) swprintf_s(b, L"%llu:%02llu:%02llu", s / 3600, s / 60 % 60, s % 60);
    else swprintf_s(b, L"%llu:%02llu", s / 60, s % 60);
    return b;
}

static RECT WorkArea() {
    HWND fg = GetForegroundWindow();
    HMONITOR mon = nullptr;
    if (fg) mon = MonitorFromWindow(fg, MONITOR_DEFAULTTONULL);
    if (!mon) {
        POINT pt{};
        GetCursorPos(&pt);
        mon = MonitorFromPoint(pt, MONITOR_DEFAULTTOPRIMARY);
    }
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    return mi.rcWork;
}

static UINT DpiAt(const RECT& wa) {
    HMONITOR mon = MonitorFromRect(&wa, MONITOR_DEFAULTTONEAREST);
    UINT dx = 96, dy = 96;
    using GetDpi_t = HRESULT(WINAPI*)(HMONITOR, int, UINT*, UINT*);
    static auto getDpi = (GetDpi_t)(void*)GetProcAddress(LoadLibraryW(L"shcore.dll"), "GetDpiForMonitor");
    if (getDpi) getDpi(mon, 0, &dx, &dy);
    return dx ? dx : 96;
}

// Places a w x h (pixels) box at one of nine spots in the work area.
static POINT Place(const RECT& wa, const std::wstring& spot, int w, int h, int margin) {
    int left = wa.left + margin, right = wa.right - margin - w, cx = wa.left + (wa.right - wa.left - w) / 2;
    int top = wa.top + margin, bottom = wa.bottom - margin - h, cy = wa.top + (wa.bottom - wa.top - h) / 2;
    int x = cx, y = top;
    if (spot == L"topLeft") x = left, y = top;
    else if (spot == L"topRight") x = right, y = top;
    else if (spot == L"left") x = left, y = cy;
    else if (spot == L"center") x = cx, y = cy;
    else if (spot == L"right") x = right, y = cy;
    else if (spot == L"bottomLeft") x = left, y = bottom;
    else if (spot == L"bottom") x = cx, y = bottom;
    else if (spot == L"bottomRight") x = right, y = bottom;
    return {x, y};
}

// ---- Drawing helpers ---------------------------------------------------------------------------------------------

struct Paint {
    ID2D1RenderTarget* rt;
    ID2D1SolidColorBrush* brush;

    ID2D1Brush* Solid(UINT32 rgb, float a = 1.0f) {
        brush->SetColor(Col(rgb, a));
        return brush;
    }
    // Blue to mauve at 45 degrees across a rect, like Seamless Borders. The caller releases it.
    ID2D1LinearGradientBrush* Accent(const D2D1_RECT_F& r, UINT32 c1 = M::blue, UINT32 c2 = M::mauve, float a = 1.0f) {
        D2D1_GRADIENT_STOP stops[2] = {{0, Col(c1, a)}, {1, Col(c2, a)}};
        ID2D1GradientStopCollection* coll = nullptr;
        ID2D1LinearGradientBrush* g = nullptr;
        if (SUCCEEDED(rt->CreateGradientStopCollection(stops, 2, &coll))) {
            float d = ((r.right - r.left) + (r.bottom - r.top)) / 2;
            rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties({r.left, r.top}, {r.left + d, r.top + d}),
                                          coll, &g);
            coll->Release();
        }
        return g;
    }
    // The 2px edge every hoverable thing rests on, gradient when hovered. Never a fill change.
    void Edge(const D2D1_RECT_F& r, float radius, bool hot) {
        D2D1_ROUNDED_RECT rr{{r.left + 1, r.top + 1, r.right - 1, r.bottom - 1}, radius - 1, radius - 1};
        if (hot) {
            if (auto* g = Accent(r)) {
                rt->DrawRoundedRectangle(rr, g, 2.0f);
                g->Release();
                return;
            }
        }
        rt->DrawRoundedRectangle(rr, Solid(M::surface1), 2.0f);
    }
    void Fill(const D2D1_RECT_F& r, float radius, UINT32 rgb, float a) {
        rt->FillRoundedRectangle({r, radius, radius}, Solid(rgb, a));
    }
    void Text(IDWriteTextFormat* f, const std::wstring& s, const D2D1_RECT_F& r, ID2D1Brush* b) {
        if (f && !s.empty()) rt->DrawText(s.c_str(), (UINT32)s.size(), f, r, b, D2D1_DRAW_TEXT_OPTIONS_CLIP);
    }
    void Glyph(IDWriteTextFormat* f, WCHAR g, const D2D1_RECT_F& r, ID2D1Brush* b) {
        WCHAR s[2] = {g, 0};
        if (f) rt->DrawText(s, 1, f, r, b);
    }
    void GradientGlyph(IDWriteTextFormat* f, WCHAR g, const D2D1_RECT_F& r, UINT32 c1 = M::blue, UINT32 c2 = M::mauve) {
        if (auto* br = Accent(r, c1, c2)) {
            Glyph(f, g, r, br);
            br->Release();
        }
    }
};

static bool In(const D2D1_RECT_F& r, float x, float y) { return x >= r.left && x < r.right && y >= r.top && y < r.bottom; }

// ---- Overlay -----------------------------------------------------------------------------------------------------

constexpr float kOvW = 600, kOvMinW = 560, kOvPad = 20, kOvTileY = 92, kOvTileH = 92, kOvListY = 222, kOvRowH = 64,
                kOvRowGap = 6;
constexpr float kGridGap = 10, kGridMinCard = 170, kGridTextH = 64;
constexpr float kGrip = 8;  // The strip on the left and right edges that drags the overlay wider or narrower.
constexpr float kListBtn = 30, kListBtnGap = 6, kGridBtn = 28, kGridBtnGap = 4;

static bool g_grid;  // The view the overlay shows now (OverlayGrid when it opens, then its own buttons).
static float g_ovRoomH = 100000;  // The tallest the overlay may be on its screen, in DIPs.

// The grid follows the width: as many cards as fit at 170 or wider, pictures at 16 by 9. When that is taller than the
// screen, more cards per line while they stay 170 wide, then shorter pictures.
struct GridShape { int cols; float cw, thumbH, cardH; };

static float ListTop() { return kOvListY + 34; }

static GridShape GridFor(float W, size_t rows) {
    float inner = W - 2 * kOvPad;
    int cols = std::max(2, (int)((inner + kGridGap) / (kGridMinCard + kGridGap)));
    GridShape g{};
    for (;; cols++) {
        g.cols = cols;
        g.cw = (inner - (cols - 1) * kGridGap) / cols;
        g.thumbH = std::floor((g.cw - 12) * 9 / 16);
        g.cardH = g.thumbH + kGridTextH;
        size_t lines = (rows + cols - 1) / cols;
        float h = ListTop() + lines * (g.cardH + kGridGap) - kGridGap + kOvPad;
        // Never narrower than a card's date and size need (the 3-across squeeze cut "9 MB" at 560).
        float nextW = (inner - cols * kGridGap) / (cols + 1);
        if (h <= g_ovRoomH || (size_t)cols >= rows || nextW < kGridMinCard) break;
    }
    // Still taller than the screen at the narrowest cards: shorter pictures (they crop to fill), never off the screen.
    size_t lines = (rows + g.cols - 1) / g.cols;
    if (lines > 0 && g_ovRoomH > 0) {
        float room = g_ovRoomH - ListTop() - kOvPad + kGridGap;
        float fit = std::floor(room / lines - kGridGap - kGridTextH);
        if (fit < g.thumbH) { g.thumbH = std::max(56.f, fit); g.cardH = g.thumbH + kGridTextH; }
    }
    return g;
}

static float OverlayHeight(size_t rows, float W) {
    float body;
    if (g_grid && rows > 0) {
        GridShape gs = GridFor(W, rows);
        size_t lines = (rows + gs.cols - 1) / gs.cols;
        body = lines * (gs.cardH + kGridGap) - kGridGap;
    } else {
        size_t n = std::max<size_t>(rows, 1);
        body = n * (kOvRowH + kOvRowGap) - kOvRowGap;
    }
    return ListTop() + body + kOvPad;
}

static const WCHAR kClipGlyph[CB_COUNT] = {0xE838, 0xE8C8, 0xE8AC, 0xE74D};  // Open folder, copy, rename, delete.

static bool ClipHot(const Panel& p, int i) {
    int b = ID_CLIP_BTN + i * CB_COUNT;
    return p.hover == ID_CLIP + i || (p.hover >= b && p.hover < b + CB_COUNT) ||
           (g_rename.index == i && p.hover == ID_RENAME_FIELD);
}

// One round clip button: the 2px grey edge at rest, blue to mauve on hover, red while a delete waits for its second click.
static void ClipButton(Panel& p, Paint& g, int clip, int k, const D2D1_RECT_F& r, float fillA) {
    int id = ID_CLIP_BTN + clip * CB_COUNT + k;
    p.hits.push_back({r, id});
    bool hot = p.hover == id, armed = k == CB_DELETE && g_deleteArmed == clip;
    float rad = (r.bottom - r.top) / 2;
    g.Fill(r, rad, M::mantle, fillA);
    if (armed) {
        D2D1_ROUNDED_RECT rr{{r.left + 1, r.top + 1, r.right - 1, r.bottom - 1}, rad - 1, rad - 1};
        if (auto* a = g.Accent(r, M::red, M::maroon)) {
            p.rt->DrawRoundedRectangle(rr, a, 2.0f);
            a->Release();
        }
        g.Glyph(p.fonts.glyph, kClipGlyph[k], r, g.Solid(M::red));
        return;
    }
    g.Edge(r, rad, hot);
    if (hot) g.GradientGlyph(p.fonts.glyph, kClipGlyph[k], r);
    else g.Glyph(p.fonts.glyph, kClipGlyph[k], r, g.Solid(M::subtext1));
}

// The four buttons, right-aligned to `right`.
static void ClipButtons(Panel& p, Paint& g, int clip, float right, float top, float s, float gap, float fillA) {
    for (int k = 0; k < CB_COUNT; k++) {
        float x = right - (CB_COUNT - k) * s - (CB_COUNT - 1 - k) * gap;
        ClipButton(p, g, clip, k, {x, top, x + s, top + s}, fillA);
    }
}

static void DrawThumb(Panel& p, Paint& g, size_t i, const D2D1_RECT_F& th, float rad) {
    ID2D1Bitmap* bmp = i < g_thumbs.size() ? g_thumbs[i] : nullptr;
    if (!bmp) {
        g.Fill(th, rad, M::crust, 0.55f);
        g.Glyph(p.fonts.glyph, 0xE714, th, g.Solid(M::overlay1));
        return;
    }
    ID2D1BitmapBrush* bb = nullptr;
    D2D1_SIZE_F bs = bmp->GetSize();
    if (bs.width <= 0 || bs.height <= 0) return;
    if (FAILED(p.rt->CreateBitmapBrush(bmp, &bb))) return;
    float sx = (th.right - th.left) / bs.width, sy = (th.bottom - th.top) / bs.height, s = std::max(sx, sy);
    float ox = th.left + ((th.right - th.left) - bs.width * s) / 2, oy = th.top + ((th.bottom - th.top) - bs.height * s) / 2;
    bb->SetTransform(D2D1::Matrix3x2F::Scale(s, s) * D2D1::Matrix3x2F::Translation(ox, oy));
    bb->SetInterpolationMode(D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
    p.rt->FillRoundedRectangle({th, rad, rad}, bb);
    bb->Release();
}

// ==== RiceCaret: the owner's typing caret, Direct2D (gold standard 2026-12-11) ====
// A rounded vertical bar, blue #89B4FA (top) to mauve #CBA6F7 (bottom), 2 px wide by default.
// Solid top colour when the gradient is off or the gradient brush cannot be made.
// The mod keeps its own blink timer: it draws the caret only while its "on" phase is up
// (or always when RiceCaret_BlinkOn() is false).
// Needs <d2d1.h>, <windows.h>, <wchar.h>. Settings keys: caretGradient, caretTop, caretBottom,
// caretWidth, caretGap, caretBlink (see RiceCaret_Load).
struct RiceCaretCfg {
    bool grad = true, blink = true;
    UINT32 top = 0x89B4FA, bot = 0xCBA6F7;  // 0xRRGGBB
    int width = 2, gap = 3;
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

// Reads the six settings. Call from the mod's settings loader (init and Wh_ModSettingsChanged).
static void RiceCaret_Load() {
    RiceCaretCfg c;
    c.grad = Wh_GetIntSetting(L"caretGradient") != 0;
    c.blink = Wh_GetIntSetting(L"caretBlink") != 0;
    c.width = Wh_GetIntSetting(L"caretWidth");
    if (!c.grad) c.width = 1;  // The ordinary Windows cursor.
    c.gap = Wh_GetIntSetting(L"caretGap");
    if (c.width < 1) c.width = 1;
    if (c.width > 4) c.width = 4;
    if (c.gap < 2) c.gap = 2;
    if (c.gap > 4) c.gap = 4;
    PCWSTR t = Wh_GetStringSetting(L"caretTop");
    PCWSTR b = Wh_GetStringSetting(L"caretBottom");
    RiceCaret_ParseHex(t, c.top);
    RiceCaret_ParseHex(b, c.bot);
    Wh_FreeStringSetting(t);
    Wh_FreeStringSetting(b);
    g_rcCfg = c;
}

static bool RiceCaret_BlinkOn() { return g_rcCfg.blink; }
// Width of the bar and the gap, scaled (scale = 1 for DIPs, the DPI factor for pixels).
static float RiceCaret_W(float scale = 1) { return (float)g_rcCfg.width * scale; }
static float RiceCaret_Gap(float scale = 1) { return (float)g_rcCfg.gap * scale; }
// How far text and placeholder start from the caret's left edge in an empty box: bar + gap.
static float RiceCaret_Indent(float scale = 1) { return RiceCaret_W(scale) + RiceCaret_Gap(scale); }
// Bar top and bottom: about 1.3 x the font size, centred on midY, never taller than the line.
static void RiceCaret_Span(float midY, float fontPx, float lineH, float& top, float& bottom) {
    float h = fontPx * 1.3f;
    if (lineH > 0 && h > lineH) h = lineH;
    top = midY - h / 2;
    bottom = midY + h / 2;
}

// Draws the bar with its left edge at x, from top to bottom. opacity 0..1 (1 = full).
// The brush is made for the target it is drawn on and dropped at once (a caret paints a few times
// a second), so a lost device or a rebuilt target can never leave a stale brush behind.
static void RiceCaret_Draw(ID2D1RenderTarget* rt, float x, float top, float bottom, float scale = 1, float opacity = 1) {
    if (!rt || bottom <= top || opacity <= 0) return;
    float w = RiceCaret_W(scale);
    D2D1_RECT_F r{x, top, x + w, bottom};
    auto argb = [](UINT32 rgb) { return D2D1::ColorF(rgb, 1.0f); };
    ID2D1Brush* br = nullptr;
    ID2D1LinearGradientBrush* grad = nullptr;
    ID2D1SolidColorBrush* solid = nullptr;
    if (g_rcCfg.grad) {
        D2D1_GRADIENT_STOP st[2] = {{0.0f, argb(g_rcCfg.top)}, {1.0f, argb(g_rcCfg.bot)}};
        ID2D1GradientStopCollection* gs = nullptr;
        if (SUCCEEDED(rt->CreateGradientStopCollection(st, 2, &gs)) && gs) {
            rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties({x, top}, {x, bottom}), gs, &grad);
            gs->Release();
        }
        br = grad;
    }
    if (!br) {  // solid fallback #89B4FA (the top colour)
        rt->CreateSolidColorBrush(argb(g_rcCfg.top), &solid);
        br = solid;
    }
    if (br) {
        br->SetOpacity(opacity);
        float rad = g_rcCfg.grad ? w / 2 : 0;  // Square ends, like the Windows cursor.
        rt->FillRoundedRectangle(D2D1::RoundedRect(r, rad, rad), br);
    }
    if (grad) grad->Release();
    if (solid) solid->Release();
}

// Same rounded bar in one colour, for the mods that offer "follow the text colour" (Adaptive caret).
static void RiceCaret_DrawSolid(ID2D1RenderTarget* rt, float x, float top, float bottom, UINT32 rgb, float scale = 1, float opacity = 1) {
    if (!rt || bottom <= top || opacity <= 0) return;
    float w = RiceCaret_W(scale);
    ID2D1SolidColorBrush* br = nullptr;
    if (SUCCEEDED(rt->CreateSolidColorBrush(D2D1::ColorF(rgb, opacity), &br)) && br) {
        float rad = g_rcCfg.grad ? w / 2 : 0;  // Square ends, like the Windows cursor.
        rt->FillRoundedRectangle(D2D1::RoundedRect(D2D1::RectF(x, top, x + w, bottom), rad, rad), br);
        br->Release();
    }
}
// ==== end RiceCaret (Direct2D) ====

// The name box while a clip is being renamed: a pill with the lit edge, the text, a selection and a blinking caret.
static void RenameField(Panel& p, Paint& g, const D2D1_RECT_F& r) {
    p.hits.push_back({r, ID_RENAME_FIELD});
    float rad = (r.bottom - r.top) / 2;
    g.Fill(r, rad, M::crust, 0.85f);
    g.Edge(r, rad, true);
    D2D1_RECT_F in{r.left + 12, r.top + 2, r.right - 12, r.bottom - 2};
    const std::wstring& s = g_rename.text;
    IDWriteTextLayout* lay = nullptr;
    if (!p.fonts.body ||
        FAILED(g_dw->CreateTextLayout(s.c_str(), (UINT32)s.size(), p.fonts.body, 10000.0f, in.bottom - in.top, &lay)))
        return;
    DWRITE_TRIMMING none{DWRITE_TRIMMING_GRANULARITY_NONE, 0, 0};
    lay->SetTrimming(&none, nullptr);
    float cx = 0, cy = 0;
    DWRITE_HIT_TEST_METRICS hm{};
    lay->HitTestTextPosition((UINT32)std::min(g_rename.caret, s.size()), FALSE, &cx, &cy, &hm);
    DWRITE_TEXT_METRICS tm{};
    lay->GetMetrics(&tm);
    float cw = RiceCaret_W(), cgap = RiceCaret_Gap(), ind = RiceCaret_Indent();
    float shift = std::max(0.0f, ind + cx + cgap + cw - (in.right - in.left));
    float x0 = in.left + ind - shift;
    p.rt->PushAxisAlignedClip(in, D2D1_ANTIALIAS_MODE_ALIASED);
    if (g_rename.all && !s.empty())
        p.rt->FillRectangle({x0, in.top + 4, x0 + tm.widthIncludingTrailingWhitespace, in.bottom - 4}, g.Solid(M::blue, 0.35f));
    p.rt->DrawTextLayout({x0, in.top}, lay, g.Solid(M::text), D2D1_DRAW_TEXT_OPTIONS_CLIP);
    bool selected = g_rename.all && !s.empty();
    bool lit = !RiceCaret_BlinkOn() || (GetTickCount64() - g_rename.blink) / 500 % 2 == 0;
    if (lit && !selected) {
        size_t cp = std::min(g_rename.caret, s.size());
        float bx;
        if (cp == 0) bx = x0 + cx - cw - cgap;
        else if (cp >= s.size()) bx = x0 + cx + cgap;
        else {
            bx = x0 + cx - cw / 2;  // between two letters; next to a space it sits in the middle of the space
            for (size_t k : {cp - 1, cp}) {
                FLOAT sx = 0, sy = 0;
                DWRITE_HIT_TEST_METRICS sm{};
                if (s[k] == L' ' && SUCCEEDED(lay->HitTestTextPosition((UINT32)k, FALSE, &sx, &sy, &sm)) && sm.width > 0) {
                    bx = x0 + sx + sm.width / 2 - cw / 2;
                    break;
                }
            }
        }
        float capT, capB;
        RiceCaret_Span((r.top + r.bottom) / 2, p.fonts.body->GetFontSize(), in.bottom - in.top - 6, capT, capB);
        RiceCaret_Draw(p.rt, bx, capT, capB);
    }
    p.rt->PopAxisAlignedClip();
    lay->Release();
}

static void ClipMeta(Panel& p, Paint& g, size_t i, const D2D1_RECT_F& r) {
    const clp::Clip& c = g_clips[i];
    if (g_deleteArmed == (int)i) g.Text(p.fonts.small, L"Click delete again to bin it", r, g.Solid(M::red));
    else g.Text(p.fonts.small, c.when + L"   " + c.size, r, g.Solid(M::subtext0));
}

// A small round button for the list and grid switch: lit edge on the view showing now.
static void ViewButton(Panel& p, Paint& g, const D2D1_RECT_F& r, int id, WCHAR glyph, bool on) {
    p.hits.push_back({r, id});
    bool hot = p.hover == id;
    float rad = (r.bottom - r.top) / 2;
    g.Fill(r, rad, M::mantle, 0.55f);
    g.Edge(r, rad, hot || on);
    if (hot || on) g.GradientGlyph(p.fonts.glyph, glyph, r);
    else g.Glyph(p.fonts.glyph, glyph, r, g.Solid(M::subtext1));
}

static void DrawOverlay(Panel& p, Paint& g) {
    auto* rt = p.rt;
    const float W = p.wDip, R = p.radius;
    auto add = [&](D2D1_RECT_F r, int id) { p.hits.push_back({r, id}); return p.hover == id; };

    // Header: the mark, the name, what is running now, and a round close button.
    g.GradientGlyph(p.fonts.glyphBig, 0xE714, {kOvPad, 18, kOvPad + 32, 50});
    g.Text(p.fonts.title, L"Clipper", {kOvPad + 42, 16, W - 80, 40}, g.Solid(M::text));
    bool rec = clp::Running(g_record), rep = clp::Running(g_replay);
    std::wstring status;
    UINT32 dot = M::overlay0;
    int secs = clp::ReplaySeconds();
    if (rec) status = L"Recording  " + Elapsed(g_record.started), dot = M::red;
    else if (rep) status = L"Instant replay is on, keeping the last " + Span(secs), dot = M::green;
    else status = L"Instant replay is off", dot = M::overlay0;
    if (rec && rep) status += L"   Instant replay is on";
    rt->FillEllipse({{kOvPad + 47, 55}, 4, 4}, g.Solid(dot));
    g.Text(p.fonts.small, status, {kOvPad + 58, 44, W - 80, 66}, g.Solid(M::subtext0));
    D2D1_RECT_F close{W - kOvPad - 36, 18, W - kOvPad, 54};
    bool hot = add(close, ID_CLOSE);
    g.Fill(close, 18, M::mantle, 0.55f);
    g.Edge(close, 18, hot);
    g.Glyph(p.fonts.glyph, 0xE711, close, g.Solid(M::subtext1));

    // Four tiles: instant replay, save, record, the Clips folder.
    const float gap = 10, tw = (W - 2 * kOvPad - 3 * gap) / 4;
    struct Tile { int id; WCHAR glyph; std::wstring label, hint; UINT32 c1, c2; bool dim; };
    Tile tiles[4] = {
        {ID_REPLAY, 0xE81C, rep ? L"Replay on" : L"Replay off", Hotkey(L"replayHotkey"), rep ? M::green : M::overlay1,
         rep ? M::teal : M::overlay1, false},
        {ID_SAVE, 0xE74E, L"Save " + Span(secs), Hotkey(L"saveHotkey"), M::blue, M::mauve, !rep},
        {ID_RECORD, (WCHAR)(rec ? 0xE71A : 0xE7C8), rec ? Elapsed(g_record.started) : std::wstring(L"Record"),
         Hotkey(L"recordHotkey"), M::red, M::maroon, false},
        {ID_FOLDER, 0xE8B7, L"Clips folder", L"Open it", M::blue, M::mauve, false},
    };
    for (int i = 0; i < 4; i++) {
        const Tile& t = tiles[i];
        D2D1_RECT_F r{kOvPad + i * (tw + gap), kOvTileY, kOvPad + i * (tw + gap) + tw, kOvTileY + kOvTileH};
        bool h = add(r, t.id);
        g.Fill(r, R, M::mantle, 0.55f);
        g.Edge(r, R, h);
        D2D1_RECT_F gr{r.left, r.top + 10, r.right, r.top + 42};
        if (t.dim) g.Glyph(p.fonts.glyphBig, t.glyph, gr, g.Solid(M::overlay0));
        else g.GradientGlyph(p.fonts.glyphBig, t.glyph, gr, t.c1, t.c2);
        IDWriteTextFormat* f = p.fonts.body;
        if (f) f->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
        g.Text(f, t.label, {r.left + 8, r.top + 44, r.right - 8, r.top + 66}, g.Solid(t.dim ? M::overlay1 : M::text));
        if (f) f->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
        if (p.fonts.small) p.fonts.small->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
        g.Text(p.fonts.small, t.hint, {r.left + 8, r.top + 64, r.right - 8, r.top + 84}, g.Solid(M::overlay1));
        if (p.fonts.small) p.fonts.small->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
    }

    // Latest clips, with the list and grid switch and a Settings pill on the same line.
    g.Text(p.fonts.body, L"Latest clips", {kOvPad + 4, kOvListY - 6, W / 2, kOvListY + 22}, g.Solid(M::subtext1));
    D2D1_RECT_F set{W - kOvPad - 112, kOvListY - 6, W - kOvPad, kOvListY + 24};
    bool sh = add(set, ID_SETTINGS);
    g.Fill(set, 15, M::mantle, 0.55f);
    g.Edge(set, 15, sh);
    g.Glyph(p.fonts.glyph, 0xE713, {set.left + 10, set.top, set.left + 32, set.bottom}, g.Solid(M::subtext1));
    g.Text(p.fonts.small, L"Settings", {set.left + 36, set.top, set.right - 10, set.bottom}, g.Solid(M::text));
    D2D1_RECT_F gridBtn{set.left - 8 - 30, set.top, set.left - 8, set.bottom};
    D2D1_RECT_F listBtn{gridBtn.left - 6 - 30, set.top, gridBtn.left - 6, set.bottom};
    ViewButton(p, g, listBtn, ID_VIEW_LIST, 0xE8FD, !g_grid);
    ViewButton(p, g, gridBtn, ID_VIEW_GRID, 0xF0E2, g_grid);

    float y = kOvListY + 34;
    if (g_clips.empty()) {
        D2D1_RECT_F r{kOvPad, y, W - kOvPad, y + kOvRowH};
        g.Fill(r, R, M::mantle, 0.40f);
        g.Text(p.fonts.body, L"No clips yet. " + Hotkey(L"saveHotkey") + L" saves one.", {r.left + 20, r.top, r.right - 20, r.bottom},
               g.Solid(M::subtext0));
        return;
    }
    if (g_grid) {
        const GridShape gs = GridFor(W, g_clips.size());
        for (size_t i = 0; i < g_clips.size(); i++) {
            float x = kOvPad + (i % gs.cols) * (gs.cw + kGridGap), top = y + (i / gs.cols) * (gs.cardH + kGridGap);
            D2D1_RECT_F r{x, top, x + gs.cw, top + gs.cardH};
            p.hits.push_back({r, ID_CLIP + (int)i});
            bool h = ClipHot(p, (int)i);
            g.Fill(r, R, M::mantle, 0.55f);
            g.Edge(r, R, h);
            D2D1_RECT_F th{r.left + 6, r.top + 6, r.right - 6, r.top + 6 + gs.thumbH};
            DrawThumb(p, g, i, th, R - 6);
            if (g_rename.index == (int)i) RenameField(p, g, {r.left + 6, th.bottom + 4, r.right - 6, th.bottom + 30});
            else g.Text(p.fonts.body, g_clips[i].name, {r.left + 10, th.bottom + 6, r.right - 10, th.bottom + 28}, g.Solid(M::text));
            ClipMeta(p, g, i, {r.left + 10, th.bottom + 28, r.right - 10, th.bottom + 48});
            // The buttons sit on the picture's lower right while the pointer is on the card.
            if (h || g_deleteArmed == (int)i)
                ClipButtons(p, g, (int)i, th.right - 6, th.bottom - 6 - kGridBtn, kGridBtn, kGridBtnGap, 0.85f);
        }
        return;
    }
    const float btnW = CB_COUNT * kListBtn + (CB_COUNT - 1) * kListBtnGap;
    for (size_t i = 0; i < g_clips.size(); i++, y += kOvRowH + kOvRowGap) {
        D2D1_RECT_F r{kOvPad, y, W - kOvPad, y + kOvRowH};
        p.hits.push_back({r, ID_CLIP + (int)i});
        g.Fill(r, R, M::mantle, 0.55f);
        g.Edge(r, R, ClipHot(p, (int)i));
        D2D1_RECT_F th{r.left + 6, r.top + 6, r.left + 6 + 92, r.bottom - 6};
        DrawThumb(p, g, i, th, R - 6);
        float textRight = r.right - 14 - btnW - 12;
        if (g_rename.index == (int)i) RenameField(p, g, {th.right + 8, r.top + 6, textRight, r.top + 34});
        else g.Text(p.fonts.body, g_clips[i].name, {th.right + 14, r.top + 8, textRight, r.top + 34}, g.Solid(M::text));
        ClipMeta(p, g, i, {th.right + 14, r.top + 34, textRight, r.bottom - 8});
        ClipButtons(p, g, (int)i, r.right - 14, r.top + (kOvRowH - kListBtn) / 2, kListBtn, kListBtnGap, 0.55f);
    }
}

// ---- Note (toast) ------------------------------------------------------------------------------------------------

constexpr float kToastW = 360, kToastH = 76;

static void DrawToast(Panel& p, Paint& g) {
    D2D1_RECT_F all{0, 0, p.wDip, p.hDip};
    p.hits.push_back({all, ID_TOAST});
    const ToastInfo& t = g_toastInfo;
    D2D1_RECT_F gr{16, 0, 52, p.hDip};
    g.GradientGlyph(p.fonts.glyphBig, t.glyph, gr, t.color, t.color == M::red ? M::maroon : (t.color == M::green ? M::teal : M::mauve));
    g.Text(p.fonts.body, t.title, {64, 12, p.wDip - 16, 38}, g.Solid(M::text));
    g.Text(p.fonts.small, t.sub, {64, 38, p.wDip - 16, 62}, g.Solid(M::subtext0));
}

// ---- Panel window ------------------------------------------------------------------------------------------------

static void Draw(Panel& p) {
    if (!p.rt) return;
    p.rt->BeginDraw();
    p.rt->Clear(D2D1::ColorF(0, 0, 0, 0));
    if (p.backdrop) {
        // The whole screen under the blur, darkened with Mocha so the overlay stands out. Clicking it closes.
        D2D1_RECT_F all{0, 0, p.wDip, p.hDip};
        ID2D1SolidColorBrush* b = nullptr;
        if (SUCCEEDED(p.rt->CreateSolidColorBrush(Col(M::crust, 0.45f), &b))) {
            p.rt->FillRectangle(all, b);
            b->Release();
        }
        p.hits.clear();
        p.hits.push_back({all, ID_BACKDROP});
        if (p.rt->EndDraw() == D2DERR_RECREATE_TARGET) SafeRelease(p.rt);
        return;
    }
    float sc = 1.0f;
    if (p.motion.on && p.motion.style == 2 && p.prog < 0.999f) sc = 0.96f + 0.04f * std::clamp(p.prog, 0.0f, 1.0f);
    p.rt->SetTransform(D2D1::Matrix3x2F::Scale(sc, sc, D2D1::Point2F(p.wDip / 2, p.hDip / 2)));
    ID2D1SolidColorBrush* brush = nullptr;
    if (SUCCEEDED(p.rt->CreateSolidColorBrush(Col(M::text), &brush))) {
        Paint g{p.rt, brush};
        // Dark Mocha over the acrylic blur; DWM rounds the window to the live corner radius.
        D2D1_RECT_F all{0, 0, p.wDip, p.hDip};
        D2D1_GRADIENT_STOP stops[2] = {{0, Col(M::base, 0.80f)}, {1, Col(M::base, 0.86f)}};
        ID2D1GradientStopCollection* coll = nullptr;
        ID2D1LinearGradientBrush* tint = nullptr;
        if (SUCCEEDED(p.rt->CreateGradientStopCollection(stops, 2, &coll))) {
            p.rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties({0, 0}, {0, p.hDip}), coll, &tint);
            coll->Release();
        }
        if (tint) {
            p.rt->FillRoundedRectangle({all, p.radius, p.radius}, tint);
            tint->Release();
        }
        p.hits.clear();
        if (p.toast) DrawToast(p, g);
        else DrawOverlay(p, g);
        // The window's own edge; the note's edge lights up on hover since the whole note is a button.
        // The overlay's edge lights while the pointer is on a resize strip or a resize is under way.
        g.Edge(all, p.radius, (p.toast && p.hover == ID_TOAST) || p.grip || p.sizing);
        brush->Release();
    }
    if (p.rt->EndDraw() == D2DERR_RECREATE_TARGET) {
        SafeRelease(p.rt);
        for (auto*& b : g_thumbs) SafeRelease(b);
    }
}

static bool MakeTarget(Panel& p) {
    if (p.rt) return true;
    RECT rc{};
    GetClientRect(p.hwnd, &rc);
    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT, D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED),
        96.0f * p.scale, 96.0f * p.scale);
    D2D1_HWND_RENDER_TARGET_PROPERTIES hp =
        D2D1::HwndRenderTargetProperties(p.hwnd, D2D1::SizeU(rc.right, rc.bottom));
    if (FAILED(g_d2d->CreateHwndRenderTarget(props, hp, &p.rt))) return false;
    p.rt->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
    return true;
}

static void StepAnim(Panel& p) {
    float dur = std::max(30.0f, (p.closing ? 120.0f : 160.0f) * p.motion.scale);
    float t = std::min(1.0f, (GetTickCount64() - p.animStart) / dur);
    float e = p.closing ? 1.0f - t * t : 1.0f - (1.0f - t) * (1.0f - t);
    p.prog = std::clamp(e, 0.0f, 1.0f);
    // The backdrop always fades and never moves, whatever the style.
    if (p.motion.style != 3 || p.backdrop) SetLayeredWindowAttributes(p.hwnd, 0, (BYTE)std::lround(p.prog * 255.0f), LWA_ALPHA);
    if (!p.backdrop && (p.motion.style == 0 || p.motion.style == 3)) {
        float dist = p.motion.style == 3 ? 10.0f : 8.0f;
        int y = p.baseY + (int)std::lround((1.0f - p.prog) * dist * p.scale);
        RECT at{};
        GetWindowRect(p.hwnd, &at);
        if (at.left != p.baseX || at.top != y)  // A move per tick that lands on the same pixel only costs a frame.
            SetWindowPos(p.hwnd, nullptr, p.baseX, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
    // Only the zoom style draws differently as it animates; fades and slides keep the painted frame.
    if (p.motion.style == 2 && !p.backdrop) InvalidateRect(p.hwnd, nullptr, FALSE);
    if (t < 1.0f) return;
    KillTimer(p.hwnd, kTimerAnim);
    p.animating = false;
    if (p.closing) {
        DestroyWindow(p.hwnd);
        return;
    }
    SetLayeredWindowAttributes(p.hwnd, 0, 255, LWA_ALPHA);
}

static void ClosePanel(Panel* p) {
    if (!p || !p->hwnd || p->closing) return;
    p->closing = true;
    if (p == g_overlay) { StopClickAway(); g_overlayFg = nullptr; }
    if (p == g_overlay && g_backdrop) ClosePanel(g_backdrop);
    if (!p->motion.on) {
        DestroyWindow(p->hwnd);
        return;
    }
    p->animating = true;
    p->animStart = GetTickCount64();
    SetTimer(p->hwnd, kTimerAnim, 16, nullptr);
}

static void RunAction(int id);
static void ReloadClips();
static bool RenameChar(WCHAR c);
static bool RenameKey(UINT vk);
static void EndRename(bool commit, bool giveBack);

// Marks the tile under a window pixel as hot and repaints when that changes.
static void SetHoverAt(Panel& p, int px, int py) {
    float x = px / p.scale, y = py / p.scale;
    int hot = -1, grip = 0;
    if (&p == g_overlay && y >= p.radius && y < p.hDip - p.radius) grip = x < kGrip ? -1 : x >= p.wDip - kGrip ? 1 : 0;
    if (!grip)
        for (auto it = p.hits.rbegin(); it != p.hits.rend(); ++it)
            if (In(it->r, x, y)) {
                hot = it->id;
                break;
            }
    if (hot == p.hover && grip == p.grip) return;
    p.hover = hot;
    p.grip = grip;
    SetCursor(LoadCursorW(nullptr, grip                    ? IDC_SIZEWE
                                   : hot == ID_RENAME_FIELD ? IDC_IBEAM
                                   : hot >= 0 && hot != ID_BACKDROP ? IDC_HAND
                                                                    : IDC_ARROW));
    InvalidateRect(p.hwnd, nullptr, FALSE);
}

static void SetOverlayWidth(float wDip);

// Dragging a side edge: the dragged edge follows the pointer. A centred overlay grows on both sides, so it moves at
// twice the pointer's distance; one placed against a side grows away from that side.
static void SizeTo(Panel& p, int screenX) {
    std::wstring spot = clp::Str(L"overlayPosition");
    bool centred = spot.empty() || spot == L"top" || spot == L"center" || spot == L"bottom";
    float d = (screenX - p.sizeX0) * p.sizing / p.scale;
    SetOverlayWidth(p.sizeW0 + d * (centred ? 2.0f : 1.0f));
}

static void EndSizing(Panel& p) {
    if (!p.sizing) return;
    p.sizing = 0;
    if (GetCapture() == p.hwnd) ReleaseCapture();
    Wh_SetIntValue(L"overlayWidth", (int)std::lround(p.wDip));
    InvalidateRect(p.hwnd, nullptr, FALSE);
}

static LRESULT CALLBACK PanelProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    Panel* p = (Panel*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
    switch (msg) {
        case WM_NCCREATE:
            SetWindowLongPtrW(hwnd, GWLP_USERDATA, (LONG_PTR)((CREATESTRUCTW*)lp)->lpCreateParams);
            return DefWindowProcW(hwnd, msg, wp, lp);
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (p && MakeTarget(*p)) Draw(*p);
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_TIMER:
            if (!p) break;
            if (wp == kTimerAnim) StepAnim(*p);
            else if (wp == kTimerTick) {
                // Keyboard-driven switch (Alt+Tab, a game starting): the click
                // hook never sees it, so poll the foreground root once a tick.
                if (p == g_overlay && !p->closing && !p->sizing && g_rename.index < 0 &&
                    !Wh_GetIntSetting(L"overlayStayOpen")) {
                    HWND fg = GetForegroundWindow();
                    HWND root = fg ? GetAncestor(fg, GA_ROOT) : nullptr;
                    if (root && root != hwnd && root != g_overlayFg &&
                        !(g_backdrop && root == g_backdrop->hwnd) &&
                        !(g_toast && root == g_toast->hwnd)) {
                        ClosePanel(p);
                        return 0;
                    }
                }
                // Only repaint for something that changed by itself: the armed
                // delete running out, or the elapsed time while recording.
                bool repaint = clp::Running(g_record);
                if (g_deleteArmed >= 0 && GetTickCount64() - g_deleteArmedAt > 4000) {
                    g_deleteArmed = -1;
                    repaint = true;
                }
                if (repaint) InvalidateRect(hwnd, nullptr, FALSE);
            }
            else if (wp == kTimerToast) {
                KillTimer(hwnd, kTimerToast);
                if (p->hover == ID_TOAST) SetTimer(hwnd, kTimerToast, 1000, nullptr);  // Wait while the pointer is on it.
                else ClosePanel(p);
            }
            return 0;
        case WM_MOUSEMOVE:
            if (!p || p->closing) break;
            if (p->sizing) {
                POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
                ClientToScreen(hwnd, &pt);
                SizeTo(*p, pt.x);
                return 0;
            }
            if (!p->tracking) {
                TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
                p->tracking = TrackMouseEvent(&tme) != FALSE;
            }
            SetHoverAt(*p, GET_X_LPARAM(lp), GET_Y_LPARAM(lp));
            return 0;
        case WM_APP_HOVER_TEST:  // Proof tools set the hover with no pointer and no leave tracking.
            if (p && !p->closing) SetHoverAt(*p, GET_X_LPARAM(lp), GET_Y_LPARAM(lp));
            return 0;
        case WM_APP_CLICK_AWAY:
            if (p && p == g_overlay && !p->closing && !p->sizing) {
                if (g_rename.index >= 0) EndRename(true, false);
                g_clickAwayAt = GetTickCount64();
                ClosePanel(p);
            }
            return 0;
        case WM_SETCURSOR:
            if (p && (p->grip || p->sizing)) {
                SetCursor(LoadCursorW(nullptr, IDC_SIZEWE));
                return TRUE;
            }
            if (p && p->hover >= 0 && p->hover != ID_BACKDROP) {
                SetCursor(LoadCursorW(nullptr, p->hover == ID_RENAME_FIELD ? IDC_IBEAM : IDC_HAND));
                return TRUE;
            }
            break;
        case WM_CHAR:
            if (p && !p->toast && !p->backdrop && RenameChar((WCHAR)wp)) return 0;
            break;
        case WM_KEYDOWN:
            if (p && !p->toast && !p->backdrop && RenameKey((UINT)wp)) return 0;
            break;
        case WM_KILLFOCUS:
            if (p && !p->toast && !p->backdrop && g_rename.index >= 0) EndRename(true, false);
            return 0;
        case WM_MOUSELEAVE:
            if (p) {
                p->tracking = false;
                p->hover = -1;
                p->pressed = -1;
                if (!p->sizing) p->grip = 0;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_LBUTTONDOWN:
        case WM_LBUTTONDBLCLK:
            if (!p) return 0;
            if (p->closing) return 0;
            SetHoverAt(*p, GET_X_LPARAM(lp), GET_Y_LPARAM(lp));
            if (p->grip) {
                if (msg == WM_LBUTTONDBLCLK) {  // A double-click on an edge puts the width back to the start.
                    SetOverlayWidth(kOvW);
                    Wh_SetIntValue(L"overlayWidth", 0);
                    return 0;
                }
                POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
                ClientToScreen(hwnd, &pt);
                p->sizing = p->grip;
                p->sizeX0 = pt.x;
                p->sizeW0 = p->wDip;
                p->pressed = -1;
                SetCapture(hwnd);
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            p->pressed = p->hover;
            return 0;
        case WM_CAPTURECHANGED:
            if (p && p->sizing && (HWND)lp != hwnd) EndSizing(*p);
            return 0;
        case WM_LBUTTONUP:
            if (p && p->sizing) {
                POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
                ClientToScreen(hwnd, &pt);
                SizeTo(*p, pt.x);
                EndSizing(*p);
                return 0;
            }
            if (p && !p->closing && p->pressed >= 0 && p->pressed == p->hover) {
                int id = p->pressed;
                p->pressed = -1;
                RunAction(id);
            } else if (p) {
                p->pressed = -1;
            }
            return 0;
        case WM_DESTROY:
            if (p) {
                SafeRelease(p->rt);
                p->fonts.Release();
                if (p == g_overlay) {
                    for (auto*& b : g_thumbs) SafeRelease(b);
                    g_thumbs.clear();
                    UnregisterHotKey(g_main, 9);
                    StopClickAway();
                    g_rename = {};
                    g_deleteArmed = -1;
                    if (g_backdrop) DestroyWindow(g_backdrop->hwnd);
                }
                if (p == g_overlay) g_overlay = nullptr;
                if (p == g_toast) g_toast = nullptr;
                if (p == g_backdrop) g_backdrop = nullptr;
                SetWindowLongPtrW(hwnd, GWLP_USERDATA, 0);
                delete p;
            }
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static bool RegisterPanelClass() {
    static bool done = false;
    if (done) return true;
    WNDCLASSEXW wc{sizeof(wc)};
    wc.lpfnWndProc = PanelProc;
    wc.hInstance = (HINSTANCE)&__ImageBase;
    wc.lpszClassName = kPanelClass;
    wc.style = CS_DBLCLKS;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    done = RegisterClassExW(&wc) != 0 || GetLastError() == ERROR_CLASS_ALREADY_EXISTS;
    return done;
}

// `full` set makes the backdrop: it covers that whole screen rectangle instead of sitting at a spot.
static Panel* OpenPanel(bool toast, float wDip, float hDip, const RECT& wa, const std::wstring& spot,
                        const RECT* full = nullptr) {
    if (!Factories() || !RegisterPanelClass()) return nullptr;
    auto* p = new Panel;
    p->toast = toast;
    p->backdrop = full != nullptr;
    p->motion = ReadMotion();
    p->fonts = MakeFonts();
    p->scale = DpiAt(wa) / 96.0f;
    int w, h;
    POINT at;
    if (full) {
        w = full->right - full->left, h = full->bottom - full->top;
        at = {full->left, full->top};
        wDip = w / p->scale, hDip = h / p->scale;
    } else {
        w = (int)std::ceil(wDip * p->scale), h = (int)std::ceil(hDip * p->scale);
        at = Place(wa, spot, w, h, (int)std::lround((toast ? 16 : 24) * p->scale));
    }
    p->wDip = wDip;
    p->hDip = hDip;
    p->radius = clpset::Set_MenuCornerRadius();
    if (p->radius < 4) p->radius = 16.0f;
    p->baseX = at.x;
    p->baseY = at.y;
    DWORD ex = WS_EX_TOOLWINDOW | WS_EX_TOPMOST | WS_EX_NOACTIVATE | WS_EX_LAYERED;
    int y0 = at.y;
    if (!full && p->motion.on && (p->motion.style == 0 || p->motion.style == 3))
        y0 += (int)std::lround((p->motion.style == 3 ? 10.0f : 8.0f) * p->scale);
    HWND hwnd = CreateWindowExW(ex, kPanelClass,
                                full ? L"Clipper backdrop" : toast ? L"Clipper note" : L"Clipper",
                                WS_POPUP, at.x, y0, w, h, nullptr, nullptr, (HINSTANCE)&__ImageBase, p);
    Mod_Streamer(hwnd);
    if (!hwnd) {
        p->fonts.Release();
        delete p;
        return nullptr;
    }
    p->hwnd = hwnd;
    ApplyGlass(hwnd);
    if (full) {
        int square = 1;  // DWMWCP_DONOTROUND: the screen's own corners.
        DwmSetWindowAttribute(hwnd, 33, &square, sizeof(square));
    }
    if (p->motion.on) {
        p->prog = 0;
        p->animating = true;
    }
    // Shown fully see-through and painted at once, so no empty frame ever reaches the screen.
    SetLayeredWindowAttributes(hwnd, 0, 0, LWA_ALPHA);
    ShowWindow(hwnd, SW_SHOWNOACTIVATE);
    UpdateWindow(hwnd);
    if (!p->motion.on || (p->motion.style == 3 && !full)) SetLayeredWindowAttributes(hwnd, 0, 255, LWA_ALPHA);
    if (p->motion.on) {
        p->animStart = GetTickCount64();
        SetTimer(hwnd, kTimerAnim, 16, nullptr);
    }
    return p;
}

// ---- Thumbnails --------------------------------------------------------------------------------------------------
// Shell thumbnails come from a worker thread (the first one for a new clip can take a moment) and are turned into
// Direct2D bitmaps on the UI thread.

struct ThumbJob {
    int gen;
    std::vector<std::wstring> paths;
    std::vector<HBITMAP> bitmaps;
};

static DWORD WINAPI ThumbThread(void* arg) {
    auto* job = (ThumbJob*)arg;
    // This thread has no message pump, so it must not be an STA: shell
    // thumbnail calls can wait on messages only an STA would pump.
    CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    for (const auto& path : job->paths) {
        HBITMAP hbm = nullptr;
        IShellItemImageFactory* f = nullptr;
        if (SUCCEEDED(SHCreateItemFromParsingName(path.c_str(), nullptr, IID_PPV_ARGS(&f)))) {
            f->GetImage({320, 180},SIIGBF_BIGGERSIZEOK | SIIGBF_THUMBNAILONLY, &hbm);
            f->Release();
        }
        job->bitmaps.push_back(hbm);
    }
    CoUninitialize();
    if (!PostMessageW(g_main, WM_APP_THUMBS, 0, (LPARAM)job)) {
        for (HBITMAP b : job->bitmaps)
            if (b) DeleteObject(b);
        delete job;
    }
    return 0;
}

static void TakeThumbs(ThumbJob* job) {
    if (job->gen == g_thumbGen && g_overlay && MakeTarget(*g_overlay) && g_wic) {
        for (auto*& b : g_thumbs) SafeRelease(b);
        g_thumbs.assign(job->bitmaps.size(), nullptr);
        for (size_t i = 0; i < job->bitmaps.size(); i++) {
            if (!job->bitmaps[i]) continue;
            IWICBitmap* wb = nullptr;
            IWICFormatConverter* conv = nullptr;
            if (SUCCEEDED(g_wic->CreateBitmapFromHBITMAP(job->bitmaps[i], nullptr, WICBitmapIgnoreAlpha, &wb)) &&
                SUCCEEDED(g_wic->CreateFormatConverter(&conv)) &&
                SUCCEEDED(conv->Initialize(wb, GUID_WICPixelFormat32bppPBGRA, WICBitmapDitherTypeNone, nullptr, 0,
                                           WICBitmapPaletteTypeCustom)))
                g_overlay->rt->CreateBitmapFromWicBitmap(conv, nullptr, &g_thumbs[i]);
            SafeRelease(conv);
            SafeRelease(wb);
        }
        InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
    }
    for (HBITMAP b : job->bitmaps)
        if (b) DeleteObject(b);
    delete job;
}

static void ReloadClips() {
    g_clips = clp::RecentClips((size_t)clp::Int(L"overlayRecent", 0, 10));
    for (auto*& b : g_thumbs) SafeRelease(b);
    g_thumbs.clear();
    auto* job = new ThumbJob{++g_thumbGen, {}, {}};
    for (const auto& c : g_clips) job->paths.push_back(c.path);
    if (job->paths.empty()) {
        delete job;
        return;
    }
    HANDLE t = CreateThread(nullptr, 0, ThumbThread, job, 0, nullptr);
    if (t) CloseHandle(t);
    else delete job;
}

// ---- Overlay and note control ------------------------------------------------------------------------------------

// The overlay's screen: the one it is on now, else where it is about to open.
static RECT OverlayWorkArea() {
    if (g_overlay && g_overlay->hwnd) {
        MONITORINFO mi{sizeof(mi)};
        if (GetMonitorInfoW(MonitorFromWindow(g_overlay->hwnd, MONITOR_DEFAULTTONEAREST), &mi)) return mi.rcWork;
    }
    return WorkArea();
}

// Widest the overlay may be on that screen, keeping the 24 px margin on both sides.
static float OverlayMaxW(const RECT& wa, float scale) {
    return std::max(kOvMinW, (wa.right - wa.left - 2 * 24 * scale) / scale);
}

static void SetRoom(const RECT& wa, float scale) { g_ovRoomH = (wa.bottom - wa.top - 2 * 24 * scale) / scale; }

// The width the owner dragged it to last time; 0 means never dragged.
static float SavedOverlayWidth(const RECT& wa, float scale) {
    int saved = Wh_GetIntValue(L"overlayWidth", 0);
    float w = saved > 0 ? (float)saved : kOvW;
    return std::clamp(w, kOvMinW, OverlayMaxW(wa, scale));
}

// Sizes and places the overlay for its width and clips. `force` places it even when the size is the same.
static void LayoutOverlay(bool force) {
    if (!g_overlay || g_overlay->closing) return;
    Panel& p = *g_overlay;
    RECT wa = OverlayWorkArea();
    SetRoom(wa, p.scale);
    float h = OverlayHeight(g_clips.size(), p.wDip);
    int w = (int)std::ceil(p.wDip * p.scale), hp = (int)std::ceil(h * p.scale);
    RECT now{};
    GetWindowRect(p.hwnd, &now);
    if (!force && now.right - now.left == w && now.bottom - now.top == hp) return;
    p.hDip = h;
    POINT at = Place(wa, clp::Str(L"overlayPosition"), w, hp, (int)std::lround(24 * p.scale));
    int y = at.y;
    if (p.animating && (p.motion.style == 0 || p.motion.style == 3))  // Keep the slide where it is.
        y += now.top - p.baseY;
    p.baseX = at.x;
    p.baseY = at.y;
    SetWindowPos(p.hwnd, nullptr, at.x, y, w, hp, SWP_NOZORDER | SWP_NOACTIVATE);
    if (p.rt) p.rt->Resize(D2D1::SizeU(w, hp));
    InvalidateRect(p.hwnd, nullptr, FALSE);
    UpdateWindow(p.hwnd);  // Paint now so a drag never shows a stretched or empty frame.
}

static void ResizeOverlay() { LayoutOverlay(false); }

static void SetOverlayWidth(float wDip) {
    if (!g_overlay || g_overlay->closing) return;
    Panel& p = *g_overlay;
    wDip = std::round(std::clamp(wDip, kOvMinW, OverlayMaxW(OverlayWorkArea(), p.scale)));
    if (std::fabs(wDip - p.wDip) < 0.5f) return;
    p.wDip = wDip;
    LayoutOverlay(true);
}

static void OpenOverlay() {
    if (g_overlay && !g_overlay->closing) return;
    if (g_overlay) DestroyWindow(g_overlay->hwnd);
    if (g_backdrop) DestroyWindow(g_backdrop->hwnd);
    g_clips = clp::RecentClips((size_t)clp::Int(L"overlayRecent", 0, 10));
    g_grid = OverlayGrid();
    RECT wa = WorkArea();
    if (Wh_GetIntSetting(L"overlayBlur")) {
        // The backdrop opens first so the overlay lands above it.
        MONITORINFO mi{sizeof(mi)};
        if (GetMonitorInfoW(MonitorFromRect(&wa, MONITOR_DEFAULTTONEAREST), &mi))
            g_backdrop = OpenPanel(false, 0, 0, wa, L"", &mi.rcMonitor);
    }
    float scale = DpiAt(wa) / 96.0f, ow = SavedOverlayWidth(wa, scale);
    SetRoom(wa, scale);
    g_overlay = OpenPanel(false, ow, OverlayHeight(g_clips.size(), ow), wa, clp::Str(L"overlayPosition"));
    if (!g_overlay) {
        if (g_backdrop) DestroyWindow(g_backdrop->hwnd);
        return;
    }
    SetTimer(g_overlay->hwnd, kTimerTick, 500, nullptr);
    HWND fg0 = GetForegroundWindow();
    g_overlayFg = fg0 ? GetAncestor(fg0, GA_ROOT) : nullptr;
    RegisterHotKey(g_main, 9, MOD_NOREPEAT, VK_ESCAPE);
    StopClickAway();
    if (!Wh_GetIntSetting(L"overlayStayOpen"))
        g_clickHook = SetWindowsHookExW(WH_MOUSE_LL, ClickAwayHook, (HINSTANCE)&__ImageBase, 0);
    ReloadClips();
}

// A panel caught mid-close goes back to opening from where its fade is, so a
// quick second Alt+Z reverses the animation instead of destroying the window
// and making a new one (which blinked).
static void ReverseClose(Panel& p) {
    if (!p.closing || !p.hwnd) return;
    p.closing = false;
    p.animating = true;
    float t = 1.0f - sqrtf(std::max(0.0f, 1.0f - p.prog));  // the open's own progress for this fade
    p.animStart = GetTickCount64() - (ULONGLONG)(t * 160.0f * p.motion.scale);
    SetTimer(p.hwnd, kTimerAnim, 16, nullptr);
}

static void ToggleOverlay() {
    if (g_overlay && g_overlay->closing) {
        ReverseClose(*g_overlay);
        if (g_backdrop && g_backdrop->closing) ReverseClose(*g_backdrop);
        if (!Wh_GetIntSetting(L"overlayStayOpen") && !g_clickHook)
            g_clickHook = SetWindowsHookExW(WH_MOUSE_LL, ClickAwayHook, (HINSTANCE)&__ImageBase, 0);
        return;
    }
    if (g_overlay) ClosePanel(g_overlay);
    else OpenOverlay();
}

static void Note(WCHAR glyph, UINT32 color, const std::wstring& title, const std::wstring& sub, const std::wstring& path = L"") {
    Wh_Log(L"Note: %s | %s", title.c_str(), sub.c_str());
    if (!Wh_GetIntSetting(L"toasts")) return;
    g_toastInfo = {title, sub, path, glyph, color};
    if (g_toast && !g_toast->closing) {
        InvalidateRect(g_toast->hwnd, nullptr, FALSE);
    } else {
        if (g_toast) DestroyWindow(g_toast->hwnd);
        std::wstring spot = clp::Str(L"toastPosition");
        if (spot.empty()) spot = L"topRight";
        g_toast = OpenPanel(true, kToastW, kToastH, WorkArea(), spot);
        if (!g_toast) return;
    }
    SetTimer(g_toast->hwnd, kTimerToast, (UINT)clp::Int(L"toastSeconds", 1, 10) * 1000, nullptr);
}

static void Refresh() {
    if (g_overlay) InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
    if (HWND h = g_main) PostMessageW(h, WM_APP + 21, 0, 0);  // Tray tip and icon.
}

// ---- Actions -----------------------------------------------------------------------------------------------------

static void StartReplay() {
    g_replayWanted = true;
    if (clp::Start(g_replay, true, g_main)) {
        clp::PlaySfx(clp::SfxStart);
        Note(0xE81C, M::green, L"Instant replay is on",
             Hotkey(L"saveHotkey") + L" saves the last " + Span(clp::ReplaySeconds()));
    } else {
        g_replayWanted = false;
        clp::PlaySfx(clp::SfxError);
        Note(0xE7BA, M::peach, L"Instant replay could not start", clp::LastError());
    }
    Refresh();
}

// On and not closing. A replay still closing counts as off, so the key turns it back on (OnEnded restarts it).
static bool ReplayOn() { return clp::Running(g_replay) && !g_replay.stopping; }

static void StopReplay(bool quiet = false) {
    g_replayWanted = false;
    if (clp::Running(g_replay)) {
        g_replay.stopping = true;
        clp::Send(g_replay, "stop\n");
    }
    if (!quiet) {
        clp::PlaySfx(clp::SfxStop);
        Note(0xE81C, M::overlay1, L"Instant replay is off", Hotkey(L"replayHotkey") + L" turns it back on");
    }
    Refresh();
}

static void SaveClip() {
    if (!clp::Running(g_replay)) {
        clp::PlaySfx(clp::SfxError);
        Note(0xE7BA, M::peach, L"Instant replay is off", Hotkey(L"replayHotkey") + L" turns it on");
        return;
    }
    clp::Send(g_replay, "save\n");
}

static void ToggleRecord() {
    if (clp::Running(g_record)) {
        if (!g_record.stopping) {
            g_record.stopping = true;
            clp::Send(g_record, "\n");
            clp::PlaySfx(clp::SfxStop);
            Note(0xE71A, M::red, L"Saving the recording", L"It shows here when it is ready");
        }
    } else if (clp::Start(g_record, false, g_main)) {
        clp::PlaySfx(clp::SfxStart);
        Note(0xE7C8, M::red, L"Recording", Hotkey(L"recordHotkey") + L" stops it");
    } else {
        clp::PlaySfx(clp::SfxError);
        Note(0xE7BA, M::peach, L"Recording could not start", clp::LastError());
    }
    Refresh();
}

// ---- Clip buttons ------------------------------------------------------------------------------------------------

static void ClipsChanged() {
    if (!g_overlay || g_overlay->closing) return;
    ReloadClips();
    ResizeOverlay();
    InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
}

// The file itself on the clipboard, as Explorer copies it, so it pastes into a folder or a chat.
static void CopyClip(size_t i) {
    struct DropFiles { DWORD pFiles; POINT pt; BOOL fNC; BOOL fWide; };
    const std::wstring& path = g_clips[i].path;
    HGLOBAL files = GlobalAlloc(GMEM_MOVEABLE | GMEM_ZEROINIT, sizeof(DropFiles) + (path.size() + 2) * sizeof(WCHAR));
    HGLOBAL effect = GlobalAlloc(GMEM_MOVEABLE | GMEM_ZEROINIT, sizeof(DWORD));
    bool ok = false;
    if (files && effect) {
        auto* df = (DropFiles*)GlobalLock(files);
        df->pFiles = sizeof(DropFiles);
        df->fWide = TRUE;
        memcpy((BYTE*)df + sizeof(DropFiles), path.c_str(), path.size() * sizeof(WCHAR));
        GlobalUnlock(files);
        *(DWORD*)GlobalLock(effect) = 1;  // DROPEFFECT_COPY
        GlobalUnlock(effect);
        if (OpenClipboard(g_main)) {
            EmptyClipboard();
            ok = SetClipboardData(CF_HDROP, files) != nullptr;
            if (ok) files = nullptr;
            if (SetClipboardData(RegisterClipboardFormatW(L"Preferred DropEffect"), effect)) effect = nullptr;
            CloseClipboard();
        }
    }
    if (files) GlobalFree(files);
    if (effect) GlobalFree(effect);
    if (ok) Note(0xE8C8, M::blue, L"Clip copied", L"Paste it into a folder or a chat");
    else Note(0xE7BA, M::peach, L"Could not copy the clip", L"Another app is holding the clipboard");
}

static void DeleteClip(size_t i) {
    std::wstring name = g_clips[i].name, from = g_clips[i].path;
    from.push_back(L'\0');  // The list ends with two nulls; c_str adds the second.
    SHFILEOPSTRUCTW op{};
    op.wFunc = FO_DELETE;
    op.pFrom = from.c_str();
    op.fFlags = FOF_ALLOWUNDO | FOF_NOCONFIRMATION | FOF_SILENT | FOF_NOERRORUI;
    g_deleteArmed = -1;
    if (SHFileOperationW(&op) != 0 || op.fAnyOperationsAborted) {
        clp::PlaySfx(clp::SfxError);
        Note(0xE7BA, M::peach, L"Could not delete the clip", L"It may be open in a player");
        return;
    }
    Note(0xE74D, M::blue, L"Clip moved to the Recycle Bin", name);
    ClipsChanged();
}

static void StartRename(size_t i) {
    if (!g_overlay || g_overlay->closing) return;
    HWND fg = GetForegroundWindow();
    RiceCaret_Load();
    g_rename.index = (int)i;
    g_rename.text = g_clips[i].name;
    g_rename.caret = g_rename.text.size();
    g_rename.all = true;
    g_rename.blink = GetTickCount64();
    if (fg != g_overlay->hwnd) g_rename.before = fg;
    // The overlay never takes the keys on its own; the click on Rename lets it take them now.
    SetForegroundWindow(g_overlay->hwnd);
    SetFocus(g_overlay->hwnd);
    SetTimer(g_overlay->hwnd, kTimerTick, 250, nullptr);
    InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
}

static void EndRename(bool commit, bool giveBack) {
    if (g_rename.index < 0) return;
    Rename r = g_rename;
    g_rename = {};
    if (g_overlay) {
        SetTimer(g_overlay->hwnd, kTimerTick, 500, nullptr);
        InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
    }
    if (giveBack && r.before && IsWindow(r.before)) SetForegroundWindow(r.before);
    if (!commit || (size_t)r.index >= g_clips.size()) return;
    std::wstring name = r.text;
    while (!name.empty() && (name.back() == L' ' || name.back() == L'.')) name.pop_back();
    while (!name.empty() && name.front() == L' ') name.erase(0, 1);
    const clp::Clip& c = g_clips[r.index];
    if (name.empty() || name == c.name) return;
    if (name.size() > 4 && _wcsicmp(name.c_str() + name.size() - 4, L".mp4") == 0) name.resize(name.size() - 4);
    std::wstring to = c.path.substr(0, c.path.find_last_of(L'\\')) + L"\\" + name + L".mp4";
    if (_wcsicmp(to.c_str(), c.path.c_str()) != 0 && GetFileAttributesW(to.c_str()) != INVALID_FILE_ATTRIBUTES) {
        clp::PlaySfx(clp::SfxError);
        Note(0xE7BA, M::peach, L"Not renamed", L"There is already a clip called " + name);
        return;
    }
    if (!MoveFileW(c.path.c_str(), to.c_str())) {
        clp::PlaySfx(clp::SfxError);
        Note(0xE7BA, M::peach, L"Could not rename the clip", L"It may be open in a player");
        return;
    }
    Note(0xE8AC, M::blue, L"Clip renamed", name + L".mp4   Click to watch", to);
    ClipsChanged();
}

static void RenameInsert(const std::wstring& s) {
    if (g_rename.all) {
        g_rename.text.clear();
        g_rename.caret = 0;
        g_rename.all = false;
    }
    for (WCHAR c : s) {
        if (c < 32 || wcschr(L"\\/:*?\"<>|", c) || g_rename.text.size() >= 200) continue;
        g_rename.text.insert(g_rename.caret++, 1, c);
    }
}

static bool RenameChar(WCHAR c) {
    if (g_rename.index < 0) return false;
    if (c == 13) return EndRename(true, true), true;
    if (c == 27) return EndRename(false, true), true;
    std::wstring& t = g_rename.text;
    if (c == 1) {  // Ctrl+A
        g_rename.all = true;
        g_rename.caret = t.size();
    } else if (c == 22) {  // Ctrl+V
        std::wstring paste;
        if (OpenClipboard(g_overlay ? g_overlay->hwnd : g_main)) {
            if (HANDLE h = GetClipboardData(CF_UNICODETEXT))
                if (auto* s = (const WCHAR*)GlobalLock(h)) {
                    paste = s;
                    GlobalUnlock(h);
                }
            CloseClipboard();
        }
        RenameInsert(paste);
    } else if (c == 8) {
        if (g_rename.all) t.clear(), g_rename.caret = 0;
        else if (g_rename.caret > 0) t.erase(--g_rename.caret, 1);
        g_rename.all = false;
    } else if (c >= 32 && c != 127) {
        RenameInsert(std::wstring(1, c));
    }
    g_rename.blink = GetTickCount64();
    if (g_overlay) InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
    return true;
}

static bool RenameKey(UINT vk) {
    if (g_rename.index < 0) return false;
    std::wstring& t = g_rename.text;
    size_t& at = g_rename.caret;
    switch (vk) {
        case VK_LEFT: at = g_rename.all ? 0 : (at ? at - 1 : 0); break;
        case VK_RIGHT: at = g_rename.all ? t.size() : std::min(t.size(), at + 1); break;
        case VK_HOME: at = 0; break;
        case VK_END: at = t.size(); break;
        case VK_DELETE:
            if (g_rename.all) t.clear(), at = 0;
            else if (at < t.size()) t.erase(at, 1);
            break;
        default: return false;
    }
    g_rename.all = false;
    g_rename.blink = GetTickCount64();
    if (g_overlay) InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
    return true;
}

// Esc stops a rename first, then closes the overlay.
static void OnEscape() {
    if (g_rename.index >= 0) EndRename(false, true);
    else ClosePanel(g_overlay);
}

static void RunClipButton(size_t i, int k) {
    switch (k) {
        case CB_FOLDER: clp::ShowInFolder(g_clips[i].path); break;
        case CB_COPY: CopyClip(i); break;
        case CB_RENAME: StartRename(i); break;
        case CB_DELETE:
            if (Wh_GetIntSetting(L"confirmDelete") && g_deleteArmed != (int)i) {
                g_deleteArmed = (int)i;
                g_deleteArmedAt = GetTickCount64();
                if (g_overlay) InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
            } else {
                DeleteClip(i);
            }
            break;
    }
}

static void RunAction(int id) {
    if (g_rename.index >= 0 && id != ID_RENAME_FIELD) EndRename(true, false);
    if (id == ID_TOAST) {
        std::wstring path = g_toastInfo.path;
        ClosePanel(g_toast);
        if (!path.empty()) clp::OpenPath(path);
        else OpenOverlay();
        return;
    }
    switch (id) {
        case ID_CLOSE: ClosePanel(g_overlay); break;
        case ID_REPLAY: ReplayOn() ? StopReplay() : StartReplay(); break;
        case ID_SAVE: SaveClip(); break;
        case ID_RECORD: ToggleRecord(); break;
        case ID_FOLDER: ClosePanel(g_overlay); clp::OpenPath(clp::ClipsFolder()); break;
        case ID_SETTINGS:
            ClosePanel(g_overlay);
            clpset::OpenSettingsWindow();
            break;
        case ID_RENAME_FIELD: break;
        case ID_BACKDROP: if (!Wh_GetIntSetting(L"overlayStayOpen")) ClosePanel(g_overlay); break;
        case ID_VIEW_LIST:
        case ID_VIEW_GRID:
            if (g_grid != (id == ID_VIEW_GRID)) {
                g_grid = id == ID_VIEW_GRID;
                SetOverlayGrid(g_grid);
                ResizeOverlay();
                if (g_overlay) InvalidateRect(g_overlay->hwnd, nullptr, FALSE);
            }
            break;
        default:
            if (id >= ID_CLIP_BTN && (size_t)((id - ID_CLIP_BTN) / CB_COUNT) < g_clips.size())
                RunClipButton((id - ID_CLIP_BTN) / CB_COUNT, (id - ID_CLIP_BTN) % CB_COUNT);
            else if (id >= ID_CLIP && id < ID_CLIP_BTN && (size_t)(id - ID_CLIP) < g_clips.size()) {
                ClosePanel(g_overlay);
                clp::OpenPath(g_clips[id - ID_CLIP].path);
            }
            break;
    }
}

static void OnSaved(bool replay, std::wstring paths) {
    std::vector<std::wstring> files;
    for (size_t a = 0; a <= paths.size();) {
        size_t b = paths.find(L'\n', a);
        if (b == std::wstring::npos) b = paths.size();
        if (b > a) files.push_back(paths.substr(a, b - a));
        a = b + 1;
    }
    if (files.empty()) return;
    ULONGLONG bytes = 0;
    for (auto& f : files) {
        WIN32_FILE_ATTRIBUTE_DATA fa{};
        if (GetFileAttributesExW(f.c_str(), GetFileExInfoStandard, &fa))
            bytes += ((ULONGLONG)fa.nFileSizeHigh << 32) | fa.nFileSizeLow;
    }
    WCHAR b[32];
    if (bytes >= 1024ull * 1024 * 1024) swprintf_s(b, L"%.1f GB", bytes / 1073741824.0);
    else swprintf_s(b, L"%.0f MB", std::max(1.0, bytes / 1048576.0));
    std::wstring size = b;
    clp::PlaySfx(clp::SfxSaved);
    // One screen opens its file; several open the folder holding them side by side.
    bool many = files.size() > 1;
    std::wstring open = many ? clp::ClipsFolder() : files[0];
    std::wstring what = many ? std::to_wstring(files.size()) + L" screens   " : L"";
    std::wstring click = many ? L"   Click to open the folder" : L"   Click to watch";
    if (replay)
        Note(0xE74E, M::green, many ? L"Clips saved" : L"Clip saved",
             what + L"Last " + Span(clp::ReplaySeconds()) + L"   " + size + click, open);
    else Note(0xE74E, M::green, many ? L"Recordings saved" : L"Recording saved", what + size + click, open);
    if (g_overlay && !g_overlay->closing) {
        ReloadClips();
        ResizeOverlay();
    }
}

static void OnEnded(bool replay, LPARAM ended) {
    clp::Proc& p = replay ? g_replay : g_record;
    if (!clp::IsJob(p, ended)) return;  // An older job that was already replaced.
    bool expected = p.stopping;
    clp::Release(p);
    // Turned back on (or new settings) while the old replay was still closing: start the new one now.
    if (expected && replay && g_replayWanted && !clp::Start(g_replay, true, g_main)) {
        g_replayWanted = false;
        clp::PlaySfx(clp::SfxError);
        Note(0xE7BA, M::peach, L"Instant replay could not start", clp::LastError());
    }
    if (!expected) {
        std::wstring why = clp::LastError();
        if (why.empty()) why = L"The recorder stopped";
        clp::PlaySfx(clp::SfxError);
        if (replay) {
            g_replayWanted = false;
            Note(0xE7BA, M::peach, L"Instant replay stopped", why);
        } else {
            Note(0xE7BA, M::peach, L"Recording stopped", why);
        }
    }
    Refresh();
}

// ---- Shortcuts ---------------------------------------------------------------------------------------------------

static const PCWSTR kHotkeyKeys[4] = {L"overlayHotkey", L"saveHotkey", L"recordHotkey", L"replayHotkey"};

static std::wstring RegisterHotkeys(HWND hwnd) {
    std::wstring taken;
    for (int i = 0; i < 4; i++) {
        UnregisterHotKey(hwnd, i + 1);
        UINT mods = 0, vk = 0;
        std::wstring text = clp::Str(kHotkeyKeys[i]);
        if (text.empty() || !Hotkey_Parse(text, mods, vk)) continue;
        if (!RegisterHotKey(hwnd, i + 1, mods | MOD_NOREPEAT, vk)) {
            Wh_Log(L"Shortcut %s is taken (%lu)", text.c_str(), GetLastError());
            taken += (taken.empty() ? L"" : L", ") + text;
        }
    }
    return taken;
}

}  // namespace clpui

// ---- Tray icon and main window -----------------------------------------------------------------------------------

constexpr UINT TrayIconId() {
    UINT hash = 2166136261u;
    for (PCWSTR p = WH_MOD_ID; *p; p++) hash = (hash ^ (UINT)*p) * 16777619u;
    return hash | 0x80000000u;
}
constexpr UINT kTrayId = TrayIconId();
static constexpr UINT WM_APP_TRAY = WM_APP + 20, WM_APP_TRAY_REFRESH = WM_APP + 21;
static HANDLE g_trayThread;
static HANDLE g_trayReady;
static DWORD g_trayThreadId;
static std::atomic<HWND> g_trayWnd;
static UINT g_taskbarCreated;
static bool g_trayShown;
static HICON g_trayIcon;
static bool g_trayIconRec;

// The gradient glyph drawn at four times the size and shrunk, so it stays crisp. Red while recording.
static HICON MakeTrayIcon(bool recording) {
    int size = GetSystemMetricsForDpi(SM_CXICON, GetDpiForSystem());
    if (size < 16) size = 16;
    const int big = size * 4;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = big;
    bi.bmiHeader.biHeight = -big;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* glyphBits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP glyph = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &glyphBits, nullptr, 0);
    bi.bmiHeader.biWidth = size;
    bi.bmiHeader.biHeight = -size;
    void* bits = nullptr;
    HBITMAP color = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    ReleaseDC(nullptr, screen);
    if (!color || !glyph) {
        if (color) DeleteObject(color);
        if (glyph) DeleteObject(glyph);
        return nullptr;
    }
    HDC dc = CreateCompatibleDC(nullptr);
    HGDIOBJ old = SelectObject(dc, glyph);
    memset(glyphBits, 0, (size_t)big * big * 4);
    HFONT font = CreateFontW(-(int)(big * 0.86f), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, ANTIALIASED_QUALITY, 0,
                             L"Segoe Fluent Icons");
    HGDIOBJ oldFont = SelectObject(dc, font);
    SetBkMode(dc, TRANSPARENT);
    SetTextColor(dc, RGB(255, 255, 255));
    RECT r{0, 0, big, big};
    WCHAR g[2] = {(WCHAR)0xE714, 0};
    DrawTextW(dc, g, 1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    DeleteObject(font);
    SelectObject(dc, old);
    DeleteDC(dc);

    const UINT32 a0 = recording ? clpset::mocha::red : clpset::mocha::blue;
    const UINT32 a1 = recording ? clpset::mocha::maroon : clpset::mocha::mauve;
    const float c0[3] = {((a0 >> 16) & 0xFF) / 255.f, ((a0 >> 8) & 0xFF) / 255.f, (a0 & 0xFF) / 255.f};
    const float c1[3] = {((a1 >> 16) & 0xFF) / 255.f, ((a1 >> 8) & 0xFF) / 255.f, (a1 & 0xFF) / 255.f};
    uint32_t* px = (uint32_t*)bits;
    const uint32_t* gp = (const uint32_t*)glyphBits;
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            float cov = 0;
            for (int dy = 0; dy < 4; dy++)
                for (int dx = 0; dx < 4; dx++) cov += ((gp[(y * 4 + dy) * big + x * 4 + dx] >> 8) & 0xFF) / 255.0f;
            cov /= 16.0f;
            float t = std::clamp((x + y) / (2.0f * (size - 1)), 0.0f, 1.0f);
            float rgb[3];
            for (int i = 0; i < 3; i++) rgb[i] = (c0[i] + (c1[i] - c0[i]) * t) * cov;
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

static void UpdateTray(HWND hwnd, bool recreate) {
    NOTIFYICONDATAW nid{};
    nid.cbSize = sizeof(nid);
    nid.hWnd = hwnd;
    nid.uID = kTrayId;
    if (!Wh_GetIntSetting(L"settingsTrayIcon")) {
        if (g_trayShown) Shell_NotifyIconW(NIM_DELETE, &nid);
        g_trayShown = false;
        return;
    }
    bool rec = clp::Running(clpui::g_record);
    HICON icon = g_trayIcon && !recreate && rec == g_trayIconRec ? g_trayIcon : MakeTrayIcon(rec);
    g_trayIconRec = rec;
    if (!icon) return;  // a failed redraw keeps the old icon instead of blanking the tray
    nid.uFlags = NIF_ICON | NIF_TIP | NIF_MESSAGE | NIF_SHOWTIP;
    nid.uCallbackMessage = WM_APP_TRAY;
    nid.hIcon = icon;
    std::wstring tip = L"Clipper";
    if (rec) tip += L" | Recording";
    tip += clp::Running(clpui::g_replay) ? L" | Instant replay on" : L" | Instant replay off";
    wcsncpy_s(nid.szTip, tip.c_str(), _TRUNCATE);
    if (recreate) g_trayShown = false;
    if (!g_trayShown) {
        Shell_NotifyIconW(NIM_DELETE, &nid);
        if (Shell_NotifyIconW(NIM_ADD, &nid)) {
            nid.uVersion = NOTIFYICON_VERSION_4;
            Shell_NotifyIconW(NIM_SETVERSION, &nid);
            g_trayShown = true;
        }
    } else {
        Shell_NotifyIconW(NIM_MODIFY, &nid);
    }
    if (g_trayIcon && g_trayIcon != icon) DestroyIcon(g_trayIcon);
    g_trayIcon = icon;
}

static void ApplySettings(HWND hwnd, bool first) {
    std::wstring taken = clpui::RegisterHotkeys(hwnd);
    if (!taken.empty()) clpui::Note(0xE7BA, clpset::mocha::peach, L"A shortcut is in use", taken + L" belongs to another app");
    if (first) {
        clp::ClipsFolder();
        if (Wh_GetIntSetting(L"replayOnStart")) {
            clpui::g_replayWanted = true;
            if (!clp::Start(clpui::g_replay, true, hwnd)) {
                clpui::g_replayWanted = false;
                clpui::Note(0xE7BA, clpset::mocha::peach, L"Instant replay could not start", clp::LastError());
            }
        }
    } else if (clp::Running(clpui::g_replay) && clp::CaptureArgs(true) != clpui::g_replay.args) {
        // New capture settings: ask the replay to close; OnEnded starts it again with them, so nothing waits here.
        clpui::g_replay.stopping = true;
        clp::Send(clpui::g_replay, "stop\n");
    }
    if (clpui::g_overlay && !clpui::g_overlay->closing) {
        // Keep the panel: destroying and reopening it flashed and replayed its
        // open animation on every settings save.
        clpui::ReloadClips();
        clpui::ResizeOverlay();
    }
    UpdateTray(hwnd, false);
}

static LRESULT CALLBACK TrayProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (g_taskbarCreated && msg == g_taskbarCreated) {
        UpdateTray(hwnd, true);
        return 0;
    }
    switch (msg) {
        case WM_HOTKEY:
            switch (wp) {
                case 1: clpui::ToggleOverlay(); break;
                case 2: clpui::SaveClip(); break;
                case 3: clpui::ToggleRecord(); break;
                case 4: clpui::ReplayOn() ? clpui::StopReplay() : clpui::StartReplay(); break;
                case 9: clpui::OnEscape(); break;
            }
            return 0;
        case WM_APP_TRAY:
            switch (LOWORD(lp)) {
                case NIN_SELECT:
                case NIN_KEYSELECT:
                    if (GetTickCount64() - clpui::g_clickAwayAt < 700) break;  // That press already hid it.
                    clpui::ToggleOverlay();
                    break;
                case WM_CONTEXTMENU: {
                    POINT pt{GET_X_LPARAM(wp), GET_Y_LPARAM(wp)};
                    SetForegroundWindow(hwnd);
                    int cmd = clpset::ShowTrayMenu(hwnd, pt, clp::Running(clpui::g_replay), clp::Running(clpui::g_record),
                                                   clp::Str(L"overlayHotkey"), clp::Str(L"saveHotkey"),
                                                   clp::Str(L"recordHotkey"), clp::Str(L"replayHotkey"));
                    switch (cmd) {
                        case 1: clpui::OpenOverlay(); break;
                        case 2: clpui::SaveClip(); break;
                        case 3: clpui::ToggleRecord(); break;
                        case 4: clpui::ReplayOn() ? clpui::StopReplay() : clpui::StartReplay(); break;
                        case 5: clp::OpenPath(clp::ClipsFolder()); break;
                        case 6: clpset::OpenSettingsWindow(); break;
                    }
                    break;
                }
            }
            return 0;
        case WM_APP_TRAY_REFRESH:
            UpdateTray(hwnd, false);
            return 0;
        case WM_APP_TRAY_REFRESH + 1:  // Settings changed.
            ApplySettings(hwnd, false);
            return 0;
        case clp::WM_APP_SAVED: {
            auto* path = (std::wstring*)lp;
            clpui::OnSaved(wp != 0, *path);
            delete path;
            return 0;
        }
        case clp::WM_APP_ENDED:
            clpui::OnEnded(wp != 0, lp);
            return 0;
        case clp::WM_APP_NOTE: {
            auto* n = (clp::NoteMsg*)lp;
            if (n->error) clp::PlaySfx(clp::SfxError);
            clpui::Note(n->error ? 0xE7BA : 0xE896, n->error ? clpset::mocha::peach : clpset::mocha::blue, n->title,
                        n->body);
            delete n;
            return 0;
        }
        case clp::WM_APP_READY:
            if (wp) {
                clpui::Note(0xE81C, clpset::mocha::green, L"Instant replay is on",
                            clpui::Hotkey(L"saveHotkey") + L" saves the last " +
                                clpui::Span(clp::ReplaySeconds()));
            } else {
                clpui::Note(0xE7C8, clpset::mocha::red, L"Recording", clpui::Hotkey(L"recordHotkey") + L" stops it");
            }
            return 0;
        case clpui::WM_APP_THUMBS:
            clpui::TakeThumbs((clpui::ThumbJob*)lp);
            return 0;
        case WM_CLOSE:
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY: {
            if (clpui::g_overlay) DestroyWindow(clpui::g_overlay->hwnd);
            if (clpui::g_toast) DestroyWindow(clpui::g_toast->hwnd);
            // A recording saves its file on the way out; give it time.
            clp::Stop(clpui::g_record, 15000);
            clp::Stop(clpui::g_replay, 4000);
            clp::Release(clpui::g_record);
            clp::Release(clpui::g_replay);
            for (int i = 1; i <= 9; i++) UnregisterHotKey(hwnd, i);
            NOTIFYICONDATAW nid{};
            nid.cbSize = sizeof(nid);
            nid.hWnd = hwnd;
            nid.uID = kTrayId;
            if (g_trayShown) Shell_NotifyIconW(NIM_DELETE, &nid);
            g_trayShown = false;
            PostQuitMessage(0);
            return 0;
        }
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static DWORD WINAPI TrayThread(void*) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    HINSTANCE inst = (HINSTANCE)&__ImageBase;
    WNDCLASSW wc{};
    wc.lpfnWndProc = TrayProc;
    wc.hInstance = inst;
    wc.lpszClassName = L"SeamlessClipperTray";
    // A class left over from an unload that timed out is fine to reuse: before,
    // it made the thread exit and left the mod silently dead (no tray, no
    // shortcuts, no overlay) while it reported success.
    if (!RegisterClassW(&wc) && GetLastError() != ERROR_CLASS_ALREADY_EXISTS) {
        SetEvent(g_trayReady);
        CoUninitialize();
        return 0;
    }
    // A hidden top-level window, not a message-only one: only top-level windows hear TaskbarCreated.
    HWND hwnd = CreateWindowExW(WS_EX_TOOLWINDOW, wc.lpszClassName, L"Clipper", WS_POPUP, 0, 0, 0, 0, nullptr,
                                nullptr, inst, nullptr);
    Mod_Streamer(hwnd);
    if (!hwnd) {
        UnregisterClassW(wc.lpszClassName, inst);
        SetEvent(g_trayReady);
        CoUninitialize();
        return 0;
    }
    g_taskbarCreated = RegisterWindowMessageW(L"TaskbarCreated");
    ChangeWindowMessageFilterEx(hwnd, g_taskbarCreated, MSGFLT_ALLOW, nullptr);
    g_trayWnd = hwnd;
    clpui::g_main = hwnd;
    SetEvent(g_trayReady);
    ApplySettings(hwnd, true);
    UpdateTray(hwnd, true);
    MSG m;
    while (GetMessageW(&m, nullptr, 0, 0) > 0) {
        TranslateMessage(&m);
        DispatchMessageW(&m);
    }
    g_trayWnd = nullptr;
    clpui::g_main = nullptr;
    if (IsWindow(hwnd)) DestroyWindow(hwnd);
    if (g_trayIcon) DestroyIcon(g_trayIcon);
    g_trayIcon = nullptr;
    clpui::SafeRelease(clpui::g_d2d);
    clpui::SafeRelease(clpui::g_dw);
    clpui::SafeRelease(clpui::g_wic);
    if (clp::g_job) {
        CloseHandle(clp::g_job);
        clp::g_job = nullptr;
    }
    UnregisterClassW(wc.lpszClassName, inst);
    UnregisterClassW(clpui::kPanelClass, inst);
    CoUninitialize();
    return 0;
}

static void StopTrayThread() {
    if (!g_trayThread) return;
    WaitForSingleObject(g_trayReady, INFINITE);
    if (HWND hwnd = g_trayWnd) PostMessageW(hwnd, WM_CLOSE, 0, 0);
    WaitForSingleObject(g_trayThread, 30000);
    CloseHandle(g_trayThread);
    g_trayThread = nullptr;
    g_trayThreadId = 0;
    CloseHandle(g_trayReady);
    g_trayReady = nullptr;
}


#include <windhawk_tool_mod.h>

BOOL WhTool_ModInit() {
    g_trayReady = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_trayReady) return FALSE;
    g_trayThread = CreateThread(nullptr, 0, TrayThread, nullptr, 0, &g_trayThreadId);
    if (!g_trayThread) {
        CloseHandle(g_trayReady);
        g_trayReady = nullptr;
        return FALSE;
    }
    // Wait for the tray window: a thread that ended early used to leave a mod
    // that reported success with no tray, no shortcuts and no overlay.
    WaitForSingleObject(g_trayReady, 5000);
    if (!g_trayWnd) {
        Wh_Log(L"tray window did not start");
        return FALSE;
    }
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    if (HWND hwnd = clpset::g_settingsWnd) PostMessageW(hwnd, clpset::WM_APP_SETTINGS_RELOAD, 0, 0);
    if (HWND hwnd = g_trayWnd) PostMessageW(hwnd, WM_APP_TRAY_REFRESH + 1, 0, 0);
    EnumWindows(Mod_StreamerEach, 1);
}

void WhTool_ModUninit() {
    StopTrayThread();
    clpset::CloseSettingsWindow();
}
