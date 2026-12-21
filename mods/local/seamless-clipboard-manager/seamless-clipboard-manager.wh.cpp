// ==WindhawkMod==
// @id              seamless-clipboard-manager
// @name            Seamless Clipboard Manager
// @description     Keeps everything you copy, text and images, in a searchable list you open with Win+V
// @version         1.5.12
// @author          DavidHiFi, Scott Brogden, Ditto contributors
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @include         windhawk.exe
// @architecture    x86-64
// @compilerOptions -lgdi32 -luser32 -lshell32 -lshlwapi -lole32 -loleaut32 -luuid -ld2d1 -ldwrite -lwindowscodecs -ldwmapi -lcomctl32 -luxtheme -lcomdlg32 -limm32 -loleacc -ladvapi32 -lws2_32
// @license         GPL-3.0
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless Clipboard Manager

Keeps what you copy in a list you open with Win+V: text, images, copied files and the formatting of text from web pages and Word. Pick a clip and press Enter to paste it.

![Seamless Clipboard Manager preview](https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/media/previews/seamless-clipboard-manager.png)

## What's new in 1.5.12

- Win+V stays working after sleep, lock screen, UAC prompts, or missed modifier key-up events. Stale modifier flags now clear on the next press, and the keyboard hook quietly reinstalls itself on unlock, wake, or if Windows drops it.

## What's new in 1.5.9

- Win+V now opens your clips from Windows Terminal too. The key check could miss Win+V presses while a terminal window had focus; it now watches the Win key itself instead of asking Windows whether Win is down.

## What's new in 1.5.7

- Bring over your Ditto clips at any time, in one click, from the tray menu. Clips you already have are skipped, and a notice tells you how many came over and that you can uninstall Ditto.
- Finds Ditto's history in more places: the installed app, a portable copy, Scoop, or a custom database folder.
- New "Stream Proof" switch. When on, the clip list, preview, menus and other windows of this mod are hidden from screen sharing, recording and streaming apps such as OBS, Discord, Teams and Zoom. You still see them on your own screen.

## What's new in 1.5.6

- Right-click menus get the blue to mauve edge while the mouse is over them.
- The scrollbar thumb in the list and in text boxes fades from blue to mauve, like the settings window.

## What's new in 1.5.4

- The typing caret in the search bar and the clip editor is the house caret: a rounded bar that fades from blue to mauve, with a gap before the text. Color, width, gap and blinking are in Settings under Typing caret.

## Features

- Search as you type to find an old clip.
- Pin the clips you use often with the pin button on each clip, drag pinned clips to put them in order, and sort clips into groups.
- Paste as plain text, or change the text as you paste it: upper or lower case, trimmed, on one line and more.
- Edit a clip's text before you paste it.
- Paste one of the first ten clips with a number key, with or without opening the list.
- Halo Launcher can paste a clip from its own search window, with the same formats and options as this list.
- Select several clips and paste them together.
- Press Tab to show only text, links, images or copied files. Shift+Tab goes back.
- Each clip shows the app it came from and how long ago you copied it.
- Right-click a link to open it, a copied file to open it or show it in its folder, or an image to save it to Pictures.
- Clips that are color codes show the colors.
- Can put back what was on the clipboard after a paste from the list.
- Share your clips with this mod on another computer, both ways, with pins following. The Sync page says plainly whether the other computer is connected, off, not found or blocked by its firewall.
- A clip that arrives from your other computer can go straight onto this computer's clipboard, so you can paste it at once. You choose the time window, whether copied files count, and the size limit.
- Clips from another computer show where they came from, like "Chrome · LAPTOP".
- Cap the history size, so it can't grow to gigabytes. The oldest clips go first and pinned clips stay.
- Skip copies from password managers (KeePass, KeePassXC, 1Password, Bitwarden, Dashlane, LastPass, NordPass, Enpass, RoboForm), or let their clips expire after a few minutes.

## Coming from Ditto

This mod replaces Ditto. The first time it starts, it brings over your Ditto clips, groups and pins, and a notice says how many came over. It looks for Ditto's history where Ditto keeps it: its usual folder, a custom database folder set in Ditto, a portable copy, or Scoop. It only reads Ditto's database and never changes it.

Installed Ditto after this mod, or kept using it for a while? Right-click the tray icon and pick "Bring over Ditto clips". One click, no questions: clips you already have are skipped, groups and pins come along. When the notice says it's done, you can uninstall Ditto.

Win+V normally opens the Windows clipboard history. The mod turns that off and takes Win+V for itself. If you'd rather keep Windows' own clipboard history, turn off "Replace Windows clipboard history" in the settings and pick another key.

## Keys in the list

| Key | What it does |
|---|---|
| Enter or double-click | Paste the selected clips |
| Shift+Enter | Paste as plain text |
| Ctrl+1 to Ctrl+0 | Paste clip 1 to 10 |
| Ctrl+C | Copy the selected clips without pasting |
| Delete | Delete the selected clips |
| Ctrl+E | Edit the clip's text |
| Alt+Enter | Clip properties: description, pin, never delete, group |
| Space | Show the whole clip (when the search box is empty) |
| Tab | Show only text, links, images or files (Shift+Tab goes back) |
| Ctrl+G | Show your groups |
| F7 | Put the selected clips in a new group |
| Backspace | Leave the group and go back to all clips |
| Esc | Close the list |
| Ctrl+scroll | Make the clips bigger or smaller |
| Click the pin | Pin or unpin a clip |
| Drag a pinned clip | Change the order of pinned clips |
| Right-click | Special pastes and everything else |

## Settings

Open Settings from the tray icon's menu, or use the Settings tab on this mod's page in Windhawk. Both change the same settings.

## Sync between computers

Settings, page "Sync": turn on "Share clips with another computer" on both computers, and list each other under "Other computers" (their address and port, like 192.0.2.11:4126). From then on a copy made on one computer, screenshots included, appears in the other one's list at once, both ways, and goes on its clipboard too, so Ctrl+V there pastes it straight away. Clips travel straight between the two computers over your own network and nowhere else; nothing is stored online.

## Not included from Ditto

Scripts and add-ins.

## Credits

Based on [Ditto](https://github.com/sabrogden/Ditto) by Scott Brogden and the Ditto contributors, GPL-3.0. Windhawk mod by [DavidHiFi](https://github.com/DavidHiFi). If you like it, you can support me on [Ko-fi](https://ko-fi.com/DavidHiFi).
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- hotkey: Win+V
  $name: Open the clip list
  $description: Keys that open your clips, like "Win+V", "Ctrl+`" or "Ctrl+Shift+V".
- takeOverWinV: true
  $name: Replace Windows clipboard history
  $description: Turns off Windows clipboard history and its own Win+V, so Win+V opens this list instead. Turning it off puts back only what the mod changed; Windows gets Win+V back after you sign in again.
- hotkey2: ""
  $name: Second key to open the list
  $description: Another key combination that opens the list. Leave empty for none.
- plainTextHotkey: ""
  $name: Key to paste as plain text
  $description: Pastes what's on the clipboard now, without its formatting. Leave empty for none.
- positionHotkeys: "off"
  $name: Number keys
  $description: Hold these keys and press 1 to 9 or 0 to paste clip 1 to 10 without opening the list.
  $options:
  - "off": "Off"
  - ctrlWin: Ctrl + Win + number
  - ctrlAlt: Ctrl + Alt + number
  - altWin: Alt + Win + number
- positionHotkeysPaste: true
  $name: Number keys paste right away
  $description: When off, they only put the clip on the clipboard.
- positionHotkeysMoveToTop: true
  $name: Move to top with number keys
  $description: When on, a clip you paste with its number key also moves to the top of the list.
- openAt: caret
  $name: Where the list opens
  $description: Where the clip list appears when you open it.
  $options:
  - caret: At the text cursor
  - cursor: At the mouse pointer
  - remember: Where you left it
- windowWidth: 450
  $name: List width
  $description: "200 to 2000 (Suggested: 450). If you resize the list, it keeps your size for that screen layout."
- windowHeight: 400
  $name: List height
  $description: "150 to 2000 (Suggested: 400)."
- linesPerRow: 5
  $name: Lines per clip
  $description: "1 to 10 (Suggested: 5). How many lines of text each clip shows."
- showPositions: true
  $name: Number the first ten clips
  $description: Shows 1 to 9 and 0 beside the first ten clips, to match the number keys.
- showThumbnails: true
  $name: Show image previews
  $description: Shows a small picture on clips that hold an image.
- showClipDetails: true
  $name: Show app and time
  $description: 'Small text at the right of each clip. Clips copied before this update show only the time.'
- closeOnFocusLoss: true
  $name: Close when you click away
  $description: The list closes when you click anywhere else.
- alwaysOnTop: true
  $name: Keep the list on top
  $description: The list stays above other windows while it is open.
- confirmDelete: true
  $name: Ask before deleting
  $description: Asks first before a clip is deleted.
- previewer: builtin
  $name: Previewer
  $description: "What Space shows. Peek needs the Peek mod turned on; without it, the built-in preview opens."
  $options:
  - builtin: Built-in preview
  - peek: Peek
- fontName: FiraCode Nerd Font
  $name: Font
  $description: "Any installed font (Suggested: FiraCode Nerd Font)."
- fontWeight: medium
  $name: Font weight
  $description: How heavy the text looks in the list.
  $options:
  - light: Light
  - normal: Regular
  - medium: Medium
  - semibold: Semibold
  - bold: Bold
- fontSize: 10
  $name: Font size
  $description: "7 to 24 points (Suggested: 10)."
- blurMode: acrylic
  $name: Background
  $description: "What is behind the list: blurred glass, a wallpaper tint, or a plain solid color."
  $options:
  - acrylic: Blurred glass
  - mica: Mica (tinted by the wallpaper)
  - none: Solid color
- backgroundOpacity: 55
  $name: Background tint
  $description: "0 to 100 (Suggested: 55). How much the dark tint covers the blur."
- accentColor: "#89B4FA"
  $name: Accent color
  $description: "Color of the selection and the border (Suggested: #89B4FA, Catppuccin blue)."
- accentColor2: "#CBA6F7"
  $name: Second accent color
  $description: "The border fades from the accent color to this one (Suggested: #CBA6F7, Catppuccin mauve)."
- ownBorder: false
  $name: Draw a window border
  $description: Leave off when another mod, like Seamless Borders, already draws borders around windows. Menus always get their border.
- settingsGlass: true
  $name: Blurred settings window
  $description: Off gives this window a solid background.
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
  $description: Use the normal Windows title bar and buttons on this window.
- settingsAutoApply: false
  $name: Apply changes straight away
  $description: On, every change applies the moment you make it and there is no Save button. Off, changes wait for Save.
- animations: true
  $name: Animations
  $description: The list slides and fades in and out, and hover glows fade. Also off when Windows animation effects are off.
- gradientBorder: true
  $name: Gradient border
  $description: When off, the border uses only the accent color.
- cornerRadius: 8
  $name: Corner roundness
  $description: "0 to 24 (Suggested: 8). Rounds the selection and the search bar."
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
- maxClips: 500
  $name: Clips to keep
  $description: "0 to 100000 (Suggested: 500). Past this count the oldest clips are deleted. Pinned clips, clips in groups and clips set to never delete stay. 0 keeps everything."
- expireDays: 0
  $name: Delete clips older than (days)
  $description: "0 to 3650 (Suggested: 0). 0 keeps clips however old they are."
- saveImages: true
  $name: Save images
  $description: Keeps pictures you copy so you can paste them again. When off, copied images are not saved.
- saveFiles: true
  $name: Save copied files
  $description: Saves the list of files you copy in File Explorer, so you can paste them again.
- saveRichText: true
  $name: Save formatting
  $description: Keeps the formatting of text copied from web pages and Word. When off, only the plain text is saved.
- maxClipMB: 64
  $name: Largest copy to save (MB)
  $description: "1 to 512 (Suggested: 64). Bigger copies aren't saved."
- allowDuplicates: false
  $name: Keep repeat copies
  $description: When off, copying the same thing again moves the old clip to the top.
- moveToTopOnPaste: true
  $name: Move pasted clips to the top
  $description: After you paste a clip from the list, it moves to the top.
- includeApps: "*"
  $name: Save copies from these apps
  $description: App file names separated by ";", with * and ? as wildcards. "*" means every app.
- excludeApps: ""
  $name: Never save copies from these apps
  $description: For example "KeePass.exe;1Password.exe". Copies that password managers mark as private are always skipped.
- pasteKeys: ctrlV
  $name: Paste with
  $description: The keys sent to the app to paste the clip you chose.
  $options:
  - ctrlV: Ctrl+V
  - shiftInsert: Shift+Insert
- pasteDelay: 50
  $name: Paste delay (milliseconds)
  $description: "0 to 2000 (Suggested: 50). Wait this long after switching back to the app before pasting. Raise it if a paste lands in the wrong place."
- multiSeparator: newline
  $name: Between several pasted clips
  $description: What goes between clips when you paste several at once.
  $options:
  - newline: A new line
  - space: A space
  - comma: A comma and a space
  - none: Nothing
- restoreClipboard: false
  $name: Put the clipboard back after pasting
  $description: After a clip from the list is pasted, what was on the clipboard before goes back.
- searchMode: contains
  $name: Search finds
  $description: How the search box matches what you type.
  $options:
  - contains: Clips that contain the text
  - allWords: Clips with all the words, in any order
  - startsWith: Clips that start with the text
- searchFullText: true
  $name: Search the whole clip
  $description: When off, search looks only at the start of each clip, which is faster with very large clips.
- highlightMatches: true
  $name: Highlight what you searched for
  $description: Marks the part of each clip that matches your search.
- trayIcon: true
  $name: Show the tray icon
  $description: Its menu opens these settings. When off, change settings in Windhawk.
- settingsTrayIcon: true
  $name: Tray icon (settings window)
  $description: The same switch as the settings window's "Tray icon" row. The icon shows only when both are on. Click it to open the clip list, right-click it for a menu with Settings.
- syncEnabled: false
  $name: Share clips with another computer
  $description: Copies made here show up in the clip list on the other computer, and theirs show up here. Both computers need this on, with each other listed under "Other computers".
- syncPort: 4126
  $name: Sync port
  $description: "1024 to 65535 (Suggested: 4126). Both computers can use the same port."
- syncPeers: ""
  $name: Other computers
  $description: "Addresses to send copies to, separated by semicolons, like 192.0.2.11:4126. Leave empty to not share."
- syncHistoryMB: 100
  $name: Clips to send new computers (MB)
  $description: "0 to 4096 (Suggested: 100). Only the first time a computer is added: your newest clips up to this size go to it. It does not limit your saved history. Copies made while it was off always catch up."
- syncTakeOver: true
  $name: Put synced clips on clipboard
  $description: When you copy something on another computer, it is also put on this clipboard, so Ctrl+V pastes it straight away. Off, it only joins the list.
- syncTakeOverSeconds: 120
  $name: Only if copied within (seconds)
  $description: "5 to 3600 (Suggested: 120). Older clips only join the list. A clip is also skipped when you copied something here after it was copied there."
- syncTakeOverFiles: false
  $name: Put synced files on clipboard
  $description: Off, a list of files copied on the other computer only joins the list, because those files are not on this computer.
- syncTakeOverMaxMB: 8
  $name: Biggest synced clip (MB)
  $description: "1 to 512 (Suggested: 8). Bigger clips only join the list."
- syncOnlyListed: false
  $name: Only accept listed computers
  $description: When on, a clip from any address that is not under "Other computers" is refused. Turn it on if other people use your network. Computers listed by name must be reachable by name.
- syncDeviceLabel: true
  $name: Show computer name on clips
  $description: Adds the other computer's name to the app shown on each clip that arrives from it.
- historyMaxMB: 0
  $name: History size limit (MB)
  $description: "0 to 100000 (Suggested: 0). 0 means no limit. When your saved clips take more room than this, the oldest clips are deleted. Pinned clips, clips in groups and clips set to never delete stay."
- compactMaxMB: 256
  $name: Shrink history file up to (MB)
  $description: "0 to 4096 (Suggested: 256). Some history files never give back the room of deleted clips. When yours is this size or smaller, it is rewritten once at start so it can shrink. No clip is lost. Needs free disk room of about three times the file. 0 never does it."
- ignorePasswordManagers: false
  $name: Never save copies from password managers
  $description: Skips KeePass, KeePassXC, 1Password, Bitwarden, Dashlane, LastPass, NordPass, Enpass and RoboForm, on top of the list under "Never save copies from these apps".
- sensitiveExpireMinutes: 0
  $name: Delete password manager clips after (minutes)
  $description: "0 to 1440 (Suggested: 0). 0 keeps them. Only matters when the switch above is off. Checked every 10 minutes."
- streamProof: false
  $name: Stream Proof
  $description: Hides the clip list, preview, menus and this mod's other windows from screen sharing, recording and streaming apps, such as OBS, Discord, Teams and Zoom. You still see them on your screen. Screenshots leave them out too.
*/
// ==/WindhawkModSettings==


// ---------------------------------------------------------------------------
// 10-common.h : shared includes, settings, palette, data model and the
// function contract between the parts. Owned by the lead. Parts may add
// static helpers of their own but must not change what is declared here
// without telling the lead.
// ---------------------------------------------------------------------------

#include <winsock2.h>
#include <ws2tcpip.h>
#include <ctime>
#include <windows.h>
#include <windowsx.h>
#include <shellapi.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <commctrl.h>
#include <dwmapi.h>
#include <uxtheme.h>
#include <d2d1.h>
#include <d2d1_1.h>
#include <d2d1effects.h>
#include <d2d1helper.h>
#include <dwrite.h>
#include <wincodec.h>
#include <oleacc.h>
#include <imm.h>
#include <tlhelp32.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cwchar>
#include <cwctype>
#include <functional>
#include <map>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>
#include <tuple>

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


// ---------------------------------------------------------------------------
// Threading model
// ---------------------------------------------------------------------------
// Everything below runs on ONE thread, the UI thread started by
// WhTool_ModInit (90-main.cpp): the hidden message window, the clipboard
// listener, hotkeys, the tray icon, the clip list window, the editor, the
// properties window and the settings window. The database connection is used
// only from that thread. No locking is needed anywhere unless a part starts
// its own thread (none should).

extern HINSTANCE g_hInstance;      // This DLL (or the harness exe).
extern DWORD g_uiThreadId;
extern HWND g_msgWnd;              // Hidden top-level message window (class kMsgClass).
extern std::atomic<bool> g_stopping;

// Private messages handled by the hidden message window (90-main.cpp).
constexpr UINT WM_SCM_SETTINGS_CHANGED = WM_APP + 1;  // Reload settings, re-apply everything.
constexpr UINT WM_SCM_TRAY = WM_APP + 2;              // Tray icon callback (Tray_OnMessage).
constexpr UINT WM_SCM_SHOW_LIST = WM_APP + 3;         // Open the clip list (wParam: 0).
constexpr UINT WM_SCM_CLIP_SAVED = WM_APP + 4;        // A clip was saved; refresh an open list.
constexpr UINT WM_SCM_OPEN_SETTINGS = WM_APP + 5;     // Open the settings window.
constexpr UINT WM_SCM_QUIT = WM_APP + 6;              // Tear down and leave the loop.
constexpr UINT WM_SCM_SYNC_RECV = WM_APP + 7;         // A clip arrived from another computer (lParam: heap SyncRecvMsg).
constexpr UINT WM_SCM_SYNC_SENT = WM_APP + 8;         // The send thread finished one send (lParam: heap syncx::SentMsg).

// Timer ids on g_msgWnd. Parts own the ranges noted.
constexpr UINT_PTR kTimerCaptureDebounce = 10;   // 30-capture
constexpr UINT_PTR kTimerHotkeyRetry = 11;       // 30-capture
constexpr UINT_PTR kTimerPasteStep = 12;         // 30-capture
constexpr UINT_PTR kTimerCleanup = 13;           // 90-main (calls Db_Cleanup)
constexpr UINT_PTR kTimerSyncRefresh = 14;       // 35-sync: one list refresh per burst of received clips
constexpr UINT_PTR kTimerSyncPump = 15;          // 35-sync: retry clips owed to a computer that was off
constexpr UINT_PTR kTimerTrayRetry = 16;         // 36-tray: retry a tray add until Explorer takes it
// 40-ui uses timers on its own windows only.

constexpr WCHAR kMsgClass[] = L"SeamlessClipboardManagerMsg";
constexpr WCHAR kListClass[] = L"SeamlessClipboardManagerList";
constexpr WCHAR kSettingsClass[] = L"SeamlessClipboardManagerSettings";
constexpr WCHAR kEditorClass[] = L"SeamlessClipboardManagerEditor";
constexpr WCHAR kPropsClass[] = L"SeamlessClipboardManagerProps";
constexpr WCHAR kPreviewClass[] = L"SeamlessClipboardManagerPreview";

// A clipboard format we add to every clipboard write we make ourselves, so the
// listener knows not to save it again as a new clip.
constexpr WCHAR kOwnClipFormat[] = L"SeamlessClipboardManagerOwnClip";

// ==== RiceCaret: the owner's typing caret, Direct2D (gold standard 2026-12-11) ====
// A rounded vertical bar, blue #89B4FA (top) to mauve #CBA6F7 (bottom), 2 px wide by default.
// Solid top colour when the gradient is off or the gradient brush cannot be made.
// The mod keeps its own blink timer: it draws the caret only while its "on" phase is up
// (or always when RiceCaret_BlinkOn() is false).
// Needs <d2d1.h>, <windows.h>, <wchar.h>. Settings keys: caretGradient, caretTop, caretBottom,
// caretWidth, caretGap, caretBlink (see RiceCaret_Load).
struct RiceCaretCfg {
    bool grad = false, blink = true;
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
    if (!c.grad) c.top = c.bot = 0xCDD6F4;
    g_rcCfg = c;
}

static bool RiceCaret_BlinkOn() { return g_rcCfg.blink; }
// Width of the bar and the gap, scaled (scale = 1 for DIPs, the DPI factor for pixels).
static float RiceCaret_W(float scale = 1) { return g_rcCfg.grad ? (float)g_rcCfg.width * scale : 1.0f; }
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
    if (!g_rcCfg.grad) {
        float dx = 96.0f, dy = 96.0f;
        rt->GetDpi(&dx, &dy);
        w = 96.0f / std::max(1.0f, dx);
        x = std::round(x / w) * w;
    }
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

// ---------------------------------------------------------------------------
// Settings. Keys match the ==WindhawkModSettings== block exactly.
// LoadSettings() (defined in 90-main.cpp) reads and clamps every value.
// ---------------------------------------------------------------------------
struct Settings {
    // Opening and keys
    std::wstring hotkey;            // "hotkey"            default "Win+V"
    std::wstring hotkey2;           // "hotkey2"           default ""
    std::wstring plainTextHotkey;   // "plainTextHotkey"   default ""   Pastes the current clipboard as plain text.
    std::wstring positionHotkeys;   // "positionHotkeys"   "off" | "ctrlWin" | "ctrlAlt" | "altWin" ; default "off"
                                    //   + digit 1..9,0 pastes clip 1..10 of the list.
    bool takeOverWinV;              // "takeOverWinV" default true: turn off Windows clipboard history and its Win+V
    bool positionHotkeysPaste;      // "positionHotkeysPaste"  default true  (false: only put it on the clipboard)
    bool positionHotkeysMoveToTop;  // "positionHotkeysMoveToTop" default true
    // Window
    std::wstring openAt;            // "openAt"  "caret" | "cursor" | "remember" ; default "caret"
    int windowWidth;                // "windowWidth"   200..2000, default 450 (DIPs). A remembered size wins.
    int windowHeight;               // "windowHeight"  150..2000, default 400
    int linesPerRow;                // "linesPerRow"   1..10, default 5
    bool showPositions;             // "showPositions" default true  (row numbers 1..10)
    bool showThumbnails;            // "showThumbnails" default true
    bool closeOnFocusLoss;          // "closeOnFocusLoss" default true
    bool alwaysOnTop;               // "alwaysOnTop"   default true
    bool confirmDelete;             // "confirmDelete" default true
    std::wstring previewer;         // "previewer" "builtin" | "peek" ; default "builtin"
    bool showClipDetails;           // "showClipDetails" default true: app and age at the top right of each clip
    bool highlightMatches;          // "highlightMatches" default true: search words drawn in the accent color
    // Look
    std::wstring fontName;          // "fontName"  default "FiraCode Nerd Font"
    int fontSize;                   // "fontSize"  7..24 (points), default 10
    int fontWeight;                 // "fontWeight" light|normal|medium|semibold|bold -> 300|400|500|600|700, default 500
    std::wstring blurMode;          // "blurMode"  "acrylic" | "mica" | "none" ; default "acrylic"
    int backgroundOpacity;          // "backgroundOpacity" 0..100, default 55 (tint over the blur)
    COLORREF accentColor;           // "accentColor"  default #89B4FA (blue)
    COLORREF accentColor2;          // "accentColor2" default #CBA6F7 (mauve) second stop of the border gradient
    bool gradientBorder;            // "gradientBorder" default true
    bool ownBorder;                 // "ownBorder" default false: list/preview draw their own edge border (Seamless Borders usually does)
    bool nativeSettingsTitleBar = false;
    bool animations;                // "animations" default true; also needs SPI_GETCLIENTAREAANIMATION on
    int cornerRadius;               // "cornerRadius" 0..24, default 8 (rows and pills; the window uses DWM round corners)
    // Clips
    int maxClips;                   // "maxClips"   0..100000, default 500 (0 = no limit)
    int expireDays;                 // "expireDays" 0..3650, default 0 (0 = never)
    bool saveImages;                // "saveImages" default true
    bool saveFiles;                 // "saveFiles"  default true (copied files, CF_HDROP)
    bool saveRichText;              // "saveRichText" default true (HTML Format, Rich Text Format)
    int maxClipMB;                  // "maxClipMB"  1..512, default 64 : skip a copy larger than this
    bool allowDuplicates;           // "allowDuplicates" default false (a repeat copy moves the old clip to the top)
    bool moveToTopOnPaste;          // "moveToTopOnPaste" default true
    std::wstring includeApps;       // "includeApps" default "*"  (';' separated exe names, * and ? wildcards)
    std::wstring excludeApps;       // "excludeApps" default ""
    // Paste
    std::wstring pasteKeys;         // "pasteKeys" "ctrlV" | "shiftInsert" ; default "ctrlV"
    int pasteDelay;                 // "pasteDelay" 0..2000 ms, default 50 : wait after focusing the target
    std::wstring multiSeparator;    // "multiSeparator" "newline" | "space" | "none" | "comma" ; default "newline"
    bool restoreClipboard;          // "restoreClipboard" default false: put the clipboard back after a paste from the list
    // Search
    std::wstring searchMode;        // "searchMode" "contains" | "allWords" | "startsWith" ; default "contains"
    bool searchFullText;            // "searchFullText" default true (search the whole text, not just the first line)
    // Other
    bool trayIcon;                  // "trayIcon" default true
    // Sync (35-sync)
    bool syncEnabled;               // "syncEnabled" default false: share clips with the computers in syncPeers
    int syncPort;                   // "syncPort"    1024..65535, default 4126
    std::wstring syncPeers;         // "syncPeers"   ";" separated host:port list, default ""
    int syncHistoryMB;              // "syncHistoryMB" 0..4096, default 100: old clips a newly added computer gets
    bool syncTakeOver = true;       // "syncTakeOver" default true: a fresh clip from the other computer goes on this clipboard
    int syncTakeOverSeconds = 120;  // "syncTakeOverSeconds" 5..3600, default 120
    bool syncTakeOverFiles = false; // "syncTakeOverFiles" default false: file lists never go on the clipboard
    int syncTakeOverMaxMB = 8;      // "syncTakeOverMaxMB" 1..512, default 8
    bool syncOnlyListed = false;    // "syncOnlyListed" default false: refuse senders that are not under syncPeers
    bool syncDeviceLabel = true;    // "syncDeviceLabel" default true: add the sender's name to the app shown on a clip
    // History size and privacy
    int historyMaxMB = 0;           // "historyMaxMB" 0..100000, default 0 (no limit)
    int compactMaxMB = 256;         // "compactMaxMB" 0..4096, default 256 (0 = never rewrite the file)
    bool ignorePasswordManagers = false;  // "ignorePasswordManagers" default false
    int sensitiveExpireMinutes = 0; // "sensitiveExpireMinutes" 0..1440, default 0 (keep)
    bool streamProof = false;       // "streamProof" default false: our windows are left out of screen capture
};
extern Settings g_set;
void LoadSettings();  // 90-main.cpp
// Corner radius (DIPs) DWM really gives a DWMWCP_ROUND (small = ROUNDSMALL) window: the
// custom-corner-radius mod's value when it is on, else Windows' 8 / 4. Draw edges with it.
float SystemCornerRadius(bool small = false);

// ---------------------------------------------------------------------------
// Palette: Catppuccin Mocha. Use these, never ad hoc colors.
// ---------------------------------------------------------------------------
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

// ---------------------------------------------------------------------------
// Small shared helpers (defined in 90-main.cpp)
// ---------------------------------------------------------------------------
std::wstring GetStringSetting(PCWSTR key);             // Wh_GetStringSetting wrapper, frees the string.
COLORREF ParseColorRef(const std::wstring& text, COLORREF fallback);  // "#RRGGBB"
std::wstring Utf8ToWide(const std::string& s);
std::string WideToUtf8(const std::wstring& s);
std::wstring StoragePath();                            // Mod storage folder, created if missing, no trailing slash.
bool WildcardMatchList(const std::wstring& name, const std::wstring& list);  // ';' separated, * ?, case-insensitive
std::wstring ProcessNameOfWindow(HWND hwnd);           // "chrome.exe" or "" (lowercase not guaranteed)
int64_t UnixNow();
// Per-user UI state in the mod's local storage (Wh_GetIntValue / Wh_SetIntValue).
int GetState(PCWSTR name, int fallback);
void SetState(PCWSTR name, int value);
// Dark title bar + dark scrollbars/menus for one of our windows (DWMWA_USE_IMMERSIVE_DARK_MODE,
// SetWindowTheme "DarkMode_Explorer"). Popup menus are dark process-wide (set once at startup).
void ApplyDarkWindow(HWND hwnd);
// Window position/size memory, Ditto's scheme: keys are per virtual-screen size, values in physical px.
// e.g. StateKey(L"List", L"CX") -> L"List_6400x2520_CX". Ditto's own saved sizes are imported into these.
std::wstring StateKey(PCWSTR window, PCWSTR field);

// ---------------------------------------------------------------------------
// Data model. The database keeps Ditto's schema exactly, so Ditto's own
// database imports by copy and stays readable by Ditto.
//   Main(lID, lDate, mText, lShortCut, lDontAutoDelete, CRC, bIsGroup,
//        lParentID, QuickPasteText, clipOrder, clipGroupOrder, globalShortCut,
//        lastPasteDate, stickyClipOrder, stickyClipGroupOrder,
//        MoveToGroupShortCut, GlobalMoveToGroupShortCut)
//   Data(lID, lParentID, strClipBoardFormat, ooData)
//   Types, CopyBuffers, MainDeletes (+ Ditto's triggers and indexes)
// ---------------------------------------------------------------------------
constexpr double kNotSticky = -2147483647.0;   // Ditto's "not sticky" order value.

enum class ClipKind { Text, Image, Files, Group, Other };

struct ClipRow {
    int64_t id = 0;
    int64_t date = 0;              // lDate, unix seconds
    int64_t lastPasteDate = 0;
    std::wstring text;             // mText: the description Ditto shows (text clips: the text itself)
    std::wstring quickPasteText;   // QuickPasteText
    int64_t parentId = -1;         // lParentID, -1 = not in a group
    bool isGroup = false;
    bool neverDelete = false;      // lDontAutoDelete != 0
    bool sticky = false;           // stickyClipOrder (or stickyClipGroupOrder in a group) != kNotSticky
    bool hasShortcut = false;      // lShortCut != 0 || globalShortCut != 0
    ClipKind kind = ClipKind::Text;  // From the formats present (Image if CF_DIB/PNG and no text, Files if CF_HDROP, Group).
    std::wstring sourceApp;        // exe the clip was copied from ("chrome.exe"), our own ScmSource table; "" if unknown
    int64_t lastCopy = 0;          // unix seconds of the last copy (ScmSource.lastCopy, else lDate)
};

struct ClipFormat {
    UINT cf = 0;                   // Registered/standard id in this session (0 if unknown here)
    std::wstring name;             // Ditto name: "CF_UNICODETEXT", "CF_TEXT", "CF_DIB", "PNG", "HTML Format", "Rich Text Format", "CF_HDROP", ...
    std::string data;              // Raw bytes exactly as on the clipboard (GlobalSize-trimmed for text where Ditto trims)
};

struct ClipData {
    std::vector<ClipFormat> formats;
    std::wstring description;      // mText to store
    std::wstring sourceApp;        // exe of the copying window (not stored by Ditto's schema; informational)
};

// Format-name helpers (defined in 30-capture.cpp)
std::wstring FormatNameFromId(UINT cf);    // CF_UNICODETEXT -> L"CF_UNICODETEXT", registered -> its registered name
UINT FormatIdFromName(const std::wstring& name);  // reverse, registering unknown names

// ---------------------------------------------------------------------------
// 20-db.cpp : database. UI thread only.
// ---------------------------------------------------------------------------
struct ClipQuery {
    int64_t groupId = -1;          // -1 = the main list (Ditto's main list rules); else clips inside this group
    std::wstring search;           // empty = no filter; matching follows g_set.searchMode / searchFullText
    int filter = 0;                // ClipFilter: 0 all, 1 text, 2 links, 3 images, 4 files
};
enum ClipFilter { kFilterAll = 0, kFilterText, kFilterLinks, kFilterImages, kFilterFiles, kFilterCount };

bool Db_Open();                    // Opens <StoragePath()>\clips.db; on first run imports Ditto's database (see spec).
// Ditto migration. Db_DittoPath: the best Ditto database on this PC, or "". Db_MergeDitto adds its
// clips, groups and pins to ours, skipping clips we already have; reads Ditto's file, never writes it.
struct DittoMergeResult { bool ok = false; int added = 0, skipped = 0, groups = 0; std::wstring src; };
std::wstring Db_DittoPath();
DittoMergeResult Db_MergeDitto(const std::wstring& src);
extern int g_dittoFirstRunCount;   // Clips the first-run copy brought over (-1: none happened).
// Stream Proof: WDA_EXCLUDEFROMCAPTURE on every top-level window of the UI thread (and new ones).
void StreamProof_Apply(HWND hwnd);
void StreamProof_Update();          // Settings changed: apply or clear on every window, start/stop the hook.
void StreamProof_Stop();
void Db_Close();
bool Db_IsOpen();
std::wstring Db_LastError();
int Db_CountClips(const ClipQuery& q);
std::vector<ClipRow> Db_QueryClips(const ClipQuery& q, int offset, int limit);  // Ditto's display order.
bool Db_GetClipRow(int64_t id, ClipRow& out);
bool Db_GetClipData(int64_t id, ClipData& out);           // All stored formats.
bool Db_ClipWeight(int64_t id, uint64_t& bytes, bool& hasFiles);  // Size of a clip's data and whether it is a file list.
bool Db_GetFormat(int64_t id, const std::wstring& formatName, std::string& out);
std::wstring Db_GetClipText(int64_t id);                  // CF_UNICODETEXT, else CF_TEXT (ANSI->wide), else file list, else mText.
int64_t Db_SaveClip(const ClipData& clip);                // New id, or existing id when a duplicate moved to the top. 0 on failure.
// Pin state shared with other computers: one row per clip content id. The newest change wins.
struct SyncPin {
    int32_t crc = 0;
    bool pinned = false;
    double order = 0;   // stickyClipOrder when pinned.
    int64_t stamp = 0;  // When it was pinned or unpinned (ms since 1601, UTC).
};
std::vector<SyncPin> Db_SyncPins();                        // Every pin and unpin to send (pins made before 1.4.19 join first).
bool Db_SyncApplyPins(const std::vector<SyncPin>& pins);   // Apply the newer rows; true when a clip here changed.
int32_t Db_SyncCrc(const std::vector<ClipFormat>& formats);        // Content id two computers agree on whatever their settings.
// A clip received from another computer; same path as a copy made here. copiedAt is the sender's copy
// time: a fresh one goes to the top like a copy made here, an old one (catch-up) slots in by date and
// never moves a clip this computer already has.
int64_t Db_SyncSaveRemote(const ClipData& clip, int32_t syncCrc, int64_t copiedAt);
int64_t Db_SyncClipTime(int64_t id);                       // When it was last copied (unix seconds), 0 if gone.
bool Db_SyncIsRemote(int64_t id);                          // It arrived from another computer.
int64_t Db_SyncOwedAfter(int64_t after);                   // Oldest clip made here with lID > after, 0 if none.
int64_t Db_SyncMaxId();                                    // Newest clip id, 0 if empty.
// The last clip id a computer has from us. A computer never seen before starts so it is owed only
// the newest clips made here, up to historyBytes in total.
int64_t Db_SyncCursor(const std::wstring& peer, uint64_t historyBytes);
void Db_SetSyncCursor(const std::wstring& peer, int64_t id);
bool Db_MoveToTop(int64_t id);                            // On paste: new clipOrder (and clipGroupOrder in a group), lastPasteDate = now.
bool Db_DeleteClips(const std::vector<int64_t>& ids);     // Groups: their clips go back to the main list (Ditto behavior).
bool Db_SetDescription(int64_t id, const std::wstring& text);
bool Db_SetQuickPasteText(int64_t id, const std::wstring& text);
bool Db_SetNeverDelete(int64_t id, bool on);
bool Db_SetSticky(int64_t id, bool on, bool inGroup);     // inGroup: use stickyClipGroupOrder
bool Db_SetStickyOrder(const std::vector<int64_t>& idsTopFirst, bool inGroup);  // rewrite sticky order, first = top
bool Db_UpdateClipText(int64_t id, const std::wstring& text);  // Clip editor save: rewrites text formats, drops stale rich formats, updates mText + CRC.
int64_t Db_CreateGroup(const std::wstring& name, int64_t parentId);
bool Db_MoveToGroup(const std::vector<int64_t>& ids, int64_t groupId);  // -1 = out of any group
std::vector<ClipRow> Db_ListGroups();                     // All groups, any depth, sorted by name.
int64_t Db_ClipIdAtPosition(int index);                   // 0-based position in the main list with no search; 0 if none.
int Db_TotalClips();
void Db_Cleanup();                                        // Max clips + expiry + size limit + drain MainDeletes in small batches.
bool Db_CleanupBacklog();                                 // Deleted clips still to clear or many free pages still to return: run again soon.
struct DbSize {
    uint64_t files = 0;      // clips.db plus its -wal and -shm files, bytes on disk
    uint64_t used = 0;       // pages in use by clips, bytes (what historyMaxMB is compared with)
    int64_t pending = 0;     // deleted clips whose data is still being cleared
    int clips = 0;           // clips saved (groups not counted)
};
DbSize Db_Size();
bool IsPasswordManagerApp(const std::wstring& app);       // Built-in list used by ignorePasswordManagers and sensitiveExpireMinutes.
bool Db_DeleteAllUnpinned();                              // Tray "Delete all clips": keeps groups, never-delete and sticky clips.

// ---------------------------------------------------------------------------
// 30-capture.cpp : clipboard capture, paste, hotkeys, tray, special paste.
// ---------------------------------------------------------------------------
void Capture_Start();              // AddClipboardFormatListener(g_msgWnd)
void Capture_Stop();
void Capture_OnClipboardUpdate();  // WM_CLIPBOARDUPDATE (debounces with kTimerCaptureDebounce)
void Capture_OnTimer(UINT_PTR id); // kTimerCaptureDebounce / kTimerPasteStep / kTimerHotkeyRetry
extern bool g_capturePaused;       // Tray "Pause saving copies"

enum class SpecialPaste {
    None, PlainText, Upper, Lower, Capitalize, Sentence, InvertCase, CamelCase,
    Slugify, TrimWhitespace, RemoveLineBreaks, AddLineBreak, AddTwoLineBreaks,
    Typoglycemia, AsciiOnly
};
std::wstring ApplySpecialPaste(const std::wstring& text, SpecialPaste mode);

struct PasteRequest {
    std::vector<int64_t> ids;      // In the order chosen; several are joined with g_set.multiSeparator.
    SpecialPaste mode = SpecialPaste::None;  // None = every stored format; anything else = text only.
    bool sendPaste = true;         // false: only put it on the clipboard
    bool moveToTop = true;         // Usually g_set.moveToTopOnPaste
    HWND target = nullptr;         // Window to paste into (the one active before the list opened)
};
bool Paste_Request(const PasteRequest& req);   // Puts it on the clipboard, focuses target, sends the paste keys.
bool Clipboard_PutClip(int64_t id, SpecialPaste mode);  // Copy to clipboard only (Ctrl+C in the list).
HWND Focus_RememberTarget();       // Foreground window now (not ours); stored for the next paste.
extern HWND g_pasteTarget;
bool Focus_GetCaretRect(HWND target, RECT& screenRect);  // GetGUIThreadInfo, then MSAA caret; false if none.

// Halo Launcher's hand-off: it sends WM_COPYDATA to our message window asking for one
// clip to be pasted into the window that was in front of it. Both mods carry this exact
// struct, so any change here must be made in halo-launcher.wh.cpp too.
constexpr ULONG_PTR kHaloHandoffMagic = 0x48414C4F;  // 'HALO'
struct HaloHandoff {
    UINT32 size;     // sizeof(HaloHandoff)
    UINT32 version;  // 1
    INT64 clipId;    // Main.lID
    HWND target;     // Window to paste into (the one active before Halo opened)
    INT32 mode;      // 0 = every stored format, 1 = plain text
    INT32 flags;     // 1 = move the clip to the top after the paste
};

bool Hotkey_Parse(const std::wstring& text, UINT& mods, UINT& vk);   // "Win+V", "Ctrl+Shift+F12", "Ctrl+`"
std::wstring Hotkey_Format(UINT mods, UINT vk);
void Hotkeys_Register();           // On g_msgWnd; retries every 5 s (kTimerHotkeyRetry) while any fails; also the Win+V hook watchdog.
void Hotkeys_Unregister();
void Hotkeys_OnHotkey(int id);     // WM_HOTKEY
void Hotkeys_OnSessionOrPowerResume(const wchar_t* reason);  // Reinstall Win+V hook after unlock/wake.
std::wstring Hotkeys_Status();     // e.g. "Win+V is used by another app" or "" when all registered.

void Tray_Create();
void Tray_Remove();
void Tray_Update();                // Tooltip/icon after pause toggles or settings.
void Tray_OnMessage(WPARAM wParam, LPARAM lParam);
void Tray_OnTaskbarCreated();      // Re-add after Explorer restarts.

// ---------------------------------------------------------------------------
// 35-sync : share clips with another computer over the local network.
// ---------------------------------------------------------------------------
void Sync_ApplySettings();          // Start or stop the sync threads to match g_set (UI thread).
std::wstring Sync_StatusText(bool* good);  // One line per computer for the Sync page; *good false when something is wrong.
void Settings_SyncChanged();        // Tell an open settings window that the sync status moved.
void Sync_Stop();                   // Tear the sync threads down (UI thread, before Db_Close).
void Sync_OnClipSaved(int64_t id);  // Queue a just-saved clip for sending (UI thread).
void Sync_OnRecvMsg(LPARAM lp);     // A clip arrived; save it and refresh the list (UI thread).
void Sync_OnSentMsg(LPARAM lp);     // A send finished; move that computer's catch-up on (UI thread).
void Sync_OnPumpTimer();            // kTimerSyncPump: retry computers that were off (UI thread).
void Sync_OnPinsChanged();          // A clip was pinned, unpinned or reordered here (UI thread).

// ---------------------------------------------------------------------------
// 40-ui.cpp : clip list window, preview, editor, properties, groups.
// ---------------------------------------------------------------------------
void List_Show();                  // Remembers the paste target, positions per g_set.openAt, shows and focuses.
void List_Hide();
bool List_IsVisible();
void List_Toggle();
void List_OnClipSaved(int64_t id); // Refresh an open list, keep selection on the same clip where possible.
void List_ApplySettings();         // Fonts, colors, backdrop, row height.
void List_Destroy();
void Editor_Open(int64_t id);      // Edit a clip's text.
void Props_Open(int64_t id);       // Description, quick paste text, never delete, sticky, group.
// Styled yes/no dialog; onOk runs after it closes on the confirm button.
void Confirm_Open(const std::wstring& heading, const std::wstring& body, const std::wstring& okText,
                  std::function<void()> onOk);
HICON MakeAppIcon(int size);       // The mod's icon (clipboard glyph, blue to mauve). Used by tray and windows.
// Harness only: render the list with the current DB into a PNG without showing a window.
bool List_RenderToPng(const std::wstring& path, int widthDip, int heightDip, float dpiScale);

// The mod's own popup menu (replaces every Win32 menu). Blocks until an item is chosen or the menu
// closes; returns the chosen item's id, or 0. A parent item has no id and opens `sub`.
struct UiMenuItem {
    int id = 0;
    std::wstring text;
    std::wstring hint;       // Right-aligned shortcut text.
    wchar_t glyph = 0;       // Segoe Fluent Icons code point, 0 for none.
    bool separator = false;
    bool disabled = false;
    bool checked = false;
    std::vector<UiMenuItem> sub;
};
int Ui_ShowMenu(const std::vector<UiMenuItem>& items, POINT screenPt, HWND owner);

// ---------------------------------------------------------------------------
// 50-settings.cpp : the mod's own settings window.
// ---------------------------------------------------------------------------
void Settings_Open();              // Opens or focuses it.
void Settings_Close();
bool Settings_IsOpen();
void Settings_Reload();            // Settings changed outside the window: show them, apply the frame.
// The tray menu, drawn by the shared engine menu. Returns one of these ids, or 0.
enum : UINT { kCapMenuShow = 1, kCapMenuPause, kCapMenuSettings, kCapMenuDeleteAll, kCapMenuDitto };
int Settings_TrayMenu(HWND owner, POINT pt, bool paused, bool ditto = false);
// Harness only: render the settings window to a PNG (PrintWindow of an off-screen window).
bool Settings_RenderToPng(const std::wstring& path);

// ---------------------------------------------------------------------------
// Harness self tests (only built into harness.exe). Each part defines its own;
// return 0 on pass, print what failed with Wh_Log otherwise.
// ---------------------------------------------------------------------------
#ifdef SCM_HARNESS
int Harness_TestDb();        // 20-db.cpp
int Harness_TestCapture();   // 30-capture.cpp
int Harness_TestUi();        // 40-ui.cpp
int Harness_TestSettings();  // 50-settings.cpp
#endif

// ---------------------------------------------------------------------------
// 20-db.cpp : the clip database. Ditto's schema and rules on winsqlite3.dll,
// one connection, UI thread only.
// ---------------------------------------------------------------------------

namespace dbx {

struct sqlite3;
struct sqlite3_stmt;
struct sqlite3_context;
struct sqlite3_value;
using Destructor = void (*)(void*);
using ScalarFn = void (*)(sqlite3_context*, int, sqlite3_value**);

constexpr int kOk = 0, kRow = 100, kDone = 101;
constexpr int kOpenReadOnly = 0x1, kOpenReadWrite = 0x2, kOpenCreate = 0x4, kOpenUri = 0x40, kOpenNoMutex = 0x8000;
constexpr int kBlob = 4, kNull = 5;
constexpr int kUtf16Le = 2;
static const Destructor kTransient = reinterpret_cast<Destructor>(static_cast<intptr_t>(-1));

static struct Api {
    int (*open_v2)(const char*, sqlite3**, int, const char*);
    int (*close_v2)(sqlite3*);
    int (*prepare_v2)(sqlite3*, const char*, int, sqlite3_stmt**, const char**);
    int (*step)(sqlite3_stmt*);
    int (*reset)(sqlite3_stmt*);
    int (*clear_bindings)(sqlite3_stmt*);
    int (*finalize)(sqlite3_stmt*);
    int (*bind_int64)(sqlite3_stmt*, int, int64_t);
    int (*bind_double)(sqlite3_stmt*, int, double);
    int (*bind_text16)(sqlite3_stmt*, int, const void*, int, Destructor);
    int (*bind_blob64)(sqlite3_stmt*, int, const void*, uint64_t, Destructor);
    int64_t (*column_int64)(sqlite3_stmt*, int);
    double (*column_double)(sqlite3_stmt*, int);
    const void* (*column_text16)(sqlite3_stmt*, int);
    int (*column_bytes16)(sqlite3_stmt*, int);
    const void* (*column_blob)(sqlite3_stmt*, int);
    int (*column_bytes)(sqlite3_stmt*, int);
    int (*column_type)(sqlite3_stmt*, int);
    const char* (*errmsg)(sqlite3*);
    int (*changes)(sqlite3*);
    int64_t (*last_insert_rowid)(sqlite3*);
    int (*busy_timeout)(sqlite3*, int);
    int (*create_function_v2)(sqlite3*, const char*, int, int, void*, ScalarFn, ScalarFn, void (*)(sqlite3_context*), Destructor);
    int (*value_type)(sqlite3_value*);
    const void* (*value_blob)(sqlite3_value*);
    int (*value_bytes)(sqlite3_value*);
    const void* (*value_text16)(sqlite3_value*);
    int (*value_bytes16)(sqlite3_value*);
    int (*value_int)(sqlite3_value*);
    void (*result_int)(sqlite3_context*, int);
} api;

static HMODULE g_lib;
static sqlite3* g_db;
static std::wstring g_err;
static std::unordered_map<std::string, sqlite3_stmt*> g_cache;
static uint64_t g_gen = 1;  // bumped on every write; keys the search cache

static bool LoadApi() {
    if (g_lib) return true;
    HMODULE lib = LoadLibraryExW(L"winsqlite3.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!lib) { g_err = L"Could not load winsqlite3.dll."; return false; }
    struct { void** slot; const char* name; } fns[] = {
#define DBX_FN(n) {reinterpret_cast<void**>(&api.n), "sqlite3_" #n}
        DBX_FN(open_v2), DBX_FN(close_v2), DBX_FN(prepare_v2), DBX_FN(step), DBX_FN(reset),
        DBX_FN(clear_bindings), DBX_FN(finalize), DBX_FN(bind_int64), DBX_FN(bind_double),
        DBX_FN(bind_text16), DBX_FN(bind_blob64), DBX_FN(column_int64), DBX_FN(column_double),
        DBX_FN(column_text16), DBX_FN(column_bytes16), DBX_FN(column_blob), DBX_FN(column_bytes),
        DBX_FN(column_type), DBX_FN(errmsg), DBX_FN(changes), DBX_FN(last_insert_rowid),
        DBX_FN(busy_timeout), DBX_FN(create_function_v2), DBX_FN(value_type), DBX_FN(value_blob),
        DBX_FN(value_bytes), DBX_FN(value_text16), DBX_FN(value_bytes16), DBX_FN(value_int),
        DBX_FN(result_int),
#undef DBX_FN
    };
    for (auto& f : fns) {
        *f.slot = reinterpret_cast<void*>(GetProcAddress(lib, f.name));
        if (!*f.slot) { g_err = L"winsqlite3.dll is missing a function."; FreeLibrary(lib); return false; }
    }
    g_lib = lib;
    return true;
}

static void SetErr(sqlite3* db, const char* what) {
    g_err = Utf8ToWide(what);
    if (db) g_err += L": " + Utf8ToWide(api.errmsg(db));
    Wh_Log(L"db: %s", g_err.c_str());
}

// Prepared statement. Cached ones (main connection) are reset on scope exit;
// never hold two Stmt objects with the same SQL at the same time.
class Stmt {
public:
    explicit Stmt(const char* sql, sqlite3* db = g_db, bool cache = true) : db_(db), cached_(cache && db == g_db) {
        if (cached_) {
            auto it = g_cache.find(sql);
            if (it != g_cache.end()) { s_ = it->second; return; }
        }
        if (!db || api.prepare_v2(db, sql, -1, &s_, nullptr) != kOk) {
            SetErr(db, "Could not prepare a query");
            if (s_) api.finalize(s_);
            s_ = nullptr;
            return;
        }
        if (cached_) g_cache[sql] = s_;
    }
    explicit Stmt(const std::string& sql) : Stmt(sql.c_str()) {}
    ~Stmt() {
        if (!s_) return;
        if (cached_) { api.reset(s_); api.clear_bindings(s_); }
        else api.finalize(s_);
    }
    Stmt(const Stmt&) = delete;
    Stmt& operator=(const Stmt&) = delete;
    explicit operator bool() const { return s_ != nullptr; }
    Stmt& Int(int i, int64_t v) { if (s_) api.bind_int64(s_, i, v); return *this; }
    Stmt& Dbl(int i, double v) { if (s_) api.bind_double(s_, i, v); return *this; }
    Stmt& Str(int i, const std::wstring& v) {
        if (s_) api.bind_text16(s_, i, v.c_str(), (int)(v.size() * sizeof(wchar_t)), kTransient);
        return *this;
    }
    Stmt& Blob(int i, const std::string& v) { if (s_) api.bind_blob64(s_, i, v.data(), v.size(), kTransient); return *this; }
    bool Row() {
        if (!s_) return false;
        int rc = api.step(s_);
        if (rc == kRow) return true;
        if (rc != kDone) SetErr(db_, "A query failed");
        return false;
    }
    bool Run() {
        if (!s_) return false;
        int rc = api.step(s_);
        if (rc == kDone || rc == kRow) return true;
        SetErr(db_, "A database write failed");
        return false;
    }
    int64_t I64(int c) const { return api.column_int64(s_, c); }
    double D(int c) const { return api.column_double(s_, c); }
    bool IsNull(int c) const { return api.column_type(s_, c) == kNull; }
    std::wstring W(int c) const {
        auto p = static_cast<const wchar_t*>(api.column_text16(s_, c));
        return p ? std::wstring(p, api.column_bytes16(s_, c) / sizeof(wchar_t)) : std::wstring();
    }
    std::string B(int c) const {
        auto p = static_cast<const char*>(api.column_blob(s_, c));
        return p ? std::string(p, api.column_bytes(s_, c)) : std::string();
    }

private:
    sqlite3* db_;
    sqlite3_stmt* s_ = nullptr;
    bool cached_;
};

// Runs every statement in sql (not cached).
static bool Exec(sqlite3* db, const char* sql) {
    while (sql && *sql) {
        sqlite3_stmt* s = nullptr;
        const char* tail = nullptr;
        if (api.prepare_v2(db, sql, -1, &s, &tail) != kOk) { SetErr(db, "Could not run a query"); return false; }
        if (s) {
            int rc;
            while ((rc = api.step(s)) == kRow) {}
            api.finalize(s);
            if (rc != kDone) { SetErr(db, "A query failed"); return false; }
        }
        sql = tail;
    }
    return true;
}

static int64_t QueryInt(sqlite3* db, const char* sql, int64_t fallback = 0) {
    Stmt s(sql, db, db == g_db);
    return s.Row() && !s.IsNull(0) ? s.I64(0) : fallback;
}

static sqlite3* OpenFile(const std::string& utf8, int flags) {
    sqlite3* db = nullptr;
    if (api.open_v2(utf8.c_str(), &db, flags | kOpenNoMutex, nullptr) != kOk) {
        SetErr(db, "Could not open the database");
        if (db) api.close_v2(db);
        return nullptr;
    }
    api.busy_timeout(db, 2000);
    return db;
}

// One transaction; rolls back unless Commit() succeeded.
class Txn {
public:
    Txn() : ok_(Exec(g_db, "BEGIN IMMEDIATE")) {}
    ~Txn() { if (ok_ && !done_) Exec(g_db, "ROLLBACK"); }
    explicit operator bool() const { return ok_; }
    bool Commit() {
        if (!ok_ || done_) return false;
        done_ = Exec(g_db, "COMMIT");
        if (done_) g_gen++;
        return done_;
    }

private:
    bool ok_, done_ = false;
};

// ---------------------------------------------------------------------------
// Schema (Ditto DatabaseUtilities.cpp CreateDB / ValidDB)
// ---------------------------------------------------------------------------
static const char kCreateDb[] =
    "PRAGMA auto_vacuum = 1;"
    "CREATE TABLE Main(lID INTEGER PRIMARY KEY AUTOINCREMENT, lDate INTEGER, mText TEXT, lShortCut INTEGER, "
    "lDontAutoDelete INTEGER, CRC INTEGER, bIsGroup INTEGER, lParentID INTEGER, QuickPasteText TEXT, "
    "clipOrder REAL, clipGroupOrder REAL, globalShortCut INTEGER, lastPasteDate INTEGER, stickyClipOrder REAL, "
    "stickyClipGroupOrder REAL, MoveToGroupShortCut INTEGER, GlobalMoveToGroupShortCut INTEGER);"
    "CREATE TABLE Data(lID INTEGER PRIMARY KEY AUTOINCREMENT, lParentID INTEGER, strClipBoardFormat TEXT, ooData BLOB);"
    "CREATE TABLE Types(lID INTEGER PRIMARY KEY AUTOINCREMENT, TypeText TEXT);"
    "CREATE UNIQUE INDEX Main_ID on Main(lID ASC);"
    "CREATE UNIQUE INDEX Data_ID on Data(lID ASC);"
    "CREATE INDEX Main_ClipOrder on Main(clipOrder DESC);"
    "CREATE INDEX Main_ClipGroupOrder on Main(clipGroupOrder DESC);"
    "CREATE INDEX Main_ParentId on Main(lParentID DESC);"
    "CREATE INDEX Main_IsGroup on Main(bIsGroup DESC);"
    "CREATE TABLE CopyBuffers(lID INTEGER PRIMARY KEY AUTOINCREMENT, lClipID INTEGER, lCopyBuffer INTEGER);"
    "CREATE TABLE MainDeletes(clipID INTEGER,modifiedDate);";

static const char kTriggersAndIndexes[] =
    "CREATE TRIGGER IF NOT EXISTS MainDeletes_delete_data_trigger BEFORE DELETE ON MainDeletes FOR EACH ROW "
    "BEGIN DELETE FROM CopyBuffers WHERE lClipID = old.clipID; DELETE FROM Data WHERE lParentID = old.clipID; END;"
    "DROP TRIGGER IF EXISTS delete_data_trigger;"
    "DROP TRIGGER IF EXISTS delete_copy_buffer_trigger;"
    "CREATE TRIGGER delete_data_trigger BEFORE DELETE ON Main FOR EACH ROW "
    "BEGIN INSERT INTO MainDeletes VALUES(old.lID, datetime('now')); END;"
    "CREATE INDEX IF NOT EXISTS Data_ParentId_Format on Data(lParentID COLLATE BINARY ASC, strClipBoardFormat COLLATE NOCASE ASC);"
    "CREATE INDEX IF NOT EXISTS Main_ParentId on Main(lParentID DESC);"
    "CREATE INDEX IF NOT EXISTS Main_IsGroup on Main(bIsGroup DESC);"
    "CREATE INDEX IF NOT EXISTS Main_ClipOrder on Main(clipOrder DESC);"
    "CREATE INDEX IF NOT EXISTS Main_ClipGroupOrder on Main(clipGroupOrder DESC);"
    "DROP INDEX IF EXISTS Main_NoGroup;"
    "DROP INDEX IF EXISTS Main_InGroup;"
    "DROP INDEX IF EXISTS Main_ShortCut;"
    "CREATE INDEX IF NOT EXISTS Main_TopLevelParentID on Main(lParentId ASC, stickyClipOrder DESC, bIsGroup ASC, clipOrder DESC);"
    "CREATE INDEX IF NOT EXISTS Main_TopLevel on Main(stickyClipOrder DESC, bIsGroup ASC, clipOrder DESC);"
    "CREATE INDEX IF NOT EXISTS Main_InGroup2 on Main(lParentId ASC, stickyClipGroupOrder DESC, bIsGroup ASC, clipGroupOrder DESC);"
    "CREATE INDEX IF NOT EXISTS Main_ShortCut2 on Main(lShortCut DESC, globalShortCut DESC);"
    "CREATE INDEX IF NOT EXISTS Main_MoveToGroup on Main(MoveToGroupShortCut DESC, GlobalMoveToGroupShortCut DESC);"
    "CREATE INDEX IF NOT EXISTS Main_CRC on Main(CRC ASC);";

static bool HasColumn(sqlite3* db, const wchar_t* table, const wchar_t* col) {
    Stmt s("SELECT 1 FROM pragma_table_info(?) WHERE name = ? COLLATE NOCASE", db, false);
    s.Str(1, table).Str(2, col);
    return s.Row();
}

// Creates a fresh schema or brings an older Ditto database up to date.
static bool EnsureSchema(sqlite3* db) {
    if (!QueryInt(db, "SELECT COUNT(*) FROM sqlite_master WHERE type = 'table' AND name = 'Main'")) {
        if (!Exec(db, kCreateDb)) return false;
    }
    if (!Exec(db, "CREATE TABLE IF NOT EXISTS Types(lID INTEGER PRIMARY KEY AUTOINCREMENT, TypeText TEXT);"
                  "CREATE TABLE IF NOT EXISTS CopyBuffers(lID INTEGER PRIMARY KEY AUTOINCREMENT, lClipID INTEGER, lCopyBuffer INTEGER);"
                  "CREATE TABLE IF NOT EXISTS MainDeletes(clipID INTEGER,modifiedDate);"))
        return false;
    if (!HasColumn(db, L"Main", L"clipOrder")) {
        if (!Exec(db, "ALTER TABLE Main ADD clipOrder REAL; ALTER TABLE Main ADD clipGroupOrder REAL;"
                      "UPDATE Main SET clipOrder = lDate, clipGroupOrder = lDate; DROP INDEX IF EXISTS Main_Date;"))
            return false;
    }
    if (!HasColumn(db, L"Main", L"globalShortCut") && !Exec(db, "ALTER TABLE Main ADD globalShortCut INTEGER;")) return false;
    if (!HasColumn(db, L"Main", L"lastPasteDate")) {
        if (!Exec(db, "ALTER TABLE Main ADD lastPasteDate INTEGER; UPDATE Main SET lastPasteDate = lDate;"
                      "UPDATE Main SET lastPasteDate = strftime('%s','now') WHERE lastPasteDate <= 0;"))
            return false;
    }
    if (!HasColumn(db, L"Main", L"stickyClipOrder") &&
        !Exec(db, "ALTER TABLE Main ADD stickyClipOrder REAL; ALTER TABLE Main ADD stickyClipGroupOrder REAL;"))
        return false;
    if (!HasColumn(db, L"Main", L"MoveToGroupShortCut") &&
        !Exec(db, "ALTER TABLE Main ADD MoveToGroupShortCut INTEGER; ALTER TABLE Main ADD GlobalMoveToGroupShortCut INTEGER;"))
        return false;
    // ValidDB runs this whenever Main_NoGroup is absent, which is every open.
    if (!Exec(db, "UPDATE Main SET stickyClipOrder = -(2147483647) WHERE stickyClipOrder IS NULL OR stickyClipOrder = 0;"
                  "UPDATE Main SET stickyClipGroupOrder = -(2147483647) WHERE stickyClipGroupOrder IS NULL OR stickyClipGroupOrder = 0;"))
        return false;
    // Our own table: which app each clip came from. Ditto never reads it; the trigger keeps it tidy
    // when either program deletes a clip.
    if (!Exec(db, "CREATE TABLE IF NOT EXISTS ScmSource(clipID INTEGER PRIMARY KEY, app TEXT, lastCopy INTEGER);"
                  "CREATE TRIGGER IF NOT EXISTS ScmSource_Delete AFTER DELETE ON Main BEGIN "
                  "DELETE FROM ScmSource WHERE clipID = old.lID; END;"))
        return false;
    // Our sync ledger: the content id (SyncCrc) of every clip saved or received here, so a clip
    // sent back to us is recognized as the same one instead of saved twice.
    if (!Exec(db, "CREATE TABLE IF NOT EXISTS ScmSync(clipID INTEGER PRIMARY KEY, crc INTEGER);"
                  "CREATE INDEX IF NOT EXISTS ScmSync_Crc ON ScmSync(crc);"
                  "CREATE TRIGGER IF NOT EXISTS ScmSync_Delete AFTER DELETE ON Main BEGIN "
                  "DELETE FROM ScmSync WHERE clipID = old.lID; END;"))
        return false;
    // Catch-up: the last clip id each other computer has from us, and which clips arrived from
    // another computer (those are never sent on).
    if (!Exec(db, "CREATE TABLE IF NOT EXISTS ScmSyncPeer(peer TEXT PRIMARY KEY, lastId INTEGER);"
                  "CREATE TABLE IF NOT EXISTS ScmSyncRemote(clipID INTEGER PRIMARY KEY);"
                  "CREATE TRIGGER IF NOT EXISTS ScmSyncRemote_Delete AFTER DELETE ON Main BEGIN "
                  "DELETE FROM ScmSyncRemote WHERE clipID = old.lID; END;"))
        return false;
    // Pin sync: the last pin or unpin of each clip content id, from here or another computer.
    // Kept after the clip is deleted, so a clip that arrives later still gets its pin.
    if (!Exec(db, "CREATE TABLE IF NOT EXISTS ScmPinSync(crc INTEGER PRIMARY KEY, pinned INTEGER, sortKey REAL, "
                  "stamp INTEGER);"))
        return false;
    return Exec(db, kTriggersAndIndexes);
}

static void DeleteDbFiles(const std::wstring& path) {
    for (const wchar_t* sfx : {L"", L"-wal", L"-shm", L"-journal"}) DeleteFileW((path + sfx).c_str());
}

static bool FileExists(const std::wstring& path) {
    DWORD a = GetFileAttributesW(path.c_str());
    return a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY);
}

// file:///C:/a%20b/Ditto.db?mode=ro
static std::string ReadOnlyUri(const std::wstring& path) {
    std::string utf8 = WideToUtf8(path), out = "file:///";
    for (unsigned char c : utf8) {
        if (c == '\\') out += '/';
        else if (isalnum(c) || strchr("-._~/:", c)) out += (char)c;
        else { char hex[4]; snprintf(hex, sizeof hex, "%%%02X", c); out += hex; }
    }
    return out + "?mode=ro";
}

static std::string SqlQuote(const std::string& s) {
    std::string out = "'";
    for (char c : s) { out += c; if (c == '\'') out += '\''; }
    return out + "'";
}

static std::wstring ExpandPath(const std::wstring& raw) {
    wchar_t path[MAX_PATH * 2];
    DWORD n = ExpandEnvironmentStringsW(raw.c_str(), path, ARRAYSIZE(path));
    return n && n <= ARRAYSIZE(path) ? std::wstring(path) : std::wstring();
}

static std::wstring FolderOf(const std::wstring& file) {
    size_t slash = file.find_last_of(L"\\/");
    return slash == std::wstring::npos ? std::wstring() : file.substr(0, slash);
}

// Every folder a Ditto.exe could live in: running copies, the uninstall entries, the usual installs.
static std::vector<std::wstring> DittoExeFolders() {
    std::vector<std::wstring> dirs;
    auto add = [&](const std::wstring& d) {
        if (d.empty()) return;
        for (const auto& x : dirs)
            if (_wcsicmp(x.c_str(), d.c_str()) == 0) return;
        dirs.push_back(d);
    };
    if (HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0); snap != INVALID_HANDLE_VALUE) {
        PROCESSENTRY32W pe{sizeof(pe)};
        for (BOOL more = Process32FirstW(snap, &pe); more; more = Process32NextW(snap, &pe)) {
            if (_wcsicmp(pe.szExeFile, L"Ditto.exe") != 0) continue;
            if (HANDLE p = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pe.th32ProcessID)) {
                wchar_t img[MAX_PATH * 2];
                DWORD len = ARRAYSIZE(img);
                if (QueryFullProcessImageNameW(p, 0, img, &len)) add(FolderOf(img));
                CloseHandle(p);
            }
        }
        CloseHandle(snap);
    }
    for (HKEY root : {HKEY_CURRENT_USER, HKEY_LOCAL_MACHINE}) {
        for (REGSAM view : {KEY_WOW64_64KEY, KEY_WOW64_32KEY}) {
            HKEY un;
            if (RegOpenKeyExW(root, L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall", 0, KEY_READ | view, &un) !=
                ERROR_SUCCESS)
                continue;
            wchar_t name[256];
            for (DWORD i = 0, n = ARRAYSIZE(name); RegEnumKeyExW(un, i, name, &n, nullptr, nullptr, nullptr, nullptr) == ERROR_SUCCESS;
                 i++, n = ARRAYSIZE(name)) {
                wchar_t disp[256], loc[MAX_PATH * 2];
                DWORD ds = sizeof disp, ls = sizeof loc;
                if (RegGetValueW(un, name, L"DisplayName", RRF_RT_REG_SZ, nullptr, disp, &ds) != ERROR_SUCCESS ||
                    _wcsnicmp(disp, L"Ditto", 5) != 0)
                    continue;
                if (RegGetValueW(un, name, L"InstallLocation", RRF_RT_REG_SZ | RRF_RT_REG_EXPAND_SZ, nullptr, loc, &ls) ==
                    ERROR_SUCCESS) {
                    std::wstring d = loc;
                    while (!d.empty() && (d.back() == L'\\' || d.back() == L'"')) d.pop_back();
                    if (!d.empty() && d.front() == L'"') d.erase(0, 1);
                    add(d);
                }
            }
            RegCloseKey(un);
        }
    }
    for (PCWSTR d : {L"%ProgramFiles%\\Ditto", L"%ProgramFiles(x86)%\\Ditto", L"%LOCALAPPDATA%\\Programs\\Ditto",
                     L"%USERPROFILE%\\scoop\\apps\\ditto\\current", L"%USERPROFILE%\\scoop\\persist\\ditto"})
        add(ExpandPath(d));
    return dirs;
}

// Ditto's own order: the DBPath3 it saved (registry, or Ditto.Settings beside a portable Ditto.exe)
// is what Ditto opens, so the first of those that exists wins. Fallback guesses (its usual folder,
// beside the program) use newest-wins, so an old leftover never beats the one Ditto is using.
static std::wstring FindDittoDb() {
#ifdef SCM_HARNESS
    if (wchar_t env[MAX_PATH * 2]; GetEnvironmentVariableW(L"SCM_DITTO_DB", env, ARRAYSIZE(env))) return env;
#endif
    std::vector<std::wstring> cands, fallback;
    wchar_t raw[MAX_PATH * 2];
    DWORD size = sizeof raw;
    if (RegGetValueW(HKEY_CURRENT_USER, L"Software\\Ditto", L"DBPath3", RRF_RT_REG_SZ | RRF_RT_REG_EXPAND_SZ | RRF_NOEXPAND,
                     nullptr, raw, &size) == ERROR_SUCCESS)
        cands.push_back(ExpandPath(raw));
    fallback.push_back(ExpandPath(L"%APPDATA%\\Ditto\\Ditto.db"));
    for (const auto& dir : DittoExeFolders()) {
        std::wstring ini = dir + L"\\Ditto.Settings";
        if (FileExists(ini)) {
            wchar_t v[MAX_PATH * 2] = L"";
            GetPrivateProfileStringW(L"Ditto", L"DBPath3", L"", v, ARRAYSIZE(v), ini.c_str());
            if (*v) {
                std::wstring p = ExpandPath(v);
                if (p.size() > 1 && p[1] != L':' && p[0] != L'\\') p = dir + L"\\" + p;  // Portable: relative to the exe.
                cands.push_back(p);
            }
        }
        fallback.push_back(dir + L"\\Ditto.db");
    }
    for (const auto& c : cands) {
        WIN32_FILE_ATTRIBUTE_DATA fa;
        if (!c.empty() && GetFileAttributesExW(c.c_str(), GetFileExInfoStandard, &fa) &&
            !(fa.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && (fa.nFileSizeLow || fa.nFileSizeHigh))
            return c;
    }
    std::wstring best;
    FILETIME bestTime{};
    for (const auto& c : fallback) {
        WIN32_FILE_ATTRIBUTE_DATA fa;
        if (c.empty() || !GetFileAttributesExW(c.c_str(), GetFileExInfoStandard, &fa) ||
            (fa.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) || (!fa.nFileSizeLow && !fa.nFileSizeHigh))
            continue;
        if (best.empty() || CompareFileTime(&fa.ftLastWriteTime, &bestTime) > 0) {
            best = c;
            bestTime = fa.ftLastWriteTime;
        }
    }
    return best;
}

static std::wstring DittoDbPath() { return FindDittoDb(); }

static int g_drained;  // MainDeletes rows removed by the last Drain()

// Removes deleted clips' data a few rows at a time, within budgetMs.
static bool Drain(sqlite3* db, DWORD budgetMs, int batch = 1) {
    ULONGLONG start = GetTickCount64();
    g_drained = 0;
    std::string sql = "DELETE FROM MainDeletes WHERE rowid IN (SELECT rowid FROM MainDeletes LIMIT " + std::to_string(batch) + ")";
    while (true) {
        Stmt s(sql.c_str(), db, db == g_db);
        if (!s.Run()) return false;
        int n = api.changes(db);
        g_drained += n;
        if (n < batch || GetTickCount64() - start >= budgetMs) return true;
    }
}

// Copies Ditto's database next to ours without ever writing to it.
static bool ImportDitto(const std::wstring& src, const std::wstring& dest) {
    std::wstring tmp = StoragePath() + L"\\clips.import.tmp";
    DeleteDbFiles(tmp);
    ULONGLONG t0 = GetTickCount64();
    int64_t srcCount = -1;
    bool ok = false;
    if (sqlite3* s = OpenFile(ReadOnlyUri(src), kOpenReadOnly | kOpenUri)) {
        api.busy_timeout(s, 10000);
        srcCount = QueryInt(s, "SELECT COUNT(*) FROM Main", -1);
        ok = srcCount >= 0 && Exec(s, ("VACUUM INTO " + SqlQuote(WideToUtf8(tmp))).c_str());
        api.close_v2(s);
    }
    ULONGLONG tCopy = GetTickCount64();
    int drained = 0, orphans = 0;
    int64_t count = 0;
    if (ok) {
        ok = false;
        if (sqlite3* t = OpenFile(WideToUtf8(tmp), kOpenReadWrite)) {
            ok = Exec(t, "BEGIN") && Drain(t, INFINITE, 1000) && ((drained = g_drained), true) &&
                 Exec(t, "DELETE FROM Data WHERE lParentID NOT IN (SELECT lID FROM Main);") &&
                 ((orphans = api.changes(t)), true) &&
                 Exec(t, "DELETE FROM CopyBuffers WHERE lClipID NOT IN (SELECT lID FROM Main);") &&
                 EnsureSchema(t) && Exec(t, "COMMIT");
            // VACUUM INTO leaves auto_vacuum off, so deleted clips would never give their room back.
            // Switch the copy to incremental and compact it in the same pass.
            if (ok) ok = Exec(t, "PRAGMA auto_vacuum = 2") && Exec(t, "VACUUM");
            count = QueryInt(t, "SELECT COUNT(*) FROM Main");
            ok = ok && Exec(t, "PRAGMA journal_mode = WAL");
            api.close_v2(t);
        }
    }
    if (ok && !MoveFileExW(tmp.c_str(), dest.c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) {
        g_err = L"Could not move the imported database into place.";
        ok = false;
    }
    DeleteDbFiles(tmp);
    if (ok)
        Wh_Log(L"db: imported %lld of %lld Ditto clips from %s (dropped %d deleted, %d orphan data rows) in %llu ms (copy %llu ms)",
               (long long)count, (long long)srcCount, src.c_str(), drained, orphans, GetTickCount64() - t0, tCopy - t0);
    else
        Wh_Log(L"db: Ditto import failed (%s), starting empty", g_err.c_str());
    return ok;
}

// ---------------------------------------------------------------------------
// Search: scm_match(value, maxChars) with the current pattern.
// ---------------------------------------------------------------------------
static struct {
    std::wstring mode;
    std::wstring whole;               // lowercased, trimmed
    std::vector<std::wstring> words;  // lowercased
} g_pat;
static std::wstring g_lower;  // scratch

static void MatchFn(sqlite3_context* ctx, int, sqlite3_value** argv) {
    const wchar_t* p = nullptr;
    size_t n = 0;
    if (api.value_type(argv[0]) == kBlob) {
        p = static_cast<const wchar_t*>(api.value_blob(argv[0]));
        n = api.value_bytes(argv[0]) / sizeof(wchar_t);
        if (p) n = wcsnlen(p, n);
    } else if (api.value_type(argv[0]) != kNull) {
        p = static_cast<const wchar_t*>(api.value_text16(argv[0]));
        n = api.value_bytes16(argv[0]) / sizeof(wchar_t);
    }
    int limit = api.value_int(argv[1]);
    if (limit > 0 && n > (size_t)limit) n = limit;
    if (!p || !n) { api.result_int(ctx, 0); return; }
    g_lower.assign(p, n);
    CharLowerBuffW(g_lower.data(), (DWORD)n);
    std::wstring_view t = g_lower;
    bool hit;
    if (g_pat.mode == L"startsWith") {
        size_t first = t.find_first_not_of(L" \t\r\n");
        hit = first != std::wstring_view::npos && t.substr(first).starts_with(g_pat.whole);
    } else if (g_pat.mode == L"allWords") {
        hit = std::all_of(g_pat.words.begin(), g_pat.words.end(), [&](const std::wstring& w) { return t.find(w) != t.npos; });
    } else {
        hit = t.find(g_pat.whole) != t.npos;
    }
    api.result_int(ctx, hit);
}

static void SetPattern(const std::wstring& search) {
    std::wstring s = search;
    CharLowerBuffW(s.data(), (DWORD)s.size());
    size_t a = s.find_first_not_of(L" \t\r\n"), b = s.find_last_not_of(L" \t\r\n");
    g_pat.whole = a == s.npos ? L"" : s.substr(a, b - a + 1);
    g_pat.mode = g_set.searchMode;
    g_pat.words.clear();
    for (size_t i = 0; i < g_pat.whole.size();) {
        size_t j = g_pat.whole.find_first_of(L" \t\r\n", i);
        if (j == s.npos) j = g_pat.whole.size();
        if (j > i) g_pat.words.push_back(g_pat.whole.substr(i, j - i));
        i = j + 1;
    }
}

static struct {
    uint64_t gen = 0;
    int64_t group = 0;
    std::wstring search, mode;
    bool fullText = false;
    int filter = 0;
    std::vector<int64_t> ids;
} g_hits;

#define DBX_HAS(list) "EXISTS(SELECT 1 FROM Data d WHERE d.lParentID = Main.lID AND d.strClipBoardFormat IN (" list ") COLLATE NOCASE)"
#define DBX_HAS_TEXT DBX_HAS("'CF_UNICODETEXT','CF_TEXT','CF_OEMTEXT'")
#define DBX_HAS_FILES DBX_HAS("'CF_HDROP'")
#define DBX_HAS_IMAGE DBX_HAS("'CF_DIB','PNG','CF_DIBV5','CF_BITMAP'")
#define DBX_LEAD "ltrim(CAST(Main.mText AS TEXT), ' ' || char(9, 10, 13))"

// " AND ..." for the type filter (Tab in the list), "" for all. Same rules as ReadRow's kind.
static const char* FilterSql(int filter) {
    switch (filter) {
        case kFilterText: return " AND Main.bIsGroup = 0 AND " DBX_HAS_TEXT " AND NOT " DBX_HAS_FILES;
        case kFilterLinks:
            return " AND Main.bIsGroup = 0 AND " DBX_HAS_TEXT " AND NOT " DBX_HAS_FILES " AND (" DBX_LEAD
                   " LIKE 'http://%' OR " DBX_LEAD " LIKE 'https://%' OR " DBX_LEAD " LIKE 'www.%')";
        case kFilterImages: return " AND Main.bIsGroup = 0 AND " DBX_HAS_IMAGE " AND NOT " DBX_HAS_TEXT " AND NOT " DBX_HAS_FILES;
        case kFilterFiles: return " AND Main.bIsGroup = 0 AND " DBX_HAS_FILES;
        default: return "";
    }
}

// Ditto's search replaces the main-list filter; in a group it is ANDed with the group (QPasteWnd.cpp FillList).
static const std::vector<int64_t>& SearchIds(const ClipQuery& q) {
    if (g_hits.gen == g_gen && g_hits.group == q.groupId && g_hits.search == q.search && g_hits.mode == g_set.searchMode &&
        g_hits.fullText == g_set.searchFullText && g_hits.filter == q.filter)
        return g_hits.ids;
    SetPattern(q.search);
    g_hits.ids.clear();
    g_hits.gen = g_gen;
    g_hits.group = q.groupId;
    g_hits.search = q.search;
    g_hits.mode = g_set.searchMode;
    g_hits.fullText = g_set.searchFullText;
    g_hits.filter = q.filter;
    if (g_pat.whole.empty()) return g_hits.ids;
    std::string sql = "SELECT Main.lID FROM Main WHERE (scm_match(Main.mText, ";
    sql += g_set.searchFullText ? "0" : "500";
    sql += ") OR scm_match(Main.QuickPasteText, 0)";
    if (g_set.searchFullText)
        sql += " OR EXISTS(SELECT 1 FROM Data WHERE Data.lParentID = Main.lID AND "
               "Data.strClipBoardFormat = 'CF_UNICODETEXT' COLLATE NOCASE AND scm_match(Data.ooData, 0))";
    sql += ")";
    sql += FilterSql(q.filter);
    sql += q.groupId > 0 ? " AND Main.lParentID = ?1 ORDER BY Main.stickyClipGroupOrder DESC, Main.bIsGroup ASC, Main.clipGroupOrder DESC"
                         : " ORDER BY Main.stickyClipOrder DESC, Main.bIsGroup ASC, Main.clipOrder DESC";
    Stmt s(sql);
    s.Int(1, q.groupId);
    while (s.Row()) g_hits.ids.push_back(s.I64(0));
    return g_hits.ids;
}

// ---------------------------------------------------------------------------
// Rows
// ---------------------------------------------------------------------------
#define DBX_ROW_COLS                                                                                                     \
    "SELECT Main.lID, lDate, lastPasteDate, mText, QuickPasteText, lParentID, bIsGroup, lDontAutoDelete, "              \
    "stickyClipOrder, stickyClipGroupOrder, lShortCut, globalShortCut, "                                                \
    "EXISTS(SELECT 1 FROM Data d WHERE d.lParentID = Main.lID AND d.strClipBoardFormat = 'CF_HDROP' COLLATE NOCASE), "  \
    "EXISTS(SELECT 1 FROM Data d WHERE d.lParentID = Main.lID AND d.strClipBoardFormat IN ('CF_DIB','PNG','CF_DIBV5','CF_BITMAP') COLLATE NOCASE), " \
    "EXISTS(SELECT 1 FROM Data d WHERE d.lParentID = Main.lID AND d.strClipBoardFormat IN ('CF_UNICODETEXT','CF_TEXT','CF_OEMTEXT') COLLATE NOCASE), " \
    "(SELECT app FROM ScmSource WHERE ScmSource.clipID = Main.lID), "     "(SELECT lastCopy FROM ScmSource WHERE ScmSource.clipID = Main.lID) " \
    "FROM Main "

static const char kMainOrder[] = " ORDER BY Main.stickyClipOrder DESC, Main.bIsGroup ASC, Main.clipOrder DESC";

static ClipRow ReadRow(const Stmt& s, bool groupView) {
    ClipRow r;
    r.id = s.I64(0);
    r.date = s.I64(1);
    r.lastPasteDate = s.I64(2);
    r.text = s.W(3);
    r.quickPasteText = s.W(4);
    r.parentId = s.IsNull(5) ? -1 : s.I64(5);
    r.isGroup = s.I64(6) != 0;
    r.neverDelete = s.I64(7) != 0;
    r.sticky = s.D(groupView ? 9 : 8) != kNotSticky;
    r.hasShortcut = s.I64(10) != 0 || s.I64(11) != 0;
    r.kind = r.isGroup ? ClipKind::Group
             : s.I64(12) ? ClipKind::Files
             : s.I64(13) && !s.I64(14) ? ClipKind::Image
             : s.I64(14) ? ClipKind::Text
                         : ClipKind::Other;
    if (!s.IsNull(15)) r.sourceApp = s.W(15);
    r.lastCopy = s.IsNull(16) ? r.date : s.I64(16);
    return r;
}

static bool RowById(int64_t id, ClipRow& out, bool groupView) {
    Stmt s(DBX_ROW_COLS "WHERE Main.lID = ?");
    s.Int(1, id);
    if (!s.Row()) return false;
    out = ReadRow(s, groupView);
    return true;
}

static double NewOrder(int64_t parent) {
    Stmt s(parent > 0 ? "SELECT clipGroupOrder FROM Main WHERE lParentID = ? ORDER BY clipGroupOrder DESC LIMIT 1"
                      : "SELECT clipOrder FROM Main ORDER BY clipOrder DESC LIMIT 1");
    s.Int(1, parent);
    return s.Row() ? s.D(0) + 1 : 0;
}

static int64_t ParentOf(int64_t id) {
    Stmt s("SELECT lParentID FROM Main WHERE lID = ?");
    s.Int(1, id);
    return s.Row() && !s.IsNull(0) ? s.I64(0) : -1;
}

// Ditto's CRC32 (Clip.cpp GenerateCRC with AdjustClipsForCRC on).
static void RtfDeleteParam(std::string& s, const std::string& find, bool digits) {  // Misc.cpp:1414
    size_t start = 0;
    while ((start = s.find(find, start)) != s.npos) {
        if (start > 0 && s[start - 1] == '\\') { start++; continue; }
        size_t inner = start + find.size(), end = inner;
        if (digits) {
            while (end < s.size() && isdigit((unsigned char)s[end])) end++;
            if (end == s.size()) break;
            if (end == inner) { start++; continue; }
        }
        s.erase(start, end - start);
    }
}

static void RtfRemoveSection(std::string& s, const std::string& section) {  // Misc.cpp:1472
    size_t start = s.find(section);
    if (start == s.npos) return;
    int depth = 0;
    for (size_t pos = start + 1; pos < s.size(); pos++) {
        if (s[pos] == '{') depth++;
        if (s[pos] == '}') {
            if (depth > 0) depth--;
            else { s.erase(start, pos - start + 1); return; }
        }
    }
}

static uint32_t Crc32(const void* data, size_t n, uint32_t crc) {
    static uint32_t table[256];
    if (!table[1])
        for (uint32_t i = 0; i < 256; i++) {
            uint32_t c = i;
            for (int k = 0; k < 8; k++) c = c & 1 ? (c >> 1) ^ 0xEDB88320u : c >> 1;
            table[i] = c;
        }
    auto p = static_cast<const unsigned char*>(data);
    for (size_t i = 0; i < n; i++) crc = (crc >> 8) ^ table[(crc ^ p[i]) & 0xFF];
    return crc;
}

// Ditto hashes formats in its supported-types order (Types table, else its default list), not the stored order.
static std::vector<std::wstring> g_types;

static void LoadTypes() {
    g_types.clear();
    Stmt s("SELECT TypeText FROM Types ORDER BY lID");
    while (s.Row()) g_types.push_back(s.W(0));
    if (g_types.empty()) g_types = {L"CF_TEXT", L"Rich Text Format", L"CF_UNICODETEXT", L"CF_HDROP", L"CF_DIB", L"HTML Format", L"PNG"};
}

static int32_t ClipCrc(const std::vector<ClipFormat>& unordered) {
    std::vector<const ClipFormat*> formats;
    for (auto& f : unordered) formats.push_back(&f);
    auto rank = [](const ClipFormat* f) {
        for (size_t i = 0; i < g_types.size(); i++)
            if (!_wcsicmp(g_types[i].c_str(), f->name.c_str())) return i;
        return g_types.size();
    };
    std::stable_sort(formats.begin(), formats.end(), [&](auto a, auto b) { return rank(a) < rank(b); });
    uint32_t crc = 0xFFFFFFFF;
    for (auto* fp : formats) {
        const ClipFormat& f = *fp;
        const std::string& d = f.data;
        size_t n = d.size();
        if (f.name == L"Rich Text Format") {
            std::string rtf(d.c_str(), strnlen(d.c_str(), d.size()));
            RtfRemoveSection(rtf, "{\\*\\datastore");
            RtfDeleteParam(rtf, "\\rsid", true);
            RtfDeleteParam(rtf, "\\insrsid", true);
            RtfDeleteParam(rtf, "\\mdispDef1", false);
            crc = Crc32(rtf.data(), rtf.size(), crc);
            continue;
        }
        if (f.name == L"CF_TEXT") n = std::min(n, strnlen(d.data(), n) + 1);
        else if (f.name == L"CF_UNICODETEXT")
            n = std::min(n, (wcsnlen(reinterpret_cast<const wchar_t*>(d.data()), n / 2) + 1) * 2);
        crc = Crc32(d.data(), n, crc);
    }
    return (int32_t)~crc;
}

// Like ClipCrc but independent of this database's Types order and locale: formats sorted by
// name, so both ends of a sync compute the same value from the same bytes.
static int32_t SyncCrc(const std::vector<ClipFormat>& unordered) {
    std::vector<const ClipFormat*> formats;
    for (auto& f : unordered) formats.push_back(&f);
    std::stable_sort(formats.begin(), formats.end(), [](const ClipFormat* a, const ClipFormat* b) {
        return _wcsicmp(a->name.c_str(), b->name.c_str()) < 0;
    });
    uint32_t crc = 0xFFFFFFFF;
    for (auto* fp : formats) {
        const ClipFormat& f = *fp;
        crc = Crc32(f.name.c_str(), f.name.size() * sizeof(wchar_t), crc);
        crc = Crc32("\x1f", 1, crc);
        const std::string& d = f.data;
        size_t n = d.size();
        if (f.name == L"Rich Text Format") {
            std::string rtf(d.c_str(), strnlen(d.c_str(), d.size()));
            RtfRemoveSection(rtf, "{\\*\\datastore");
            RtfDeleteParam(rtf, "\\rsid", true);
            RtfDeleteParam(rtf, "\\insrsid", true);
            RtfDeleteParam(rtf, "\\mdispDef1", false);
            crc = Crc32(rtf.data(), rtf.size(), crc);
            continue;
        }
        if (f.name == L"CF_TEXT") n = std::min(n, strnlen(d.data(), n) + 1);
        else if (f.name == L"CF_UNICODETEXT")
            n = std::min(n, (wcsnlen(reinterpret_cast<const wchar_t*>(d.data()), n / 2) + 1) * 2);
        crc = Crc32(d.data(), n, crc);
    }
    return (int32_t)~crc;
}

static std::vector<ClipFormat> StoredFormats(int64_t id) {
    std::vector<ClipFormat> out;
    Stmt s("SELECT strClipBoardFormat, ooData FROM Data WHERE lParentID = ? ORDER BY lID");
    s.Int(1, id);
    while (s.Row()) out.push_back({FormatIdFromName(s.W(0)), s.W(0), s.B(1)});
    return out;
}

static bool InsertFormats(int64_t id, const std::vector<ClipFormat>& formats) {
    for (auto& f : formats) {
        Stmt s("INSERT INTO Data (lParentID, strClipBoardFormat, ooData) VALUES (?, ?, ?)");
        if (!s.Int(1, id).Str(2, f.name).Blob(3, f.data).Run()) return false;
    }
    return true;
}

static std::wstring Desc(const std::wstring& text) {  // up to the first NUL, Left(500)
    return text.substr(0, std::min(text.find(L'\0'), (size_t)500));
}

static bool IsKeepForever(const Stmt& s, int shortcut, int dontDelete, int parent, int sticky, int groupSticky) {
    return s.I64(shortcut) != 0 || s.I64(dontDelete) != 0 || s.I64(parent) > 0 || s.D(sticky) != kNotSticky ||
           s.D(groupSticky) != kNotSticky;
}

static bool DeleteIds(const std::vector<int64_t>& ids) {
    for (int64_t id : ids) {
        Stmt s("DELETE FROM Main WHERE lID = ?");
        if (!s.Int(1, id).Run()) return false;
    }
    return true;
}

}  // namespace dbx

using namespace dbx;

// ---------------------------------------------------------------------------
// Contract
// ---------------------------------------------------------------------------
// A database copied from Ditto starts with auto_vacuum off, so deleted clips never hand their room
// back and the file only grows. One VACUUM switches it to incremental. It rewrites the file and
// loses nothing, so it runs only when the file is within the "compactMaxMB" setting and the drive
// has room for the copy and its log. Bigger files are left alone and noted in the log.
static void Db_CompactOnce(sqlite3* db, const std::wstring& path) {
    if (QueryInt(db, "PRAGMA auto_vacuum", -1) != 0) return;
    WIN32_FILE_ATTRIBUTE_DATA fa{};
    if (!GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &fa)) return;
    uint64_t size = ((uint64_t)fa.nFileSizeHigh << 32) | fa.nFileSizeLow;
    uint64_t limit = (uint64_t)g_set.compactMaxMB * 1024 * 1024;
    if (size <= (1u << 20)) {  // Tiny file: just switch the mode, the rewrite is instant.
        if (!Exec(db, "PRAGMA auto_vacuum = 2") || !Exec(db, "VACUUM")) g_err.clear();
        return;
    }
    if (size > limit) {
        Wh_Log(L"db: file is %llu MB and does not give back room; not rewritten (limit %d MB)",
               (unsigned long long)(size >> 20), g_set.compactMaxMB);
        return;
    }
    ULARGE_INTEGER avail{};
    if (!GetDiskFreeSpaceExW(StoragePath().c_str(), &avail, nullptr, nullptr) || avail.QuadPart < size * 3 + (64ull << 20)) {
        Wh_Log(L"db: not enough free disk room to rewrite the %llu MB file, skipped", (unsigned long long)(size >> 20));
        return;
    }
    ULONGLONG t0 = GetTickCount64();
    bool ok = Exec(db, "PRAGMA temp_store = FILE") && Exec(db, "PRAGMA auto_vacuum = 2") && Exec(db, "VACUUM") &&
              Exec(db, "PRAGMA wal_checkpoint(TRUNCATE)");
    Exec(db, "PRAGMA temp_store = MEMORY");
    if (!ok) g_err.clear();
    Wh_Log(L"db: rewrote the %llu MB file so it can shrink: %s in %llu ms", (unsigned long long)(size >> 20),
           ok ? L"done" : L"failed, nothing lost", GetTickCount64() - t0);
}

int g_dittoFirstRunCount = -1;

// Adds a Ditto database to ours. Ditto's file is only read (a private copy is made first, the same
// way the first-run import does it). A clip is skipped when we already hold one with the same
// content (Ditto's CRC, which we compute the same way) in the same place; a group is reused when
// one of the same name already sits under the same parent. Brought-over clips go below the clips
// already here, keep their order, pins and groups, and are never sent to other computers.
std::wstring Db_DittoPath() { return dbx::FindDittoDb(); }

DittoMergeResult Db_MergeDitto(const std::wstring& src) {
    DittoMergeResult r;
    r.src = src;
    if (!g_db || src.empty()) return r;
    std::wstring tmp = StoragePath() + L"\\ditto.merge.tmp";
    DeleteDbFiles(tmp);
    ULONGLONG t0 = GetTickCount64();
    bool copied = false;
    if (sqlite3* s = OpenFile(ReadOnlyUri(src), kOpenReadOnly | kOpenUri)) {
        api.busy_timeout(s, 10000);
        copied = QueryInt(s, "SELECT COUNT(*) FROM sqlite_master WHERE type = 'table' AND name = 'Main'", 0) == 1 &&
                 Exec(s, ("VACUUM INTO " + SqlQuote(WideToUtf8(tmp))).c_str());
        api.close_v2(s);
    }
    if (!copied) {
        if (g_err.empty()) g_err = L"Could not read Ditto's database.";
        Wh_Log(L"db: Ditto merge could not copy %s (%s)", src.c_str(), g_err.c_str());
        DeleteDbFiles(tmp);
        return r;
    }
    // Bring the copy up to our schema first, so every column exists whatever Ditto version wrote it.
    if (sqlite3* t = OpenFile(WideToUtf8(tmp), kOpenReadWrite)) {
        copied = Exec(t, "BEGIN") && EnsureSchema(t) && Exec(t, "COMMIT");
        api.close_v2(t);
    } else copied = false;
    if (!copied || !Exec(g_db, ("ATTACH DATABASE " + SqlQuote(WideToUtf8(tmp)) + " AS dm").c_str())) {
        DeleteDbFiles(tmp);
        return r;
    }
    const char* cols =
        "lDate, mText, lShortCut, lDontAutoDelete, CRC, bIsGroup, lParentID, QuickPasteText, clipOrder, clipGroupOrder, "
        "globalShortCut, lastPasteDate, stickyClipOrder, stickyClipGroupOrder, MoveToGroupShortCut, GlobalMoveToGroupShortCut";
    bool ok = Exec(g_db, "BEGIN IMMEDIATE");
    int64_t maxBefore = QueryInt(g_db, "SELECT COALESCE(MAX(lID), 0) FROM main.Main");
    ok = ok && Exec(g_db, "CREATE TEMP TABLE IF NOT EXISTS dmap(old INTEGER PRIMARY KEY, new INTEGER, added INTEGER);"
                          "DELETE FROM temp.dmap;");
    // Offsets that put Ditto's clips under ours, keeping Ditto's own order among them.
    double offMain = 0, offGroup = 0;
    if (ok && QueryInt(g_db, "SELECT COUNT(*) FROM main.Main") > 0) {
        Stmt o("SELECT (SELECT MIN(clipOrder) FROM main.Main) - (SELECT MAX(clipOrder) FROM dm.Main) - 1, "
               "(SELECT MIN(clipGroupOrder) FROM main.Main) - (SELECT MAX(clipGroupOrder) FROM dm.Main) - 1", g_db, false);
        if (o.Row()) {
            offMain = o.IsNull(0) ? 0 : std::min(0.0, o.D(0));
            offGroup = o.IsNull(1) ? 0 : std::min(0.0, o.D(1));
        }
    }
    // Groups first, parents before children, so a child's parent is already mapped.
    if (ok) {
        std::vector<std::pair<int64_t, int64_t>> groups;  // (old id, old parent)
        {
            Stmt g("SELECT lID, COALESCE(lParentID, -1) FROM dm.Main WHERE bIsGroup = 1 ORDER BY lID", g_db, false);
            if (!g) { ok = false; Wh_Log(L"db: Ditto merge: dm.Main group list needs lID, lParentID and bIsGroup, but Ditto's database does not have them (%s)", g_err.c_str()); }
            while (g.Row()) groups.push_back({g.I64(0), g.I64(1)});
        }
        std::map<int64_t, int64_t> map;
        for (size_t pass = 0; ok && !groups.empty() && pass < 64; pass++) {
            std::vector<std::pair<int64_t, int64_t>> later;
            for (auto [oldId, oldParent] : groups) {
                int64_t parent = -1;
                if (oldParent > 0) {
                    auto it = map.find(oldParent);
                    bool parentExists = false;
                    {
                        Stmt pe("SELECT 1 FROM dm.Main WHERE bIsGroup = 1 AND lID = ?", g_db, false);
                        parentExists = pe.Int(1, oldParent).Row();
                    }
                    if (it == map.end() && parentExists) { later.push_back({oldId, oldParent}); continue; }
                    if (it != map.end()) parent = it->second;
                }
                int64_t newId = 0;
                bool added = false;
                {
                    Stmt same("SELECT m.lID FROM main.Main m, dm.Main d WHERE d.lID = ? AND m.bIsGroup = 1 "
                              "AND m.mText = d.mText AND (CASE WHEN m.lParentID > 0 THEN m.lParentID ELSE -1 END) = ? LIMIT 1", g_db, false);
                    if (same.Int(1, oldId).Int(2, parent).Row()) newId = same.I64(0);
                }
                if (!newId) {
                    std::string insSql = std::string("INSERT INTO main.Main(") + cols + ") SELECT " +
                             "lDate, mText, lShortCut, lDontAutoDelete, CRC, bIsGroup, ?2, QuickPasteText, clipOrder + ?3, "
                             "clipGroupOrder + ?4, globalShortCut, lastPasteDate, stickyClipOrder, stickyClipGroupOrder, "
                             "MoveToGroupShortCut, GlobalMoveToGroupShortCut FROM dm.Main WHERE lID = ?1";
                    Stmt ins(insSql.c_str(), g_db, false);
                    ok = ins.Int(1, oldId).Int(2, parent).Dbl(3, offMain).Dbl(4, offGroup).Run();
                    newId = api.last_insert_rowid(g_db);
                    added = true;
                    r.groups++;
                }
                map[oldId] = newId;
                Stmt m("INSERT OR REPLACE INTO temp.dmap(old, new, added) VALUES(?, ?, ?)", g_db, false);
                ok = ok && m.Int(1, oldId).Int(2, newId).Int(3, added).Run();
                if (!ok) break;
            }
            if (later.size() == groups.size()) {  // A loop in Ditto's parents: put the rest at the top level.
                for (auto& g : later) g.second = -1;
            }
            groups = std::move(later);
        }
        if (ok && !groups.empty())
            Wh_Log(L"db: Ditto merge: %d group(s) nested too deep were skipped", (int)groups.size());
    }
    // Clips: one INSERT ... SELECT each, so an image is copied without passing through memory twice.
    if (ok) {
        std::vector<std::tuple<int64_t, int64_t, int64_t>> clips;  // (old id, old parent, crc)
        {
            Stmt c("SELECT lID, COALESCE(lParentID, -1), COALESCE(CRC, 0) FROM dm.Main WHERE bIsGroup = 0 ORDER BY lID", g_db, false);
            if (!c) { ok = false; Wh_Log(L"db: Ditto merge: dm.Main clip list needs lID, lParentID, CRC and bIsGroup, but Ditto's database does not have them (%s)", g_err.c_str()); }
            while (c.Row()) clips.push_back({c.I64(0), c.I64(1), c.I64(2)});
        }
        for (auto [oldId, oldParent, crc] : clips) {
            int64_t parent = -1;
            if (oldParent > 0) {
                Stmt p("SELECT new FROM temp.dmap WHERE old = ?", g_db, false);
                if (p.Int(1, oldParent).Row()) parent = p.I64(0);
            }
            bool have = false;
            if (crc) {
                Stmt same("SELECT 1 FROM main.Main WHERE CRC = ? AND bIsGroup = 0 AND (CASE WHEN lParentID > 0 THEN lParentID ELSE -1 END) = ? LIMIT 1");
                have = same.Int(1, crc).Int(2, parent).Row();
            } else {
                Stmt same("SELECT 1 FROM main.Main m, dm.Main d WHERE d.lID = ? AND m.bIsGroup = 0 AND m.mText = d.mText "
                          "AND (CASE WHEN m.lParentID > 0 THEN m.lParentID ELSE -1 END) = ? LIMIT 1", g_db, false);
                have = same.Int(1, oldId).Int(2, parent).Row();
            }
            if (have) { r.skipped++; continue; }
            std::string insSql = std::string("INSERT INTO main.Main(") + cols + ") SELECT " +
                     "lDate, mText, lShortCut, lDontAutoDelete, CRC, 0, ?2, QuickPasteText, clipOrder + ?3, "
                     "clipGroupOrder + ?4, globalShortCut, lastPasteDate, stickyClipOrder, stickyClipGroupOrder, "
                     "MoveToGroupShortCut, GlobalMoveToGroupShortCut FROM dm.Main WHERE lID = ?1";
            Stmt ins(insSql.c_str(), g_db, false);
            ok = ins.Int(1, oldId).Int(2, parent).Dbl(3, offMain).Dbl(4, offGroup).Run();
            int64_t newId = api.last_insert_rowid(g_db);
            Stmt data("INSERT INTO main.Data(lParentID, strClipBoardFormat, ooData) "
                      "SELECT ?1, strClipBoardFormat, ooData FROM dm.Data WHERE lParentID = ?2 ORDER BY lID", g_db, false);
            ok = ok && data.Int(1, newId).Int(2, oldId).Run();
            Stmt m("INSERT OR REPLACE INTO temp.dmap(old, new, added) VALUES(?, ?, 1)", g_db, false);
            ok = ok && m.Int(1, oldId).Int(2, newId).Run();
            if (!ok) break;
            r.added++;
        }
    }
    // Ditto's shortcuts come along only where none of ours already uses them.
    ok = ok && Exec(g_db,
        "UPDATE main.Main SET lShortCut = 0 WHERE lID IN (SELECT new FROM temp.dmap WHERE added = 1) AND lShortCut > 0 "
        "AND EXISTS (SELECT 1 FROM main.Main o WHERE o.lShortCut = main.Main.lShortCut AND o.lID NOT IN (SELECT new FROM temp.dmap));"
        "UPDATE main.Main SET MoveToGroupShortCut = 0 WHERE lID IN (SELECT new FROM temp.dmap WHERE added = 1) AND MoveToGroupShortCut > 0 "
        "AND EXISTS (SELECT 1 FROM main.Main o WHERE o.MoveToGroupShortCut = main.Main.MoveToGroupShortCut AND o.lID NOT IN (SELECT new FROM temp.dmap));"
        // Old history stays on this computer: Sync never sends these on.
        "INSERT OR IGNORE INTO main.ScmSyncRemote(clipID) SELECT new FROM temp.dmap WHERE added = 1;"
        "DELETE FROM temp.dmap;");
    if (ok) ok = Exec(g_db, "COMMIT");
    if (!ok) {
        Exec(g_db, "ROLLBACK");
        r.added = r.skipped = r.groups = 0;
    }
    if (Exec(g_db, "DETACH DATABASE dm")) DeleteDbFiles(tmp);
    else Wh_Log(L"db: Ditto merge: could not detach the temp copy, it stays attached (%s)", g_err.c_str());
    r.ok = ok;
    if (ok) {
        SetState(L"ImportedFromDitto", 1);
        g_gen++;
    }
    Wh_Log(L"db: Ditto merge from %s: %s, %d clips added, %d already here, %d groups added, %llu ms (max id before %lld)",
           src.c_str(), ok ? L"done" : L"failed, nothing changed", r.added, r.skipped, r.groups, GetTickCount64() - t0,
           (long long)maxBefore);
    return r;
}

bool Db_Open() {
    if (g_db) return true;
    if (!LoadApi()) return false;
    std::wstring path = StoragePath() + L"\\clips.db";
    if (StoragePath().empty()) { g_err = L"No storage folder."; return false; }
    if (!FileExists(path)) {
        std::wstring src = DittoDbPath();
        if (src.empty()) Wh_Log(L"db: no Ditto database found, starting empty");
        else if (ImportDitto(src, path)) {
            SetState(L"ImportedFromDitto", 1);
            if (sqlite3* t = OpenFile(WideToUtf8(path), kOpenReadOnly)) {
                int64_t n = QueryInt(t, "SELECT COUNT(*) FROM Main WHERE bIsGroup = 0", -1);
                if (n >= 0) g_dittoFirstRunCount = (int)n;
                api.close_v2(t);
            }
        } else DeleteDbFiles(path);
    }
    ULONGLONG t0 = GetTickCount64();
    sqlite3* db = OpenFile(WideToUtf8(path), kOpenReadWrite | kOpenCreate);
    if (!db) return false;
    if (!Exec(db, "PRAGMA journal_mode = WAL; PRAGMA synchronous = NORMAL; PRAGMA cache_size = -32768; PRAGMA temp_store = MEMORY;") ||
        !Exec(db, "BEGIN IMMEDIATE") || !EnsureSchema(db) || !Exec(db, "COMMIT") ||
        // Ditto's full auto-vacuum moves megabytes per deleted image at commit; incremental lets
        // Db_Cleanup return the space in short steps. Ditto still opens the file fine.
        (QueryInt(db, "PRAGMA auto_vacuum") == 1 && !Exec(db, "PRAGMA auto_vacuum = 2")) ||
        api.create_function_v2(db, "scm_match", 2, kUtf16Le, nullptr, MatchFn, nullptr, nullptr, nullptr) != kOk) {
        if (g_err.empty()) SetErr(db, "Could not set up the database");
        api.close_v2(db);
        return false;
    }
    Db_CompactOnce(db, path);
    g_db = db;
    g_gen++;
    LoadTypes();
    Wh_Log(L"db: opened %s in %llu ms", path.c_str(), GetTickCount64() - t0);
    return true;
}

void Db_Close() {
    if (!g_db) return;
    for (auto& [sql, s] : g_cache) api.finalize(s);
    g_cache.clear();
    api.close_v2(g_db);
    g_db = nullptr;
    g_hits = {};
}

bool Db_IsOpen() { return g_db != nullptr; }
std::wstring Db_LastError() { return g_err; }

int Db_CountClips(const ClipQuery& q) {
    if (!g_db) return 0;
    if (!q.search.empty()) return (int)SearchIds(q).size();
    std::string sql = q.groupId > 0 ? "SELECT COUNT(Main.lID) FROM Main WHERE Main.lParentID = ?1"
                                    : "SELECT COUNT(Main.lID) FROM Main WHERE Main.bIsGroup = 0";
    sql += FilterSql(q.filter);
    Stmt s(sql);
    if (q.groupId > 0) s.Int(1, q.groupId);
    return s.Row() ? (int)s.I64(0) : 0;
}

std::vector<ClipRow> Db_QueryClips(const ClipQuery& q, int offset, int limit) {
    std::vector<ClipRow> out;
    if (!g_db || limit <= 0 || offset < 0) return out;
    bool group = q.groupId > 0;
    if (!q.search.empty()) {
        const auto& ids = SearchIds(q);
        size_t first = std::min<size_t>(offset, ids.size());
        size_t last = std::min(ids.size(), first + (size_t)limit);
        if (first < last) {
            std::string sql = DBX_ROW_COLS "WHERE Main.lID IN (";
            for (size_t i = first; i < last; i++) {
                if (i > first) sql += ',';
                sql += std::to_string(ids[i]);
            }
            sql += ')';
            std::vector<ClipRow> rows;
            {
                Stmt s(sql);  // One query for the whole page instead of one per row.
                while (s.Row()) rows.push_back(ReadRow(s, group));
            }
            // The IN list does not keep the search order; put the page back in order.
            for (size_t i = first; i < last; i++)
                for (auto& r : rows)
                    if (r.id == ids[i]) { out.push_back(std::move(r)); break; }
        }
        return out;
    }
    std::string sql = group ? DBX_ROW_COLS "WHERE Main.lParentID = ?3" : DBX_ROW_COLS "WHERE Main.bIsGroup = 0";
    sql += FilterSql(q.filter);
    sql += group ? " ORDER BY Main.stickyClipGroupOrder DESC, Main.bIsGroup ASC, Main.clipGroupOrder DESC LIMIT ?1 OFFSET ?2"
                 : " ORDER BY Main.stickyClipOrder DESC, Main.bIsGroup ASC, Main.clipOrder DESC LIMIT ?1 OFFSET ?2";
    Stmt s(sql);
    s.Int(1, limit).Int(2, offset);
    if (group) s.Int(3, q.groupId);
    while (s.Row()) out.push_back(ReadRow(s, group));
    return out;
}

bool Db_GetClipRow(int64_t id, ClipRow& out) { return g_db && RowById(id, out, false); }

// How much a clip holds and whether it has a file list, without loading it.
bool Db_ClipWeight(int64_t id, uint64_t& bytes, bool& hasFiles) {
    bytes = 0;
    hasFiles = false;
    if (!g_db) return false;
    Stmt s("SELECT COALESCE(SUM(length(ooData)), 0), "
           "COALESCE(MAX(strClipBoardFormat = 'CF_HDROP' COLLATE NOCASE), 0) FROM Data WHERE lParentID = ?");
    if (!s.Int(1, id).Row()) return false;
    bytes = (uint64_t)s.I64(0);
    hasFiles = s.I64(1) != 0;
    return true;
}

bool Db_GetClipData(int64_t id, ClipData& out) {
    if (!g_db) return false;
    Stmt s("SELECT mText FROM Main WHERE lID = ?");
    if (!s.Int(1, id).Row()) return false;
    out = {};
    out.description = s.W(0);
    out.formats = StoredFormats(id);
    return true;
}

bool Db_GetFormat(int64_t id, const std::wstring& formatName, std::string& out) {
    if (!g_db) return false;
    Stmt s("SELECT ooData FROM Data WHERE lParentID = ? AND strClipBoardFormat = ? COLLATE NOCASE ORDER BY lID LIMIT 1");
    if (!s.Int(1, id).Str(2, formatName).Row()) return false;
    out = s.B(0);
    return true;
}

std::wstring Db_GetClipText(int64_t id) {
    std::string d;
    if (Db_GetFormat(id, L"CF_UNICODETEXT", d)) {
        auto p = reinterpret_cast<const wchar_t*>(d.data());
        return std::wstring(p, wcsnlen(p, d.size() / 2));
    }
    if (Db_GetFormat(id, L"CF_TEXT", d)) {
        int n = (int)strnlen(d.data(), d.size());
        std::wstring w(MultiByteToWideChar(CP_ACP, 0, d.data(), n, nullptr, 0), L'\0');
        MultiByteToWideChar(CP_ACP, 0, d.data(), n, w.data(), (int)w.size());
        return w;
    }
    if (Db_GetFormat(id, L"CF_HDROP", d) && d.size() >= sizeof(DROPFILES)) {
        auto df = reinterpret_cast<const DROPFILES*>(d.data());
        std::wstring out;
        for (size_t pos = df->pFiles; pos < d.size();) {
            std::wstring name;
            if (df->fWide) {
                auto p = reinterpret_cast<const wchar_t*>(d.data() + pos);
                name.assign(p, wcsnlen(p, (d.size() - pos) / 2));
                pos += (name.size() + 1) * 2;
            } else {
                std::string a(d.data() + pos, strnlen(d.data() + pos, d.size() - pos));
                pos += a.size() + 1;
                name.assign(MultiByteToWideChar(CP_ACP, 0, a.data(), (int)a.size(), nullptr, 0), L'\0');
                MultiByteToWideChar(CP_ACP, 0, a.data(), (int)a.size(), name.data(), (int)name.size());
            }
            if (name.empty()) break;
            if (!out.empty()) out += L"\r\n";
            out += name;
        }
        return out;
    }
    ClipRow r;
    return Db_GetClipRow(id, r) ? r.text : std::wstring();
}

// Best effort: a clip without a known app just shows no app name. lastCopy is when it was last copied,
// so a repeat copy that moved an old clip to the top shows its new age.
static void SaveSource(int64_t id, const std::wstring& app) {
    Stmt s("INSERT OR REPLACE INTO ScmSource(clipID, app, lastCopy) VALUES(?1, NULLIF(?2, ''), ?3)");
    s.Int(1, id).Str(2, app).Int(3, UnixNow()).Run();
}

static void MarkSync(int64_t id, int32_t syncCrc) {
    Stmt s("INSERT OR REPLACE INTO ScmSync(clipID, crc) VALUES(?1, ?2)");
    s.Int(1, id).Int(2, syncCrc).Run();
}

// -- Pin sync -------------------------------------------------------------------
static int64_t PinStamp() {
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    return (int64_t)((((uint64_t)ft.dwHighDateTime << 32) | ft.dwLowDateTime) / 10000);
}

// A clip's sync content id, worked out and stored when the clip is older than sync.
static bool ClipSyncCrc(int64_t id, int32_t& crc) {
    {
        Stmt s("SELECT crc FROM ScmSync WHERE clipID = ?");
        if (s.Int(1, id).Row()) {
            crc = (int32_t)s.I64(0);
            return true;
        }
    }
    ClipData clip;
    if (!Db_GetClipData(id, clip) || clip.formats.empty()) return false;
    crc = SyncCrc(clip.formats);
    MarkSync(id, crc);
    return true;
}

static void PutPinRow(int32_t crc, bool pinned, double order, int64_t stamp) {
    Stmt s("INSERT OR REPLACE INTO ScmPinSync(crc, pinned, sortKey, stamp) VALUES(?1, ?2, ?3, ?4)");
    s.Int(1, crc).Int(2, pinned ? 1 : 0).Dbl(3, order).Int(4, stamp).Run();
}

// After a pin change here: note this clip's pin state for the other computers.
static void PinRecord(int64_t id, int64_t stamp) {
    double order = kNotSticky;
    {
        Stmt s("SELECT stickyClipOrder FROM Main WHERE lID = ? AND bIsGroup = 0");
        if (!s.Int(1, id).Row()) return;
        if (!s.IsNull(0)) order = s.D(0);
    }
    int32_t crc;
    if (ClipSyncCrc(id, crc)) PutPinRow(crc, order != kNotSticky, order, stamp);
}

// Pins made before pin sync existed join with the oldest stamp, so any real change wins over them.
static void PinSeed() {
    std::vector<int64_t> ids;
    {
        Stmt s("SELECT lID FROM Main WHERE bIsGroup = 0 AND stickyClipOrder <> -(2147483647) AND NOT EXISTS "
               "(SELECT 1 FROM ScmPinSync p JOIN ScmSync y ON y.crc = p.crc WHERE y.clipID = Main.lID)");
        while (s.Row()) ids.push_back(s.I64(0));
    }
    for (int64_t id : ids) PinRecord(id, 1);
}

// Pin or unpin every clip here with this content id. True when one changed.
static bool ApplyPinTo(int32_t crc, bool pinned, double order) {
    double v = pinned ? (order == kNotSticky ? 1 : order) : kNotSticky;
    Stmt s("UPDATE Main SET stickyClipOrder = ?1 WHERE bIsGroup = 0 AND stickyClipOrder IS NOT ?1 AND "
           "lID IN (SELECT clipID FROM ScmSync WHERE crc = ?2)");
    return s.Dbl(1, v).Int(2, crc).Run() && api.changes(g_db) > 0;
}

// A clip just arrived: give it the pin state another computer already sent for it.
static void ApplyKnownPin(int32_t crc) {
    bool pinned;
    double order;
    {
        Stmt s("SELECT pinned, sortKey FROM ScmPinSync WHERE crc = ?");
        if (!s.Int(1, crc).Row()) return;
        pinned = s.I64(0) != 0;
        order = s.D(1);
    }
    ApplyPinTo(crc, pinned, order);
}

// Clips older than sync have no content id yet. When a pin from the other computer matches
// nothing, work out the ids of the newest such clips once, then try again.
static bool g_pinBackfilled = false;
static void PinBackfill() {
    if (g_pinBackfilled) return;
    g_pinBackfilled = true;
    std::vector<int64_t> ids;
    {
        Stmt s("SELECT lID FROM Main WHERE bIsGroup = 0 AND lID NOT IN (SELECT clipID FROM ScmSync) AND "
               "(SELECT COALESCE(SUM(length(ooData)), 0) FROM Data WHERE lParentID = Main.lID) <= 4194304 "
               "ORDER BY lID DESC LIMIT 1500");
        while (s.Row()) ids.push_back(s.I64(0));
    }
    int32_t crc;
    for (int64_t id : ids) ClipSyncCrc(id, crc);
    if (!ids.empty()) Wh_Log(L"Sync: worked out content ids for %zu older clips", ids.size());
}

static bool PinMatchesClip(int32_t crc) {
    Stmt s("SELECT 1 FROM ScmSync WHERE crc = ? LIMIT 1");
    return s.Int(1, crc).Row();
}

int64_t Db_SaveClip(const ClipData& clip) {
    if (!g_db || clip.formats.empty()) return 0;
    int32_t crc = ClipCrc(clip.formats);
    int32_t syncCrc = SyncCrc(clip.formats);
    Txn t;
    if (!t) return 0;
    if (!g_set.allowDuplicates) {  // Clip.cpp AddToDB / FindDuplicate: only clipOrder moves
        Stmt dup("SELECT lID FROM Main WHERE CRC = ? AND bIsGroup = 0 LIMIT 1");
        if (dup.Int(1, crc).Row()) {
            int64_t id = dup.I64(0);
            Stmt up("UPDATE Main SET clipOrder = ? WHERE lID = ?");
            if (!up.Dbl(1, NewOrder(-1)).Int(2, id).Run()) return 0;
            SaveSource(id, clip.sourceApp);
            MarkSync(id, syncCrc);
            return t.Commit() ? id : 0;
        }
    }
    int64_t now = UnixNow();
    Stmt ins("INSERT INTO Main (lDate, mText, lShortCut, lDontAutoDelete, CRC, bIsGroup, lParentID, QuickPasteText, clipOrder, "
             "clipGroupOrder, globalShortCut, lastPasteDate, stickyClipOrder, stickyClipGroupOrder, MoveToGroupShortCut, "
             "GlobalMoveToGroupShortCut) VALUES (?1, ?2, 0, 0, ?3, 0, -1, '', ?4, 0, 0, ?1, -(2147483647), -(2147483647), 0, 0)");
    if (!ins.Int(1, now).Str(2, Desc(clip.description)).Int(3, crc).Dbl(4, NewOrder(-1)).Run()) return 0;
    int64_t id = api.last_insert_rowid(g_db);
    if (!InsertFormats(id, clip.formats)) return 0;
    SaveSource(id, clip.sourceApp);
    MarkSync(id, syncCrc);
    ApplyKnownPin(syncCrc);  // Pinned on the other computer before it was copied here.
    return t.Commit() ? id : 0;
}

// clipOrder for a clip copied at `when`: just above the newest clip here that is not newer.
static double OrderForDate(int64_t when) {
    Stmt below("SELECT MAX(clipOrder) FROM Main WHERE lDate <= ?");
    if (!below.Int(1, when).Row() || below.IsNull(0)) {
        Stmt low("SELECT MIN(clipOrder) FROM Main");
        return low.Row() && !low.IsNull(0) ? low.D(0) - 1 : 0;
    }
    double a = below.D(0);
    Stmt above("SELECT MIN(clipOrder) FROM Main WHERE clipOrder > ?");
    if (!above.Dbl(1, a).Row() || above.IsNull(0)) return a + 1;
    return (a + above.D(0)) / 2;
}

// A clip that arrived from another computer: the same path as a copy made here (same dedupe,
// same transaction), but it is marked remote and never sent on again.
int64_t Db_SyncSaveRemote(const ClipData& clip, int32_t syncCrc, int64_t copiedAt) {
    if (!g_db || clip.formats.empty()) return 0;
    int64_t now = UnixNow();
    // A copy made in the last few minutes (or by an older build, which stamps the send time) acts
    // like a copy made here. Anything older is catch-up and keeps its place in time.
    bool fresh = copiedAt <= 0 || copiedAt > now - 300;
    Txn t;
    if (!t) return 0;
    int64_t id = 0;
    Stmt seen("SELECT clipID FROM ScmSync WHERE crc = ? LIMIT 1");
    if (seen.Int(1, syncCrc).Row()) id = seen.I64(0);
    if (id && !fresh) return t.Commit() ? id : 0;  // Already here; catch-up never reorders the list.
    if (!id && !g_set.allowDuplicates) {
        Stmt dup("SELECT lID FROM Main WHERE CRC = ? AND bIsGroup = 0 LIMIT 1");
        if (dup.Int(1, ClipCrc(clip.formats)).Row()) id = dup.I64(0);
    }
    if (id && !fresh) {  // Same content under another id: leave it where it is.
        MarkSync(id, syncCrc);
        ApplyKnownPin(syncCrc);
        return t.Commit() ? id : 0;
    }
    if (id && !g_set.allowDuplicates) {  // Same content again: only clipOrder moves, like a repeat copy.
        Stmt up("UPDATE Main SET clipOrder = ? WHERE lID = ?");
        if (!up.Dbl(1, NewOrder(-1)).Int(2, id).Run()) return 0;
        SaveSource(id, clip.sourceApp);
        MarkSync(id, syncCrc);
        ApplyKnownPin(syncCrc);
        return t.Commit() ? id : 0;
    }
    int64_t when = fresh ? now : copiedAt;
    double order = fresh ? NewOrder(-1) : OrderForDate(copiedAt);
    Stmt ins("INSERT INTO Main (lDate, mText, lShortCut, lDontAutoDelete, CRC, bIsGroup, lParentID, QuickPasteText, clipOrder, "
             "clipGroupOrder, globalShortCut, lastPasteDate, stickyClipOrder, stickyClipGroupOrder, MoveToGroupShortCut, "
             "GlobalMoveToGroupShortCut) VALUES (?1, ?2, 0, 0, ?3, 0, -1, '', ?4, 0, 0, ?1, -(2147483647), -(2147483647), 0, 0)");
    if (!ins.Int(1, when).Str(2, Desc(clip.description)).Int(3, ClipCrc(clip.formats)).Dbl(4, order).Run()) return 0;
    int64_t nid = api.last_insert_rowid(g_db);
    if (!InsertFormats(nid, clip.formats)) return 0;
    {
        Stmt s("INSERT OR REPLACE INTO ScmSource(clipID, app, lastCopy) VALUES(?1, NULLIF(?2, ''), ?3)");
        if (!s.Int(1, nid).Str(2, clip.sourceApp).Int(3, when).Run()) return 0;
    }
    MarkSync(nid, syncCrc);
    ApplyKnownPin(syncCrc);
    Stmt remote("INSERT OR REPLACE INTO ScmSyncRemote(clipID) VALUES(?)");
    if (!remote.Int(1, nid).Run()) return 0;
    return t.Commit() ? nid : 0;
}

std::vector<SyncPin> Db_SyncPins() {
    std::vector<SyncPin> out;
    if (!g_db) return out;
    {
        Txn t;
        if (!t) return out;
        PinSeed();
        t.Commit();
    }
    Stmt s("SELECT crc, pinned, sortKey, stamp FROM ScmPinSync ORDER BY stamp DESC LIMIT 4096");
    while (s.Row()) out.push_back({(int32_t)s.I64(0), s.I64(1) != 0, s.D(2), s.I64(3)});
    return out;
}

bool Db_SyncApplyPins(const std::vector<SyncPin>& pins) {
    if (!g_db) return false;
    Txn t;
    if (!t) return false;
    PinSeed();  // Our own old pins first, so an equal stamp from the other side cannot drop them.
    bool changed = false;
    for (const SyncPin& p : pins) {
        {
            Stmt have("SELECT stamp FROM ScmPinSync WHERE crc = ?");
            if (have.Int(1, p.crc).Row() && have.I64(0) >= p.stamp) continue;
        }
        PutPinRow(p.crc, p.pinned, p.order, p.stamp);
        if (p.pinned && !PinMatchesClip(p.crc)) PinBackfill();
        if (ApplyPinTo(p.crc, p.pinned, p.order)) changed = true;
    }
    return t.Commit() && changed;
}

int32_t Db_SyncCrc(const std::vector<ClipFormat>& formats) { return SyncCrc(formats); }

int64_t Db_SyncClipTime(int64_t id) {
    if (!g_db) return 0;
    Stmt s("SELECT COALESCE((SELECT lastCopy FROM ScmSource WHERE clipID = ?1), lDate) FROM Main WHERE lID = ?1");
    return s.Int(1, id).Row() && !s.IsNull(0) ? s.I64(0) : 0;
}

bool Db_SyncIsRemote(int64_t id) {
    if (!g_db) return false;
    Stmt s("SELECT 1 FROM ScmSyncRemote WHERE clipID = ?");
    return s.Int(1, id).Row();
}

int64_t Db_SyncOwedAfter(int64_t after) {
    if (!g_db) return 0;
    Stmt s("SELECT lID FROM Main WHERE lID > ? AND bIsGroup = 0 "
           "AND lID NOT IN (SELECT clipID FROM ScmSyncRemote) ORDER BY lID LIMIT 1");
    return s.Int(1, after).Row() ? s.I64(0) : 0;
}

int64_t Db_SyncMaxId() {
    if (!g_db) return 0;
    Stmt s("SELECT MAX(lID) FROM Main");
    return s.Row() && !s.IsNull(0) ? s.I64(0) : 0;
}

int64_t Db_SyncCursor(const std::wstring& peer, uint64_t historyBytes) {
    if (!g_db) return 0;
    Stmt have("SELECT lastId FROM ScmSyncPeer WHERE peer = ?");
    if (have.Str(1, peer).Row()) return have.I64(0);
    // New computer: walk back from the newest clip made here until the budget is spent.
    // length() reads the blob size from the record header, so this does not load the images.
    int64_t cursor = 0;
    uint64_t used = 0;
    Stmt walk("SELECT lID, (SELECT COALESCE(SUM(length(ooData)), 0) FROM Data WHERE lParentID = Main.lID) "
              "FROM Main WHERE bIsGroup = 0 AND lID NOT IN (SELECT clipID FROM ScmSyncRemote) ORDER BY lID DESC");
    while (walk.Row()) {
        uint64_t size = (uint64_t)walk.I64(1);
        if (used + size > historyBytes) {
            cursor = walk.I64(0);
            break;
        }
        used += size;
    }
    Db_SetSyncCursor(peer, cursor);
    return cursor;
}

void Db_SetSyncCursor(const std::wstring& peer, int64_t id) {
    if (!g_db) return;
    Stmt s("INSERT OR REPLACE INTO ScmSyncPeer(peer, lastId) VALUES(?1, ?2)");
    s.Str(1, peer).Int(2, id).Run();
}

bool Db_MoveToTop(int64_t id) {  // ProcessPaste.cpp:200
    if (!g_db) return false;
    int64_t parent = ParentOf(id);
    Txn t;
    Stmt s("UPDATE Main SET clipOrder = ?, lastPasteDate = ? WHERE lID = ?");
    if (!t || !s.Dbl(1, NewOrder(-1)).Int(2, UnixNow()).Int(3, id).Run()) return false;
    if (parent > 0) {
        Stmt g("UPDATE Main SET clipGroupOrder = ? WHERE lID = ?");
        if (!g.Dbl(1, NewOrder(parent)).Int(2, id).Run()) return false;
    }
    return t.Commit();
}

bool Db_DeleteClips(const std::vector<int64_t>& ids) {  // ClipIds.cpp DeleteIDs
    if (!g_db) return false;
    Txn t;
    if (!t) return false;
    for (int64_t id : ids) {
        Stmt s("UPDATE Main SET lParentID = -1 WHERE lParentID = ?");
        if (!s.Int(1, id).Run()) return false;
    }
    if (!DeleteIds(ids) || !t.Commit()) return false;
    Drain(g_db, 50);
    return true;
}

static bool UpdateOne(const char* sql, int64_t id, const std::function<void(Stmt&)>& bind) {
    if (!g_db) return false;
    Stmt s(sql);
    bind(s);
    s.Int(9, id);
    bool ok = s.Run() && api.changes(g_db) > 0;
    if (ok) g_gen++;
    return ok;
}

bool Db_SetDescription(int64_t id, const std::wstring& text) {
    return UpdateOne("UPDATE Main SET mText = ?1 WHERE lID = ?9", id, [&](Stmt& s) { s.Str(1, text); });
}

bool Db_SetQuickPasteText(int64_t id, const std::wstring& text) {
    return UpdateOne("UPDATE Main SET QuickPasteText = ?1 WHERE lID = ?9", id, [&](Stmt& s) { s.Str(1, text); });
}

bool Db_SetNeverDelete(int64_t id, bool on) {  // CopyProperties.cpp:441 stores the time it was set
    return UpdateOne("UPDATE Main SET lDontAutoDelete = ?1 WHERE lID = ?9", id, [&](Stmt& s) { s.Int(1, on ? UnixNow() : 0); });
}

bool Db_SetSticky(int64_t id, bool on, bool inGroup) {
    if (!g_db) return false;
    double order = kNotSticky;
    if (on) {
        Stmt s(inGroup ? "SELECT MAX(stickyClipGroupOrder) FROM Main WHERE lParentID = ? AND stickyClipGroupOrder <> -(2147483647)"
                       : "SELECT MAX(stickyClipOrder) FROM Main WHERE stickyClipOrder <> -(2147483647)");
        s.Int(1, ParentOf(id));
        order = s.Row() && !s.IsNull(0) ? s.D(0) + 1 : 1;
        if (order == 0) order = 1;
    }
    if (!UpdateOne(inGroup ? "UPDATE Main SET stickyClipGroupOrder = ?1 WHERE lID = ?9" : "UPDATE Main SET stickyClipOrder = ?1 WHERE lID = ?9",
                   id, [&](Stmt& s) { s.Dbl(1, order); }))
        return false;
    if (!inGroup) {
        PinRecord(id, PinStamp());
        Sync_OnPinsChanged();
    }
    return true;
}

bool Db_SetStickyOrder(const std::vector<int64_t>& idsTopFirst, bool inGroup) {
    if (!g_db || idsTopFirst.empty()) return false;
    // Higher order sorts first, so the top clip gets the largest number.
    Txn t;
    if (!t) return false;
    double order = (double)idsTopFirst.size();
    for (int64_t id : idsTopFirst) {
        if (!UpdateOne(inGroup ? "UPDATE Main SET stickyClipGroupOrder = ?1 WHERE lID = ?9"
                               : "UPDATE Main SET stickyClipOrder = ?1 WHERE lID = ?9",
                       id, [&](Stmt& s) { s.Dbl(1, order); }))
            return false;
        order -= 1;
    }
    if (!inGroup) {
        int64_t stamp = PinStamp();
        for (int64_t id : idsTopFirst) PinRecord(id, stamp);
    }
    if (!t.Commit()) return false;
    if (!inGroup) Sync_OnPinsChanged();
    return true;
}

bool Db_UpdateClipText(int64_t id, const std::wstring& text) {  // Clip.cpp SaveFromEditWnd
    if (!g_db) return false;
    Txn t;
    Stmt del("DELETE FROM Data WHERE lParentID = ? AND strClipBoardFormat IN ('CF_UNICODETEXT', 'CF_TEXT', 'CF_OEMTEXT', "
             "'CF_LOCALE', 'HTML Format', 'Rich Text Format', 'Rich Text Format Without Objects', 'RTF As Text') COLLATE NOCASE");
    if (!t || !del.Int(1, id).Run()) return false;
    std::string uni(reinterpret_cast<const char*>(text.c_str()), (text.size() + 1) * sizeof(wchar_t));
    int n = WideCharToMultiByte(CP_ACP, 0, text.c_str(), (int)text.size() + 1, nullptr, 0, nullptr, nullptr);
    std::string ansi(n, '\0');
    WideCharToMultiByte(CP_ACP, 0, text.c_str(), (int)text.size() + 1, ansi.data(), n, nullptr, nullptr);
    if (!InsertFormats(id, {{CF_UNICODETEXT, L"CF_UNICODETEXT", uni}, {CF_TEXT, L"CF_TEXT", ansi}})) return false;
    Stmt up("UPDATE Main SET mText = ?, CRC = ? WHERE lID = ?");
    if (!up.Str(1, Desc(text)).Int(2, ClipCrc(StoredFormats(id))).Int(3, id).Run() || api.changes(g_db) == 0) return false;
    return t.Commit();
}

int64_t Db_CreateGroup(const std::wstring& name, int64_t parentId) {  // Misc.cpp NewGroupID
    if (!g_db) return 0;
    std::wstring text = name;
    if (text.empty()) {
        wchar_t buf[64];
        time_t now = time(nullptr);
        wcsftime(buf, ARRAYSIZE(buf), L"NewGroup %y/%m/%d %H:%M:%S", localtime(&now));
        text = buf;
    }
    Stmt s("INSERT INTO Main (lDate, mText, lDontAutoDelete, bIsGroup, lParentID, stickyClipOrder, stickyClipGroupOrder) "
           "VALUES (?1, ?2, ?1, 1, ?3, -(2147483647), -(2147483647))");
    if (!s.Int(1, UnixNow()).Str(2, text).Int(3, parentId > 0 ? parentId : -1).Run()) return 0;
    g_gen++;
    return api.last_insert_rowid(g_db);
}

bool Db_MoveToGroup(const std::vector<int64_t>& ids, int64_t groupId) {  // ClipIds.cpp MoveTo, last id first
    if (!g_db) return false;
    Txn t;
    if (!t) return false;
    for (auto it = ids.rbegin(); it != ids.rend(); ++it) {
        bool cycle = false;  // a group may not go inside itself or its own subgroup
        for (int64_t p = groupId, hops = 0; p > 0 && hops < 1000; p = ParentOf(p), hops++)
            if (p == *it) { cycle = true; break; }
        if (cycle) continue;
        if (groupId > 0) {
            Stmt s("UPDATE Main SET lParentID = ?, clipGroupOrder = ? WHERE lID = ?");
            if (!s.Int(1, groupId).Dbl(2, NewOrder(groupId)).Int(3, *it).Run()) return false;
        } else {
            Stmt s("UPDATE Main SET lParentID = -1 WHERE lID = ?");
            if (!s.Int(1, *it).Run()) return false;
        }
    }
    return t.Commit();
}

std::vector<ClipRow> Db_ListGroups() {
    std::vector<ClipRow> out;
    if (!g_db) return out;
    Stmt s(DBX_ROW_COLS "WHERE Main.bIsGroup = 1 ORDER BY Main.mText COLLATE NOCASE");
    while (s.Row()) out.push_back(ReadRow(s, false));
    return out;
}

int64_t Db_ClipIdAtPosition(int index) {
    if (!g_db || index < 0) return 0;
    Stmt s(std::string("SELECT Main.lID FROM Main WHERE Main.bIsGroup = 0") + kMainOrder + " LIMIT 1 OFFSET ?");
    return s.Int(1, index).Row() ? s.I64(0) : 0;
}

int Db_TotalClips() { return g_db ? (int)QueryInt(g_db, "SELECT COUNT(*) FROM Main WHERE bIsGroup = 0") : 0; }

bool IsPasswordManagerApp(const std::wstring& app) {
    std::wstring a = app;
    size_t at = a.find(L" @ ");  // "app @ computer" for a clip that came from another computer.
    if (at != std::wstring::npos) a.resize(at);
    size_t slash = a.find_last_of(L"\\/");
    if (slash != std::wstring::npos) a = a.substr(slash + 1);
    if (a.empty()) return false;
    CharLowerBuffW(a.data(), (DWORD)a.size());
    static const wchar_t* const names[] = {L"keepass",  L"1password", L"bitwarden", L"dashlane",
                                           L"lastpass", L"nordpass",  L"enpass",    L"roboform"};  // KeePassXC matches keepass.
    for (const wchar_t* n : names)
        if (a.find(n) != std::wstring::npos) return true;
    return false;
}

// Bytes of clip data in saved clips (not what is still waiting to be cleared away).
static uint64_t LiveBytes() {
    if (!g_db) return 0;
    return (uint64_t)QueryInt(g_db, "SELECT COALESCE(SUM(length(ooData)), 0) FROM Data WHERE lParentID IN (SELECT lID FROM Main)");
}

DbSize Db_Size() {
    DbSize d;
    std::wstring base = StoragePath() + L"\\clips.db";
    for (PCWSTR suffix : {L"", L"-wal", L"-shm"}) {
        WIN32_FILE_ATTRIBUTE_DATA fa{};
        if (GetFileAttributesExW((base + suffix).c_str(), GetFileExInfoStandard, &fa))
            d.files += ((uint64_t)fa.nFileSizeHigh << 32) | fa.nFileSizeLow;
    }
    if (g_db) {
        d.used = LiveBytes();
        d.pending = QueryInt(g_db, "SELECT COUNT(*) FROM MainDeletes");
        d.clips = Db_TotalClips();
    }
    return d;
}

// True while there is more to do soon: deleted clips still to clear, free pages still to return,
// or the history still over its size limit. The cleanup timer then runs again in a few seconds.
bool Db_CleanupBacklog() {
    if (!g_db) return false;
    if (QueryInt(g_db, "SELECT EXISTS(SELECT 1 FROM MainDeletes)") > 0) return true;
    // Free pages only count when the file can give them back; otherwise this would re-run every 2 seconds.
    if (QueryInt(g_db, "PRAGMA auto_vacuum") == 2 && QueryInt(g_db, "PRAGMA freelist_count") > 256) return true;
    if (g_set.historyMaxMB > 0 && LiveBytes() > (uint64_t)g_set.historyMaxMB * 1024 * 1024) return true;
    return false;
}

void Db_Cleanup() {  // DatabaseUtilities.cpp RemoveOldEntries
    if (!g_db) return;
    ULONGLONG t0 = GetTickCount64();
    int removed = 0;
    {
        Txn t;
        if (!t) return;
        // History size limit: oldest clips first, never pinned, grouped or never-delete clips, and
        // never the newest clip. Up to 200 per pass so the list never stalls; the timer comes back soon.
        if (g_set.historyMaxMB > 0) {
            uint64_t limit = (uint64_t)g_set.historyMaxMB * 1024 * 1024;
            uint64_t used = LiveBytes();
            if (used > limit) {
                uint64_t over = used - limit;
                std::vector<int64_t> ids;
                {
                    Stmt s("SELECT lID, lShortCut, lParentID, lDontAutoDelete, stickyClipOrder, stickyClipGroupOrder, "
                           "(SELECT COALESCE(SUM(length(ooData)), 0) FROM Data WHERE lParentID = Main.lID) FROM Main "
                           "WHERE bIsGroup = 0 AND lID <> COALESCE((SELECT lID FROM Main WHERE bIsGroup = 0 ORDER BY clipOrder DESC LIMIT 1), 0) "
                           "ORDER BY clipOrder ASC");
                    uint64_t freedBytes = 0;
                    while (freedBytes < over && ids.size() < 200 && s.Row()) {
                        if (IsKeepForever(s, 1, 3, 2, 4, 5)) continue;
                        ids.push_back(s.I64(0));
                        freedBytes += (uint64_t)s.I64(6);
                    }
                }
                if (!DeleteIds(ids)) return;
                removed += (int)ids.size();
            }
        }
        // Clips from password managers, when they are kept but should not linger.
        if (g_set.sensitiveExpireMinutes > 0 && !g_set.ignorePasswordManagers) {
            std::vector<int64_t> ids;
            {
                Stmt s("SELECT Main.lID, Main.lShortCut, Main.lParentID, Main.lDontAutoDelete, Main.stickyClipOrder, "
                       "Main.stickyClipGroupOrder, ScmSource.app FROM Main JOIN ScmSource ON ScmSource.clipID = Main.lID "
                       "WHERE Main.bIsGroup = 0 AND COALESCE(ScmSource.lastCopy, Main.lDate) < ?");
                s.Int(1, UnixNow() - (int64_t)g_set.sensitiveExpireMinutes * 60);
                while (s.Row()) {
                    if (IsKeepForever(s, 1, 3, 2, 4, 5)) continue;
                    if (IsPasswordManagerApp(s.W(6))) ids.push_back(s.I64(0));
                }
            }
            if (!DeleteIds(ids)) return;
            removed += (int)ids.size();
        }
        if (g_set.maxClips > 0) {
            std::vector<int64_t> ids;
            Stmt s("SELECT lID, lShortCut, lParentID, lDontAutoDelete, stickyClipOrder, stickyClipGroupOrder FROM Main "
                   "WHERE bIsGroup = 0 ORDER BY clipOrder DESC LIMIT -1 OFFSET ?");
            s.Int(1, g_set.maxClips);
            while (s.Row())
                if (!IsKeepForever(s, 1, 3, 2, 4, 5)) ids.push_back(s.I64(0));
            if (!DeleteIds(ids)) return;
            removed += (int)ids.size();
        }
        if (g_set.expireDays > 0) {
            Stmt s("DELETE FROM Main WHERE lastPasteDate < ? AND bIsGroup = 0 AND lShortCut = 0 AND lParentID <= 0 AND "
                   "lDontAutoDelete = 0 AND stickyClipOrder = -(2147483647) AND stickyClipGroupOrder = -(2147483647)");
            if (!s.Int(1, UnixNow() - (int64_t)g_set.expireDays * 86400).Run()) return;
            removed += api.changes(g_db);
        }
        if (removed ? !t.Commit() : false) return;
    }
    Drain(g_db, 80);
    int freed = 0;
    while (GetTickCount64() - t0 < 80 && QueryInt(g_db, "PRAGMA freelist_count") > 0 && Exec(g_db, "PRAGMA incremental_vacuum(64)"))
        freed += 64;
    if (removed || g_drained || freed)
        Wh_Log(L"db: cleanup removed %d clips, cleared %d deleted, freed up to %d pages, %llu ms", removed, g_drained, freed,
               GetTickCount64() - t0);
}

bool Db_DeleteAllUnpinned() {  // DatabaseUtilities.cpp DeleteNonUsedClips
    if (!g_db) return false;
    Stmt s("DELETE FROM Main WHERE bIsGroup = 0 AND lShortCut = 0 AND lParentID <= 0 AND lDontAutoDelete = 0 AND "
           "stickyClipOrder = -(2147483647) AND stickyClipGroupOrder = -(2147483647)");
    if (!s.Run()) return false;
    g_gen++;
    Drain(g_db, 80);  // the rest drains on the cleanup timer
    return true;
}

#ifdef SCM_HARNESS
// ---------------------------------------------------------------------------
// Self test: imports a copy of testdata\Ditto-copy.db into a fresh storage dir.
// ---------------------------------------------------------------------------
namespace dbx_test {

static int g_fails;
static void Check(bool ok, const wchar_t* what) {
    if (!ok) g_fails++;
    Wh_Log(L"%s %s", ok ? L"ok  " : L"FAIL", what);
}

static double Ms() {
    LARGE_INTEGER f, c;
    QueryPerformanceFrequency(&f);
    QueryPerformanceCounter(&c);
    return c.QuadPart * 1000.0 / f.QuadPart;
}

static int64_t Q(const char* sql) { return QueryInt(g_db, sql, -1); }
static int64_t Orphans() { return Q("SELECT COUNT(*) FROM Data WHERE lParentID NOT IN (SELECT lID FROM Main)"); }

static bool HasId(const std::vector<ClipRow>& rows, int64_t id) {
    return std::any_of(rows.begin(), rows.end(), [&](const ClipRow& r) { return r.id == id; });
}

static std::vector<ClipRow> Search(const std::wstring& text, const wchar_t* mode, bool fullText, int64_t group = -1) {
    g_set.searchMode = mode;
    g_set.searchFullText = fullText;
    ClipQuery q{group, text};
    return Db_QueryClips(q, 0, Db_CountClips(q));
}

static ClipData TextClip(const std::wstring& text) {
    ClipData c;
    c.description = text;
    c.formats.push_back({CF_UNICODETEXT, L"CF_UNICODETEXT", std::string(reinterpret_cast<const char*>(text.c_str()), (text.size() + 1) * 2)});
    c.formats.push_back({CF_TEXT, L"CF_TEXT", WideToUtf8(text) + '\0'});
    return c;
}

static int g_cleanupCalls;
static double g_cleanupMax;

static void DrainAll() {
    int saveMax = g_set.maxClips, saveExp = g_set.expireDays;
    g_set.maxClips = g_set.expireDays = 0;
    for (int i = 0; i < 100000 && (Q("SELECT COUNT(*) FROM MainDeletes") > 0 || Q("PRAGMA freelist_count") > 0); i++) {
        double t = Ms();
        Db_Cleanup();
        g_cleanupCalls++;
        g_cleanupMax = std::max(g_cleanupMax, Ms() - t);
    }
    g_set.maxClips = saveMax;
    g_set.expireDays = saveExp;
}

static int RunPython(const std::wstring& db) {
    std::wstring cmd = L"python -I -c \"import sqlite3,sys;r=sqlite3.connect(sys.argv[1]).execute('PRAGMA integrity_check').fetchone()[0];"
                       L"print('python integrity_check:',r);sys.exit(0 if r=='ok' else 1)\" \"" + db + L"\"";
    STARTUPINFOW si{};
    si.cb = sizeof si;
    PROCESS_INFORMATION pi{};
    if (!CreateProcessW(nullptr, cmd.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi)) return -1;
    DWORD code = 99;
    if (WaitForSingleObject(pi.hProcess, 300000) != WAIT_OBJECT_0) TerminateProcess(pi.hProcess, 98);
    GetExitCodeProcess(pi.hProcess, &code);
    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
    return (int)code;
}

static std::wstring FindWord(const std::wstring& text, size_t from, size_t len) {
    for (size_t i = from; i + len <= text.size(); i++) {
        bool ok = (i == 0 || !iswalpha(text[i - 1])) && (i + len == text.size() || !iswalpha(text[i + len]));
        for (size_t k = 0; ok && k < len; k++) ok = text[i + k] < 128 && iswalpha(text[i + k]);
        if (ok) return text.substr(i, len);
    }
    return {};
}

static int Run() {
    std::wstring storage = StoragePath(), clips = storage + L"\\clips.db";
    DeleteDbFiles(clips);
    wchar_t exe[MAX_PATH];
    GetModuleFileNameW(nullptr, exe, MAX_PATH);
    std::wstring root = exe;
    root.resize(root.find_last_of(L'\\'));
    root.resize(root.find_last_of(L'\\'));
    wchar_t env[MAX_PATH * 2];
    std::wstring src;
    if (GetEnvironmentVariableW(L"SCM_DITTO_DB", env, ARRAYSIZE(env))) src = env;
    else {
        std::wstring orig = root + L"\\testdata\\Ditto-copy.db";
        src = root + L"\\test-db\\ditto-src.db";
        CreateDirectoryW((root + L"\\test-db").c_str(), nullptr);
        WIN32_FILE_ATTRIBUTE_DATA a{}, b{};
        GetFileAttributesExW(orig.c_str(), GetFileExInfoStandard, &a);
        if (!GetFileAttributesExW(src.c_str(), GetFileExInfoStandard, &b) || a.nFileSizeLow != b.nFileSizeLow ||
            a.nFileSizeHigh != b.nFileSizeHigh) {
            if (!CopyFileW(orig.c_str(), src.c_str(), FALSE)) { Wh_Log(L"FAIL could not copy the test database"); return 1; }
        }
        SetEnvironmentVariableW(L"SCM_DITTO_DB", src.c_str());
    }
    Wh_Log(L"info source copy %s", src.c_str());
    if (!LoadApi()) return 1;

    // What Ditto itself would show, straight from the source.
    int64_t srcCount = -1;
    std::vector<int64_t> dittoOrder;
    if (sqlite3* s = OpenFile(ReadOnlyUri(src), kOpenReadOnly | kOpenUri)) {
        srcCount = QueryInt(s, "SELECT COUNT(*) FROM Main", -1);
        {
            Stmt st((std::string("SELECT lID FROM Main WHERE Main.bIsGroup = 0") + kMainOrder + " LIMIT 50").c_str(), s, false);
            while (st.Row()) dittoOrder.push_back(st.I64(0));
        }
        api.close_v2(s);
    }
    Check(srcCount > 0, L"source database readable");

    double t = Ms();
    Check(Db_Open(), L"Db_Open imports Ditto");
    double tImport = Ms() - t;
    Check(Q("SELECT COUNT(*) FROM Main") == srcCount, L"imported count equals source Main count");
    Check(Q("SELECT COUNT(*) FROM MainDeletes") == 0, L"MainDeletes empty after import");
    Check(Orphans() == 0, L"no orphan Data rows after import");
    Check(Q("PRAGMA busy_timeout") == 2000 && Q("PRAGMA synchronous") == 1, L"busy timeout 2000, synchronous normal");
    {
        Stmt jm("PRAGMA journal_mode", g_db, false);
        Check(jm.Row() && jm.W(0) == L"wal", L"journal mode is WAL");
    }
    Check(Q("SELECT COUNT(*) FROM sqlite_master WHERE type='index' AND name='Data_ParentId_Format'") == 1, L"index on Data(lParentID)");
    Check(Q("PRAGMA auto_vacuum") == 2, L"incremental auto vacuum");

    Db_Close();
    t = Ms();
    Check(Db_Open(), L"Db_Open again");
    double tOpen = Ms() - t;
    t = Ms();
    int count = Db_CountClips({});
    double tCount = Ms() - t;
    t = Ms();
    auto page = Db_QueryClips({}, 0, 50);
    double tPage = Ms() - t;
    bool same = page.size() == dittoOrder.size();
    for (size_t i = 0; same && i < page.size(); i++) same = page[i].id == dittoOrder[i];
    Check(same && !page.empty(), L"first page order equals Ditto's SQL order");
    Check(count == Db_TotalClips(), L"main list count equals total clips (no groups)");
    t = Ms();
    Db_QueryClips({}, 400, 50);
    double tPage2 = Ms() - t;

    int crcSame = 0, crcTried = 0;
    for (auto& r : page) {
        Stmt s("SELECT CRC FROM Main WHERE lID = ?");
        if (!s.Int(1, r.id).Row()) continue;
        int64_t stored = s.I64(0);
        crcTried++;
        crcSame += ClipCrc(StoredFormats(r.id)) == (int32_t)stored;
    }
    Wh_Log(L"info CRC recomputed equal for %d of %d imported clips", crcSame, crcTried);
    Check(crcSame > 0, L"CRC algorithm matches Ditto's stored CRCs");

    // Search: a text clip with a 5-letter word and a later 4-letter word.
    ClipRow probe;
    std::wstring word, word2;
    for (auto& r : page) {
        if (r.kind != ClipKind::Text || (word = FindWord(r.text, 0, 5)).empty()) continue;
        if (!(word2 = FindWord(r.text, r.text.find(word) + 6, 4)).empty()) { probe = r; break; }
    }
    Check(probe.id != 0, L"found a text clip to search for");
    std::wstring upper = word;
    CharUpperBuffW(upper.data(), (DWORD)upper.size());
    Check(HasId(Search(upper, L"contains", true), probe.id), L"contains finds a word, any case");
    Check(HasId(Search(word2 + L" " + word, L"allWords", true), probe.id), L"allWords finds words in any order");
    Check(!HasId(Search(word2 + L" " + word + L" zzqqxxj", L"allWords", true), probe.id), L"allWords needs every word");
    size_t lead = probe.text.find_first_not_of(L" \t\r\n");
    Check(HasId(Search(probe.text.substr(lead, 6), L"startsWith", true), probe.id), L"startsWith finds the start");
    std::wstring startLow = probe.text.substr(lead, 5), wordLow = word;
    CharLowerBuffW(startLow.data(), (DWORD)startLow.size());
    CharLowerBuffW(wordLow.data(), (DWORD)wordLow.size());
    Check(startLow == wordLow || !HasId(Search(word2, L"startsWith", true), probe.id), L"startsWith ignores the middle");
    Db_SetQuickPasteText(probe.id, L"qpzzkx");
    Check(HasId(Search(L"qpzzkx", L"contains", false), probe.id), L"search matches QuickPasteText");
    Db_SetQuickPasteText(probe.id, L"");
    // Full text: a word that only appears past the first 500 characters.
    bool fullTested = false;
    for (auto& r : Db_QueryClips({}, 0, count)) {
        std::wstring full = Db_GetClipText(r.id), low = full;
        if (full.size() < 700) continue;
        CharLowerBuffW(low.data(), (DWORD)low.size());
        std::wstring w = FindWord(low, 600, 6);
        if (w.empty() || low.substr(0, 520).find(w) != low.npos) continue;
        Check(HasId(Search(w, L"contains", true), r.id), L"full text search finds a word past 500 chars");
        Check(!HasId(Search(w, L"contains", false), r.id), L"short search skips words past 500 chars");
        fullTested = true;
        break;
    }
    Check(fullTested, L"found a long clip for the full text check");
    g_set.searchMode = L"contains";
    g_set.searchFullText = true;
    double tS1, tS5;
    {
        g_hits = {};
        t = Ms();
        ClipQuery q{-1, L"e"};
        int n = Db_CountClips(q);
        Db_QueryClips(q, 0, 50);
        tS1 = Ms() - t;
        g_hits = {};
        t = Ms();
        q.search = word;
        int n5 = Db_CountClips(q);
        Db_QueryClips(q, 0, 50);
        tS5 = Ms() - t;
        Wh_Log(L"info search 'e' -> %d hits, '%s' -> %d hits", n, word.c_str(), n5);
    }

    // Save, duplicate, allowDuplicates.
    int total = Db_TotalClips();
    int stickyCount = (int)Q("SELECT COUNT(*) FROM Main WHERE bIsGroup = 0 AND stickyClipOrder <> -(2147483647)");
    int64_t id1 = Db_SaveClip(TextClip(L"Seamless test clip one"));
    Check(id1 > 0 && Db_TotalClips() == total + 1, L"save adds a clip");
    auto top = Db_QueryClips({}, 0, stickyCount + 1);
    Check(top.size() == (size_t)stickyCount + 1 && top.back().id == id1, L"new clip is first below sticky clips");
    Db_SaveClip(TextClip(L"Seamless test clip two"));
    int64_t again = Db_SaveClip(TextClip(L"Seamless test clip one"));
    top = Db_QueryClips({}, 0, stickyCount + 1);
    Check(again == id1 && Db_TotalClips() == total + 2 && top.back().id == id1, L"duplicate save moves the old clip to the top");
    g_set.allowDuplicates = true;
    int64_t id2 = Db_SaveClip(TextClip(L"Seamless test clip one"));
    g_set.allowDuplicates = false;
    Check(id2 > 0 && id2 != id1 && Db_TotalClips() == total + 3, L"allowDuplicates saves a second copy");
    ClipData cd;
    Check(Db_GetClipData(id1, cd) && cd.formats.size() == 2 && cd.formats[0].name == L"CF_UNICODETEXT" &&
              cd.description == L"Seamless test clip one",
          L"clip data round trip");

    // Sticky, never delete, groups.
    ClipRow r;
    Db_SetSticky(id2, true, false);
    Check(Db_QueryClips({}, 0, 1)[0].id == id2 && Db_GetClipRow(id2, r) && r.sticky, L"sticky goes to the very top");
    Db_SetSticky(id2, false, false);
    Check(Db_GetClipRow(id2, r) && !r.sticky, L"sticky off");
    {
        ClipData pd;
        Db_GetClipData(id2, pd);
        int32_t pc = Db_SyncCrc(pd.formats);
        auto rowFor = [&](int32_t c, SyncPin& out) {
            for (auto& p : Db_SyncPins())
                if (p.crc == c) { out = p; return true; }
            return false;
        };
        SyncPin p;
        Check(rowFor(pc, p) && !p.pinned && p.stamp > 1, L"pin sync: an unpin here is recorded");
        Check(Db_SyncApplyPins({{pc, true, 7, p.stamp + 1}}) && Db_GetClipRow(id2, r) && r.sticky,
              L"pin sync: a newer pin from the other computer pins the clip");
        Check(!Db_SyncApplyPins({{pc, false, 0, p.stamp}}) && Db_GetClipRow(id2, r) && r.sticky,
              L"pin sync: an older unpin is ignored");
        Check(Db_SyncApplyPins({{pc, false, 0, p.stamp + 2}}) && Db_GetClipRow(id2, r) && !r.sticky,
              L"pin sync: a newer unpin unpins the clip");
        ClipData late = TextClip(L"Seamless pin sync late clip");
        int32_t lc = Db_SyncCrc(late.formats);
        Db_SyncApplyPins({{lc, true, 5, p.stamp + 3}});
        int64_t lid = Db_SyncSaveRemote(late, lc, 0);
        Check(lid > 0 && Db_GetClipRow(lid, r) && r.sticky, L"pin sync: a clip that arrives after its pin is pinned");
        Db_SetSticky(lid, false, false);
    }
    Db_SetNeverDelete(id2, true);
    Check(Db_GetClipRow(id2, r) && r.neverDelete, L"never delete on");
    Db_SetNeverDelete(id2, false);
    Check(Db_GetClipRow(id2, r) && !r.neverDelete, L"never delete off");
    Check(Db_SetDescription(id2, L"Renamed") && Db_GetClipRow(id2, r) && r.text == L"Renamed", L"description");
    int64_t gid = Db_CreateGroup(L"Test group", -1);
    int64_t gid2 = Db_CreateGroup(L"", gid);
    auto groups = Db_ListGroups();
    Check(gid > 0 && groups.size() == 2 && HasId(groups, gid) && groups[0].kind == ClipKind::Group, L"create and list groups");
    Check(Db_MoveToGroup({id1, id2}, gid) && Db_CountClips({gid, L""}) == 3, L"move clips into a group");
    auto inGroup = Db_QueryClips({gid, L""}, 0, 10);
    Check(inGroup.size() == 3 && inGroup[0].id == id1, L"first moved clip is on top in the group");
    Check(Db_GetClipRow(id1, r) && r.parentId == gid && HasId(Db_QueryClips({}, 0, 10), id1), L"grouped clips stay in the main list");
    Check(!HasId(Db_QueryClips({}, 0, count + 10), gid), L"groups are not in the main list");
    Db_SetSticky(id2, true, true);
    inGroup = Db_QueryClips({gid, L""}, 0, 10);
    Check(inGroup[0].id == id2 && inGroup[0].sticky, L"sticky inside a group");
    Check(Search(L"seamless TEST", L"contains", true, gid).size() == 2, L"search inside a group");
    Db_MoveToGroup({gid}, gid2);
    Check(Db_GetClipRow(gid, r) && r.parentId == -1, L"a group cannot go inside its own subgroup");
    Db_MoveToTop(id1);
    Check(Db_QueryClips({gid, L""}, 0, 10)[1].id == id1, L"move to top inside a group");
    Check(Db_DeleteClips({gid}) && !Db_GetClipRow(gid, r) && Db_GetClipRow(id1, r) && r.parentId == -1 &&
              Db_GetClipRow(gid2, r) && r.parentId == -1,
          L"deleting a group frees its clips");
    Db_SetSticky(id2, false, true);

    // Edit text.
    std::wstring edited = L"Edited text \u00FC\u00E9";
    Check(Db_UpdateClipText(id1, edited) && Db_GetClipText(id1) == edited && Db_GetClipRow(id1, r) && r.text == edited, L"UpdateClipText");
    {
        ClipData e;
        e.description = edited;
        Db_GetClipData(id1, e);
        Check(Db_SaveClip(e) == id1, L"edited clip is found as a duplicate (CRC updated)");
    }

    // Delete and drain.
    Check(Db_DeleteClips({id2, gid2}) && !Db_GetClipRow(id2, r), L"delete clips");
    DrainAll();
    Check(Q("SELECT COUNT(*) FROM MainDeletes") == 0 && Orphans() == 0, L"no orphans after drain");

    // Reopen must not import again.
    Db_Close();
    t = Ms();
    Check(Db_Open() && Db_GetClipRow(id1, r), L"second open keeps our clips (no re-import)");
    double tReopen = Ms() - t;

    // Cleanup with maxClips = 10 (Ditto's RemoveOldEntries rule).
    Db_SetNeverDelete(id1, true);
    int64_t expect = Q("SELECT COUNT(*) FROM Main WHERE bIsGroup = 0 AND (lID IN (SELECT lID FROM Main WHERE bIsGroup = 0 "
                       "ORDER BY clipOrder DESC LIMIT 10) OR lShortCut <> 0 OR lDontAutoDelete <> 0 OR lParentID > 0 OR "
                       "stickyClipOrder <> -(2147483647) OR stickyClipGroupOrder <> -(2147483647))");
    g_set.maxClips = 10;
    t = Ms();
    Db_Cleanup();
    double tClean = Ms() - t;
    g_set.maxClips = 0;
    Check(Db_TotalClips() == expect && Db_GetClipRow(id1, r), L"cleanup keeps 10 plus protected clips");
    t = Ms();
    DrainAll();
    double tDrain = Ms() - t;
    Check(Q("SELECT COUNT(*) FROM MainDeletes") == 0 && Orphans() == 0, L"cleanup drain leaves no orphans");
    int64_t keep = Q("SELECT COUNT(*) FROM Main WHERE bIsGroup = 0 AND (lDontAutoDelete <> 0 OR stickyClipOrder <> -(2147483647) OR "
                     "stickyClipGroupOrder <> -(2147483647) OR lParentID > 0 OR lShortCut <> 0)");
    Check(Db_DeleteAllUnpinned() && Db_GetClipRow(id1, r) && Db_TotalClips() == keep, L"delete all unpinned keeps protected clips");
    DrainAll();
    Check(Db_ClipIdAtPosition(0) == Db_QueryClips({}, 0, 1)[0].id, L"clip id at position");
    Db_Close();

    Check(RunPython(clips) == 0, L"python sqlite3 integrity_check ok");
    Wh_Log(L"time import %.0f ms, open %.1f ms, count %.2f ms, first page %.2f ms, page at 400 %.2f ms, search 1 letter %.2f ms, "
           L"search 5 letters %.2f ms, reopen %.1f ms, cleanup %.1f ms, drain all %.0f ms",
           tImport, tOpen, tCount, tPage, tPage2, tS1, tS5, tReopen, tClean, tDrain);
    Wh_Log(L"info drain: %d cleanup calls, slowest %.0f ms", g_cleanupCalls, g_cleanupMax);
    Wh_Log(L"db test: %d failures", g_fails);
    return g_fails ? 1 : 0;
}

}  // namespace dbx_test

int Harness_TestDb() { return dbx_test::Run(); }
#endif

// ---------------------------------------------------------------------------
// 30-capture.cpp : clipboard capture, paste, special paste, caret, hotkeys
// and the tray icon. Behavior follows Ditto (Clip.cpp, ClipboardViewer.cpp,
// OleClipSource.cpp, ExternalWindowTracker.cpp).
// ---------------------------------------------------------------------------

#include <random>

constexpr UINT TrayIconId() {
    UINT hash = 2166136261u;
    for (PCWSTR p = WH_MOD_ID; *p; p++) hash = (hash ^ (UINT)*p) * 16777619u;
    return hash | 0x80000000u;
}
constexpr UINT kTrayId = TrayIconId();

bool g_capturePaused;
HWND g_pasteTarget;

// Ditto defaults: ProcessDrawClipboardDelay 100 ms, SaveClipDelay 500 ms,
// DescTextSize 500 characters (Options.cpp).
constexpr UINT kCapDebounceMs = 100;
constexpr UINT kCapOpenRetryMs = 50;
constexpr int kCapOpenRetries = 10;
constexpr DWORD kCapTooFastMs = 500;
constexpr size_t kCapDescMax = 500;

// ---------------------------------------------------------------------------
// Format names (Ditto Misc.cpp GetFormatName / GetFormatID; stored in the DB)
// ---------------------------------------------------------------------------
struct Cap_StdFormat {
    UINT cf;
    const wchar_t* name;
};
static const Cap_StdFormat kCapStdFormats[] = {
    {CF_TEXT, L"CF_TEXT"},
    {CF_BITMAP, L"CF_BITMAP"},
    {CF_METAFILEPICT, L"CF_METAFILEPICT"},
    {CF_SYLK, L"CF_SYLK"},
    {CF_DIF, L"CF_DIF"},
    {CF_TIFF, L"CF_TIFF"},
    {CF_OEMTEXT, L"CF_OEMTEXT"},
    {CF_DIB, L"CF_DIB"},
    {CF_PALETTE, L"CF_PALETTE"},
    {CF_PENDATA, L"CF_PENDATA"},
    {CF_RIFF, L"CF_RIFF"},
    {CF_WAVE, L"CF_WAVE"},
    {CF_UNICODETEXT, L"CF_UNICODETEXT"},
    {CF_ENHMETAFILE, L"CF_ENHMETAFILE"},
    {CF_HDROP, L"CF_HDROP"},
    {CF_LOCALE, L"CF_LOCALE"},
    {CF_DIBV5, L"CF_DIBV5"},
    {CF_OWNERDISPLAY, L"CF_OWNERDISPLAY"},
    {CF_DSPTEXT, L"CF_DSPTEXT"},
    {CF_DSPBITMAP, L"CF_DSPBITMAP"},
    {CF_DSPMETAFILEPICT, L"CF_DSPMETAFILEPICT"},
    {CF_DSPENHMETAFILE, L"CF_DSPENHMETAFILE"},
};

std::wstring FormatNameFromId(UINT cf) {
    for (const auto& f : kCapStdFormats)
        if (f.cf == cf) return f.name;
    if (!cf) return {};
    WCHAR name[256];
    int n = GetClipboardFormatNameW(cf, name, ARRAYSIZE(name));
    return n > 0 ? std::wstring(name, n) : std::wstring();
}

UINT FormatIdFromName(const std::wstring& name) {
    if (name.empty()) return 0;
    for (const auto& f : kCapStdFormats)
        if (name == f.name) return f.cf;
    return RegisterClipboardFormatW(name.c_str());
}

static UINT Cap_OwnFormat() {
    static UINT cf = RegisterClipboardFormatW(kOwnClipFormat);
    return cf;
}

// ---------------------------------------------------------------------------
// Deciding what to save. Pure: works on formats already read, so the harness
// can feed it synthetic data.
// ---------------------------------------------------------------------------
struct Cap_Format {
    UINT cf = 0;
    std::wstring name;
    std::string data;   // Empty when the reader skipped it for size.
    size_t size = 0;    // GlobalSize on the clipboard.
};

// Ditto's default Types list when its Types table is empty (CP_Main.cpp LoadTypesFromDB), in its order.
static const wchar_t* const kCapWanted[] = {L"CF_TEXT",  L"Rich Text Format", L"CF_UNICODETEXT", L"CF_HDROP",
                                           L"CF_DIB",   L"HTML Format",      L"PNG"};
static const wchar_t kCapIgnoreViewer[] = L"Clipboard Viewer Ignore";
static const wchar_t kCapExcludeMonitor[] = L"ExcludeClipboardContentFromMonitorProcessing";
static const wchar_t kCapCanInclude[] = L"CanIncludeInClipboardHistory";

enum class Cap_Verdict { Save, OwnClip, Private, AppFiltered, TooBig, NothingWanted };

static bool Cap_FormatAllowed(const std::wstring& name, const Settings& s) {
    if (name == L"CF_DIB" || name == L"CF_DIBV5" || name == L"PNG") return s.saveImages;
    if (name == L"CF_HDROP") return s.saveFiles;
    if (name == L"HTML Format" || name == L"Rich Text Format") return s.saveRichText;
    return true;
}

static std::wstring Cap_Lower(std::wstring s) {
    if (!s.empty()) CharLowerBuffW(s.data(), (DWORD)s.size());
    return s;
}

static bool Cap_AppAllowed(const std::wstring& app, const Settings& s) {
    std::wstring name = Cap_Lower(app);
    if (s.ignorePasswordManagers && IsPasswordManagerApp(name)) return false;
    bool included =s.includeApps.empty() || s.includeApps == L"*" || WildcardMatchList(name, s.includeApps);
    if (!included) return false;
    return name.empty() || s.excludeApps.empty() || !WildcardMatchList(name, s.excludeApps);
}

// Text up to the first NUL (Ditto builds a CString then stores it as a C string).
static std::wstring Cap_WideFromBytes(const std::string& data) {
    size_t chars = data.size() / sizeof(wchar_t);
    const wchar_t* p = reinterpret_cast<const wchar_t*>(data.data());
    return std::wstring(p, wcsnlen(p, chars));
}

static std::wstring Cap_AnsiFromBytes(const std::string& data) {
    size_t n = strnlen(data.data(), data.size());
    if (!n) return {};
    int len = MultiByteToWideChar(CP_ACP, 0, data.data(), (int)n, nullptr, 0);
    std::wstring out(len, L'\0');
    MultiByteToWideChar(CP_ACP, 0, data.data(), (int)n, out.data(), len);
    return out;
}

// File paths from a DROPFILES block.
static std::vector<std::wstring> Cap_ParseHdrop(const std::string& data) {
    std::vector<std::wstring> files;
    if (data.size() < sizeof(DROPFILES)) return files;
    DROPFILES df;
    memcpy(&df, data.data(), sizeof(df));
    if (df.pFiles >= data.size()) return files;
    std::string rest = data.substr(df.pFiles);
    if (df.fWide) {
        const wchar_t* p = reinterpret_cast<const wchar_t*>(rest.data());
        size_t left = rest.size() / sizeof(wchar_t);
        while (left && *p) {
            size_t n = wcsnlen(p, left);
            files.emplace_back(p, n);
            if (n >= left) break;
            p += n + 1;
            left -= n + 1;
        }
    } else {
        size_t pos = 0;
        while (pos < rest.size() && rest[pos]) {
            size_t n = strnlen(rest.data() + pos, rest.size() - pos);
            files.push_back(Cap_AnsiFromBytes(rest.substr(pos, n)));
            pos += n + 1;
        }
    }
    return files;
}

// Ditto Clip.cpp SetDescFromType: files list (at most 5), else the first saved format's name.
static std::wstring Cap_DescFromType(const std::vector<ClipFormat>& formats) {
    for (const auto& f : formats) {
        if (f.name != L"CF_HDROP") continue;
        auto files = Cap_ParseHdrop(f.data);
        if (files.size() > 5) files.resize(5);
        std::wstring desc = files.size() > 1 ? L"Copied Files - " : L"Copied File - ";
        for (const auto& file : files) {
            std::wstring name = file.empty() || file.back() == L'\\' ? L"" : PathFindFileNameW(file.c_str());
            desc += name + L" - " + file + L"\n";
        }
        return desc;
    }
    return formats.empty() ? L"" : formats[0].name;
}

static const Cap_Format* Cap_Find(const std::vector<Cap_Format>& in, const wchar_t* name) {
    for (const auto& f : in)
        if (f.name == name) return &f;
    return nullptr;
}

static Cap_Verdict Cap_BuildClip(const std::vector<Cap_Format>& in, const std::wstring& app, const Settings& s,
                                 ClipData& out) {
    out = ClipData{};
    if (Cap_Find(in, kOwnClipFormat)) return Cap_Verdict::OwnClip;
    if (Cap_Find(in, kCapIgnoreViewer) || Cap_Find(in, kCapExcludeMonitor)) return Cap_Verdict::Private;
    if (const Cap_Format* f = Cap_Find(in, kCapCanInclude)) {
        DWORD value = 1;
        if (f->data.size() >= sizeof(DWORD)) memcpy(&value, f->data.data(), sizeof(DWORD));
        if (value == 0) return Cap_Verdict::Private;
    }
    if (!Cap_AppAllowed(app, s)) return Cap_Verdict::AppFiltered;

    uint64_t total = 0;
    for (const wchar_t* name : kCapWanted) {
        const Cap_Format* f = Cap_Find(in, name);
        if (!f || !f->size || !Cap_FormatAllowed(name, s)) continue;
        total += f->size;
        out.formats.push_back(ClipFormat{f->cf ? f->cf : FormatIdFromName(name), name, f->data});
    }
    if (total > (uint64_t)s.maxClipMB * 1024 * 1024) {
        out.formats.clear();
        return Cap_Verdict::TooBig;
    }
    if (out.formats.empty()) return Cap_Verdict::NothingWanted;

    // Ditto Clip.cpp LoadFromClipboard: description from CF_UNICODETEXT, else CF_TEXT, else from type.
    if (const Cap_Format* u = Cap_Find(in, L"CF_UNICODETEXT"); u && !u->data.empty())
        out.description = Cap_WideFromBytes(u->data);
    else if (const Cap_Format* a = Cap_Find(in, L"CF_TEXT"); a && !a->data.empty())
        out.description = Cap_AnsiFromBytes(a->data);
    else
        out.description = Cap_DescFromType(out.formats);
    if (out.description.size() > kCapDescMax) out.description.resize(kCapDescMax);
    out.sourceApp = app;
    return Cap_Verdict::Save;
}

// ---------------------------------------------------------------------------
// Reading the clipboard (must already be open)
// ---------------------------------------------------------------------------
static std::string Cap_GlobalBytes(HANDLE h, size_t size) {
    std::string out;
    if (const void* p = GlobalLock(h)) {
        out.assign(static_cast<const char*>(p), size);
        GlobalUnlock(h);
    }
    return out;
}

static std::vector<Cap_Format> Cap_ReadOpenClipboard(uint64_t limit) {
    std::vector<Cap_Format> out;
    for (const wchar_t* name : {kOwnClipFormat, kCapIgnoreViewer, kCapExcludeMonitor, kCapCanInclude}) {
        UINT cf = RegisterClipboardFormatW(name);
        if (!IsClipboardFormatAvailable(cf)) continue;
        Cap_Format f{cf, name, {}, 0};
        if (HANDLE h = GetClipboardData(cf)) {
            f.size = GlobalSize(h);
            if (f.size <= 64) f.data = Cap_GlobalBytes(h, f.size);
        }
        out.push_back(std::move(f));
    }
    uint64_t total = 0;
    // CF_DIB is listed even when the app only wrote CF_BITMAP: Windows synthesizes it on request.
    for (const wchar_t* name : kCapWanted) {
        UINT cf = FormatIdFromName(name);
        if (!cf || !IsClipboardFormatAvailable(cf)) continue;
        HANDLE h = GetClipboardData(cf);
        if (!h) continue;
        Cap_Format f{cf, name, {}, GlobalSize(h)};
        total += f.size;
        if (total <= limit) f.data = Cap_GlobalBytes(h, f.size);
        out.push_back(std::move(f));
    }
    return out;
}

static std::wstring Cap_OwnerApp() {
    std::wstring app = ProcessNameOfWindow(GetClipboardOwner());
    if (app.empty()) app = ProcessNameOfWindow(GetForegroundWindow());
    return Cap_Lower(app);
}

// ---------------------------------------------------------------------------
// Capture
// ---------------------------------------------------------------------------
static int g_capOpenTries;
static bool g_capPending;  // A copy made here is waiting to be read and saved.
static int64_t g_capLocalCopyUnix;  // When the last copy that is not our own happened here.
static DWORD g_capLastCopyTick;
static bool g_capListening;

void Capture_Start() {
    if (g_msgWnd && !g_capListening) g_capListening = AddClipboardFormatListener(g_msgWnd) != FALSE;
    if (!g_capListening) Wh_Log(L"Could not listen to the clipboard (%lu)", GetLastError());
}

void Capture_Stop() {
    if (g_capListening) RemoveClipboardFormatListener(g_msgWnd);
    g_capListening = false;
    if (g_msgWnd) {
        KillTimer(g_msgWnd, kTimerCaptureDebounce);
        KillTimer(g_msgWnd, kTimerPasteStep);
    }
}

void Capture_OnClipboardUpdate() {
    if (g_capturePaused || g_stopping) return;
    // A copy that is not our own (a clip taken over from the other computer carries the own mark).
    if (!IsClipboardFormatAvailable(Cap_OwnFormat())) {
        g_capLocalCopyUnix = UnixNow();
        g_capPending = true;
    }
    g_capOpenTries = 0;
    SetTimer(g_msgWnd, kTimerCaptureDebounce, kCapDebounceMs, nullptr);  // Re-arming restarts the wait.
}

static void Cap_ProcessClipboard() {
    KillTimer(g_msgWnd, kTimerCaptureDebounce);
    g_capPending = false;
    if (g_capturePaused || g_stopping) return;
    if (IsClipboardFormatAvailable(Cap_OwnFormat())) return;

    std::wstring app = Cap_OwnerApp();
    if (!Cap_AppAllowed(app, g_set)) {
        Wh_Log(L"Not saving a copy from %s (app filter)", app.c_str());
        return;
    }
    // Ditto ClipboardViewer.cpp OnTimer: copies closer than SaveClipDelay to the last one are dropped.
    DWORD now = GetTickCount();
    if (g_capLastCopyTick && now - g_capLastCopyTick < kCapTooFastMs) {
        Wh_Log(L"Copy came too fast after the last one (%lu ms), skipped", now - g_capLastCopyTick);
        return;
    }
    if (!OpenClipboard(g_msgWnd)) {
        if (++g_capOpenTries <= kCapOpenRetries) {
            g_capPending = true;
            SetTimer(g_msgWnd, kTimerCaptureDebounce, kCapOpenRetryMs, nullptr);
        } else
            Wh_Log(L"Clipboard stayed busy, copy skipped");
        return;
    }
    uint64_t limit = (uint64_t)g_set.maxClipMB * 1024 * 1024;
    std::vector<Cap_Format> formats = Cap_ReadOpenClipboard(limit);
    CloseClipboard();

    ClipData clip;
    Cap_Verdict v = Cap_BuildClip(formats, app, g_set, clip);
    if (v == Cap_Verdict::OwnClip || v == Cap_Verdict::Private || v == Cap_Verdict::AppFiltered) return;
    g_capLastCopyTick = now;
    if (v == Cap_Verdict::TooBig) {
        Wh_Log(L"Copy is larger than %d MB, skipped", g_set.maxClipMB);
        return;
    }
    if (v != Cap_Verdict::Save) return;
    int64_t id = Db_SaveClip(clip);
    if (id) {
        PostMessageW(g_msgWnd, WM_SCM_CLIP_SAVED, 0, (LPARAM)id);
        Sync_OnClipSaved(id);  // Send it to the other computers, if sharing is on.
    } else {
        Wh_Log(L"Saving the copy failed: %s", Db_LastError().c_str());
    }
}

// ---------------------------------------------------------------------------
// Special paste (Ditto OleClipSource.cpp)
// ---------------------------------------------------------------------------
static wchar_t Cap_UpperCh(wchar_t c) {
    CharUpperBuffW(&c, 1);
    return c;
}
static wchar_t Cap_LowerCh(wchar_t c) {
    CharLowerBuffW(&c, 1);
    return c;
}
static std::wstring Cap_UpperStr(std::wstring s) {
    if (!s.empty()) CharUpperBuffW(s.data(), (DWORD)s.size());
    return s;
}

static void Cap_ReplaceAll(std::wstring& s, const std::wstring& from, const std::wstring& to) {
    for (size_t pos = 0; (pos = s.find(from, pos)) != std::wstring::npos; pos += to.size())
        s.replace(pos, from.size(), to);
}

// Ditto Slugify.h character map (first entry wins for repeats, as in its unordered_map).
static const std::unordered_map<wchar_t, std::wstring>& Cap_SlugMap() {
    static const std::unordered_map<wchar_t, std::wstring> map = [] {
        static const struct { wchar_t c; const wchar_t* to; } table[] = {
            // latin
            {L'\u00C0', L"A"}, {L'\u00C1', L"A"}, {L'\u00C2', L"A"}, {L'\u00C3', L"A"}, {L'\u00C4', L"A"}, {L'\u00C5', L"A"}, {L'\u00C6', L"AE"},
            {L'\u00C7', L"C"}, {L'\u00C8', L"E"}, {L'\u00C9', L"E"}, {L'\u00CA', L"E"}, {L'\u00CB', L"E"}, {L'\u00CC', L"I"}, {L'\u00CD', L"I"},
            {L'\u00CE', L"I"}, {L'\u00CF', L"I"}, {L'\u00D0', L"D"}, {L'\u00D1', L"N"}, {L'\u00D2', L"O"}, {L'\u00D3', L"O"}, {L'\u00D4', L"O"},
            {L'\u00D5', L"O"}, {L'\u00D6', L"O"}, {L'\u0150', L"O"}, {L'\u00D8', L"O"}, {L'\u00D9', L"U"}, {L'\u00DA', L"U"}, {L'\u00DB', L"U"},
            {L'\u00DC', L"U"}, {L'\u0170', L"U"}, {L'\u00DD', L"Y"}, {L'\u00DE', L"TH"}, {L'\u00DF', L"ss"}, {L'\u00E0', L"a"}, {L'\u00E1', L"a"},
            {L'\u00E2', L"a"}, {L'\u00E3', L"a"}, {L'\u00E4', L"a"}, {L'\u00E5', L"a"}, {L'\u00E6', L"ae"}, {L'\u00E7', L"c"}, {L'\u00E8', L"e"},
            {L'\u00E9', L"e"}, {L'\u00EA', L"e"}, {L'\u00EB', L"e"}, {L'\u00EC', L"i"}, {L'\u00ED', L"i"}, {L'\u00EE', L"i"}, {L'\u00EF', L"i"},
            {L'\u00F0', L"d"}, {L'\u00F1', L"n"}, {L'\u00F2', L"o"}, {L'\u00F3', L"o"}, {L'\u00F4', L"o"}, {L'\u00F5', L"o"}, {L'\u00F6', L"o"},
            {L'\u0151', L"o"}, {L'\u00F8', L"o"}, {L'\u00F9', L"u"}, {L'\u00FA', L"u"}, {L'\u00FB', L"u"}, {L'\u00FC', L"u"}, {L'\u0171', L"u"},
            {L'\u00FD', L"y"}, {L'\u00FE', L"th"}, {L'\u00FF', L"y"}, {L'\u1E9E', L"SS"},
            // greek
            {L'\u03B1', L"a"}, {L'\u03B2', L"b"}, {L'\u03B3', L"g"}, {L'\u03B4', L"d"}, {L'\u03B5', L"e"}, {L'\u03B6', L"z"}, {L'\u03B7', L"h"},
            {L'\u03B8', L"8"}, {L'\u03B9', L"i"}, {L'\u03BA', L"k"}, {L'\u03BB', L"l"}, {L'\u03BC', L"m"}, {L'\u03BD', L"n"}, {L'\u03BE', L"3"},
            {L'\u03BF', L"o"}, {L'\u03C0', L"p"}, {L'\u03C1', L"r"}, {L'\u03C3', L"s"}, {L'\u03C4', L"t"}, {L'\u03C5', L"y"}, {L'\u03C6', L"f"},
            {L'\u03C7', L"x"}, {L'\u03C8', L"ps"}, {L'\u03C9', L"w"}, {L'\u03AC', L"a"}, {L'\u03AD', L"e"}, {L'\u03AF', L"i"}, {L'\u03CC', L"o"},
            {L'\u03CD', L"y"}, {L'\u03AE', L"h"}, {L'\u03CE', L"w"}, {L'\u03C2', L"s"}, {L'\u03CA', L"i"}, {L'\u03B0', L"y"}, {L'\u03CB', L"y"},
            {L'\u0390', L"i"}, {L'\u0391', L"A"}, {L'\u0392', L"B"}, {L'\u0393', L"G"}, {L'\u0394', L"D"}, {L'\u0395', L"E"}, {L'\u0396', L"Z"},
            {L'\u0397', L"H"}, {L'\u0398', L"8"}, {L'\u0399', L"I"}, {L'\u039A', L"K"}, {L'\u039B', L"L"}, {L'\u039C', L"M"}, {L'\u039D', L"N"},
            {L'\u039E', L"3"}, {L'\u039F', L"O"}, {L'\u03A0', L"P"}, {L'\u03A1', L"R"}, {L'\u03A3', L"S"}, {L'\u03A4', L"T"}, {L'\u03A5', L"Y"},
            {L'\u03A6', L"F"}, {L'\u03A7', L"X"}, {L'\u03A8', L"PS"}, {L'\u03A9', L"W"}, {L'\u0386', L"A"}, {L'\u0388', L"E"}, {L'\u038A', L"I"},
            {L'\u038C', L"O"}, {L'\u038E', L"Y"}, {L'\u0389', L"H"}, {L'\u038F', L"W"}, {L'\u03AA', L"I"}, {L'\u03AB', L"Y"},
            // turkish
            {L'\u015F', L"s"}, {L'\u015E', L"S"}, {L'\u0131', L"i"}, {L'\u0130', L"I"}, {L'\u011F', L"g"}, {L'\u011E', L"G"},
            // russian
            {L'\u0430', L"a"}, {L'\u0431', L"b"}, {L'\u0432', L"v"}, {L'\u0433', L"g"}, {L'\u0434', L"d"}, {L'\u0435', L"e"}, {L'\u0451', L"yo"},
            {L'\u0436', L"zh"}, {L'\u0437', L"z"}, {L'\u0438', L"i"}, {L'\u0439', L"j"}, {L'\u043A', L"k"}, {L'\u043B', L"l"}, {L'\u043C', L"m"},
            {L'\u043D', L"n"}, {L'\u043E', L"o"}, {L'\u043F', L"p"}, {L'\u0440', L"r"}, {L'\u0441', L"s"}, {L'\u0442', L"t"}, {L'\u0443', L"u"},
            {L'\u0444', L"f"}, {L'\u0445', L"h"}, {L'\u0446', L"c"}, {L'\u0447', L"ch"}, {L'\u0448', L"sh"}, {L'\u0449', L"sh"}, {L'\u044A', L"u"},
            {L'\u044B', L"y"}, {L'\u044C', L""}, {L'\u044D', L"e"}, {L'\u044E', L"yu"}, {L'\u044F', L"ya"}, {L'\u0410', L"A"}, {L'\u0411', L"B"},
            {L'\u0412', L"V"}, {L'\u0413', L"G"}, {L'\u0414', L"D"}, {L'\u0415', L"E"}, {L'\u0401', L"Yo"}, {L'\u0416', L"Zh"}, {L'\u0417', L"Z"},
            {L'\u0418', L"I"}, {L'\u0419', L"J"}, {L'\u041A', L"K"}, {L'\u041B', L"L"}, {L'\u041C', L"M"}, {L'\u041D', L"N"}, {L'\u041E', L"O"},
            {L'\u041F', L"P"}, {L'\u0420', L"R"}, {L'\u0421', L"S"}, {L'\u0422', L"T"}, {L'\u0423', L"U"}, {L'\u0424', L"F"}, {L'\u0425', L"H"},
            {L'\u0426', L"C"}, {L'\u0427', L"Ch"}, {L'\u0428', L"Sh"}, {L'\u0429', L"Sh"}, {L'\u042A', L"U"}, {L'\u042B', L"Y"}, {L'\u042C', L""},
            {L'\u042D', L"E"}, {L'\u042E', L"Yu"}, {L'\u042F', L"Ya"},
            // ukrainian
            {L'\u0404', L"Ye"}, {L'\u0406', L"I"}, {L'\u0407', L"Yi"}, {L'\u0490', L"G"}, {L'\u0454', L"ye"}, {L'\u0456', L"i"}, {L'\u0457', L"yi"},
            {L'\u0491', L"g"},
            // czech
            {L'\u010D', L"c"}, {L'\u010F', L"d"}, {L'\u011B', L"e"}, {L'\u0148', L"n"}, {L'\u0159', L"r"}, {L'\u0161', L"s"}, {L'\u0165', L"t"},
            {L'\u016F', L"u"}, {L'\u017E', L"z"}, {L'\u010C', L"C"}, {L'\u010E', L"D"}, {L'\u011A', L"E"}, {L'\u0147', L"N"}, {L'\u0158', L"R"},
            {L'\u0160', L"S"}, {L'\u0164', L"T"}, {L'\u016E', L"U"}, {L'\u017D', L"Z"},
            // polish
            {L'\u0105', L"a"}, {L'\u0107', L"c"}, {L'\u0119', L"e"}, {L'\u0142', L"l"}, {L'\u0144', L"n"}, {L'\u015B', L"s"}, {L'\u017A', L"z"},
            {L'\u017C', L"z"}, {L'\u0104', L"A"}, {L'\u0106', L"C"}, {L'\u0118', L"e"}, {L'\u0141', L"L"}, {L'\u0143', L"N"}, {L'\u015A', L"S"},
            {L'\u0179', L"Z"}, {L'\u017B', L"Z"},
            // latvian
            {L'\u0101', L"a"}, {L'\u0113', L"e"}, {L'\u0123', L"g"}, {L'\u012B', L"i"}, {L'\u0137', L"k"}, {L'\u013C', L"l"}, {L'\u0146', L"n"},
            {L'\u016B', L"u"}, {L'\u0100', L"A"}, {L'\u0112', L"E"}, {L'\u0122', L"G"}, {L'\u012A', L"i"}, {L'\u0136', L"k"}, {L'\u013B', L"L"},
            {L'\u0145', L"N"}, {L'\u016A', L"u"},
            // currency
            {L'\u20AC', L"euro"}, {L'\u20A2', L"cruzeiro"}, {L'\u20A3', L"french franc"}, {L'\u00A3', L"pound"}, {L'\u20A4', L"lira"},
            {L'\u20A5', L"mill"}, {L'\u20A6', L"naira"}, {L'\u20A7', L"peseta"}, {L'\u20A8', L"rupee"}, {L'\u20A9', L"won"},
            {L'\u20AA', L"new shequel"}, {L'\u20AB', L"dong"}, {L'\u20AD', L"kip"}, {L'\u20AE', L"tugrik"}, {L'\u20AF', L"drachma"},
            {L'\u20B0', L"penny"}, {L'\u20B1', L"peso"}, {L'\u20B2', L"guarani"}, {L'\u20B3', L"austral"}, {L'\u20B4', L"hryvnia"},
            {L'\u20B5', L"cedi"}, {L'\u00A2', L"cent"}, {L'\u00A5', L"yen"}, {L'\u5143', L"yuan"}, {L'\u5186', L"yen"}, {L'\uFDFC', L"rial"},
            {L'\u20A0', L"ecu"}, {L'\u00A4', L"currency"}, {L'\u0E3F', L"baht"}, {L'$', L"dollar"},
            // symbols
            {L'\u00A9', L"(c)"}, {L'\u0153', L"oe"}, {L'\u0152', L"OE"}, {L'\u2211', L"sum"}, {L'\u00AE', L"(r)"}, {L'\u2020', L"+"},
            {L'\u201C', L"\""}, {L'\u2202', L"d"}, {L'\u0192', L"f"}, {L'\u2122', L"tm"}, {L'\u2120', L"sm"}, {L'\u2026', L"..."},
            {L'\u02DA', L"o"}, {L'\u00BA', L"o"}, {L'\u00AA', L"a"}, {L'\u2022', L"*"}, {L'\u2206', L"delta"}, {L'\u221E', L"infinity"},
            {L'\u2665', L"love"}, {L'&', L"and"}, {L'|', L"or"}, {L'<', L"less"}, {L'>', L"greater"},
        };
        std::unordered_map<wchar_t, std::wstring> m;
        for (const auto& e : table) m.emplace(e.c, e.to);
        return m;
    }();
    return map;
}

// Ditto Slugify.h with separator "-". Its trim() result is discarded there, so
// leading/trailing spaces become separators; kept as is.
static std::wstring Cap_Slugify(const std::wstring& input) {
    const auto& map = Cap_SlugMap();
    std::wstring s;
    for (wchar_t c : input) {
        auto it = map.find(c);
        if (it != map.end())
            s += it->second;
        else
            s += c;
    }
    std::wstring kept;
    for (wchar_t c : s) {
        if (c >= L'A' && c <= L'Z') c = c - L'A' + L'a';
        if ((c >= L'a' && c <= L'z') || (c >= L'0' && c <= L'9') || c == L'-' || iswspace(c)) kept += c;
    }
    std::wstring out;
    for (size_t i = 0; i < kept.size();) {
        if (kept[i] == L'-' || iswspace(kept[i])) {
            while (i < kept.size() && (kept[i] == L'-' || iswspace(kept[i]))) i++;
            out += L'-';
        } else {
            out += kept[i++];
        }
    }
    return out;
}

static std::wstring Cap_Typoglycemia(const std::wstring& text) {
    static std::mt19937 rng{std::random_device{}()};
    std::wstring out;
    size_t pos = 0;
    while (true) {
        while (pos < text.size() && text[pos] == L' ') pos++;  // Ditto's tokenizer skips repeated separators.
        if (pos >= text.size()) break;
        size_t endPos = text.find(L' ', pos);
        if (endPos == std::wstring::npos) endPos = text.size();
        std::wstring word = text.substr(pos, endPos - pos);
        pos = endPos;
        int end = (int)word.size();
        while (end > 0 && (word[end - 1] == L'.' || word[end - 1] == L'!' || word[end - 1] == L'?')) end--;
        if (word.size() > 3 && end > 3) {
            std::uniform_int_distribution<int> dist(1, end - 2);
            for (int i = 1; i < end - 1; i++) std::swap(word[i], word[dist(rng)]);
        }
        out += word;
        out += L' ';
    }
    return out;
}

std::wstring ApplySpecialPaste(const std::wstring& text, SpecialPaste mode) {
    std::wstring s = text;
    switch (mode) {
        case SpecialPaste::None:
        case SpecialPaste::PlainText:
            return s;
        case SpecialPaste::Upper:
            return Cap_UpperStr(s);
        case SpecialPaste::Lower:
            return Cap_Lower(s);
        case SpecialPaste::Capitalize: {
            s = Cap_Lower(s);
            if (s.empty()) return s;
            s[0] = Cap_UpperCh(s[0]);
            bool cap = false;
            for (size_t i = 1; i < s.size(); i++) {
                if (s[i] == L' ') {
                    cap = true;
                } else if (cap) {
                    s[i] = Cap_UpperCh(s[i]);
                    cap = false;
                }
            }
            return s;
        }
        case SpecialPaste::Sentence: {
            s = Cap_Lower(s);
            if (s.empty()) return s;
            s[0] = Cap_UpperCh(s[0]);
            bool cap = false;
            for (size_t i = 1; i < s.size(); i++) {
                if (s[i] == L'.' || s[i] == L'!' || s[i] == L'?') {
                    cap = true;
                } else if (cap && s[i] != L' ') {
                    s[i] = Cap_UpperCh(s[i]);
                    cap = false;
                }
            }
            return s;
        }
        case SpecialPaste::InvertCase:
            for (auto& c : s) c = IsCharUpperW(c) ? Cap_LowerCh(c) : Cap_UpperCh(c);
            return s;
        case SpecialPaste::CamelCase: {
            bool cap = false;
            for (size_t i = 0; i < s.size(); i++) {
                if (s[i] == L' ') {
                    cap = true;
                } else if (cap || i == 0) {
                    s[i] = Cap_UpperCh(s[i]);
                    cap = false;
                } else if (IsCharUpperW(s[i])) {
                    s[i] = Cap_LowerCh(s[i]);
                }
            }
            s.erase(std::remove(s.begin(), s.end(), L' '), s.end());
            return s;
        }
        case SpecialPaste::Slugify:
            return Cap_Slugify(s);
        case SpecialPaste::TrimWhitespace: {
            size_t a = 0, b = s.size();
            while (a < b && iswspace(s[a])) a++;
            while (b > a && iswspace(s[b - 1])) b--;
            return s.substr(a, b - a);
        }
        case SpecialPaste::RemoveLineBreaks:
            Cap_ReplaceAll(s, L"\r\n", L" ");
            Cap_ReplaceAll(s, L"\r", L" ");
            Cap_ReplaceAll(s, L"\n", L" ");
            return s;
        case SpecialPaste::AddLineBreak:
            return s + L"\r\n";
        case SpecialPaste::AddTwoLineBreaks:
            return s + L"\r\n\r\n";
        case SpecialPaste::Typoglycemia:
            return Cap_Typoglycemia(s);
        case SpecialPaste::AsciiOnly:
            s.erase(std::remove_if(s.begin(), s.end(), [](wchar_t c) { return c > 0x7F; }), s.end());
            return s;
    }
    return s;
}

// ---------------------------------------------------------------------------
// Writing the clipboard
// ---------------------------------------------------------------------------
static bool Cap_OpenClipboardQuick() {
    for (int i = 0; i < 5; i++) {
        if (OpenClipboard(g_msgWnd)) return true;
        Sleep(10);
    }
    return false;
}

static bool Cap_SetBytes(UINT cf, const void* data, size_t size) {
    HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, size ? size : 1);
    if (!h) return false;
    if (void* p = GlobalLock(h)) {
        if (size) memcpy(p, data, size);
        GlobalUnlock(h);
    }
    if (!SetClipboardData(cf, h)) {
        GlobalFree(h);
        return false;
    }
    return true;
}

static bool Cap_WriteFormats(const std::vector<ClipFormat>& formats) {
    if (formats.empty()) return false;
    if (!Cap_OpenClipboardQuick()) {
        Wh_Log(L"Clipboard is busy, could not put the clip on it");
        return false;
    }
    EmptyClipboard();
    int written = 0;
    for (const auto& f : formats) {
        UINT cf = f.cf ? f.cf : FormatIdFromName(f.name);
        if (!cf || cf == CF_BITMAP || cf == CF_ENHMETAFILE || cf == CF_METAFILEPICT || cf == CF_PALETTE) continue;
        if (Cap_SetBytes(cf, f.data.data(), f.data.size())) written++;
    }
    BYTE marker = 1;
    Cap_SetBytes(Cap_OwnFormat(), &marker, 1);
    CloseClipboard();
    return written > 0;
}

static bool Cap_WriteText(const std::wstring& text) {
    ClipFormat f{CF_UNICODETEXT, L"CF_UNICODETEXT", {}};
    f.data.assign(reinterpret_cast<const char*>(text.c_str()), (text.size() + 1) * sizeof(wchar_t));
    return Cap_WriteFormats({f});
}

static std::wstring Cap_Separator(const std::wstring& setting) {
    if (setting == L"space") return L" ";
    if (setting == L"comma") return L", ";
    if (setting == L"none") return L"";
    return L"\r\n";
}

static std::wstring Cap_Join(const std::vector<std::wstring>& parts, const std::wstring& sep) {
    std::wstring out;
    for (size_t i = 0; i < parts.size(); i++) out += (i ? sep : L"") + parts[i];
    return out;
}

static bool Cap_PutClips(const std::vector<int64_t>& ids, SpecialPaste mode) {
    if (ids.empty()) return false;
    if (ids.size() == 1 && mode == SpecialPaste::None) {
        ClipData data;
        if (Db_GetClipData(ids[0], data) && !data.formats.empty()) {
            for (auto& f : data.formats) f.cf = FormatIdFromName(f.name);
            return Cap_WriteFormats(data.formats);
        }
    }
    // Text only. Image-only clips and groups have no text to give (Ditto's text aggregators skip them).
    std::vector<std::wstring> texts;
    for (int64_t id : ids) {
        ClipRow row;
        if (Db_GetClipRow(id, row) && (row.isGroup || row.kind == ClipKind::Image)) continue;
        texts.push_back(Db_GetClipText(id));
    }
    if (texts.empty()) return false;
    return Cap_WriteText(ApplySpecialPaste(Cap_Join(texts, Cap_Separator(g_set.multiSeparator)), mode));
}

bool Clipboard_PutClip(int64_t id, SpecialPaste mode) { return Cap_PutClips({id}, mode); }

// ---------------------------------------------------------------------------
// Paste step machine on kTimerPasteStep (10 ms ticks, never blocks)
// Ditto ExternalWindowTracker::SendPaste: activate, wait for it, delay, send keys.
// ---------------------------------------------------------------------------
enum class Cap_Stage { Idle, WaitFocus, Delay, WaitKeys, Restore };
constexpr DWORD kCapRestoreAfterMs = 700;  // apps read the clipboard after Ctrl+V arrives; slow ones need a moment
static std::vector<ClipFormat> g_capRestore;  // what was on the clipboard before the paste ("restoreClipboard")

// Keeps what is on the clipboard now, so it can go back after the paste. Private copies (password
// managers) are never kept: putting them back would drop the marks that keep them out of histories.
static void Cap_SnapshotForRestore() {
    g_capRestore.clear();
    if (!Cap_OpenClipboardQuick()) return;
    std::vector<Cap_Format> in = Cap_ReadOpenClipboard((uint64_t)g_set.maxClipMB * 1024 * 1024);
    CloseClipboard();
    if (Cap_Find(in, kCapIgnoreViewer) || Cap_Find(in, kCapExcludeMonitor)) return;
    if (const Cap_Format* f = Cap_Find(in, kCapCanInclude)) {
        DWORD value = 1;
        if (f->data.size() >= sizeof(DWORD)) memcpy(&value, f->data.data(), sizeof(DWORD));
        if (value == 0) return;
    }
    for (auto& f : in) {
        if (f.name == kOwnClipFormat || f.name == kCapCanInclude || f.data.empty() || f.data.size() != f.size) continue;
        g_capRestore.push_back(ClipFormat{f.cf, f.name, std::move(f.data)});
    }
}
static struct {
    Cap_Stage stage = Cap_Stage::Idle;
    HWND target = nullptr;
    DWORD since = 0;
} g_capPaste;

// A copy just made on another computer goes on this clipboard too, so Ctrl+V pastes it at once.
// The own-clip mark keeps it from being saved or sent again. Skipped while a list paste runs.
// Rules (all from settings): the switch is on, the clip was copied within the chosen seconds, nothing
// was copied on this computer after it (a local copy is never overwritten), no list paste is running,
// it is not a file list unless allowed, and it is not bigger than the chosen size.
static bool Clipboard_TakeRemote(int64_t id, int64_t copiedAt) {
    if (!g_set.syncTakeOver) return false;
    if (g_capPaste.stage != Cap_Stage::Idle) return false;
    int64_t now = UnixNow();
    int64_t window = g_set.syncTakeOverSeconds;
    if (copiedAt > 0 && (copiedAt < now - window || copiedAt > now + window)) return false;
    // A copy made here after that one wins. Without a time on the clip, a copy in the last 2 seconds wins.
    if (g_capLocalCopyUnix && (copiedAt > 0 ? g_capLocalCopyUnix >= copiedAt : g_capLocalCopyUnix >= now - 2)) return false;
    // A copy here still waiting to be saved wins as well.
    if (g_capPending) return false;
    uint64_t bytes = 0;
    bool files = false;
    if (!Db_ClipWeight(id, bytes, files)) return false;
    if (files && !g_set.syncTakeOverFiles) return false;
    if (bytes > (uint64_t)g_set.syncTakeOverMaxMB * 1024 * 1024) return false;
    return Cap_PutClips({id}, SpecialPaste::None);
}

static bool Cap_ModifiersDown() {
    for (int vk : {VK_CONTROL, VK_SHIFT, VK_MENU, VK_LWIN, VK_RWIN})
        if (GetAsyncKeyState(vk) & 0x8000) return true;
    return false;
}

static void Cap_Activate(HWND target) {
    if (IsIconic(target)) ShowWindow(target, SW_RESTORE);
    if (SetForegroundWindow(target) && GetForegroundWindow() == target) return;
    DWORD fgThread = GetWindowThreadProcessId(GetForegroundWindow(), nullptr);
    DWORD me = GetCurrentThreadId();
    bool attached = fgThread && fgThread != me && AttachThreadInput(fgThread, me, TRUE);
    BringWindowToTop(target);
    SetForegroundWindow(target);
    if (attached) AttachThreadInput(fgThread, me, FALSE);
}

// Only Ctrl/Shift and V/Insert; a Win key is never injected (a lone Win up opens Start).
static void Cap_SendPasteKeys() {
    bool shiftInsert = g_set.pasteKeys == L"shiftInsert";
    WORD mod = shiftInsert ? VK_SHIFT : VK_CONTROL;
    WORD key = shiftInsert ? VK_INSERT : 'V';
    DWORD keyExt = shiftInsert ? KEYEVENTF_EXTENDEDKEY : 0;
    INPUT in[4]{};
    auto set = [](INPUT& i, WORD vk, DWORD flags) {
        i.type = INPUT_KEYBOARD;
        i.ki.wVk = vk;
        i.ki.wScan = (WORD)MapVirtualKeyW(vk, MAPVK_VK_TO_VSC);
        i.ki.dwFlags = flags;
    };
    set(in[0], mod, 0);
    set(in[1], key, keyExt);
    set(in[2], key, keyExt | KEYEVENTF_KEYUP);
    set(in[3], mod, KEYEVENTF_KEYUP);
    if (SendInput(4, in, sizeof(INPUT)) != 4) Wh_Log(L"Sending the paste keys failed (%lu)", GetLastError());
}

static void Cap_PasteStep() {
    DWORD now = GetTickCount();
    auto next = [&](Cap_Stage s) {
        g_capPaste.stage = s;
        g_capPaste.since = now;
    };
    if (g_stopping) g_capPaste.stage = Cap_Stage::Idle;
    switch (g_capPaste.stage) {
        case Cap_Stage::WaitFocus:
            if (!IsWindow(g_capPaste.target) || GetForegroundWindow() == g_capPaste.target || now - g_capPaste.since > 500)
                next(Cap_Stage::Delay);
            break;
        case Cap_Stage::Delay:
            if (now - g_capPaste.since >= (DWORD)g_set.pasteDelay) next(Cap_Stage::WaitKeys);
            break;
        case Cap_Stage::WaitKeys:
            if (!Cap_ModifiersDown() || now - g_capPaste.since > 2000) {
                Cap_SendPasteKeys();
                if (g_capRestore.empty()) g_capPaste.stage = Cap_Stage::Idle;
                else next(Cap_Stage::Restore);
            }
            break;
        case Cap_Stage::Restore:
            if (now - g_capPaste.since >= kCapRestoreAfterMs) {
                // Written with our own mark, so the restore is not saved again as a new clip.
                if (!Cap_WriteFormats(g_capRestore)) Wh_Log(L"Could not put the old clipboard back");
                g_capRestore.clear();
                g_capPaste.stage = Cap_Stage::Idle;
            }
            break;
        case Cap_Stage::Idle:
            break;
    }
    if (g_capPaste.stage == Cap_Stage::Idle) KillTimer(g_msgWnd, kTimerPasteStep);
}

static void Cap_StartPaste(HWND target) {
    if (List_IsVisible()) List_Hide();
    g_capPaste.target = target;
    g_capPaste.since = GetTickCount();
    g_capPaste.stage = Cap_Stage::WaitFocus;
    if (target && IsWindow(target) && GetForegroundWindow() != target) Cap_Activate(target);
    SetTimer(g_msgWnd, kTimerPasteStep, 10, nullptr);
}

bool Paste_Request(const PasteRequest& req) {
    if (req.ids.empty()) return false;
    // A second paste while the first is still running keeps the first snapshot (the real old clipboard).
    if (g_capPaste.stage == Cap_Stage::Idle) {
        g_capRestore.clear();
        if (req.sendPaste && g_set.restoreClipboard) Cap_SnapshotForRestore();
    }
    if (!Cap_PutClips(req.ids, req.mode)) {
        if (g_capPaste.stage == Cap_Stage::Idle) g_capRestore.clear();
        return false;
    }
    if (req.moveToTop) {
        for (int64_t id : req.ids) Db_MoveToTop(id);
        PostMessageW(g_msgWnd, WM_SCM_CLIP_SAVED, 0, 0);
    }
    if (req.sendPaste) Cap_StartPaste(req.target);
    return true;
}

// ---------------------------------------------------------------------------
// Focus and caret
// ---------------------------------------------------------------------------
static bool Cap_IsOwnClass(const wchar_t* cls) {
    for (const wchar_t* own : {kMsgClass, kListClass, kSettingsClass, kEditorClass, kPropsClass, kPreviewClass})
        if (!wcscmp(cls, own)) return true;
    return false;
}

static bool Cap_IsOwnWindow(HWND hwnd) {
    if (!hwnd) return false;
    HWND root = GetAncestor(hwnd, GA_ROOT);
    WCHAR cls[128]{};
    GetClassNameW(root ? root : hwnd, cls, ARRAYSIZE(cls));
    if (Cap_IsOwnClass(cls)) return true;
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    return pid == GetCurrentProcessId();  // Our menus and message boxes.
}

HWND Focus_RememberTarget() {
    HWND fg = GetForegroundWindow();
    if (fg && !Cap_IsOwnWindow(fg)) g_pasteTarget = fg;
    return g_pasteTarget;
}

static bool Cap_RectUsable(RECT& r) {
    if (r.bottom <= r.top) return false;
    if (r.right <= r.left) r.right = r.left + 1;
    POINT p{r.left, r.top};
    return MonitorFromPoint(p, MONITOR_DEFAULTTONULL) != nullptr;
}

bool Focus_GetCaretRect(HWND target, RECT& screenRect) {
    if (!target) return false;
    GUITHREADINFO gti{sizeof(gti)};
    DWORD tid = GetWindowThreadProcessId(target, nullptr);
    bool haveGti = tid && GetGUIThreadInfo(tid, &gti);
    if (haveGti && gti.hwndCaret) {
        RECT r = gti.rcCaret;
        MapWindowPoints(gti.hwndCaret, nullptr, reinterpret_cast<POINT*>(&r), 2);
        if (Cap_RectUsable(r)) {
            screenRect = r;
            return true;
        }
    }
    HWND focus = haveGti && gti.hwndFocus ? gti.hwndFocus : target;
    IAccessible* acc = nullptr;
    if (FAILED(AccessibleObjectFromWindow(focus, (DWORD)OBJID_CARET, IID_IAccessible, (void**)&acc)) || !acc)
        return false;
    VARIANT self;
    VariantInit(&self);
    self.vt = VT_I4;
    self.lVal = CHILDID_SELF;
    long x = 0, y = 0, w = 0, h = 0;
    bool ok = SUCCEEDED(acc->accLocation(&x, &y, &w, &h, self));
    acc->Release();
    if (!ok) return false;
    RECT r{x, y, x + w, y + h};
    if (!Cap_RectUsable(r)) return false;
    screenRect = r;
    return true;
}

// ---------------------------------------------------------------------------
// Hotkeys
// ---------------------------------------------------------------------------
struct Cap_KeyName {
    UINT vk;
    const wchar_t* name;
};
// Canonical names first; later entries for the same key are accepted aliases.
static const Cap_KeyName kCapKeyNames[] = {
    {VK_SPACE, L"Space"},   {VK_TAB, L"Tab"},         {VK_RETURN, L"Enter"},   {VK_ESCAPE, L"Esc"},
    {VK_INSERT, L"Insert"}, {VK_DELETE, L"Delete"},   {VK_HOME, L"Home"},      {VK_END, L"End"},
    {VK_PRIOR, L"PageUp"},  {VK_NEXT, L"PageDown"},   {VK_UP, L"Up"},          {VK_DOWN, L"Down"},
    {VK_LEFT, L"Left"},     {VK_RIGHT, L"Right"},     {VK_OEM_3, L"`"},        {VK_OEM_MINUS, L"-"},
    {VK_OEM_PLUS, L"="},    {VK_OEM_4, L"["},         {VK_OEM_6, L"]"},        {VK_OEM_5, L"\\"},
    {VK_OEM_1, L";"},       {VK_OEM_7, L"'"},         {VK_OEM_COMMA, L","},    {VK_OEM_PERIOD, L"."},
    {VK_OEM_2, L"/"},       {VK_RETURN, L"Return"},   {VK_ESCAPE, L"Escape"},  {VK_INSERT, L"Ins"},
    {VK_DELETE, L"Del"},    {VK_PRIOR, L"PgUp"},      {VK_NEXT, L"PgDn"},
};

static std::wstring Cap_Trim(const std::wstring& s) {
    size_t a = s.find_first_not_of(L" \t");
    if (a == std::wstring::npos) return {};
    return s.substr(a, s.find_last_not_of(L" \t") - a + 1);
}

static UINT Cap_KeyFromName(const std::wstring& n) {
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
    for (const auto& k : kCapKeyNames)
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
        parts.push_back(Cap_Trim(text.substr(start, plus == std::wstring::npos ? std::wstring::npos : plus - start)));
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
    vk = parts.back().empty() ? 0 : Cap_KeyFromName(parts.back());
    if (!vk) mods = 0;
    return vk != 0;
}

std::wstring Hotkey_Format(UINT mods, UINT vk) {
    std::wstring key;
    if ((vk >= 'A' && vk <= 'Z') || (vk >= '0' && vk <= '9')) key = std::wstring(1, (wchar_t)vk);
    else if (vk >= VK_F1 && vk <= VK_F24) key = L"F" + std::to_wstring(vk - VK_F1 + 1);
    else if (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9) key = L"Numpad" + std::to_wstring(vk - VK_NUMPAD0);
    else
        for (const auto& k : kCapKeyNames)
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

struct Cap_Hotkey {
    int id;
    std::wstring text;
    UINT mods = 0, vk = 0;
    bool bad = false;
    bool registered = false;
};
static std::vector<Cap_Hotkey> g_capHotkeys;
static int g_capWinVHotkeyId;

static int Cap_WinVTakeoverHotkey() {
    if (!g_set.takeOverWinV) return 0;
    for (const auto& h : g_capHotkeys)
        if ((h.id == 1 || h.id == 2) && !h.bad && h.mods == MOD_WIN && h.vk == 'V') return h.id;
    return 0;
}

static bool Cap_TryRegisterAll() {
    bool allOk = true;
    for (auto& h : g_capHotkeys) {
        if (h.bad || h.registered || h.id == g_capWinVHotkeyId) continue;
        h.registered = RegisterHotKey(g_msgWnd, h.id, h.mods | MOD_NOREPEAT, h.vk) != FALSE;
        if (!h.registered) allOk = false;
    }
    return allOk;
}

// ---------------------------------------------------------------------------
// Win+V takeover: Windows clipboard history off and Windows' own Win+V off
// (DisabledHotkeys, read by Explorer when it starts). The mod remembers what it
// changed and puts back only that when the setting is turned off.
// ---------------------------------------------------------------------------
#ifdef SCM_HARNESS
static PCWSTR kCapClipboardKey = L"Software\\SeamlessClipboardManagerHarness\\Clipboard";
static PCWSTR kCapAdvancedKey = L"Software\\SeamlessClipboardManagerHarness\\Advanced";
#else
static PCWSTR kCapClipboardKey = L"Software\\Microsoft\\Clipboard";
static PCWSTR kCapAdvancedKey = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced";
#endif

static bool Cap_WindowsClipboardHistoryOn() {
    DWORD value = 0, size = sizeof(value);
    return RegGetValueW(HKEY_CURRENT_USER, kCapClipboardKey, L"EnableClipboardHistory", RRF_RT_REG_DWORD, nullptr,
                        &value, &size) == ERROR_SUCCESS &&
           value != 0;
}

static bool Cap_SetClipboardHistory(DWORD value) {
    return RegSetKeyValueW(HKEY_CURRENT_USER, kCapClipboardKey, L"EnableClipboardHistory", REG_DWORD, &value,
                           sizeof(value)) == ERROR_SUCCESS;
}

// Returns false when the value does not exist.
static bool Cap_ReadDisabledHotkeys(std::wstring& out) {
    wchar_t buf[256] = {};
    DWORD size = sizeof(buf) - sizeof(wchar_t);
    out.clear();
    if (RegGetValueW(HKEY_CURRENT_USER, kCapAdvancedKey, L"DisabledHotkeys", RRF_RT_REG_SZ, nullptr, buf, &size) !=
        ERROR_SUCCESS)
        return false;
    out = buf;
    return true;
}

static bool Cap_WriteDisabledHotkeys(const std::wstring& keys) {
    return RegSetKeyValueW(HKEY_CURRENT_USER, kCapAdvancedKey, L"DisabledHotkeys", REG_SZ, keys.c_str(),
                           (DWORD)((keys.size() + 1) * sizeof(wchar_t))) == ERROR_SUCCESS;
}

// State values: winvHistoryRestore 1 = history was on; winvHotkeyRestore 1 = "V" was added
// to an existing value, 2 = the value was created.
static void Cap_ApplyWinVTakeover(bool enabled) {
    if (enabled) {
        if (Cap_WindowsClipboardHistoryOn() && Cap_SetClipboardHistory(0)) SetState(L"winvHistoryRestore", 1);
        std::wstring keys;
        DWORD size = 0;
        LSTATUS status = RegGetValueW(HKEY_CURRENT_USER, kCapAdvancedKey, L"DisabledHotkeys",
                                      RRF_RT_REG_SZ, nullptr, nullptr, &size);
        bool exists = status == ERROR_SUCCESS && Cap_ReadDisabledHotkeys(keys);
        if ((exists || status == ERROR_FILE_NOT_FOUND) && keys.find_first_of(L"Vv") == std::wstring::npos &&
            Cap_WriteDisabledHotkeys(keys + L"V"))
            SetState(L"winvHotkeyRestore", exists ? 1 : 2);
        return;
    }
    if (GetState(L"winvHistoryRestore", 0) == 1) {
        Cap_SetClipboardHistory(1);
        SetState(L"winvHistoryRestore", 0);
    }
    if (int how = GetState(L"winvHotkeyRestore", 0)) {
        std::wstring keys;
        if (Cap_ReadDisabledHotkeys(keys)) {
            size_t at = keys.find_first_of(L"Vv");
            if (at != std::wstring::npos) {
                keys.erase(at, 1);
                if (how == 2 && keys.empty())
                    RegDeleteKeyValueW(HKEY_CURRENT_USER, kCapAdvancedKey, L"DisabledHotkeys");
                else
                    Cap_WriteDisabledHotkeys(keys);
            }
        }
        SetState(L"winvHotkeyRestore", 0);
    }
}

// Explorer can still act on Win+V in an existing session. Consume the chord before it reaches the shell.
// The decision is kept pure (key state passed in) so the harness can replay whole chords. The hook
// callback itself only posts messages and returns at once: doing SendInput inside it risks the
// callback running long, and Windows silently drops a low-level hook that runs long, after which
// Win+V stays dead until the mod restarts. The fake key is sent by the hook thread after the
// callback has returned.
struct Cap_WinVState {
    bool held = false;  // A Win+V keydown was swallowed and its keyup is still owed.
    // Modifier keys as the hook itself has seen them (down seen, up not yet seen). Tracked from the
    // hook events because GetAsyncKeyState inside a low-level hook callback cannot be trusted for
    // the Win keys: the callback runs before the async state is updated, and with Windows Terminal
    // focused the poll reads "Win up" for a real Win+V press, so the chord was missed there.
    bool winDown = false;
    bool ctrlDown = false, altDown = false, shiftDown = false;
    ULONGLONG winDownTick = 0;  // GetTickCount64() when winDown became true (0 = unknown/stale).
};
struct Cap_WinVDecision {
    bool consume = false;        // Swallow the key event (the hook returns 1).
    bool postHotkey = false;     // Post WM_HOTKEY for the Win+V shortcut.
    bool injectFakeKey = false;  // Send the fake key that keeps Start from opening.
};
static constexpr ULONGLONG kCapWinVFreshWinMs = 2500;

static Cap_WinVDecision Cap_WinVDecide(Cap_WinVState& s, int vk, bool down, bool active, bool winDown,
                                       bool ctrlDown, bool altDown, bool shiftDown, ULONGLONG nowTick = 0) {
    Cap_WinVDecision d;
    // Track every modifier from the events themselves, takeover on or off, so the state is right
    // whenever the takeover turns on mid-press too.
    if (vk == VK_LWIN || vk == VK_RWIN) {
        s.winDown = down;
        s.winDownTick = down ? nowTick : 0;
    } else if (vk == VK_CONTROL || vk == VK_LCONTROL || vk == VK_RCONTROL) {
        s.ctrlDown = down;
    } else if (vk == VK_MENU || vk == VK_LMENU || vk == VK_RMENU) {
        s.altDown = down;
    } else if (vk == VK_SHIFT || vk == VK_LSHIFT || vk == VK_RSHIFT) {
        s.shiftDown = down;
    }

    if ((vk == VK_LWIN || vk == VK_RWIN) && !down) {
        s.held = false;  // Win released: a V key-up that was missed must not block the next chord.
    } else if (vk == 'V' && active) {
        if (down) {
            // Reconcile tracked modifier flags against live GetAsyncKeyState on V keydown so a
            // missed key-up (lock screen, UAC, elevated focus, game) can never wedge Win+V.
            if (!ctrlDown) s.ctrlDown = false;
            if (!altDown) s.altDown = false;
            if (!shiftDown) s.shiftDown = false;
            if (!winDown && s.winDown) {
                // Keep a fresh hook-tracked Win keydown (the Windows Terminal async-poll quirk),
                // but clear stale winDown once it ages out or has no fresh timestamp.
                const bool freshWin =
                    s.winDownTick != 0 && nowTick >= s.winDownTick && (nowTick - s.winDownTick) <= kCapWinVFreshWinMs;
                if (!freshWin) {
                    s.winDown = false;
                    s.winDownTick = 0;
                    s.held = false;
                }
            }
            const bool winHeld = winDown || s.winDown;
            const bool otherHeld = ctrlDown || altDown || shiftDown || s.ctrlDown || s.altDown || s.shiftDown;
            if (winHeld && !otherHeld) {
                if (!s.held) {
                    d.postHotkey = true;
                    d.injectFakeKey = true;
                }
                s.held = true;
                d.consume = true;
            } else if (!winHeld) {
                s.held = false;
            }
        } else if (s.held) {
            s.held = false;
            d.consume = true;
        }
    }
    return d;
}
static HHOOK g_capWinVHook;
static Cap_WinVState g_capWinVState;
static std::atomic<ULONGLONG> g_capWinVLastEventTick{0};
static std::atomic<ULONGLONG> g_capWinVLastInstallTick{0};
static ULONGLONG g_capWinVResumeTick = 0;
static constexpr UINT kCapWinVInjectMsg = WM_USER + 0x531;     // Hook thread: send the fake key now.
static constexpr UINT kCapWinVReinstallMsg = WM_USER + 0x532;  // Hook thread: safely reinstall WH_KEYBOARD_LL.
static constexpr ULONGLONG kCapWinVActiveHeartbeatMs = 60ULL * 1000ULL;
static constexpr ULONGLONG kCapWinVIdleHeartbeatMs = 5ULL * 60ULL * 1000ULL;

static LRESULT CALLBACK Cap_WinVHookProc(int code, WPARAM wp, LPARAM lp) {
    if (code == HC_ACTION) {
        auto* k = reinterpret_cast<KBDLLHOOKSTRUCT*>(lp);
        const ULONGLONG now = GetTickCount64();
        g_capWinVLastEventTick.store(now, std::memory_order_relaxed);
        bool down = wp == WM_KEYDOWN || wp == WM_SYSKEYDOWN;
        // Key state is only polled for a V keydown, as before; every other key passes straight on.
        bool winDown = false, ctrlDown = false, altDown = false, shiftDown = false;
        if (down && k->vkCode == 'V' && g_capWinVHotkeyId) {
            winDown = ((GetAsyncKeyState(VK_LWIN) | GetAsyncKeyState(VK_RWIN)) & 0x8000) != 0;
            ctrlDown = (GetAsyncKeyState(VK_CONTROL) & 0x8000) != 0;
            altDown = (GetAsyncKeyState(VK_MENU) & 0x8000) != 0;
            shiftDown = (GetAsyncKeyState(VK_SHIFT) & 0x8000) != 0;
        }
        Cap_WinVDecision d =
            Cap_WinVDecide(g_capWinVState, (int)k->vkCode, down, g_capWinVHotkeyId != 0, winDown, ctrlDown, altDown,
                           shiftDown, now);
        if (d.postHotkey) PostMessageW(g_msgWnd, WM_HOTKEY, (WPARAM)g_capWinVHotkeyId, 0);
        if (d.injectFakeKey) PostThreadMessageW(GetCurrentThreadId(), kCapWinVInjectMsg, 0, 0);
        if (d.consume) return 1;
    }
    return CallNextHookEx(nullptr, code, wp, lp);
}

// An unused key between Win down and Win up keeps Start from opening. Runs on the hook thread
// after the callback returned, never inside it.
static void Cap_SendWinVFakekey() {
    INPUT in[2] = {};
    in[0].type = in[1].type = INPUT_KEYBOARD;
    in[0].ki.wVk = in[1].ki.wVk = 0xE8;
    in[1].ki.dwFlags = KEYEVENTF_KEYUP;
    SendInput(2, in, sizeof(INPUT));
}

// The low-level hook lives on its own thread, so a busy UI thread (a settings window, a list
// repaint) can never make Windows drop it for being slow.
#ifndef SCM_HARNESS
struct Cap_WinVStart {
    HANDLE ready;
    HHOOK hook;
};
static HANDLE g_capWinVThread;
static DWORD g_capWinVThreadId;

static DWORD WINAPI Cap_WinVHookThread(LPVOID param) {
    auto* start = static_cast<Cap_WinVStart*>(param);
    MSG msg;
    PeekMessageW(&msg, nullptr, WM_USER, WM_USER, PM_NOREMOVE);  // Create this thread's queue before replying.
    HHOOK hook = SetWindowsHookExW(WH_KEYBOARD_LL, Cap_WinVHookProc, g_hInstance, 0);
    g_capWinVLastInstallTick.store(GetTickCount64(), std::memory_order_relaxed);
    start->hook = hook;
    SetEvent(start->ready);
    if (!hook) return 1;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        if (msg.message == kCapWinVInjectMsg) {
            Cap_SendWinVFakekey();
            continue;
        }
        if (msg.message == kCapWinVReinstallMsg) {
            if (hook) {
                UnhookWindowsHookEx(hook);
                hook = nullptr;
            }
            g_capWinVState = {};
            hook = SetWindowsHookExW(WH_KEYBOARD_LL, Cap_WinVHookProc, g_hInstance, 0);
            g_capWinVLastInstallTick.store(GetTickCount64(), std::memory_order_relaxed);
            if (!hook) {
                Wh_Log(L"Win+V hook reinstall failed (err=%lu); letting watchdog restart thread", GetLastError());
                return 1;
            }
            continue;
        }
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    if (hook) UnhookWindowsHookEx(hook);
    return 0;
}
#endif

static void Cap_RequestWinVHookReinstall() {
#ifndef SCM_HARNESS
    if (g_capWinVThread && g_capWinVThreadId && g_capWinVHotkeyId) {
        PostThreadMessageW(g_capWinVThreadId, kCapWinVReinstallMsg, 0, 0);
    }
#endif
}

static bool Cap_UpdateWinVHook(int hotkeyId) {
#ifndef SCM_HARNESS
    if (hotkeyId && !g_capWinVHook) {
        Cap_WinVStart start{CreateEventW(nullptr, TRUE, FALSE, nullptr), nullptr};
        if (!start.ready) return false;
        HANDLE th = CreateThread(nullptr, 0, Cap_WinVHookThread, &start, 0, &g_capWinVThreadId);
        if (th) WaitForSingleObject(start.ready, 3000);
        CloseHandle(start.ready);
        if (!th || !start.hook) {
            if (th) CloseHandle(th);
            return false;
        }
        g_capWinVThread = th;
        g_capWinVHook = start.hook;
        g_capWinVState = {};  // Fresh hook: no modifier is tracked down yet.
        g_capWinVLastInstallTick.store(GetTickCount64(), std::memory_order_relaxed);
        for (auto& h : g_capHotkeys) {
            if (h.id == hotkeyId && h.registered) {
                UnregisterHotKey(g_msgWnd, h.id);
                h.registered = false;
            }
        }
    } else if (!hotkeyId && g_capWinVHook) {
        PostThreadMessageW(g_capWinVThreadId, WM_QUIT, 0, 0);  // The thread unhooks itself and exits.
        if (WaitForSingleObject(g_capWinVThread, 2000) != WAIT_OBJECT_0) {
            // Wedged: keep its handle and pointer so no second hook starts beside it. The hotkey
            // stays unregistered, so this still-running hook keeps answering Win+V; the next
            // settings change with the takeover off retries the stop and cleans it up.
            Wh_Log(L"Win+V hook thread did not exit in 2s; deferring its cleanup");
            return true;
        }
        CloseHandle(g_capWinVThread);
        g_capWinVThread = nullptr;
        g_capWinVThreadId = 0;
        g_capWinVHook = nullptr;
        g_capWinVResumeTick = 0;
    }
    if (g_capWinVHotkeyId != hotkeyId) g_capWinVState = {};
    g_capWinVHotkeyId = hotkeyId;
#endif
    return true;
}

// The hook thread dying on its own takes the hook with it, and Windows can also silently drop a
// low-level hook (timeout, lock screen, sleep, UAC) while leaving the thread alive in GetMessageW.
// Spot a dead thread and restart it; while alive, reinstall the hook on unlock/wake follow-up or
// on a gentle heartbeat whenever the hook has gone quiet. Runs from the 5 s timer while takeover
// is on, and from every hotkey registration.
static bool Cap_WatchdogWinVHook(int wantId) {
#ifndef SCM_HARNESS
    if (g_capWinVThread && WaitForSingleObject(g_capWinVThread, 0) == WAIT_OBJECT_0) {
        Wh_Log(L"Win+V hook thread died; reinstalling the hook");
        CloseHandle(g_capWinVThread);
        g_capWinVThread = nullptr;
        g_capWinVThreadId = 0;
        g_capWinVHook = nullptr;
    }
    if (!Cap_UpdateWinVHook(wantId)) return false;
    if (wantId && g_capWinVThread && g_capWinVThreadId) {
        const ULONGLONG now = GetTickCount64();
        const ULONGLONG lastEvent = g_capWinVLastEventTick.load(std::memory_order_relaxed);
        const ULONGLONG lastInstall = g_capWinVLastInstallTick.load(std::memory_order_relaxed);
        // One follow-up reinstall after unlock/resume in case the immediate reinstall raced with
        // the desktop switch back from Winlogon.
        if (g_capWinVResumeTick && now >= g_capWinVResumeTick + 4000) {
            const ULONGLONG resumeAt = g_capWinVResumeTick;
            g_capWinVResumeTick = 0;
            if (lastEvent < resumeAt) {
                Cap_RequestWinVHookReinstall();
                return true;
            }
        }
        // Gentle heartbeat: never interrupt active typing (lastEvent recent). If the hook has seen
        // no events for 60 s, reinstall every 60 s while user input is active, or every 5 min idle.
        const ULONGLONG quietMs = (now >= lastEvent) ? (now - lastEvent) : 0;
        const ULONGLONG sinceInstallMs = (now >= lastInstall) ? (now - lastInstall) : 0;
        if (quietMs >= kCapWinVActiveHeartbeatMs && sinceInstallMs >= kCapWinVActiveHeartbeatMs) {
            bool recentInput = false;
            LASTINPUTINFO lii{sizeof(lii)};
            if (GetLastInputInfo(&lii)) {
                DWORD inputAgeMs = GetTickCount() - lii.dwTime;
                recentInput = inputAgeMs < kCapWinVActiveHeartbeatMs;
            }
            if (recentInput || sinceInstallMs >= kCapWinVIdleHeartbeatMs) {
                Cap_RequestWinVHookReinstall();
            }
        }
    }
    return true;
#else
    return Cap_UpdateWinVHook(wantId);
#endif
}

void Hotkeys_OnSessionOrPowerResume(const wchar_t* reason) {
#ifndef SCM_HARNESS
    if (!g_capWinVHotkeyId) return;
    g_capWinVResumeTick = GetTickCount64();
    Wh_Log(L"Win+V hook refresh on %s", reason ? reason : L"resume");
    Cap_RequestWinVHookReinstall();
#else
    (void)reason;
#endif
}

void Hotkeys_Register() {
    if (!g_capHotkeys.empty()) Hotkeys_Unregister();
    auto add = [](int id, const std::wstring& text, UINT mods = 0, UINT vk = 0) {
        Cap_Hotkey h{id, Cap_Trim(text)};
        if (vk) {
            h.mods = mods;
            h.vk = vk;
        } else if (h.text.empty()) {
            return;
        } else {
            h.bad = !Hotkey_Parse(h.text, h.mods, h.vk);
        }
        for (const auto& o : g_capHotkeys)
            if (!h.bad && !o.bad && o.mods == h.mods && o.vk == h.vk) return;  // Same key twice: keep the first.
        g_capHotkeys.push_back(h);
    };
    add(1, g_set.hotkey);
    add(2, g_set.hotkey2);
    add(3, g_set.plainTextHotkey);
    UINT posMods = g_set.positionHotkeys == L"ctrlWin"  ? MOD_CONTROL | MOD_WIN
                   : g_set.positionHotkeys == L"ctrlAlt" ? MOD_CONTROL | MOD_ALT
                   : g_set.positionHotkeys == L"altWin"  ? MOD_ALT | MOD_WIN
                                                          : 0;
    if (posMods)
        for (int n = 0; n < 10; n++) add(10 + n, L"", posMods, n == 9 ? '0' : '1' + n);
    int takeOver = Cap_WinVTakeoverHotkey();
    Cap_ApplyWinVTakeover(takeOver != 0);
    bool hookReady = Cap_WatchdogWinVHook(takeOver);
    if (!Cap_TryRegisterAll() || !hookReady || takeOver) SetTimer(g_msgWnd, kTimerHotkeyRetry, 5000, nullptr);
}

void Hotkeys_Unregister() {
    if (g_msgWnd) KillTimer(g_msgWnd, kTimerHotkeyRetry);
    for (auto& h : g_capHotkeys)
        if (h.registered) UnregisterHotKey(g_msgWnd, h.id);
    g_capHotkeys.clear();
    Cap_UpdateWinVHook(0);
}

std::wstring Hotkeys_Status() {
    std::wstring out;
    auto say = [&](const std::wstring& s) { out += (out.empty() ? L"" : L" ") + s; };
    for (const auto& h : g_capHotkeys) {
        if (h.bad) {
            say(L"\"" + h.text + L"\" is not a key combination this mod understands.");
        } else if (!h.registered && h.id != g_capWinVHotkeyId) {
            if (h.mods == MOD_WIN && h.vk == 'V' && Cap_WindowsClipboardHistoryOn())
                say(L"Turn off Clipboard history in Windows Settings so Win+V opens your clips.");
            else
                say(Hotkey_Format(h.mods, h.vk) + L" is used by another app.");
        }
    }
    return out;
}

static std::wstring Cap_ReadClipboardText() {
    std::wstring text;
    if (!Cap_OpenClipboardQuick()) return text;
    if (HANDLE h = GetClipboardData(CF_UNICODETEXT)) {
        size_t size = GlobalSize(h);
        if (const wchar_t* p = static_cast<const wchar_t*>(GlobalLock(h))) {
            text.assign(p, wcsnlen(p, size / sizeof(wchar_t)));
            GlobalUnlock(h);
        }
    }
    CloseClipboard();
    return text;
}

void Hotkeys_OnHotkey(int id) {
    if (g_stopping) return;
    if (id == 1 || id == 2) {
        List_Toggle();
    } else if (id == 3) {
        HWND target = Focus_RememberTarget();
        std::wstring text = Cap_ReadClipboardText();
        if (!text.empty() && Cap_WriteText(text)) Cap_StartPaste(target);
    } else if (id >= 10 && id <= 19) {
        int64_t clip = Db_ClipIdAtPosition(id - 10);
        if (!clip) return;
        PasteRequest req;
        req.ids = {clip};
        req.mode = SpecialPaste::None;
        req.sendPaste = g_set.positionHotkeysPaste;
        req.moveToTop = g_set.positionHotkeysMoveToTop;
        req.target = Focus_RememberTarget();
        Paste_Request(req);
    }
}

void Capture_OnTimer(UINT_PTR id) {
    if (id == kTimerCaptureDebounce) {
        Cap_ProcessClipboard();
    } else if (id == kTimerPasteStep) {
        Cap_PasteStep();
    } else if (id == kTimerTrayRetry) {
        Tray_Create();  // Retries until the tray add succeeds, then kills itself.
    } else if (id == kTimerHotkeyRetry) {
        int takeOver = Cap_WinVTakeoverHotkey();
        bool hookReady = Cap_WatchdogWinVHook(takeOver);
        if (Cap_TryRegisterAll() && hookReady && !takeOver) {
            KillTimer(g_msgWnd, kTimerHotkeyRetry);
            Wh_Log(L"All keys are registered now");
        }
        // With the takeover on, the timer stays armed: it is the hook watchdog now.
    }
}

// ---------------------------------------------------------------------------
// Tray icon
// ---------------------------------------------------------------------------
static bool g_capTrayAdded;
static HICON g_capTrayIcon;

static NOTIFYICONDATAW Cap_TrayData() {
    NOTIFYICONDATAW nid{sizeof(nid)};
    nid.hWnd = g_msgWnd;
    nid.uID = kTrayId;
    nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    nid.uCallbackMessage = WM_SCM_TRAY;
    std::wstring tip = L"Seamless Clipboard Manager";
    if (g_capturePaused) tip += L" - saving paused";
    wcsncpy_s(nid.szTip, tip.c_str(), _TRUNCATE);
    return nid;
}

static HICON Cap_MakeTrayIcon() {
    UINT dpi = g_msgWnd ? GetDpiForWindow(g_msgWnd) : 0;
    if (!dpi) dpi = GetDpiForSystem();
    const int trayPx = GetSystemMetricsForDpi(SM_CXICON, dpi);  // The shell shrinks tray icons to this size.
    return MakeAppIcon(trayPx);
}

void Tray_Create() {
    if (!g_msgWnd) return;
    if (!g_capTrayAdded) {
        HICON old = g_capTrayIcon;
        g_capTrayIcon = Cap_MakeTrayIcon();
        NOTIFYICONDATAW nid = Cap_TrayData();
        nid.hIcon = g_capTrayIcon;
        g_capTrayAdded = Shell_NotifyIconW(NIM_ADD, &nid) != FALSE;
        if (g_capTrayAdded) {
            nid.uVersion = NOTIFYICON_VERSION_4;
            Shell_NotifyIconW(NIM_SETVERSION, &nid);
            KillTimer(g_msgWnd, kTimerTrayRetry);
        } else {
            SetTimer(g_msgWnd, kTimerTrayRetry, 5000, nullptr);  // Explorer may still be building its tray.
        }
        if (old) DestroyIcon(old);
    }
}

void Tray_Remove() {
    KillTimer(g_msgWnd, kTimerTrayRetry);
    if (g_capTrayAdded) {
        NOTIFYICONDATAW nid{sizeof(nid)};
        nid.hWnd = g_msgWnd;
        nid.uID = kTrayId;
        Shell_NotifyIconW(NIM_DELETE, &nid);
    }
    g_capTrayAdded = false;
    if (g_capTrayIcon) DestroyIcon(g_capTrayIcon);
    g_capTrayIcon = nullptr;
}

void Tray_Update() {
    if (!g_capTrayAdded) return;
    HICON old = g_capTrayIcon;
    g_capTrayIcon = Cap_MakeTrayIcon();
    NOTIFYICONDATAW nid = Cap_TrayData();
    nid.hIcon = g_capTrayIcon;
    Shell_NotifyIconW(NIM_MODIFY, &nid);
    if (old) DestroyIcon(old);
}

void Tray_OnTaskbarCreated() {
    g_capTrayAdded = false;  // Explorer forgot it.
    Tray_Create();
}

// What clicking the current tray notice does.
enum class TrayNoticeAction { None, ImportDitto, OpenApps };
static TrayNoticeAction g_trayNoticeAction = TrayNoticeAction::None;

// A Windows notification from the tray icon. Nothing takes focus; clicking it runs `action`.
static bool Tray_Notice(const std::wstring& title, const std::wstring& text, TrayNoticeAction action) {
    if (!g_capTrayAdded) return false;
    NOTIFYICONDATAW nid = Cap_TrayData();
    nid.uFlags = NIF_INFO;
    nid.dwInfoFlags = NIIF_USER | NIIF_LARGE_ICON;
    nid.hBalloonIcon = MakeAppIcon(GetSystemMetrics(SM_CXICON) * 2);
    wcsncpy_s(nid.szInfoTitle, title.c_str(), _TRUNCATE);
    wcsncpy_s(nid.szInfo, text.c_str(), _TRUNCATE);
    bool ok = Shell_NotifyIconW(NIM_MODIFY, &nid) != FALSE;
    if (nid.hBalloonIcon) DestroyIcon(nid.hBalloonIcon);
    if (ok) g_trayNoticeAction = action;
    return ok;
}

static bool DittoRunning() {
    bool found = false;
    if (HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0); snap != INVALID_HANDLE_VALUE) {
        PROCESSENTRY32W pe{sizeof(pe)};
        for (BOOL more = Process32FirstW(snap, &pe); more && !found; more = Process32NextW(snap, &pe))
            found = _wcsicmp(pe.szExeFile, L"Ditto.exe") == 0;
        CloseHandle(snap);
    }
    return found;
}

static std::wstring DittoDoneText(int added, int skipped) {
    std::wstring t;
    if (added == 0 && skipped > 0) t = L"Every Ditto clip was already here.";
    else t = std::to_wstring(added) + (added == 1 ? L" clip" : L" clips") + L" came over from Ditto" +
             (skipped ? L" (" + std::to_wstring(skipped) + L" you already had were skipped)." : L".");
    if (g_set.maxClips > 0 && Db_CountClips(ClipQuery{}) > g_set.maxClips)
        t += L" \"Clips to keep\" (" + std::to_wstring(g_set.maxClips) + L") keeps the newest ones.";
    t += DittoRunning() ? L" Quit Ditto, then you can uninstall it. Click to open Installed apps."
                        : L" You can uninstall Ditto now. Click to open Installed apps.";
    return t;
}

// One click, no questions: bring Ditto's clips over and say how it went.
void Ditto_ImportNow() {
    std::wstring src = Db_DittoPath();
    if (src.empty()) {
        if (!Tray_Notice(L"Ditto not found", L"No Ditto history was found on this PC.", TrayNoticeAction::None))
            Confirm_Open(L"Ditto not found", L"No Ditto history was found on this PC.", L"OK", [] {});
        return;
    }
    DittoMergeResult r = Db_MergeDitto(src);
    if (r.ok) PostMessageW(g_msgWnd, WM_SCM_CLIP_SAVED, 0, 0);
    std::wstring title = r.ok ? L"Ditto clips are here" : L"Could not bring over Ditto clips";
    std::wstring text = r.ok ? DittoDoneText(r.added, r.skipped) : L"Nothing changed. " + Db_LastError();
    if (!Tray_Notice(title, text, r.ok ? TrayNoticeAction::OpenApps : TrayNoticeAction::None)) {
        size_t cut = text.find(L" Click to open");
        Confirm_Open(title, cut == std::wstring::npos ? text : text.substr(0, cut), L"OK", [] {});
    } else if (r.ok) SetState(L"DittoOffered", 1);
}

// At start: report a first-run import, or offer once when Ditto turned up after our history began.
void Ditto_StartupCheck() {
    if (g_dittoFirstRunCount >= 0) {
        if (Tray_Notice(L"Ditto clips are here", DittoDoneText(g_dittoFirstRunCount, 0), TrayNoticeAction::OpenApps))
            SetState(L"DittoOffered", 1);
        g_dittoFirstRunCount = -1;
        return;
    }
    if (GetState(L"DittoOffered", 0) || GetState(L"ImportedFromDitto", 0)) return;
    if (Db_DittoPath().empty()) return;
    if (Tray_Notice(L"Ditto history found", L"Click here to bring your Ditto clips, groups and pins over. "
                    L"Ditto's own file is not changed.", TrayNoticeAction::ImportDitto))
        SetState(L"DittoOffered", 1);
}

static void Cap_TrayMenu(int x, int y) {
    bool ditto = !Db_DittoPath().empty();
    UINT cmd = (UINT)Settings_TrayMenu(g_msgWnd, POINT{x, y}, g_capturePaused, ditto);
    switch (cmd) {
        case kCapMenuShow:
            List_Show();
            break;
        case kCapMenuPause:
            g_capturePaused = !g_capturePaused;
            if (g_capturePaused) KillTimer(g_msgWnd, kTimerCaptureDebounce);
            Tray_Update();
            break;
        case kCapMenuSettings:
            Settings_Open();
            break;
        case kCapMenuDitto:
            Ditto_ImportNow();
            break;
        case kCapMenuDeleteAll:
            Confirm_Open(L"Delete all clips?", L"Pinned clips, groups and clips set to never delete are kept.",
                         L"Delete all", [] {
                             if (Db_DeleteAllUnpinned()) PostMessageW(g_msgWnd, WM_SCM_CLIP_SAVED, 0, 0);
                         });
            break;
    }
}

void Tray_OnMessage(WPARAM wParam, LPARAM lParam) {
    switch (LOWORD(lParam)) {
        case NIN_SELECT:
        case NIN_KEYSELECT:
            List_Show();
            break;
        case WM_CONTEXTMENU:
            Cap_TrayMenu(GET_X_LPARAM(wParam), GET_Y_LPARAM(wParam));
            break;
        case NIN_BALLOONUSERCLICK: {
            TrayNoticeAction a = g_trayNoticeAction;
            g_trayNoticeAction = TrayNoticeAction::None;
            if (a == TrayNoticeAction::ImportDitto) Ditto_ImportNow();
            else if (a == TrayNoticeAction::OpenApps)
                ShellExecuteW(nullptr, L"open", L"ms-settings:appsfeatures", nullptr, nullptr, SW_SHOWNORMAL);
            break;
        }
        case NIN_BALLOONTIMEOUT:
        case NIN_BALLOONHIDE:
            g_trayNoticeAction = TrayNoticeAction::None;
            break;
    }
}

// ---------------------------------------------------------------------------
// Harness self test: no clipboard writes, no input, no visible windows.
// ---------------------------------------------------------------------------
#ifdef SCM_HARNESS
static int g_capFails;
static void Cap_Check(bool ok, const wchar_t* what) {
    Wh_Log(L"%s %s", ok ? L"PASS" : L"FAIL", what);
    if (!ok) g_capFails++;
}

static Cap_Format Cap_TestText(const std::wstring& t) {
    Cap_Format f{CF_UNICODETEXT, L"CF_UNICODETEXT"};
    f.data.assign(reinterpret_cast<const char*>(t.c_str()), (t.size() + 1) * sizeof(wchar_t));
    f.size = f.data.size();
    return f;
}
static Cap_Format Cap_TestBlob(const wchar_t* name, size_t size, bool withData = true) {
    Cap_Format f{FormatIdFromName(name), name};
    if (withData) f.data.assign(size, 'x');
    f.size = size;
    return f;
}
static Cap_Format Cap_TestDrop(const std::vector<std::wstring>& files) {
    std::wstring list;
    for (const auto& f : files) list += f + L'\0';
    list += L'\0';
    DROPFILES df{};
    df.pFiles = sizeof(df);
    df.fWide = TRUE;
    Cap_Format f{CF_HDROP, L"CF_HDROP"};
    f.data.assign(reinterpret_cast<const char*>(&df), sizeof(df));
    f.data.append(reinterpret_cast<const char*>(list.data()), list.size() * sizeof(wchar_t));
    f.size = f.data.size();
    return f;
}

static std::wstring Cap_Names(const ClipData& c) {
    std::wstring s;
    for (const auto& f : c.formats) s += (s.empty() ? L"" : L",") + f.name;
    return s;
}

int Harness_TestCapture() {
    g_capFails = 0;

    // Hotkeys
    struct { const wchar_t* in; const wchar_t* canon; } goodKeys[] = {
        {L"Win+V", L"Win+V"},
        {L"ctrl+shift+v", L"Ctrl+Shift+V"},
        {L"Shift+Ctrl+V", L"Ctrl+Shift+V"},
        {L"Ctrl+`", L"Ctrl+`"},
        {L"Alt+F1", L"Alt+F1"},
        {L"Ctrl+Alt+Space", L"Ctrl+Alt+Space"},
        {L"Win + Shift + /", L"Shift+Win+/"},
        {L"Control+Numpad7", L"Ctrl+Numpad7"},
        {L"F24", L"F24"},
        {L"Ctrl+Escape", L"Ctrl+Esc"},
        {L"Alt+PgDn", L"Alt+PageDown"},
        {L"Ctrl+\\", L"Ctrl+\\"},
        {L"Ctrl+Win+0", L"Ctrl+Win+0"},
        {L"Ctrl+Alt+Shift+F24", L"Ctrl+Alt+Shift+F24"},
    };
    for (const auto& k : goodKeys) {
        UINT m = 0, vk = 0, m2 = 0, vk2 = 0;
        bool ok = Hotkey_Parse(k.in, m, vk);
        std::wstring f = Hotkey_Format(m, vk);
        bool round = Hotkey_Parse(f, m2, vk2) && m2 == m && vk2 == vk;
        std::wstring what = L"hotkey \"" + std::wstring(k.in) + L"\" -> \"" + f + L"\"";
        Cap_Check(ok && f == k.canon && round, what.c_str());
    }
    {
        UINT m, vk;
        Cap_Check(Hotkey_Parse(L"Ctrl+`", m, vk) && vk == VK_OEM_3 && m == MOD_CONTROL, L"hotkey Ctrl+` is VK_OEM_3");
    }
    for (const wchar_t* bad : {L"", L"Ctrl+", L"Ctrl+Shift", L"Hyper+V", L"Ctrl+VV", L"Ctrl+F25", L"+", L"Ctrl++V",
                               L"Ctrl+F0", L"Ctrl+F01"}) {
        UINT m = 1, vk = 1;
        std::wstring what = L"hotkey rejects \"" + std::wstring(bad) + L"\"";
        Cap_Check(!Hotkey_Parse(bad, m, vk) && m == 0 && vk == 0, what.c_str());
    }

    // Special paste (expected values worked out from Ditto's OleClipSource.cpp / Slugify.h)
    struct { SpecialPaste mode; const wchar_t* in; const wchar_t* out; const wchar_t* name; } sp[] = {
        {SpecialPaste::None, L"Keep Me\r\n", L"Keep Me\r\n", L"none"},
        {SpecialPaste::PlainText, L"Keep Me\r\n", L"Keep Me\r\n", L"plain text"},
        {SpecialPaste::Upper, L"Hello World \u00E9", L"HELLO WORLD \u00C9", L"upper"},
        {SpecialPaste::Lower, L"Hello WORLD \u00C9", L"hello world \u00E9", L"lower"},
        {SpecialPaste::Capitalize, L"hello wORLD  foo.bar\nnext", L"Hello World  Foo.bar\nnext", L"capitalize"},
        {SpecialPaste::Sentence, L"hello. WORLD! is it? yes\nno", L"Hello. World! Is it? Yes\nno", L"sentence"},
        {SpecialPaste::InvertCase, L"Hello World 1", L"hELLO wORLD 1", L"invert case"},
        {SpecialPaste::CamelCase, L"hello big WORLD", L"HelloBigWorld", L"camel case"},
        {SpecialPaste::Slugify, L"H\u00E9llo, W\u00F6rld & Co!", L"hello-world-and-co", L"slugify"},
        {SpecialPaste::Slugify, L"a -- b\t\tc", L"a-b-c", L"slugify runs"},
        {SpecialPaste::Slugify, L" \u041F\u0440\u0438\u0432\u0435\u0442 \u043C\u0438\u0440 ", L"-privet-mir-", L"slugify edges (Ditto keeps them)"},
        {SpecialPaste::TrimWhitespace, L"  \t hi there \r\n", L"hi there", L"trim whitespace"},
        {SpecialPaste::RemoveLineBreaks, L"a\r\nb\nc\rd", L"a b c d", L"remove line breaks"},
        {SpecialPaste::AddLineBreak, L"a", L"a\r\n", L"add line break"},
        {SpecialPaste::AddTwoLineBreaks, L"a", L"a\r\n\r\n", L"add two line breaks"},
        {SpecialPaste::AsciiOnly, L"caf\u00E9 \u2615 ok", L"caf  ok", L"ascii only"},
        {SpecialPaste::Typoglycemia, L"a  to  the", L"a to the ", L"typoglycemia short words"},
    };
    for (const auto& t : sp) {
        std::wstring got = ApplySpecialPaste(t.in, t.mode);
        std::wstring what = std::wstring(L"special paste ") + t.name;
        Cap_Check(got == t.out, what.c_str());
        if (got != t.out) Wh_Log(L"  got [%s]", got.c_str());
    }
    {
        std::wstring in = L"The quick brown foxes jumped!! over";
        std::wstring got = ApplySpecialPaste(in, SpecialPaste::Typoglycemia);
        bool ok = got.size() == in.size() + 1 && got.back() == L' ';
        size_t a = 0, b = 0;
        while (ok && a < in.size()) {
            size_t ea = in.find(L' ', a), eb = got.find(L' ', b);
            if (ea == std::wstring::npos) ea = in.size();
            std::wstring w = in.substr(a, ea - a), g = got.substr(b, eb - b);
            std::wstring core = w;
            while (!core.empty() && (core.back() == L'!' || core.back() == L'.' || core.back() == L'?')) core.pop_back();
            std::wstring sw = w, sg = g;
            std::sort(sw.begin(), sw.end());
            std::sort(sg.begin(), sg.end());
            ok = sw == sg && g[0] == w[0] && g.substr(core.size() - 1) == w.substr(core.size() - 1);
            a = ea + 1;
            b = eb + 1;
        }
        Cap_Check(ok, L"special paste typoglycemia keeps first/last letters and punctuation");
    }

    // Format names
    for (const auto& f : kCapStdFormats) {
        bool ok = FormatIdFromName(f.name) == f.cf && FormatNameFromId(f.cf) == f.name;
        if (!ok) Cap_Check(false, f.name);
    }
    Cap_Check(true, L"format names: every standard name round trips");
    for (const wchar_t* n : {L"HTML Format", L"PNG", L"Rich Text Format", L"SeamlessClipboardManagerTestFormat"}) {
        UINT cf = FormatIdFromName(n);
        std::wstring what = L"format name \"" + std::wstring(n) + L"\" round trips";
        Cap_Check(cf >= 0xC000 && FormatNameFromId(cf) == n && FormatIdFromName(n) == cf, what.c_str());
    }
    Cap_Check(FormatIdFromName(L"") == 0 && FormatNameFromId(0).empty(), L"format name empty and 0");

    // ClipData builder
    Settings s = g_set;
    s.saveImages = s.saveFiles = s.saveRichText = true;
    s.maxClipMB = 64;
    s.includeApps = L"*";
    s.excludeApps = L"";
    ClipData c;
    std::vector<Cap_Format> textIn = {Cap_TestBlob(L"CF_TEXT", 6), Cap_TestText(L"hello"),
                                      Cap_TestBlob(L"HTML Format", 40), Cap_TestBlob(L"CF_LOCALE", 4)};
    Cap_Check(Cap_BuildClip(textIn, L"notepad.exe", s, c) == Cap_Verdict::Save &&
                  Cap_Names(c) == L"CF_TEXT,CF_UNICODETEXT,HTML Format" && c.description == L"hello",
              L"builder: text clip keeps Ditto's formats in Ditto's order");
    s.saveRichText = false;
    Cap_Check(Cap_BuildClip(textIn, L"notepad.exe", s, c) == Cap_Verdict::Save &&
                  Cap_Names(c) == L"CF_TEXT,CF_UNICODETEXT",
              L"builder: formatting off drops HTML Format");
    s.saveRichText = true;
    {
        std::wstring longText(700, L'a');
        longText[3] = L'b';
        ClipData d;
        Cap_BuildClip({Cap_TestText(longText)}, L"", s, d);
        bool lenOk = d.description.size() == 500 && d.description[3] == L'b';
        std::wstring withNul = L"abc";
        withNul += L'\0';
        withNul += L"def";
        Cap_BuildClip({Cap_TestText(withNul)}, L"", s, d);
        Cap_Check(lenOk && d.description == L"abc", L"builder: description cut to 500 characters and at a NUL");
    }
    {
        Cap_Format ansi = Cap_TestBlob(L"CF_TEXT", 0, false);
        ansi.data = std::string("plain ansi\0junk", 15);
        ansi.size = ansi.data.size();
        Cap_Check(Cap_BuildClip({ansi}, L"", s, c) == Cap_Verdict::Save && c.description == L"plain ansi",
                  L"builder: description from CF_TEXT when there is no CF_UNICODETEXT");
    }
    std::vector<Cap_Format> imgIn = {Cap_TestBlob(L"PNG", 100), Cap_TestBlob(L"CF_DIB", 200)};
    Cap_Check(Cap_BuildClip(imgIn, L"", s, c) == Cap_Verdict::Save && Cap_Names(c) == L"CF_DIB,PNG" &&
                  c.description == L"CF_DIB" && c.formats[0].cf == CF_DIB,
              L"builder: image clip described as CF_DIB");
    s.saveImages = false;
    Cap_Check(Cap_BuildClip(imgIn, L"", s, c) == Cap_Verdict::NothingWanted && c.formats.empty(),
              L"builder: images off saves nothing for an image");
    s.saveImages = true;
    std::vector<Cap_Format> dropIn = {Cap_TestDrop({L"C:\\x\\a.txt", L"D:\\y\\b.png"})};
    Cap_Check(Cap_BuildClip(dropIn, L"explorer.exe", s, c) == Cap_Verdict::Save &&
                  c.description == L"Copied Files - a.txt - C:\\x\\a.txt\nb.png - D:\\y\\b.png\n",
              L"builder: copied files description");
    {
        ClipData one;
        Cap_BuildClip({Cap_TestDrop({L"C:\\only.doc"})}, L"", s, one);
        Cap_Check(one.description == L"Copied File - only.doc - C:\\only.doc\n", L"builder: one copied file");
        std::vector<std::wstring> seven;
        for (int i = 0; i < 7; i++) seven.push_back(L"C:\\f" + std::to_wstring(i));
        Cap_BuildClip({Cap_TestDrop(seven)}, L"", s, one);
        Cap_Check(std::count(one.description.begin(), one.description.end(), L'\n') == 5,
                  L"builder: file description lists at most 5 files");
    }
    s.saveFiles = false;
    Cap_Check(Cap_BuildClip(dropIn, L"", s, c) == Cap_Verdict::NothingWanted, L"builder: files off saves nothing");
    s.saveFiles = true;
    s.maxClipMB = 1;
    std::vector<Cap_Format> bigIn = {Cap_TestText(L"x"), Cap_TestBlob(L"CF_DIB", 2 * 1024 * 1024, false)};
    Cap_Check(Cap_BuildClip(bigIn, L"", s, c) == Cap_Verdict::TooBig && c.formats.empty(),
              L"builder: copy over the size limit is skipped");
    s.maxClipMB = 64;
    Cap_Check(Cap_BuildClip({Cap_TestBlob(L"CF_LOCALE", 4), Cap_TestBlob(L"FileName", 10)}, L"", s, c) ==
                  Cap_Verdict::NothingWanted,
              L"builder: nothing saved without a wanted format");
    for (const wchar_t* marker : {kCapIgnoreViewer, kCapExcludeMonitor}) {
        auto in = textIn;
        in.push_back(Cap_TestBlob(marker, 4));
        std::wstring what = L"builder: private marker \"" + std::wstring(marker) + L"\" skips";
        Cap_Check(Cap_BuildClip(in, L"", s, c) == Cap_Verdict::Private, what.c_str());
    }
    {
        auto in = textIn;
        Cap_Format m = Cap_TestBlob(kCapCanInclude, 4);
        m.data.assign(4, '\0');
        in.push_back(m);
        bool zero = Cap_BuildClip(in, L"", s, c) == Cap_Verdict::Private;
        in.back().data = std::string("\1\0\0\0", 4);
        bool one = Cap_BuildClip(in, L"", s, c) == Cap_Verdict::Save;
        Cap_Check(zero && one, L"builder: CanIncludeInClipboardHistory 0 skips, 1 saves");
        in = textIn;
        in.push_back(Cap_TestBlob(kOwnClipFormat, 1));
        Cap_Check(Cap_BuildClip(in, L"", s, c) == Cap_Verdict::OwnClip, L"builder: our own clip is not saved again");
    }
    s.includeApps = L"notepad.exe; code.exe";
    bool incNo = Cap_BuildClip(textIn, L"chrome.exe", s, c) == Cap_Verdict::AppFiltered;
    bool incYes = Cap_BuildClip(textIn, L"Code.exe", s, c) == Cap_Verdict::Save;
    s.includeApps = L"*";
    s.excludeApps = L"KeePass*.exe;1password.exe";
    bool excNo = Cap_BuildClip(textIn, L"KeePassXC.exe", s, c) == Cap_Verdict::AppFiltered;
    bool excYes = Cap_BuildClip(textIn, L"notepad.exe", s, c) == Cap_Verdict::Save;
    bool unknownApp = Cap_BuildClip(textIn, L"", s, c) == Cap_Verdict::Save;
    Cap_Check(incNo && incYes && excNo && excYes && unknownApp, L"builder: include and exclude app lists");

    // Paste text join
    Cap_Check(Cap_Join({L"a", L"b", L"c"}, Cap_Separator(L"comma")) == L"a, b, c" &&
                  Cap_Join({L"a", L"b"}, Cap_Separator(L"newline")) == L"a\r\nb" &&
                  Cap_Join({L"a", L"b"}, Cap_Separator(L"space")) == L"a b" &&
                  Cap_Join({L"a", L"b"}, Cap_Separator(L"none")) == L"ab" && Cap_Join({L"x"}, L", ") == L"x",
              L"paste: several clips joined with the chosen separator");

    // Our windows are never a paste target
    {
        WNDCLASSEXW wc{sizeof(wc)};
        bool registered = false;
        if (!GetClassInfoExW(g_hInstance, kPreviewClass, &wc)) {
            wc = WNDCLASSEXW{sizeof(wc)};
            wc.lpfnWndProc = DefWindowProcW;
            wc.hInstance = g_hInstance;
            wc.lpszClassName = kPreviewClass;
            registered = RegisterClassExW(&wc) != 0;
        }
        HWND own = registered ? CreateWindowExW(WS_EX_TOOLWINDOW, kPreviewClass, L"", WS_POPUP, -32000, -32000, 10,
                                                10, nullptr, nullptr, g_hInstance, nullptr)
                              : nullptr;
        bool classOk = Cap_IsOwnClass(kListClass) && Cap_IsOwnClass(kMsgClass) && !Cap_IsOwnClass(L"Notepad");
        bool ownOk = !registered || (own && Cap_IsOwnWindow(own));
        bool shellOk = !Cap_IsOwnWindow(GetShellWindow());
        g_pasteTarget = nullptr;
        HWND t = Focus_RememberTarget();
        bool targetOk = !t || !Cap_IsOwnWindow(t);
        Cap_Check(classOk && ownOk && shellOk && targetOk && !IsWindowVisible(own),
                  L"focus: our window classes are never the paste target");
        if (own) DestroyWindow(own);
        if (registered) UnregisterClassW(kPreviewClass, g_hInstance);
    }

    // Hotkey registration on a hidden message-only window (never Win+V here)
    {
        HWND saved = g_msgWnd;
        Settings savedSet = g_set;
        g_msgWnd = CreateWindowExW(0, L"STATIC", L"", 0, 0, 0, 0, 0, HWND_MESSAGE, nullptr, g_hInstance, nullptr);
        UINT busyMods = MOD_CONTROL | MOD_ALT | MOD_SHIFT;
        bool busy = RegisterHotKey(nullptr, 0xBF00, busyMods, VK_F23) != FALSE;  // Stand-in for "another app".
        g_set.hotkey = L"Ctrl+Alt+Shift+F24";
        g_set.hotkey2 = L"Ctrl+Alt+Shift+F23";
        g_set.plainTextHotkey = L"Ctrl+Nope";
        g_set.positionHotkeys = L"off";
        Hotkeys_Register();
        std::wstring status = Hotkeys_Status();
        bool firstOk = g_capHotkeys.size() == 3 && g_capHotkeys[0].registered;
        bool secondFailed = busy && g_capHotkeys.size() > 1 && !g_capHotkeys[1].registered &&
                            status.find(L"Ctrl+Alt+Shift+F23 is used by another app.") != std::wstring::npos;
        bool badReported = status.find(L"\"Ctrl+Nope\" is not a key combination") != std::wstring::npos;
        if (busy) UnregisterHotKey(nullptr, 0xBF00);
        Capture_OnTimer(kTimerHotkeyRetry);  // The key is free now: the retry picks it up.
        bool retried = g_capHotkeys.size() > 1 && g_capHotkeys[1].registered;
        Hotkeys_Unregister();
        g_set.hotkey2 = L"";
        g_set.plainTextHotkey = L"";
        Hotkeys_Register();
        bool clean = Hotkeys_Status().empty();
        Hotkeys_Unregister();
        // The F24 combo must be free again after unregistering.
        bool freed = RegisterHotKey(nullptr, 0xBF01, busyMods, VK_F24) != FALSE;
        if (freed) UnregisterHotKey(nullptr, 0xBF01);
        Wh_Log(L"  status was: %s", status.c_str());
        Cap_Check(firstOk, L"hotkeys: Ctrl+Alt+Shift+F24 registers");
        Cap_Check(secondFailed && badReported, L"hotkeys: a taken key and a bad key are reported in plain words");
        Cap_Check(retried, L"hotkeys: the 5 s retry registers a key once it is free");
        Cap_Check(clean && freed, L"hotkeys: unregister frees the key");
        DestroyWindow(g_msgWnd);
        g_msgWnd = saved;
        g_set = savedSet;
    }

    // Win+V takeover, on the harness's own registry keys
    {
        Settings savedSet = g_set;
        RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\SeamlessClipboardManagerHarness");
        SetState(L"winvHistoryRestore", 0);
        SetState(L"winvHotkeyRestore", 0);
        std::wstring keys;
        Cap_SetClipboardHistory(1);
        g_set.takeOverWinV = true;
        Cap_ApplyWinVTakeover(g_set.takeOverWinV);
        bool onOk = !Cap_WindowsClipboardHistoryOn() && Cap_ReadDisabledHotkeys(keys) && keys == L"V" &&
                    GetState(L"winvHistoryRestore", 0) == 1 && GetState(L"winvHotkeyRestore", 0) == 2;
        Cap_ApplyWinVTakeover(g_set.takeOverWinV);  // Running twice changes nothing.
        bool twiceOk = Cap_ReadDisabledHotkeys(keys) && keys == L"V";
        g_set.takeOverWinV = false;
        Cap_ApplyWinVTakeover(g_set.takeOverWinV);
        bool offOk = Cap_WindowsClipboardHistoryOn() && !Cap_ReadDisabledHotkeys(keys) &&
                     GetState(L"winvHotkeyRestore", 0) == 0;
        // The owner's own "QV" with history already off: nothing to change, nothing to put back.
        Cap_SetClipboardHistory(0);
        Cap_WriteDisabledHotkeys(L"QV");
        g_set.takeOverWinV = true;
        Cap_ApplyWinVTakeover(g_set.takeOverWinV);
        g_set.takeOverWinV = false;
        Cap_ApplyWinVTakeover(g_set.takeOverWinV);
        bool ownOk = !Cap_WindowsClipboardHistoryOn() && Cap_ReadDisabledHotkeys(keys) && keys == L"QV";
        // Added to an existing value, then taken out again.
        Cap_WriteDisabledHotkeys(L"Q");
        g_set.takeOverWinV = true;
        Cap_ApplyWinVTakeover(g_set.takeOverWinV);
        bool addOk = Cap_ReadDisabledHotkeys(keys) && keys == L"QV";
        g_set.takeOverWinV = false;
        Cap_ApplyWinVTakeover(g_set.takeOverWinV);
        bool removeOk = Cap_ReadDisabledHotkeys(keys) && keys == L"Q";
        RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\SeamlessClipboardManagerHarness");
        Wh_Log(L"  win+v: on=%d twice=%d off=%d own=%d add=%d remove=%d", onOk, twiceOk, offOk, ownOk, addOk, removeOk);
        Cap_Check(onOk && twiceOk, L"win+v: takeover turns off history and adds V");
        Cap_Check(offOk, L"win+v: turning it off puts back only what the mod changed");
        Cap_Check(ownOk && addOk && removeOk, L"win+v: an existing DisabledHotkeys value is kept");
        DWORD custom = 17;
        RegSetKeyValueW(HKEY_CURRENT_USER, kCapAdvancedKey, L"DisabledHotkeys", REG_DWORD, &custom, sizeof(custom));
        Cap_ApplyWinVTakeover(true);
        Cap_ApplyWinVTakeover(false);
        DWORD saved = 0, size = sizeof(saved);
        Cap_Check(RegGetValueW(HKEY_CURRENT_USER, kCapAdvancedKey, L"DisabledHotkeys", RRF_RT_REG_DWORD,
                               nullptr, &saved, &size) == ERROR_SUCCESS && saved == custom,
                  L"win+v: an existing non-string DisabledHotkeys value is kept");
        RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\SeamlessClipboardManagerHarness");

        g_set.takeOverWinV = true;
        g_capHotkeys = {{1, L"Ctrl+V", MOD_CONTROL, 'V'}, {2, L"Win+V", MOD_WIN, 'V'}};
        Cap_Check(Cap_WinVTakeoverHotkey() == 2, L"win+v: takeover supports the second shortcut");
        g_capHotkeys.pop_back();
        Cap_Check(Cap_WinVTakeoverHotkey() == 0, L"win+v: other shortcuts leave Windows alone");
        g_capHotkeys.clear();
        g_set = savedSet;
    }

    // Win+V chord decisions, replayed with synthetic key state (the live hook polls real keys).
    {
        auto chord = [](Cap_WinVState& s, int vk, bool down, bool win, bool ctrl = false, bool alt = false,
                        bool shift = false, ULONGLONG tick = 1000) {
            return Cap_WinVDecide(s, vk, down, true, win, ctrl, alt, shift, tick);
        };
        Cap_WinVState s;
        auto first = chord(s, 'V', true, true);
        auto repeat = chord(s, 'V', true, true);
        auto up = chord(s, 'V', false, true);
        auto second = chord(s, 'V', true, true);
        Cap_Check(first.postHotkey && first.consume && first.injectFakeKey,
                  L"win+v chord: first press posts once and is swallowed");
        Cap_Check(!repeat.postHotkey && repeat.consume,
                  L"win+v chord: holding V down does not post again");
        Cap_Check(up.consume && !up.postHotkey, L"win+v chord: the V key-up is swallowed");
        Cap_Check(second.postHotkey, L"win+v chord: a fresh press posts again");
        Cap_WinVState wedged;
        chord(wedged, 'V', true, true);
        chord(wedged, VK_LWIN, false, false);  // The V key-up never arrived.
        auto healed = chord(wedged, 'V', true, true);
        Cap_Check(healed.postHotkey, L"win+v chord: a lost V key-up does not wedge the next press");
        Cap_WinVState plain;
        auto plainV = chord(plain, 'V', true, false);
        auto ctrlV = chord(plain, 'V', true, true, true);
        auto altV = chord(plain, 'V', true, true, false, true);
        auto shiftV = chord(plain, 'V', true, true, false, false, true);
        auto other = chord(plain, 'A', true, true);
        Cap_Check(!plainV.consume && !plainV.postHotkey && !ctrlV.consume && !ctrlV.postHotkey && !altV.consume &&
                      !altV.postHotkey && !shiftV.consume && !shiftV.postHotkey && !other.consume,
                  L"win+v chord: plain V, Ctrl/Alt/Shift+Win+V and other keys pass through");
        Cap_WinVState off;
        auto offV = Cap_WinVDecide(off, 'V', true, false, true, false, false, false, 1000);
        Cap_Check(!offV.consume && !offV.postHotkey && !off.held,
                  L"win+v chord: with the takeover off the key passes through");
        // The Win key as the hook itself saw it, with the async poll reading "Win up" (the
        // Windows Terminal case: GetAsyncKeyState for the Win keys is blind inside the callback).
        Cap_WinVState tracked;
        chord(tracked, VK_LWIN, true, false, false, false, false, 1000);
        auto trackedV = chord(tracked, 'V', true, false, false, false, false, 1150);
        chord(tracked, 'V', false, false, false, false, false, 1200);
        chord(tracked, VK_LWIN, false, false, false, false, false, 1250);
        auto releasedV = chord(tracked, 'V', true, false, false, false, false, 1300);
        Cap_Check(trackedV.postHotkey && trackedV.consume,
                  L"win+v chord: a Win keydown the hook saw opens the list even when the async poll misses it");
        Cap_Check(!releasedV.postHotkey && !releasedV.consume,
                  L"win+v chord: plain V after the tracked Win key came up passes through");
        // Missed Ctrl/Alt/Shift key-ups clear immediately when GetAsyncKeyState says not held.
        Cap_WinVState missedMod;
        chord(missedMod, VK_LCONTROL, true, false, false, false, false, 1000);
        chord(missedMod, VK_LMENU, true, false, false, false, false, 1010);
        chord(missedMod, VK_LSHIFT, true, false, false, false, false, 1020);
        auto recovered = chord(missedMod, 'V', true, true, false, false, false, 1050);
        Cap_Check(recovered.postHotkey && recovered.consume && !missedMod.ctrlDown && !missedMod.altDown &&
                      !missedMod.shiftDown,
                  L"win+v chord: missed Ctrl/Alt/Shift key-ups recover immediately on Win+V");
        // Missed Win key-up clears once stale so plain V never false-triggers.
        Cap_WinVState missedWin;
        chord(missedWin, VK_LWIN, true, false, false, false, false, 1000);
        auto stalePlainV = chord(missedWin, 'V', true, false, false, false, false, 5000);
        Cap_Check(!stalePlainV.postHotkey && !stalePlainV.consume && !missedWin.winDown,
                  L"win+v chord: stale Win key-up clears so plain V passes through");
    }
    Wh_Log(L"capture test: %d failed", g_capFails);
    return g_capFails ? 1 : 0;
}
#endif

// ---------------------------------------------------------------------------
// 40-ui.cpp : the clip list window (Ditto's Quick Paste window), the preview
// popup, the clip editor, the properties window and the app icon.
// Everything is drawn with Direct2D + DirectWrite on the UI thread.
// ---------------------------------------------------------------------------

namespace {
namespace scmui {

// ---------------------------------------------------------------------------
// Small COM holder
// ---------------------------------------------------------------------------
template <class T>
class Com {
   public:
    T* p = nullptr;
    Com() = default;
    Com(const Com& o) : p(o.p) {
        if (p) p->AddRef();
    }
    Com& operator=(const Com& o) {
        if (o.p) o.p->AddRef();
        reset();
        p = o.p;
        return *this;
    }
    ~Com() { reset(); }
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

// ---------------------------------------------------------------------------
// Metrics (DIPs) and ids
// ---------------------------------------------------------------------------
constexpr float kPad = 8, kCaptionW = 26, kDockH = 34, kHeaderH = 30, kRowPadY = 5, kRowGap = 2,
                kScrollW = 10, kBorderW = 1.5f, kWinRadius = 8, kMarkW = 16, kPinW = 22, kDragStart = 4;
constexpr int kPageSize = 60, kMaxPages = 40, kThumbCacheSize = 48, kThumbDecodeMax = 320;
constexpr UINT_PTR kTimerScroll = 1, kTimerSearch = 2, kTimerHover = 3, kTimerDrag = 4, kTimerAnim = 5, kTimerCaret = 8, kTimerDockHover = 9,
                    kTimerPeek = 10;
constexpr UINT kSearchDelayMs = 120, kHoverEaseMs = 120;

// Icon font code points (Segoe Fluent Icons / Segoe MDL2 Assets).
constexpr wchar_t kGlyphClose = 0xE711, kGlyphChevronR = 0xE76C, kGlyphChevronL = 0xE76B,
                  kGlyphFolder = 0xE8B7, kGlyphMore = 0xE712, kGlyphBack = 0xE72B, kGlyphPin = 0xE718,
                  kGlyphUnpin = 0xE77A, kGlyphLock = 0xE72E, kGlyphKey = 0xE8D7, kGlyphPage = 0xE8A5,
                  kGlyphPaste = 0xE77F, kGlyphFont = 0xE8D2, kGlyphBolt = 0xE945, kGlyphCopy = 0xE8C8,
                  kGlyphEdit = 0xE70F, kGlyphInfo = 0xE946, kGlyphView = 0xE890, kGlyphMoveTo = 0xE8DE,
                  kGlyphDelete = 0xE74D, kGlyphAdd = 0xE710, kGlyphPause = 0xE769, kGlyphSettings = 0xE713,
                  kGlyphCheck = 0xE73E, kGlyphFolderOpen = 0xE838, kGlyphNewFolder = 0xE8F4,
                  kGlyphList = 0xE8FD, kGlyphLink = 0xE71B, kGlyphOpenFile = 0xE8E5, kGlyphSave = 0xE74E;

constexpr WCHAR kScmMenuClass[] = L"SeamlessClipboardManagerMenu";

enum Cmd : UINT {
    cmdPaste = 1, cmdPlain, cmdCopy, cmdEdit, cmdProps, cmdPreview, cmdSticky, cmdNeverDelete,
    cmdDelete, cmdSettings, cmdPause, cmdNewClip, cmdMoveNewGroup, cmdMoveOut, cmdOpenMain,
    cmdNewGroup, cmdOpenLink, cmdOpenFile, cmdShowInFolder, cmdSaveImage, cmdSpecialBase = 100, cmdMoveGroupBase = 1000, cmdOpenGroupBase = 20000
};

enum class Hit { None, Row, Pin, Close, Chevron, Folder, Menu, Search, Scroll, Back, Caption, ConfirmYes, ConfirmNo, Filter };
enum class DockMode { Search, ConfirmDelete, NewGroup };

// ---------------------------------------------------------------------------
// Factories, fonts
// ---------------------------------------------------------------------------
struct Factories {
    Com<ID2D1Factory> d2d;
    Com<IDWriteFactory> dw;
    Com<IWICImagingFactory> wic;
} F;

bool EnsureFactories() {
    if (!F.d2d) {
        D2D1_FACTORY_OPTIONS o{};
        if (FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, __uuidof(ID2D1Factory), &o,
                                     (void**)F.d2d.put())))
            return false;
    }
    if (!F.dw && FAILED(DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory),
                                            (IUnknown**)F.dw.put())))
        return false;
    if (!F.wic && FAILED(CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER,
                                          __uuidof(IWICImagingFactory), (void**)F.wic.put())))
        return false;
    return true;
}

struct Fonts {
    bool ok = false;
    std::wstring family, iconFamily;
    Com<IDWriteTextFormat> row, rowWrap, rowBold, num, detail, ui, uiBold, uiRight, icon, iconMid, iconSmall, wrap;
    float lineH = 18, rowLineH = 18, numW = 16;
} T;

// Ctrl+scroll zoom for the clips in the list, in percent, kept in the mod's storage.
constexpr int kZoomMin = 60, kZoomMax = 200, kZoomStep = 10;
int g_listZoom = 0;
int ListZoom() {
    if (!g_listZoom) g_listZoom = std::clamp(GetState(L"ListZoom", 100), kZoomMin, kZoomMax);
    return g_listZoom;
}

// The owner's weight for all text; emphasis is one step heavier, never past bold.
int BaseWeight() { return std::clamp(g_set.fontWeight, 100, 900); }
int BoldWeight() { return std::max(BaseWeight(), std::min(700, BaseWeight() + 100)); }

bool FamilyExists(const std::wstring& name) {
    Com<IDWriteFontCollection> sys;
    if (name.empty() || FAILED(F.dw->GetSystemFontCollection(sys.put(), FALSE))) return false;
    UINT32 index = 0;
    BOOL exists = FALSE;
    return SUCCEEDED(sys->FindFamilyName(name.c_str(), &index, &exists)) && exists;
}

std::wstring ResolveFamily() {
    if (FamilyExists(g_set.fontName)) return g_set.fontName;
    // "Fira Code" is usually installed as its Nerd Font build.
    std::wstring lower = g_set.fontName;
    for (auto& ch : lower) ch = (wchar_t)towlower(ch);
    if (lower.find(L"fira") != std::wstring::npos) {
        for (PCWSTR alt : {L"FiraCode Nerd Font", L"FiraCode Nerd Font Mono"})
            if (FamilyExists(alt)) return alt;
    }
    return L"Segoe UI";
}

Com<IDWriteTextFormat> MakeFormat(const std::wstring& family, float size, DWRITE_FONT_WEIGHT weight,
                                  bool wrap, DWRITE_TEXT_ALIGNMENT align = DWRITE_TEXT_ALIGNMENT_LEADING,
                                  bool trim = true) {
    Com<IDWriteTextFormat> f;
    if (FAILED(F.dw->CreateTextFormat(family.c_str(), nullptr, weight, DWRITE_FONT_STYLE_NORMAL,
                                      DWRITE_FONT_STRETCH_NORMAL, size, L"en-us", f.put())))
        return f;
    f->SetWordWrapping(wrap ? DWRITE_WORD_WRAPPING_WRAP : DWRITE_WORD_WRAPPING_NO_WRAP);
    f->SetTextAlignment(align);
    if (trim && !wrap) {
        Com<IDWriteInlineObject> sign;
        F.dw->CreateEllipsisTrimmingSign(f.get(), sign.put());
        DWRITE_TRIMMING t{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
        f->SetTrimming(&t, sign.get());
    }
    return f;
}

bool EnsureFonts() {
    if (T.ok) return true;
    if (!EnsureFactories()) return false;
    T.family = ResolveFamily();
    T.iconFamily = FamilyExists(L"Segoe Fluent Icons") ? L"Segoe Fluent Icons" : L"Segoe MDL2 Assets";
    float size = g_set.fontSize * 96.0f / 72.0f;
    auto normal = (DWRITE_FONT_WEIGHT)BaseWeight(), bold = (DWRITE_FONT_WEIGHT)BoldWeight();
    float rsize = size * ListZoom() / 100.0f;
    T.row = MakeFormat(T.family, rsize, normal, false);
    T.rowBold = MakeFormat(T.family, rsize, bold, false);
    T.num = MakeFormat(T.family, rsize * 0.86f, bold, false, DWRITE_TEXT_ALIGNMENT_TRAILING);
    T.detail = MakeFormat(T.family, rsize * 0.86f, normal, false, DWRITE_TEXT_ALIGNMENT_TRAILING);
    T.ui = MakeFormat(T.family, size, normal, false);
    T.uiBold = MakeFormat(T.family, size, bold, false);
    T.uiRight = MakeFormat(T.family, size, normal, false, DWRITE_TEXT_ALIGNMENT_TRAILING);
    T.wrap = MakeFormat(T.family, size, normal, true);
    // Clip text wraps onto the row's lines like Ditto; the last line that fits ends in an ellipsis.
    T.rowWrap = MakeFormat(T.family, rsize, normal, true);
    if (T.rowWrap) {
        T.rowWrap->SetWordWrapping(DWRITE_WORD_WRAPPING_EMERGENCY_BREAK);
        Com<IDWriteInlineObject> sign;
        F.dw->CreateEllipsisTrimmingSign(T.rowWrap.get(), sign.put());
        DWRITE_TRIMMING t{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
        T.rowWrap->SetTrimming(&t, sign.get());
    }
    T.icon = MakeFormat(T.iconFamily, 14, DWRITE_FONT_WEIGHT_NORMAL, false, DWRITE_TEXT_ALIGNMENT_CENTER, false);
    T.iconMid = MakeFormat(T.iconFamily, 12, DWRITE_FONT_WEIGHT_NORMAL, false, DWRITE_TEXT_ALIGNMENT_CENTER, false);
    T.iconSmall = MakeFormat(T.iconFamily, 10, DWRITE_FONT_WEIGHT_NORMAL, false, DWRITE_TEXT_ALIGNMENT_CENTER, false);
    if (!T.row || !T.rowWrap || !T.rowBold || !T.num || !T.detail || !T.ui || !T.uiBold || !T.uiRight || !T.wrap || !T.icon || !T.iconMid ||
        !T.iconSmall)
        return false;
    for (auto* f : {T.icon.get(), T.iconMid.get(), T.iconSmall.get(), T.ui.get(), T.uiBold.get(), T.uiRight.get(), T.rowBold.get()})
        f->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);

    // One uniform line height so rows, numbers and the scroll math agree. Clip rows use
    // their own (zoomed) line height; the rest of the UI keeps the plain one.
    auto lineOf = [&](IDWriteTextFormat* f, float sz, float& lineH, float& baseline) {
        Com<IDWriteTextLayout> probe;
        F.dw->CreateTextLayout(L"Agy", 3, f, 1000, 1000, probe.put());
        DWRITE_LINE_METRICS lm{};
        UINT32 n = 0;
        if (probe && SUCCEEDED(probe->GetLineMetrics(&lm, 1, &n)) && n) {
            lineH = std::ceil(lm.height);
            baseline = lm.baseline;
        } else {
            lineH = std::ceil(sz * 1.35f);
            baseline = sz * 0.8f;
        }
    };
    float baseline = 0, rowBaseline = 0;
    lineOf(T.wrap.get(), size, T.lineH, baseline);
    lineOf(T.row.get(), rsize, T.rowLineH, rowBaseline);
    T.wrap->SetLineSpacing(DWRITE_LINE_SPACING_METHOD_UNIFORM, T.lineH, baseline);
    for (auto* f : {T.row.get(), T.rowWrap.get(), T.num.get()})
        f->SetLineSpacing(DWRITE_LINE_SPACING_METHOD_UNIFORM, T.rowLineH, rowBaseline);
    Com<IDWriteTextLayout> numProbe;
    F.dw->CreateTextLayout(L"10", 2, T.num.get(), 1000, 1000, numProbe.put());
    DWRITE_TEXT_METRICS tm{};
    if (numProbe && SUCCEEDED(numProbe->GetMetrics(&tm))) T.numW = std::ceil(tm.widthIncludingTrailingWhitespace);
    T.ok = true;
    return true;
}

void ResetFonts() { T = Fonts{}; }

// ---------------------------------------------------------------------------
// Data source (the db part; the harness falls back to a sample list)
// ---------------------------------------------------------------------------
// ---------------------------------------------------------------------------
// Clip kinds for the filter and the smart actions
// ---------------------------------------------------------------------------
std::wstring TrimWs(const std::wstring& s) {
    size_t a = s.find_first_not_of(L" \t\r\n"), b = s.find_last_not_of(L" \t\r\n");
    return a == std::wstring::npos ? L"" : s.substr(a, b - a + 1);
}

// One web address and nothing else: http://, https:// or www.
bool IsLinkText(const std::wstring& raw) {
    std::wstring t = TrimWs(raw);
    if (t.size() < 5 || t.size() > 4096) return false;
    for (wchar_t ch : t)
        if (iswspace(ch)) return false;
    return StrCmpNIW(t.c_str(), L"http://", 7) == 0 || StrCmpNIW(t.c_str(), L"https://", 8) == 0 ||
           StrCmpNIW(t.c_str(), L"www.", 4) == 0;
}

// The same rules as the database filter (20-db.cpp FilterSql).
bool RowMatchesFilter(const ClipRow& r, int filter) {
    if (filter == kFilterAll) return true;
    if (r.isGroup) return false;
    switch (filter) {
        case kFilterText: return r.kind == ClipKind::Text;
        case kFilterLinks: {
            if (r.kind != ClipKind::Text) return false;
            std::wstring t = TrimWs(r.text);
            return StrCmpNIW(t.c_str(), L"http://", 7) == 0 || StrCmpNIW(t.c_str(), L"https://", 8) == 0 ||
                   StrCmpNIW(t.c_str(), L"www.", 4) == 0;
        }
        case kFilterImages: return r.kind == ClipKind::Image;
        case kFilterFiles: return r.kind == ClipKind::Files;
        default: return true;
    }
}

const wchar_t* FilterName(int f) {
    static const wchar_t* const names[kFilterCount] = {L"All", L"Text", L"Links", L"Images", L"Files"};
    return f >= 0 && f < kFilterCount ? names[f] : L"All";
}

// "chrome.exe" -> "Chrome", with the names people know for the common ones.
std::wstring AppLabel(const std::wstring& exeIn) {
    if (exeIn.empty()) return L"";
    // A clip from another computer carries "app @ computer": show "Chrome · Foxtrot".
    size_t at = exeIn.find(L" @ ");
    if (at != std::wstring::npos) {
        std::wstring app = AppLabel(exeIn.substr(0, at));
        std::wstring dev = exeIn.substr(at + 3);
        if (dev.size() > 10) dev = dev.substr(0, 9) + L"…";
        if (app.empty()) return dev;
        return dev.empty() ? app : app + L" · " + dev;
    }
    const std::wstring& exe = exeIn;
    std::wstring base = exe;
    size_t slash = base.find_last_of(L"\\/");
    if (slash != std::wstring::npos) base = base.substr(slash + 1);
    if (base.size() > 4 && StrCmpIW(base.c_str() + base.size() - 4, L".exe") == 0) base.resize(base.size() - 4);
    static const struct { const wchar_t* exe; const wchar_t* name; } known[] = {
        {L"msedge", L"Edge"}, {L"windowsterminal", L"Terminal"}, {L"wt", L"Terminal"}, {L"code", L"VS Code"},
        {L"winword", L"Word"}, {L"excel", L"Excel"}, {L"powerpnt", L"PowerPoint"}, {L"olk", L"Outlook"},
        {L"outlook", L"Outlook"}, {L"ms-teams", L"Teams"}, {L"explorer", L"Explorer"}, {L"notepad", L"Notepad"},
        {L"firefox", L"Firefox"}, {L"chrome", L"Chrome"}, {L"discord", L"Discord"}, {L"t3code", L"T3"},
        {L"windhawk", L"Windhawk"}, {L"applicationframehost", L"App"}, {L"snippingtool", L"Snipping Tool"},
    };
    for (auto& k : known)
        if (StrCmpIW(base.c_str(), k.exe) == 0) return k.name;
    if (base.empty()) return L"";
    base[0] = (wchar_t)towupper(base[0]);
    if (base.size() > 12) base = base.substr(0, 11) + L"\u2026";
    return base;
}

// How long ago, short: now, 5m, 3h, 2d, then the date.
std::wstring ShortAge(int64_t unix) {
    if (unix <= 0) return L"";
    int64_t d = UnixNow() - unix;
    if (d < 60) return L"now";
    if (d < 3600) return std::to_wstring(d / 60) + L"m";
    if (d < 86400) return std::to_wstring(d / 3600) + L"h";
    if (d < 7 * 86400) return std::to_wstring(d / 86400) + L"d";
    ULARGE_INTEGER t;
    t.QuadPart = (ULONGLONG)unix * 10000000ULL + 116444736000000000ULL;
    FILETIME ft{t.LowPart, t.HighPart};
    SYSTEMTIME utc, st;
    FileTimeToSystemTime(&ft, &utc);
    SystemTimeToTzSpecificLocalTime(nullptr, &utc, &st);
    WCHAR date[32]{};
    GetDateFormatW(LOCALE_USER_DEFAULT, 0, &st, d < 300 * 86400 ? L"MMM d" : L"MMM yyyy", date, 32);
    return date;
}

// A clip that is only colour codes (#RGB, #RRGGBB, #RRGGBBAA; up to four): their colours, else empty.
std::vector<D2D1_COLOR_F> HexSwatches(const std::wstring& raw) {
    std::vector<D2D1_COLOR_F> out;
    std::wstring t = TrimWs(raw);
    if (t.empty() || t.size() > 64) return out;
    size_t i = 0;
    while (i < t.size()) {
        while (i < t.size() && (iswspace(t[i]) || t[i] == L',' || t[i] == L';')) i++;
        if (i >= t.size()) break;
        if (t[i] != L'#') return {};
        size_t j = i + 1;
        while (j < t.size() && iswxdigit(t[j])) j++;
        size_t n = j - i - 1;
        if ((n != 3 && n != 6 && n != 8) || out.size() >= 4) return {};
        if (j < t.size() && !(iswspace(t[j]) || t[j] == L',' || t[j] == L';')) return {};
        std::wstring hex = t.substr(i + 1, n);
        if (n == 3) hex = {hex[0], hex[0], hex[1], hex[1], hex[2], hex[2]};
        unsigned long v = wcstoul(hex.substr(0, 6).c_str(), nullptr, 16);
        float a = n == 8 ? wcstoul(hex.substr(6, 2).c_str(), nullptr, 16) / 255.0f : 1.0f;
        out.push_back(D2D1::ColorF(((v >> 16) & 255) / 255.0f, ((v >> 8) & 255) / 255.0f, (v & 255) / 255.0f, a));
        i = j;
    }
    return out;
}

#ifdef SCM_HARNESS
bool SampleMode() {
    static int mode = -1;
    if (mode < 0) mode = (!Db_IsOpen() || Db_TotalClips() == 0 || Db_LastError() == L"stub") ? 1 : 0;
    return mode == 1;
}

std::vector<ClipRow>& Samples() {
    static std::vector<ClipRow> rows;
    if (!rows.empty()) return rows;
    auto add = [](int64_t id, ClipKind kind, const wchar_t* text, int64_t parent = -1) -> ClipRow& {
        ClipRow r;
        r.id = id;
        r.kind = kind;
        r.text = text;
        r.parentId = parent;
        r.isGroup = kind == ClipKind::Group;
        r.date = UnixNow() - id * 600;
        r.lastCopy = r.date;
        static const wchar_t* const apps[] = {L"msedge.exe", L"WindowsTerminal.exe", L"Code.exe", L"Discord.exe"};
        if (kind != ClipKind::Group) r.sourceApp = apps[id % 4];
        rows.push_back(r);
        return rows.back();
    };
    add(101, ClipKind::Text, L"Standup notes: ship the clip list today, review the db part tomorrow").sticky = true;
    add(102, ClipKind::Text, L"git status --short");
    add(103, ClipKind::Text,
        L"static int Clamp(int v, int lo, int hi) {\n\tif (v < lo)\n\t\treturn lo;\n\tif (v > hi)\n\t\treturn hi;\n"
        L"\treturn v;\n}\n// used by the settings loader");
    add(104, ClipKind::Text, L"https://github.com/DavidHiFi/davids-windhawk-mods/pulls?q=is%3Aopen+clipboard");
    add(105, ClipKind::Image, L"CF_DIB");
    add(106, ClipKind::Files,
        L"C:\\Users\\Public\\Documents\\Notes.txt\nC:\\Users\\Public\\Pictures\\Photo.png\nC:\\Users\\Public\\Music\\Song.mp3");
    add(107, ClipKind::Group, L"Snippets");
    add(108, ClipKind::Text, L"Home address\n221B Baker Street\nLondon NW1 6XE").neverDelete = true;
    add(109, ClipKind::Text,
        L"A single very long line of copied text that keeps going well past the right edge of the window so the "
        L"row wraps it onto the next lines, the way Ditto does, and ends with an ellipsis when it runs out of room");
    add(110, ClipKind::Text, L"SELECT id, name, email\nFROM users\nWHERE active = 1\nORDER BY name;");
    add(111, ClipKind::Image, L"PNG");
    add(112, ClipKind::Text, L"Thanks, talk soon!").hasShortcut = true;
    add(113, ClipKind::Text, L"Meeting moved to 3:30 pm, same room.");
    add(114, ClipKind::Text, L"#89B4FA  #CBA6F7  #1E1E2E");
    add(201, ClipKind::Text, L"Kind regards,\nDavid", 107);
    add(202, ClipKind::Text, L"for (auto& item : items) {\n\tprocess(item);\n}", 107);
    return rows;
}

bool SampleMatch(const ClipRow& r, const ClipQuery& q) {
    if (q.groupId == -1 ? r.parentId != -1 : r.parentId != q.groupId) return false;
    if (!RowMatchesFilter(r, q.filter)) return false;
    if (q.search.empty()) return true;
    return StrStrIW(r.text.c_str(), q.search.c_str()) != nullptr;
}

void SampleReset() {
    Samples().clear();
    Samples();  // Rebuilds the list
}

// Pinned rows first in their order, then the rest oldest id first (like the db sort).
void SampleSort(const std::vector<int64_t>& pinOrder) {
    auto& rows = Samples();
    std::vector<ClipRow> out;
    for (int64_t id : pinOrder)
        for (auto& r : rows)
            if (r.id == id && r.sticky) out.push_back(r);
    for (auto& r : rows)
        if (r.sticky && std::find(pinOrder.begin(), pinOrder.end(), r.id) == pinOrder.end()) out.push_back(r);
    std::vector<ClipRow> rest;
    for (auto& r : rows)
        if (!r.sticky) rest.push_back(r);
    std::sort(rest.begin(), rest.end(), [](const ClipRow& a, const ClipRow& b) { return a.id < b.id; });
    out.insert(out.end(), rest.begin(), rest.end());
    rows = std::move(out);
}
#endif

bool DataSetSticky(int64_t id, bool on, bool inGroup) {
#ifdef SCM_HARNESS
    if (SampleMode()) {
        for (auto& r : Samples())
            if (r.id == id) r.sticky = on;
        SampleSort(on ? std::vector<int64_t>{id} : std::vector<int64_t>{});
        return true;
    }
#endif
    return Db_SetSticky(id, on, inGroup);
}

bool DataSetStickyOrder(const std::vector<int64_t>& idsTopFirst, bool inGroup) {
#ifdef SCM_HARNESS
    if (SampleMode()) {
        for (auto& r : Samples())
            if (std::find(idsTopFirst.begin(), idsTopFirst.end(), r.id) != idsTopFirst.end()) r.sticky = true;
        SampleSort(idsTopFirst);
        return true;
    }
#endif
    return Db_SetStickyOrder(idsTopFirst, inGroup);
}

int DataCount(const ClipQuery& q) {
#ifdef SCM_HARNESS
    if (SampleMode()) {
        int n = 0;
        for (auto& r : Samples()) n += SampleMatch(r, q);
        return n;
    }
#endif
    return Db_IsOpen() ? Db_CountClips(q) : 0;
}

std::vector<ClipRow> DataQuery(const ClipQuery& q, int offset, int limit) {
#ifdef SCM_HARNESS
    if (SampleMode()) {
        std::vector<ClipRow> out;
        int i = 0;
        for (auto& r : Samples()) {
            if (!SampleMatch(r, q)) continue;
            if (i++ >= offset && (int)out.size() < limit) out.push_back(r);
        }
        return out;
    }
#endif
    return Db_IsOpen() ? Db_QueryClips(q, offset, limit) : std::vector<ClipRow>{};
}

std::wstring DataText(const ClipRow& r) {
#ifdef SCM_HARNESS
    if (SampleMode()) return r.text;
#endif
    return Db_GetClipText(r.id);
}

// ---------------------------------------------------------------------------
// Images: decode with WIC, cache small thumbnails (LRU)
// ---------------------------------------------------------------------------
Com<IWICBitmap> DecodeBytes(const std::string& bytes, bool dib, UINT maxDim, UINT& ow, UINT& oh) {
    Com<IWICBitmap> out;
    std::string file;
    const std::string* src = &bytes;
    if (dib) {
        // CF_DIB has no file header; build one so the BMP decoder can read it.
        if (bytes.size() < sizeof(BITMAPINFOHEADER)) return out;
        auto* bih = (const BITMAPINFOHEADER*)bytes.data();
        DWORD colors = bih->biClrUsed ? bih->biClrUsed : (bih->biBitCount <= 8 ? 1u << bih->biBitCount : 0);
        DWORD masks = (bih->biCompression == BI_BITFIELDS && bih->biSize == sizeof(BITMAPINFOHEADER)) ? 12 : 0;
        BITMAPFILEHEADER fh{};
        fh.bfType = 0x4D42;
        fh.bfSize = (DWORD)(sizeof(fh) + bytes.size());
        fh.bfOffBits = (DWORD)(sizeof(fh) + bih->biSize + masks + colors * 4);
        file.assign((const char*)&fh, sizeof(fh));
        file += bytes;
        src = &file;
    }
    Com<IStream> stream;
    stream.p = SHCreateMemStream((const BYTE*)src->data(), (UINT)src->size());
    if (!stream) return out;
    Com<IWICBitmapDecoder> dec;
    Com<IWICBitmapFrameDecode> frame;
    if (FAILED(F.wic->CreateDecoderFromStream(stream.get(), nullptr, WICDecodeMetadataCacheOnDemand, dec.put())) ||
        FAILED(dec->GetFrame(0, frame.put())))
        return out;
    UINT w = 0, h = 0;
    frame->GetSize(&w, &h);
    if (!w || !h) return out;
    ow = w;
    oh = h;
    float k = std::min(1.0f, (float)maxDim / (float)std::max(w, h));
    UINT tw = std::max(1u, (UINT)std::lround(w * k)), th = std::max(1u, (UINT)std::lround(h * k));
    Com<IWICBitmapScaler> scaler;
    Com<IWICFormatConverter> conv;
    if (FAILED(F.wic->CreateBitmapScaler(scaler.put())) ||
        FAILED(scaler->Initialize(frame.get(), tw, th, WICBitmapInterpolationModeFant)) ||
        FAILED(F.wic->CreateFormatConverter(conv.put())) ||
        FAILED(conv->Initialize(scaler.get(), GUID_WICPixelFormat32bppPBGRA, WICBitmapDitherTypeNone, nullptr, 0,
                                WICBitmapPaletteTypeMedianCut)))
        return out;
    F.wic->CreateBitmapFromSource(conv.get(), WICBitmapCacheOnLoad, out.put());
    return out;
}

Com<IWICBitmap> FromPixels(UINT w, UINT h, std::vector<UINT32>& px) {
    Com<IWICBitmap> bmp;
    F.wic->CreateBitmapFromMemory(w, h, GUID_WICPixelFormat32bppPBGRA, w * 4, (UINT)(px.size() * 4),
                                  (BYTE*)px.data(), bmp.put());
    return bmp;
}

#ifdef SCM_HARNESS
// A generated "screenshot": blue to mauve sky, a sun and two hills.
Com<IWICBitmap> SampleImage(UINT w, UINT h, int variant) {
    std::vector<UINT32> px((size_t)w * h);
    auto lerp = [](UINT32 a, UINT32 b, float t) {
        auto ch = [&](int s) {
            return (UINT32)std::lround(((a >> s) & 0xFF) * (1 - t) + ((b >> s) & 0xFF) * t) << s;
        };
        return ch(16) | ch(8) | ch(0);
    };
    UINT32 c1 = variant ? mocha::teal : mocha::blue, c2 = variant ? mocha::blue : mocha::mauve;
    for (UINT y = 0; y < h; y++)
        for (UINT x = 0; x < w; x++) {
            float fx = (float)x / w, fy = (float)y / h;
            UINT32 c = lerp(c1, c2, fx * 0.7f + fy * 0.3f);
            float dx = fx - 0.72f, dy = (fy - 0.32f) * h / w;
            if (dx * dx + dy * dy < 0.012f) c = mocha::peach;
            float hill1 = 0.68f + 0.10f * std::sin(fx * 5.0f), hill2 = 0.80f + 0.07f * std::sin(fx * 7.0f + 1.5f);
            if (fy > hill1) c = mocha::surface1;
            if (fy > hill2) c = mocha::base;
            px[(size_t)y * w + x] = 0xFF000000u | c;
        }
    return FromPixels(w, h, px);
}
#endif

Com<IWICBitmap> LoadClipImage(int64_t id, UINT maxDim, UINT& ow, UINT& oh) {
#ifdef SCM_HARNESS
    if (SampleMode()) {
        ow = id == 111 ? 1280 : 1920;
        oh = id == 111 ? 960 : 1080;
        UINT w = std::min<UINT>(maxDim, 480);
        return SampleImage(w, w * oh / ow, id == 111);
    }
#endif
    static const std::pair<PCWSTR, bool> kFormats[] = {{L"PNG", false}, {L"CF_DIB", true}, {L"CF_DIBV5", true}};
    for (auto& [name, dib] : kFormats) {
        std::string bytes;
        if (!Db_GetFormat(id, name, bytes) || bytes.empty()) continue;
        Com<IWICBitmap> bmp = DecodeBytes(bytes, dib, maxDim, ow, oh);
        if (bmp) return bmp;
    }
    return {};
}

struct Thumb {
    Com<IWICBitmap> wic;
    Com<ID2D1Bitmap> d2d;
    ID2D1RenderTarget* owner = nullptr;
    UINT w = 0, h = 0;  // Original size
};
std::unordered_map<int64_t, Thumb> g_thumbs;
std::vector<int64_t> g_thumbOrder;  // LRU, most recent last

Thumb* GetThumb(int64_t id) {
    auto it = g_thumbs.find(id);
    if (it != g_thumbs.end()) {
        auto pos = std::find(g_thumbOrder.begin(), g_thumbOrder.end(), id);
        if (pos != g_thumbOrder.end()) g_thumbOrder.erase(pos);
        g_thumbOrder.push_back(id);
        return it->second.wic ? &it->second : nullptr;
    }
    Thumb t;
    t.wic = LoadClipImage(id, kThumbDecodeMax, t.w, t.h);  // A failure is cached too (empty wic).
    while ((int)g_thumbOrder.size() >= kThumbCacheSize) {
        g_thumbs.erase(g_thumbOrder.front());
        g_thumbOrder.erase(g_thumbOrder.begin());
    }
    g_thumbOrder.push_back(id);
    auto& slot = g_thumbs[id] = t;
    return slot.wic ? &slot : nullptr;
}

ID2D1Bitmap* DeviceBitmap(ID2D1RenderTarget* rt, Thumb& t) {
    if (t.owner != rt || !t.d2d) {
        t.d2d.reset();
        t.owner = rt;
        rt->CreateBitmapFromWicBitmap(t.wic.get(), t.d2d.put());
    }
    return t.d2d.get();
}

void DropDeviceBitmaps() {
    for (auto& [id, t] : g_thumbs) {
        t.d2d.reset();
        t.owner = nullptr;
    }
}

// ---------------------------------------------------------------------------
// Drawing helpers
// ---------------------------------------------------------------------------
struct Ctx {
    ID2D1RenderTarget* rt = nullptr;
    Com<ID2D1SolidColorBrush> brush;
    explicit Ctx(ID2D1RenderTarget* r) : rt(r) { rt->CreateSolidColorBrush(D2DColor(mocha::text), brush.put()); }
    ID2D1SolidColorBrush* B(UINT32 rgb, float a = 1) {
        brush->SetColor(D2DColor(rgb, a));
        return brush.get();
    }
    ID2D1SolidColorBrush* BRef(COLORREF c, float a = 1) {
        brush->SetColor(D2DColorRef(c, a));
        return brush.get();
    }
    Com<ID2D1LinearGradientBrush> Gradient(D2D1_POINT_2F a, D2D1_POINT_2F b, D2D1_COLOR_F c1, D2D1_COLOR_F c2) {
        Com<ID2D1LinearGradientBrush> g;
        D2D1_GRADIENT_STOP stops[2] = {{0, c1}, {1, c2}};
        Com<ID2D1GradientStopCollection> coll;
        if (SUCCEEDED(rt->CreateGradientStopCollection(stops, 2, coll.put())))
            rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties(a, b), coll.get(), g.put());
        return g;
    }
    // Accent outline brush: blue to mauve when gradientBorder, else accent only.
    Com<ID2D1LinearGradientBrush> Accent(const D2D1_RECT_F& r, float alpha = 1) {
        COLORREF c2 = g_set.gradientBorder ? g_set.accentColor2 : g_set.accentColor;
        return Gradient({r.left, r.top}, {r.right, r.bottom}, D2DColorRef(g_set.accentColor, alpha),
                        D2DColorRef(c2, alpha));
    }
    void Text(const std::wstring& s, IDWriteTextFormat* f, const D2D1_RECT_F& r, UINT32 color, float a = 1) {
        if (s.empty() || r.right <= r.left) return;
        Com<IDWriteTextLayout> layout;
        if (FAILED(F.dw->CreateTextLayout(s.c_str(), (UINT32)s.size(), f, r.right - r.left, r.bottom - r.top,
                                          layout.put())))
            return;
        rt->DrawTextLayout({r.left, r.top}, layout.get(), B(color, a), D2D1_DRAW_TEXT_OPTIONS_CLIP);
    }
    // Text with the search matches marked: a soft accent fill behind each match.
    void TextMarked(const std::wstring& s, IDWriteTextFormat* f, const D2D1_RECT_F& r, UINT32 color,
                    const std::vector<std::pair<UINT32, UINT32>>& ranges) {
        if (ranges.empty()) return Text(s, f, r, color);
        if (s.empty() || r.right <= r.left) return;
        Com<IDWriteTextLayout> layout;
        if (FAILED(F.dw->CreateTextLayout(s.c_str(), (UINT32)s.size(), f, r.right - r.left, r.bottom - r.top,
                                          layout.put())))
            return;
        rt->PushAxisAlignedClip(r, D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
        for (auto& [start, len] : ranges) {
            UINT32 count = 0;
            layout->HitTestTextRange(start, len, r.left, r.top, nullptr, 0, &count);
            if (!count) continue;
            std::vector<DWRITE_HIT_TEST_METRICS> m(count);
            if (FAILED(layout->HitTestTextRange(start, len, r.left, r.top, m.data(), count, &count))) continue;
            for (UINT32 k = 0; k < count; k++) {
                if (m[k].width <= 0 || m[k].top + m[k].height > r.bottom + 0.5f) continue;
                D2D1_RECT_F box{m[k].left - 1, m[k].top + 1, m[k].left + m[k].width + 1, m[k].top + m[k].height - 1};
                rt->FillRoundedRectangle({box, 3, 3}, BRef(g_set.accentColor, 0.32f));
            }
        }
        rt->PopAxisAlignedClip();
        rt->DrawTextLayout({r.left, r.top}, layout.get(), B(color), D2D1_DRAW_TEXT_OPTIONS_CLIP);
    }
    float TextWidth(const std::wstring& s, IDWriteTextFormat* f) {
        Com<IDWriteTextLayout> layout;
        DWRITE_TEXT_METRICS m{};
        if (s.empty() || FAILED(F.dw->CreateTextLayout(s.c_str(), (UINT32)s.size(), f, 10000, 1000, layout.put())) ||
            FAILED(layout->GetMetrics(&m)))
            return 0;
        return m.widthIncludingTrailingWhitespace;
    }
    void Glyph(wchar_t g, const D2D1_RECT_F& r, UINT32 color, bool small = false, float a = 1) {
        rt->DrawText(&g, 1, small ? T.iconSmall.get() : T.icon.get(), r, B(color, a),
                     D2D1_DRAW_TEXT_OPTIONS_NONE);
    }
    // Hover and selection look: a soft blue to mauve fill and a 1 px blue to mauve ring.
    void Glow(const D2D1_RECT_F& r, float radius, float fill, float ring, float ringW = 1) {
        float rad = std::min(radius, std::min(r.right - r.left, r.bottom - r.top) / 2);
        D2D1_ROUNDED_RECT rr{{r.left + ringW / 2, r.top + ringW / 2, r.right - ringW / 2, r.bottom - ringW / 2}, rad, rad};
        if (fill > 0) {
            auto f = Gradient({r.left, r.top}, {r.right, r.bottom}, D2DColorRef(g_set.accentColor, fill),
                              D2DColorRef(g_set.accentColor2, fill));
            if (f) rt->FillRoundedRectangle(rr, f.get());
        }
        if (ring > 0) {
            auto g = Accent(r, ring);
            if (g) rt->DrawRoundedRectangle(rr, g.get(), ringW);
        }
    }
    void HoverButton(const D2D1_RECT_F& r, float t = 1) {
        Glow(r, (float)g_set.cornerRadius, 0, t, 2);
    }
};

float MeasureText(const std::wstring& s, IDWriteTextFormat* f) {
    Com<IDWriteTextLayout> layout;
    DWRITE_TEXT_METRICS m{};
    if (s.empty() || FAILED(F.dw->CreateTextLayout(s.c_str(), (UINT32)s.size(), f, 10000, 1000, layout.put())) ||
        FAILED(layout->GetMetrics(&m)))
        return 0;
    return m.widthIncludingTrailingWhitespace;
}

D2D1_RECT_F Inset(const D2D1_RECT_F& r, float dx, float dy) {
    return {r.left + dx, r.top + dy, r.right - dx, r.bottom - dy};
}
bool In(const D2D1_RECT_F& r, float x, float y) { return x >= r.left && x < r.right && y >= r.top && y < r.bottom; }

float TintAlpha() {
    if (g_set.blurMode == L"none") return 1.0f;
    return std::max(30, g_set.backgroundOpacity) / 100.0f;  // Below 30 % text behind the blur starts to read through.
}

// Window body: wash (offscreen only), a dark mantle to crust tint, gradient border.
void PaintFrame(Ctx& c, float w, float h, bool offscreen, bool clear = true) {
    if (clear) c.rt->Clear(D2D1::ColorF(0, 0, 0, 0));
    // The tint fills the whole client rect; DWM rounds the window. Offscreen PNGs have no DWM, so
    // they clip to the same radius to show what the real window looks like.
    float rad = SystemCornerRadius(false);
    D2D1_ROUNDED_RECT body{{0, 0, w, h}, rad, rad};
    // One even tint. A faint top-to-bottom fade only has a few alpha steps in an 8-bit target, and
    // over the blur each step shows as a hard horizontal seam across the panel (1.4.15).
    float a = TintAlpha();
    if (offscreen) {
        // The real backdrop can't be captured; stand in with a dark wallpaper wash.
        auto wash = c.Gradient({0, 0}, {w, h}, D2DColor(mocha::surface0), D2DColor(mocha::base));
        if (g_set.blurMode != L"none" && wash) c.rt->FillRoundedRectangle(body, wash.get());
        c.rt->FillRoundedRectangle(body, c.B(mocha::base, a));
    } else {
        c.rt->FillRectangle({0, 0, w, h}, c.B(mocha::base, a));
    }
    if (g_set.ownBorder) {
        D2D1_RECT_F edge{kBorderW / 2, kBorderW / 2, w - kBorderW / 2, h - kBorderW / 2};
        auto border = c.Accent(edge);
        float r2 = SystemCornerRadius(false) - kBorderW / 2;
        if (border) c.rt->DrawRoundedRectangle({edge, r2, r2}, border.get(), kBorderW);
    }
}

// First lines of a clip for a row: tabs expanded, each line capped.
std::wstring RowLines(const std::wstring& s, int maxLines, bool baseNames) {
    std::wstring out, line;
    int lines = 0;
    auto flush = [&]() {
        if (baseNames) {
            size_t slash = line.find_last_of(L"\\/");
            if (slash != std::wstring::npos && slash + 1 < line.size()) line = line.substr(slash + 1);
        }
        if (lines) out += L'\n';
        out += line;
        line.clear();
        lines++;
    };
    for (size_t i = 0; i < s.size() && lines < maxLines; i++) {
        wchar_t ch = s[i];
        if (ch == L'\r') continue;
        if (ch == L'\n') {
            flush();
            continue;
        }
        if (line.size() >= 400) continue;
        if (ch == L'\t') {
            line.append(4 - line.size() % 4, L' ');
        } else {
            line += ch;
        }
    }
    if (lines < maxLines && (!line.empty() || lines == 0)) flush();
    return out;
}

std::wstring HumanSize(size_t n) {
    WCHAR buf[64];
    if (n < 1024) swprintf_s(buf, L"%zu bytes", n);
    else if (n < 1024 * 1024) swprintf_s(buf, L"%.1f KB", n / 1024.0);
    else if (n < 1024.0 * 1024 * 1024) swprintf_s(buf, L"%.1f MB", n / (1024.0 * 1024.0));
    else swprintf_s(buf, L"%.2f GB", n / (1024.0 * 1024.0 * 1024.0));
    return buf;
}

std::wstring FormatDate(int64_t unix) {
    if (unix <= 0) return L"never";
    ULARGE_INTEGER t;
    t.QuadPart = (ULONGLONG)unix * 10000000ULL + 116444736000000000ULL;
    FILETIME ft{t.LowPart, t.HighPart};
    SYSTEMTIME utc, st;
    FileTimeToSystemTime(&ft, &utc);
    SystemTimeToTzSpecificLocalTime(nullptr, &utc, &st);
    WCHAR date[64]{};
    GetDateFormatW(LOCALE_USER_DEFAULT, 0, &st, L"MMM d, yyyy", date, 64);
    WCHAR out[96];
    int hour = st.wHour % 12 ? st.wHour % 12 : 12;
    swprintf_s(out, L"%s, %d:%02d %s", date, hour, st.wMinute, st.wHour < 12 ? L"am" : L"pm");
    return out;
}

UINT MonitorDpi(HMONITOR mon) {
    using Fn = HRESULT(WINAPI*)(HMONITOR, int, UINT*, UINT*);
    static Fn fn = [] {
        HMODULE m = LoadLibraryExW(L"shcore.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
        return m ? (Fn)(void*)GetProcAddress(m, "GetDpiForMonitor") : (Fn) nullptr;
    }();
    UINT x = 96, y = 96;
    if (!fn || FAILED(fn(mon, 0, &x, &y))) return GetDpiForSystem();
    return x;
}

struct AccentPolicyData {
    int state, flags, color, animation;
};
struct WindowCompositionData {
    DWORD attrib;
    PVOID data;
    SIZE_T size;
};

// The same accent acrylic the taskbar uses. color is ABGR; our own Direct2D tint does the coloring,
// so it only needs a nonzero alpha.
void SetAccent(HWND h, int state, DWORD abgr) {
    using Fn = BOOL(WINAPI*)(HWND, WindowCompositionData*);
    static Fn fn = (Fn)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    if (!fn) return;
    AccentPolicyData a{state, state ? 2 : 0, (int)abgr, 0};
    WindowCompositionData d{19 /* WCA_ACCENT_POLICY */, &a, sizeof(a)};
    fn(h, &d);
}

void ApplyBackdrop(HWND h) {
    BOOL dark = TRUE;
    DwmSetWindowAttribute(h, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    int corner = 2;  // DWMWCP_ROUND
    DwmSetWindowAttribute(h, 33 /* DWMWA_WINDOW_CORNER_PREFERENCE */, &corner, sizeof(corner));
    COLORREF none = 0xFFFFFFFE;  // DWMWA_COLOR_NONE: we draw our own border
    DwmSetWindowAttribute(h, 34 /* DWMWA_BORDER_COLOR */, &none, sizeof(none));
    DwmSetWindowAttribute(h, 35 /* DWMWA_CAPTION_COLOR */, &none, sizeof(none));
    // Acrylic uses the accent blur, not DWMSBT_TRANSIENTWINDOW: on a WS_THICKFRAME popup the system
    // backdrop leaves its caption-height top band unblurred, which showed as a flat dark strip.
    bool acrylic = g_set.blurMode == L"acrylic";
    int type = acrylic ? 1 : g_set.blurMode == L"mica" ? 2 : 1;
    MARGINS m = type == 2 ? MARGINS{-1, -1, -1, -1} : MARGINS{0, 0, 0, 0};
    DwmExtendFrameIntoClientArea(h, &m);
    DwmSetWindowAttribute(h, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &type, sizeof(type));
    if (acrylic) {
        // Off first, then on: DWM can drop the blur of a window that lives a long time and ignores the
        // same values sent again, which left it see-through (2026-11-26). Switching the accent off resets it.
        SetAccent(h, 0, 0);
        // Makes DWM use the window's alpha, so the blur shows through the tint.
        DWM_BLURBEHIND bb{};
        bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
        bb.fEnable = TRUE;
        bb.hRgnBlur = CreateRectRgn(0, 0, -1, -1);
        DwmEnableBlurBehindWindow(h, &bb);
        if (bb.hRgnBlur) DeleteObject(bb.hRgnBlur);
        SetAccent(h, 4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 0x01000000 | 0x2E1E1E);
    } else {
        SetAccent(h, 0, 0);
    }
    // Recalculate the frame now: CreateWindowEx sizes the client before our WM_NCCALCSIZE
    // handler is in effect, which left a frame-sized dark band across the top.
    SetWindowPos(h, nullptr, 0, 0, 0, 0, SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

// A Direct2D surface on one of our popups.
struct Surface {
    HWND hwnd = nullptr;
    bool retain = false;  // Keep the back buffer's pixels between frames (partial repaints need them).
    Com<ID2D1HwndRenderTarget> rt;
    bool Ensure() {
        if (rt) return true;
        if (!hwnd || !EnsureFactories()) return false;
        RECT rc;
        GetClientRect(hwnd, &rc);
        float dpi = (float)GetDpiForWindow(hwnd);
        auto props = D2D1::RenderTargetProperties(
            D2D1_RENDER_TARGET_TYPE_DEFAULT,
            D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED), dpi, dpi);
        auto hp = D2D1::HwndRenderTargetProperties(
            hwnd, D2D1::SizeU(std::max<LONG>(1, rc.right), std::max<LONG>(1, rc.bottom)),
            retain ? D2D1_PRESENT_OPTIONS_RETAIN_CONTENTS : D2D1_PRESENT_OPTIONS_NONE);
        return SUCCEEDED(F.d2d->CreateHwndRenderTarget(&props, &hp, rt.put()));
    }
    void Resize() {
        if (!rt) return;
        RECT rc;
        GetClientRect(hwnd, &rc);
        rt->Resize(D2D1::SizeU(std::max<LONG>(1, rc.right), std::max<LONG>(1, rc.bottom)));
        float dpi = (float)GetDpiForWindow(hwnd);
        rt->SetDpi(dpi, dpi);
    }
    void Discard() {
        if (rt) DropDeviceBitmaps();
        rt.reset();
    }
    float Scale() const { return hwnd ? GetDpiForWindow(hwnd) / 96.0f : 1.0f; }
};

// ---------------------------------------------------------------------------
// List state
// ---------------------------------------------------------------------------
struct ListState {
    Surface surf;
    float wDip = 450, hDip = 400;  // Used by the offscreen renderer
    ClipQuery q;
    std::wstring groupName;
    int count = 0;
    std::unordered_map<int, std::vector<ClipRow>> pages;
    std::vector<int> pageOrder;  // LRU, most recent last
    int caret = 0, anchor = 0;
    std::vector<char> sel;  // Per index; sized to count
    bool selAll = false;
    bool searchSel = false;  // Ctrl+A in the search box: the typed search text is selected.
    int hover = -1;
    Hit hoverHit = Hit::None;
    float scrollY = 0, scrollTarget = 0;
    bool dragThumb = false;
    float dragOffset = 0;
    bool tracking = false;
    bool focused = false, caretOn = true;  // Search caret blink
    bool dockHot = false;
    float dockHover = 0;
    std::wstring search;
    DockMode mode = DockMode::Search;
    std::wstring nameText;
    std::vector<int64_t> pendingMove;
    int confirmCount = 0;
    bool menuOpen = false;
    bool hideRequested = false;  // Harness: Esc asked to close
    float hoverT = 1;            // Hover fade-in, 0..1
    ULONGLONG hoverStart = 0;
    // Dragging a row to reorder the pinned block.
    bool dragPending = false, dragActive = false, dragFromSticky = false;
    int dragFrom = -1, dragInsert = -1, dragSticky = 0;
    int64_t dragId = 0;
    float dragStartY = 0, dragY = 0, dragGrab = 0;
    // A clip is showing in the Peek mod: the list stays while Peek has the focus.
    bool peekActive = false;
    ULONGLONG peekSince = 0;
} L;

struct Layout {
    float w = 0, h = 0;
    D2D1_RECT_F list{}, header{}, back{}, dock{}, folder{}, search{}, filter{}, menu{}, close{}, chevron{}, scroll{};
    float rowH = 0, stride = 0, gutter = 0, viewH = 0, rowRight = 0;
};

Layout MakeLayout(float w, float h) {
    Layout l;
    l.w = w;
    l.h = h;
    float right = w - kCaptionW;
    float top = kPad;
    bool inGroup = L.q.groupId != -1;
    l.header = {kPad, top, right, top + (inGroup ? kHeaderH : 0)};
    l.back = {kPad, top + 3, kPad + 24, top + kHeaderH - 3};
    if (inGroup) top += kHeaderH + 4;
    l.dock = {kPad, h - kPad - kDockH, w - kPad, h - kPad};
    l.list = {kPad, top, right, l.dock.top - 6};
    l.scroll = {l.list.right - 7, l.list.top + 2, l.list.right - 1, l.list.bottom - 2};
    l.rowRight = l.list.right - kScrollW;
    float cy = (l.dock.top + l.dock.bottom) / 2;
    l.folder = {l.dock.left + 9, cy - 12, l.dock.left + 33, cy + 12};
    l.menu = {l.dock.right - 33, cy - 12, l.dock.right - 9, cy + 12};
    l.search = {l.folder.right + 6, l.dock.top + 5, l.menu.left - 6, l.dock.bottom - 5};
    // Fixed width (the widest name) so the search text never jumps when the filter changes.
    float chipW = T.ui ? std::round(MeasureText(L"Images", T.ui.get()) + 22) : 64;
    if (l.search.right - l.search.left < chipW * 3) chipW = 0;
    l.filter = {l.search.left + 3, l.search.top + 3, l.search.left + 3 + chipW, l.search.bottom - 3};
    l.close = {w - kCaptionW + 1, 7, w - 4, 29};
    l.chevron = {w - kCaptionW + 1, 33, w - 4, 55};
    l.rowH = kRowPadY * 2 + g_set.linesPerRow * T.rowLineH;
    l.stride = l.rowH + kRowGap;
    l.gutter = g_set.showPositions ? T.numW + 12 : 10;
    l.viewH = std::max(0.0f, l.list.bottom - l.list.top);
    return l;
}

Layout CurrentLayout() {
    EnsureFonts();
    if (L.surf.hwnd) {
        RECT rc;
        GetClientRect(L.surf.hwnd, &rc);
        float s = L.surf.Scale();
        return MakeLayout(rc.right / s, rc.bottom / s);
    }
    return MakeLayout(L.wDip, L.hDip);
}

float MaxScroll(const Layout& l) { return std::max(0.0f, L.count * l.stride - kRowGap - l.viewH); }

D2D1_RECT_F RowRect(const Layout& l, int i) {
    float y = l.list.top + i * l.stride - L.scrollY;
    return {l.list.left, y, l.rowRight, y + l.rowH};
}

// The pin button sits at the right end of a row's first line.
D2D1_RECT_F PinRect(const D2D1_RECT_F& row) {
    float half = std::min(kPinW / 2, (row.bottom - row.top) / 2 - 1);
    float cy = std::min(row.top + kRowPadY + T.rowLineH / 2, row.bottom - half - 1);
    cy = std::max(cy, row.top + half + 1);
    return {row.right - 4 - 2 * half, cy - half, row.right - 4, cy + half};
}

// ---- Rows (virtualized pages) ----
const ClipRow* RowAt(int i) {
    if (i < 0 || i >= L.count) return nullptr;
    int page = i / kPageSize;
    auto it = L.pages.find(page);
    if (it == L.pages.end()) {
        if ((int)L.pages.size() >= kMaxPages && !L.pageOrder.empty()) {
            L.pages.erase(L.pageOrder.front());
            L.pageOrder.erase(L.pageOrder.begin());
        }
        it = L.pages.emplace(page, DataQuery(L.q, page * kPageSize, kPageSize)).first;
        L.pageOrder.push_back(page);
    } else if (L.pageOrder.back() != page) {
        L.pageOrder.erase(std::find(L.pageOrder.begin(), L.pageOrder.end(), page));
        L.pageOrder.push_back(page);
    }
    size_t k = (size_t)(i % kPageSize);
    return k < it->second.size() ? &it->second[k] : nullptr;
}

int64_t IdAt(int i) {
    const ClipRow* r = RowAt(i);
    return r ? r->id : 0;
}

void Invalidate();

// Restarts the blink with the caret showing (on focus and after each key).
void CaretReset() {
    L.caretOn = true;
    if (!L.surf.hwnd) return;
    UINT blink = GetCaretBlinkTime();
    if (L.focused && blink != INFINITE && RiceCaret_BlinkOn()) SetTimer(L.surf.hwnd, kTimerCaret, blink ? blink : 530, nullptr);
    else KillTimer(L.surf.hwnd, kTimerCaret);
}

void Invalidate() {
    if (L.surf.hwnd) InvalidateRect(L.surf.hwnd, nullptr, FALSE);
}

void Reload() {
    L.pages.clear();
    L.pageOrder.clear();
    L.count = DataCount(L.q);
    L.sel.assign((size_t)L.count, 0);
    L.selAll = false;
    L.caret = std::clamp(L.caret, 0, std::max(0, L.count - 1));
    L.anchor = L.caret;
    if (L.count) L.sel[(size_t)L.caret] = 1;
    Layout l = CurrentLayout();
    L.scrollY = std::clamp(L.scrollY, 0.0f, MaxScroll(l));
    L.scrollTarget = std::clamp(L.scrollTarget, 0.0f, MaxScroll(l));
    Invalidate();
}

// ---- Selection ----
bool IsSel(int i) { return L.selAll || (i >= 0 && i < (int)L.sel.size() && L.sel[(size_t)i]); }

std::vector<int> SelectedIndices() {
    std::vector<int> out;
    for (int i = 0; i < L.count; i++)
        if (IsSel(i)) out.push_back(i);
    if (out.empty() && L.count) out.push_back(L.caret);
    return out;
}

std::vector<int64_t> SelectedIds(bool skipGroups = false) {
    std::vector<int64_t> ids;
    for (int i : SelectedIndices()) {
        const ClipRow* r = RowAt(i);
        if (r && !(skipGroups && r->isGroup)) ids.push_back(r->id);
    }
    return ids;
}

void UpdatePreview();

void EnsureVisible(int i) {
    Layout l = CurrentLayout();
    float top = i * l.stride, bottom = top + l.rowH;
    float target = L.scrollTarget;
    if (top < target) target = top;
    else if (bottom > target + l.viewH) target = bottom - l.viewH;
    target = std::clamp(target, 0.0f, MaxScroll(l));
    if (target != L.scrollTarget) {
        L.scrollTarget = target;
        if (L.surf.hwnd && IsWindowVisible(L.surf.hwnd)) SetTimer(L.surf.hwnd, kTimerScroll, 15, nullptr);
        else L.scrollY = target;
    }
}

void SetCaret(int i, bool extend, bool toggle = false) {
    if (!L.count) return;
    i = std::clamp(i, 0, L.count - 1);
    if (toggle) {
        if (L.selAll) {
            L.sel.assign((size_t)L.count, 1);
            L.selAll = false;
        }
        L.sel[(size_t)i] = !L.sel[(size_t)i];
        L.anchor = i;
    } else {
        L.selAll = false;
        std::fill(L.sel.begin(), L.sel.end(), 0);
        if (!extend) L.anchor = i;
        int a = std::min(L.anchor, i), b = std::max(L.anchor, i);
        for (int k = a; k <= b; k++) L.sel[(size_t)k] = 1;
    }
    L.caret = i;
    EnsureVisible(i);
    UpdatePreview();
    Invalidate();
}

void SelectAll() {
    if (!L.count) return;
    L.selAll = true;
    Invalidate();
}

// ---------------------------------------------------------------------------
// Painting the list
// ---------------------------------------------------------------------------
bool ThumbRect(const Layout& l, float& top, float& height) {
    float content = L.count * l.stride - kRowGap;
    if (content <= l.viewH + 0.5f) return false;
    float track = l.scroll.bottom - l.scroll.top;
    height = std::max(24.0f, track * l.viewH / content);
    float maxScroll = MaxScroll(l);
    top = l.scroll.top + (track - height) * (maxScroll > 0 ? L.scrollY / maxScroll : 0);
    return true;
}

// Where the search words sit in the text a row shows (case-insensitive).
std::vector<std::pair<UINT32, UINT32>> SearchRanges(const std::wstring& shown) {
    std::vector<std::pair<UINT32, UINT32>> out;
    if (!g_set.highlightMatches || L.q.search.empty() || shown.empty()) return out;
    std::vector<std::wstring> terms;
    std::wstring q = TrimWs(L.q.search);
    if (g_set.searchMode == L"allWords") {
        size_t i = 0;
        while (i < q.size()) {
            while (i < q.size() && iswspace(q[i])) i++;
            size_t j = i;
            while (j < q.size() && !iswspace(q[j])) j++;
            if (j > i) terms.push_back(q.substr(i, j - i));
            i = j;
        }
    } else if (!q.empty()) {
        terms.push_back(q);
    }
    std::wstring low = shown;
    CharLowerBuffW(low.data(), (DWORD)low.size());
    for (auto& t : terms) {
        std::wstring lt = t;
        CharLowerBuffW(lt.data(), (DWORD)lt.size());
        for (size_t pos = low.find(lt); pos != std::wstring::npos && out.size() < 64; pos = low.find(lt, pos + lt.size()))
            out.push_back({(UINT32)pos, (UINT32)lt.size()});
    }
    return out;
}

void PaintRow(Ctx& c, const Layout& l, int i, const ClipRow& r, D2D1_RECT_F rect, bool lifted = false) {
    bool selected = IsSel(i) && !lifted, hovered = i == L.hover && !L.dragActive && !lifted;
    float rad = (float)g_set.cornerRadius;
    if (lifted) {
        // Picked up: a soft shadow, an opaque body and a 2 px gradient ring.
        for (int k = 3; k >= 1; k--) {
            D2D1_RECT_F s{rect.left - k, rect.top - k + 3, rect.right + k, rect.bottom + k + 3};
            c.rt->FillRoundedRectangle({s, rad + k, rad + k}, c.B(mocha::crust, 0.18f));
        }
        c.rt->FillRoundedRectangle({rect, rad, rad}, c.B(mocha::mantle, 0.96f));
        c.Glow(rect, rad, 0, 1.0f, 2);
    } else if (selected) {
        c.Glow(rect, rad, 0, 1.0f, 2);
    } else if (hovered) {
        c.Glow(rect, rad, 0, L.hoverT, 2);
    }

    float top = rect.top + kRowPadY;
    if (g_set.showPositions && i < 10) {
        std::wstring num = std::to_wstring(i + 1);
        c.Text(num, T.num.get(), {rect.left, top, rect.left + l.gutter - 6, top + T.rowLineH},
               selected ? mocha::subtext1 : mocha::overlay1);
    }

    // Pin button: always shown on pinned rows, on hover for the rest.
    D2D1_RECT_F pin = PinRect(rect);
    bool pinHot = hovered && L.hoverHit == Hit::Pin;
    if (r.sticky || hovered || lifted) {
        if (pinHot) c.Glow(pin, rad, 0, L.hoverT, 2);
        wchar_t g = r.sticky && pinHot ? kGlyphUnpin : kGlyphPin;
        D2D1_RECT_F gr = Inset(pin, 1, 1);
        if (r.sticky) {
            c.rt->DrawText(&g, 1, T.iconMid.get(), gr, c.BRef(g_set.accentColor), D2D1_DRAW_TEXT_OPTIONS_NONE);
        } else {
            c.rt->DrawText(&g, 1, T.iconMid.get(), gr, c.B(pinHot ? mocha::text : mocha::subtext0, lifted ? 1 : L.hoverT),
                           D2D1_DRAW_TEXT_OPTIONS_NONE);
        }
    }

    // Marks left of the pin button: never delete, has a shortcut.
    float right = pin.left - 2;
    auto mark = [&](wchar_t glyph, UINT32 color) {
        c.Glyph(glyph, {right - kMarkW, top, right, top + T.rowLineH}, color, true);
        right -= kMarkW + 2;
    };
    if (r.neverDelete) mark(kGlyphLock, mocha::peach);
    if (r.hasShortcut) mark(kGlyphKey, mocha::subtext0);

    float x = rect.left + l.gutter;
    // The app it came from and how long ago, small at the right of the first line.
    if (g_set.showClipDetails && !r.isGroup) {
        std::wstring app = AppLabel(r.sourceApp), age = ShortAge(r.lastCopy ? r.lastCopy : r.date);
        std::wstring det = app.empty() ? age : age.empty() ? app : app + L" \u00B7 " + age;
        float dw = det.empty() ? 0 : std::ceil(c.TextWidth(det, T.detail.get())) + 2;
        if (dw > 0 && (right - 10 - dw) - x > (rect.right - x) * 0.45f) {
            c.Text(det, T.detail.get(), {right - 4 - dw, top, right - 4, top + T.rowLineH},
                   selected ? mocha::subtext0 : mocha::overlay1);
            right -= dw + 10;
        }
    }
    float textBottom = rect.bottom - kRowPadY;
    D2D1_RECT_F textRect{x, top, right - 4, textBottom};
    switch (r.kind) {
        case ClipKind::Group: {
            c.Glyph(kGlyphFolder, {x - 1, top, x + 17, top + T.rowLineH}, (UINT32)0, false, 0);
            c.rt->DrawText(&kGlyphFolder, 1, T.icon.get(), {x - 1, top, x + 17, top + T.rowLineH},
                           c.BRef(g_set.accentColor), D2D1_DRAW_TEXT_OPTIONS_NONE);
            c.Text(r.text, T.rowBold.get(), {x + 22, top, textRect.right, top + T.rowLineH}, mocha::text);
            break;
        }
        case ClipKind::Image: {
            Thumb* t = g_set.showThumbnails ? GetThumb(r.id) : nullptr;
            float boxH = textBottom - top, labelX = x;
            if (t && boxH > 4) {
                ID2D1Bitmap* bmp = DeviceBitmap(c.rt, *t);
                if (bmp) {
                    D2D1_SIZE_F bs = bmp->GetSize();
                    float maxW = std::max(24.0f, (textRect.right - x) * 0.5f);
                    float k = std::min(boxH / bs.height, maxW / bs.width);
                    float dw = bs.width * k, dh = bs.height * k;
                    D2D1_RECT_F box{x, top, x + dw, top + dh};
                    Com<ID2D1BitmapBrush> bb;
                    if (SUCCEEDED(c.rt->CreateBitmapBrush(bmp, bb.put()))) {
                        bb->SetTransform(D2D1::Matrix3x2F::Scale(k, k) * D2D1::Matrix3x2F::Translation(x, top));
                        float rad = std::min(4.0f, dh / 4);
                        c.rt->FillRoundedRectangle({box, rad, rad}, bb.get());
                        c.rt->DrawRoundedRectangle({Inset(box, 0.5f, 0.5f), rad, rad}, c.B(mocha::surface1, 0.8f), 1);
                    }
                    labelX = box.right + 10;
                }
            }
            std::wstring label = L"Image";
            if (t && t->w) label += L"  " + std::to_wstring(t->w) + L" \u00D7 " + std::to_wstring(t->h);
            c.Text(label, T.row.get(), {labelX, top, textRect.right, top + T.rowLineH}, mocha::subtext0);
            break;
        }
        case ClipKind::Files: {
            c.Glyph(kGlyphPage, {x - 1, top, x + 15, top + T.rowLineH}, mocha::subtext0, true);
            std::wstring shown = RowLines(r.text, g_set.linesPerRow, true);
            c.TextMarked(shown, T.row.get(), {x + 18, top, textRect.right, textBottom}, mocha::text, SearchRanges(shown));
            break;
        }
        default: {
            // A clip of colour codes gets a swatch for each colour before the text.
            float tx = x;
            if (r.kind == ClipKind::Text) {
                auto sw = HexSwatches(r.text);
                float sz = std::round(std::min(T.rowLineH - 4, 16.0f));
                for (auto& col : sw) {
                    D2D1_RECT_F b{tx, top + (T.rowLineH - sz) / 2, tx + sz, top + (T.rowLineH + sz) / 2};
                    c.rt->FillRoundedRectangle({b, 4, 4}, c.B(mocha::crust));  // under see-through colours
                    c.brush->SetColor(col);
                    c.rt->FillRoundedRectangle({b, 4, 4}, c.brush.get());
                    c.rt->DrawRoundedRectangle({Inset(b, 0.5f, 0.5f), 3.5f, 3.5f}, c.B(mocha::overlay0, 0.8f), 1);
                    tx += sz + 4;
                }
                if (!sw.empty()) tx += 4;
            }
            std::wstring shown = RowLines(r.text, g_set.linesPerRow, false);
            c.TextMarked(shown, T.rowWrap.get(), {tx, textRect.top, textRect.right, textRect.bottom}, mocha::text,
                         SearchRanges(shown));
            break;
        }
    }
}

void DrawLine(Ctx& c, const std::wstring& s, IDWriteTextFormat* f, const D2D1_RECT_F& r, UINT32 color, float a = 1,
              bool centre = false);

// The Delete and Cancel pills inside the search field while a delete waits for confirmation.
void ConfirmPills(const Layout& l, D2D1_RECT_F& yes, D2D1_RECT_F& no) {
    const D2D1_RECT_F& s = l.search;
    float h = std::min(28.0f, s.bottom - s.top - 8), top = std::round((s.top + s.bottom - h) / 2);
    float wy = std::round(MeasureText(L"Delete", T.uiBold.get()) + 28);
    float wn = std::round(MeasureText(L"Cancel", T.uiBold.get()) + 28);
    float right = s.right - (s.bottom - s.top - h) / 2;
    no = {right - wn, top, right, top + h};
    yes = {no.left - 6 - wy, top, no.left - 6, top + h};
}

void PaintDock(Ctx& c, const Layout& l, bool offscreen) {
    D2D1_RECT_F d = Inset(l.dock, 0.75f, 0.75f);
    float rad = (d.bottom - d.top) / 2;
    c.rt->FillRoundedRectangle({d, rad, rad}, c.B(mocha::mantle, 0.85f));
    c.rt->DrawRoundedRectangle({Inset(d, 1, 1), rad, rad}, c.B(mocha::surface1, 1.0f), 2);
    c.Glow(d, rad, 0, L.dockHover, 2);
    if (L.hoverHit == Hit::Folder) c.HoverButton(l.folder, L.hoverT);
    if (L.hoverHit == Hit::Menu) c.HoverButton(l.menu, L.hoverT);
    c.Glyph(kGlyphFolder, l.folder, mocha::text);
    c.Glyph(kGlyphMore, l.menu, mocha::text);

    D2D1_RECT_F s = l.search;
    float sr = (s.bottom - s.top) / 2;
    bool confirm = L.mode == DockMode::ConfirmDelete;
    (void)sr;
    D2D1_RECT_F inner{s.left + 12, s.top, s.right - 12, s.bottom};
    // The filter chip: All is quiet, any other kind glows so a filtered list is never a surprise.
    if (L.mode == DockMode::Search && l.filter.right > l.filter.left) {
        const D2D1_RECT_F& f = l.filter;
        float fr = (f.bottom - f.top) / 2;
        bool on = L.q.filter != kFilterAll, hot = L.hoverHit == Hit::Filter;
        if (on) c.Glow(f, fr, 0, 1.0f, 2);
        else c.rt->FillRoundedRectangle({f, fr, fr}, c.B(mocha::surface0, 0.55f));
        if (hot) c.Glow(f, fr, 0, L.hoverT, 2);
        DrawLine(c, FilterName(L.q.filter), on ? T.uiBold.get() : T.ui.get(), f, on || hot ? mocha::text : mocha::subtext0,
                 1, true);
        inner.left = f.right + 8;
    }

    std::wstring hint;
    std::wstring value;
    std::wstring placeholder;
    UINT32 valueColor = mocha::text;
    bool caret = false;
    switch (L.mode) {
        case DockMode::ConfirmDelete:
            value = L.confirmCount == 1 ? L"Delete this clip?" : L"Delete " + std::to_wstring(L.confirmCount) + L" clips?";
            valueColor = mocha::red;
            break;
        case DockMode::NewGroup:
            value = L.nameText;
            placeholder = L"Name the new group";
            hint = L"Enter to add";
            caret = true;
            break;
        default:
            value = L.search;
            placeholder = L.q.filter == kFilterAll ? L"Search  \u00B7  Tab to filter" : L"Search";
            caret = true;
            if (!L.search.empty() || L.q.filter != kFilterAll)
                hint = std::to_wstring(L.count) + (L.count == 1 ? L" clip" : L" clips");
            break;
    }
    if (confirm) {
        // Prompt on the left, ink-centred like the title; the two choices on the right. Enter and
        // Y still confirm, Esc and N still cancel.
        D2D1_RECT_F yes, no;
        ConfirmPills(l, yes, no);
        float pr = (yes.bottom - yes.top) / 2;
        bool hy = L.hoverHit == Hit::ConfirmYes, hn = L.hoverHit == Hit::ConfirmNo;
        c.rt->FillRoundedRectangle({yes, pr, pr}, c.B(mocha::red, hy ? 1.0f : 0.85f));
        DrawLine(c, L"Delete", T.uiBold.get(), yes, mocha::crust, 1, true);
        c.rt->FillRoundedRectangle({no, pr, pr}, c.B(mocha::surface0, hn ? 0.9f : 0.6f));
        c.Glow(no, pr, hn ? 0.14f : 0, hn ? 0.85f : 0.30f);
        DrawLine(c, L"Cancel", T.uiBold.get(), no, mocha::text, 1, true);
        DrawLine(c, value, T.ui.get(), {inner.left + 4, s.top, yes.left - 8, s.bottom}, valueColor);
        return;
    }
    float hintW = hint.empty() ? 0 : c.TextWidth(hint, T.ui.get()) + 10;
    if (hintW > (inner.right - inner.left) * 0.5f) hintW = 0;
    if (hintW > 0) c.Text(hint, T.ui.get(), {inner.right - hintW + 10, s.top, inner.right, s.bottom}, mocha::overlay1);
    D2D1_RECT_F field{inner.left, inner.top, inner.right - hintW, inner.bottom};
    // Text caret like any edit box: blinks at the system rate while the list has focus.
    if (caret && !offscreen) caret = L.focused && (L.caretOn || !RiceCaret_BlinkOn());
    float ch = std::min(18.0f, s.bottom - s.top - 6), cy = std::round((s.top + s.bottom - ch) / 2);
    float capT, capB;
    RiceCaret_Span((s.top + s.bottom) / 2, T.ui->GetFontSize(), s.bottom - s.top - 6, capT, capB);
    auto caretBar = [&](float x) { RiceCaret_Draw(c.rt, x, capT, capB); };
    float ind = RiceCaret_Indent();
    if (value.empty()) {
        // The caret sits at the start, a gap in front of the placeholder, as in a Windows search box.
        c.Text(placeholder, T.ui.get(), {field.left + ind, field.top, field.right, field.bottom}, mocha::overlay1);
        if (caret) caretBar(field.left);
    } else {
        float tw = c.TextWidth(value, T.ui.get());
        // Keep the end of long search text in view.
        float shift = std::max(0.0f, ind + tw + RiceCaret_Gap() + RiceCaret_W() - (field.right - field.left));
        float tx = field.left + ind - shift;
        c.rt->PushAxisAlignedClip(field, D2D1_ANTIALIAS_MODE_ALIASED);
        // Ctrl+A in the search box: a blue highlight behind the text, so the selection is plain to see.
        bool picked = L.searchSel && L.mode == DockMode::Search;
        if (picked) c.rt->FillRectangle({tx, cy, tx + tw, cy + ch}, c.B(mocha::blue, 0.85f));
        Com<IDWriteTextLayout> layout;
        if (SUCCEEDED(F.dw->CreateTextLayout(value.c_str(), (UINT32)value.size(), T.ui.get(), 10000,
                                             field.bottom - field.top, layout.put()))) {
            layout->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
            c.rt->DrawTextLayout({tx, field.top}, layout.get(), c.B(picked ? mocha::crust : valueColor));
        }
        if (caret && !picked) caretBar(tx + tw + RiceCaret_Gap());
        c.rt->PopAxisAlignedClip();
    }
}

bool PreviewVisible();

void PaintList(ID2D1RenderTarget* rt, float w, float h, bool offscreen) {
    if (!EnsureFonts()) return;
    Ctx c(rt);
    Layout l = MakeLayout(w, h);
    PaintFrame(c, w, h, offscreen);

    // Caption buttons (right column).
    if (L.hoverHit == Hit::Close) c.HoverButton(l.close, L.hoverT);
    if (L.hoverHit == Hit::Chevron) c.HoverButton(l.chevron, L.hoverT);
    c.Glyph(kGlyphClose, l.close, L.hoverHit == Hit::Close ? mocha::text : mocha::subtext0, true);
    c.Glyph(PreviewVisible() ? kGlyphChevronL : kGlyphChevronR, l.chevron,
            L.hoverHit == Hit::Chevron ? mocha::text : mocha::subtext0, true);

    // Group header.
    if (L.q.groupId != -1) {
        if (L.hoverHit == Hit::Back) c.HoverButton(l.back, L.hoverT);
        c.Glyph(kGlyphBack, l.back, mocha::text, true);
        D2D1_RECT_F fr{l.back.right + 6, l.header.top, l.back.right + 24, l.header.bottom};
        c.rt->DrawText(&kGlyphFolder, 1, T.icon.get(), fr, c.BRef(g_set.accentColor), D2D1_DRAW_TEXT_OPTIONS_NONE);
        c.Text(L.groupName.empty() ? L"Group" : L.groupName, T.uiBold.get(),
               {fr.right + 6, l.header.top, l.header.right - 4, l.header.bottom}, mocha::text);
    }

    // Rows.
    c.rt->PushAxisAlignedClip(l.list, D2D1_ANTIALIAS_MODE_ALIASED);
    if (L.count == 0) {
        static const wchar_t* const kNoneOf[kFilterCount] = {L"", L"No text clips", L"No links", L"No images",
                                                             L"No copied files"};
        std::wstring kind = L.q.filter != kFilterAll ? std::wstring(L" in ") + FilterName(L.q.filter) : L"";
        for (auto& ch : kind) ch = (wchar_t)towlower(ch);
        std::wstring msg = !L.q.search.empty()   ? L"Nothing matches \"" + L.q.search + L"\"" + kind
                           : L.q.filter != kFilterAll ? std::wstring(kNoneOf[L.q.filter]) + L"\nTab shows the rest"
                           : L.q.groupId != -1       ? L"This group is empty"
                                                     : L"Nothing copied yet";
        Com<IDWriteTextFormat> center = MakeFormat(T.family, g_set.fontSize * 96.0f / 72.0f,
                                                   (DWRITE_FONT_WEIGHT)BaseWeight(), false, DWRITE_TEXT_ALIGNMENT_CENTER);
        if (center) {
            center->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
            c.Text(msg, center.get(), l.list, mocha::subtext0);
        }
    } else {
        int first = std::max(0, (int)(L.scrollY / l.stride));
        int last = std::min(L.count - 1, (int)((L.scrollY + l.viewH) / l.stride));
        bool drag = L.dragActive;
        for (int i = first; i <= last; i++) {
            const ClipRow* r = RowAt(i);
            if (!r) continue;
            D2D1_RECT_F rect = RowRect(l, i);
            if (drag && i == L.dragFrom) {
                // The empty slot the lifted row came from.
                float rad = (float)g_set.cornerRadius;
                c.rt->FillRoundedRectangle({rect, rad, rad}, c.B(mocha::surface0, 0.35f));
                continue;
            }
            PaintRow(c, l, i, *r, rect);
        }
        if (drag && L.dragInsert >= 0) {
            float y = l.list.top + L.dragInsert * l.stride - L.scrollY - kRowGap / 2;
            D2D1_RECT_F line{l.list.left + 6, y - 1.5f, l.rowRight - 6, y + 1.5f};
            auto g = c.Accent(line);
            if (g) {
                c.rt->FillRoundedRectangle({line, 1.5f, 1.5f}, g.get());
                c.rt->FillEllipse({{line.left, y}, 3.5f, 3.5f}, g.get());
                c.rt->FillEllipse({{line.right, y}, 3.5f, 3.5f}, g.get());
            }
        }
    }
    c.rt->PopAxisAlignedClip();
    if (L.dragActive) {
        if (const ClipRow* r = RowAt(L.dragFrom)) {
            float top = std::clamp(L.dragY - L.dragGrab, l.list.top - l.rowH / 2, l.list.bottom - l.rowH / 2);
            D2D1_RECT_F rect{l.list.left, top, l.rowRight, top + l.rowH};
            PaintRow(c, l, L.dragFrom, *r, rect, true);
        }
    }

    // Scrollbar: the track only shows while the pointer is on it.
    float thumbTop, thumbH;
    if (ThumbRect(l, thumbTop, thumbH)) {
        bool hot = L.hoverHit == Hit::Scroll || L.dragThumb;
        float wdt = hot ? 6.0f : 4.0f, cx = (l.scroll.left + l.scroll.right) / 2;
        D2D1_RECT_F track{cx - wdt / 2, l.scroll.top, cx + wdt / 2, l.scroll.bottom};
        if (hot) c.rt->FillRoundedRectangle({track, wdt / 2, wdt / 2}, c.B(mocha::surface0, 0.9f));
        D2D1_RECT_F thumb{track.left, thumbTop, track.right, thumbTop + thumbH};
        float ta = (L.dragThumb || hot) ? 1.0f : 0.7f;
        auto tg = c.Gradient({thumb.left, thumb.top}, {thumb.left, thumb.bottom}, D2DColorRef(g_set.accentColor, ta),
                             D2DColorRef(g_set.accentColor2, ta));
        if (tg) c.rt->FillRoundedRectangle({thumb, wdt / 2, wdt / 2}, tg.get());
        else if (L.dragThumb) c.rt->FillRoundedRectangle({thumb, wdt / 2, wdt / 2}, c.BRef(g_set.accentColor2));
        else if (hot) c.rt->FillRoundedRectangle({thumb, wdt / 2, wdt / 2}, c.BRef(g_set.accentColor));
        else c.rt->FillRoundedRectangle({thumb, wdt / 2, wdt / 2}, c.B(mocha::overlay1));
    }

    PaintDock(c, l, offscreen);
}

// ---------------------------------------------------------------------------
// Hit testing
// ---------------------------------------------------------------------------
struct HitResult {
    Hit what = Hit::None;
    int row = -1;
};

HitResult HitTest(const Layout& l, float x, float y) {
    HitResult h;
    if (In(l.close, x, y)) h.what = Hit::Close;
    else if (In(l.chevron, x, y)) h.what = Hit::Chevron;
    else if (L.q.groupId != -1 && In(l.back, x, y)) h.what = Hit::Back;
    else if (In(l.folder, x, y)) h.what = Hit::Folder;
    else if (In(l.menu, x, y)) h.what = Hit::Menu;
    else if (L.mode == DockMode::Search && l.filter.right > l.filter.left && In(l.filter, x, y)) h.what = Hit::Filter;
    else if (In(l.search, x, y)) {
        h.what = Hit::Search;
        if (L.mode == DockMode::ConfirmDelete) {
            D2D1_RECT_F yes, no;
            ConfirmPills(l, yes, no);
            if (In(yes, x, y)) h.what = Hit::ConfirmYes;
            else if (In(no, x, y)) h.what = Hit::ConfirmNo;
        }
    }
    else if (In({l.scroll.left - 2, l.scroll.top, l.scroll.right + 1, l.scroll.bottom}, x, y)) {
        float t, th;
        if (ThumbRect(l, t, th)) h.what = Hit::Scroll;
    } else if (In(l.list, x, y) && x < l.rowRight) {
        float offset = y - l.list.top + L.scrollY;
        int i = (int)(offset / l.stride);
        if (i >= 0 && i < L.count && offset - i * l.stride < l.rowH) {
            h.what = In(PinRect(RowRect(l, i)), x, y) ? Hit::Pin : Hit::Row;
            h.row = i;
        }
    } else if (x >= l.w - kCaptionW || In(l.header, x, y) || In(l.dock, x, y)) {
        h.what = Hit::Caption;
    }
    return h;
}

// ---------------------------------------------------------------------------
// Preview popup (F3 or the > button)
// ---------------------------------------------------------------------------
struct PreviewState {
    Surface surf;
    int64_t id = 0;
    ClipKind kind = ClipKind::Text;
    std::wstring text, title;
    Com<IWICBitmap> image;
    Com<ID2D1Bitmap> bmp;
    ID2D1RenderTarget* bmpOwner = nullptr;
    float scrollY = 0;
    int width = 0;
    bool placing = false;
} P;

bool PreviewVisible() { return P.surf.hwnd && IsWindowVisible(P.surf.hwnd); }

void PaintPreview(ID2D1RenderTarget* rt, float w, float h, bool offscreen) {
    if (!EnsureFonts()) return;
    Ctx c(rt);
    PaintFrame(c, w, h, offscreen);
    D2D1_RECT_F titleRect{14, 10, w - 14, 10 + T.lineH + 4};
    c.Text(P.title, T.uiBold.get(), titleRect, mocha::subtext0);
    D2D1_RECT_F body{14, titleRect.bottom + 8, w - 14, h - 14};
    if (P.image) {
        if (P.bmpOwner != rt || !P.bmp) {
            P.bmp.reset();
            rt->CreateBitmapFromWicBitmap(P.image.get(), P.bmp.put());
            P.bmpOwner = rt;
        }
        if (P.bmp) {
            D2D1_SIZE_F bs = P.bmp->GetSize();
            float k = std::min({1.0f * (body.right - body.left) / bs.width, (body.bottom - body.top) / bs.height, 4.0f});
            float dw = bs.width * k, dh = bs.height * k;
            float x = body.left + ((body.right - body.left) - dw) / 2, y = body.top;
            rt->DrawBitmap(P.bmp.get(), {x, y, x + dw, y + dh}, 1, D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
        }
        return;
    }
    Com<IDWriteTextLayout> layout;
    if (P.text.empty() ||
        FAILED(F.dw->CreateTextLayout(P.text.c_str(), (UINT32)P.text.size(), T.wrap.get(), body.right - body.left,
                                      100000, layout.put())))
        return;
    DWRITE_TEXT_METRICS m{};
    layout->GetMetrics(&m);
    P.scrollY = std::clamp(P.scrollY, 0.0f, std::max(0.0f, m.height - (body.bottom - body.top)));
    c.rt->PushAxisAlignedClip(body, D2D1_ANTIALIAS_MODE_ALIASED);
    c.rt->DrawTextLayout({body.left, body.top - P.scrollY}, layout.get(), c.B(mocha::text));
    c.rt->PopAxisAlignedClip();
}

void LoadPreviewContent() {
    const ClipRow* r = RowAt(L.caret);
    P.image.reset();
    P.bmp.reset();
    P.text.clear();
    P.scrollY = 0;
    P.id = r ? r->id : 0;
    if (!r) {
        P.title = L"Nothing selected";
        return;
    }
    P.kind = r->kind;
    if (r->kind == ClipKind::Image) {
        UINT w = 0, h = 0;
        P.image = LoadClipImage(r->id, 2048, w, h);
        P.title = L"Image  " + std::to_wstring(w) + L" \u00D7 " + std::to_wstring(h);
        if (!P.image) P.text = L"This image could not be shown.";
        return;
    }
    if (r->isGroup) {
        P.title = L"Group";
        P.text = r->text;
        return;
    }
    std::wstring text = DataText(*r);
    if (text.size() > 200000) text.resize(200000);
    std::wstring clean;
    clean.reserve(text.size());
    for (wchar_t ch : text)
        if (ch != L'\r') clean += ch == L'\t' ? std::wstring(L"    ") : std::wstring(1, ch);
    P.text = std::move(clean);
    size_t lines = 1 + std::count(P.text.begin(), P.text.end(), L'\n');
    P.title = (r->kind == ClipKind::Files ? L"Files  " : L"Text  ") + std::to_wstring(text.size()) + L" characters, " +
              std::to_wstring(lines) + (lines == 1 ? L" line" : L" lines");
}

void PlacePreview() {
    if (!P.surf.hwnd || !L.surf.hwnd || P.placing) return;
    P.placing = true;
    RECT lr;
    GetWindowRect(L.surf.hwnd, &lr);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(MonitorFromRect(&lr, MONITOR_DEFAULTTONEAREST), &mi);
    int w = P.width > 0 ? P.width : std::max<int>(lr.right - lr.left, MulDiv(480, GetDpiForWindow(L.surf.hwnd), 96));
    int gap = MulDiv(6, GetDpiForWindow(L.surf.hwnd), 96);
    int x = lr.right + gap;
    if (x + w > mi.rcWork.right) x = lr.left - gap - w;
    x = std::max<int>(x, mi.rcWork.left);
    SetWindowPos(P.surf.hwnd, g_set.alwaysOnTop ? HWND_TOPMOST : HWND_TOP, x, lr.top, w, lr.bottom - lr.top,
                 SWP_NOACTIVATE);
    P.placing = false;
}

void HidePreview() {
    if (P.surf.hwnd) ShowWindow(P.surf.hwnd, SW_HIDE);
    Invalidate();
}

void ShowPreview() {
    if (!P.surf.hwnd) {
        P.surf.hwnd = CreateWindowExW(WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | (g_set.alwaysOnTop ? WS_EX_TOPMOST : 0),
                                      kPreviewClass, L"Clip preview", WS_POPUP | WS_THICKFRAME, 0, 0, 100, 100,
                                      L.surf.hwnd, nullptr, g_hInstance, nullptr);
        if (!P.surf.hwnd) return;
        StreamProof_Apply(P.surf.hwnd);
        ApplyBackdrop(P.surf.hwnd);
    }
    LoadPreviewContent();
    PlacePreview();
    ShowWindow(P.surf.hwnd, SW_SHOWNOACTIVATE);
    InvalidateRect(P.surf.hwnd, nullptr, FALSE);
    Invalidate();
}

void TogglePreview() {
    if (PreviewVisible()) HidePreview();
    else ShowPreview();
}

// The Peek mod (local@peek, 1.5.1 and later) opens files sent to its message window with WM_COPYDATA
// "PEEK": wParam = our window, data = UTF-16 paths each ending in NUL. Same file again closes it.
constexpr ULONG_PTR kPeekOpenPaths = 0x4B454550;
bool SavePng(IWICBitmapSource* src, const std::wstring& path);

bool IsPeekWindow(HWND w) {
    wchar_t cls[32] = {};
    return w && GetClassNameW(w, cls, 32) && wcscmp(cls, L"WindhawkPeek") == 0;
}

bool PeekWindowUp() {
    HWND w = FindWindowW(L"WindhawkPeek", nullptr);
    return w && IsWindowVisible(w);
}

// %TEMP%\SeamlessClipboard\Peek, emptied of earlier clips except `keep` (a file Peek still shows stays locked).
std::wstring PeekTempDir(const std::wstring& keep) {
    wchar_t tmp[MAX_PATH];
    DWORD n = GetTempPathW(MAX_PATH, tmp);
    if (!n || n >= MAX_PATH) return {};
    std::wstring dir = std::wstring(tmp) + L"SeamlessClipboard";
    CreateDirectoryW(dir.c_str(), nullptr);
    dir += L"\\Peek";
    CreateDirectoryW(dir.c_str(), nullptr);
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((dir + L"\\Clip *").c_str(), &fd);
    if (h != INVALID_HANDLE_VALUE) {
        do {
            if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && _wcsicmp(fd.cFileName, keep.c_str()) != 0)
                DeleteFileW((dir + L"\\" + fd.cFileName).c_str());
        } while (FindNextFileW(h, &fd));
        FindClose(h);
    }
    return dir;
}

bool WriteUtf8File(const std::wstring& path, const std::wstring& text) {
    std::string s = "\xEF\xBB\xBF";
    int n = WideCharToMultiByte(CP_UTF8, 0, text.data(), (int)text.size(), nullptr, 0, nullptr, nullptr);
    size_t at = s.size();
    s.resize(at + n);
    if (n) WideCharToMultiByte(CP_UTF8, 0, text.data(), (int)text.size(), s.data() + at, n, nullptr, nullptr);
    HANDLE f = CreateFileW(path.c_str(), GENERIC_WRITE, FILE_SHARE_READ, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    DWORD wrote = 0;
    bool ok = WriteFile(f, s.data(), (DWORD)s.size(), &wrote, nullptr) && wrote == s.size();
    CloseHandle(f);
    return ok;
}

// Shows the caret's clip in Peek. False when Peek is not chosen, not running, too old, or the clip
// has nothing Peek can open: the caller falls back to the built-in preview.
bool PeekClip() {
    if (g_set.previewer != L"peek" || !L.surf.hwnd) return false;
    HWND peek = FindWindowExW(HWND_MESSAGE, nullptr, L"WindhawkPeekMsg", nullptr);
    const ClipRow* r = RowAt(L.caret);
    if (!peek || !r || r->isGroup) return false;
    std::vector<std::wstring> paths;
    if (r->kind == ClipKind::Files) {
        std::wstring all = DataText(*r);
        for (size_t i = 0; i <= all.size();) {
            size_t j = all.find(L'\n', i);
            if (j == std::wstring::npos) j = all.size();
            std::wstring p = all.substr(i, j - i);
            if (!p.empty() && p.back() == L'\r') p.pop_back();
            if (!p.empty() && GetFileAttributesW(p.c_str()) != INVALID_FILE_ATTRIBUTES) paths.push_back(p);
            i = j + 1;
        }
    } else {
        bool image = r->kind == ClipKind::Image;
        std::wstring name = L"Clip " + std::to_wstring(r->id) + (image ? L".png" : L".txt");
        std::wstring dir = PeekTempDir(name);
        if (dir.empty()) return false;
        std::wstring path = dir + L"\\" + name;
        if (image) {
            UINT w = 0, h = 0;
            Com<IWICBitmap> img = LoadClipImage(r->id, 16384, w, h);
            if (!img || !SavePng(img.get(), path)) return false;
        } else if (!WriteUtf8File(path, DataText(*r))) {
            return false;
        }
        paths.push_back(path);
    }
    if (paths.empty()) return false;
    std::wstring blob;
    for (auto& p : paths) {
        blob += p;
        blob.push_back(L'\0');
    }
    COPYDATASTRUCT cds{kPeekOpenPaths, (DWORD)(blob.size() * sizeof(wchar_t)), blob.data()};
    DWORD pid = 0;
    GetWindowThreadProcessId(peek, &pid);
    if (pid) AllowSetForegroundWindow(pid);
    // Set before sending: Peek takes the focus as soon as it opens, and the list must not close then.
    bool wasActive = L.peekActive;
    ULONGLONG wasSince = L.peekSince;
    L.peekActive = true;
    L.peekSince = GetTickCount64();
    DWORD_PTR res = 0;
    if (!SendMessageTimeoutW(peek, WM_COPYDATA, (WPARAM)L.surf.hwnd, (LPARAM)&cds, SMTO_ABORTIFHUNG,
                             2000, &res) || !res) {
        L.peekActive = wasActive;
        L.peekSince = wasSince;
        return false;  // Peek 1.5.0 and older answer FALSE: no open-files support.
    }
    if (PreviewVisible()) HidePreview();
    SetTimer(L.surf.hwnd, kTimerPeek, 400, nullptr);
    return true;
}

// Space, F3, the menu item and the chevron.
void PreviewCommand() {
    if (!PeekClip()) TogglePreview();
}

// While Peek shows a clip: close the list like a normal focus loss once the focus is on neither.
void PeekTick() {
    bool fresh = GetTickCount64() - L.peekSince < 2000;
    if (fresh) return;
    if (!PeekWindowUp()) {
        L.peekActive = false;
        KillTimer(L.surf.hwnd, kTimerPeek);
    }
    HWND fg = GetForegroundWindow();
    bool ours = fg && GetWindowThreadProcessId(fg, nullptr) == GetCurrentThreadId();
    if (!ours && !IsPeekWindow(fg) && g_set.closeOnFocusLoss && !L.menuOpen && List_IsVisible()) List_Hide();
}

void UpdatePreview() {
    if (!PreviewVisible() || IdAt(L.caret) == P.id) return;
    LoadPreviewContent();
    InvalidateRect(P.surf.hwnd, nullptr, FALSE);
}

LRESULT CALLBACK PreviewProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_NCCALCSIZE:
            return 0;  // Client area = whole window, also on the first (wParam FALSE) call.
        case WM_NCHITTEST: {
            LRESULT hit = DefWindowProcW(hwnd, msg, wp, lp);
            return hit;
        }
        case WM_SIZING: {
            auto* r = (RECT*)lp;
            RECT lr; GetWindowRect(L.surf.hwnd, &lr);
            P.width = std::max(180L, r->right - r->left);
            SetWindowPos(L.surf.hwnd, nullptr, lr.left, r->top, lr.right - lr.left, r->bottom - r->top,
                         SWP_NOZORDER | SWP_NOACTIVATE);
            PlacePreview();
            GetWindowRect(hwnd, r);
            return TRUE;
        }
        case WM_WINDOWPOSCHANGED:
            if (!P.placing) {
                RECT r; GetWindowRect(hwnd, &r);
                P.width = r.right - r.left;
                if (PreviewVisible()) PlacePreview();
            }
            break;
        case WM_GETMINMAXINFO:
            ((MINMAXINFO*)lp)->ptMinTrackSize = {MulDiv(180, GetDpiForWindow(hwnd), 96), MulDiv(180, GetDpiForWindow(hwnd), 96)};
            return 0;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_ERASEBKGND:
            return 1;
        case WM_SIZE:
            P.surf.Resize();
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_MOUSEWHEEL:
            P.scrollY -= GET_WHEEL_DELTA_WPARAM(wp) / 120.0f * T.lineH * 3;
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_PAINT: {
            RECT wr, cr;
            GetWindowRect(hwnd, &wr); GetClientRect(hwnd, &cr);
            if (cr.right != wr.right - wr.left || cr.bottom != wr.bottom - wr.top)
                SetWindowPos(hwnd, nullptr, 0, 0, 0, 0, SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (P.surf.Ensure()) {
                RECT rc;
                GetClientRect(hwnd, &rc);
                float s = P.surf.Scale();
                P.surf.rt->BeginDraw();
                PaintPreview(P.surf.rt.get(), rc.right / s, rc.bottom / s, false);
                if (P.surf.rt->EndDraw() == D2DERR_RECREATE_TARGET) {
                    P.surf.Discard();
                    P.bmp.reset();
                }
            }
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_DESTROY:
            P.surf.Discard();
            P.bmp.reset();
            P.surf.hwnd = nullptr;
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// Actions
// ---------------------------------------------------------------------------
void CancelMode() {
    L.mode = DockMode::Search;
    L.nameText.clear();
    L.pendingMove.clear();
    Invalidate();
}

void OpenGroup(int64_t id, const std::wstring& name) {
    L.q.groupId = id;
    L.groupName = name;
    L.search.clear();
    L.searchSel = false;
    L.q.search.clear();
    if (L.surf.hwnd) KillTimer(L.surf.hwnd, kTimerSearch);
    CancelMode();
    L.caret = 0;
    L.scrollY = L.scrollTarget = 0;
    Reload();
    UpdatePreview();
}

void GoUp() {
    if (L.q.groupId == -1) return;
    int64_t from = L.q.groupId, parent = -1;
    std::wstring name;
    ClipRow r;
    if (Db_GetClipRow(from, r)) parent = r.parentId;
    ClipRow pr;
    if (parent != -1 && Db_GetClipRow(parent, pr)) name = pr.text;
    OpenGroup(parent, name);
    for (int i = 0; i < std::min(L.count, 200); i++)
        if (IdAt(i) == from) {
            SetCaret(i, false);
            break;
        }
}

void CommitSearch() {
    if (L.surf.hwnd) KillTimer(L.surf.hwnd, kTimerSearch);
    L.searchSel = false;
    if (L.q.search == L.search) return;
    L.q.search = L.search;
    L.caret = 0;
    L.scrollY = L.scrollTarget = 0;
    Reload();
    UpdatePreview();
}

void SearchChanged() {
    L.searchSel = false;
    if (L.surf.hwnd) SetTimer(L.surf.hwnd, kTimerSearch, kSearchDelayMs, nullptr);
    Invalidate();
}

void HideListNow();

void PasteIds(const std::vector<int64_t>& ids, SpecialPaste mode) {
    if (ids.empty()) return;
    PasteRequest req;
    req.ids = ids;
    req.mode = mode;
    req.sendPaste = true;
    req.moveToTop = g_set.moveToTopOnPaste;
    req.target = g_pasteTarget;
    List_Hide();
    HideListNow();  // Focus must return to the target at once, not after the close animation.
    Paste_Request(req);
}

void PasteSelection(SpecialPaste mode) {
    const ClipRow* r = RowAt(L.caret);
    std::vector<int> sel = SelectedIndices();
    if (r && r->isGroup && sel.size() == 1) {
        int64_t id = r->id;
        std::wstring name = r->text;
        OpenGroup(id, name);
        return;
    }
    PasteIds(SelectedIds(true), mode);
}

void PastePosition(int index) {
    const ClipRow* r = RowAt(index);
    if (!r) return;
    if (r->isGroup) {
        int64_t id = r->id;
        std::wstring name = r->text;
        OpenGroup(id, name);
        return;
    }
    PasteIds({r->id}, SpecialPaste::None);
}

void CopySelection() {
    auto ids = SelectedIds(true);
    if (ids.empty()) return;
    if (ids.size() == 1) {
        Clipboard_PutClip(ids[0], SpecialPaste::None);
        return;
    }
    PasteRequest req;
    req.ids = ids;
    req.sendPaste = false;
    req.moveToTop = false;
    req.target = g_pasteTarget;
    Paste_Request(req);
}

void RequestDelete() {
    auto sel = SelectedIndices();
    if (sel.empty()) return;
    if (!g_set.confirmDelete) {
        Db_DeleteClips(SelectedIds());
        L.caret = sel.front();
        Reload();
        UpdatePreview();
        return;
    }
    L.mode = DockMode::ConfirmDelete;
    L.confirmCount = (int)sel.size();
    Invalidate();
}

void ConfirmDelete() {
    auto sel = SelectedIndices();
    std::vector<int64_t> ids = SelectedIds();
    CancelMode();
    if (ids.empty()) return;
    Db_DeleteClips(ids);
    L.caret = sel.front();
    Reload();
    UpdatePreview();
}

void StartNewGroup(bool withSelection) {
    L.mode = DockMode::NewGroup;
    L.nameText.clear();
    L.pendingMove = withSelection ? SelectedIds() : std::vector<int64_t>{};
    Invalidate();
}

void CommitNewGroup() {
    std::wstring name = L.nameText;
    auto move = L.pendingMove;
    CancelMode();
    while (!name.empty() && iswspace(name.back())) name.pop_back();
    if (name.empty()) return;
    int64_t gid = Db_CreateGroup(name, L.q.groupId);
    if (gid && !move.empty()) Db_MoveToGroup(move, gid);
    Reload();
}

void PasteIntoSearch() {
    if (!OpenClipboard(L.surf.hwnd)) return;
    if (HANDLE h = GetClipboardData(CF_UNICODETEXT)) {
        if (auto* p = (const wchar_t*)GlobalLock(h)) {
            std::wstring text = p;
            GlobalUnlock(h);
            for (wchar_t ch : text)
                if (ch >= 32) (L.mode == DockMode::NewGroup ? L.nameText : L.search) += ch;
        }
    }
    CloseClipboard();
    if (L.mode == DockMode::Search) SearchChanged();
    Invalidate();
}

// Ctrl+C with the search text selected: the search text itself goes to the clipboard.
void CopySearchText() {
    std::wstring s = L.search;
    bool open = false;
    for (int i = 0; i < 5 && !(open = OpenClipboard(L.surf.hwnd)); i++) Sleep(10);
    if (!open) return;
    EmptyClipboard();
    size_t bytes = (s.size() + 1) * sizeof(wchar_t);
    if (HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, bytes)) {
        if (void* p = GlobalLock(h)) {
            memcpy(p, s.c_str(), bytes);
            GlobalUnlock(h);
            if (!SetClipboardData(CF_UNICODETEXT, h)) GlobalFree(h);
        } else {
            GlobalFree(h);
        }
    }
    CloseClipboard();
}

void EraseLast(std::wstring& s, bool word) {
    if (s.empty()) return;
    if (!word) {
        s.pop_back();
        return;
    }
    while (!s.empty() && iswspace(s.back())) s.pop_back();
    while (!s.empty() && !iswspace(s.back())) s.pop_back();
}

// ---------------------------------------------------------------------------
// Menus
// ---------------------------------------------------------------------------
std::vector<ClipRow> g_menuGroups;

struct SpecialName {
    SpecialPaste mode;
    PCWSTR name;
};
const SpecialName kSpecialNames[] = {
    {SpecialPaste::PlainText, L"Plain text"},
    {SpecialPaste::Upper, L"UPPER CASE"},
    {SpecialPaste::Lower, L"lower case"},
    {SpecialPaste::Capitalize, L"Capitalize Each Word"},
    {SpecialPaste::Sentence, L"Sentence case"},
    {SpecialPaste::InvertCase, L"iNVERT cASE"},
    {SpecialPaste::CamelCase, L"camelCase"},
    {SpecialPaste::Slugify, L"slug-case"},
    {SpecialPaste::TrimWhitespace, L"Trim spaces"},
    {SpecialPaste::RemoveLineBreaks, L"Remove line breaks"},
    {SpecialPaste::AddLineBreak, L"Add a line break"},
    {SpecialPaste::AddTwoLineBreaks, L"Add two line breaks"},
    {SpecialPaste::Typoglycemia, L"Scramble the middle of words"},
    {SpecialPaste::AsciiOnly, L"Letters and digits only (ASCII)"},
};

// Groups as an indented tree (Db_ListGroups is sorted by name, any depth).
std::vector<std::pair<ClipRow, int>> GroupTree() {
    std::vector<ClipRow> all = Db_ListGroups();
    std::vector<std::pair<ClipRow, int>> out;
    std::function<void(int64_t, int)> walk = [&](int64_t parent, int depth) {
        if (depth > 8) return;
        for (auto& g : all)
            if (g.parentId == parent) {
                out.push_back({g, depth});
                walk(g.id, depth + 1);
            }
    };
    walk(-1, 0);
    if (out.size() < all.size()) {  // Orphans whose parent is gone
        for (auto& g : all)
            if (std::none_of(out.begin(), out.end(), [&](auto& p) { return p.first.id == g.id; })) out.push_back({g, 0});
    }
    return out;
}

UiMenuItem MI(int id, std::wstring text, wchar_t glyph = 0, std::wstring hint = {}, bool enabled = true,
              bool checked = false) {
    UiMenuItem m;
    m.id = id;
    m.text = std::move(text);
    m.glyph = glyph;
    m.hint = std::move(hint);
    m.disabled = !enabled;
    m.checked = checked;
    return m;
}

UiMenuItem MSep() {
    UiMenuItem m;
    m.separator = true;
    return m;
}

UiMenuItem MSub(std::wstring text, wchar_t glyph, std::vector<UiMenuItem> sub, bool enabled = true) {
    UiMenuItem m;
    m.text = std::move(text);
    m.glyph = glyph;
    m.sub = std::move(sub);
    m.disabled = !enabled;
    return m;
}

void AddGroupItems(std::vector<UiMenuItem>& out, int base, int64_t current) {
    g_menuGroups.clear();
    for (auto& [g, depth] : GroupTree()) {
        std::wstring label = std::wstring(depth * 2, L' ') + g.text;
        out.push_back(MI(base + (int)g_menuGroups.size(), label, kGlyphFolder, {}, true, g.id == current));
        g_menuGroups.push_back(g);
    }
}

// ---------------------------------------------------------------------------
// Popup menu: one custom Direct2D window per level, styled like the taskbar menu.
// ---------------------------------------------------------------------------
constexpr float kMenuPad = 6, kMenuIconW = 22, kMenuSepH = 9, kMenuOverlap = 3, kMenuMinW = 190, kMenuMaxW = 440;
constexpr UINT_PTR kTimerMenuSub = 6, kTimerMenuFade = 7;
constexpr UINT kMenuSubDelayMs = 200, kMenuFadeMs = 90;

struct MenuLevel {
    // House motion (Motion key in HKCU\Software\DavidHiFi): p is open progress 0..1.
    float p = 1, fromP = 1;
    int dir = 0;                    // +1 opening, -1 closing, 0 idle.
    ULONGLONG t0 = 0;               // Clock start; 0 until the first frame is on screen.
    int shownAlpha = -1, lastDy = 0x7fffffff;
    bool painted = false;           // A frame has been presented: only then may alpha or position change.
    POINT home{0, 0};               // Final top-left in pixels.
    const std::vector<UiMenuItem>* items = nullptr;
    HWND hwnd = nullptr;
    Surface surf;
    float scale = 1, wDip = 0, hDip = 0, itemH = 28, hintW = 0;
    std::vector<float> top, height;  // Per item, DIPs inside the window.
    int hover = -1;                  // Highlighted item.
    int open = -1;                   // Item whose submenu is the next level.
    bool mouseIn = false;            // Pointer is over this level: its edge turns to the accent gradient.
};

struct MenuSession {
    bool motion = false;            // House motion on for this menu.
    int mStyle = 0;                 // 0 fade+slide, 1 fade, 2 pop, 3 slide only.
    float mScale = 1;               // Speed multiplier on the durations.
    std::vector<std::unique_ptr<MenuLevel>> dying;  // Submenus fading out.
    std::vector<std::unique_ptr<MenuLevel>> levels;
    int result = 0;
    bool done = false;
    float alpha = 1;
    ULONGLONG fadeStart = 0;
    int pendingLevel = -1, pendingItem = -1;  // Hover timer: open (item >= 0) or close the submenu after a delay.
    bool pressed = false;  // A button went down inside the menu; only then does a release pick an item.
} * g_menu;

bool MenuSelectable(const UiMenuItem& m) { return !m.separator && !m.disabled; }

void MenuLayout(MenuLevel& lv, float scale) {
    const auto& items = *lv.items;
    lv.scale = scale;
    lv.itemH = std::max(30.0f, T.lineH + 12);
    lv.top.assign(items.size(), 0);
    lv.height.assign(items.size(), 0);
    float textW = 0, hintW = 0, y = kMenuPad;
    for (size_t i = 0; i < items.size(); i++) {
        lv.top[i] = y;
        lv.height[i] = items[i].separator ? kMenuSepH : lv.itemH;
        y += lv.height[i];
        textW = std::max(textW, MeasureText(items[i].text, T.ui.get()));
        hintW = std::max(hintW, MeasureText(items[i].hint, T.ui.get()));
    }
    lv.hintW = std::ceil(hintW);
    float w = kMenuPad * 2 + 8 + kMenuIconW + 10 + std::ceil(textW) + (hintW > 0 ? 24 + lv.hintW : 0) + 10 + 20 + 8;
    lv.wDip = std::ceil(std::clamp(w, kMenuMinW, kMenuMaxW));
    lv.hDip = std::ceil(y + kMenuPad);
}

int MenuItemAt(const MenuLevel& lv, float x, float y) {
    if (x < kMenuPad || x >= lv.wDip - kMenuPad) return -1;
    for (size_t i = 0; i < lv.top.size(); i++)
        if (y >= lv.top[i] && y < lv.top[i] + lv.height[i]) return (*lv.items)[i].separator ? -1 : (int)i;
    return -1;
}

// Next enabled item from `from` in direction dir (+1 or -1), wrapping. -1 when none.
int MenuNext(const MenuLevel& lv, int from, int dir) {
    int n = (int)lv.items->size();
    if (!n) return -1;
    int i = from;
    if (i < 0) i = dir > 0 ? -1 : n;
    for (int k = 0; k < n; k++) {
        i = ((i + dir) % n + n) % n;
        if (MenuSelectable((*lv.items)[(size_t)i])) return i;
    }
    return -1;
}

D2D1_RECT_F MenuItemRect(const MenuLevel& lv, size_t i) {
    return {kMenuPad, lv.top[i], lv.wDip - kMenuPad, lv.top[i] + lv.height[i]};
}

// `offscreen` stands in for DWM: round the fill and add the wallpaper wash behind it.
void PaintMenu(ID2D1RenderTarget* rt, const MenuLevel& lv, bool offscreen) {
    if (!EnsureFonts()) return;
    Ctx c(rt);
    float w = lv.wDip, h = lv.hDip, rad = SystemCornerRadius(false);
    float a = std::max(TintAlpha(), 0.80f);  // Even tint: a faint fade bands into seams (see PaintFrame).
    if (offscreen) {
        D2D1_ROUNDED_RECT body{{0, 0, w, h}, rad, rad};
        auto wash = c.Gradient({0, 0}, {w, h}, D2DColor(mocha::surface1), D2DColor(mocha::base));
        if (g_set.blurMode != L"none" && wash) rt->FillRoundedRectangle(body, wash.get());
        rt->FillRoundedRectangle(body, c.B(mocha::base, a));
    } else {
        rt->FillRectangle({0, 0, w, h}, c.B(mocha::base, a));
    }
    const auto& items = *lv.items;
    float slotRight = w - kMenuPad - 8, slotLeft = slotRight - 20;
    for (size_t i = 0; i < items.size(); i++) {
        const UiMenuItem& m = items[i];
        D2D1_RECT_F r = MenuItemRect(lv, i);
        if (m.separator) {
            float y = std::floor((r.top + r.bottom) / 2);
            rt->FillRectangle({r.left + 8, y, r.right - 8, y + 1}, c.B(mocha::surface1, 0.8f));
            continue;
        }
        bool hot = ((int)i == lv.hover || (int)i == lv.open) && !m.disabled;
        if (hot) c.Glow(r, std::min(12.0f, (r.bottom - r.top) / 2), 0, 1.0f, 2);
        UINT32 col = m.disabled ? mocha::overlay0 : mocha::text;
        if (m.glyph) c.Glyph(m.glyph, {r.left + 8, r.top, r.left + 8 + kMenuIconW, r.bottom}, col);
        float textX = r.left + 8 + kMenuIconW + 10;
        float hintLeft = lv.hintW > 0 ? slotLeft - 8 - lv.hintW : slotLeft - 8;
        c.Text(m.text, T.ui.get(), {textX, r.top, hintLeft - 8, r.bottom}, col);
        if (!m.hint.empty()) c.Text(m.hint, T.uiRight.get(), {hintLeft, r.top, slotLeft - 8, r.bottom}, m.disabled ? mocha::overlay0 : mocha::subtext0);
        if (!m.sub.empty()) {
            c.Glyph(kGlyphChevronR, {slotLeft, r.top, slotRight, r.bottom}, col, true);
        } else if (m.checked) {
            rt->DrawText(&kGlyphCheck, 1, T.icon.get(), {slotLeft, r.top, slotRight, r.bottom}, c.BRef(g_set.accentColor),
                         D2D1_DRAW_TEXT_OPTIONS_NONE);
        }
    }
    // The border is always ours: Seamless Borders does not ring popups.
    // At rest it is the plain Mocha edge; while the pointer is over the flyout it turns blue to mauve.
    const float bw = 2;
    D2D1_RECT_F edge{bw / 2, bw / 2, w - bw / 2, h - bw / 2};
    float r2 = rad - bw / 2;
    if (lv.mouseIn) {
        auto eg = c.Accent(edge);
        if (eg) rt->DrawRoundedRectangle({edge, r2, r2}, eg.get(), bw);
        else rt->DrawRoundedRectangle({edge, r2, r2}, c.B(mocha::surface1, 1.0f), bw);
    } else {
        rt->DrawRoundedRectangle({edge, r2, r2}, c.B(mocha::surface1, 1.0f), bw);
    }
}

// Whole-surface fade by layer opacity (the window itself stays opaque so the backdrop keeps working).
struct FadeLayer {
    ID2D1RenderTarget* rt;
    bool on = false;
    Com<ID2D1Layer> layer;
    FadeLayer(ID2D1RenderTarget* r, float alpha) : rt(r) {
        if (alpha < 0.999f && SUCCEEDED(rt->CreateLayer(nullptr, layer.put()))) {
            rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), nullptr, D2D1_ANTIALIAS_MODE_PER_PRIMITIVE,
                                                D2D1::IdentityMatrix(), std::max(0.0f, alpha)),
                          layer.get());
            on = true;
        }
    }
    ~FadeLayer() {
        if (on) rt->PopLayer();
    }
};

// ---- House popup motion: HKCU\Software\DavidHiFi\Motion (Enabled, Style, Speed) ----
struct PopMotion {
    bool enabled = true;
    int style = 0;  // 0 fade+slide, 1 fade, 2 pop, 3 slide only.
    float scale = 1;
};

PopMotion Pop_MotionRead() {
    PopMotion m;
    BOOL sys = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &sys, 0);
    if (!sys) {
        m.enabled = false;
        return m;
    }
    HKEY k = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_READ, &k) != ERROR_SUCCESS) return m;
    DWORD type = 0, cb = sizeof(DWORD), en = 1;
    if (RegQueryValueExW(k, L"Enabled", nullptr, &type, (BYTE*)&en, &cb) == ERROR_SUCCESS && type == REG_DWORD && en == 0)
        m.enabled = false;
    wchar_t buf[32] = {};
    cb = sizeof(buf) - sizeof(wchar_t);
    type = 0;
    if (RegQueryValueExW(k, L"Style", nullptr, &type, (BYTE*)buf, &cb) == ERROR_SUCCESS) {
        if (type == REG_SZ) {
            std::wstring s(buf);
            m.style = s == L"fade" ? 1 : s == L"pop" ? 2 : s == L"slide" ? 3 : 0;
        } else if (type == REG_DWORD) {
            DWORD v = 0;
            memcpy(&v, buf, sizeof(v));
            m.style = v >= 1 && v <= 3 ? (int)v : 0;
        }
    }
    memset(buf, 0, sizeof(buf));
    cb = sizeof(buf) - sizeof(wchar_t);
    type = 0;
    if (RegQueryValueExW(k, L"Speed", nullptr, &type, (BYTE*)buf, &cb) == ERROR_SUCCESS) {
        if (type == REG_SZ) {
            std::wstring s(buf);
            m.scale = s == L"veryQuick" ? 0.5f : s == L"quick" ? 0.75f : s == L"relaxed" ? 1.5f : s == L"slow" ? 2.0f : 1.0f;
        } else if (type == REG_DWORD) {
            DWORD v = 0;
            memcpy(&v, buf, sizeof(v));
            if (v >= 25 && v <= 400) m.scale = v / 100.0f;
        }
    }
    RegCloseKey(k);
    return m;
}

bool Animate() {
    return Pop_MotionRead().enabled && g_set.animations;
}

// One animator per menu: a 12 ms timer on the root window steps every level. A tick only moves the
// window and sets its alpha; rows are never repainted (pop style scales, so it does repaint).
static void PopApply(MenuLevel& lv) {
    if (!lv.hwnd || !lv.painted) return;
    int style = g_menu ? g_menu->mStyle : 0;
    float pr = std::clamp(lv.p, 0.0f, 1.0f);
    float dist = style == 0 ? 8.0f : style == 3 ? 10.0f : 0.0f;
    int dy = (int)std::lround((1 - pr) * dist * lv.scale);
    int a = style == 3 ? 255 : (int)std::lround(pr * 255.0f);
    if (dy != lv.lastDy) {
        SetWindowPos(lv.hwnd, nullptr, lv.home.x, lv.home.y + dy, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        lv.lastDy = dy;
    }
    if (a != lv.shownAlpha) {
        SetLayeredWindowAttributes(lv.hwnd, 0, (BYTE)a, LWA_ALPHA);
        lv.shownAlpha = a;
    }
}

static void PopBeginClose(MenuLevel& lv) {
    lv.fromP = lv.p;
    lv.dir = -1;
    lv.t0 = 0;
}

// Returns true when a closing level has just finished.
static bool PopStep(MenuLevel& lv, ULONGLONG now, bool& busy) {
    if (lv.dir == 0 || !lv.hwnd) return false;
    busy = true;
    if (!lv.painted) return false;  // The clock starts after the first presented frame.
    if (lv.t0 == 0) {
        lv.t0 = now;
        return false;
    }
    float dur = std::max(30.0f, (lv.dir < 0 ? 120.0f : 160.0f) * g_menu->mScale);
    float t = std::min(1.0f, (float)(now - lv.t0) / dur);
    bool closing = lv.dir < 0, fin = t >= 1;
    if (closing) lv.p = std::min(lv.fromP, 1 - t * t);
    else lv.p = 1 - (1 - t) * (1 - t);
    if (fin) {
        lv.p = closing ? 0.0f : 1.0f;
        lv.dir = 0;
    }
    PopApply(lv);
    if (g_menu->mStyle == 2) InvalidateRect(lv.hwnd, nullptr, FALSE);
    return fin && closing;
}

// Steps every animating level; true while anything is still moving.
static bool PopTick() {
    if (!g_menu) return false;
    ULONGLONG now = GetTickCount64();
    bool busy = false;
    for (auto& lv : g_menu->levels) PopStep(*lv, now, busy);
    for (size_t i = g_menu->dying.size(); i-- > 0;) {
        if (PopStep(*g_menu->dying[i], now, busy)) {
            HWND h = g_menu->dying[i]->hwnd;
            g_menu->dying[i]->surf.Discard();
            g_menu->dying.erase(g_menu->dying.begin() + (std::ptrdiff_t)i);
            if (h) DestroyWindow(h);
        }
    }
    return busy;
}

static void PopKick() {
    if (g_menu && g_menu->motion && !g_menu->levels.empty() && g_menu->levels[0]->hwnd)
        SetTimer(g_menu->levels[0]->hwnd, kTimerMenuFade, 12, nullptr);
}

static void PopSessionInit(MenuSession& s) {
    PopMotion m = Pop_MotionRead();
    s.motion = m.enabled && g_set.animations;
    s.mStyle = m.style;
    s.mScale = m.scale;
}

// Root close: every level fades out together, bounded to 700 ms, then the caller destroys them.
static void PopCloseAll() {
    if (!g_menu || !g_menu->motion) return;
    bool any = false;
    for (auto& lv : g_menu->levels) {
        if (lv->hwnd && lv->painted && lv->p > 0) {
            if (lv->dir >= 0) PopBeginClose(*lv);
            any = true;
        }
    }
    if (!any) return;
    ULONGLONG start = GetTickCount64();
    while (GetTickCount64() - start < 700) {
        MSG m;
        while (PeekMessageW(&m, nullptr, WM_PAINT, WM_PAINT, PM_REMOVE)) DispatchMessageW(&m);
        if (!PopTick()) break;
        Sleep(10);
    }
}

// Repaint just one row (plus 2 DIP of slack for the ring's antialiased edge).
static void MenuInvalidateRow(MenuLevel& lv, int i) {
    if (!lv.hwnd || i < 0 || i >= (int)lv.top.size()) return;
    float top = lv.top[(size_t)i], bot = top + lv.height[(size_t)i];
    RECT r{(LONG)std::floor((kMenuPad - 2) * lv.scale), (LONG)std::floor((top - 2) * lv.scale),
           (LONG)std::ceil((lv.wDip - kMenuPad + 2) * lv.scale), (LONG)std::ceil((bot + 2) * lv.scale)};
    InvalidateRect(lv.hwnd, &r, FALSE);
}

// Paints one level. After the first frame a hover repaint only redraws the dirty rectangle.
static void PopPaintLevel(HWND hwnd, MenuLevel& lv) {
    PAINTSTRUCT ps;
    BeginPaint(hwnd, &ps);
    auto* before = lv.surf.rt.get();
    if (lv.surf.Ensure()) {
        auto* rt = lv.surf.rt.get();
        bool fresh = rt != before;
        RECT cr{};
        GetClientRect(hwnd, &cr);
        bool full = ps.rcPaint.left <= 0 && ps.rcPaint.top <= 0 && ps.rcPaint.right >= cr.right && ps.rcPaint.bottom >= cr.bottom;
        bool partial = !full && !fresh && lv.painted && lv.dir == 0 && lv.p >= 1;
        int style = g_menu ? g_menu->mStyle : 0;
        float sc = style == 2 && lv.dir != 0 ? 0.94f + 0.06f * std::clamp(lv.p, 0.0f, 1.0f) : 1.0f;
        rt->SetDpi(96 * lv.scale, 96 * lv.scale);
        rt->BeginDraw();
        if (partial)
            rt->PushAxisAlignedClip(D2D1::RectF(std::floor(ps.rcPaint.left / lv.scale), std::floor(ps.rcPaint.top / lv.scale),
                                                std::ceil(ps.rcPaint.right / lv.scale), std::ceil(ps.rcPaint.bottom / lv.scale)),
                                    D2D1_ANTIALIAS_MODE_ALIASED);
        rt->Clear(D2D1::ColorF(0, 0, 0, 0));
        if (sc < 1) rt->SetTransform(D2D1::Matrix3x2F::Scale(sc, sc, D2D1::Point2F(lv.wDip / 2, lv.hDip / 2)));
        PaintMenu(rt, lv, false);
        if (sc < 1) rt->SetTransform(D2D1::Matrix3x2F::Identity());
        if (partial) rt->PopAxisAlignedClip();
        HRESULT hr = rt->EndDraw();
        if (hr == D2DERR_RECREATE_TARGET) {
            lv.surf.Discard();
            lv.painted = false;
            InvalidateRect(hwnd, nullptr, FALSE);
        } else if (SUCCEEDED(hr)) {
            lv.painted = true;
            PopApply(lv);  // Alpha and position change only now that a frame is on screen.
        }
    }
    EndPaint(hwnd, &ps);
}

int MenuIndexOf(HWND h) {
    if (g_menu)
        for (size_t i = 0; i < g_menu->levels.size(); i++)
            if (g_menu->levels[i]->hwnd == h) return (int)i;
    return -1;
}

void MenuInvalidate() {
    if (g_menu)
        for (auto& lv : g_menu->levels)
            if (lv->hwnd) InvalidateRect(lv->hwnd, nullptr, FALSE);
}

void MenuCloseFrom(size_t n) {
    if (!g_menu) return;
    bool glide = n > 0 && g_menu->motion;
    while (g_menu->levels.size() > n) {
        std::unique_ptr<MenuLevel> gone = std::move(g_menu->levels.back());
        g_menu->levels.pop_back();
        HWND h = gone->hwnd;
        if (glide && h && gone->painted && IsWindowVisible(h)) {
            PopBeginClose(*gone);
            SetWindowLongPtrW(h, GWL_EXSTYLE, GetWindowLongPtrW(h, GWL_EXSTYLE) | WS_EX_TRANSPARENT);
            g_menu->dying.push_back(std::move(gone));
            continue;
        }
        gone->surf.Discard();
        gone.reset();
        if (h) DestroyWindow(h);
    }
    if (n == 0) {
        for (auto& d : g_menu->dying) {
            HWND h = d->hwnd;
            d->surf.Discard();
            if (h) DestroyWindow(h);
        }
        g_menu->dying.clear();
    }
    if (n > 0 && !g_menu->levels.empty()) {
        MenuLevel& top = *g_menu->levels.back();
        int old = top.open;
        top.open = -1;
        MenuInvalidateRow(top, old);
    }
    PopKick();
}

void MenuFinish(int id) {
    if (!g_menu || g_menu->done) return;
    g_menu->result = id;
    g_menu->done = true;
}

LRESULT CALLBACK MenuProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp);

HWND MenuCreateWindow(MenuLevel& lv, int x, int y, bool root) {
    int w = (int)std::ceil(lv.wDip * lv.scale), h = (int)std::ceil(lv.hDip * lv.scale);
    DWORD ex = WS_EX_TOOLWINDOW | WS_EX_TOPMOST | WS_EX_LAYERED | (root ? 0 : WS_EX_NOACTIVATE);
    HWND hw = CreateWindowExW(ex, kScmMenuClass, L"", WS_POPUP, x, y, w, h, nullptr, nullptr, g_hInstance, nullptr);
    if (!hw) return nullptr;
    StreamProof_Apply(hw);
    lv.hwnd = hw;
    lv.surf.hwnd = hw;
    lv.surf.retain = true;  // Partial repaints rely on the back buffer keeping its pixels.
    lv.home = {x, y};
    bool mo = g_menu && g_menu->motion;
    lv.p = mo ? 0.0f : 1.0f;
    lv.dir = mo ? 1 : 0;
    lv.t0 = 0;
    lv.painted = false;
    lv.shownAlpha = 0;
    lv.lastDy = 0x7fffffff;
    SetLayeredWindowAttributes(hw, 0, 0, LWA_ALPHA);  // Invisible until the first frame is drawn.
    ApplyBackdrop(hw);
    return hw;
}

RECT MenuWorkArea(POINT pt) {
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(MonitorFromPoint(pt, MONITOR_DEFAULTTONEAREST), &mi);
    return mi.rcWork;
}

// Top-left of a root menu opened at pt: flips to the left or above the point when it would run off the monitor.
POINT MenuRootOrigin(POINT pt, int w, int h) {
    RECT wa = MenuWorkArea(pt);
    int x = pt.x, y = pt.y;
    if (x + w > wa.right) x = pt.x - w;
    if (y + h > wa.bottom) y = pt.y - h;
    x = std::clamp<int>(x, wa.left, std::max<int>(wa.left, wa.right - w));
    y = std::clamp<int>(y, wa.top, std::max<int>(wa.top, wa.bottom - h));
    return {x, y};
}

// A submenu sits beside its parent, level with the item; left of the parent if the right side is full.
POINT MenuSubOrigin(const RECT& parent, int itemTopPx, int padPx, int w, int h) {
    RECT wa = MenuWorkArea({parent.right, parent.top + itemTopPx});
    int overlap = (int)kMenuOverlap;
    int x = parent.right - overlap;
    if (x + w > wa.right) x = parent.left - w + overlap;
    int y = parent.top + itemTopPx - padPx;
    if (y + h > wa.bottom) y = wa.bottom - h;
    x = std::clamp<int>(x, wa.left, std::max<int>(wa.left, wa.right - w));
    y = std::clamp<int>(y, wa.top, std::max<int>(wa.top, wa.bottom - h));
    return {x, y};
}

void MenuOpenSub(size_t level, int item, bool keyboard) {
    if (!g_menu || level >= g_menu->levels.size()) return;
    MenuLevel& parent = *g_menu->levels[level];
    const UiMenuItem& m = (*parent.items)[(size_t)item];
    if (m.sub.empty() || m.disabled) return;
    MenuCloseFrom(level + 1);
    auto lv = std::make_unique<MenuLevel>();
    lv->items = &m.sub;
    MenuLayout(*lv, parent.scale);
    RECT pr{};
    GetWindowRect(parent.hwnd, &pr);
    int w = (int)std::ceil(lv->wDip * lv->scale), h = (int)std::ceil(lv->hDip * lv->scale);
    POINT o = MenuSubOrigin(pr, (int)(parent.top[(size_t)item] * parent.scale), (int)(kMenuPad * parent.scale), w, h);
    if (keyboard) lv->hover = MenuNext(*lv, -1, +1);
    MenuLevel* raw = lv.get();
    g_menu->levels.push_back(std::move(lv));
    parent.open = item;
    if (!MenuCreateWindow(*raw, o.x, o.y, false)) {
        MenuCloseFrom(level + 1);
        return;
    }
    ShowWindow(raw->hwnd, SW_SHOWNOACTIVATE);
    InvalidateRect(raw->hwnd, nullptr, FALSE);
    MenuInvalidateRow(parent, item);
    PopKick();
}

void MenuActivate(size_t level, int item, bool keyboard) {
    if (!g_menu || level >= g_menu->levels.size()) return;
    const UiMenuItem& m = (*g_menu->levels[level]->items)[(size_t)item];
    if (!MenuSelectable(m)) return;
    if (!m.sub.empty()) MenuOpenSub(level, item, keyboard);
    else MenuFinish(m.id);
}

void MenuHoverChanged(size_t level, int item) {
    if (!g_menu) return;
    MenuLevel& lv = *g_menu->levels[level];
    HWND root = g_menu->levels[0]->hwnd;
    KillTimer(root, kTimerMenuSub);
    g_menu->pendingItem = -1;
    bool wantsSub = item >= 0 && MenuSelectable((*lv.items)[(size_t)item]) && !(*lv.items)[(size_t)item].sub.empty();
    if (wantsSub && lv.open != item) {
        g_menu->pendingLevel = (int)level;
        g_menu->pendingItem = item;
        SetTimer(root, kTimerMenuSub, kMenuSubDelayMs, nullptr);
    } else if (!wantsSub && lv.open != -1 && g_menu->levels.size() > level + 1) {
        g_menu->pendingLevel = (int)level;
        g_menu->pendingItem = -1;
        SetTimer(root, kTimerMenuSub, kMenuSubDelayMs, nullptr);
    }
}

void MenuKey(WPARAM vk) {
    if (!g_menu || g_menu->levels.empty()) return;
    size_t li = g_menu->levels.size() - 1;
    MenuLevel& cur = *g_menu->levels[li];
    const auto& items = *cur.items;
    switch (vk) {
        case VK_DOWN: cur.hover = MenuNext(cur, cur.hover, +1); break;
        case VK_UP: cur.hover = MenuNext(cur, cur.hover, -1); break;
        case VK_HOME: cur.hover = MenuNext(cur, -1, +1); break;
        case VK_END: cur.hover = MenuNext(cur, (int)items.size(), -1); break;
        case VK_RIGHT:
            if (cur.hover >= 0 && !items[(size_t)cur.hover].sub.empty()) MenuActivate(li, cur.hover, true);
            break;
        case VK_LEFT:
            if (li > 0) MenuCloseFrom(li);
            break;
        case VK_RETURN:
        case VK_SPACE:
            if (cur.hover >= 0) MenuActivate(li, cur.hover, true);
            break;
        case VK_ESCAPE:
            if (li > 0) MenuCloseFrom(li);
            else MenuFinish(0);
            break;
        default: return;
    }
    MenuInvalidate();
}

void MenuFadeTick() {
    if (!g_menu || g_menu->levels.empty()) return;
    if (!PopTick()) KillTimer(g_menu->levels[0]->hwnd, kTimerMenuFade);
}

LRESULT CALLBACK MenuProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    int li = MenuIndexOf(hwnd);
    if (g_menu && li < 0 && (msg == WM_PAINT || msg == WM_ERASEBKGND)) {  // A submenu fading out.
        for (auto& d : g_menu->dying) {
            if (d->hwnd != hwnd) continue;
            if (msg == WM_ERASEBKGND) return 1;
            PopPaintLevel(hwnd, *d);
            return 0;
        }
    }
    if (!g_menu || li < 0) return DefWindowProcW(hwnd, msg, wp, lp);
    MenuLevel& lv = *g_menu->levels[(size_t)li];
    switch (msg) {
        case WM_ERASEBKGND: return 1;
        case WM_MOUSEACTIVATE: return li == 0 ? MA_ACTIVATE : MA_NOACTIVATE;
        case WM_PAINT:
            PopPaintLevel(hwnd, lv);
            return 0;
        case WM_MOUSEMOVE: {
            if (g_menu->pendingLevel > li) {  // The pointer reached a deeper level: stop the timer.
                KillTimer(g_menu->levels[0]->hwnd, kTimerMenuSub);
                g_menu->pendingItem = -1;
                g_menu->pendingLevel = -1;
            }
            TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
            TrackMouseEvent(&tme);
            if (!lv.mouseIn) {
                lv.mouseIn = true;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            int i = MenuItemAt(lv, GET_X_LPARAM(lp) / lv.scale, GET_Y_LPARAM(lp) / lv.scale);
            if (i >= 0 && !MenuSelectable((*lv.items)[(size_t)i])) i = -1;
            if (i != lv.hover) {
                int oldHover = lv.hover;
                lv.hover = i;
                MenuHoverChanged((size_t)li, i);
                MenuInvalidateRow(lv, oldHover);
                MenuInvalidateRow(lv, i);
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            if (lv.mouseIn) {
                lv.mouseIn = false;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            if (lv.hover != -1 && lv.open != lv.hover) {
                int oldHover = lv.hover;
                lv.hover = -1;
                MenuInvalidateRow(lv, oldHover);
            }
            return 0;
        case WM_LBUTTONUP:
        case WM_RBUTTONUP: {
            if (!g_menu->pressed) return 0;  // The release of the click that opened the menu.
            int i = MenuItemAt(lv, GET_X_LPARAM(lp) / lv.scale, GET_Y_LPARAM(lp) / lv.scale);
            if (i >= 0) MenuActivate((size_t)li, i, false);
            return 0;
        }
        case WM_ACTIVATE:
            if (LOWORD(wp) == WA_INACTIVE && li == 0 && MenuIndexOf((HWND)lp) < 0) MenuFinish(0);
            return 0;
        case WM_TIMER:
            if (wp == kTimerMenuSub) {
                KillTimer(hwnd, kTimerMenuSub);
                int pl = g_menu->pendingLevel, pi = g_menu->pendingItem;
                g_menu->pendingLevel = g_menu->pendingItem = -1;
                if (pl >= 0 && (size_t)pl < g_menu->levels.size()) {
                    if (pi >= 0) MenuOpenSub((size_t)pl, pi, false);
                    else MenuCloseFrom((size_t)pl + 1);
                }
            } else if (wp == kTimerMenuFade) {
                MenuFadeTick();
            }
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

void RegisterMenuClass() {
    WNDCLASSEXW probe{sizeof(probe)};
    if (GetClassInfoExW(g_hInstance, kScmMenuClass, &probe)) return;
    WNDCLASSEXW wc{sizeof(wc)};
    wc.hInstance = g_hInstance;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpfnWndProc = MenuProc;
    wc.lpszClassName = kScmMenuClass;
    RegisterClassExW(&wc);
}

int RunMenu(const std::vector<UiMenuItem>& items, POINT pt, HWND owner) {
    if (g_menu || items.empty() || !EnsureFactories() || !EnsureFonts()) return 0;
    RegisterMenuClass();
    MenuSession session;
    g_menu = &session;
    PopSessionInit(session);
    auto root = std::make_unique<MenuLevel>();
    root->items = &items;
    MenuLayout(*root, MonitorDpi(MonitorFromPoint(pt, MONITOR_DEFAULTTONEAREST)) / 96.0f);
    int w = (int)std::ceil(root->wDip * root->scale), h = (int)std::ceil(root->hDip * root->scale);
    POINT o = MenuRootOrigin(pt, w, h);
    MenuLevel* raw = root.get();
    session.levels.push_back(std::move(root));
    if (!MenuCreateWindow(*raw, o.x, o.y, true)) {
        g_menu = nullptr;
        return 0;
    }
    if (owner && IsWindow(owner)) SetForegroundWindow(owner);  // Lets the new window take the foreground.
    ShowWindow(raw->hwnd, SW_SHOW);
    SetForegroundWindow(raw->hwnd);
    SetFocus(raw->hwnd);
    PopKick();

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
                MenuKey(m.wParam);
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
                if (MenuIndexOf(m.hwnd) < 0) {  // A click on another window of ours closes the menu and is eaten.
                    MenuFinish(0);
                    continue;
                }
                session.pressed = true;
                break;
        }
        TranslateMessage(&m);
        DispatchMessageW(&m);
    }
    int result = session.result;
    PopCloseAll();
    MenuCloseFrom(0);
    g_menu = nullptr;
    if (owner && IsWindow(owner) && IsWindowVisible(owner)) {
        SetForegroundWindow(owner);
        SetFocus(owner);
    }
    return result;
}

UINT TrackMenu(const std::vector<UiMenuItem>& items, POINT pt) {
    L.menuOpen = true;
    UINT cmd = (UINT)RunMenu(items, pt, L.surf.hwnd);
    L.menuOpen = false;
    return cmd;
}

void RunCommand(UINT cmd);

std::vector<UiMenuItem> GroupsMenuItems() {
    std::vector<UiMenuItem> items;
    items.push_back(MI(cmdOpenMain, L"All clips", kGlyphList, {}, true, L.q.groupId == -1));
    items.push_back(MSep());
    AddGroupItems(items, cmdOpenGroupBase, L.q.groupId);
    if (!g_menuGroups.empty()) items.push_back(MSep());
    items.push_back(MI(cmdNewGroup, L"New group...", kGlyphNewFolder, L"Ctrl+F7"));
    return items;
}

void ShowGroupsMenu(POINT pt) { RunCommand(TrackMenu(GroupsMenuItems(), pt)); }

// Tab, Shift+Tab and the chip: All, Text, Links, Images, Files.
void CycleFilter(int dir) {
    L.q.filter = (L.q.filter + dir + kFilterCount) % kFilterCount;
    L.caret = 0;
    L.scrollY = L.scrollTarget = 0;
    Reload();
    UpdatePreview();
    Invalidate();
}

// Files a clip points at: the copied files, or text that is one existing path. Missing ones skipped.
std::vector<std::wstring> ClipPaths(const ClipRow& r) {
    std::vector<std::wstring> out;
    if (r.isGroup) return out;
    if (r.kind == ClipKind::Files) {
        std::wstring all = DataText(r);
        for (size_t i = 0; i <= all.size() && out.size() < 64;) {
            size_t j = all.find(L'\n', i);
            if (j == std::wstring::npos) j = all.size();
            std::wstring p = TrimWs(all.substr(i, j - i));
            if (!p.empty() && GetFileAttributesW(p.c_str()) != INVALID_FILE_ATTRIBUTES) out.push_back(p);
            i = j + 1;
        }
    } else if (r.kind == ClipKind::Text && r.text.size() < 1024 && r.text.find(L'\n') == std::wstring::npos) {
        std::wstring p = TrimWs(r.text);
        if (p.size() >= 2 && p.front() == L'"' && p.back() == L'"') p = p.substr(1, p.size() - 2);
        WCHAR full[MAX_PATH * 2]{};
        if (p.find(L'%') != std::wstring::npos && ExpandEnvironmentStringsW(p.c_str(), full, MAX_PATH * 2)) p = full;
        bool rooted = p.size() >= 3 && ((iswalpha(p[0]) && p[1] == L':' && (p[2] == L'\\' || p[2] == L'/')) ||
                                        (p[0] == L'\\' && p[1] == L'\\'));
        if (rooted && GetFileAttributesW(p.c_str()) != INVALID_FILE_ATTRIBUTES) out.push_back(p);
    }
    return out;
}

// Opens File Explorer on the folder of the first file with the files in that folder selected.
void ShowInFolder(const std::vector<std::wstring>& paths) {
    if (paths.empty()) return;
    std::wstring dir = paths[0];
    size_t slash = dir.find_last_of(L"\\/");
    if (slash == std::wstring::npos) return;
    dir.resize(slash == 2 ? 3 : slash);  // "C:\" keeps its slash
    PIDLIST_ABSOLUTE folder = nullptr;
    if (FAILED(SHParseDisplayName(dir.c_str(), nullptr, &folder, 0, nullptr)) || !folder) return;
    std::vector<PIDLIST_ABSOLUTE> items;
    for (auto& p : paths) {
        size_t s2 = p.find_last_of(L"\\/");
        if (s2 == std::wstring::npos || StrCmpNIW(p.c_str(), dir.c_str(), (int)dir.size()) != 0 ||
            p.find_first_of(L"\\/", dir.size() + 1) != std::wstring::npos)
            continue;
        PIDLIST_ABSOLUTE it = nullptr;
        if (SUCCEEDED(SHParseDisplayName(p.c_str(), nullptr, &it, 0, nullptr)) && it) items.push_back(it);
    }
    if (items.empty()) {
        PIDLIST_ABSOLUTE it = nullptr;
        if (SUCCEEDED(SHParseDisplayName(paths[0].c_str(), nullptr, &it, 0, nullptr)) && it) items.push_back(it);
    }
    SHOpenFolderAndSelectItems(folder, (UINT)items.size(), (PCUITEMID_CHILD_ARRAY)items.data(), 0);
    for (auto it : items) ILFree(it);
    ILFree(folder);
}

bool SavePng(IWICBitmapSource* src, const std::wstring& path);
bool WriteBytesFile(const std::wstring& path, const std::string& s) {
    HANDLE f = CreateFileW(path.c_str(), GENERIC_WRITE, FILE_SHARE_READ, nullptr, CREATE_NEW, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    DWORD wrote = 0;
    bool ok = WriteFile(f, s.data(), (DWORD)s.size(), &wrote, nullptr) && wrote == s.size();
    CloseHandle(f);
    if (!ok) DeleteFileW(path.c_str());
    return ok;
}

// Saves an image clip as a PNG in Pictures\Clipboard and shows it there. The stored PNG is written
// as it is when the clip has one, so nothing is re-encoded.
bool SaveClipImage(const ClipRow& r) {
    PWSTR pics = nullptr;
    if (FAILED(SHGetKnownFolderPath(FOLDERID_Pictures, 0, nullptr, &pics)) || !pics) return false;
    std::wstring dir = std::wstring(pics) + L"\\Clipboard";
    CoTaskMemFree(pics);
    CreateDirectoryW(dir.c_str(), nullptr);
    SYSTEMTIME st;
    GetLocalTime(&st);
    WCHAR name[96];
    swprintf_s(name, L"\\Clip %04d-%02d-%02d %02d%02d%02d.png", st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute,
               st.wSecond);
    std::wstring path = dir + name;
    for (int n = 2; GetFileAttributesW(path.c_str()) != INVALID_FILE_ATTRIBUTES && n < 100; n++)
        path = dir + std::wstring(name).substr(0, wcslen(name) - 4) + L" (" + std::to_wstring(n) + L").png";
    std::string png;
    bool ok = Db_GetFormat(r.id, L"PNG", png) && png.size() > 8 && memcmp(png.data(), "\x89PNG", 4) == 0 &&
              WriteBytesFile(path, png);
    if (!ok) {
        UINT w = 0, h = 0;
        Com<IWICBitmap> img = LoadClipImage(r.id, 16384, w, h);
        ok = img && SavePng(img.get(), path);
    }
    if (ok) ShowInFolder({path});
    return ok;
}

std::vector<UiMenuItem> ContextMenuItems() {
    const ClipRow* r = RowAt(L.caret);
    bool have = r != nullptr;
    bool sticky = have && r->sticky, neverDelete = have && r->neverDelete, group = have && r->isGroup;
    std::vector<UiMenuItem> special;
    for (auto& s : kSpecialNames) special.push_back(MI(cmdSpecialBase + (int)s.mode, s.name));
    std::vector<UiMenuItem> move;
    AddGroupItems(move, cmdMoveGroupBase, L.q.groupId);
    if (!g_menuGroups.empty()) move.push_back(MSep());
    move.push_back(MI(cmdMoveNewGroup, L"New group...", kGlyphNewFolder, L"F7"));
    move.push_back(MI(cmdMoveOut, L"Out of group", kGlyphFolderOpen, {}, L.q.groupId != -1));
    std::vector<UiMenuItem> m;
    m.push_back(MI(cmdPaste, group ? L"Open group" : L"Paste", kGlyphPaste, L"Enter", have));
    m.push_back(MI(cmdPlain, L"Paste as plain text", kGlyphFont, L"Shift+Enter", have && !group));
    m.push_back(MSub(L"Special paste", kGlyphBolt, std::move(special), have && !group));
    m.push_back(MI(cmdCopy, L"Copy", kGlyphCopy, L"Ctrl+C", have && !group));
    m.push_back(MSep());
    m.push_back(MI(cmdEdit, L"Edit", kGlyphEdit, L"Ctrl+E", have && !group));
    m.push_back(MI(cmdProps, L"Properties", kGlyphInfo, L"Alt+Enter", have));
    m.push_back(MI(cmdPreview, L"Preview", kGlyphView, L"Space", have, PreviewVisible()));
    // Smart actions, only when they fit the clip.
    if (have && !group) {
        if (r->kind == ClipKind::Text && IsLinkText(r->text)) m.push_back(MI(cmdOpenLink, L"Open link", kGlyphLink));
        if (!ClipPaths(*r).empty()) {
            m.push_back(MI(cmdOpenFile, L"Open", kGlyphOpenFile));
            m.push_back(MI(cmdShowInFolder, L"Show in folder", kGlyphFolderOpen));
        }
        if (r->kind == ClipKind::Image) m.push_back(MI(cmdSaveImage, L"Save image to Pictures", kGlyphSave));
    }
    m.push_back(MSep());
    m.push_back(MI(cmdSticky, L"Pin to top", kGlyphPin, {}, have, sticky));
    m.push_back(MI(cmdNeverDelete, L"Never delete", kGlyphLock, {}, have, neverDelete));
    m.push_back(MSub(L"Move to group", kGlyphMoveTo, std::move(move), have));
    m.push_back(MI(cmdDelete, L"Delete", kGlyphDelete, L"Del", have));
    m.push_back(MSep());
    m.push_back(MI(cmdNewClip, L"New clip", kGlyphAdd, L"Ctrl+N"));
    m.push_back(MI(cmdPause, L"Pause saving copies", kGlyphPause, {}, true, g_capturePaused));
    m.push_back(MI(cmdSettings, L"Settings", kGlyphSettings));
    return m;
}

void ShowContextMenu(POINT pt) { RunCommand(TrackMenu(ContextMenuItems(), pt)); }

POINT MenuPointFor(const D2D1_RECT_F& r, bool above) {
    float s = L.surf.Scale();
    POINT pt{(LONG)(r.left * s), (LONG)((above ? r.top : r.bottom) * s)};
    ClientToScreen(L.surf.hwnd, &pt);
    return pt;
}

POINT CaretMenuPoint() {
    Layout l = CurrentLayout();
    float y = l.list.top + L.caret * l.stride - L.scrollY + l.rowH / 2;
    y = std::clamp(y, l.list.top, l.list.bottom);
    return MenuPointFor({l.list.left + l.gutter, y, l.list.left + l.gutter, y}, false);
}

void RunCommand(UINT cmd) {
    if (!cmd) return;
    int64_t id = IdAt(L.caret);
    if (cmd >= cmdOpenGroupBase && cmd - cmdOpenGroupBase < g_menuGroups.size()) {
        auto g = g_menuGroups[cmd - cmdOpenGroupBase];
        OpenGroup(g.id, g.text);
        return;
    }
    if (cmd >= cmdMoveGroupBase && cmd - cmdMoveGroupBase < g_menuGroups.size()) {
        Db_MoveToGroup(SelectedIds(), g_menuGroups[cmd - cmdMoveGroupBase].id);
        Reload();
        return;
    }
    if (cmd >= cmdSpecialBase && cmd < cmdSpecialBase + 64) {
        PasteSelection((SpecialPaste)(cmd - cmdSpecialBase));
        return;
    }
    switch (cmd) {
        case cmdPaste: PasteSelection(SpecialPaste::None); break;
        case cmdPlain: PasteSelection(SpecialPaste::PlainText); break;
        case cmdCopy: CopySelection(); break;
        case cmdEdit: if (id) Editor_Open(id); break;
        case cmdProps: if (id) Props_Open(id); break;
        case cmdPreview: PreviewCommand(); break;
        case cmdSticky: {
            const ClipRow* r = RowAt(L.caret);
            if (r) DataSetSticky(r->id, !r->sticky, L.q.groupId != -1);
            Reload();
            break;
        }
        case cmdNeverDelete: {
            const ClipRow* r = RowAt(L.caret);
            if (r) Db_SetNeverDelete(r->id, !r->neverDelete);
            Reload();
            break;
        }
        case cmdMoveNewGroup: StartNewGroup(true); break;
        case cmdMoveOut: Db_MoveToGroup(SelectedIds(), -1); Reload(); break;
        case cmdDelete: RequestDelete(); break;
        case cmdNewClip: Editor_Open(0); break;
        case cmdPause:
            g_capturePaused = !g_capturePaused;
            Tray_Update();
            break;
        case cmdSettings:
            List_Hide();
            PostMessageW(g_msgWnd, WM_SCM_OPEN_SETTINGS, 0, 0);
            break;
        case cmdOpenMain: OpenGroup(-1, L""); break;
        case cmdOpenLink: {
            const ClipRow* r = RowAt(L.caret);
            if (!r || !IsLinkText(r->text)) break;
            std::wstring url = TrimWs(r->text);
            if (StrCmpNIW(url.c_str(), L"www.", 4) == 0) url = L"https://" + url;
            List_Hide();
            ShellExecuteW(nullptr, L"open", url.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
            break;
        }
        case cmdOpenFile: {
            const ClipRow* r = RowAt(L.caret);
            if (!r) break;
            auto paths = ClipPaths(*r);
            if (paths.empty()) break;
            List_Hide();
            for (size_t k = 0; k < paths.size() && k < 10; k++)
                ShellExecuteW(nullptr, nullptr, paths[k].c_str(), nullptr, nullptr, SW_SHOWNORMAL);
            break;
        }
        case cmdShowInFolder: {
            const ClipRow* r = RowAt(L.caret);
            if (!r) break;
            auto paths = ClipPaths(*r);
            if (paths.empty()) break;
            List_Hide();
            ShowInFolder(paths);
            break;
        }
        case cmdSaveImage: {
            const ClipRow* r = RowAt(L.caret);
            if (!r || r->kind != ClipKind::Image) break;
            ClipRow copy = *r;
            List_Hide();
            if (!SaveClipImage(copy)) MessageBeep(MB_ICONWARNING);
            break;
        }
        case cmdNewGroup: StartNewGroup(false); break;
        default: break;
    }
}

// ---------------------------------------------------------------------------
// Keyboard and mouse
// ---------------------------------------------------------------------------
bool Down(int vk) { return GetKeyState(vk) < 0; }

int PageRows() {
    Layout l = CurrentLayout();
    return std::max(1, (int)(l.viewH / l.stride));
}

void EndDrag();

bool OnKeyDown(WPARAM vk) {
    bool ctrl = Down(VK_CONTROL), shift = Down(VK_SHIFT), alt = Down(VK_MENU);
    if (L.dragPending || L.dragActive) {
        if (vk == VK_ESCAPE) EndDrag();
        return true;
    }
    if (L.mode == DockMode::ConfirmDelete) {
        if (vk == VK_RETURN) ConfirmDelete();
        else if (vk == VK_ESCAPE) CancelMode();
        return vk == VK_RETURN || vk == VK_ESCAPE;
    }
    if (L.mode == DockMode::NewGroup) {
        switch (vk) {
            case VK_RETURN: CommitNewGroup(); return true;
            case VK_ESCAPE: CancelMode(); return true;
            case VK_BACK: EraseLast(L.nameText, ctrl); Invalidate(); return true;
            case 'V': if (ctrl) { PasteIntoSearch(); return true; } return false;
            default: return false;
        }
    }
    if (ctrl && ((vk >= '0' && vk <= '9') || (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9))) {
        int d = vk >= VK_NUMPAD0 ? (int)(vk - VK_NUMPAD0) : (int)(vk - '0');
        PastePosition(d == 0 ? 9 : d - 1);
        return true;
    }
    if (L.searchSel && L.mode == DockMode::Search) {
        // A selected search is replaced by typing, Backspace, Delete or paste, as in any text box.
        if (vk == VK_BACK || vk == VK_DELETE) {
            L.search.clear();
            SearchChanged();
            return true;
        }
        if (ctrl && vk == 'V') {
            L.search.clear();
            PasteIntoSearch();
            return true;
        }
        if (vk == VK_LEFT || vk == VK_RIGHT || vk == VK_UP || vk == VK_DOWN || vk == VK_HOME || vk == VK_END) {
            L.searchSel = false;  // Moving the caret drops the selection.
            Invalidate();
        }
    }
    switch (vk) {
        case VK_UP: SetCaret(L.caret - 1, shift); return true;
        case VK_DOWN: SetCaret(L.caret + 1, shift); return true;
        case VK_PRIOR: SetCaret(L.caret - PageRows(), shift); return true;
        case VK_NEXT: SetCaret(L.caret + PageRows(), shift); return true;
        case VK_HOME: SetCaret(0, shift); return true;
        case VK_END: SetCaret(L.count - 1, shift); return true;
        case VK_RETURN:
            if (alt) RunCommand(cmdProps);
            else PasteSelection(shift ? SpecialPaste::PlainText : SpecialPaste::None);
            return true;
        case VK_ESCAPE:
            if (shift) List_Hide();
            else if (!L.search.empty()) {
                L.search.clear();
                CommitSearch();
                Invalidate();
            } else List_Hide();
            return true;
        case VK_DELETE: RequestDelete(); return true;
        case VK_BACK:
            if (!L.search.empty()) {
                EraseLast(L.search, ctrl);
                SearchChanged();
            } else GoUp();
            return true;
        case VK_F3: PreviewCommand(); return true;
        case VK_SPACE:
            // An empty search box: Space shows the clip. While typing a search it is a space (OnChar).
            if (!L.search.empty() || ctrl || alt) return false;
            PreviewCommand();
            return true;
        case VK_TAB:
            if (ctrl || alt) return false;
            CycleFilter(shift ? -1 : +1);
            return true;
        case VK_F5: Reload(); return true;
        case VK_F7: StartNewGroup(!ctrl); return true;
        case VK_APPS: ShowContextMenu(CaretMenuPoint()); return true;
        case VK_F10:
            if (shift) {
                ShowContextMenu(CaretMenuPoint());
                return true;
            }
            return false;
        default: break;
    }
    if (!ctrl || alt) return false;
    switch (vk) {
        case 'A':
            // With typed search text, Ctrl+A selects that text (the box shows it); otherwise it selects the rows.
            if (L.mode == DockMode::Search && !L.search.empty()) {
                L.searchSel = true;
                Invalidate();
                return true;
            }
            SelectAll();
            return true;
        case 'C':
            if (L.searchSel && L.mode == DockMode::Search) CopySearchText();
            else CopySelection();
            return true;
        case 'E': RunCommand(cmdEdit); return true;
        case 'G': ShowGroupsMenu(MenuPointFor(CurrentLayout().folder, false)); return true;
        case 'N': RunCommand(cmdNewClip); return true;
        case 'V': PasteIntoSearch(); return true;
        default: return false;
    }
}

void OnChar(wchar_t ch) {
    bool ctrl = Down(VK_CONTROL), alt = Down(VK_MENU);
    if (ch < 32 || ch == 127 || (ctrl != alt)) return;  // Ctrl+Alt is AltGr: keep those characters.
    if (L.mode == DockMode::ConfirmDelete) {
        if (ch == L'y' || ch == L'Y') ConfirmDelete();
        else if (ch == L'n' || ch == L'N') CancelMode();
        return;
    }
    if (L.mode == DockMode::NewGroup) {
        L.nameText += ch;
        Invalidate();
        return;
    }
    if (L.search.empty() && ch == L' ') return;  // Space previewed in OnKeyDown.
    // Digits always type into the search. Number-key pasting is the Number keys setting (Ctrl/Alt/Win + digit).
    if (L.searchSel) L.search.clear();  // Typing over a selected search replaces it.
    L.search += ch;
    SearchChanged();
}

void ScrollTo(float target, bool animate) {
    Layout l = CurrentLayout();
    L.scrollTarget = std::clamp(target, 0.0f, MaxScroll(l));
    if (animate && L.surf.hwnd && IsWindowVisible(L.surf.hwnd)) {
        SetTimer(L.surf.hwnd, kTimerScroll, 15, nullptr);
    } else {
        L.scrollY = L.scrollTarget;
        Invalidate();
    }
}

void DragThumb(float y) {
    Layout l = CurrentLayout();
    float t, th;
    if (!ThumbRect(l, t, th)) return;
    float track = l.scroll.bottom - l.scroll.top - th;
    float frac = track > 0 ? (y - L.dragOffset - l.scroll.top) / track : 0;
    ScrollTo(frac * MaxScroll(l), false);
}

// Pinned rows are always first, so the pinned block is the leading run of sticky rows.
int StickyRunLength() {
    int n = 0;
    while (n < L.count) {
        const ClipRow* r = RowAt(n);
        if (!r || !r->sticky) break;
        n++;
    }
    return n;
}

// Insertion slot (0..sticky) nearest to a pointer y in list DIPs.
int DragSlotAt(const Layout& l, float y) {
    int slot = (int)std::lround((y - l.list.top + L.scrollY) / l.stride);
    return std::clamp(slot, 0, L.dragSticky);
}

// New top-first id order after moving the row at `from` into insertion slot `slot`.
std::vector<int64_t> ReorderedSticky(int sticky, int from, int slot) {
    std::vector<int64_t> ids;
    for (int i = 0; i < sticky; i++) ids.push_back(IdAt(i));
    if (from < 0 || from >= sticky) return ids;
    int64_t moved = ids[(size_t)from];
    ids.erase(ids.begin() + from);
    int at = slot > from ? slot - 1 : slot;
    ids.insert(ids.begin() + std::clamp(at, 0, (int)ids.size()), moved);
    return ids;
}

void EndDrag() {
    bool had = L.dragPending || L.dragActive;
    L.dragPending = L.dragActive = false;
    L.dragFrom = L.dragInsert = -1;
    if (L.surf.hwnd) KillTimer(L.surf.hwnd, kTimerDrag);
    if (had && L.surf.hwnd && GetCapture() == L.surf.hwnd) ReleaseCapture();
    Invalidate();
}

void DropDrag() {
    if (L.dragActive && L.dragInsert >= 0) {
        std::vector<int64_t> before = ReorderedSticky(L.dragSticky, -1, 0);
        std::vector<int64_t> order = ReorderedSticky(L.dragSticky, L.dragFrom, L.dragInsert);
        EndDrag();
        if (order != before) {
            DataSetStickyOrder(order, L.q.groupId != -1);
            Reload();
        }
        return;
    }
    EndDrag();
}

// Repaints one row (with 3 DIP of slack for the ring and its antialiased edge).
void InvalidateListRow(int i) {
    if (!L.surf.hwnd || i < 0) return;
    Layout l = CurrentLayout();
    D2D1_RECT_F r = RowRect(l, i);
    float s = L.surf.Scale();
    RECT rc{(LONG)std::floor((r.left - 3) * s), (LONG)std::floor((r.top - 3) * s), (LONG)std::ceil((r.right + 3) * s),
            (LONG)std::ceil((r.bottom + 3) * s)};
    InvalidateRect(L.surf.hwnd, &rc, FALSE);
}

// The hover ease only changes the hovered row; dock buttons and the chip fall back to a full repaint.
void InvalidateListHover() {
    if (L.hover >= 0 && (L.hoverHit == Hit::Row || L.hoverHit == Hit::Pin)) InvalidateListRow(L.hover);
    else Invalidate();
}

void BeginHoverEase() {
    if (!L.surf.hwnd) return;
    if (Animate()) {
        L.hoverT = 0;
        L.hoverStart = GetTickCount64();
        SetTimer(L.surf.hwnd, kTimerHover, 15, nullptr);
    } else {
        L.hoverT = 1;
    }
}

void DockHover(bool hot) {
    if (hot == L.dockHot) return;
    L.dockHot = hot;
    if (Animate()) SetTimer(L.surf.hwnd, kTimerDockHover, 15, nullptr);
    else L.dockHover = hot ? 1.0f : 0.0f;
    Invalidate();
}

void DragMoved(const Layout& l, float y) {
    L.dragY = y;
    L.dragInsert = DragSlotAt(l, y);
    Invalidate();
}

void OnMouse(UINT msg, WPARAM wp, LPARAM lp) {
    float s = L.surf.Scale();
    float x = GET_X_LPARAM(lp) / s, y = GET_Y_LPARAM(lp) / s;
    Layout l = CurrentLayout();
    HitResult h = HitTest(l, x, y);
    switch (msg) {
        case WM_MOUSEMOVE: {
            DockHover(In(l.dock, x, y));
            if (L.dragThumb) {
                DragThumb(y);
                return;
            }
            if (L.dragPending && !L.dragActive && std::fabs(y - L.dragStartY) > kDragStart) {
                L.dragSticky = StickyRunLength();
                L.dragActive = L.dragFrom >= 0 && L.dragFrom < L.dragSticky;
                if (L.dragActive) SetTimer(L.surf.hwnd, kTimerDrag, 30, nullptr);
                else EndDrag();
            }
            if (L.dragActive) {
                DragMoved(l, y);
                return;
            }
            if (!L.tracking) {
                TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, L.surf.hwnd, 0};
                L.tracking = TrackMouseEvent(&tme);
            }
            int hover = h.what == Hit::Row || h.what == Hit::Pin ? h.row : -1;
            if (hover != L.hover || h.what != L.hoverHit) {
                bool rowChanged = hover != L.hover;
                int oldHover = L.hover;
                Hit oldHit = L.hoverHit;
                L.hover = hover;
                L.hoverHit = h.what;
                if (rowChanged || L.hoverT >= 1) BeginHoverEase();
                auto rowish = [](Hit x) { return x == Hit::None || x == Hit::Row || x == Hit::Pin; };
                if (rowish(oldHit) && rowish(h.what)) {
                    InvalidateListRow(oldHover);
                    InvalidateListRow(hover);
                } else {
                    Invalidate();
                }
            }
            return;
        }
        case WM_LBUTTONDOWN:
            if (L.mode == DockMode::ConfirmDelete && h.what != Hit::Search && h.what != Hit::ConfirmYes &&
                h.what != Hit::ConfirmNo)
                CancelMode();
            switch (h.what) {
                case Hit::ConfirmYes: ConfirmDelete(); break;
                case Hit::ConfirmNo: CancelMode(); break;
                case Hit::Pin: {
                    const ClipRow* r = RowAt(h.row);
                    if (r) {
                        DataSetSticky(r->id, !r->sticky, L.q.groupId != -1);
                        Reload();
                    }
                    break;
                }
                case Hit::Row: {
                    SetCaret(h.row, (wp & MK_SHIFT) != 0, (wp & MK_CONTROL) != 0 && !(wp & MK_SHIFT));
                    const ClipRow* r = RowAt(h.row);
                    if (r && r->sticky && !r->isGroup && !(wp & (MK_SHIFT | MK_CONTROL))) {
                        L.dragPending = true;
                        L.dragActive = false;
                        L.dragFrom = h.row;
                        L.dragId = r->id;
                        L.dragStartY = y;
                        L.dragY = y;
                        L.dragGrab = y - RowRect(l, h.row).top;
                        SetCapture(L.surf.hwnd);
                    }
                    break;
                }
                case Hit::Scroll: {
                    float t, th;
                    if (ThumbRect(l, t, th)) {
                        if (y >= t && y < t + th) {
                            L.dragThumb = true;
                            L.dragOffset = y - t;
                            SetCapture(L.surf.hwnd);
                        } else {
                            ScrollTo(L.scrollTarget + (y < t ? -l.viewH : l.viewH), true);
                        }
                    }
                    Invalidate();
                    break;
                }
                case Hit::Close: List_Hide(); break;
                case Hit::Chevron: PreviewCommand(); break;
                case Hit::Back: GoUp(); break;
                case Hit::Folder: ShowGroupsMenu(MenuPointFor(l.folder, false)); break;
                case Hit::Menu: ShowContextMenu(MenuPointFor(l.menu, false)); break;
                case Hit::Filter: CycleFilter(Down(VK_SHIFT) ? -1 : +1); break;
                default: break;
            }
            return;
        case WM_LBUTTONUP:
            if (L.dragPending || L.dragActive) {
                DragMoved(l, y);
                DropDrag();
                return;
            }
            if (L.dragThumb) {
                L.dragThumb = false;
                ReleaseCapture();
                Invalidate();
            }
            return;
        case WM_LBUTTONDBLCLK:
            if (h.what == Hit::Row) {
                SetCaret(h.row, false);
                PasteSelection(SpecialPaste::None);
            }
            return;
        case WM_RBUTTONUP: {
            if (h.what == Hit::Row && !IsSel(h.row)) SetCaret(h.row, false);
            POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
            ClientToScreen(L.surf.hwnd, &pt);
            ShowContextMenu(pt);
            return;
        }
        default: return;
    }
}

// ---------------------------------------------------------------------------
// The list window
// ---------------------------------------------------------------------------
void SavePlacement() {
    if (!L.surf.hwnd || IsIconic(L.surf.hwnd)) return;
    RECT r;
    GetWindowRect(L.surf.hwnd, &r);
    SetState(StateKey(L"List", L"CX").c_str(), r.right - r.left);
    SetState(StateKey(L"List", L"CY").c_str(), r.bottom - r.top);
    SetState(StateKey(L"List", L"X").c_str(), r.left);
    SetState(StateKey(L"List", L"Y").c_str(), r.top);
}

LRESULT ListHitTestNc(HWND hwnd, LPARAM lp) {
    POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
    ScreenToClient(hwnd, &pt);
    RECT rc;
    GetClientRect(hwnd, &rc);
    float s = L.surf.Scale();
    int e = (int)(6 * s);
    bool left = pt.x < e, right = pt.x >= rc.right - e, top = pt.y < e, bottom = pt.y >= rc.bottom - e;
    if (top && left) return HTTOPLEFT;
    if (top && right) return HTTOPRIGHT;
    if (bottom && left) return HTBOTTOMLEFT;
    if (bottom && right) return HTBOTTOMRIGHT;
    if (left) return HTLEFT;
    if (right) return HTRIGHT;
    if (top) return HTTOP;
    if (bottom) return HTBOTTOM;
    HitResult h = HitTest(CurrentLayout(), pt.x / s, pt.y / s);
    return h.what == Hit::Caption ? HTCAPTION : HTCLIENT;
}

// Open/close animation. The window stays opaque (no WS_EX_LAYERED, so the system backdrop keeps working);
// the Direct2D content is faded with a layer and the window is slid with SetWindowPos.
// p runs 0 (hidden) .. 1 (shown); dir is +1 opening, -1 closing, 0 idle.
struct ListAnim {
    float p = 1;
    int dir = 0;
    ULONGLONG last = 0;
    POINT home{};
    int style = 0;
    float scale = 1;
    int lastDy = 0x7fffffff;
} A;
constexpr float kOpenMs = 160, kCloseMs = 120, kOpenSlide = 10, kCloseSlide = 6;

float AnimEase(float p) { return 1 - (1 - p) * (1 - p) * (1 - p); }

void AnimApply() {
    if (!L.surf.hwnd) return;
    float e = AnimEase(A.p);
    float dist = A.style == 3 ? 10.0f : A.style == 0 ? (A.dir < 0 ? kCloseSlide : kOpenSlide) : 0.0f;
    int dy = (int)std::lround(dist * (1 - e) * L.surf.Scale());
    if (dy != A.lastDy) {
        SetWindowPos(L.surf.hwnd, nullptr, A.home.x, A.home.y + dy, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        A.lastDy = dy;
    }
    if (A.style != 3) Invalidate();  // Slide only has nothing to repaint.
}

void HideListNow() {
    A.dir = 0;
    A.p = 1;
    A.lastDy = 0x7fffffff;
    if (!L.surf.hwnd) return;
    KillTimer(L.surf.hwnd, kTimerAnim);
    if (IsWindowVisible(L.surf.hwnd)) {
        ShowWindow(L.surf.hwnd, SW_HIDE);
        SetWindowPos(L.surf.hwnd, nullptr, A.home.x, A.home.y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
}

void AnimTick() {
    ULONGLONG now = GetTickCount64();
    float dt = (float)(now - A.last);
    A.last = now;
    if (A.dir > 0) A.p = std::min(1.0f, A.p + dt / (kOpenMs * A.scale));
    else if (A.dir < 0) A.p = std::max(0.0f, A.p - dt / (kCloseMs * A.scale));
    if (A.dir < 0 && A.p <= 0) {
        HideListNow();
        return;
    }
    if (A.dir > 0 && A.p >= 1) {
        A.dir = 0;
        KillTimer(L.surf.hwnd, kTimerAnim);
    }
    AnimApply();
}

void AnimStart(int dir) {
    {
        PopMotion pm = Pop_MotionRead();
        A.style = pm.style;
        A.scale = pm.scale;
    }
    A.lastDy = 0x7fffffff;
    A.dir = dir;
    A.last = GetTickCount64();
    SetTimer(L.surf.hwnd, kTimerAnim, 15, nullptr);
}

LRESULT CALLBACK ListProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_NCCALCSIZE:
            return 0;  // Client area = whole window, also on wParam FALSE calls.
        case WM_NCHITTEST:
            return ListHitTestNc(hwnd, lp);
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            {
                RECT wr, cr;
                GetWindowRect(hwnd, &wr);
                GetClientRect(hwnd, &cr);
                if (cr.right != wr.right - wr.left || cr.bottom != wr.bottom - wr.top) {
                    Wh_Log(L"list: client %dx%d inside window %dx%d, recalculating the frame", cr.right, cr.bottom,
                           wr.right - wr.left, wr.bottom - wr.top);
                    SetWindowPos(hwnd, nullptr, 0, 0, 0, 0,
                                 SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                }
            }
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            L.surf.retain = true;  // Partial repaints rely on the back buffer keeping its pixels.
            auto* rtBefore = L.surf.rt.get();
            if (L.surf.Ensure()) {
                RECT rc;
                GetClientRect(hwnd, &rc);
                float s = L.surf.Scale();
                bool full = ps.rcPaint.left <= 0 && ps.rcPaint.top <= 0 && ps.rcPaint.right >= rc.right &&
                            ps.rcPaint.bottom >= rc.bottom;
                bool partial = !full && L.surf.rt.get() == rtBefore && A.dir == 0 && A.p >= 1;
                L.surf.rt->BeginDraw();
                if (partial)
                    L.surf.rt->PushAxisAlignedClip(
                        D2D1::RectF(std::floor(ps.rcPaint.left / s), std::floor(ps.rcPaint.top / s),
                                    std::ceil(ps.rcPaint.right / s), std::ceil(ps.rcPaint.bottom / s)),
                        D2D1_ANTIALIAS_MODE_ALIASED);
                if (A.p < 1 && A.style != 3) {
                    L.surf.rt->Clear(D2D1::ColorF(0, 0, 0, 0));
                    FadeLayer fade(L.surf.rt.get(), AnimEase(A.p));
                    PaintList(L.surf.rt.get(), rc.right / s, rc.bottom / s, false);
                } else {
                    PaintList(L.surf.rt.get(), rc.right / s, rc.bottom / s, false);
                }
                if (partial) L.surf.rt->PopAxisAlignedClip();
                if (L.surf.rt->EndDraw() == D2DERR_RECREATE_TARGET) {
                    L.surf.Discard();
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
            }
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_WINDOWPOSCHANGED:
            // Every show re-sets the glass, so a dropped blur never stays (ApplyBackdrop's own
            // frame change comes back here without SWP_SHOWWINDOW, so this runs once).
            if (((WINDOWPOS*)lp)->flags & SWP_SHOWWINDOW) ApplyBackdrop(hwnd);
            if (PreviewVisible()) PlacePreview();
            break;
        case WM_SIZE:
            L.surf.Resize();
            ScrollTo(L.scrollTarget, false);
            Invalidate();
            return 0;
        case WM_DPICHANGED: {
            auto* r = (RECT*)lp;
            SetWindowPos(hwnd, nullptr, r->left, r->top, r->right - r->left, r->bottom - r->top,
                         SWP_NOZORDER | SWP_NOACTIVATE);
            L.surf.Resize();
            Invalidate();
            return 0;
        }
        case WM_GETMINMAXINFO: {
            auto* mm = (MINMAXINFO*)lp;
            UINT dpi = GetDpiForWindow(hwnd);
            mm->ptMinTrackSize = {MulDiv(240, dpi, 96), MulDiv(180, dpi, 96)};
            return 0;
        }
        case WM_EXITSIZEMOVE: {
            RECT wr;
            if (GetWindowRect(hwnd, &wr)) A.home = {wr.left, wr.top};
            SavePlacement();
            if (PreviewVisible()) PlacePreview();
            return 0;
        }
        case WM_ACTIVATE:
            L.focused = LOWORD(wp) != WA_INACTIVE;
            CaretReset();
            Invalidate();
            if (LOWORD(wp) == WA_INACTIVE && g_set.closeOnFocusLoss && !L.menuOpen && A.dir >= 0) {
                HWND other = (HWND)lp;
                bool ours = other && GetWindowThreadProcessId(other, nullptr) == GetCurrentThreadId();
                if (!ours && !L.peekActive && !IsPeekWindow(other)) List_Hide();  // Peek: PeekTick decides.
            }
            return 0;
        case WM_KEYDOWN:
        case WM_SYSKEYDOWN:
            CaretReset();
            if (OnKeyDown(wp)) return 0;
            break;
        case WM_CHAR:
            CaretReset();
            OnChar((wchar_t)wp);
            return 0;
        case WM_SYSCHAR:
            if (wp == VK_RETURN) return 0;  // Alt+Enter: no beep
            break;
        case WM_MOUSEMOVE:
        case WM_LBUTTONDOWN:
        case WM_LBUTTONUP:
        case WM_LBUTTONDBLCLK:
        case WM_RBUTTONUP:
            OnMouse(msg, wp, lp);
            return 0;
        case WM_MOUSELEAVE:
            DockHover(false);
            L.tracking = false;
            if (L.hover != -1 || L.hoverHit != Hit::None) {
                L.hover = -1;
                L.hoverHit = Hit::None;
                Invalidate();
            }
            return 0;
        case WM_CAPTURECHANGED:
            L.dragThumb = false;
            if (L.dragPending || L.dragActive) EndDrag();
            return 0;
        case WM_MOUSEWHEEL: {
            if (GET_KEYSTATE_WPARAM(wp) & MK_CONTROL) {
                int zoom = std::clamp(ListZoom() + (GET_WHEEL_DELTA_WPARAM(wp) > 0 ? kZoomStep : -kZoomStep),
                                      kZoomMin, kZoomMax);
                if (zoom == ListZoom()) return 0;
                // Keep the clip at the top of the view where it is.
                float at = L.scrollTarget / std::max(1.0f, CurrentLayout().stride);
                g_listZoom = zoom;
                SetState(L"ListZoom", zoom);
                ResetFonts();
                L.scrollY = L.scrollTarget = 0;
                ScrollTo(at * CurrentLayout().stride, false);
                Invalidate();
                return 0;
            }
            Layout l = CurrentLayout();
            float step = std::max(l.stride, 72.0f);
            ScrollTo(L.scrollTarget - GET_WHEEL_DELTA_WPARAM(wp) / 120.0f * step, true);
            return 0;
        }
        case WM_TIMER:
            if (wp == kTimerSearch) {
                CommitSearch();
            } else if (wp == kTimerPeek) {
                PeekTick();
            } else if (wp == kTimerCaret) {
                L.caretOn = !L.caretOn;
                Invalidate();
            } else if (wp == kTimerScroll) {
                float d = L.scrollTarget - L.scrollY;
                if (std::fabs(d) < 0.5f) {
                    L.scrollY = L.scrollTarget;
                    KillTimer(hwnd, kTimerScroll);
                } else {
                    L.scrollY += d * 0.35f;
                }
                Invalidate();
            } else if (wp == kTimerAnim) {
                AnimTick();
            } else if (wp == kTimerDockHover) {
                float target = L.dockHot ? 1.0f : 0.0f;
                L.dockHover += (target - L.dockHover) * 0.25f;
                if (std::fabs(target - L.dockHover) < 0.005f) {
                    L.dockHover = target;
                    KillTimer(hwnd, kTimerDockHover);
                }
                Invalidate();
            } else if (wp == kTimerHover) {
                float t = std::min(1.0f, (GetTickCount64() - L.hoverStart) / (float)kHoverEaseMs);
                L.hoverT = 1 - (1 - t) * (1 - t);
                if (t >= 1) {
                    L.hoverT = 1;
                    KillTimer(hwnd, kTimerHover);
                }
                InvalidateListHover();
            } else if (wp == kTimerDrag) {
                if (L.dragActive) {
                    Layout l = CurrentLayout();
                    float edge = 28, speed = 0;
                    if (L.dragY < l.list.top + edge) speed = -(l.list.top + edge - L.dragY) * 0.5f;
                    else if (L.dragY > l.list.bottom - edge) speed = (L.dragY - (l.list.bottom - edge)) * 0.5f;
                    if (speed != 0) {
                        ScrollTo(L.scrollTarget + speed, false);
                        DragMoved(l, L.dragY);
                    }
                }
            }
            return 0;
        case WM_DESTROY:
            L.surf.Discard();
            L.surf.hwnd = nullptr;
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

LRESULT CALLBACK FormProc(HWND, UINT, WPARAM, LPARAM);

bool g_classesRegistered;

void RegisterClasses() {
    if (g_classesRegistered) return;
    WNDCLASSEXW wc{sizeof(wc)};
    wc.hInstance = g_hInstance;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.hIcon = MakeAppIcon(32);
    wc.hIconSm = MakeAppIcon(16);
    wc.style = CS_DBLCLKS;
    wc.lpfnWndProc = ListProc;
    wc.lpszClassName = kListClass;
    RegisterClassExW(&wc);
    wc.style = 0;
    wc.lpfnWndProc = PreviewProc;
    wc.lpszClassName = kPreviewClass;
    RegisterClassExW(&wc);
    wc.hbrBackground = CreateSolidBrush(RefFromRgb(mocha::base));
    wc.style = CS_DBLCLKS;  // double-click selects a word in the editor's text box
    wc.lpfnWndProc = FormProc;
    wc.lpszClassName = kEditorClass;
    RegisterClassExW(&wc);
    wc.style = CS_DBLCLKS;
    wc.lpfnWndProc = FormProc;
    wc.lpszClassName = kPropsClass;
    RegisterClassExW(&wc);
    g_classesRegistered = true;
}

void UnregisterClasses() {
    if (!g_classesRegistered) return;
    for (PCWSTR cls : {kListClass, kPreviewClass, kEditorClass, kPropsClass, kScmMenuClass}) {
        WNDCLASSEXW wc{sizeof(wc)};
        if (GetClassInfoExW(g_hInstance, cls, &wc)) {
            UnregisterClassW(cls, g_hInstance);
            if (wc.hIcon) DestroyIcon(wc.hIcon);
            if (wc.hIconSm && wc.hIconSm != wc.hIcon) DestroyIcon(wc.hIconSm);
            if (wc.hbrBackground) DeleteObject(wc.hbrBackground);
        }
    }
    g_classesRegistered = false;
}

// Ditto keeps "(WxH)_QuickPasteCX" style values in HKCU\Software\Ditto. Copy
// every resolution once into our own StateKey names.
void ImportDittoSizes() {
    if (GetState(L"ImportedDittoSizes", 0) != 0) return;
    HKEY key;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Ditto", 0, KEY_READ, &key) == ERROR_SUCCESS) {
        for (DWORD i = 0;; i++) {
            WCHAR name[256];
            DWORD nameLen = ARRAYSIZE(name), type = 0, value = 0, size = sizeof(value);
            LONG rc = RegEnumValueW(key, i, name, &nameLen, nullptr, &type, (BYTE*)&value, &size);
            if (rc == ERROR_NO_MORE_ITEMS) break;
            if (rc != ERROR_SUCCESS || type != REG_DWORD) continue;
            int w = 0, h = 0;
            WCHAR rest[128]{};
            if (swscanf_s(name, L"(%dx%d)_%127s", &w, &h, rest, (unsigned)ARRAYSIZE(rest)) != 3) continue;
            std::wstring field = rest, window;
            if (field.rfind(L"QuickPaste", 0) == 0) window = L"List", field = field.substr(10);
            else if (field.rfind(L"EditWnd", 0) == 0) window = L"Editor", field = field.substr(7);
            else continue;
            if (field != L"CX" && field != L"CY" && field != L"X" && field != L"Y") continue;
            WCHAR stateKey[128];
            swprintf_s(stateKey, L"%s_%dx%d_%s", window.c_str(), w, h, field.c_str());
            SetState(stateKey, (int)value);
        }
        RegCloseKey(key);
    }
    SetState(L"ImportedDittoSizes", 1);
}

bool EnsureListWindow() {
    if (L.surf.hwnd) return true;
    if (!EnsureFactories() || !EnsureFonts()) return false;
    RegisterClasses();
    ImportDittoSizes();
    DWORD ex = WS_EX_TOOLWINDOW | (g_set.alwaysOnTop ? WS_EX_TOPMOST : 0);
    L.surf.hwnd = CreateWindowExW(ex, kListClass, L"Clips", WS_POPUP | WS_THICKFRAME, -32000, -32000,
                                  MulDiv(g_set.windowWidth, (int)GetDpiForSystem(), 96),
                                  MulDiv(g_set.windowHeight, (int)GetDpiForSystem(), 96), nullptr, nullptr,
                                  g_hInstance, nullptr);
    if (!L.surf.hwnd) return false;
    StreamProof_Apply(L.surf.hwnd);
    ApplyBackdrop(L.surf.hwnd);
    return true;
}

void PositionList() {
    HWND hwnd = L.surf.hwnd;
    POINT cursor;
    GetCursorPos(&cursor);
    RECT caret{};
    bool haveCaret = g_set.openAt == L"caret" && g_pasteTarget && Focus_GetCaretRect(g_pasteTarget, caret);
    int rx = GetState(StateKey(L"List", L"X").c_str(), INT_MIN), ry = GetState(StateKey(L"List", L"Y").c_str(), INT_MIN);
    bool remember = g_set.openAt == L"remember" && rx != INT_MIN && ry != INT_MIN;
    POINT anchor = haveCaret ? POINT{caret.left, caret.bottom} : remember ? POINT{rx, ry} : cursor;
    HMONITOR mon = MonitorFromPoint(anchor, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    RECT work = mi.rcWork;
    UINT dpi = MonitorDpi(mon);
    int cx = GetState(StateKey(L"List", L"CX").c_str(), 0), cy = GetState(StateKey(L"List", L"CY").c_str(), 0);
    if (cx <= 0 || cy <= 0) {
        cx = MulDiv(g_set.windowWidth, (int)dpi, 96);
        cy = MulDiv(g_set.windowHeight, (int)dpi, 96);
    }
    cx = std::min<int>(cx, work.right - work.left);
    cy = std::min<int>(cy, work.bottom - work.top);
    int x = anchor.x, y = anchor.y;
    int gap = MulDiv(4, (int)dpi, 96);
    if (haveCaret) {
        y = caret.bottom + gap;
        if (y + cy > work.bottom) y = caret.top - gap - cy;
    } else if (!remember) {
        if (x + cx > work.right) x -= cx;
        if (y + cy > work.bottom) y -= cy;
    }
    x = std::clamp<int>(x, work.left, work.right - cx);
    y = std::clamp<int>(y, work.top, work.bottom - cy);
    SetWindowPos(hwnd, g_set.alwaysOnTop ? HWND_TOPMOST : HWND_NOTOPMOST, x, y, cx, cy, SWP_NOACTIVATE);
    A.home = {x, y};
}

void ResetForOpen() {
    L.q.groupId = -1;  // Ditto opens on the main list every time.
    L.groupName.clear();
    L.search.clear();
    L.searchSel = false;
    L.q.search.clear();
    L.q.filter = kFilterAll;
    L.mode = DockMode::Search;
    L.nameText.clear();
    L.pendingMove.clear();
    L.caret = 0;
    L.hover = -1;
    L.hoverHit = Hit::None;
    L.scrollY = L.scrollTarget = 0;
    L.hideRequested = false;
    Reload();
}

// ---------------------------------------------------------------------------
// Helper windows (clip editor, properties)
// Both are drawn in Direct2D on the acrylic, like the list: own title bar, text boxes, buttons,
// checkboxes and the group picker. Child EDIT and BUTTON controls can't sit on the blur: GDI
// writes zero alpha, so they showed as flat stock boxes.
// ---------------------------------------------------------------------------
std::wstring ToCrLf(const std::wstring& s) {
    std::wstring out;
    for (size_t i = 0; i < s.size(); i++) {
        if (s[i] == L'\n' && (i == 0 || s[i - 1] != L'\r')) out += L'\r';
        out += s[i];
    }
    return out;
}

std::wstring FromCrLf(const std::wstring& s) {
    std::wstring out;
    for (wchar_t ch : s)
        if (ch != L'\r') out += ch;
    return out;
}

constexpr float kCapH = 34, kCapBtnW = 46;

// One Direct2D text box. Several can share a window: hwnd is the owning window.
struct TextBox {
    HWND hwnd = nullptr;
    D2D1_RECT_F box{};  // DIPs, client coordinates
    float padX = 12, padY = 10;
    bool multiline = true, readOnly = false, tabs = false;
    std::wstring placeholder;
    std::wstring text;  // LF line ends while editing
    size_t caret = 0, anchor = 0;
    float wantX = -1;
    Com<IDWriteTextFormat> fmt;
    Com<IDWriteTextLayout> layout;
    bool dirty = true;
    float scrollY = 0, scrollTarget = 0, contentH = 0, dragOffset = 0;
    bool focused = false, caretOn = true, selecting = false, dragThumb = false, scrollHot = false;
    struct Snap {
        std::wstring text;
        size_t caret, anchor;
    };
    std::vector<Snap> undo, redo;
    int lastEdit = 0;  // 1 typing, 2 deleting: a run of either is one undo step
};

// Size and center a helper window on the monitor under the cursor.
void PlaceHelper(HWND hwnd, PCWSTR stateName, int defW, int defH) {
    POINT pt;
    GetCursorPos(&pt);
    if (L.surf.hwnd && IsWindowVisible(L.surf.hwnd)) {
        RECT lr;
        GetWindowRect(L.surf.hwnd, &lr);
        pt = {(lr.left + lr.right) / 2, (lr.top + lr.bottom) / 2};
    }
    HMONITOR mon = MonitorFromPoint(pt, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    UINT dpi = MonitorDpi(mon);
    int cx = stateName ? GetState(StateKey(stateName, L"CX").c_str(), 0) : 0;
    int cy = stateName ? GetState(StateKey(stateName, L"CY").c_str(), 0) : 0;
    if (cx <= 0 || cy <= 0) {
        cx = MulDiv(defW, (int)dpi, 96);
        cy = MulDiv(defH, (int)dpi, 96);
    }
    RECT w = mi.rcWork;
    cx = std::min<int>(cx, w.right - w.left);
    cy = std::min<int>(cy, w.bottom - w.top);
    int x = std::clamp<int>(pt.x - cx / 2, w.left, w.right - cx), y = std::clamp<int>(pt.y - cy / 2, w.top, w.bottom - cy);
    SetWindowPos(hwnd, nullptr, x, y, cx, cy, SWP_NOZORDER | SWP_NOACTIVATE);
}

void SaveHelperSize(HWND hwnd, PCWSTR stateName) {
    RECT r;
    if (!IsWindowVisible(hwnd) || IsIconic(hwnd) || !GetWindowRect(hwnd, &r)) return;
    SetState(StateKey(stateName, L"CX").c_str(), r.right - r.left);
    SetState(StateKey(stateName, L"CY").c_str(), r.bottom - r.top);
}

struct EditorGeometry {
    D2D1_RECT_F box, view, scroll;
};

// All in DIPs. box: the bordered field; view: where text lays out; scroll: the scrollbar lane.
EditorGeometry EditorGeo(TextBox& tb) {
    EditorGeometry g;
    g.box = tb.box;
    // Multi-line boxes keep a lane on the right for the scrollbar.
    g.view = {g.box.left + tb.padX + RiceCaret_Indent(), g.box.top + tb.padY, g.box.right - (tb.multiline ? 22 : tb.padX),
              std::max(g.box.top + tb.padY + 1, g.box.bottom - tb.padY)};
    g.scroll = {g.box.right - 15, g.box.top + 6, g.box.right - 5, g.box.bottom - 6};
    return g;
}

float EdViewH(TextBox& tb) {
    auto g = EditorGeo(tb);
    return std::max(1.0f, g.view.bottom - g.view.top);
}

IDWriteTextLayout* EdLayout(TextBox& tb) {
    if (!tb.dirty && tb.layout) return tb.layout.get();
    if (!tb.fmt) return nullptr;
    auto g = EditorGeo(tb);
    float w = std::max(1.0f, g.view.right - g.view.left);
    if (FAILED(F.dw->CreateTextLayout(tb.text.c_str(), (UINT32)tb.text.size(), tb.fmt.get(), w, 1e6f,
                                      tb.layout.put())))
        return nullptr;
    DWRITE_TEXT_METRICS m{};
    tb.layout->GetMetrics(&m);
    tb.contentH = m.height;
    tb.dirty = false;
    return tb.layout.get();
}

// Left edge of the caret bar, in layout coordinates, for the caret at tb.caret whose pen x is px.
// Start of a line: bar + gap before the letter. End of a line: gap after the last letter.
// Between two letters: centred on the boundary. Next to a space: centred in the space.
float EdCaretX(TextBox& tb, IDWriteTextLayout* lay, float px) {
    float w = RiceCaret_W(), gap = RiceCaret_Gap();
    const std::wstring& t = tb.text;
    size_t pos = std::min(tb.caret, t.size());
    if (pos == 0 || t[pos - 1] == L'\n' || px < 1.0f) return px - w - gap;  // px < 1: a wrapped line starts here
    if (pos >= t.size() || t[pos] == L'\n') return px + gap;
    auto spaceMid = [&](size_t i, float& mid) {
        if (t[i] != L' ') return false;
        FLOAT x = 0, y = 0;
        DWRITE_HIT_TEST_METRICS m{};
        if (FAILED(lay->HitTestTextPosition((UINT32)i, FALSE, &x, &y, &m)) || m.width <= 0) return false;
        mid = x + m.width / 2;
        return true;
    };
    float mid = 0;
    if (spaceMid(pos - 1, mid) || spaceMid(pos, mid)) return mid - w / 2;
    return px - w / 2;
}

// Text index under a point in layout coordinates.
size_t EdHit(TextBox& tb, float x, float y) {
    auto* lay = EdLayout(tb);
    if (!lay) return 0;
    BOOL trailing = FALSE, inside = FALSE;
    DWRITE_HIT_TEST_METRICS m{};
    lay->HitTestPoint(x, y, &trailing, &inside, &m);
    size_t i = m.textPosition;
    // Past the end of a line the hit lands on its line break: stay before it, not on the next line.
    bool lineBreak = i < tb.text.size() && tb.text[i] == L'\n';
    if (trailing && !lineBreak) i += m.length;
    return std::min(i, tb.text.size());
}

D2D1_POINT_2F EdPos(TextBox& tb, size_t i, float* lineH = nullptr) {
    auto* lay = EdLayout(tb);
    if (!lay) return {0, 0};
    FLOAT x = 0, y = 0;
    DWRITE_HIT_TEST_METRICS m{};
    lay->HitTestTextPosition((UINT32)std::min(i, tb.text.size()), FALSE, &x, &y, &m);
    if (lineH) *lineH = m.height > 0 ? m.height : g_set.fontSize * 96.0f / 72.0f * 1.33f;
    return {x, y};
}

void EdLineBounds(TextBox& tb, size_t i, size_t& start, size_t& end) {
    start = 0;
    end = tb.text.size();
    auto* lay = EdLayout(tb);
    if (!lay) return;
    UINT32 n = 0;
    lay->GetLineMetrics(nullptr, 0, &n);
    std::vector<DWRITE_LINE_METRICS> lm(n);
    if (!n || FAILED(lay->GetLineMetrics(lm.data(), n, &n))) return;
    size_t s = 0;
    for (UINT32 k = 0; k < n; k++) {
        size_t e = s + lm[k].length;
        if (i < e || k + 1 == n) {
            start = s;
            end = e - lm[k].newlineLength;
            return;
        }
        s = e;
    }
}

size_t EdNext(TextBox& tb, size_t i) {
    size_t n = tb.text.size();
    if (i >= n) return n;
    if (IS_HIGH_SURROGATE(tb.text[i]) && i + 1 < n && IS_LOW_SURROGATE(tb.text[i + 1])) return i + 2;
    return i + 1;
}
size_t EdPrev(TextBox& tb, size_t i) {
    if (i == 0) return 0;
    if (i >= 2 && IS_LOW_SURROGATE(tb.text[i - 1]) && IS_HIGH_SURROGATE(tb.text[i - 2])) return i - 2;
    return i - 1;
}
int EdClass(wchar_t ch) {
    if (ch == L'\n') return 3;
    if (iswspace(ch)) return 0;
    if (iswalnum(ch) || ch == L'_') return 1;
    return 2;
}
size_t EdWordRight(TextBox& tb, size_t i) {
    size_t n = tb.text.size();
    if (i >= n) return n;
    int c = EdClass(tb.text[i]);
    if (c == 3) return i + 1;
    while (i < n && EdClass(tb.text[i]) == c) i++;
    while (i < n && EdClass(tb.text[i]) == 0) i++;
    return i;
}
size_t EdWordLeft(TextBox& tb, size_t i) {
    while (i > 0 && EdClass(tb.text[i - 1]) == 0) i--;
    if (i == 0) return 0;
    int c = EdClass(tb.text[i - 1]);
    if (c == 3) return i - 1;
    while (i > 0 && EdClass(tb.text[i - 1]) == c) i--;
    return i;
}

void EdCaretTimer(TextBox& tb) {
    UINT blink = GetCaretBlinkTime();
    tb.caretOn = true;
    if (tb.focused && blink != INFINITE && RiceCaret_BlinkOn()) SetTimer(tb.hwnd, kTimerCaret, blink ? blink : 530, nullptr);
    else KillTimer(tb.hwnd, kTimerCaret);
}

void EdScrollTo(TextBox& tb, float target, bool instant) {
    EdLayout(tb);
    float maxS = std::max(0.0f, tb.contentH - EdViewH(tb));
    tb.scrollTarget = std::clamp(target, 0.0f, maxS);
    if (instant) {
        tb.scrollY = tb.scrollTarget;
        KillTimer(tb.hwnd, kTimerScroll);
    } else if (std::fabs(tb.scrollTarget - tb.scrollY) >= 0.5f) {
        SetTimer(tb.hwnd, kTimerScroll, 15, nullptr);
    }
    tb.scrollY = std::clamp(tb.scrollY, 0.0f, maxS);
    InvalidateRect(tb.hwnd, nullptr, FALSE);
}

void EdReveal(TextBox& tb) {
    float lh = 0;
    auto p = EdPos(tb, tb.caret, &lh);
    float vh = EdViewH(tb), t = tb.scrollTarget;
    if (p.y < t) t = p.y;
    else if (p.y + lh > t + vh) t = p.y + lh - vh;
    if (t != tb.scrollTarget) EdScrollTo(tb, t, false);
}

void EdChanged(TextBox& tb) {
    tb.dirty = true;
    tb.wantX = -1;
    EdCaretTimer(tb);
    EdScrollTo(tb, tb.scrollTarget, false);  // the text may have got shorter
    EdReveal(tb);
    InvalidateRect(tb.hwnd, nullptr, FALSE);
}

void EdMove(TextBox& tb, size_t to, bool extend) {
    tb.caret = std::min(to, tb.text.size());
    if (!extend) tb.anchor = tb.caret;
    tb.wantX = -1;
    tb.lastEdit = 0;
    EdCaretTimer(tb);
    EdReveal(tb);
    InvalidateRect(tb.hwnd, nullptr, FALSE);
}

void EdReplace(TextBox& tb, const std::wstring& s, int kind) {
    if (tb.readOnly) return;
    size_t a = std::min(tb.caret, tb.anchor), b = std::max(tb.caret, tb.anchor);
    if (a == b && s.empty()) return;
    if (kind == 0 || kind != tb.lastEdit) {
        tb.undo.push_back({tb.text, tb.caret, tb.anchor});
        if (tb.undo.size() > 300) tb.undo.erase(tb.undo.begin());
    }
    tb.lastEdit = kind;
    tb.redo.clear();
    tb.text.replace(a, b - a, s);
    tb.caret = tb.anchor = a + s.size();
    EdChanged(tb);
}

void EdUndo(TextBox& tb, bool redo) {
    if (tb.readOnly) return;
    auto& from = redo ? tb.redo : tb.undo;
    auto& to = redo ? tb.undo : tb.redo;
    if (from.empty()) return;
    to.push_back({tb.text, tb.caret, tb.anchor});
    TextBox::Snap s = std::move(from.back());
    from.pop_back();
    tb.text = std::move(s.text);
    tb.caret = std::min(s.caret, tb.text.size());
    tb.anchor = std::min(s.anchor, tb.text.size());
    tb.lastEdit = 0;
    EdChanged(tb);
}

std::wstring EdSelection(TextBox& tb) {
    size_t a = std::min(tb.caret, tb.anchor), b = std::max(tb.caret, tb.anchor);
    return tb.text.substr(a, b - a);
}

void EdCopy(TextBox& tb) {
    std::wstring s = ToCrLf(EdSelection(tb));
    if (s.empty()) return;
    bool open = false;
    for (int i = 0; i < 5 && !(open = OpenClipboard(tb.hwnd)); i++) Sleep(10);
    if (!open) return;
    EmptyClipboard();
    size_t bytes = (s.size() + 1) * sizeof(wchar_t);
    if (HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, bytes)) {
        if (void* p = GlobalLock(h)) {
            memcpy(p, s.c_str(), bytes);
            GlobalUnlock(h);
            if (!SetClipboardData(CF_UNICODETEXT, h)) GlobalFree(h);
        } else {
            GlobalFree(h);
        }
    }
    CloseClipboard();
}

void EdPaste(TextBox& tb) {
    bool open = false;
    for (int i = 0; i < 5 && !(open = OpenClipboard(tb.hwnd)); i++) Sleep(10);
    if (!open) return;
    std::wstring s;
    if (HANDLE h = GetClipboardData(CF_UNICODETEXT)) {
        if (auto* p = (const wchar_t*)GlobalLock(h)) {
            s.assign(p, wcsnlen(p, GlobalSize(h) / sizeof(wchar_t)));
            GlobalUnlock(h);
        }
    }
    CloseClipboard();
    s = FromCrLf(s);
    if (!tb.multiline)
        for (auto& ch : s)
            if (ch == L'\n' || ch == L'\t') ch = L' ';
    if (!s.empty()) EdReplace(tb, s, 0);
}

void EdSelectAll(TextBox& tb) {
    tb.anchor = 0;
    tb.caret = tb.text.size();
    tb.lastEdit = 0;
    EdCaretTimer(tb);
    InvalidateRect(tb.hwnd, nullptr, FALSE);
}

// Up and Down keep the column the caret started in, like any text box.
void EdVertical(TextBox& tb, float lines, bool extend) {
    float lh = 0;
    auto p = EdPos(tb, tb.caret, &lh);
    if (tb.wantX < 0) tb.wantX = p.x;
    float x = tb.wantX;
    float y = p.y + lh / 2 + lines * lh;
    size_t to;
    if (y < 0) to = 0;
    else if (y >= tb.contentH) to = tb.text.size();
    else to = EdHit(tb, x, y);
    EdMove(tb, to, extend);
    tb.wantX = x;
}

void EdDragTo(TextBox& tb, float x, float y) {
    auto g = EditorGeo(tb);
    size_t i = EdHit(tb, x - g.view.left, y - g.view.top + tb.scrollY);
    if (i != tb.caret) {
        tb.caret = i;
        EdCaretTimer(tb);
        InvalidateRect(tb.hwnd, nullptr, FALSE);
    }
}

bool EdScrollable(TextBox& tb) {
    EdLayout(tb);
    return tb.contentH > EdViewH(tb) + 0.5f;
}

D2D1_RECT_F EdThumb(TextBox& tb, const EditorGeometry& g) {
    float vh = EdViewH(tb), trackH = g.scroll.bottom - g.scroll.top;
    float thumbH = std::min(trackH, std::max(28.0f, trackH * vh / std::max(vh, tb.contentH)));
    float maxS = std::max(1.0f, tb.contentH - vh);
    float top = g.scroll.top + (trackH - thumbH) * std::clamp(tb.scrollY / maxS, 0.0f, 1.0f);
    return {g.scroll.left, top, g.scroll.right, top + thumbH};
}

void EdPlaceIme(TextBox& tb) {
    HIMC imc = ImmGetContext(tb.hwnd);
    if (!imc) return;
    auto g = EditorGeo(tb);
    float s = GetDpiForWindow(tb.hwnd) / 96.0f, lh = 0;
    auto p = EdPos(tb, tb.caret, &lh);
    COMPOSITIONFORM cf{};
    cf.dwStyle = CFS_POINT;
    cf.ptCurrentPos = {(LONG)((g.view.left + p.x) * s), (LONG)((g.view.top + p.y - tb.scrollY) * s)};
    ImmSetCompositionWindow(imc, &cf);
    ImmReleaseContext(tb.hwnd, imc);
}

void EdContextMenu(TextBox& tb, POINT screen) {
    bool sel = tb.caret != tb.anchor;
    std::vector<UiMenuItem> items{
        MI(1, L"Undo", 0xE7A7, L"Ctrl+Z", !tb.readOnly && !tb.undo.empty()),
        MI(2, L"Redo", 0xE7A6, L"Ctrl+Y", !tb.readOnly && !tb.redo.empty()),
        MSep(),
        MI(3, L"Cut", 0xE8C6, L"Ctrl+X", !tb.readOnly && sel),
        MI(4, L"Copy", kGlyphCopy, L"Ctrl+C", sel),
        MI(5, L"Paste", kGlyphPaste, L"Ctrl+V", !tb.readOnly && IsClipboardFormatAvailable(CF_UNICODETEXT) != FALSE),
        MSep(),
        MI(6, L"Select all", 0xE8B3, L"Ctrl+A", !tb.text.empty()),
    };
    switch (RunMenu(items, screen, tb.hwnd)) {
        case 1: EdUndo(tb, false); break;
        case 2: EdUndo(tb, true); break;
        case 3: EdCopy(tb); EdReplace(tb, L"", 0); break;
        case 4: EdCopy(tb); break;
        case 5: EdPaste(tb); break;
        case 6: EdSelectAll(tb); break;
    }
    SetFocus(tb.hwnd);
}

bool EdKey(TextBox& tb, WPARAM vk) {
    bool ctrl = GetKeyState(VK_CONTROL) < 0, shift = GetKeyState(VK_SHIFT) < 0;
    size_t a = std::min(tb.caret, tb.anchor), b = std::max(tb.caret, tb.anchor);
    bool sel = a != b;
    size_t ls = 0, le = 0;
    switch (vk) {
        case VK_LEFT:
            if (sel && !shift) EdMove(tb, a, false);
            else EdMove(tb, ctrl ? EdWordLeft(tb, tb.caret) : EdPrev(tb, tb.caret), shift);
            return true;
        case VK_RIGHT:
            if (sel && !shift) EdMove(tb, b, false);
            else EdMove(tb, ctrl ? EdWordRight(tb, tb.caret) : EdNext(tb, tb.caret), shift);
            return true;
        case VK_UP:
            if (ctrl) EdScrollTo(tb, tb.scrollTarget - EdViewH(tb) / 8, false);
            else EdVertical(tb, -1, shift);
            return true;
        case VK_DOWN:
            if (ctrl) EdScrollTo(tb, tb.scrollTarget + EdViewH(tb) / 8, false);
            else EdVertical(tb, 1, shift);
            return true;
        case VK_PRIOR:
        case VK_NEXT: {
            float lh = 0;
            EdPos(tb, tb.caret, &lh);
            float lines = std::max(1.0f, std::floor(EdViewH(tb) / lh) - 1) * (vk == VK_PRIOR ? -1 : 1);
            EdScrollTo(tb, tb.scrollTarget + lines * lh, false);
            EdVertical(tb, lines, shift);
            return true;
        }
        case VK_HOME:
            EdLineBounds(tb, tb.caret, ls, le);
            EdMove(tb, ctrl ? 0 : ls, shift);
            return true;
        case VK_END:
            EdLineBounds(tb, tb.caret, ls, le);
            EdMove(tb, ctrl ? tb.text.size() : le, shift);
            return true;
        case VK_BACK:
            if (tb.readOnly) return true;
            if (!sel) tb.anchor = ctrl ? EdWordLeft(tb, tb.caret) : EdPrev(tb, tb.caret);
            EdReplace(tb, L"", 2);
            return true;
        case VK_DELETE:
            if (tb.readOnly) return true;
            if (shift && sel) {
                EdCopy(tb);
                EdReplace(tb, L"", 0);
                return true;
            }
            if (!sel) tb.anchor = ctrl ? EdWordRight(tb, tb.caret) : EdNext(tb, tb.caret);
            EdReplace(tb, L"", 2);
            return true;
        case VK_INSERT:
            if (ctrl) EdCopy(tb);
            else if (shift) EdPaste(tb);
            return true;
        case VK_ESCAPE:
            PostMessageW(tb.hwnd, WM_COMMAND, IDCANCEL, 0);
            return true;
        case VK_RETURN:
            if (ctrl || !tb.multiline) {
                PostMessageW(tb.hwnd, WM_COMMAND, IDOK, 0);
                return true;
            }
            return false;  // WM_CHAR inserts the line break
    }
    if (!ctrl) return false;
    switch (vk) {
        case 'A': EdSelectAll(tb); return true;
        case 'C': EdCopy(tb); return true;
        case 'X':
            if (sel && !tb.readOnly) {
                EdCopy(tb);
                EdReplace(tb, L"", 0);
            }
            return true;
        case 'V': EdPaste(tb); return true;
        case 'Z': EdUndo(tb, shift); return true;
        case 'Y': EdUndo(tb, true); return true;
        case 'S': PostMessageW(tb.hwnd, WM_COMMAND, IDOK, 0); return true;
    }
    return false;
}


void PaintTextBox(Ctx& c, TextBox& tb) {
    auto g = EditorGeo(tb);
    // Only a light crust tint: the field stays on the same blur as the title bar and the body,
    // and the ring separates it.
    float rad = 8;
    c.rt->FillRoundedRectangle({g.box, rad, rad}, c.B(mocha::crust, 0.30f));
    c.Glow(g.box, rad, 0, tb.focused ? 0.85f : 0.35f);
    auto* lay = EdLayout(tb);
    if (!lay) return;
    float ox = g.view.left, oy = g.view.top - tb.scrollY;
    c.rt->PushAxisAlignedClip({g.box.left + 2, g.box.top + 3, tb.multiline ? g.scroll.left - 1 : g.box.right - 2,
                               g.box.bottom - 3},
                              D2D1_ANTIALIAS_MODE_ALIASED);
    size_t a = std::min(tb.caret, tb.anchor), b = std::max(tb.caret, tb.anchor);
    if (a != b) {
        UINT32 n = 0;
        lay->HitTestTextRange((UINT32)a, (UINT32)(b - a), ox, oy, nullptr, 0, &n);
        std::vector<DWRITE_HIT_TEST_METRICS> ms(n);
        if (n && SUCCEEDED(lay->HitTestTextRange((UINT32)a, (UINT32)(b - a), ox, oy, ms.data(), n, &n))) {
            for (UINT32 k = 0; k < n; k++) {
                const auto& m = ms[k];
                float w = std::max(m.width, 4.0f);  // a selected line break still shows a sliver
                c.rt->FillRectangle({m.left, m.top, m.left + w, m.top + m.height},
                                    c.BRef(g_set.accentColor, tb.focused ? 0.38f : 0.22f));
            }
        }
    }
    if (tb.text.empty())
        c.Text(tb.placeholder, tb.fmt.get(),
               {ox, oy, g.view.right, oy + 200}, mocha::overlay1);
    c.rt->DrawTextLayout({ox, oy}, lay, c.B(mocha::text), D2D1_DRAW_TEXT_OPTIONS_NONE);
    if (tb.focused && !tb.readOnly && tb.caret == tb.anchor && (tb.caretOn || !RiceCaret_BlinkOn())) {
        float lh = 0;
        auto p = EdPos(tb, tb.caret, &lh);
        float x = ox + EdCaretX(tb, lay, p.x);
        float capT, capB;
        RiceCaret_Span(oy + p.y + lh / 2, tb.fmt ? tb.fmt->GetFontSize() : lh / 1.33f, lh, capT, capB);
        RiceCaret_Draw(c.rt, x, capT, capB);
    }
    c.rt->PopAxisAlignedClip();
    // Scrollbar: the list's thin rounded thumb, wider with a track on hover, accent while dragged.
    if (tb.multiline && EdScrollable(tb)) {
        bool hot = tb.scrollHot || tb.dragThumb;
        float wdt = hot ? 6.0f : 4.0f, cx = (g.scroll.left + g.scroll.right) / 2;
        D2D1_RECT_F track{cx - wdt / 2, g.scroll.top, cx + wdt / 2, g.scroll.bottom};
        if (hot) c.rt->FillRoundedRectangle({track, wdt / 2, wdt / 2}, c.B(mocha::surface0, 0.9f));
        auto th = EdThumb(tb, g);
        D2D1_RECT_F thumb{track.left, th.top, track.right, th.bottom};
        float ta = (tb.dragThumb || hot) ? 1.0f : 0.7f;
        auto tg = c.Gradient({thumb.left, thumb.top}, {thumb.left, thumb.bottom}, D2DColorRef(g_set.accentColor, ta),
                             D2DColorRef(g_set.accentColor2, ta));
        if (tg) {
            c.rt->FillRoundedRectangle({thumb, wdt / 2, wdt / 2}, tg.get());
        } else {
            auto* brush = tb.dragThumb ? c.BRef(g_set.accentColor2) : hot ? c.BRef(g_set.accentColor) : c.B(mocha::overlay1);
            c.rt->FillRoundedRectangle({thumb, wdt / 2, wdt / 2}, brush);
        }
    }
}


Com<IDWriteTextFormat> BoxFormat() {
    auto f = MakeFormat(T.family, g_set.fontSize * 96.0f / 72.0f, (DWRITE_FONT_WEIGHT)BaseWeight(), true,
                        DWRITE_TEXT_ALIGNMENT_LEADING, false);
    if (f) {
        float tab = MeasureText(L"    ", f.get());
        if (tab > 0) f->SetIncrementalTabStop(tab);
    }
    return f;
}

float LineHeight(IDWriteTextFormat* f) {
    Com<IDWriteTextLayout> l;
    DWRITE_TEXT_METRICS m{};
    if (f && SUCCEEDED(F.dw->CreateTextLayout(L"Hg", 2, f, 1000, 1000, l.put())) && SUCCEEDED(l->GetMetrics(&m)))
        return m.height;
    return 18;
}

// The line box carries the descender gap, so centring it leaves the letters low. This is the y
// shift that puts the capital letters' ink in the middle of a layout box of height h.
float InkShift(IDWriteTextFormat* f, float h) {
    Com<IDWriteTextLayout> cap;
    DWRITE_OVERHANG_METRICS o{};
    if (FAILED(F.dw->CreateTextLayout(L"H", 1, f, 1000, h, cap.put())) || FAILED(cap->GetOverhangMetrics(&o)))
        return 0;
    return std::round(h / 2 - (-o.top + h + o.bottom) / 2);
}

// One line of text, capital ink centred in r. Starts at r.left, or is centred in r.
void DrawLine(Ctx& c, const std::wstring& s, IDWriteTextFormat* f, const D2D1_RECT_F& r, UINT32 color, float a,
              bool centre) {
    float h = r.bottom - r.top, w = r.right - r.left;
    if (s.empty() || h <= 0 || w <= 0) return;
    Com<IDWriteTextLayout> lay;
    if (FAILED(F.dw->CreateTextLayout(s.c_str(), (UINT32)s.size(), f, w, h, lay.put()))) return;
    lay->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    float x = r.left;
    if (centre) {
        DWRITE_TEXT_METRICS m{};
        lay->GetMetrics(&m);
        x = std::round(r.left + (w - m.widthIncludingTrailingWhitespace) / 2);
    }
    c.rt->PushAxisAlignedClip(r, D2D1_ANTIALIAS_MODE_ALIASED);
    c.rt->DrawTextLayout({x, r.top + InkShift(f, h)}, lay.get(), c.B(color, a), D2D1_DRAW_TEXT_OPTIONS_NONE);
    c.rt->PopAxisAlignedClip();
}

enum FormButtonKind { kFormPush, kFormPrimary, kFormCheck, kFormDrop, kFormDanger };

struct FormButton {
    int id = 0;
    std::wstring text;
    int kind = kFormPush;
    bool checked = false;
    D2D1_RECT_F rect{};
};

// A self-drawn helper window. Items are the text boxes, then the buttons; order is the Tab order.
struct Form {
    HWND hwnd = nullptr;
    Surface surf;
    PCWSTR stateName = nullptr;
    float minW = 360, minH = 260;
    bool dialog = false;  // fixed size, close button only
    int capHot = -1, capDown = -1;  // 0 minimize, 1 maximize, 2 close
    bool active = true, tracking = false, hasFocus = false;
    std::vector<TextBox*> boxes;
    std::vector<FormButton> buttons;
    std::vector<std::pair<std::wstring, D2D1_RECT_F>> labels;
    std::vector<int> order;
    int hotBtn = -1, downBtn = -1;
    int focus = 0;
    TextBox* captured = nullptr;  // drag-selecting, or dragging its scroll thumb
    virtual ~Form() = default;
    virtual void Fonts() = 0;
    virtual void Layout(float w, float h) = 0;
    virtual void Command(int id) = 0;
    virtual void Destroyed() = 0;
    virtual void PaintExtra(Ctx&, float, float) {}
    int Count() const { return (int)(boxes.size() + buttons.size()); }
    TextBox* FocusBox() { return focus >= 0 && focus < (int)boxes.size() ? boxes[(size_t)focus] : nullptr; }
    float Width() {
        RECT rc{};
        GetClientRect(hwnd, &rc);
        return rc.right / surf.Scale();
    }
};

void SyncFocus(Form& f) {
    TextBox* on = nullptr;
    for (size_t i = 0; i < f.boxes.size(); i++) {
        f.boxes[i]->focused = f.hasFocus && f.focus == (int)i;
        if (f.boxes[i]->focused) on = f.boxes[i];
    }
    if (on) EdCaretTimer(*on);
    else KillTimer(f.hwnd, kTimerCaret);
    InvalidateRect(f.hwnd, nullptr, FALSE);
}

void SetFormFocus(Form& f, int item) {
    if (f.Count() == 0) return;
    f.focus = std::clamp(item, 0, f.Count() - 1);
    SyncFocus(f);
}

void StepFocus(Form& f, int dir) {
    std::vector<int> order = f.order;
    if (order.empty())
        for (int i = 0; i < f.Count(); i++) order.push_back(i);
    int at = 0;
    for (size_t i = 0; i < order.size(); i++)
        if (order[i] == f.focus) at = (int)i;
    int n = (int)order.size();
    SetFormFocus(f, order[(size_t)((at + dir + n) % n)]);
}

D2D1_RECT_F CapButton(float w, int i) {
    float x = w - (3 - i) * kCapBtnW - 4;
    return {x, 0, x + kCapBtnW, kCapH};
}

int CapButtonAt(Form& f, float w, float x, float y) {
    if (y < 0 || y >= kCapH) return -1;
    for (int i = f.dialog ? 2 : 0; i < 3; i++)
        if (In(CapButton(w, i), x, y)) return i;
    return -1;
}

int FormButtonAt(Form& f, float x, float y) {
    for (size_t i = 0; i < f.buttons.size(); i++)
        if (In(f.buttons[i].rect, x, y)) return (int)i;
    return -1;
}

int FormBoxAt(Form& f, float x, float y) {
    for (size_t i = 0; i < f.boxes.size(); i++)
        if (In(f.boxes[i]->box, x, y)) return (int)i;
    return -1;
}

// Title and the three round window buttons. No band fill: the bar is the body's own blur. The
// title is centred on the whole window width every paint, so it stays put through maximize,
// restore and any resize; it only moves left when it would run into the buttons.
void PaintCaption(Ctx& c, Form& f, float w) {
    float mid = kCapH / 2;
    WCHAR title[64]{};
    GetWindowTextW(f.hwnd, title, 64);
    std::wstring t = title;
    float tw = c.TextWidth(t, T.ui.get());
    float total = 16 + 8 + tw;
    float x = std::round((w - total) / 2);
    x = std::max(12.0f, std::min(x, w - 3 * kCapBtnW - 8 - total));
    float a = f.active ? 1.0f : 0.6f;
    D2D1_RECT_F mark{x, mid - 8, x + 16, mid + 8};
    auto g = c.Gradient({mark.left, mark.top}, {mark.right, mark.bottom}, D2DColor(mocha::blue, a),
                        D2DColor(mocha::mauve, a));
    if (g) c.rt->FillRoundedRectangle({mark, 4, 4}, g.get());
    c.rt->DrawText(&kGlyphPaste, 1, T.iconSmall.get(), {mark.left, mark.top + 2, mark.right, mark.bottom},
                   c.B(mocha::crust, a), D2D1_DRAW_TEXT_OPTIONS_NONE);
    DrawLine(c, t, T.ui.get(), {x + 24, 0, x + 24 + tw + 4, kCapH}, f.active ? mocha::text : mocha::overlay1);
    const UINT32 colors[3] = {mocha::yellow, mocha::green, mocha::red};
    for (int i = f.dialog ? 2 : 0; i < 3; i++) {
        D2D1_RECT_F b = CapButton(w, i);
        float cx = (b.left + b.right) / 2, cy = mid;
        bool hot = f.capHot == i || f.capDown == i;
        float r = hot ? 7.5f : 7.0f;
        float ca = f.capDown == i ? 0.8f : (f.active || hot ? 1.0f : 0.45f);
        c.rt->FillEllipse(D2D1::Ellipse({cx, cy}, r, r), c.B(colors[i], ca));
        if (!hot) continue;
        auto* ink = c.B(mocha::crust, 0.8f);
        float k = 3.2f, sw = 1.4f;
        if (i == 0) {
            c.rt->DrawLine({cx - k, cy}, {cx + k, cy}, ink, sw);
        } else if (i == 1) {
            if (IsZoomed(f.hwnd)) {
                c.rt->DrawRectangle({cx - k + 1, cy - k + 1, cx + k - 1, cy + k - 1}, ink, sw);
            } else {
                c.rt->DrawLine({cx - k, cy}, {cx + k, cy}, ink, sw);
                c.rt->DrawLine({cx, cy - k}, {cx, cy + k}, ink, sw);
            }
        } else {
            float d = k - 0.4f;
            c.rt->DrawLine({cx - d, cy - d}, {cx + d, cy + d}, ink, sw);
            c.rt->DrawLine({cx - d, cy + d}, {cx + d, cy - d}, ink, sw);
        }
    }
}

void PaintFormButton(Ctx& c, Form& f, int i) {
    auto& b = f.buttons[(size_t)i];
    bool hot = f.hotBtn == i && (f.downBtn < 0 || f.downBtn == i);
    bool down = f.downBtn == i && hot;
    bool focused = f.hasFocus && f.focus == (int)f.boxes.size() + i;
    D2D1_RECT_F r = b.rect;
    switch (b.kind) {
        case kFormPrimary: {
            float rad = 6;
            auto g = c.Accent(r, down ? 0.72f : hot ? 1.0f : 0.86f);
            if (g) c.rt->FillRoundedRectangle({r, rad, rad}, g.get());
            if (focused) c.Glow(Inset(r, -3, -3), rad + 3, 0, 0.85f, 1.5f);
            DrawLine(c, b.text, T.uiBold.get(), r, mocha::crust, 1, true);
            break;
        }
        case kFormPush: {
            float rad = 6;
            c.rt->FillRoundedRectangle({r, rad, rad}, c.B(mocha::surface0, down ? 0.85f : 0.55f));
            c.Glow(r, rad, hot ? 0.16f : 0, hot || focused ? 0.85f : 0.30f, focused ? 1.5f : 1);
            DrawLine(c, b.text, T.uiBold.get(), r, mocha::text, 1, true);
            break;
        }
        case kFormCheck: {
            float s = 18, cy = std::round((r.top + r.bottom) / 2);
            D2D1_RECT_F box{r.left + 2, cy - s / 2, r.left + 2 + s, cy + s / 2};
            if (b.checked) {
                auto g = c.Accent(box, down ? 0.75f : 1.0f);
                if (g) c.rt->FillRoundedRectangle({box, 5, 5}, g.get());
                c.rt->DrawText(&kGlyphCheck, 1, T.iconSmall.get(), box, c.B(mocha::crust),
                               D2D1_DRAW_TEXT_OPTIONS_NONE);
                if (hot || focused) c.Glow(Inset(box, -2, -2), 7, 0, 0.85f);
            } else {
                c.rt->FillRoundedRectangle({box, 5, 5}, c.B(mocha::crust, 0.30f));
                c.Glow(box, 5, hot ? 0.16f : 0, hot || focused ? 0.85f : 0.45f);
            }
            DrawLine(c, b.text, T.ui.get(), {box.right + 10, r.top, r.right, r.bottom},
                     hot || focused ? mocha::text : mocha::subtext1);
            break;
        }
        case kFormDanger: {
            float rad = 6;
            c.rt->FillRoundedRectangle({r, rad, rad}, c.B(mocha::red, down ? 0.72f : hot ? 1.0f : 0.86f));
            if (focused) c.Glow(Inset(r, -3, -3), rad + 3, 0, 0.85f, 1.5f);
            DrawLine(c, b.text, T.uiBold.get(), r, mocha::crust, 1, true);
            break;
        }
        case kFormDrop: {
            float rad = 8;
            c.rt->FillRoundedRectangle({r, rad, rad}, c.B(mocha::crust, 0.30f));
            c.Glow(r, rad, hot ? 0.10f : 0, hot || focused ? 0.85f : 0.35f);
            DrawLine(c, b.text, T.ui.get(), {r.left + 12, r.top, r.right - 34, r.bottom}, mocha::text);
            wchar_t chev = 0xE70D;
            c.rt->DrawText(&chev, 1, T.iconSmall.get(), {r.right - 32, r.top, r.right - 12, r.bottom},
                           hot ? c.BRef(g_set.accentColor) : c.B(mocha::overlay1), D2D1_DRAW_TEXT_OPTIONS_NONE);
            break;
        }
    }
}

void FormClientDips(Form& f, float& w, float& h) {
    RECT rc{};
    GetClientRect(f.hwnd, &rc);
    float s = f.surf.Scale();
    w = rc.right / s;
    h = rc.bottom / s;
}

void ActivateFormButton(Form& f, int i) {
    auto& b = f.buttons[(size_t)i];
    SetFormFocus(f, (int)f.boxes.size() + i);
    if (b.kind == kFormCheck) {
        b.checked = !b.checked;
        InvalidateRect(f.hwnd, nullptr, FALSE);
        return;
    }
    f.Command(b.id);  // may destroy the window and the form
}

LRESULT CALLBACK FormProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_NCCREATE) {
        auto* nf = (Form*)((CREATESTRUCTW*)lp)->lpCreateParams;
        SetWindowLongPtrW(hwnd, GWLP_USERDATA, (LONG_PTR)nf);
        if (nf) {
            nf->hwnd = nf->surf.hwnd = hwnd;
            for (auto* tb : nf->boxes) tb->hwnd = hwnd;
        }
    }
    auto* fp = (Form*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
    if (!fp) return DefWindowProcW(hwnd, msg, wp, lp);
    Form& f = *fp;
    auto dip = [&](LPARAM l, float& x, float& y) {
        float s = f.surf.Scale();
        x = GET_X_LPARAM(l) / s;
        y = GET_Y_LPARAM(l) / s;
    };
    switch (msg) {
        case WM_CREATE:
            f.Fonts();
            return 0;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (f.surf.Ensure()) {
                float w, h;
                FormClientDips(f, w, h);
                auto* rt = f.surf.rt.get();
                rt->BeginDraw();
                Ctx c(rt);
                PaintFrame(c, w, h, false);
                PaintCaption(c, f, w);
                for (auto& [text, r] : f.labels) DrawLine(c, text, T.ui.get(), r, mocha::subtext0);
                f.PaintExtra(c, w, h);
                for (auto* tb : f.boxes) PaintTextBox(c, *tb);
                for (size_t i = 0; i < f.buttons.size(); i++) PaintFormButton(c, f, (int)i);
                if (rt->EndDraw() == D2DERR_RECREATE_TARGET) f.surf.Discard();
            }
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_NCCALCSIZE:
            // No system title bar (a darker solid band): the client starts at the top edge and the
            // title is drawn on the blur. Side and bottom frames stay for resizing.
            if (wp) {
                auto* nc = (NCCALCSIZE_PARAMS*)lp;
                LONG top = nc->rgrc[0].top;
                LRESULT r = DefWindowProcW(hwnd, msg, wp, lp);
                nc->rgrc[0].top = top;
                if (IsZoomed(hwnd)) {
                    UINT dpi = GetDpiForWindow(hwnd);
                    nc->rgrc[0].top +=
                        GetSystemMetricsForDpi(SM_CYSIZEFRAME, dpi) + GetSystemMetricsForDpi(SM_CXPADDEDBORDER, dpi);
                }
                return r;
            }
            break;
        case WM_NCHITTEST: {
            LRESULT def = DefWindowProcW(hwnd, msg, wp, lp);
            if (f.dialog && def >= HTLEFT && def <= HTBOTTOMRIGHT) return HTBORDER;
            if (def != HTCLIENT) return def;
            POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
            ScreenToClient(hwnd, &pt);
            UINT dpi = GetDpiForWindow(hwnd);
            RECT rc;
            GetClientRect(hwnd, &rc);
            int frame = GetSystemMetricsForDpi(SM_CYSIZEFRAME, dpi) + GetSystemMetricsForDpi(SM_CXPADDEDBORDER, dpi);
            if (!IsZoomed(hwnd) && !f.dialog && pt.y < frame)
                return pt.x < frame * 2 ? HTTOPLEFT : pt.x >= rc.right - frame * 2 ? HTTOPRIGHT : HTTOP;
            float s = dpi / 96.0f, x = pt.x / s, y = pt.y / s;
            if (y < kCapH) return CapButtonAt(f, rc.right / s, x, y) >= 0 ? HTCLIENT : HTCAPTION;
            return HTCLIENT;
        }
        case WM_GETMINMAXINFO: {
            float s = GetDpiForWindow(hwnd) / 96.0f;
            auto* mm = (MINMAXINFO*)lp;
            mm->ptMinTrackSize = {(LONG)(f.minW * s), (LONG)(f.minH * s)};
            if (f.dialog) mm->ptMaxTrackSize = mm->ptMinTrackSize;
            return 0;
        }
        case WM_ACTIVATE:
            f.active = LOWORD(wp) != WA_INACTIVE;
            InvalidateRect(hwnd, nullptr, FALSE);
            break;
        case WM_SETFOCUS:
            f.hasFocus = true;
            SyncFocus(f);
            return 0;
        case WM_KILLFOCUS:
            f.hasFocus = false;
            SyncFocus(f);
            return 0;
        case WM_SYSKEYDOWN:
            if (wp == VK_F4 && f.dialog) {
                f.Command(IDCANCEL);
                return 0;
            }
            break;
        case WM_KEYDOWN: {
            bool ctrl = GetKeyState(VK_CONTROL) < 0, shift = GetKeyState(VK_SHIFT) < 0;
            if (wp == VK_ESCAPE) {
                f.Command(IDCANCEL);
                return 0;
            }
            TextBox* tb = f.FocusBox();
            if (wp == VK_TAB && !(tb && tb->tabs && !ctrl)) {
                StepFocus(f, shift ? -1 : 1);
                return 0;
            }
            if (tb) {
                if (EdKey(*tb, wp)) return 0;
                break;
            }
            int bi = f.focus - (int)f.boxes.size();
            if (bi < 0 || bi >= (int)f.buttons.size()) break;
            if (wp == VK_RETURN || wp == VK_SPACE) {
                ActivateFormButton(f, bi);
                return 0;
            }
            if (wp == VK_LEFT || wp == VK_UP) StepFocus(f, -1);
            else if (wp == VK_RIGHT || wp == VK_DOWN) StepFocus(f, 1);
            else if (ctrl && wp == 'S') f.Command(IDOK);
            return 0;
        }
        case WM_CHAR: {
            TextBox* tb = f.FocusBox();
            if (!tb || tb->readOnly) return 0;
            wchar_t ch = (wchar_t)wp;
            if (ch == L'\r') {
                if (tb->multiline) EdReplace(*tb, L"\n", 0);
            } else if (ch == L'\t') {
                if (tb->tabs) EdReplace(*tb, L"\t", 1);
            } else if (ch >= 0x20 && ch != 0x7F) {
                EdReplace(*tb, std::wstring(1, ch), ch == L' ' ? 0 : 1);
            }
            return 0;
        }
        case WM_IME_STARTCOMPOSITION:
            if (TextBox* tb = f.FocusBox()) EdPlaceIme(*tb);
            break;
        case WM_SETCURSOR:
            if ((HWND)wp == hwnd && LOWORD(lp) == HTCLIENT) {
                POINT pt;
                GetCursorPos(&pt);
                ScreenToClient(hwnd, &pt);
                float s = f.surf.Scale(), x = pt.x / s, y = pt.y / s;
                bool beam = false;
                int k = FormBoxAt(f, x, y);
                if (k >= 0 && !f.captured) {
                    TextBox& tb = *f.boxes[(size_t)k];
                    auto g = EditorGeo(tb);
                    beam = !(tb.multiline && EdScrollable(tb) && In(g.scroll, x, y));
                } else if (f.captured && f.captured->selecting) {
                    beam = true;
                }
                SetCursor(LoadCursorW(nullptr, beam ? IDC_IBEAM : IDC_ARROW));
                return TRUE;
            }
            break;
        case WM_LBUTTONDOWN:
        case WM_LBUTTONDBLCLK: {
            float x, y;
            dip(lp, x, y);
            float w, h;
            FormClientDips(f, w, h);
            int cb = CapButtonAt(f, w, x, y);
            if (cb >= 0) {
                f.capDown = cb;
                SetCapture(hwnd);
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            int bi = FormButtonAt(f, x, y);
            if (bi >= 0) {
                SetFocus(hwnd);
                f.downBtn = f.hotBtn = bi;
                SetFormFocus(f, (int)f.boxes.size() + bi);
                SetCapture(hwnd);
                return 0;
            }
            int k = FormBoxAt(f, x, y);
            if (k < 0) break;
            SetFocus(hwnd);
            SetFormFocus(f, k);
            TextBox& tb = *f.boxes[(size_t)k];
            auto g = EditorGeo(tb);
            if (tb.multiline && EdScrollable(tb) && In(g.scroll, x, y)) {
                auto th = EdThumb(tb, g);
                if (y >= th.top && y < th.bottom) {
                    tb.dragThumb = true;
                    tb.dragOffset = y - th.top;
                    f.captured = &tb;
                    SetCapture(hwnd);
                } else {
                    EdScrollTo(tb, tb.scrollTarget + (y < th.top ? -1 : 1) * EdViewH(tb) * 0.9f, false);
                }
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            size_t i = EdHit(tb, x - g.view.left, y - g.view.top + tb.scrollY);
            if (msg == WM_LBUTTONDBLCLK) {
                size_t n = tb.text.size(), s = i, e = i;
                size_t at = (i < n && tb.text[i] != L'\n') ? i : (i > 0 ? i - 1 : 0);
                if (n && tb.text[at] != L'\n') {
                    int cls = EdClass(tb.text[at]);
                    s = at;
                    e = at + 1;
                    while (s > 0 && EdClass(tb.text[s - 1]) == cls) s--;
                    while (e < n && EdClass(tb.text[e]) == cls) e++;
                }
                tb.anchor = s;
                tb.caret = e;
                tb.lastEdit = 0;
                EdCaretTimer(tb);
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            EdMove(tb, i, GetKeyState(VK_SHIFT) < 0);
            tb.selecting = true;
            f.captured = &tb;
            SetCapture(hwnd);
            SetTimer(hwnd, kTimerDrag, 30, nullptr);
            return 0;
        }
        case WM_MOUSEMOVE: {
            float x, y;
            dip(lp, x, y);
            if (TextBox* tb = f.captured) {
                auto g = EditorGeo(*tb);
                if (tb->dragThumb) {
                    auto th = EdThumb(*tb, g);
                    float travel = std::max(1.0f, (g.scroll.bottom - g.scroll.top) - (th.bottom - th.top));
                    float frac = (y - tb->dragOffset - g.scroll.top) / travel;
                    EdScrollTo(*tb, frac * std::max(0.0f, tb->contentH - EdViewH(*tb)), true);
                } else if (tb->selecting) {
                    EdDragTo(*tb, x, y);
                }
                return 0;
            }
            float w, h;
            FormClientDips(f, w, h);
            bool repaint = false;
            int cap = f.downBtn >= 0 ? -1 : CapButtonAt(f, w, x, y);
            if (cap != f.capHot) {
                f.capHot = cap;
                repaint = true;
            }
            int bi = FormButtonAt(f, x, y);
            if (bi != f.hotBtn) {
                f.hotBtn = bi;
                repaint = true;
            }
            for (auto* tb : f.boxes) {
                bool hot = f.capDown < 0 && f.downBtn < 0 && tb->multiline && EdScrollable(*tb) &&
                           In(EditorGeo(*tb).scroll, x, y);
                if (hot != tb->scrollHot) {
                    tb->scrollHot = hot;
                    repaint = true;
                }
            }
            if (repaint) InvalidateRect(hwnd, nullptr, FALSE);
            if (!f.tracking) {
                TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
                f.tracking = TrackMouseEvent(&tme) != FALSE;
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            f.tracking = false;
            f.capHot = f.hotBtn = -1;
            for (auto* tb : f.boxes) tb->scrollHot = false;
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_LBUTTONUP: {
            int down = f.capDown, bd = f.downBtn;
            float x, y;
            dip(lp, x, y);
            float w, h;
            FormClientDips(f, w, h);
            if (GetCapture() == hwnd) ReleaseCapture();
            if (down >= 0 && CapButtonAt(f, w, x, y) == down) {
                if (down == 0) ShowWindow(hwnd, SW_MINIMIZE);
                else if (down == 1) ShowWindow(hwnd, IsZoomed(hwnd) ? SW_RESTORE : SW_MAXIMIZE);
                else PostMessageW(hwnd, WM_CLOSE, 0, 0);
                return 0;
            }
            if (bd >= 0 && FormButtonAt(f, x, y) == bd) ActivateFormButton(f, bd);  // may destroy f
            return 0;
        }
        case WM_CAPTURECHANGED:
            f.capDown = f.downBtn = -1;
            if (TextBox* tb = f.captured) {
                tb->selecting = tb->dragThumb = false;
                f.captured = nullptr;
                KillTimer(hwnd, kTimerDrag);
            }
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_MOUSEWHEEL: {
            POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
            ScreenToClient(hwnd, &pt);
            float s = f.surf.Scale();
            int k = FormBoxAt(f, pt.x / s, pt.y / s);
            TextBox* tb = k >= 0 ? f.boxes[(size_t)k] : f.FocusBox();
            if (!tb) return 0;
            UINT lines = 3;
            SystemParametersInfoW(SPI_GETWHEELSCROLLLINES, 0, &lines, 0);
            float lh = 0;
            EdPos(*tb, 0, &lh);
            float step = lines == WHEEL_PAGESCROLL ? EdViewH(*tb) : std::max(1u, lines) * lh;
            EdScrollTo(*tb, tb->scrollTarget - GET_WHEEL_DELTA_WPARAM(wp) / 120.0f * step, false);
            return 0;
        }
        case WM_RBUTTONUP: {
            float x, y;
            dip(lp, x, y);
            int k = FormBoxAt(f, x, y);
            if (k < 0) break;
            SetFocus(hwnd);
            SetFormFocus(f, k);
            TextBox& tb = *f.boxes[(size_t)k];
            auto g = EditorGeo(tb);
            size_t i = EdHit(tb, x - g.view.left, y - g.view.top + tb.scrollY);
            size_t a = std::min(tb.caret, tb.anchor), b = std::max(tb.caret, tb.anchor);
            if (i < a || i > b) EdMove(tb, i, false);
            POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
            ClientToScreen(hwnd, &pt);
            EdContextMenu(tb, pt);
            return 0;
        }
        case WM_TIMER:
            if (wp == kTimerScroll) {
                bool moving = false;
                for (auto* tb : f.boxes) {
                    float d = tb->scrollTarget - tb->scrollY;
                    if (std::fabs(d) < 0.5f) {
                        tb->scrollY = tb->scrollTarget;
                    } else {
                        tb->scrollY += d * 0.35f;
                        moving = true;
                    }
                }
                if (!moving) KillTimer(hwnd, kTimerScroll);
                InvalidateRect(hwnd, nullptr, FALSE);
            } else if (wp == kTimerCaret) {
                if (TextBox* tb = f.FocusBox()) {
                    tb->caretOn = !tb->caretOn;
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
            } else if (wp == kTimerDrag && f.captured && f.captured->selecting) {
                // Drag-select past the top or bottom edge scrolls, faster the further out.
                TextBox& tb = *f.captured;
                POINT pt;
                GetCursorPos(&pt);
                ScreenToClient(hwnd, &pt);
                float s = f.surf.Scale(), x = pt.x / s, y = pt.y / s;
                auto g = EditorGeo(tb);
                float d = y < g.view.top ? y - g.view.top : y > g.view.bottom ? y - g.view.bottom : 0;
                if (d != 0) {
                    EdScrollTo(tb, tb.scrollY + std::clamp(d * 0.5f, -40.0f, 40.0f), true);
                    EdDragTo(tb, x, y);
                }
            }
            return 0;
        case WM_COMMAND:
            f.Command(LOWORD(wp));  // may destroy f
            return 0;
        case WM_SIZE: {
            f.surf.Resize();
            float w, h;
            FormClientDips(f, w, h);
            f.Layout(w, h);
            for (auto* tb : f.boxes) {
                tb->dirty = true;
                EdScrollTo(*tb, tb->scrollTarget, true);
            }
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        }
        case WM_DPICHANGED: {
            auto* r = (RECT*)lp;
            f.Fonts();
            SetWindowPos(hwnd, nullptr, r->left, r->top, r->right - r->left, r->bottom - r->top, SWP_NOZORDER);
            return 0;
        }
        case WM_EXITSIZEMOVE:
            if (f.stateName) SaveHelperSize(hwnd, f.stateName);
            return 0;
        case WM_CLOSE:
            f.Command(IDCANCEL);
            return 0;
        case WM_DESTROY:
            f.surf.Discard();
            return 0;
        case WM_NCDESTROY:
            SetWindowLongPtrW(hwnd, GWLP_USERDATA, 0);
            f.Destroyed();
            delete fp;
            break;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

// ---------------------------------------------------------------------------
// Clip editor
// ---------------------------------------------------------------------------
struct EditorForm;
struct PropsForm;
EditorForm* g_editor;
PropsForm* g_props;

struct EditorForm : Form {
    int64_t id = 0;
    bool lfOnly = false;  // the clip used bare LF; it is saved back that way, anything else as CRLF
    TextBox body;
    EditorForm() {
        stateName = L"Editor";
        minW = 360;
        minH = 240;
        body.tabs = true;
        boxes = {&body};
        buttons = {{IDOK, L"Save", kFormPrimary}, {IDCANCEL, L"Cancel", kFormPush}};
    }
    void Fonts() override {
        body.fmt = BoxFormat();
        body.dirty = true;
    }
    void Layout(float w, float h) override {
        float pad = 16, bw = 88, bh = 34, by = h - pad - bh;
        body.box = {pad, kCapH + 8, std::max(w - pad, pad + 80), std::max(by - pad, kCapH + 8 + 48)};
        buttons[0].rect = {w - pad - 2 * bw - 8, by, w - pad - bw - 8, by + bh};
        buttons[1].rect = {w - pad - bw, by, w - pad, by + bh};
    }
    void Command(int cmd) override {
        if (cmd == IDOK) {
            std::wstring clean = lfOnly ? body.text : ToCrLf(body.text);
            int64_t saved = 0;
            if (id) {
                if (Db_UpdateClipText(id, clean)) saved = id;
            } else if (!clean.empty()) {
                ClipData data;
                ClipFormat cf;
                cf.cf = CF_UNICODETEXT;
                cf.name = L"CF_UNICODETEXT";
                cf.data.assign((const char*)clean.c_str(), (clean.size() + 1) * sizeof(wchar_t));
                data.formats.push_back(cf);
                data.description = clean;
                saved = Db_SaveClip(data);
            }
            if (saved) {
                List_OnClipSaved(saved);
                Sync_OnClipSaved(saved);
            }
            DestroyWindow(hwnd);
        } else if (cmd == IDCANCEL) {
            DestroyWindow(hwnd);
        }
    }
    void Destroyed() override {
        if ((Form*)g_editor == this) g_editor = nullptr;
    }
};

// ---------------------------------------------------------------------------
// Properties window
// ---------------------------------------------------------------------------
enum PropId { idNever = 200, idSticky, idGroup };

struct PropsForm : Form {
    ClipRow row;
    bool inGroupList = false;
    std::vector<int64_t> groupIds;
    std::vector<std::wstring> groupNames;  // indented by depth for the picker
    int groupSel = 0;
    TextBox desc, quick, info;
    PropsForm() {
        stateName = L"Props";
        minW = 380;
        minH = 470;
        desc.placeholder = L"No description";
        quick.multiline = false;
        quick.placeholder = L"None";
        info.readOnly = true;
        boxes = {&desc, &quick, &info};
        buttons = {{idNever, L"Never delete", kFormCheck},
                   {idSticky, L"Pin to top", kFormCheck},
                   {idGroup, L"", kFormDrop},
                   {IDOK, L"OK", kFormPrimary},
                   {IDCANCEL, L"Cancel", kFormPush}};
        labels = {{L"Description", {}}, {L"Quick paste text", {}}, {L"Group", {}}, {L"Details", {}}};
        // Tab follows the screen: description, quick paste, the two checks, group, details, OK, Cancel.
        order = {0, 1, 3, 4, 5, 2, 6, 7};
    }
    void SetGroup(int i) {
        groupSel = std::clamp(i, 0, std::max(0, (int)groupNames.size() - 1));
        std::wstring name = groupSel < (int)groupNames.size() ? groupNames[(size_t)groupSel] : L"No group";
        size_t lead = name.find_first_not_of(L' ');
        buttons[2].text = lead == std::wstring::npos ? name : name.substr(lead);
    }
    void Fonts() override {
        for (auto* tb : boxes) {
            tb->fmt = BoxFormat();
            tb->dirty = true;
        }
    }
    void Layout(float w, float h) override {
        float pad = 16, y = kCapH + 4, labH = 24, gap = 10, fieldH = 34, w2 = w - 2 * pad;
        auto label = [&](size_t i) {
            labels[i].second = {pad + 2, y, w - pad, y + labH};
            y += labH;
        };
        label(0);
        desc.box = {pad, y, w - pad, y + 66};
        y += 66 + gap;
        label(1);
        quick.box = {pad, y, w - pad, y + fieldH};
        quick.padY = std::max(4.0f, std::floor((fieldH - LineHeight(quick.fmt.get())) / 2));
        y += fieldH + gap - 2;
        buttons[0].rect = {pad, y, pad + w2 / 2, y + 30};
        buttons[1].rect = {pad + w2 / 2, y, w - pad, y + 30};
        y += 30 + gap - 2;
        label(2);
        buttons[2].rect = {pad, y, w - pad, y + fieldH};
        y += fieldH + gap;
        label(3);
        float bw = 88, bh = 34, by = h - pad - bh;
        info.box = {pad, y, w - pad, std::max(y + 48, by - 14)};
        buttons[3].rect = {w - pad - 2 * bw - 8, by, w - pad - bw - 8, by + bh};
        buttons[4].rect = {w - pad - bw, by, w - pad, by + bh};
    }
    void PickGroup() {
        std::vector<UiMenuItem> items;
        for (size_t i = 0; i < groupNames.size(); i++)
            items.push_back(MI((int)i + 1, groupNames[i], 0, {}, true, (int)i == groupSel));
        const auto& r = buttons[2].rect;
        float s = surf.Scale();
        POINT pt{(LONG)(r.left * s), (LONG)((r.bottom + 4) * s)};
        ClientToScreen(hwnd, &pt);
        int pick = RunMenu(items, pt, hwnd);
        if (!IsWindow(hwnd)) return;
        if (pick > 0) SetGroup(pick - 1);
        SetFocus(hwnd);
        InvalidateRect(hwnd, nullptr, FALSE);
    }
    void Apply() {
        int64_t id = row.id;
        if (desc.text != FromCrLf(row.text)) Db_SetDescription(id, desc.text);
        if (quick.text != row.quickPasteText) Db_SetQuickPasteText(id, quick.text);
        bool never = buttons[0].checked, sticky = buttons[1].checked;
        if (never != row.neverDelete) Db_SetNeverDelete(id, never);
        if (sticky != row.sticky) Db_SetSticky(id, sticky, inGroupList);
        if (groupSel >= 0 && groupSel < (int)groupIds.size() && groupIds[(size_t)groupSel] != row.parentId)
            Db_MoveToGroup({id}, groupIds[(size_t)groupSel]);
        List_OnClipSaved(id);
    }
    void Command(int cmd) override {
        if (cmd == idGroup) {
            PickGroup();
        } else if (cmd == IDOK) {
            Apply();
            DestroyWindow(hwnd);
        } else if (cmd == IDCANCEL) {
            DestroyWindow(hwnd);
        }
    }
    void Destroyed() override {
        if ((Form*)g_props == this) g_props = nullptr;
    }
};

HWND CreateHelperWindow(PCWSTR cls, PCWSTR title, Form* f) {
    // Dialogs have no system menu, so DWM keeps no close button of its own under the glass: it showed
    // through the blur beside ours as a faint second circle.
    DWORD style = f->dialog ? WS_OVERLAPPEDWINDOW & ~(WS_MINIMIZEBOX | WS_MAXIMIZEBOX | WS_SYSMENU)
                            : WS_OVERLAPPEDWINDOW;
    HWND h = CreateWindowExW(WS_EX_APPWINDOW, cls, title, style, CW_USEDEFAULT, CW_USEDEFAULT, 400, 300, nullptr,
                             nullptr, g_hInstance, f);
    if (h) {
        StreamProof_Apply(h);
        ApplyDarkWindow(h);
        ApplyBackdrop(h);
    }
    return h;
}

// Show and activate before the list hides: once none of our windows is in front, Windows
// refuses the foreground and the window opens behind the app underneath.
void ShowHelper(HWND h) {
    ShowWindow(h, SW_SHOW);
    SetWindowPos(h, HWND_TOP, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE);
    SetForegroundWindow(h);
    SetFocus(h);
    List_Hide();
}

// ---------------------------------------------------------------------------
// Confirm dialog (tray "Delete all clips")
// ---------------------------------------------------------------------------
struct ConfirmForm;
ConfirmForm* g_confirm;

struct ConfirmForm : Form {
    std::wstring heading, body;
    std::function<void()> onOk;
    Com<IDWriteTextFormat> bodyFmt, headFmt;
    D2D1_RECT_F headR{}, bodyR{};
    ConfirmForm() {
        dialog = true;
        minW = 420;
        minH = 220;
        buttons = {{IDOK, L"Delete", kFormDanger}, {IDCANCEL, L"Cancel", kFormPush}};
        focus = 1;  // Enter right away keeps everything
    }
    void Fonts() override {
        float size = g_set.fontSize * 96.0f / 72.0f;
        bodyFmt = MakeFormat(T.family, size, (DWRITE_FONT_WEIGHT)BaseWeight(), true, DWRITE_TEXT_ALIGNMENT_LEADING, false);
        headFmt = MakeFormat(T.family, size + 3, (DWRITE_FONT_WEIGHT)BoldWeight(), false, DWRITE_TEXT_ALIGNMENT_LEADING,
                             false);
        if (bodyFmt) bodyFmt->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_NEAR);
    }
    void Layout(float w, float h) override {
        float pad = 20, bw = 96, bh = 34, by = h - 16 - bh;
        headR = {pad, kCapH + 6, w - pad, kCapH + 6 + 30};
        bodyR = {pad, headR.bottom + 6, w - pad, by - 12};
        buttons[0].rect = {w - 16 - 2 * bw - 8, by, w - 16 - bw - 8, by + bh};
        buttons[1].rect = {w - 16 - bw, by, w - 16, by + bh};
    }
    void PaintExtra(Ctx& c, float, float) override {
        if (headFmt) DrawLine(c, heading, headFmt.get(), headR, mocha::text);
        if (bodyFmt && bodyR.bottom > bodyR.top) c.Text(body, bodyFmt.get(), bodyR, mocha::subtext1);
    }
    void Command(int cmd) override {
        if (cmd != IDOK && cmd != IDCANCEL) return;
        std::function<void()> run;
        if (cmd == IDOK) run = onOk;
        DestroyWindow(hwnd);  // deletes this form
        if (run) run();
    }
    void Destroyed() override {
        if ((Form*)g_confirm == this) g_confirm = nullptr;
    }
};



// ---------------------------------------------------------------------------
// App icon
// ---------------------------------------------------------------------------
void DrawAppIcon(ID2D1RenderTarget* rt, float s) {
    Ctx c(rt);
    rt->Clear(D2D1::ColorF(0, 0, 0, 0));
    float px = 1.0f;
    auto snap = [&](float v) { return std::round(v / px) * px; };
    D2D1_RECT_F board{snap(s * 0.14f), snap(s * 0.12f), snap(s * 0.86f), snap(s * 0.95f)};
    float br = std::max(1.5f, s * 0.13f);
    auto grad = c.Gradient({board.left, board.top}, {board.right, board.bottom}, D2DColor(mocha::blue),
                           D2DColor(mocha::mauve));
    if (grad) rt->FillRoundedRectangle({board, br, br}, grad.get());
    // Clip at the top.
    D2D1_RECT_F clip{snap(s * 0.32f), snap(s * 0.04f), snap(s * 0.68f), snap(s * 0.22f)};
    float cr = std::max(1.0f, s * 0.06f);
    rt->FillRoundedRectangle({clip, cr, cr}, c.B(mocha::crust));
    if (s >= 24) {
        D2D1_RECT_F inner = Inset(clip, s * 0.035f, s * 0.035f);
        rt->FillRoundedRectangle({inner, cr * 0.6f, cr * 0.6f}, c.B(mocha::text));
    }
    // Text lines.
    int lines = s <= 16 ? 2 : 3;
    float lh = std::max(1.0f, snap(s * 0.075f));
    float startY = s <= 16 ? s * 0.44f : s * 0.38f, step = s <= 16 ? s * 0.22f : s * 0.17f;
    for (int i = 0; i < lines; i++) {
        float y = snap(startY + i * step);
        float right = i == lines - 1 ? s * 0.58f : s * 0.74f;
        D2D1_RECT_F ln{snap(s * 0.26f), y, snap(right), y + lh};
        rt->FillRoundedRectangle({ln, lh / 2, lh / 2}, c.B(mocha::crust, 0.85f));
    }
}

Com<IWICBitmap> RenderIconBitmap(int size) {
    Com<IWICBitmap> bmp;
    if (!EnsureFactories() ||
        FAILED(F.wic->CreateBitmap(size, size, GUID_WICPixelFormat32bppPBGRA, WICBitmapCacheOnLoad, bmp.put())))
        return {};
    Com<ID2D1RenderTarget> rt;
    auto props = D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_DEFAULT,
                                              D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED),
                                              96, 96);
    if (FAILED(F.d2d->CreateWicBitmapRenderTarget(bmp.get(), &props, rt.put()))) return {};
    rt->BeginDraw();
    DrawAppIcon(rt.get(), (float)size);
    rt->EndDraw();
    return bmp;
}

bool SavePng(IWICBitmapSource* src, const std::wstring& path) {
    Com<IWICStream> stream;
    Com<IWICBitmapEncoder> enc;
    Com<IWICBitmapFrameEncode> frame;
    UINT w = 0, h = 0;
    src->GetSize(&w, &h);
    WICPixelFormatGUID fmt = GUID_WICPixelFormat32bppBGRA;
    // PNG wants straight alpha; convert from premultiplied.
    Com<IWICFormatConverter> conv;
    if (FAILED(F.wic->CreateFormatConverter(conv.put())) ||
        FAILED(conv->Initialize(src, GUID_WICPixelFormat32bppBGRA, WICBitmapDitherTypeNone, nullptr, 0,
                                WICBitmapPaletteTypeCustom)))
        return false;
    if (FAILED(F.wic->CreateStream(stream.put())) || FAILED(stream->InitializeFromFilename(path.c_str(), GENERIC_WRITE)) ||
        FAILED(F.wic->CreateEncoder(GUID_ContainerFormatPng, nullptr, enc.put())) ||
        FAILED(enc->Initialize(stream.get(), WICBitmapEncoderNoCache)) ||
        FAILED(enc->CreateNewFrame(frame.put(), nullptr)) || FAILED(frame->Initialize(nullptr)) ||
        FAILED(frame->SetSize(w, h)) || FAILED(frame->SetPixelFormat(&fmt)) ||
        FAILED(frame->WriteSource(conv.get(), nullptr)) || FAILED(frame->Commit()) || FAILED(enc->Commit()))
        return false;
    return true;
}

// Draw `paint` into a WIC bitmap at the given DIP size and scale, save as PNG.
bool RenderToPng(const std::wstring& path, float wDip, float hDip, float scale,
                 const std::function<void(ID2D1RenderTarget*)>& paint) {
    if (!EnsureFactories()) return false;
    UINT pw = (UINT)std::lround(wDip * scale), ph = (UINT)std::lround(hDip * scale);
    Com<IWICBitmap> bmp;
    Com<ID2D1RenderTarget> rt;
    if (FAILED(F.wic->CreateBitmap(pw, ph, GUID_WICPixelFormat32bppPBGRA, WICBitmapCacheOnLoad, bmp.put())))
        return false;
    auto props = D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_DEFAULT,
                                              D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED),
                                              96 * scale, 96 * scale);
    if (FAILED(F.d2d->CreateWicBitmapRenderTarget(bmp.get(), &props, rt.put()))) return false;
    rt->BeginDraw();
    paint(rt.get());
    HRESULT hr = rt->EndDraw();
    DropDeviceBitmaps();
    P.bmp.reset();
    return SUCCEEDED(hr) && SavePng(bmp.get(), path);
}

}  // namespace scmui
}  // namespace

// ---------------------------------------------------------------------------
// Contract functions
// ---------------------------------------------------------------------------
using namespace scmui;

void Confirm_Open(const std::wstring& heading, const std::wstring& body, const std::wstring& okText,
                  std::function<void()> onOk) {
    if (!EnsureFonts()) return;
    RegisterClasses();
    if (g_confirm && g_confirm->hwnd) DestroyWindow(g_confirm->hwnd);
    auto* f = new ConfirmForm();
    f->heading = heading;
    f->body = body;
    f->buttons[0].text = okText;
    f->onOk = std::move(onOk);
    g_confirm = f;
    HWND h = CreateHelperWindow(kPropsClass, L"Seamless Clipboard Manager", f);
    if (!h) {
        if (g_confirm == f) {
            g_confirm = nullptr;
            delete f;
        }
        return;
    }
    PlaceHelper(h, nullptr, 420, 220);
    ShowHelper(h);
}

void Editor_Open(int64_t id) {
    if (!EnsureFonts()) return;
    RegisterClasses();
    ImportDittoSizes();
    if (g_editor && g_editor->hwnd) DestroyWindow(g_editor->hwnd);
    auto* f = new EditorForm();
    f->id = id;
    f->body.placeholder = id ? L"Empty clip" : L"Type or paste text";
    if (id) {
        std::wstring t = Db_GetClipText(id);
        f->lfOnly = t.find(L'\n') != std::wstring::npos && t.find(L"\r\n") == std::wstring::npos;
        f->body.text = FromCrLf(t);
    }
    g_editor = f;
    HWND h = CreateHelperWindow(kEditorClass, id ? L"Edit clip" : L"New clip", f);
    if (!h) {
        if (g_editor == f) {
            g_editor = nullptr;
            delete f;
        }
        return;
    }
    PlaceHelper(h, L"Editor", 600, 460);
    ShowHelper(h);
}

void Props_Open(int64_t id) {
    ClipRow row;
    if (!Db_GetClipRow(id, row) || !EnsureFonts()) return;
    RegisterClasses();
    if (g_props && g_props->hwnd) DestroyWindow(g_props->hwnd);
    auto* f = new PropsForm();
    f->row = row;
    f->inGroupList = L.q.groupId != -1;
    f->desc.text = FromCrLf(row.text);
    f->quick.text = row.quickPasteText;
    f->buttons[0].checked = row.neverDelete;
    f->buttons[1].checked = row.sticky;
    f->groupIds.push_back(-1);
    f->groupNames.push_back(L"No group");
    int current = 0;
    for (auto& [g, depth] : GroupTree()) {
        if (g.id == row.id) continue;  // A group can't hold itself.
        if (g.id == row.parentId) current = (int)f->groupIds.size();
        f->groupIds.push_back(g.id);
        f->groupNames.push_back(std::wstring((size_t)depth * 4, L' ') + g.text);
    }
    f->SetGroup(current);
    std::wstring info = L"Added: " + FormatDate(row.date) + L"\nLast pasted: " + FormatDate(row.lastPasteDate);
    ClipData data;
    if (Db_GetClipData(id, data) && !data.formats.empty()) {
        size_t total = 0;
        for (auto& cf : data.formats) total += cf.data.size();
        info += L"\nFormats (" + HumanSize(total) + L"):";
        for (auto& cf : data.formats) info += L"\n    " + cf.name + L"  " + HumanSize(cf.data.size());
    }
    f->info.text = info;
    g_props = f;
    HWND h = CreateHelperWindow(kPropsClass, row.isGroup ? L"Group properties" : L"Clip properties", f);
    if (!h) {
        if (g_props == f) {
            g_props = nullptr;
            delete f;
        }
        return;
    }
    PlaceHelper(h, L"Props", 440, 540);
    ShowHelper(h);
}

void List_Show() {
    if (!EnsureListWindow()) return;
    if (A.dir < 0 && IsWindowVisible(L.surf.hwnd)) {  // Still closing: turn around where it is.
        L.hideRequested = false;
        AnimStart(+1);
        SetForegroundWindow(L.surf.hwnd);
        SetFocus(L.surf.hwnd);
        return;
    }
    if (GetForegroundWindow() != L.surf.hwnd) Focus_RememberTarget();
    ResetForOpen();
    L.hideRequested = false;
    PositionList();
    bool animate = Animate();
    A.p = animate ? 0.0f : 1.0f;
    A.dir = 0;
    if (animate) {
        AnimStart(+1);
        AnimApply();
    } else {
        KillTimer(L.surf.hwnd, kTimerAnim);
    }
    // Shown cloaked and painted once before DWM composes it: otherwise the first frames are a
    // flat grey window with a dark strip until the first Direct2D frame lands.
    BOOL cloak = TRUE;
    DwmSetWindowAttribute(L.surf.hwnd, 13 /* DWMWA_CLOAK */, &cloak, sizeof(cloak));
    ShowWindow(L.surf.hwnd, SW_SHOW);
    RedrawWindow(L.surf.hwnd, nullptr, nullptr, RDW_INVALIDATE | RDW_UPDATENOW);
    cloak = FALSE;
    DwmSetWindowAttribute(L.surf.hwnd, 13 /* DWMWA_CLOAK */, &cloak, sizeof(cloak));
    // The first open builds the window and the drawing device, which can take a few hundred ms;
    // start the clock now so the whole slide is seen.
    A.last = GetTickCount64();
    // Win+V reaches us through the keyboard hook, not a registered hotkey, so Windows may refuse
    // a plain foreground request; Cap_Activate borrows the front app's input queue for it.
    Cap_Activate(L.surf.hwnd);
    SetFocus(L.surf.hwnd);
}

void List_Hide() {
    L.hideRequested = true;
    if (!L.surf.hwnd) return;
    if (A.dir < 0) return;  // Already closing.
    KillTimer(L.surf.hwnd, kTimerSearch);
    KillTimer(L.surf.hwnd, kTimerScroll);
    KillTimer(L.surf.hwnd, kTimerPeek);
    L.peekActive = false;
    if (L.mode != DockMode::Search) CancelMode();
    HidePreview();
    if (L.dragPending || L.dragActive) EndDrag();
    if (IsWindowVisible(L.surf.hwnd)) {
        if (Animate()) AnimStart(-1);
        else HideListNow();
    }
}

bool List_IsVisible() { return L.surf.hwnd && IsWindowVisible(L.surf.hwnd) && A.dir >= 0; }

void List_Toggle() {
    if (List_IsVisible()) List_Hide();
    else List_Show();
}

int Ui_ShowMenu(const std::vector<UiMenuItem>& items, POINT screenPt, HWND owner) {
    return RunMenu(items, screenPt, owner);
}

void List_OnClipSaved(int64_t) {
    if (!List_IsVisible()) return;  // The next List_Show reloads anyway.
    int oldCaret = L.caret;
    int64_t caretId = IdAt(oldCaret);
    std::vector<int64_t> keep;
    if (!L.selAll) {
        for (int i : SelectedIndices()) {
            if (keep.size() >= 200) break;
            keep.push_back(IdAt(i));
        }
    }
    L.pages.clear();
    L.pageOrder.clear();
    L.count = DataCount(L.q);
    L.sel.assign((size_t)L.count, 0);
    L.selAll = false;
    // A new clip usually lands on top, so old rows sit at the same index or one lower.
    auto find = [](int64_t id, int near) {
        for (int d = 0; d <= 3; d++)
            for (int i : {near + d, near - d})
                if (i >= 0 && i < L.count && IdAt(i) == id) return i;
        return -1;
    };
    int newCaret = caretId ? find(caretId, oldCaret + 1) : -1;
    L.caret = newCaret >= 0 ? newCaret : std::clamp(oldCaret, 0, std::max(0, L.count - 1));
    L.anchor = L.caret;
    for (size_t k = 0; k < keep.size(); k++) {
        int i = find(keep[k], L.caret);
        if (i >= 0) L.sel[(size_t)i] = 1;
    }
    if (L.count) L.sel[(size_t)L.caret] = 1;
    Layout l = CurrentLayout();
    L.scrollTarget = std::clamp(L.scrollTarget, 0.0f, MaxScroll(l));
    L.scrollY = std::clamp(L.scrollY, 0.0f, MaxScroll(l));
    UpdatePreview();
    Invalidate();
}

void List_ApplySettings() {
    ResetFonts();
    g_thumbs.clear();
    g_thumbOrder.clear();
    if (L.surf.hwnd) {
        ApplyBackdrop(L.surf.hwnd);
        SetWindowPos(L.surf.hwnd, g_set.alwaysOnTop ? HWND_TOPMOST : HWND_NOTOPMOST, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
        Reload();
    }
    if (P.surf.hwnd) {
        ApplyBackdrop(P.surf.hwnd);
        InvalidateRect(P.surf.hwnd, nullptr, FALSE);
    }
    for (Form* f : {(Form*)g_editor, (Form*)g_props, (Form*)g_confirm}) {
        if (!f || !f->hwnd) continue;
        ApplyBackdrop(f->hwnd);
        f->Fonts();
        SendMessageW(f->hwnd, WM_SIZE, 0, 0);
    }
}

void List_Destroy() {
    if (g_editor && g_editor->hwnd) DestroyWindow(g_editor->hwnd);
    if (g_props && g_props->hwnd) DestroyWindow(g_props->hwnd);
    if (g_confirm && g_confirm->hwnd) DestroyWindow(g_confirm->hwnd);
    if (P.surf.hwnd) DestroyWindow(P.surf.hwnd);
    if (L.surf.hwnd) DestroyWindow(L.surf.hwnd);
    L.pages.clear();
    L.pageOrder.clear();
    g_thumbs.clear();
    g_thumbOrder.clear();
    P = PreviewState{};
    ResetFonts();
    F = Factories{};
    UnregisterClasses();
}

HICON MakeAppIcon_Big(int size) {
    Com<IWICBitmap> bmp = RenderIconBitmap(size);
    if (!bmp) return LoadIconW(nullptr, IDI_APPLICATION);
    std::vector<BYTE> px((size_t)size * size * 4);
    bmp->CopyPixels(nullptr, size * 4, (UINT)px.size(), px.data());
    // Icons use straight alpha.
    for (size_t i = 0; i < px.size(); i += 4) {
        BYTE a = px[i + 3];
        if (a && a < 255)
            for (int k = 0; k < 3; k++) px[i + k] = (BYTE)std::min(255, px[i + k] * 255 / a);
    }
    BITMAPV5HEADER bi{};
    bi.bV5Size = sizeof(bi);
    bi.bV5Width = size;
    bi.bV5Height = -size;
    bi.bV5Planes = 1;
    bi.bV5BitCount = 32;
    bi.bV5Compression = BI_BITFIELDS;
    bi.bV5RedMask = 0x00FF0000;
    bi.bV5GreenMask = 0x0000FF00;
    bi.bV5BlueMask = 0x000000FF;
    bi.bV5AlphaMask = 0xFF000000;
    void* bits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP color = CreateDIBSection(screen, (BITMAPINFO*)&bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    ReleaseDC(nullptr, screen);
    if (!color || !bits) return LoadIconW(nullptr, IDI_APPLICATION);
    memcpy(bits, px.data(), px.size());
    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO ii{TRUE, 0, 0, mask, color};
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(color);
    DeleteObject(mask);
    return icon ? icon : LoadIconW(nullptr, IDI_APPLICATION);
}

// Drawn at 4x and shrunk, so the icon is smooth at the size it is shown.
HICON MakeAppIcon(int size) { return Crisp_ShrinkIcon(MakeAppIcon_Big((size > 0 ? size : 16) * 4), 4); }

bool List_RenderToPng(const std::wstring& path, int widthDip, int heightDip, float dpiScale) {
    if (!EnsureFonts()) return false;
    bool hadWindow = L.surf.hwnd != nullptr;
    if (!hadWindow || !List_IsVisible()) {
        L.wDip = (float)widthDip;
        L.hDip = (float)heightDip;
        HWND saved = L.surf.hwnd;
        L.surf.hwnd = nullptr;  // Lay out with the requested size, not the window's.
        ResetForOpen();
        if (L.count > 2) {
            L.hover = 2;
            L.hoverHit = Hit::Row;
        }
        bool ok = RenderToPng(path, (float)widthDip, (float)heightDip, dpiScale,
                              [&](ID2D1RenderTarget* rt) { PaintList(rt, (float)widthDip, (float)heightDip, true); });
        L.surf.hwnd = saved;
        return ok;
    }
    L.wDip = (float)widthDip;
    L.hDip = (float)heightDip;
    return RenderToPng(path, (float)widthDip, (float)heightDip, dpiScale,
                       [&](ID2D1RenderTarget* rt) { PaintList(rt, (float)widthDip, (float)heightDip, true); });
}

// ---------------------------------------------------------------------------
// Harness self test
// ---------------------------------------------------------------------------
#ifdef SCM_HARNESS
namespace {
namespace scmui {

void SetKeys(std::initializer_list<int> down) {
    BYTE keys[256]{};
    for (int vk : down) keys[vk] = 0x80;
    SetKeyboardState(keys);
}

void Key(HWND h, WPARAM vk, std::initializer_list<int> mods = {}) {
    SetKeys(mods);
    SendMessageW(h, WM_KEYDOWN, vk, 0);
    SetKeys({});
}

void Type(HWND h, const wchar_t* s) {
    for (; *s; s++) SendMessageW(h, WM_CHAR, *s, 0);
}

int SelCount() { return (int)SelectedIndices().size(); }

std::wstring TestDir() {
    WCHAR exe[MAX_PATH];
    GetModuleFileNameW(nullptr, exe, MAX_PATH);
    std::wstring dir = exe;
    dir.resize(dir.find_last_of(L'\\'));
    dir.resize(dir.find_last_of(L'\\'));
    dir += L"\\test-ui";
    CreateDirectoryW(dir.c_str(), nullptr);
    dir += L"\\v11";
    CreateDirectoryW(dir.c_str(), nullptr);
    return dir;
}

}  // namespace scmui
}  // namespace

int Harness_TestUi() {
    int fails = 0;
    auto check = [&](bool ok, const wchar_t* what) {
        Wh_Log(L"%s %s", ok ? L"ok  " : L"FAIL", what);
        if (!ok) fails++;
    };
    check(EnsureFactories() && EnsureFonts(), L"factories and fonts");
    Wh_Log(L"font family: %s, icons: %s, line height %.1f", T.family.c_str(), T.iconFamily.c_str(), T.lineH);

    // Ditto size import (reads HKCU\Software\Ditto only).
    ImportDittoSizes();
    check(GetState(L"ImportedDittoSizes", 0) == 1, L"Ditto sizes imported once");
    Wh_Log(L"List_6400x2520_CX = %d, Editor_6400x2520_CX = %d", GetState(L"List_6400x2520_CX", -1),
           GetState(L"Editor_6400x2520_CX", -1));

    // Off-screen window, never shown.
    check(EnsureListWindow(), L"list window created");
    HWND h = L.surf.hwnd;
    SetWindowPos(h, nullptr, -32000, -32000, 450, 400, SWP_NOZORDER | SWP_NOACTIVATE);
    check(!IsWindowVisible(h), L"window stays hidden");
    ResetForOpen();
    int total = L.count;
    Wh_Log(L"rows in list: %d (sample mode %d)", total, (int)SampleMode());
    check(total >= 10, L"list has rows");

    Key(h, VK_DOWN);
    check(L.caret == 1 && SelCount() == 1, L"Down moves the caret");
    Key(h, VK_DOWN, {VK_SHIFT});
    check(L.caret == 2 && SelCount() == 2 && IsSel(1) && IsSel(2), L"Shift+Down extends the selection");
    Key(h, VK_UP);
    check(L.caret == 1 && SelCount() == 1, L"Up collapses the selection");
    Key(h, VK_END);
    check(L.caret == total - 1, L"End goes to the last row");
    Key(h, VK_HOME);
    check(L.caret == 0, L"Home goes to the first row");
    Key(h, 'A', {VK_CONTROL});
    check(L.selAll && SelCount() == total, L"Ctrl+A selects everything");
    Key(h, VK_DOWN);
    check(!L.selAll && SelCount() == 1, L"a move after Ctrl+A selects one row");

    // Typing goes to search; the query runs after the debounce.
    Type(h, L"git");
    check(L.search == L"git" && L.q.search.empty(), L"typing fills the search box (debounced)");
    SendMessageW(h, WM_TIMER, kTimerSearch, 0);
    check(L.q.search == L"git" && L.count >= 1 && L.count < total, L"search filters the list");
    Wh_Log(L"'git' matches %d rows", L.count);
    Key(h, VK_BACK);
    check(L.search == L"gi", L"Backspace edits the search");
    Key(h, VK_ESCAPE);
    check(L.search.empty() && L.count == total, L"Esc clears the search first");
    Type(h, L"git");
    SendMessageW(h, WM_TIMER, kTimerSearch, 0);
    Key(h, 'A', {VK_CONTROL});
    check(L.searchSel && !L.selAll, L"Ctrl+A in the search box selects the search text");
    Type(h, L"x");
    check(L.search == L"x" && !L.searchSel, L"typing over a selected search replaces it");
    Key(h, VK_ESCAPE);
    check(L.search.empty() && !L.searchSel, L"Esc clears a selected search");
    L.hideRequested = false;
    Key(h, VK_ESCAPE);
    check(L.hideRequested, L"second Esc closes the list");

    // Delete asks first; Esc keeps the clip.
    ResetForOpen();
    Key(h, VK_DOWN);
    Key(h, VK_DELETE);
    check(L.mode == DockMode::ConfirmDelete && L.confirmCount == 1, L"Delete shows the confirm bar");
    Key(h, VK_ESCAPE);
    check(L.mode == DockMode::Search && L.count == total, L"Esc cancels the delete");

    // New group name entry in the dock.
    Key(h, VK_F7, {VK_CONTROL});
    check(L.mode == DockMode::NewGroup, L"Ctrl+F7 starts a new group");
    Type(h, L"Work");
    check(L.nameText == L"Work" && L.search.empty(), L"typing names the group");
    Key(h, VK_ESCAPE);
    check(L.mode == DockMode::Search, L"Esc cancels the new group");

    // Hit testing at 450 x 400 DIPs (window is at 96 dpi or more; use the layout).
    Layout l = CurrentLayout();
    auto mid = [](const D2D1_RECT_F& r) { return std::pair<float, float>{(r.left + r.right) / 2, (r.top + r.bottom) / 2}; };
    L.scrollY = 0;
    auto [rx, ry] = std::pair<float, float>{l.list.left + 40, l.list.top + l.rowH / 2};
    check(HitTest(l, rx, ry).what == Hit::Row && HitTest(l, rx, ry).row == 0, L"hit test: first row");
    check(HitTest(l, rx, ry + l.stride * 2).row == 2, L"hit test: third row");
    auto [fx, fy] = mid(l.folder);
    check(HitTest(l, fx, fy).what == Hit::Folder, L"hit test: folder button");
    auto [mx, my] = mid(l.menu);
    check(HitTest(l, mx, my).what == Hit::Menu, L"hit test: menu button");
    auto [cx, cy] = mid(l.close);
    check(HitTest(l, cx, cy).what == Hit::Close, L"hit test: close button");
    auto [sx, sy] = mid(l.search);
    check(HitTest(l, sx, sy).what == Hit::Search, L"hit test: search box");
    check(HitTest(l, l.w - 5, l.h / 2).what == Hit::Caption, L"hit test: right strip drags the window");

    // Scrolling: wheel moves the target; content clamps.
    SendMessageW(h, WM_MOUSEWHEEL, MAKEWPARAM(0, (WORD)(-120)), 0);
    check(L.scrollTarget > 0 || MaxScroll(l) == 0, L"wheel scrolls down");

    // Group navigation (sample group 107 has two clips).
    if (SampleMode()) {
        OpenGroup(107, L"Snippets");
        check(L.count == 2, L"opening a group shows its clips");
        Key(h, VK_BACK);
        check(L.q.groupId == -1 && L.count == total, L"Backspace goes back to all clips");
    }

    // Renders.
    std::wstring dir = TestDir();
    int savedLines = g_set.linesPerRow;
    for (float s : {1.0f, 1.5f, 2.0f}) {
        WCHAR name[64];
        swprintf_s(name, L"\\list-5lines-%.1fx.png", s);
        check(List_RenderToPng(dir + name, 450, 400, s), name);
    }
    g_set.linesPerRow = 1;
    ResetFonts();
    check(List_RenderToPng(dir + L"\\list-1line-1.5x.png", 450, 400, 1.5f), L"render 1 line");
    g_set.linesPerRow = savedLines;
    ResetFonts();
    check(List_RenderToPng(dir + L"\\list-tall-1.5x.png", 640, 760, 1.5f), L"render tall");

    // Group view, search state and confirm bar.
    auto renderState = [&](const wchar_t* file, const std::function<void()>& setup) {
        L.wDip = 450;
        L.hDip = 400;
        HWND saved = L.surf.hwnd;
        L.surf.hwnd = nullptr;
        ResetForOpen();
        setup();
        bool ok = RenderToPng(dir + file, 450, 400, 1.5f, [&](ID2D1RenderTarget* rt) { PaintList(rt, 450, 400, true); });
        L.surf.hwnd = saved;
        check(ok, file);
    };
    if (SampleMode())
        renderState(L"\\list-group.png", [] {
            OpenGroup(107, L"Snippets");
            L.hoverHit = Hit::Back;
        });
    renderState(L"\\list-search.png", [] {
        L.search = L"select";
        CommitSearch();
        L.hoverHit = Hit::Folder;
    });
    renderState(L"\\list-confirm.png", [] {
        SetCaret(1, false);
        SetCaret(3, true);
        RequestDelete();
        L.hoverHit = Hit::Close;
    });
    renderState(L"\\list-empty.png", [] {
        L.search = L"zzzz no such clip";
        CommitSearch();
    });
    // Preview of the code snippet.
    renderState(L"\\x.png", [] { SetCaret(2, false); });
    LoadPreviewContent();
    check(RenderToPng(dir + L"\\preview-text.png", 480, 400, 1.5f,
                      [](ID2D1RenderTarget* rt) { PaintPreview(rt, 480, 400, true); }),
          L"preview text");
    SetCaret(4, false);
    LoadPreviewContent();
    check(RenderToPng(dir + L"\\preview-image.png", 480, 400, 1.5f,
                      [](ID2D1RenderTarget* rt) { PaintPreview(rt, 480, 400, true); }),
          L"preview image");
    DeleteFileW((dir + L"\\x.png").c_str());

    // Space: with an empty search it shows and hides the preview; while searching it types a space.
    {
        ResetForOpen();
        SetCaret(2, false);
        HidePreview();
        std::wstring savedPreviewer = g_set.previewer;
        g_set.previewer = L"builtin";
        check(OnKeyDown(VK_SPACE) && PreviewVisible(), L"Space opens the preview");
        OnChar(L' ');
        check(L.search.empty(), L"Space does not type into an empty search");
        check(OnKeyDown(VK_SPACE) && !PreviewVisible(), L"Space again closes the preview");
        L.search = L"sel";
        check(!OnKeyDown(VK_SPACE), L"Space while searching is left to typing");
        OnChar(L' ');
        check(L.search == L"sel ", L"Space while searching types a space");
        L.search.clear();
        CommitSearch();
        g_set.previewer = L"peek";
        if (!FindWindowExW(HWND_MESSAGE, nullptr, L"WindhawkPeekMsg", nullptr))
            check(OnKeyDown(VK_SPACE) && PreviewVisible(), L"Peek chosen but not running: built-in preview opens");
        HidePreview();
        g_set.previewer = savedPreviewer;
    }

    // Pins: clicking the pin toggles sticky without selecting or pasting.
    {
        ResetForOpen();
        L.scrollY = L.scrollTarget = 0;
        Layout pl = CurrentLayout();
        float ps = L.surf.Scale();
        auto click = [&](UINT msg, float x, float y, WPARAM wp = 0) {
            SendMessageW(h, msg, wp, MAKELPARAM((int)(x * ps), (int)(y * ps)));
        };
        int pinned0 = StickyRunLength();
        int64_t third = IdAt(pinned0 + 1);
        D2D1_RECT_F pin = PinRect(RowRect(pl, pinned0 + 1));
        click(WM_LBUTTONDOWN, (pin.left + pin.right) / 2, (pin.top + pin.bottom) / 2);
        click(WM_LBUTTONUP, (pin.left + pin.right) / 2, (pin.top + pin.bottom) / 2);
        check(StickyRunLength() == pinned0 + 1 && IdAt(0) == third && L.caret != pinned0 + 1,
              L"pin click makes the clip sticky, on top, without selecting it");
        check(!L.hideRequested, L"pin click does not paste");
        // Make sure there are at least three pinned rows to reorder.
        while (StickyRunLength() < 3) {
            int n = StickyRunLength();
            DataSetSticky(IdAt(n), true, false);
            Reload();
        }
        int n = StickyRunLength();
        std::vector<int64_t> before;
        for (int i = 0; i < n; i++) before.push_back(IdAt(i));
        pl = CurrentLayout();
        auto rowY = [&](int i) { return RowRect(pl, i).top + pl.rowH / 2; };
        float x0 = pl.list.left + 60;
        // Drag the top pinned row below the second one.
        click(WM_LBUTTONDOWN, x0, rowY(0));
        click(WM_MOUSEMOVE, x0, rowY(0) + 2);
        check(!L.dragActive, L"a 2 px move does not start a drag");
        click(WM_MOUSEMOVE, x0, rowY(1) + 6);
        check(L.dragActive && L.dragInsert == 2, L"moving past kDragStart starts a drag and finds the slot");
        click(WM_LBUTTONUP, x0, rowY(1) + 6);
        std::vector<int64_t> after;
        for (int i = 0; i < n; i++) after.push_back(IdAt(i));
        std::vector<int64_t> want = before;
        std::rotate(want.begin(), want.begin() + 1, want.begin() + 2);
        check(!L.dragActive && after == want, L"drop reorders the pinned rows (a b c -> b a c)");
        check(StickyRunLength() == n, L"reordering keeps the same pinned count");
        // Escape cancels.
        click(WM_LBUTTONDOWN, x0, rowY(0));
        click(WM_MOUSEMOVE, x0, rowY(0) + 20);
        bool started = L.dragActive;
        Key(h, VK_ESCAPE);
        std::vector<int64_t> after2;
        for (int i = 0; i < n; i++) after2.push_back(IdAt(i));
        check(started && !L.dragActive && !L.dragPending && after2 == after, L"Escape cancels a drag");
        // Plain click on a non-sticky row selects it and does not drag.
        click(WM_LBUTTONDOWN, x0, rowY(n));
        check(!L.dragPending && L.caret == n, L"click on an unpinned row selects it only");
        click(WM_LBUTTONUP, x0, rowY(n));
    }

    // Menu layout and hit testing.
    {
        ResetForOpen();
        SetCaret(1, false);
        auto items = ContextMenuItems();
        MenuLevel lv;
        lv.items = &items;
        MenuLayout(lv, 1.0f);
        check(lv.wDip >= kMenuMinW && lv.hDip > 200, L"context menu has a sensible size");
        bool mono = true;
        for (size_t i = 1; i < lv.top.size(); i++) mono = mono && lv.top[i] >= lv.top[i - 1] + lv.height[i - 1] - 0.01f;
        check(mono, L"menu items stack without overlap");
        float cx = lv.wDip / 2;
        check(MenuItemAt(lv, cx, lv.top[0] + 4) == 0, L"hit test: first menu item");
        check(MenuItemAt(lv, cx, lv.top[4] + 2) == -1 && items[4].separator, L"hit test: separator is not an item");
        check(MenuItemAt(lv, 1, lv.top[0] + 4) == -1 && MenuItemAt(lv, cx, -5) == -1, L"hit test: padding and outside");
        check(MenuNext(lv, -1, +1) == 0 && MenuNext(lv, 3, +1) == 5, L"keyboard walk skips separators");
        check(MenuNext(lv, 0, -1) == (int)items.size() - 1, L"keyboard walk wraps");
        size_t special = 2;
        check(!items[special].sub.empty() && items[special].sub.size() == std::size(kSpecialNames), L"special paste has its submenu");
        auto groups = GroupsMenuItems();
        check(groups.size() >= 3 && groups.front().id == cmdOpenMain && groups.back().id == cmdNewGroup, L"groups menu shape");
        MenuLevel big;
        big.items = &items;
        MenuLayout(big, 1.5f);
        check(big.scale == 1.5f && std::fabs(big.wDip - lv.wDip) < 0.01f, L"layout in DIPs does not change with scale");
        POINT o = MenuRootOrigin(POINT{100, 100}, 200, 300);
        check(o.x == 100 && o.y == 100, L"menu opens at the point when it fits");
    }

    // Menu and drag renders.
    for (float s : {1.0f, 1.5f}) {
        WCHAR name[64];
        swprintf_s(name, L"\\list-pins-%.1fx.png", s);
        L.wDip = 450;
        L.hDip = 400;
        HWND saved = L.surf.hwnd;
        L.surf.hwnd = nullptr;
        ResetForOpen();
        L.hover = StickyRunLength() + 1;
        L.hoverHit = Hit::Row;
        check(RenderToPng(dir + name, 450, 400, s, [&](ID2D1RenderTarget* rt) { PaintList(rt, 450, 400, true); }), name);
        swprintf_s(name, L"\\list-drag-%.1fx.png", s);
        ResetForOpen();
        L.hover = -1;
        L.hoverHit = Hit::None;
        L.dragSticky = StickyRunLength();
        L.dragActive = L.dragSticky >= 2;
        L.dragFrom = 0;
        L.dragInsert = 2;
        L.dragGrab = 12;
        L.dragY = CurrentLayout().list.top + CurrentLayout().stride * 1.4f;
        check(L.dragActive, L"drag render state has pinned rows");
        check(RenderToPng(dir + name, 450, 400, s, [&](ID2D1RenderTarget* rt) { PaintList(rt, 450, 400, true); }), name);
        L.dragActive = false;
        L.dragFrom = L.dragInsert = -1;
        L.surf.hwnd = saved;
    }
    {
        auto renderMenu = [&](const wchar_t* file, float s, const std::vector<UiMenuItem>& items, int hot, int subOf) {
            MenuLevel root;
            root.items = &items;
            MenuLayout(root, s);
            root.hover = hot;
            root.open = subOf;
            MenuLevel sub;
            float subX = 0, canvasW = root.wDip + 16, canvasH = root.hDip + 16;
            if (subOf >= 0) {
                sub.items = &items[(size_t)subOf].sub;
                MenuLayout(sub, s);
                sub.hover = 1;
                subX = root.wDip - kMenuOverlap;
                canvasW = subX + sub.wDip + 16;
            }
            float subY = subOf >= 0 ? root.top[(size_t)subOf] - kMenuPad : 0;
            canvasH = std::max(root.hDip, subY + sub.hDip) + 16;
            bool ok = RenderToPng(dir + file, canvasW, canvasH, s, [&](ID2D1RenderTarget* rt) {
                rt->SetTransform(D2D1::Matrix3x2F::Translation(8, 8));
                PaintMenu(rt, root, true);
                if (subOf >= 0) {
                    rt->SetTransform(D2D1::Matrix3x2F::Translation(8 + subX, 8 + subY));
                    PaintMenu(rt, sub, true);
                }
                rt->SetTransform(D2D1::Matrix3x2F::Identity());
            });
            check(ok, file);
        };
        ResetForOpen();
        SetCaret(1, false);
        auto items = ContextMenuItems();
        for (float s : {1.0f, 1.5f}) {
            WCHAR name[64];
            swprintf_s(name, L"\\menu-context-%.1fx.png", s);
            renderMenu(name, s, items, 2, 2);
        }
        auto groups = GroupsMenuItems();
        renderMenu(L"\\menu-groups.png", 1.5f, groups, 0, -1);
    }

    // Icons.
    for (int size : {16, 32, 256}) {
        Com<IWICBitmap> bmp = RenderIconBitmap(size);
        WCHAR name[64];
        swprintf_s(name, L"\\icon-%d.png", size);
        check(bmp && SavePng(bmp.get(), dir + name), name);
        HICON icon = MakeAppIcon(size);
        check(icon != nullptr, L"MakeAppIcon returns an icon");
        DestroyIcon(icon);
    }

    // Helper windows off-screen: build them and print them to PNG.
    auto printWindow = [&](HWND w, const wchar_t* file) {
        if (!w) return false;
        SetWindowPos(w, nullptr, -32000, -32000, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        RECT r;
        GetWindowRect(w, &r);
        int cw = r.right - r.left, ch = r.bottom - r.top;
        HDC screen = GetDC(nullptr);
        HDC mem = CreateCompatibleDC(screen);
        HBITMAP bmp = CreateCompatibleBitmap(screen, cw, ch);
        HGDIOBJ old = SelectObject(mem, bmp);
        BOOL ok = PrintWindow(w, mem, PW_RENDERFULLCONTENT);
        SelectObject(mem, old);
        Com<IWICBitmap> wb;
        F.wic->CreateBitmapFromHBITMAP(bmp, nullptr, WICBitmapIgnoreAlpha, wb.put());
        bool saved = wb && SavePng(wb.get(), dir + file);
        DeleteObject(bmp);
        DeleteDC(mem);
        ReleaseDC(nullptr, screen);
        return ok && saved;
    };
    (void)printWindow;
    check(IsWindow(h) && !IsWindowVisible(h), L"list window never shown");
    List_Destroy();
    check(!L.surf.hwnd, L"List_Destroy cleans up");
    Wh_Log(L"ui test: %d failure(s)", fails);
    return fails ? 1 : 0;
}
#endif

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
    bool on = false;            // false: leave the system caret alone
    bool gradient = false;      // false: solid `top`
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
static std::vector<SetField> Set_NeedsConfirm(std::vector<SetField> fields, std::initializer_list<PCWSTR> keys) {
    for (auto& f : fields)
        for (PCWSTR k : keys)
            if (wcscmp(f.key, k) == 0) f.confirm = true;
    return fields;
}

static std::vector<SetField> Set_MakeFields() {
    using K = SetField;
    return {
        {K::Hotkey, L"hotkey", L"Open the clip list", L"Keys that open your clips, like \"Win+V\", \"Ctrl+`\" or \"Ctrl+Shift+V\".", L"Win+V", {}, 0, 0, 0, L"Open the list"},
        {K::Check, L"takeOverWinV", L"Replace Windows clipboard history", L"Turns off Windows clipboard history and its own Win+V, so Win+V opens this list instead. Turning it off puts back only what the mod changed; Windows gets Win+V back after you sign in again.", L"1", {}, 0, 0, 0, L"Open the list"},
        {K::Hotkey, L"hotkey2", L"Second key to open the list", L"Another key combination that opens the list. Leave empty for none.", L"", {}, 0, 0, 0, L"Open the list"},
        {K::Hotkey, L"plainTextHotkey", L"Key to paste as plain text", L"Pastes what's on the clipboard now, without its formatting. Leave empty for none.", L"", {}, 0, 0, 0, L"Paste"},
        {K::Choice, L"positionHotkeys", L"Number keys", L"Hold these keys and press 1 to 9 or 0 to paste clip 1 to 10 without opening the list.", L"off", {{L"off", L"Off"}, {L"ctrlWin", L"Ctrl + Win + number"}, {L"ctrlAlt", L"Ctrl + Alt + number"}, {L"altWin", L"Alt + Win + number"}}, 0, 0, 0, L"Number keys"},
        {K::Check, L"positionHotkeysPaste", L"Number keys paste right away", L"When off, they only put the clip on the clipboard.", L"1", {}, 0, 0, 0, L"Number keys"},
        {K::Check, L"positionHotkeysMoveToTop", L"Move to top with number keys", L"When on, a clip you paste with its number key also moves to the top of the list.", L"1", {}, 0, 0, 0, L"Number keys"},
        {K::Choice, L"openAt", L"Where the list opens", L"Where the clip list appears when you open it.", L"caret", {{L"caret", L"At the text cursor"}, {L"cursor", L"At the mouse pointer"}, {L"remember", L"Where you left it"}}, 0, 0, 1, L"Size and place"},
        {K::Number, L"windowWidth", L"List width", L"200 to 2000 (Suggested: 450). If you resize the list, it keeps your size for that screen layout.", L"450", {}, 200, 2000, 1, L"Size and place"},
        {K::Number, L"windowHeight", L"List height", L"150 to 2000 (Suggested: 400).", L"400", {}, 150, 2000, 1, L"Size and place"},
        {K::Number, L"linesPerRow", L"Lines per clip", L"1 to 10 (Suggested: 5). How many lines of text each clip shows.", L"5", {}, 1, 10, 1, L"Rows"},
        {K::Check, L"showPositions", L"Number the first ten clips", L"Shows 1 to 9 and 0 beside the first ten clips, to match the number keys.", L"1", {}, 0, 0, 1, L"Rows"},
        {K::Check, L"showThumbnails", L"Show image previews", L"Shows a small picture on clips that hold an image.", L"1", {}, 0, 0, 1, L"Rows"},
        {K::Check, L"showClipDetails", L"Show app and time", L"Small text at the right of each clip. Clips copied before this update show only the time.", L"1", {}, 0, 0, 1, L"Rows"},
        {K::Check, L"streamProof", L"Stream Proof", L"Hides the clip list, preview, menus and this mod's other windows from screen sharing, recording and streaming apps, such as OBS, Discord, Teams and Zoom. You still see them on your screen. Screenshots leave them out too.", L"0", {}, 0, 0, 1, L"Screen sharing"},
        {K::Check, L"closeOnFocusLoss", L"Close when you click away", L"The list closes when you click anywhere else.", L"1", {}, 0, 0, 1, L"Behavior"},
        {K::Check, L"alwaysOnTop", L"Keep the list on top", L"The list stays above other windows while it is open.", L"1", {}, 0, 0, 1, L"Behavior"},
        {K::Check, L"confirmDelete", L"Ask before deleting", L"Asks first before a clip is deleted.", L"1", {}, 0, 0, 1, L"Behavior"},
        {K::Choice, L"previewer", L"Previewer", L"What Space shows. Peek needs the Peek mod turned on; without it, the built-in preview opens.", L"builtin", {{L"builtin", L"Built-in preview"}, {L"peek", L"Peek"}}, 0, 0, 1, L"Behavior"},
        {K::Text, L"fontName", L"Font", L"Any installed font (Suggested: FiraCode Nerd Font).", L"FiraCode Nerd Font", {}, 0, 0, 2, L"Text"},
        {K::Choice, L"fontWeight", L"Font weight", L"How heavy the text looks in the list.", L"medium", {{L"light", L"Light"}, {L"normal", L"Regular"}, {L"medium", L"Medium"}, {L"semibold", L"Semibold"}, {L"bold", L"Bold"}}, 0, 0, 2, L"Text"},
        {K::Number, L"fontSize", L"Font size", L"7 to 24 points (Suggested: 10).", L"10", {}, 7, 24, 2, L"Text"},
        {K::Choice, L"blurMode", L"Background", L"What is behind the list: blurred glass, a wallpaper tint, or a plain solid color.", L"acrylic", {{L"acrylic", L"Blurred glass"}, {L"mica", L"Mica (tinted by the wallpaper)"}, {L"none", L"Solid color"}}, 0, 0, 2, L"Background"},
        {K::Number, L"backgroundOpacity", L"Background tint", L"0 to 100 (Suggested: 55). How much the dark tint covers the blur.", L"55", {}, 0, 100, 2, L"Background"},
        {K::Color, L"accentColor", L"Accent color", L"Color of the selection and the border (Suggested: #89B4FA, Catppuccin blue).", L"#89B4FA", {}, 0, 0, 2, L"Colors"},
        {K::Color, L"accentColor2", L"Second accent color", L"The border fades from the accent color to this one (Suggested: #CBA6F7, Catppuccin mauve).", L"#CBA6F7", {}, 0, 0, 2, L"Colors"},
        {K::Check, L"ownBorder", L"Draw a window border", L"Leave off when another mod, like Seamless Borders, already draws borders around windows. Menus always get their border.", L"0", {}, 0, 0, 2, L"Edges and motion"},
        {K::Check, L"animations", L"Animations", L"The list slides and fades in and out, and hover glows fade. Also off when Windows animation effects are off.", L"1", {}, 0, 0, 2, L"Edges and motion"},
        {K::Check, L"gradientBorder", L"Gradient border", L"When off, the border uses only the accent color.", L"1", {}, 0, 0, 2, L"Edges and motion"},
        {K::Number, L"cornerRadius", L"Corner roundness", L"0 to 24 (Suggested: 8). Rounds the selection and the search bar.", L"8", {}, 0, 24, 2, L"Edges and motion"},
        {K::Check, L"caretGradient", L"Gradient caret", L"The typing caret is a rounded bar that fades from the top color to the bottom color. Off, it is the ordinary Windows cursor.", L"0", {}, 0, 100, 2, L"Typing caret"},
        {K::Color, L"caretTop", L"Caret top color", L"In hexadecimal, like #89B4FA (Catppuccin blue).", L"#CDD6F4", {}, 0, 100, 2, L"Typing caret"},
        {K::Color, L"caretBottom", L"Caret bottom color", L"In hexadecimal, like #CBA6F7 (Catppuccin mauve).", L"#CDD6F4", {}, 0, 100, 2, L"Typing caret"},
        {K::Number, L"caretWidth", L"Caret width", L"1 to 4 pixels (Suggested: 1).", L"1", {}, 1, 4, 2, L"Typing caret"},
        {K::Number, L"caretGap", L"Caret gap", L"2 to 4 pixels (Suggested: 3). The space between the caret and the text, so it never touches a letter.", L"3", {}, 2, 4, 2, L"Typing caret"},
        {K::Check, L"caretBlink", L"Blinking caret", L"Off, the caret stays on.", L"1", {}, 0, 100, 2, L"Typing caret"},
        {K::Check, L"settingsGlass", L"Blurred settings window", L"Off gives this window a solid background.", L"1", {}, 0, 100, 2, L"Settings window"},
        {K::Check, L"nativeSettingsTitleBar", L"Native Windows title bar", L"Use the normal Windows title bar and buttons on this window.", L"0", {}, 0, 100, 2, L"Settings window"},
        {K::Check, L"settingsTrayIcon", L"Tray icon", L"A Clipboard Manager icon in the system tray. Click it to open the clip list, right-click it for a menu with Settings.", L"1", {}, 0, 100, 2, L"Settings window"},
        {K::Number, L"maxClips", L"Clips to keep", L"0 to 100000 (Suggested: 500). Past this count the oldest clips are deleted. Pinned clips, clips in groups and clips set to never delete stay. 0 keeps everything.", L"500", {}, 0, 100000, 3, L"Keep"},
        {K::Number, L"expireDays", L"Delete clips older than (days)", L"0 to 3650 (Suggested: 0). 0 keeps clips however old they are.", L"0", {}, 0, 3650, 3, L"Keep"},
        {K::Number, L"historyMaxMB", L"History size limit (MB)", L"0 to 100000 (Suggested: 0). 0 means no limit. When your saved clips take more room than this, the oldest clips are deleted. Pinned clips, clips in groups and clips set to never delete stay.", L"0", {}, 0, 100000, 3, L"Keep"},
        {K::Check, L"saveImages", L"Save images", L"Keeps pictures you copy so you can paste them again. When off, copied images are not saved.", L"1", {}, 0, 0, 3, L"Save"},
        {K::Check, L"saveFiles", L"Save copied files", L"Saves the list of files you copy in File Explorer, so you can paste them again.", L"1", {}, 0, 0, 3, L"Save"},
        {K::Check, L"saveRichText", L"Save formatting", L"Keeps the formatting of text copied from web pages and Word. When off, only the plain text is saved.", L"1", {}, 0, 0, 3, L"Save"},
        {K::Number, L"maxClipMB", L"Largest copy to save (MB)", L"1 to 512 (Suggested: 64). Bigger copies aren't saved.", L"64", {}, 1, 512, 3, L"Save"},
        {K::Check, L"allowDuplicates", L"Keep repeat copies", L"When off, copying the same thing again moves the old clip to the top.", L"0", {}, 0, 0, 3, L"Repeats"},
        {K::Check, L"moveToTopOnPaste", L"Move pasted clips to the top", L"After you paste a clip from the list, it moves to the top.", L"1", {}, 0, 0, 3, L"Repeats"},
        {K::Text, L"includeApps", L"Save copies from these apps", L"App file names separated by \";\", with * and ? as wildcards. \"*\" means every app.", L"*", {}, 0, 0, 3, L"Apps"},
        {K::Text, L"excludeApps", L"Never save copies from these apps", L"For example \"KeePass.exe;1Password.exe\". Copies that password managers mark as private are always skipped.", L"", {}, 0, 0, 3, L"Apps"},
        {K::Number, L"compactMaxMB", L"Shrink history file up to (MB)", L"0 to 4096 (Suggested: 256). Some history files never give back the room of deleted clips. When yours is this size or smaller, it is rewritten once at start so it can shrink. No clip is lost. Needs free disk room of about three times the file. 0 never does it.", L"256", {}, 0, 4096, 3, L"Keep"},
        {K::Check, L"ignorePasswordManagers", L"Never save copies from password managers", L"Skips KeePass, KeePassXC, 1Password, Bitwarden, Dashlane, LastPass, NordPass, Enpass and RoboForm, on top of the list under \"Never save copies from these apps\".", L"0", {}, 0, 0, 3, L"Apps"},
        {K::Number, L"sensitiveExpireMinutes", L"Delete password manager clips after (minutes)", L"0 to 1440 (Suggested: 0). 0 keeps them. Only matters when the switch above is off. Checked every 10 minutes.", L"0", {}, 0, 1440, 3, L"Apps"},
        {K::Choice, L"pasteKeys", L"Paste with", L"The keys sent to the app to paste the clip you chose.", L"ctrlV", {{L"ctrlV", L"Ctrl+V"}, {L"shiftInsert", L"Shift+Insert"}}, 0, 0, 4, L"Paste"},
        {K::Number, L"pasteDelay", L"Paste delay (milliseconds)", L"0 to 2000 (Suggested: 50). Wait this long after switching back to the app before pasting. Raise it if a paste lands in the wrong place.", L"50", {}, 0, 2000, 4, L"Paste"},
        {K::Choice, L"multiSeparator", L"Between several pasted clips", L"What goes between clips when you paste several at once.", L"newline", {{L"newline", L"A new line"}, {L"space", L"A space"}, {L"comma", L"A comma and a space"}, {L"none", L"Nothing"}}, 0, 0, 4, L"Paste"},
        {K::Check, L"restoreClipboard", L"Put the clipboard back after pasting", L"After a clip from the list is pasted, what was on the clipboard before goes back.", L"0", {}, 0, 0, 4, L"Paste"},
        {K::Choice, L"searchMode", L"Search finds", L"How the search box matches what you type.", L"contains", {{L"contains", L"Clips that contain the text"}, {L"allWords", L"Clips with all the words, in any order"}, {L"startsWith", L"Clips that start with the text"}}, 0, 0, 4, L"Search"},
        {K::Check, L"searchFullText", L"Search the whole clip", L"When off, search looks only at the start of each clip, which is faster with very large clips.", L"1", {}, 0, 0, 4, L"Search"},
        {K::Check, L"highlightMatches", L"Highlight what you searched for", L"Marks the part of each clip that matches your search.", L"1", {}, 0, 0, 4, L"Search"},
        {K::Check, L"syncEnabled", L"Share clips with another computer", L"Copies made here show up in the clip list on the other computer, and theirs show up here. Both computers need this on, with each other listed under \"Other computers\".", L"0", {}, 0, 0, 5, L"Share"},
        {K::Number, L"syncPort", L"Sync port", L"1024 to 65535 (Suggested: 4126). Both computers can use the same port.", L"4126", {}, 1024, 65535, 5, L"Share"},
        {K::Text, L"syncPeers", L"Other computers", L"Addresses to send copies to, separated by semicolons, like 192.0.2.11:4126. Leave empty to not share.", L"", {}, 0, 0, 5, L"Share"},
        {K::Number, L"syncHistoryMB", L"Clips to send new computers (MB)", L"0 to 4096 (Suggested: 100). Only the first time a computer is added: your newest clips up to this size go to it. It does not limit your saved history. Copies made while it was off always catch up.", L"100", {}, 0, 4096, 5, L"Share"},
        {K::Check, L"syncDeviceLabel", L"Show computer name on clips", L"Adds the other computer's name to the app shown on each clip that arrives from it.", L"1", {}, 0, 0, 5, L"Share"},
        {K::Check, L"syncOnlyListed", L"Only accept listed computers", L"When on, a clip from any address that is not under \"Other computers\" is refused. Turn it on if other people use your network. Computers listed by name must be reachable by name.", L"0", {}, 0, 0, 5, L"Safety"},
        {K::Check, L"syncTakeOver", L"Put synced clips on clipboard", L"When you copy something on another computer, it is also put on this clipboard, so Ctrl+V pastes it straight away. Off, it only joins the list.", L"1", {}, 0, 0, 5, L"On this clipboard"},
        {K::Number, L"syncTakeOverSeconds", L"Only if copied within (seconds)", L"5 to 3600 (Suggested: 120). Older clips only join the list. A clip is also skipped when you copied something here after it was copied there.", L"120", {}, 5, 3600, 5, L"On this clipboard"},
        {K::Check, L"syncTakeOverFiles", L"Put synced files on clipboard", L"Off, a list of files copied on the other computer only joins the list, because those files are not on this computer.", L"0", {}, 0, 0, 5, L"On this clipboard"},
        {K::Number, L"syncTakeOverMaxMB", L"Biggest synced clip (MB)", L"1 to 512 (Suggested: 8). Bigger clips only join the list.", L"8", {}, 1, 512, 5, L"On this clipboard"},
    };
}

struct SetPageInfo {
    PCWSTR name, intro;
    WCHAR glyph;
};
static const SetPageInfo kSetPages[] = {
{L"Keys", L"Choose the keys that open your clips and paste them.", 0xE765},
{L"List window", L"How big the list is, where it opens and how it behaves.", 0xE8FD},
{L"Look", L"Font, background, colors of the list, and this window.", 0xE790},
{L"Clips", L"What gets saved, how long it stays and which apps are listened to.", 0xE8C8},
{L"Paste and search", L"How a clip is pasted and how the search box matches.", 0xE721},
{L"Sync", L"Share your clips with this mod on another computer.", 0xE774},
{L"About", L"Version, credits, support and links.", 0xE946},
};
constexpr int kSetPageCount = (int)(sizeof(kSetPages) / sizeof(kSetPages[0]));
// About sits apart at the end of the sidebar, as in Seamless Dictate.
constexpr int kSetAboutPage = kSetPageCount - 1;
constexpr int kSetSyncPage = kSetAboutPage - 1;
constexpr UINT WM_APP_SETTINGS_SYNC = WM_APP + 2;  // Sync status changed: redraw the Sync page's banner.
constexpr UINT_PTR kSetSyncTimerId = 2;            // Keeps "2m ago" in the Sync banner fresh.
constexpr float kSetAboutGap = 17;
constexpr int kSetDropMax = 9;  // A dropdown with more options than this scrolls.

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
constexpr UINT WM_APP_SETTINGS_RELOAD = WM_APP + 1;  // Settings changed outside: reload the fields.
constexpr int kSetChipCount = 10;
constexpr UINT32 kSetChips[kSetChipCount] = {mocha::blue,   mocha::sapphire, mocha::teal, mocha::green, mocha::yellow,
                                             mocha::peach,  mocha::red,      mocha::pink, mocha::mauve, mocha::lavender};
constexpr UINT_PTR kSetTimerId = 1;
constexpr float kSetAutoDead = 10, kSetAutoR = 18, kSetAutoGain = 0.14f, kSetAutoMax = 56;
constexpr PCWSTR kSetAutoProp = L"SeamlessOwnAutoscroll";  // Seamless Autoscroll skips this window.
constexpr PCWSTR kSetKofiUrl = L"https://ko-fi.com/DavidHiFi";
constexpr PCWSTR kSetAuthorUrl = L"https://github.com/DavidHiFi";
constexpr PCWSTR kSetDittoUrl = L"https://github.com/sabrogden/Ditto";
constexpr PCWSTR kSetRepoUrl = L"https://github.com/DavidHiFi/davids-windhawk-mods";
constexpr PCWSTR kSetBugUrl =
    L"https://github.com/DavidHiFi/davids-windhawk-mods/issues/new?title=%5BSeamless%20Clipboard%20Manager%5D%20";
constexpr PCWSTR kSetTitle = L"Seamless Clipboard Manager";
// The self-drawn title bar. Everything below it is laid out as before, in "content" DIPs.
static float kSetCapH = 40;
constexpr float kSetCapBtnW = 46, kSetHoverMs = 120;
constexpr float kSetMenuPad = 6, kSetMenuIconW = 22, kSetMenuSepH = 9, kSetMenuOverlap = 3, kSetMenuMinW = 190, kSetMenuMaxW = 640, kSetMenuBorderW = 2;
constexpr UINT kSetMenuSubDelayMs = 200, kSetMenuFadeMs = 90, kSetMenuTimerSub = 0x5E71, kSetMenuTimerFade = 0x5E72, kSetMenuTimerPoll = 0x5E73;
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
    return Hotkeys_Status();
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
    if (Set_FamilyExists(g_set.fontName)) return g_set.fontName;
    std::wstring joined;
    for (WCHAR c : g_set.fontName)
        if (c != L' ') joined += c;
    for (const std::wstring& face : {joined + L" Nerd Font", g_set.fontName + L" Nerd Font", joined})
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

// g_set.fontName at g_set.fontWeight; emphasis is one step heavier, never past bold.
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

static bool Set_MenuCreateWindow(SetMenuSession& s, SetMenuLevel& lv, POINT at, const RECT* parent, int rowTopPx) {
    // Layered so the fade covers the glass too; it starts unseen and the first paint sets its alpha.
    DWORD ex = WS_EX_TOOLWINDOW | WS_EX_TOPMOST | WS_EX_LAYERED | (parent ? WS_EX_NOACTIVATE : 0);
    HWND hwnd = CreateWindowExW(ex, s.cls.c_str(), L"", WS_POPUP, at.x, at.y, 1, 1, nullptr, nullptr, s.inst, nullptr);
    if (!hwnd) return false;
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
    int base = std::clamp(g_set.fontWeight, 100, 900);
    int bold = std::max(base, std::min(700, base + 100));
    const auto L_ = DWRITE_TEXT_ALIGNMENT_LEADING, C_ = DWRITE_TEXT_ALIGNMENT_CENTER;
    w.fLabel = Set_Fmt(w.family, 16, base, true);
    w.fHint = Set_Fmt(w.family, 12.5f, base, true);
    w.fTitle = Set_Fmt(w.family, 26, bold, false);
    w.fIntro = Set_Fmt(w.family, 13.5f, base, true);
    w.fSection = Set_Fmt(w.family, 10.5f, bold, false);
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
    for (float size = 18; size >= 15.5f; size -= 0.5f) {
        w.fRailName = Set_Fmt(w.family, size, bold, false, L_, true);
        if (w.fRailName && Set_TextW(w.fRailName.get(), L"Clipboard") <= railW) break;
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
    int glass = -1;
    for (size_t i = 0; i < w.fields.size(); i++) {
        if (Set_KeyEnds(w.fields[i].key, L"typingCaret")) return;
        if (Set_KeyEnds(w.fields[i].key, L"settingsGlass")) glass = (int)i;
    }
    if (glass < 0) return;
    const int page = w.fields[glass].page;
    size_t at = 0;
    for (size_t i = 0; i < w.fields.size(); i++)
        if (w.fields[i].page == page) at = i + 1;
    struct Row { SetField::Kind kind; PCWSTR name, label, desc, def; int min, max; };
    static const Row rows[] = {
        {SetField::Check, L"typingCaret", L"Gradient typing cursor", L"On, text boxes draw the blue to mauve gradient bar as the typing cursor. Off, they keep the plain Windows cursor.", L"0", 0, 100},
        {SetField::Check, L"typingCaretGradient", L"Typing cursor gradient", L"On, the typing cursor fades from the top color to the bottom color. Off, it is one solid color (the top color).", L"0", 0, 100},
        {SetField::Color, L"typingCaretTop", L"Typing cursor top color", L"In hexadecimal, like #89B4FA.", L"#89B4FA", 0, 100},
        {SetField::Color, L"typingCaretBottom", L"Typing cursor bottom color", L"In hexadecimal, like #CBA6F7.", L"#CBA6F7", 0, 100},
        {SetField::Number, L"typingCaretWidth", L"Typing cursor width", L"1 to 4 (Suggested: 2). How wide the typing cursor is, in DIP at 100% scaling.", L"2", 1, 4},
        {SetField::Number, L"typingCaretGap", L"Typing cursor gap", L"2 to 4 (Suggested: 3). The space between the typing cursor and the text, in DIP at 100% scaling. Centered boxes ignore it.", L"3", 2, 4},
        {SetField::Check, L"typingCaretBlink", L"Typing cursor blink", L"On, the typing cursor fades in and out calmly. Off, it stays solid. It stays solid when Windows animation effects are off.", L"1", 0, 100},
        {SetField::Number, L"typingCaretBlinkMs", L"Typing cursor blink time", L"400 to 3000 (Suggested: 1150). Milliseconds for one full fade in and out.", L"1150", 400, 3000},
    };
    static std::wstring keys[std::size(rows)];
    std::wstring base = w.fields[glass].key;
    base.resize(base.size() - 13);  // "...settingsGlass" -> "..."
    std::vector<SetField> add;
    for (size_t i = 0; i < std::size(rows); i++) {
        keys[i] = base + rows[i].name;
        add.push_back(SetField{rows[i].kind, keys[i].c_str(), rows[i].label, rows[i].desc, rows[i].def, {},
                               rows[i].min, rows[i].max, page, L"Typing cursor"});
    }
    w.fields.insert(w.fields.begin() + at, add.begin(), add.end());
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

static void Set_LoadFields(SetWindow& w) {
    Set_AddStandardFields(w);
    for (auto& f : w.fields) {
        bool isInt = f.kind == SetField::Number || f.kind == SetField::Check;
        Set_PutValue(f, isInt ? std::to_wstring(Wh_GetIntSetting(f.key)) : GetStringSetting(f.key));
        // The icon shows only when the old trayIcon setting and this one are both on.
        if (wcscmp(f.key, L"settingsTrayIcon") == 0 && Wh_GetIntSetting(L"trayIcon") == 0) Set_PutValue(f, L"0");
        f.value = Set_FieldValue(f);  // What the window shows, so an untouched field never saves.
    }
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
    return !w.render && g_set.animations && on;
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

static float Set_ControlWFor(const SetField& f, float rowW) {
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

static float Set_TextLaneW(const SetField& f, float rowW) {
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

// One line for the Keep page: how big the saved history really is. Cached for 10 seconds so a
// resize does not walk the database again. *good is false when the history is over its limit.
static std::wstring Set_HistorySizeText(bool* good) {
    static DbSize cached;
    static ULONGLONG at = 0;
    if (!at || GetTickCount64() - at > 10000) {
        cached = Db_Size();
        at = GetTickCount64();
    }
    *good = true;
    if (!Db_IsOpen()) return L"The history is not open yet.";
    std::wstring t = std::to_wstring(cached.clips) + (cached.clips == 1 ? L" clip" : L" clips") + L" saved, " +
                     HumanSize((size_t)cached.used) + L" of clip data. The file on disk is " + HumanSize((size_t)cached.files) + L".";
    if (cached.pending > 0)
        t += L" " + std::to_wstring(cached.pending) + L" deleted " + (cached.pending == 1 ? L"clip is" : L"clips are") +
             L" still being cleared away, so the file shrinks over the next few minutes.";
    if (g_set.historyMaxMB > 0) {
        t += L" Limit: " + std::to_wstring(g_set.historyMaxMB) + L" MB.";
        if (cached.used > (uint64_t)g_set.historyMaxMB * 1024 * 1024) {
            *good = false;
            t += L" Over the limit, trimming the oldest clips now. Pinned clips are kept.";
        }
    } else {
        t += L" No size limit is set.";
    }
    return t;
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
    if (w.page == 3 || w.page == kSetSyncPage) {
        bool good = true;
        std::wstring status = w.page == 3 ? Set_HistorySizeText(&good) : Sync_StatusText(&good);
        if (!status.empty()) {
            SetItem it;
            it.type = SetItem::Banner;
            it.text = status;
            it.sub = good ? L"good" : L"";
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
        add(SetItem::Link, 56, L"Based on Ditto", L"By Scott Brogden and the Ditto contributors", kSetDittoUrl);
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
    // A page built with the old width rule (a mod's own Set_BuildPage before 2.7.15) measured
    // against the raw control width. Where that lane is narrower the words wrap more, so keep
    // the taller of the two: a stale page can never clip its rows.
    float oldW = std::max(1.0f, rowW - 2 * kSetRowPad - Set_ControlW(f) - 24);
    if (oldW < textW - 0.5f) {
        lh = std::max(lh, Set_TextH(w.fLabel.get(), f.label, oldW));
        if (f.desc && *f.desc) dh = std::max(dh, Set_TextH(w.fHint.get(), f.desc, oldW) + 3);
    }
    return 28 + lh + dh;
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
                               : (status == L"Saved" || status == L"Applied" ? mocha::green : mocha::subtext0);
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
static bool Set_FootShown(const SetWindow& w, int which) {
    if (!Set_AutoApplyOn(w)) return true;
    if (which == 1) return false;
    if (which == 2) return Set_ConfirmPending(w) > 0;
    return true;
}

static float Set_FootButtonsW(const SetWindow& w) {
    float x = 0;
    int n = 0;
    for (int i = 0; i < 3; i++) {
        if (!Set_FootShown(w, i)) continue;
        x += kSetFootW[i];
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

static D2D1_RECT_F Set_FooterButton(const SetWindow& w, int which) {  // 0 reset, 1 cancel, 2 save
    if (!Set_FootShown(w, which)) return {};
    D2D1_RECT_F d = Set_FooterDock(w);
    float x = d.right - kSetFootPad, top = d.top + kSetFootPad;
    D2D1_RECT_F out{};
    for (int i = 2; i >= 0; i--) {
        if (!Set_FootShown(w, i)) continue;
        out = {x - kSetFootW[i], top, x, top + kSetFootBtnH};
        if (i == which) return out;
        x -= kSetFootW[i] + 8;
    }
    return out;
}

static D2D1_RECT_F Set_RailRect(const SetWindow& w, int page) {
    D2D1_RECT_F d = Set_RailDock(w);
    float y = d.top + kSetRailTop + kSetRailPitch * page + (page == kSetAboutPage ? kSetAboutGap : 0);
    return {d.left + 8, y, d.right - 8, y + kSetRailItem};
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
    void Edge(const D2D1_RECT_F& r, float rad, UINT32 c, float a, float width = 1) {
        if (a <= 0.003f) return;
        float h = width / 2;
        rt->DrawRoundedRectangle(D2D1::RoundedRect({r.left + h, r.top + h, r.right - h, r.bottom - h}, rad - h, rad - h), B(c, a), width);
    }
    void GradFill(const D2D1_RECT_F& r, float rad, float a) {
        if (a <= 0.003f) return;
        if (auto g = G(r, a)) rt->FillRoundedRectangle(D2D1::RoundedRect(r, rad, rad), g.get());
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
                swprintf_s(url, L"https://raw.githubusercontent.com/DavidHiFi/davidhifi-windhawk-mods/main/feed.json?t=%llu",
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
    p.Text(w.fSmall.get(), Set_UpdStatus(), {tx, b.top + 17, right, b.bottom + 1}, ready ? mocha::blue : mocha::overlay1, textA);
}

static D2D1_RECT_F Set_UpdRect(const SetWindow& w) {
    D2D1_RECT_F d = Set_RailDock(w);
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
        p.Round({row.left + 5, mid - 3, row.left + 11, mid + 3}, 3, mocha::blue, 0.9f);
    }

    // The words keep their own lane left of the control and never leave the card (2.7.15).
    float textW = Set_TextLaneW(f, row.right - row.left);
    float lh = std::ceil(Set_TextH(w.fLabel.get(), f.label, textW));
    float dh = (f.desc && *f.desc) ? std::ceil(Set_TextH(w.fHint.get(), f.desc, textW)) + 3 : 0;
    float top = std::max(row.top + 8.0f, row.top + (it.h - lh - dh) / 2), maxY = row.bottom - 6.0f;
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
            else p.Text(w.fValue.get(), f.cur, {b.left + 12, b.top, b.right - 10, b.bottom}, mocha::text);
            break;
        }
        case SetField::Hotkey: {
            bool rec = w.recording == k;
            Set_DrawBox(p, w, k, b, rec);
            if (rec) {
                p.Text(w.fValue.get(), L"Press keys...", {b.left + 12, b.top, b.right - 10, b.bottom}, mocha::blue);
            } else if (f.cur.empty()) {
                p.Text(w.fValue.get(), L"Not set", {b.left + 12, b.top, b.right - 10, b.bottom}, mocha::overlay0);
            } else {
                float tw = std::min(Set_TextW(w.fValue.get(), f.cur) + 16, b.right - b.left - 40);
                D2D1_RECT_F cap{b.left + 6, (b.top + b.bottom) / 2 - 12, b.left + 6 + tw, (b.top + b.bottom) / 2 + 12};
                p.Round(cap, (cap.bottom - cap.top) / 2, mocha::mantle);
                p.Edge(cap, (cap.bottom - cap.top) / 2, mocha::surface1, 1);
                p.Text(w.fValueC.get(), f.cur, cap, mocha::text);
                float cg = Set_GlowOf(w, 7000 + k);
                p.Glyph(w.fIconS.get(), 0xE711, pt.clear, cg > 0.5f ? mocha::red : mocha::overlay1);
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
    std::wstring up = it.text;
    CharUpperBuffW(up.data(), (DWORD)up.size());
    D2D1_RECT_F g = Set_RowRect(w, it);
    p.Text(w.fSection.get(), up, {g.left + 4, g.top, g.right, g.bottom}, mocha::overlay2);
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
    for (size_t i = 0; i < w.items.size(); i++) {
        float shift = 0;  // Every taller card above it in the same column pushes it down.
        for (size_t j = 0; j < w.items.size(); j++)
            if (grow[j] > 0 && was[j].bottom <= was[i].top + 0.5f && was[j].left < was[i].right && was[j].right > was[i].left)
                shift += grow[j];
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
    p.GradFill(row, 10, 0.13f * hov);
    p.GradRing(row, 10, hov, 1.5f);
    D2D1_RECT_F mark{row.left + 20, row.top + 20, row.left + 92, row.top + 92};
    {  // The glyph alone in the gradient, no plate (owner, 2026-11-24).
        D2D1_MATRIX_3X2_F old;
        p.rt->GetTransform(&old);
        const D2D1_POINT_2F mc{(mark.left + mark.right) / 2, (mark.top + mark.bottom) / 2};
        p.rt->SetTransform(D2D1::Matrix3x2F::Scale(1.75f, 1.75f, mc) * old);
        const WCHAR glyph = 0xE77F;
        auto br = p.G({mc.x - 19, mc.y - 19, mc.x + 19, mc.y + 19});
        if (br) p.rt->DrawText(&glyph, 1, w.fIconL.get(), mark, br.get());
        p.rt->SetTransform(old);
    }
    float x = mark.right + 20;
    float ay = row.top;  // Bottom of the line above (Launchpad 2.7.9).
    ay = Set_FlowText(p, w.fBig.get(), L"Seamless Clipboard Manager", x, std::max(row.top + 18, ay + 0), row.right - 16, mocha::text);
#ifdef WH_MOD_VERSION
    std::wstring ver = std::wstring(L"Version ") + WH_MOD_VERSION + L"  \u00B7  GPL-3.0 license  \u00B7  A Windhawk mod";
#else
    std::wstring ver = L"GPL-3.0 license  \u00B7  A Windhawk mod";
#endif
    ay = Set_FlowText(p, w.fHint.get(), ver, x, std::max(row.top + 48, ay + 2), row.right - 16, mocha::subtext0);
    ay = Set_FlowText(p, w.fHint.get(), L"Keeps what you copy, so you can search it and paste it again.", x, std::max(row.top + 72, ay + 4), row.right - 16, mocha::subtext1);
    ay = Set_FlowText(p, w.fHint.get(), L"Made by DavidHiFi, based on Ditto by Scott Brogden and the Ditto contributors.", x, std::max(row.top + 96, ay + 2), row.right - 16, mocha::overlay2);
    Set_AboutFit(w, row, ay + 12);
}

static void Set_DrawBanner(SetPaint& p, SetWindow& w, const SetItem& it) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    const UINT32 c = it.sub == L"good" ? mocha::green : mocha::peach;  // Green: sharing works. Peach: look here.
    p.Round(r, kSetRadius, c, 0.14f);
    p.Text(w.fHint.get(), it.text, {r.left + 16, r.top + 14, r.right - 16, r.bottom - 8}, c);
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
        UINT32 c = on ? (hov > 0.5f ? mocha::text : mocha::subtext1) : mocha::surface2;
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
    p.Text(w.fRailName.get(), L"Seamless", {d.left + 90, d.top + 9, d.left + w.railW - 10, d.top + 33}, mocha::text, textA);
    p.Text(w.fRailName.get(), L"Clipboard", {d.left + 90, d.top + 32, d.left + w.railW - 10, d.top + 56}, mocha::text, textA);
    for (int i = 0; i < kSetPageCount; i++) {
        D2D1_RECT_F r = Set_RailRect(w, i);
        if (i == kSetAboutPage) {
            float ly = std::round(r.top - (kSetAboutGap + kSetRailPitch - kSetRailItem) / 2);
            p.Round({r.left + 6, ly - 1, r.right - 6, ly + 1}, 1, mocha::surface1);
        }
        float hov = Set_GlowOf(w, 100 + i);
        bool act = i == w.page;
        const float rr = Set_Rad(r);
        p.Round(r, rr, mocha::surface0, 0.28f);  // Chosen page: the lavender edge (one selected look).
        p.Edge(r, rr, act ? mocha::lavender : mocha::surface1, 1 - hov);
        p.GradRing(r, rr, hov);
        if (w.kbd && w.focus == -10 - i) p.GradRing(r, rr, 1);
        UINT32 c = act ? mocha::text : mocha::subtext1;
        // The glyph sits in a fixed 44-wide slot, so it stays centered in the collapsed rail.
        p.Glyph(w.fIcon.get(), kSetPages[i].glyph, {r.left, r.top, r.left + 44, r.bottom}, act ? mocha::blue : mocha::subtext0);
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
    static const PCWSTR names[3] = {L"Reset to suggested", L"Cancel", L"Save"};
    for (int i = 0; i < 3; i++) {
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
    // The mod's glyph alone in the blue to mauve gradient on a clear background, no plate
    // (owner, 2026-11-24), scaled up about its centre to fill the room the plate had.
    const float cx = (r.left + r.right) / 2, cy = (r.top + r.bottom) / 2;
    const float ix = (r.right - r.left) * 0.31f, iy = (r.bottom - r.top) * 0.31f;
    SetCom<ID2D1LinearGradientBrush> g;
    D2D1_GRADIENT_STOP stops[2] = {{0, D2DColor(mocha::blue, a * p.fade)}, {1, D2DColor(mocha::mauve, a * p.fade)}};
    SetCom<ID2D1GradientStopCollection> coll;
    if (FAILED(p.rt->CreateGradientStopCollection(stops, 2, coll.put())) ||
        FAILED(p.rt->CreateLinearGradientBrush(
            D2D1::LinearGradientBrushProperties(D2D1::Point2F(cx - ix, cy - iy), D2D1::Point2F(cx + ix, cy + iy)),
            coll.get(), g.put())))
        return;
    D2D1_MATRIX_3X2_F old;
    p.rt->GetTransform(&old);
    p.rt->SetTransform(D2D1::Matrix3x2F::Scale(1.4f, 1.4f, D2D1::Point2F(cx, cy)) * old);
    const WCHAR mark = 0xE77F;
    p.rt->DrawText(&mark, 1, glyph, r, g.get());
    p.rt->SetTransform(old);
}

static void Set_DrawCaption(SetPaint& p, SetWindow& w) {
    if (!w.glass) p.Fill({0, 0, w.cw, kSetCapH}, mocha::crust);  // Glass: the window tint already covers it.
    D2D1_RECT_F t = Set_CapTitleRect(w);
    float mid = kSetCapH / 2;
    Set_DrawMark(p, w.fCapGlyph.get(), {t.left, mid - 8, t.left + 16, mid + 8}, w.active ? 1.0f : 0.6f);
    p.Text(w.fCap.get(), kSetTitle, {t.left + 24, 0, t.right, kSetCapH}, w.active ? mocha::text : mocha::overlay1);
    for (int i = 0; i < 3; i++) {
        D2D1_RECT_F b = Set_CapButton(w, i);
        float hov = Set_GlowOf(w, 20 + i);
        if (w.capDown == i + 1) hov = 1;
        if (i == 2) p.Fill(b, mocha::red, 0.92f * hov);
        else p.GradRing(b, Set_Rad(b), hov);
        UINT32 c = i == 2 && hov > 0.5f ? mocha::crust : (w.active ? mocha::text : mocha::overlay1);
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
        for (int i = 0; i < 3; i++) {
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

static std::wstring Set_FormatHotkey(UINT mods, UINT vk) {
    std::wstring text = Hotkey_Format(mods, vk);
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
    if (!w.render) Hotkeys_Register();
    Set_Invalidate(w);
}

static void Set_StartRecording(SetWindow& w, int k) {
    Set_StopRecording(w);
    w.recording = k;
    // Our own keys would fire instead of reaching the window while it listens.
    if (!w.render) {
        Hotkeys_Unregister();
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
    DWORD style = WS_CHILD | ES_AUTOHSCROLL | (f.kind == SetField::Number ? ES_NUMBER | ES_CENTER : 0);
    // Over the extended frame GDI text would come out see-through; a layered child keeps it solid.
    w.edit = CreateWindowExW(w.glass ? WS_EX_LAYERED : 0, L"EDIT", L"", style, 0, 0, 10, 10, w.hwnd, nullptr,
                             g_hInstance, nullptr);
    if (!w.edit) return;
    if (w.glass) SetLayeredWindowAttributes(w.edit, 0, 255, LWA_ALPHA);
    int base = std::clamp(g_set.fontWeight, 100, 900);
    w.editFont = CreateFontW(-MulDiv(13, w.dpi, 96), 0, 0, 0, base, FALSE, FALSE, FALSE, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS,
                             CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY, DEFAULT_PITCH, w.family.c_str());
    SendMessageW(w.edit, WM_SETFONT, (WPARAM)w.editFont, TRUE);
    SendMessageW(w.edit, EM_SETLIMITTEXT, f.kind == SetField::Number ? 6 : f.kind == SetField::Color ? 7 : 260, 0);
    SetWindowTextW(w.edit, f.kind == SetField::Number ? Set_FieldValue(f).c_str() : f.cur.c_str());
    SetWindowSubclass(w.edit, Set_EditProc, 1, 0);
    Set_CaretOnEdit(w);
    w.editing = k;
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

static void Set_FooterAction(SetWindow& w, int which) {
    if (which == 0) {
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
            if (wcscmp(f.key, L"settingsTrayIcon") == 0) params += L" " + Set_QuoteArg(L"trayIcon=" + value);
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
    int changed = 0;
    std::wstring params = Set_ChangedParams(w, changed);
    if (!changed) {
        Set_SetStatus(w, L"Nothing changed");
        return;
    }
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
    Set_SetStatus(w, w.applyAuto ? L"Applied" : L"Saved");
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
        Set_SetStatus(w, w.applyAuto ? L"Applied" : L"Saved");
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
    for (int i = 0; i < 3; i++)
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
            else if (wasKbd && w.focus <= -1 && w.focus >= -3) Set_FooterAction(w, -1 - w.focus);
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
            if (!w->saving) {
                Set_LoadFields(*w);
                Set_ApplyFrame(*w);
            }
            return 0;
        case WM_APP_SETTINGS_SYNC:
            if (w->page == kSetSyncPage && !w->saving) {
                Set_BuildAndClamp(*w);
                Set_Invalidate(*w);
            }
            return 0;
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
            if (wParam == kSetSyncTimerId) {
                if (w->page == kSetSyncPage && !w->saving) {
                    Set_BuildAndClamp(*w);
                    Set_Invalidate(*w);
                }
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

static void Set_RegisterClass() {
    static bool done;
    if (done) return;
    WNDCLASSEXW wc{sizeof(wc)};
    wc.lpfnWndProc = Set_WndProc;
    wc.hInstance = g_hInstance;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = kSettingsClass;
    RegisterClassExW(&wc);
    done = true;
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
                                   g_hInstance, nullptr);
    }
    const int offX = GetSystemMetrics(SM_XVIRTUALSCREEN) - 6000, offY = GetSystemMetrics(SM_YVIRTUALSCREEN);
    // The built-in title bar until Set_ApplyFrame reads the switches.
    kSetCapH = 40.0f;
    const DWORD style = WS_OVERLAPPEDWINDOW | WS_CLIPCHILDREN;
    HWND hwnd = CreateWindowExW(0, kSettingsClass, L"Seamless Clipboard Manager settings", style,
                                render ? offX : CW_USEDEFAULT, render ? offY : CW_USEDEFAULT, 800, 600, w->owner,
                                nullptr, g_hInstance, nullptr);
    if (!hwnd) {
        g_setWin.reset();
        return false;
    }
    StreamProof_Apply(hwnd);
    w->hwnd = hwnd;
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
        w->winAnimStart = GetTickCount64();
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
    if (!w->render) SetTimer(hwnd, kSetSyncTimerId, 20000, nullptr);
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

void Settings_Reload() {
    if (Settings_IsOpen()) PostMessageW(g_setWin->hwnd, WM_APP_SETTINGS_RELOAD, 0, 0);
}

void Settings_SyncChanged() {
    if (Settings_IsOpen() && g_setWin->page == kSetSyncPage) PostMessageW(g_setWin->hwnd, WM_APP_SETTINGS_SYNC, 0, 0);
}

int Settings_TrayMenu(HWND owner, POINT pt, bool paused, bool ditto) {
    std::vector<SetMenuItem> rows = {
        Set_MenuRow(kCapMenuShow, L"\uEAC0", L"Show clips"),
        Set_MenuRow(kCapMenuPause, L"\uEAD1", L"Pause saving copies", paused),
        Set_MenuRow(kCapMenuSettings, L"\uEB51", L"Settings"),
        Set_MenuSep(),
    };
    if (ditto) rows.push_back(Set_MenuRow(kCapMenuDitto, L"\uEA96", L"Bring over Ditto clips"));
    rows.push_back(Set_MenuRow(kCapMenuDeleteAll, L"\uEA81", L"Delete all clips..."));
    int cmd = Set_TrayMenu(owner, rows, &pt);
    PostMessageW(owner, WM_NULL, 0, 0);
    return cmd;
}

// ---- PNG rendering (harness) ----------------------------------------------------

static bool Set_SavePng(IWICBitmap* bitmap, const std::wstring& path) {
    SetCom<IWICFormatConverter> conv;
    SetCom<IWICStream> stream;
    SetCom<IWICBitmapEncoder> encoder;
    SetCom<IWICBitmapFrameEncode> frame;
    UINT pw = 0, ph = 0;
    bitmap->GetSize(&pw, &ph);
    WICPixelFormatGUID fmt = GUID_WICPixelFormat32bppBGRA;
    return SUCCEEDED(g_setWic->CreateFormatConverter(conv.put())) &&
           SUCCEEDED(conv->Initialize(bitmap, GUID_WICPixelFormat32bppBGRA, WICBitmapDitherTypeNone, nullptr, 0,
                                      WICBitmapPaletteTypeCustom)) &&
           SUCCEEDED(g_setWic->CreateStream(stream.put())) &&
           SUCCEEDED(stream->InitializeFromFilename(path.c_str(), GENERIC_WRITE)) &&
           SUCCEEDED(g_setWic->CreateEncoder(GUID_ContainerFormatPng, nullptr, encoder.put())) &&
           SUCCEEDED(encoder->Initialize(stream.get(), WICBitmapEncoderNoCache)) &&
           SUCCEEDED(encoder->CreateNewFrame(frame.put(), nullptr)) && SUCCEEDED(frame->Initialize(nullptr)) &&
           SUCCEEDED(frame->SetSize(pw, ph)) && SUCCEEDED(frame->SetPixelFormat(&fmt)) &&
           SUCCEEDED(frame->WriteSource(conv.get(), nullptr)) && SUCCEEDED(frame->Commit()) &&
           SUCCEEDED(encoder->Commit());
}

// Draws the window's current state off-screen into a bitmap and saves it. No window is shown.
static bool Set_CaptureToPng(SetWindow& w, const std::wstring& path) {
    if (!Set_EnsureFactories()) return false;
    UINT pw = (UINT)std::ceil(w.cw * w.dpi / 96.0f), ph = (UINT)std::ceil((w.ch + kSetCapH) * w.dpi / 96.0f);
    SetCom<IWICBitmap> bitmap;
    SetCom<ID2D1RenderTarget> target;
    if (FAILED(g_setWic->CreateBitmap(pw, ph, GUID_WICPixelFormat32bppPBGRA, WICBitmapCacheOnLoad, bitmap.put())))
        return false;
    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT, D2D1::PixelFormat(DXGI_FORMAT_UNKNOWN, D2D1_ALPHA_MODE_PREMULTIPLIED),
        (float)w.dpi, (float)w.dpi);
    if (FAILED(g_setD2d->CreateWicBitmapRenderTarget(bitmap.get(), props, target.put()))) return false;
    Set_Draw(w, target.get());
    return Set_SavePng(bitmap.get(), path);
}

// One page at one scale (dpi 96 is 1.0x, 144 is 1.5x). Nothing appears on the desktop.
static bool Set_RenderAt(const std::wstring& path, UINT dpi, int page) {
    Settings_Close();
    g_setForceDpi = dpi;
    bool ok = Set_Create(true);
    if (ok) {
        SetWindow& w = *g_setWin;
        w.page = std::clamp(page, 0, kSetPageCount - 1);
        Set_BuildPage(w);
        w.ch = std::clamp(w.contentH, 680.0f, 1400.0f);
        Set_BuildPage(w);
        ok = Set_CaptureToPng(w, path);
    }
    Settings_Close();
    g_setForceDpi = 0;
    return ok;
}

bool Settings_RenderToPng(const std::wstring& path) { return Set_RenderAt(path, 96, 0); }

// ---- Self test ------------------------------------------------------------------
// The 1.2.x settings checks were written for the old sidebar and footer; the window now follows the
// shared design (Seamless Launchpad 2.4.3), so this stays an empty hook until they are rewritten.
#ifdef SCM_HARNESS
int Harness_TestSettings() { return 0; }
#endif

// ---------------------------------------------------------------------------
// 35-sync.cpp : share clips with another computer over the local network
// ---------------------------------------------------------------------------
// A clip saved here is sent once to every computer listed under "Other
// computers"; a clip that arrives here is saved through the same database
// path as a copy made here, so it dedupes, shows up in the list and expires
// like any other clip, and it is never sent on again. The database is only
// ever touched on the UI thread: the send thread receives finished envelopes
// through a queue, and the listen thread hands arrivals back to the message
// window. One short-lived connection per clip, so there is nothing to keep
// connected.
//
// Catch-up: for each other computer the database keeps the id of the last
// clip it confirmed (ScmSyncPeer). The pump sends that computer the next
// clip made here, one at a time, and moves the mark on when the other side
// answers "got it". A computer that is off is retried every 15 seconds to
// 2 minutes, and straight away when it sends us anything, so copies made
// while it was off arrive when it is back. The first time a computer is
// added, the mark starts far enough back to send the newest clips up to the
// "old clips" budget. Each clip carries the time it was copied, so old ones
// land at their place in time instead of on top. Before any catch-up the
// pump says hello and waits for an answer: builds before 1.4.4 never answer,
// so they only ever get new copies, as before.

namespace syncx {

constexpr uint32_t kEnvelopeMagic = 0x314D4353;  // "SCM1" little endian.
constexpr uint32_t kAckMagic = 0x4B4D4353;       // "SCMK": the receiver's "got it" (1.4.4 and later).
constexpr uint32_t kPinsMagic = 0x504D4353;      // "SCMP": pin state (1.4.19 and later; older builds close without "got it").
constexpr uint32_t kMaxPins = 4096;
constexpr uint32_t kPinBytes = 24;               // [u32 crc][u32 pinned][f64 order][u64 stamp]
constexpr int kMaxFormats = 64;                  // A clip carries at most this many formats.
constexpr int kMaxNameWchars = 256;              // Caps for the strings in an envelope.
constexpr int kMaxDescWchars = 500;              // (Desc() stores at most 500.)
constexpr int kMaxAppWchars = 260;
constexpr int kMaxPeers = 16;
constexpr int kMaxQueue = 32;                    // Stop queueing past this; a later copy re-sends anyway.
constexpr DWORD kConnectTimeoutMs = 3000;
constexpr DWORD kIoTimeoutMs = 5000;             // Per blocking send/recv call.
constexpr DWORD kRecvDeadlineMs = 60000;         // One arrival may take at most this long overall.

struct SyncPeer {
    std::wstring host;  // For the log.
    std::string hostUtf8;
    uint16_t port = 0;
};

enum class ItemKind { Direct, Hello, CatchUp, Pins };

struct SendItem {
    std::string payload;
    size_t peer = 0;                    // Index into g_peers.
    int64_t id = 0;                     // Clip id (catch-up only).
    ItemKind kind = ItemKind::Direct;
    uint32_t gen = 0;
};

// What the send thread hands back to the UI thread. Heap-allocated; freed by the handler.
struct SentMsg {
    uint32_t gen = 0;
    size_t peer = 0;
    int64_t id = 0;
    ItemKind kind = ItemKind::Direct;
    bool ok = false;
    int why = 0;  // Why it did not connect (a Why value).
};

// Why a computer could not be reached, for the status on the Sync page.
enum Why { WhyNone = 0, WhyNotFound, WhyRefused, WhyNoAnswer, WhyOther };

// Catch-up state per other computer. UI thread only.
struct PeerState {
    std::wstring key;         // "host:port", the ScmSyncPeer row.
    int64_t cursor = 0;
    bool loaded = false;      // cursor read from the database.
    bool capable = false;     // Answered hello: takes catch-up.
    bool busy = false;        // A hello or catch-up clip is in flight.
    ULONGLONG busySince = 0;
    ULONGLONG retryAt = 0;    // Off or unreachable: wait until then.
    DWORD backoff = 0;
    int sent = 0;             // Catch-up clips confirmed since the last "caught up" log line.
    bool pinsOwed = true;     // Our pin state changed (or it just came on) since it last took it.
    bool pinsHeld = false;    // A pin send failed: wait until we hear from it again.
    int why = WhyNone;        // The last connect failed for this reason (WhyNone: it worked or untried).
    bool tried = false;       // At least one connect attempt finished since sync started.
    int64_t lastSentUnix = 0; // Last time something was delivered to it.
    int64_t lastRecvUnix = 0; // Last time it sent us something.
};

std::mutex g_lock;                 // Guards the queue and the peer list.
std::vector<SendItem> g_queue;     // Finished envelopes waiting to be sent.
std::vector<SyncPeer> g_peers;
std::vector<PeerState> g_state;    // Same order as g_peers. UI thread only.
uint32_t g_gen = 0;                // Bumped on every Start, so replies from before a restart are dropped.
HANDLE g_queueEvent = nullptr;     // Auto-reset: something was pushed.
HANDLE g_stopEvent = nullptr;      // Manual-reset: shut the threads down.
HANDLE g_sendThread = nullptr;
HANDLE g_listenThread = nullptr;
SOCKET g_listenSock = INVALID_SOCKET;
std::atomic<uint64_t> g_maxClipBytes{0};  // The listen thread reads this instead of g_set.
bool g_started = false;
bool g_wsaUp = false;

// -- Envelope ----------------------------------------------------------------
// [u32 magic][u32 payload length][payload]
// payload: [u32 format count] then per format [u32 name wchars][utf16 name]
// [u32 data bytes][bytes] ... then [u32 desc wchars][utf16] [u32 app wchars]
// [utf16] [u32 content crc] [u64 copied at] [u32 flags]. Little endian.
void PutU32(std::string& b, uint32_t v) { char t[4]; memcpy(t, &v, 4); b.append(t, 4); }
void PutU64(std::string& b, uint64_t v) { char t[8]; memcpy(t, &v, 8); b.append(t, 8); }
void PutWstr(std::string& b, const std::wstring& s, int maxW) {
    std::wstring t = s.substr(0, (size_t)maxW);
    PutU32(b, (uint32_t)t.size());
    b.append((const char*)t.data(), t.size() * sizeof(wchar_t));
}

// A hello is an envelope with no formats. Builds before 1.4.4 drop it without answering.
std::string HelloEnvelope() {
    std::string out;
    PutU32(out, kEnvelopeMagic);
    PutU32(out, 4);
    PutU32(out, 0);
    return out;
}

// Pin state: [u32 "SCMP"][u32 payload length][u32 count] then count rows of kPinBytes.
std::string PinsEnvelope(const std::vector<SyncPin>& pins) {
    std::string out;
    uint32_t n = (uint32_t)std::min<size_t>(pins.size(), kMaxPins);
    PutU32(out, kPinsMagic);
    PutU32(out, 4 + n * kPinBytes);
    PutU32(out, n);
    for (uint32_t i = 0; i < n; i++) {
        const SyncPin& p = pins[i];
        PutU32(out, (uint32_t)p.crc);
        PutU32(out, p.pinned ? 1 : 0);
        uint64_t bits;
        memcpy(&bits, &p.order, 8);
        PutU64(out, bits);
        PutU64(out, (uint64_t)p.stamp);
    }
    return out;
}

bool BuildEnvelope(const ClipData& clip, int32_t crc, int64_t copiedAt, std::string& out) {
    if (clip.formats.empty() || (int)clip.formats.size() > kMaxFormats) return false;
    uint64_t bytes = 0;
    for (auto& f : clip.formats) bytes += f.data.size();
    if (bytes > g_maxClipBytes.load(std::memory_order_relaxed)) return false;
    out.clear();
    PutU32(out, kEnvelopeMagic);
    PutU32(out, 0);  // Payload length, filled in below.
    PutU32(out, (uint32_t)clip.formats.size());
    for (auto& f : clip.formats) {
        PutWstr(out, f.name, kMaxNameWchars);
        PutU32(out, (uint32_t)f.data.size());
        out.append(f.data);
    }
    PutWstr(out, clip.description, kMaxDescWchars);
    PutWstr(out, clip.sourceApp, kMaxAppWchars);
    PutU32(out, (uint32_t)crc);
    PutU64(out, (uint64_t)(copiedAt > 0 ? copiedAt : (int64_t)time(nullptr)));
    PutU32(out, 0);  // Flags.
    uint32_t len = (uint32_t)(out.size() - 8);
    memcpy(out.data() + 4, &len, 4);
    return true;
}

struct Reader {
    const std::string& b;
    size_t p = 0;
    bool bad = false;
    explicit Reader(const std::string& s) : b(s) {}
    uint32_t U32() {
        if (bad || p + 4 > b.size()) { bad = true; return 0; }
        uint32_t v; memcpy(&v, b.data() + p, 4); p += 4; return v;
    }
    uint64_t U64() {
        if (bad || p + 8 > b.size()) { bad = true; return 0; }
        uint64_t v; memcpy(&v, b.data() + p, 8); p += 8; return v;
    }
    std::wstring Wstr(int maxW) {
        uint32_t n = U32();
        if (bad || n > (uint32_t)maxW || p + (size_t)n * 2 > b.size()) { bad = true; return {}; }
        std::wstring s(n, L'\0');
        memcpy(s.data(), b.data() + p, static_cast<size_t>(n) * sizeof(wchar_t));
        p += (size_t)n * 2;
        return s;
    }
    std::string Blob(uint64_t budget) {
        uint32_t n = U32();
        if (bad || n > budget || p + n > b.size()) { bad = true; return {}; }
        std::string s(b, p, n);
        p += n;
        return s;
    }
};

// What the listen thread hands to the UI thread. Heap-allocated; freed by the handler.
struct RecvMsg {
    ClipData clip;
    std::vector<SyncPin> pins;
    bool isPins = false;
    int32_t crc = 0;
    int64_t copiedAt = 0;
    std::string from;  // Sender's address, to retry that computer's catch-up now.
    std::wstring fromName;  // Its name, shown next to the app on the clip.
};

bool ParsePins(const std::string& payload, RecvMsg& out) {
    Reader r(payload);
    uint32_t n = r.U32();
    if (r.bad || n == 0 || n > kMaxPins || payload.size() != 4 + (size_t)n * kPinBytes) return false;
    for (uint32_t i = 0; i < n; i++) {
        SyncPin p;
        p.crc = (int32_t)r.U32();
        p.pinned = r.U32() != 0;
        uint64_t bits = r.U64();
        memcpy(&p.order, &bits, 8);
        p.stamp = (int64_t)r.U64();
        if (!std::isfinite(p.order)) p.order = 1;
        out.pins.push_back(p);
    }
    out.isPins = true;
    return !r.bad;
}

bool ParseEnvelope(const std::string& payload, RecvMsg& out) {
    Reader r(payload);
    uint32_t n = r.U32();
    if (r.bad || n == 0 || n > kMaxFormats) return false;
    uint64_t budget = g_maxClipBytes.load(std::memory_order_relaxed);
    for (uint32_t i = 0; i < n; i++) {
        ClipFormat f;
        f.name = r.Wstr(kMaxNameWchars);
        f.data = r.Blob(budget);
        if (r.bad || f.name.empty()) return false;
        budget -= f.data.size();
        out.clip.formats.push_back(std::move(f));
    }
    out.clip.description = r.Wstr(kMaxDescWchars);
    out.clip.sourceApp = r.Wstr(kMaxAppWchars);
    out.crc = (int32_t)r.U32();
    out.copiedAt = (int64_t)r.U64();  // Builds before 1.4.4 send the send time here.
    r.U32();  // Flags.
    return !r.bad && r.p == payload.size();
}

// -- Peers ---------------------------------------------------------------------
std::vector<SyncPeer> ParsePeers(const std::wstring& text) {
    std::vector<SyncPeer> out;
    size_t pos = 0;
    while (pos < text.size() && (int)out.size() < kMaxPeers) {
        size_t end = text.find_first_of(L";,\r\n", pos);
        std::wstring tok = text.substr(pos, end == std::wstring::npos ? std::wstring::npos : end - pos);
        pos = end == std::wstring::npos ? text.size() : end + 1;
        size_t a = tok.find_first_not_of(L" \t");
        if (a == std::wstring::npos) continue;
        size_t b2 = tok.find_last_not_of(L" \t");
        tok = tok.substr(a, b2 - a + 1);
        std::wstring host, portStr;
        if (tok[0] == L'[') {  // [ipv6 literal]:port
            size_t close = tok.find(L']');
            if (close == std::wstring::npos || close + 1 >= tok.size() || tok[close + 1] != L':') continue;
            host = tok.substr(1, close - 1);
            portStr = tok.substr(close + 2);
        } else {
            size_t colon = tok.rfind(L':');
            if (colon == std::wstring::npos || colon == 0 || colon + 1 >= tok.size()) continue;
            host = tok.substr(0, colon);
            portStr = tok.substr(colon + 1);
        }
        int port = _wtoi(portStr.c_str());
        if (host.empty() || port < 1 || port > 65535) {
            Wh_Log(L"Sync: skipped an address that did not look like host:port");
            continue;
        }
        SyncPeer p;
        p.host = host;
        p.hostUtf8 = WideToUtf8(host);
        p.port = (uint16_t)port;
        bool dup = false;
        for (auto& e : out) if (e.hostUtf8 == p.hostUtf8 && e.port == p.port) dup = true;
        if (!dup) out.push_back(std::move(p));
    }
    return out;
}

// -- Sockets --------------------------------------------------------------------
bool SendAll(SOCKET s, const char* p, size_t n) {
    ULONGLONG deadline = GetTickCount64() + kRecvDeadlineMs;
    while (n) {
        int chunk = (int)std::min<size_t>(n, 1 << 20);
        int r = send(s, p, chunk, 0);
        if (r == SOCKET_ERROR) {
            if (WSAGetLastError() != WSAETIMEDOUT) return false;
        } else {
            p += r;
            n -= (size_t)r;
        }
        if (GetTickCount64() > deadline) return false;
    }
    return true;
}

bool RecvAll(SOCKET s, void* p, size_t n, ULONGLONG deadline) {
    auto* q = static_cast<char*>(p);
    ULONGLONG idleDeadline = GetTickCount64() + kIoTimeoutMs;
    while (n) {
        if (WaitForSingleObject(g_stopEvent, 0) != WAIT_TIMEOUT ||
            GetTickCount64() >= std::min(deadline, idleDeadline)) return false;
        fd_set readable;
        FD_ZERO(&readable);
        FD_SET(s, &readable);
        timeval wait{0, 100000};
        int ready = select(0, &readable, nullptr, nullptr, &wait);
        if (ready == SOCKET_ERROR) return false;
        if (!ready) continue;
        int r = recv(s, q, static_cast<int>(std::min<size_t>(n, 1 << 20)), 0);
        if (r == SOCKET_ERROR && WSAGetLastError() == WSAEWOULDBLOCK) continue;
        if (r <= 0) return false;
        q += r;
        n -= static_cast<size_t>(r);
        idleDeadline = GetTickCount64() + kIoTimeoutMs;
    }
    return true;
}

SOCKET ConnectPeer(const SyncPeer& peer, int* why = nullptr) {
    int reason = WhyOther;
    addrinfo hints{};
    hints.ai_family = AF_UNSPEC;
    hints.ai_socktype = SOCK_STREAM;
    hints.ai_protocol = IPPROTO_TCP;
    char port[8];
    _snprintf_s(port, sizeof(port), _TRUNCATE, "%u", peer.port);
    addrinfo* res = nullptr;
    if (getaddrinfo(peer.hostUtf8.c_str(), port, &hints, &res) != 0 || !res) {
        if (why) *why = WhyNotFound;
        return INVALID_SOCKET;
    }
    SOCKET s = INVALID_SOCKET;
    for (addrinfo* ai = res; ai; ai = ai->ai_next) {
        s = socket(ai->ai_family, ai->ai_socktype, ai->ai_protocol);
        if (s == INVALID_SOCKET) continue;
        u_long nb = 1;
        ioctlsocket(s, FIONBIO, &nb);
        if (connect(s, ai->ai_addr, (int)ai->ai_addrlen) != 0) {
            fd_set w;
            FD_ZERO(&w);
            FD_SET(s, &w);
            timeval tv{kConnectTimeoutMs / 1000, 0};
            if (select(0, nullptr, &w, nullptr, &tv) != 1) {
                reason = WhyNoAnswer;  // Off, asleep, or a firewall dropping the call.
                closesocket(s);
                s = INVALID_SOCKET;
                continue;
            }
            int soerr = 0;
            int slen = sizeof(soerr);
            getsockopt(s, SOL_SOCKET, SO_ERROR, (char*)&soerr, &slen);
            if (soerr != 0) {
                // The computer answered but nothing listens on that port: refused. Unreachable
                // network or host usually means it is off or on another network.
                reason = soerr == WSAECONNREFUSED ? WhyRefused
                         : (soerr == WSAETIMEDOUT || soerr == WSAEHOSTUNREACH || soerr == WSAENETUNREACH) ? WhyNoAnswer
                                                                                                            : WhyOther;
                closesocket(s);
                s = INVALID_SOCKET;
                continue;
            }
        }
        u_long block = 0;
        ioctlsocket(s, FIONBIO, &block);
        DWORD t = kIoTimeoutMs;
        setsockopt(s, SOL_SOCKET, SO_SNDTIMEO, (const char*)&t, sizeof(t));
        break;
    }
    freeaddrinfo(res);
    if (why) *why = s == INVALID_SOCKET ? reason : WhyNone;
    return s;
}

// -- Threads ---------------------------------------------------------------------
void SendAck(SOCKET c) {
    char ack[4];
    memcpy(ack, &kAckMagic, 4);
    send(c, ack, 4, 0);  // Four bytes always fit the send buffer; an old sender may have gone already.
}

// The 4-byte "got it" after a send. Builds before 1.4.4 close without one.
bool WaitAck(SOCKET s) {
    uint32_t v = 0;
    return RecvAll(s, &v, 4, GetTickCount64() + kIoTimeoutMs * 2) && v == kAckMagic;
}

std::string AddressText(const sockaddr_storage& sa, int len);

// -- Who is calling (listen thread only) ------------------------------------------
std::atomic<bool> g_onlyListed{false};  // The listen thread reads this instead of g_set.

bool IsLoopbackText(const std::string& a) { return a == "::1" || a.rfind("127.", 0) == 0; }

bool IsIpText(const std::string& a) {
    in_addr v4;
    in6_addr v6;
    return InetPtonA(AF_INET, a.c_str(), &v4) == 1 || InetPtonA(AF_INET6, a.c_str(), &v6) == 1;
}

// "foxtrot.lan" -> "foxtrot".
std::wstring FirstLabel(const std::string& host) {
    std::string h = host.substr(0, host.find('.'));
    return Utf8ToWide(h);
}

struct KnownAddr {
    std::string addr;
    std::wstring name;  // From the list when it was given by name; empty for an address.
};

// Addresses of the computers under "Other computers", looked up again when the list changes, every
// minute, and when an unknown caller shows up (at most every 10 seconds).
bool SenderListed(const std::string& from, std::wstring* listedName) {
    if (from.empty()) return false;
    if (IsLoopbackText(from)) return true;
    static std::vector<KnownAddr> known;
    static std::string sig;
    static ULONGLONG at = 0;
    std::vector<SyncPeer> peers;
    {
        std::lock_guard<std::mutex> lk(g_lock);
        peers = g_peers;
    }
    std::string now;
    for (auto& p : peers) now += p.hostUtf8 + ";";
    auto find = [&]() -> const KnownAddr* {
        for (auto& k : known)
            if (k.addr == from) return &k;
        return nullptr;
    };
    ULONGLONG tick = GetTickCount64();
    bool stale = now != sig || tick - at > 60000 || (!find() && tick - at > 10000);
    if (stale) {
        known.clear();
        sig = now;
        at = tick;
        for (auto& p : peers) {
            bool literal = IsIpText(p.hostUtf8);
            addrinfo hints{};
            hints.ai_family = AF_UNSPEC;
            hints.ai_socktype = SOCK_STREAM;
            addrinfo* res = nullptr;
            if (getaddrinfo(p.hostUtf8.c_str(), nullptr, &hints, &res) != 0 || !res) continue;
            for (addrinfo* ai = res; ai; ai = ai->ai_next) {
                sockaddr_storage ss{};
                memcpy(&ss, ai->ai_addr, std::min<size_t>((size_t)ai->ai_addrlen, sizeof(ss)));
                std::string t = AddressText(ss, (int)ai->ai_addrlen);
                if (!t.empty()) known.push_back({t, literal ? std::wstring() : FirstLabel(p.hostUtf8)});
            }
            freeaddrinfo(res);
        }
    }
    const KnownAddr* k = find();
    if (k && listedName) *listedName = k->name;
    return k != nullptr;
}

// The name to show for a computer: the one it is listed under, else what the network calls it,
// else its address. Remembered for ten minutes (a failed lookup too).
std::wstring SenderName(const std::string& from) {
    static std::map<std::string, std::pair<std::wstring, ULONGLONG>> cache;
    ULONGLONG tick = GetTickCount64();
    auto it = cache.find(from);
    if (it != cache.end() && tick - it->second.second < 600000) return it->second.first;
    std::wstring name;
    SenderListed(from, &name);
    if (name.empty() && !from.empty() && !IsLoopbackText(from)) {
        addrinfo hints{};
        hints.ai_flags = AI_NUMERICHOST;
        addrinfo* res = nullptr;
        if (getaddrinfo(from.c_str(), nullptr, &hints, &res) == 0 && res) {
            char host[NI_MAXHOST] = {};
            if (getnameinfo(res->ai_addr, (int)res->ai_addrlen, host, sizeof(host), nullptr, 0, NI_NAMEREQD) == 0)
                name = FirstLabel(host);
            freeaddrinfo(res);
        }
    }
    if (name.empty()) name = Utf8ToWide(from);
    if (name.size() > 24) name.resize(24);
    if (cache.size() > 64) cache.clear();
    cache[from] = {name, tick};
    return name;
}

void HandleConnection(SOCKET c, const std::string& from) {
    ULONGLONG deadline = GetTickCount64() + kRecvDeadlineMs;
    // "Only accept clips from the listed computers": anyone else is dropped before a byte is read.
    if (g_onlyListed.load(std::memory_order_relaxed) && !SenderListed(from, nullptr)) {
        static ULONGLONG lastLog = 0;
        if (GetTickCount64() - lastLog > 60000) {
            lastLog = GetTickCount64();
            Wh_Log(L"Sync: refused a connection from %hs, it is not under \"Other computers\"", from.c_str());
        }
        return;
    }
    unsigned char hdr[8];
    if (!RecvAll(c, hdr, sizeof(hdr), deadline)) return;
    uint32_t magic, len;
    memcpy(&magic, hdr, 4);
    memcpy(&len, hdr + 4, 4);
    uint64_t cap = magic == kPinsMagic ? 4 + (uint64_t)kMaxPins * kPinBytes
                                       : g_maxClipBytes.load(std::memory_order_relaxed) + 256 * 1024;
    if ((magic != kEnvelopeMagic && magic != kPinsMagic) || len == 0 || len > cap) return;
    std::string payload(len, '\0');
    if (!RecvAll(c, payload.data(), payload.size(), deadline)) return;
    auto* post = new (std::nothrow) RecvMsg();
    if (!post) return;
    post->from = from;
    if (magic == kEnvelopeMagic && len != 4) post->fromName = SenderName(from);
    if (magic == kPinsMagic) {
        if (ParsePins(payload, *post) && PostMessageW(g_msgWnd, WM_SCM_SYNC_RECV, 0, (LPARAM)post)) SendAck(c);
        else delete post;
        return;
    }
    if (len == 4 && payload == std::string(4, '\0')) {  // Hello: answer, and tell the UI it is back.
        if (PostMessageW(g_msgWnd, WM_SCM_SYNC_RECV, 0, (LPARAM)post)) SendAck(c);
        else delete post;
        return;
    }
    if (!ParseEnvelope(payload, *post)) {
        delete post;
        return;
    }
    if (PostMessageW(g_msgWnd, WM_SCM_SYNC_RECV, 0, (LPARAM)post)) SendAck(c);
    else delete post;
}

// "192.168.0.121" for an IPv4 caller, also when it arrived on the dual-stack socket.
std::string AddressText(const sockaddr_storage& sa, int len) {
    char host[NI_MAXHOST] = {};
    if (getnameinfo((const sockaddr*)&sa, len, host, sizeof(host), nullptr, 0, NI_NUMERICHOST) != 0) return {};
    std::string s = host;
    if (s.rfind("::ffff:", 0) == 0) s = s.substr(7);
    return s;
}

DWORD WINAPI ListenThread(LPVOID) {
    for (;;) {
        if (WaitForSingleObject(g_stopEvent, 0) == WAIT_OBJECT_0) break;
        sockaddr_storage sa;
        int slen = sizeof(sa);
        SOCKET c = accept(g_listenSock, (sockaddr*)&sa, &slen);
        if (c == INVALID_SOCKET) {
            WaitForSingleObject(g_stopEvent, 200);  // Nothing to accept; the socket is non-blocking.
            continue;
        }
        HandleConnection(c, AddressText(sa, slen));
        closesocket(c);
    }
    return 0;
}

DWORD WINAPI SendThread(LPVOID) {
    HANDLE waits[] = {g_queueEvent, g_stopEvent};
    for (;;) {
        DWORD w = WaitForMultipleObjects(2, waits, FALSE, INFINITE);
        if (w != WAIT_OBJECT_0) break;  // Stopped (or the wait failed).
        for (;;) {
            SendItem item;
            SyncPeer p;
            bool have = false;
            {
                std::lock_guard<std::mutex> lk(g_lock);
                if (g_queue.empty()) break;
                item = std::move(g_queue.front());
                g_queue.erase(g_queue.begin());
                if (item.peer < g_peers.size()) {
                    p = g_peers[item.peer];
                    have = true;
                }
            }
            if (WaitForSingleObject(g_stopEvent, 0) == WAIT_OBJECT_0) break;
            bool ok = false;
            int why = WhyNone;
            if (have) {
                SOCKET s = ConnectPeer(p, &why);
                if (s == INVALID_SOCKET) {
                    if (item.kind != ItemKind::CatchUp) Wh_Log(L"Sync: could not reach %s:%u", p.host.c_str(), p.port);
                } else {
                    ok = SendAll(s, item.payload.data(), item.payload.size());
                    // A new copy counts as sent once the bytes are out, so builds before 1.4.4 still
                    // get it. Hello and catch-up wait for the other side to say it got the clip.
                    if (ok && item.kind != ItemKind::Direct) ok = WaitAck(s);
                    if (item.kind == ItemKind::Direct)
                        Wh_Log(L"Sync: %s a clip to %s:%u", ok ? L"sent" : L"failed to send",
                               p.host.c_str(), p.port);
                    closesocket(s);
                }
            }
            auto* m = new (std::nothrow) SentMsg();
            if (!m) continue;
            m->gen = item.gen;
            m->peer = item.peer;
            m->id = item.id;
            m->kind = item.kind;
            m->ok = ok;
            m->why = why;
            if (!PostMessageW(g_msgWnd, WM_SCM_SYNC_SENT, 0, (LPARAM)m)) delete m;
        }
    }
    return 0;
}

// -- Start and stop ------------------------------------------------------------
bool Start() {  // UI thread.
    if (!g_wsaUp) {
        WSADATA d;
        if (WSAStartup(MAKEWORD(2, 2), &d) != 0) {
            Wh_Log(L"Sync: could not start Windows sockets");
            return false;
        }
        g_wsaUp = true;
    }
    g_maxClipBytes = (uint64_t)g_set.maxClipMB * 1024 * 1024;
    g_onlyListed = g_set.syncOnlyListed;
    {
        std::lock_guard<std::mutex> lk(g_lock);
        g_peers = ParsePeers(g_set.syncPeers);
        g_state.clear();
        for (auto& p : g_peers) {
            PeerState st;
            st.key = p.host + L":" + std::to_wstring(p.port);
            g_state.push_back(std::move(st));
        }
    }
    g_gen++;
    g_stopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_queueEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    if (!g_stopEvent || !g_queueEvent) {
        Sync_Stop();
        return false;
    }
    // One listener that takes both IPv4 and IPv6 when it can, IPv4 when it cannot.
    SOCKET s = socket(AF_INET6, SOCK_STREAM, IPPROTO_TCP);
    if (s != INVALID_SOCKET) {
        int only6 = 0;
        setsockopt(s, IPPROTO_IPV6, IPV6_V6ONLY, (const char*)&only6, sizeof(only6));
        sockaddr_in6 a{};
        a.sin6_family = AF_INET6;
        a.sin6_port = htons((u_short)g_set.syncPort);
        a.sin6_addr = in6addr_any;
        if (bind(s, (sockaddr*)&a, sizeof(a)) != 0) {
            closesocket(s);
            s = INVALID_SOCKET;
        }
    }
    if (s == INVALID_SOCKET) {
        s = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
        if (s != INVALID_SOCKET) {
            sockaddr_in a{};
            a.sin_family = AF_INET;
            a.sin_port = htons((u_short)g_set.syncPort);
            a.sin_addr.s_addr = INADDR_ANY;
            if (bind(s, (sockaddr*)&a, sizeof(a)) != 0) {
                closesocket(s);
                s = INVALID_SOCKET;
            }
        }
    }
    if (s == INVALID_SOCKET || listen(s, 4) != 0) {
        Wh_Log(L"Sync: could not listen on port %u", g_set.syncPort);
        if (s != INVALID_SOCKET) closesocket(s);
        Sync_Stop();
        return false;
    }
    u_long nb = 1;
    ioctlsocket(s, FIONBIO, &nb);
    g_listenSock = s;
    g_sendThread = CreateThread(nullptr, 0, SendThread, nullptr, 0, nullptr);
    g_listenThread = CreateThread(nullptr, 0, ListenThread, nullptr, 0, nullptr);
    if (!g_sendThread || !g_listenThread) {
        Wh_Log(L"Sync: could not start the sync threads");
        Sync_Stop();
        return false;
    }
    g_started = true;
    if (g_msgWnd) SetTimer(g_msgWnd, kTimerSyncPump, 15000, nullptr);
    return true;
}

void Stop() {  // UI thread. The threads never touch the database, so a straggler is harmless.
    g_started = false;
    if (g_msgWnd) KillTimer(g_msgWnd, kTimerSyncPump);
    if (g_stopEvent) SetEvent(g_stopEvent);
    if (g_sendThread) {
        if (WaitForSingleObject(g_sendThread, 3000) != WAIT_OBJECT_0)
            Wh_Log(L"Sync: the sender did not stop in time");
        CloseHandle(g_sendThread);
        g_sendThread = nullptr;
    }
    if (g_listenThread) {
        if (WaitForSingleObject(g_listenThread, 3000) != WAIT_OBJECT_0)
            Wh_Log(L"Sync: the listener did not stop in time");
        CloseHandle(g_listenThread);
        g_listenThread = nullptr;
    }
    if (g_listenSock != INVALID_SOCKET) {
        closesocket(g_listenSock);
        g_listenSock = INVALID_SOCKET;
    }
    {
        std::lock_guard<std::mutex> lk(g_lock);
        g_queue.clear();
        g_peers.clear();
        g_state.clear();
    }
    if (g_queueEvent) {
        CloseHandle(g_queueEvent);
        g_queueEvent = nullptr;
    }
    if (g_stopEvent) {
        CloseHandle(g_stopEvent);
        g_stopEvent = nullptr;
    }
    if (g_wsaUp) {
        WSACleanup();
        g_wsaUp = false;
    }
}

void LoadCursor(PeerState& st) {  // UI thread.
    if (st.loaded) return;
    st.cursor = Db_SyncCursor(st.key, (uint64_t)g_set.syncHistoryMB * 1024 * 1024);
    st.loaded = true;
}

// Hand each other computer that is free its next owed clip (or a hello first). UI thread.
void Pump() {
    if (!g_started) return;
    ULONGLONG now = GetTickCount64();
    bool pushed = false;
    for (size_t i = 0; i < g_state.size(); i++) {
        PeerState& st = g_state[i];
        if (st.busy && now - st.busySince > 5 * 60 * 1000) st.busy = false;  // Lost reply: try again.
        if (st.busy || now < st.retryAt) continue;
        SendItem item;
        item.peer = i;
        item.gen = g_gen;
        if (!st.capable) {
            item.kind = ItemKind::Hello;
            item.payload = HelloEnvelope();
        } else if (st.pinsOwed && !st.pinsHeld) {
            st.pinsOwed = false;
            std::vector<SyncPin> pins = Db_SyncPins();
            if (pins.empty()) continue;
            item.kind = ItemKind::Pins;
            item.payload = PinsEnvelope(pins);
        } else {
            LoadCursor(st);
            item.kind = ItemKind::CatchUp;
            for (int skips = 0; skips < 64 && item.payload.empty(); skips++) {
                int64_t id = Db_SyncOwedAfter(st.cursor);
                if (!id) break;
                ClipData clip;
                if (Db_GetClipData(id, clip) && !clip.formats.empty() &&
                    BuildEnvelope(clip, Db_SyncCrc(clip.formats), Db_SyncClipTime(id), item.payload)) {
                    item.id = id;
                    break;
                }
                item.payload.clear();
                st.cursor = id;  // Gone, or over the size limit: never sendable, so step past it.
                Db_SetSyncCursor(st.key, id);
            }
            if (item.payload.empty()) {
                if (st.sent) {
                    Wh_Log(L"Sync: %s is caught up (%d clips)", st.key.c_str(), st.sent);
                    st.sent = 0;
                }
                continue;
            }
        }
        st.busy = true;
        st.busySince = now;
        {
            std::lock_guard<std::mutex> lk(g_lock);
            g_queue.push_back(std::move(item));
        }
        pushed = true;
    }
    if (pushed) SetEvent(g_queueEvent);
}

// Something arrived from this address: note it for the status on the Sync page. UI thread.
void NoteReceived(const std::string& from) {
    int64_t now = UnixNow();
    bool matched = false;
    for (size_t i = 0; i < g_peers.size() && i < g_state.size(); i++)
        if (g_peers[i].hostUtf8 == from) {
            g_state[i].lastRecvUnix = now;
            g_state[i].why = WhyNone;  // It reached us, so it is on.
            matched = true;
        }
    if (!matched)  // Listed by name: the caller's address is not the name, so mark them all.
        for (auto& st : g_state) st.lastRecvUnix = now;
}

}  // namespace syncx

void Sync_ApplySettings() {  // UI thread.
    static std::wstring applied;  // What the running threads were started with.
    bool want = g_set.syncEnabled && !g_set.syncPeers.empty();
    std::wstring sig = g_set.syncPeers + L"|" + std::to_wstring(g_set.syncPort) + L"|" +
                       std::to_wstring(g_set.syncHistoryMB) + L"|" + std::to_wstring(g_set.maxClipMB) + L"|" +
                       (g_set.syncOnlyListed ? L"1" : L"0");
    if (want && syncx::g_started && sig != applied) Sync_Stop();  // Peers or port changed: start over.
    if (want && !syncx::g_started) {
        if (syncx::Start()) {
            applied = sig;
            Wh_Log(L"Sync: sharing clips on port %u", g_set.syncPort);
            syncx::Pump();
        }
    } else if (!want && syncx::g_started) {
        Sync_Stop();
    }
}

void Sync_Stop() { syncx::Stop(); }

// Called right after a clip was saved here. A clip newer than a computer's mark goes out through
// its catch-up queue; one it already has (a repeat copy, or a clip that came from another
// computer) is sent straight away so it moves to the top there too.
void Sync_OnClipSaved(int64_t id) {  // UI thread.
    if (!syncx::g_started) return;
    bool remote = Db_SyncIsRemote(id);
    std::string env;
    bool built = false;
    bool queued = false;
    for (size_t i = 0; i < syncx::g_state.size(); i++) {
        syncx::PeerState& st = syncx::g_state[i];
        bool catchUp = st.capable && !remote && (syncx::LoadCursor(st), id > st.cursor);
        if (catchUp) continue;
        if (!built) {
            built = true;
            ClipData clip;
            if (!Db_GetClipData(id, clip) || clip.formats.empty() ||
                !syncx::BuildEnvelope(clip, Db_SyncCrc(clip.formats), UnixNow(), env)) env.clear();
        }
        if (env.empty()) break;
        syncx::SendItem item;
        item.payload = env;
        item.peer = i;
        item.gen = syncx::g_gen;
        std::lock_guard<std::mutex> lk(syncx::g_lock);
        if (syncx::g_queue.size() >= syncx::kMaxQueue) break;
        syncx::g_queue.push_back(std::move(item));
        queued = true;
    }
    if (queued) SetEvent(syncx::g_queueEvent);
    syncx::Pump();
}

void Sync_OnPinsChanged() {  // UI thread.
    if (!syncx::g_started) return;
    for (auto& st : syncx::g_state) st.pinsOwed = true;
    syncx::Pump();
}

void Sync_OnRecvMsg(LPARAM lp) {  // UI thread.
    auto* m = (syncx::RecvMsg*)lp;
    if (!m) return;
    syncx::NoteReceived(m->from);  // Anything from it (hello, pins, a clip) shows it is on.
    Settings_SyncChanged();
    // Whoever sent this is on: retry its catch-up now instead of at the end of its wait. A hello
    // means it just started, so it gets our pins again too.
    bool hello = !m->isPins && m->clip.formats.empty();
    auto wake = [&](syncx::PeerState& st) {
        st.retryAt = 0;
        st.backoff = 0;
        st.pinsHeld = false;
        if (hello) st.pinsOwed = true;
    };
    bool matched = false;
    for (size_t i = 0; i < syncx::g_peers.size() && i < syncx::g_state.size(); i++) {
        if (syncx::g_peers[i].hostUtf8 == m->from) {
            wake(syncx::g_state[i]);
            matched = true;
        }
    }
    if (!matched)  // Listed by name, not address: retry them all.
        for (auto& st : syncx::g_state) wake(st);
    if (m->isPins) {
        size_t n = m->pins.size();
        if (Db_SyncApplyPins(m->pins)) {
            Wh_Log(L"Sync: pins from another computer changed this list (%zu rows)", n);
            SetTimer(g_msgWnd, kTimerSyncRefresh, 150, nullptr);
        }
    } else if (!m->clip.formats.empty()) {
        // Name the computer it came from, so the list can show "Chrome · Foxtrot".
        if (g_set.syncDeviceLabel && !m->fromName.empty() && m->clip.sourceApp.find(L" @ ") == std::wstring::npos)
            m->clip.sourceApp += L" @ " + m->fromName;
        int64_t id = Db_SyncSaveRemote(m->clip, m->crc, m->copiedAt);
        if (id) {
            // Copied over there a moment ago: it is what Ctrl+V should paste here. Older clips are
            // catch-up and only join the list. The rules live in Clipboard_TakeRemote.
            Clipboard_TakeRemote(id, m->copiedAt);
            SetTimer(g_msgWnd, kTimerSyncRefresh, 150, nullptr);  // Coalesce a burst into one list refresh.
        } else {
            Wh_Log(L"Sync: a clip from another computer could not be saved: %s", Db_LastError().c_str());
        }
    }
    delete m;
    syncx::Pump();
}

void Sync_OnSentMsg(LPARAM lp) {  // UI thread.
    auto* m = (syncx::SentMsg*)lp;
    if (!m) return;
    if (m->gen != syncx::g_gen || m->peer >= syncx::g_state.size()) {
        delete m;
        return;
    }
    syncx::PeerState& st = syncx::g_state[m->peer];
    st.tried = true;
    st.why = m->why;  // Whether the call connected, and if not, why.
    if (m->ok) st.lastSentUnix = UnixNow();
    Settings_SyncChanged();
    if (m->kind != syncx::ItemKind::Direct) st.busy = false;
    if (m->kind == syncx::ItemKind::Pins) {
        // A build before 1.4.19 closes without "got it": hold the pins until we hear from it,
        // so its clip catch-up is not stuck behind them.
        if (!m->ok) {
            st.pinsOwed = true;
            st.pinsHeld = true;
        }
        delete m;
        syncx::Pump();
        return;
    }
    if (m->ok) {
        st.backoff = 0;
        st.retryAt = 0;
        if (m->kind == syncx::ItemKind::Hello && !st.capable) {
            st.capable = true;
            st.pinsOwed = true;
            st.pinsHeld = false;
            syncx::LoadCursor(st);
            Wh_Log(L"Sync: %s is on; catching it up from clip %lld", st.key.c_str(), (long long)st.cursor);
        } else if (m->kind == syncx::ItemKind::CatchUp && m->id > st.cursor) {
            st.cursor = m->id;
            Db_SetSyncCursor(st.key, m->id);
            st.sent++;
        }
    } else if (m->kind != syncx::ItemKind::Direct) {
        st.backoff = st.backoff ? std::min<DWORD>(st.backoff * 2, 120000) : 15000;
        st.retryAt = GetTickCount64() + st.backoff;
        st.capable = false;  // Say hello again when it is back: it may have been updated or replaced.
    }
    delete m;
    syncx::Pump();
}

void Sync_OnPumpTimer() { syncx::Pump(); }  // UI thread.

// "3 min ago" for the Sync page; "never" when it has not happened since sharing started.
static std::wstring Sync_Ago(int64_t unix) {
    if (unix <= 0) return L"never";
    int64_t d = std::max<int64_t>(0, UnixNow() - unix);
    if (d < 45) return L"just now";
    if (d < 3600) return std::to_wstring(std::max<int64_t>(1, d / 60)) + L" min ago";
    if (d < 86400) return std::to_wstring(d / 3600) + L" h ago";
    return std::to_wstring(d / 86400) + L" days ago";
}

// What the banner on the Sync page says: one short line per computer, in plain words.
std::wstring Sync_StatusText(bool* good) {  // UI thread.
    if (good) *good = false;
    if (!g_set.syncEnabled) return L"Sharing is off. Turn it on below, then add the other computer.";
    if (g_set.syncPeers.empty()) return L"Sharing is on, but no computer is listed yet. Add the other computer's name or address below.";
    if (!syncx::g_started) return L"Sharing could not start. The log in Windhawk says why.";
    std::wstring out;
    bool allGood = !syncx::g_peers.empty();
    for (size_t i = 0; i < syncx::g_peers.size() && i < syncx::g_state.size(); i++) {
        const auto& p = syncx::g_peers[i];
        const auto& st = syncx::g_state[i];
        std::wstring state;
        bool ok = false;
        if (!st.tried && !st.lastRecvUnix) {
            state = L"checking";
        } else if (st.why == syncx::WhyNone) {
            state = L"connected";
            ok = true;
        } else if (st.why == syncx::WhyNotFound) {
            state = L"not found. Check the name or address";
        } else if (st.why == syncx::WhyRefused) {
            state = L"found, but the mod is not listening there. Is it on?";
        } else if (st.why == syncx::WhyNoAnswer) {
            state = L"no answer. It may be off or asleep, or its firewall blocks port " + std::to_wstring(p.port);
        } else {
            state = L"could not connect";
        }
        if (!ok && state != L"checking") allGood = false;
        if (!out.empty()) out += L"\n";
        out += p.host + L": " + state;
        if (ok || st.lastSentUnix || st.lastRecvUnix)
            out += L". Sent " + Sync_Ago(st.lastSentUnix) + L", received " + Sync_Ago(st.lastRecvUnix);
    }
    if (good) *good = allGood;
    return out;
}

// ---------------------------------------------------------------------------
// 90-main.cpp : settings, shared helpers, the UI thread and the tool mod
// entry points. Owned by the lead.
// ---------------------------------------------------------------------------

HINSTANCE g_hInstance;
DWORD g_uiThreadId;
HWND g_msgWnd;
std::atomic<bool> g_stopping;
Settings g_set;

static HANDLE g_uiThread;
static HANDLE g_uiReady;
static UINT g_taskbarCreatedMsg;

std::wstring GetStringSetting(PCWSTR key) {
    PCWSTR value = Wh_GetStringSetting(key);
    std::wstring out = value ? value : L"";
    Wh_FreeStringSetting(value);
    return out;
}

COLORREF ParseColorRef(const std::wstring& text, COLORREF fallback) {
    std::wstring hex = text;
    while (!hex.empty() && iswspace(hex.back())) hex.pop_back();
    size_t start = hex.find_first_not_of(L" \t");
    hex = start == std::wstring::npos ? L"" : hex.substr(start);
    if (!hex.empty() && hex[0] == L'#') hex = hex.substr(1);
    if (hex.size() != 6 || hex.find_first_not_of(L"0123456789abcdefABCDEF") != std::wstring::npos)
        return fallback;
    UINT rgb = wcstoul(hex.c_str(), nullptr, 16);
    return RGB(rgb >> 16, (rgb >> 8) & 0xFF, rgb & 0xFF);
}

std::wstring Utf8ToWide(const std::string& s) {
    if (s.empty()) return {};
    int n = MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), nullptr, 0);
    std::wstring out(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), out.data(), n);
    return out;
}

std::string WideToUtf8(const std::wstring& s) {
    if (s.empty()) return {};
    int n = WideCharToMultiByte(CP_UTF8, 0, s.data(), (int)s.size(), nullptr, 0, nullptr, nullptr);
    std::string out(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, s.data(), (int)s.size(), out.data(), n, nullptr, nullptr);
    return out;
}

std::wstring StoragePath() {
    WCHAR buf[MAX_PATH * 2]{};
    if (!Wh_GetModStoragePath(buf, ARRAYSIZE(buf))) return {};
    std::wstring path = buf;
    while (!path.empty() && (path.back() == L'\\' || path.back() == L'/')) path.pop_back();
    SHCreateDirectoryExW(nullptr, path.c_str(), nullptr);
    return path;
}

bool WildcardMatchList(const std::wstring& name, const std::wstring& list) {
    size_t start = 0;
    while (start <= list.size()) {
        size_t end = list.find_first_of(L";|,", start);
        if (end == std::wstring::npos) end = list.size();
        std::wstring pattern = list.substr(start, end - start);
        size_t a = pattern.find_first_not_of(L" \t");
        size_t b = pattern.find_last_not_of(L" \t");
        if (a != std::wstring::npos) {
            pattern = pattern.substr(a, b - a + 1);
            if (PathMatchSpecW(name.c_str(), pattern.c_str())) return true;
        }
        start = end + 1;
    }
    return false;
}

std::wstring ProcessNameOfWindow(HWND hwnd) {
    DWORD pid = 0;
    if (!hwnd || !GetWindowThreadProcessId(hwnd, &pid) || !pid) return {};
    HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!process) return {};
    WCHAR path[MAX_PATH * 2];
    DWORD size = ARRAYSIZE(path);
    std::wstring out;
    if (QueryFullProcessImageNameW(process, 0, path, &size)) out = PathFindFileNameW(path);
    CloseHandle(process);
    return out;
}

int64_t UnixNow() {
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    ULARGE_INTEGER t{{ft.dwLowDateTime, ft.dwHighDateTime}};
    return (int64_t)((t.QuadPart - 116444736000000000ULL) / 10000000ULL);
}

int GetState(PCWSTR name, int fallback) { return Wh_GetIntValue(name, fallback); }
void SetState(PCWSTR name, int value) { Wh_SetIntValue(name, value); }

std::wstring StateKey(PCWSTR window, PCWSTR field) {
    WCHAR key[128];
    swprintf_s(key, L"%s_%dx%d_%s", window, GetSystemMetrics(SM_CXVIRTUALSCREEN),
               GetSystemMetrics(SM_CYVIRTUALSCREEN), field);
    return key;
}

void ApplyDarkWindow(HWND hwnd) {
    BOOL dark = TRUE;
    DwmSetWindowAttribute(hwnd, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    SetWindowTheme(hwnd, L"DarkMode_Explorer", nullptr);
}

// uxtheme's unnamed exports: SetPreferredAppMode (135) and FlushMenuThemes (136).
static void EnableDarkMenus() {
    HMODULE ux = GetModuleHandleW(L"uxtheme.dll");
    if (!ux) ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!ux) return;
    using SetMode = int(WINAPI*)(int);
    using Flush = void(WINAPI*)();
    if (auto set = (SetMode)GetProcAddress(ux, MAKEINTRESOURCEA(135))) set(2 /* ForceDark */);
    if (auto flush = (Flush)GetProcAddress(ux, MAKEINTRESOURCEA(136))) flush();
}

static std::wstring Choice(PCWSTR key, std::initializer_list<PCWSTR> allowed) {
    std::wstring value = GetStringSetting(key);
    for (PCWSTR a : allowed)
        if (value == a) return value;
    return *allowed.begin();  // The first allowed value is the default.
}

static int Clamped(PCWSTR key, int lo, int hi, int fallbackIfZeroInvalid = INT_MIN) {
    int v = Wh_GetIntSetting(key);
    if (fallbackIfZeroInvalid != INT_MIN && v == 0 && lo > 0) v = fallbackIfZeroInvalid;
    return std::clamp(v, lo, hi);
}

float SystemCornerRadius(bool small) {
    static ULONGLONG checked;
    static float big = 8, little = 4;
    ULONGLONG now = GetTickCount64();
    if (!checked || now - checked > 10000) {  // The mod can be turned on or off any time.
        checked = now;
        big = 8;
        little = 4;
        HKEY k;
        if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\custom-corner-radius", 0, KEY_READ | KEY_WOW64_64KEY, &k) == ERROR_SUCCESS) {
            DWORD off = 0, size = sizeof(off);
            bool enabled = RegGetValueW(k, nullptr, L"Disabled", RRF_RT_REG_DWORD, nullptr, &off, &size) != ERROR_SUCCESS || !off;
            auto read = [&](PCWSTR name, float& out) {
                DWORD v = 0, sz = sizeof(v);
                if (RegGetValueW(k, L"Settings", name, RRF_RT_REG_DWORD, nullptr, &v, &sz) == ERROR_SUCCESS && v > 0 && v < 64)
                    out = (float)v;
            };
            if (enabled) {
                read(L"radius", big);
                read(L"smallRadius", little);
            }
            RegCloseKey(k);
        }
    }
    return small ? little : big;
}

void LoadSettings() {
    Settings s;
    RiceCaret_Load();
    s.hotkey = GetStringSetting(L"hotkey");
    s.hotkey2 = GetStringSetting(L"hotkey2");
    s.plainTextHotkey = GetStringSetting(L"plainTextHotkey");
    s.positionHotkeys = Choice(L"positionHotkeys", {L"off", L"ctrlWin", L"ctrlAlt", L"altWin"});
    s.takeOverWinV = Wh_GetIntSetting(L"takeOverWinV") != 0;
    s.positionHotkeysPaste = Wh_GetIntSetting(L"positionHotkeysPaste") != 0;
    s.positionHotkeysMoveToTop = Wh_GetIntSetting(L"positionHotkeysMoveToTop") != 0;
    s.openAt = Choice(L"openAt", {L"caret", L"cursor", L"remember"});
    s.windowWidth = Clamped(L"windowWidth", 200, 2000, 450);
    s.windowHeight = Clamped(L"windowHeight", 150, 2000, 400);
    s.linesPerRow = Clamped(L"linesPerRow", 1, 10, 5);
    s.showPositions = Wh_GetIntSetting(L"showPositions") != 0;
    s.showThumbnails = Wh_GetIntSetting(L"showThumbnails") != 0;
    s.showClipDetails = Wh_GetIntSetting(L"showClipDetails") != 0;
    s.closeOnFocusLoss = Wh_GetIntSetting(L"closeOnFocusLoss") != 0;
    s.alwaysOnTop = Wh_GetIntSetting(L"alwaysOnTop") != 0;
    s.confirmDelete = Wh_GetIntSetting(L"confirmDelete") != 0;
    s.previewer = Choice(L"previewer", {L"builtin", L"peek"});
    s.fontName = GetStringSetting(L"fontName");
    if (s.fontName.empty()) s.fontName = L"FiraCode Nerd Font";
    s.fontSize = Clamped(L"fontSize", 7, 24, 10);
    {
        std::wstring w = Choice(L"fontWeight", {L"medium", L"light", L"normal", L"semibold", L"bold"});
        s.fontWeight = w == L"light" ? 300 : w == L"normal" ? 400 : w == L"semibold" ? 600 : w == L"bold" ? 700 : 500;
    }
    s.blurMode = Choice(L"blurMode", {L"acrylic", L"mica", L"none"});
    s.backgroundOpacity = Clamped(L"backgroundOpacity", 0, 100);
    s.accentColor = ParseColorRef(GetStringSetting(L"accentColor"), RefFromRgb(mocha::blue));
    s.accentColor2 = ParseColorRef(GetStringSetting(L"accentColor2"), RefFromRgb(mocha::mauve));
    s.gradientBorder = Wh_GetIntSetting(L"gradientBorder") != 0;
    s.ownBorder = Wh_GetIntSetting(L"ownBorder") != 0;
    s.nativeSettingsTitleBar = Wh_GetIntSetting(L"nativeSettingsTitleBar") != 0;
    s.animations = Wh_GetIntSetting(L"animations") != 0;
    s.cornerRadius = Clamped(L"cornerRadius", 0, 24);
    s.maxClips = Clamped(L"maxClips", 0, 100000);
    s.expireDays = Clamped(L"expireDays", 0, 3650);
    s.saveImages = Wh_GetIntSetting(L"saveImages") != 0;
    s.saveFiles = Wh_GetIntSetting(L"saveFiles") != 0;
    s.saveRichText = Wh_GetIntSetting(L"saveRichText") != 0;
    s.maxClipMB = Clamped(L"maxClipMB", 1, 512, 64);
    s.allowDuplicates = Wh_GetIntSetting(L"allowDuplicates") != 0;
    s.moveToTopOnPaste = Wh_GetIntSetting(L"moveToTopOnPaste") != 0;
    s.includeApps = GetStringSetting(L"includeApps");
    if (s.includeApps.empty()) s.includeApps = L"*";
    s.excludeApps = GetStringSetting(L"excludeApps");
    s.pasteKeys = Choice(L"pasteKeys", {L"ctrlV", L"shiftInsert"});
    s.pasteDelay = Clamped(L"pasteDelay", 0, 2000);
    s.multiSeparator = Choice(L"multiSeparator", {L"newline", L"space", L"none", L"comma"});
    s.searchMode = Choice(L"searchMode", {L"contains", L"allWords", L"startsWith"});
    s.searchFullText = Wh_GetIntSetting(L"searchFullText") != 0;
    s.highlightMatches = Wh_GetIntSetting(L"highlightMatches") != 0;
    s.restoreClipboard = Wh_GetIntSetting(L"restoreClipboard") != 0;
    s.trayIcon = Wh_GetIntSetting(L"trayIcon") != 0 && Wh_GetIntSetting(L"settingsTrayIcon") != 0;
    s.syncEnabled = Wh_GetIntSetting(L"syncEnabled") != 0;
    s.syncPort = Clamped(L"syncPort", 1024, 65535, 4126);
    s.syncPeers = GetStringSetting(L"syncPeers");
    s.syncHistoryMB = Clamped(L"syncHistoryMB", 0, 4096, 100);
    s.syncTakeOver = Wh_GetIntSetting(L"syncTakeOver") != 0;
    s.syncTakeOverSeconds = Clamped(L"syncTakeOverSeconds", 5, 3600, 120);
    s.syncTakeOverFiles = Wh_GetIntSetting(L"syncTakeOverFiles") != 0;
    s.syncTakeOverMaxMB = Clamped(L"syncTakeOverMaxMB", 1, 512, 8);
    s.syncOnlyListed = Wh_GetIntSetting(L"syncOnlyListed") != 0;
    s.syncDeviceLabel = Wh_GetIntSetting(L"syncDeviceLabel") != 0;
    s.historyMaxMB = Clamped(L"historyMaxMB", 0, 100000);
    s.compactMaxMB = Clamped(L"compactMaxMB", 0, 4096);
    s.ignorePasswordManagers = Wh_GetIntSetting(L"ignorePasswordManagers") != 0;
    s.sensitiveExpireMinutes = Clamped(L"sensitiveExpireMinutes", 0, 1440);
    s.streamProof = Wh_GetIntSetting(L"streamProof") != 0;
    g_set = std::move(s);
}

// Stream Proof. WDA_EXCLUDEFROMCAPTURE (Windows 10 2004+) leaves a window out of every capture path:
// Windows.Graphics.Capture (OBS, Discord, Teams, Snipping Tool), desktop duplication and BitBlt
// of the screen. Older Windows gets WDA_MONITOR, which shows the window as black instead.
#ifndef WDA_EXCLUDEFROMCAPTURE
#define WDA_EXCLUDEFROMCAPTURE 0x00000011
#endif
static HWINEVENTHOOK g_streamHook;

static bool StreamProof_Target(HWND hwnd) {
    return hwnd && IsWindow(hwnd) && hwnd != g_msgWnd && GetAncestor(hwnd, GA_ROOT) == hwnd &&
           GetWindowThreadProcessId(hwnd, nullptr) == GetCurrentThreadId();
}

void StreamProof_Apply(HWND hwnd) {
    if (!g_set.streamProof || !StreamProof_Target(hwnd)) return;
    DWORD cur = 0;
    if (GetWindowDisplayAffinity(hwnd, &cur) && cur != WDA_NONE) return;
    if (!SetWindowDisplayAffinity(hwnd, WDA_EXCLUDEFROMCAPTURE)) SetWindowDisplayAffinity(hwnd, WDA_MONITOR);
}

static void CALLBACK StreamProof_Event(HWINEVENTHOOK, DWORD, HWND hwnd, LONG idObject, LONG idChild, DWORD, DWORD) {
    if (idObject == OBJID_WINDOW && idChild == CHILDID_SELF) StreamProof_Apply(hwnd);
}

static BOOL CALLBACK StreamProof_Each(HWND hwnd, LPARAM on) {
    if (!StreamProof_Target(hwnd)) return TRUE;
    if (on) StreamProof_Apply(hwnd);
    else SetWindowDisplayAffinity(hwnd, WDA_NONE);
    return TRUE;
}

void StreamProof_Stop() {
    if (g_streamHook) UnhookWinEvent(g_streamHook);
    g_streamHook = nullptr;
}

void StreamProof_Update() {
    // Catches every window this thread makes from now on (menus, dialogs, tooltips), at creation.
    if (g_set.streamProof && !g_streamHook)
        g_streamHook = SetWinEventHook(EVENT_OBJECT_CREATE, EVENT_OBJECT_SHOW, nullptr, StreamProof_Event,
                                       GetCurrentProcessId(), GetCurrentThreadId(), WINEVENT_OUTOFCONTEXT);
    if (!g_set.streamProof) StreamProof_Stop();
    EnumThreadWindows(GetCurrentThreadId(), StreamProof_Each, g_set.streamProof);
}

static void ApplyAll() {
    Hotkeys_Unregister();
    Hotkeys_Register();
    if (g_set.trayIcon) {
        Tray_Create();
        Tray_Update();
    } else {
        Tray_Remove();
    }
    List_ApplySettings();
    Sync_ApplySettings();  // Start or stop sharing to match the new settings.
    StreamProof_Update();
}

#ifndef WM_WTSSESSION_CHANGE
#define WM_WTSSESSION_CHANGE 0x02B1
#endif
#ifndef WTS_CONSOLE_CONNECT
#define WTS_CONSOLE_CONNECT 0x1
#endif
#ifndef WTS_REMOTE_CONNECT
#define WTS_REMOTE_CONNECT 0x3
#endif
#ifndef WTS_SESSION_UNLOCK
#define WTS_SESSION_UNLOCK 0x8
#endif
#ifndef NOTIFY_FOR_THIS_SESSION
#define NOTIFY_FOR_THIS_SESSION 0
#endif

static HMODULE g_wtsMod = nullptr;
static bool g_wtsRegistered = false;

static void Wts_Register(HWND hwnd) {
    if (!hwnd || g_wtsRegistered) return;
    if (!g_wtsMod) g_wtsMod = LoadLibraryW(L"wtsapi32.dll");
    if (!g_wtsMod) return;
    using Fn = BOOL(WINAPI*)(HWND, DWORD);
    auto fn = reinterpret_cast<Fn>(GetProcAddress(g_wtsMod, "WTSRegisterSessionNotification"));
    if (fn && fn(hwnd, NOTIFY_FOR_THIS_SESSION)) g_wtsRegistered = true;
}

static void Wts_Unregister(HWND hwnd) {
    if (g_wtsRegistered && g_wtsMod && hwnd) {
        using Fn = BOOL(WINAPI*)(HWND);
        auto fn = reinterpret_cast<Fn>(GetProcAddress(g_wtsMod, "WTSUnRegisterSessionNotification"));
        if (fn) fn(hwnd);
        g_wtsRegistered = false;
    }
    if (g_wtsMod) {
        FreeLibrary(g_wtsMod);
        g_wtsMod = nullptr;
    }
}

static LRESULT CALLBACK MsgWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (g_taskbarCreatedMsg && msg == g_taskbarCreatedMsg) {
        if (g_set.trayIcon) Tray_OnTaskbarCreated();
        return 0;
    }
    switch (msg) {
        case WM_COPYDATA: {
            // Halo Launcher asked for one clip to be pasted into the window it came from.
            const COPYDATASTRUCT* cd = (const COPYDATASTRUCT*)lParam;
            if (!cd || cd->dwData != kHaloHandoffMagic || cd->cbData != sizeof(HaloHandoff) || !cd->lpData)
                return FALSE;
            HaloHandoff req{};
            memcpy(&req, cd->lpData, sizeof(req));
            if (req.size != sizeof(req) || req.version != 1 || req.clipId <= 0) return FALSE;
            PasteRequest pr;
            pr.ids = {req.clipId};
            pr.mode = req.mode == 1 ? SpecialPaste::PlainText : SpecialPaste::None;
            pr.sendPaste = true;
            pr.moveToTop = (req.flags & 1) != 0;
            pr.target = req.target;
            Paste_Request(pr);
            return TRUE;
        }
        case WM_CLIPBOARDUPDATE:
            Capture_OnClipboardUpdate();
            return 0;
        case WM_HOTKEY:
            Hotkeys_OnHotkey((int)wParam);
            return 0;
        case WM_WTSSESSION_CHANGE:
            if (wParam == WTS_SESSION_UNLOCK || wParam == WTS_CONSOLE_CONNECT || wParam == WTS_REMOTE_CONNECT) {
                Hotkeys_OnSessionOrPowerResume(L"session unlock");
            }
            return 0;
        case WM_POWERBROADCAST:
            if (wParam == PBT_APMRESUMEAUTOMATIC || wParam == PBT_APMRESUMESUSPEND) {
                Hotkeys_OnSessionOrPowerResume(L"power resume");
            }
            return TRUE;
        case WM_TIMER:
            if (wParam == kTimerCleanup) {
                Db_Cleanup();
                // A big backlog (deleted clips, size limit) drains every 2 s; otherwise every 10 minutes.
                SetTimer(hwnd, kTimerCleanup, Db_CleanupBacklog() ? 2000 : 10 * 60 * 1000, nullptr);
            } else if (wParam == kTimerSyncRefresh) {  // One refresh per burst of received clips.
                KillTimer(hwnd, kTimerSyncRefresh);
                List_OnClipSaved(0);
            } else if (wParam == kTimerSyncPump) {  // Retry computers that were off.
                Sync_OnPumpTimer();
            } else {
                Capture_OnTimer(wParam);
            }
            return 0;
        case WM_SCM_TRAY:
            Tray_OnMessage(wParam, lParam);
            return 0;
        case WM_SCM_SHOW_LIST:
            List_Show();
            return 0;
        case WM_SCM_CLIP_SAVED:
            List_OnClipSaved((int64_t)lParam);
            return 0;
        case WM_SCM_SYNC_RECV:  // From the listen thread: a clip arrived (lParam: heap RecvMsg).
            Sync_OnRecvMsg(lParam);
            return 0;
        case WM_SCM_SYNC_SENT:  // From the send thread: a send finished (lParam: heap SentMsg).
            Sync_OnSentMsg(lParam);
            return 0;
        case WM_SCM_OPEN_SETTINGS:
            Settings_Open();
            return 0;
        case WM_SCM_SETTINGS_CHANGED:
            LoadSettings();
            ApplyAll();
            Settings_Reload();
            return 0;
        case WM_SCM_QUIT:
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            g_stopping = true;
            Wts_Unregister(hwnd);
            KillTimer(hwnd, kTimerCleanup);
            Sync_Stop();
            Capture_Stop();
            Hotkeys_Unregister();
            StreamProof_Stop();
            Tray_Remove();
            Settings_Close();
            List_Destroy();
            Db_Close();
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static DWORD WINAPI UiThread(LPVOID) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    OleInitialize(nullptr);  // Drag and drop, clipboard, WIC.
    g_uiThreadId = GetCurrentThreadId();
    EnableDarkMenus();

    WNDCLASSEXW wc{sizeof(wc)};
    wc.lpfnWndProc = MsgWndProc;
    wc.hInstance = g_hInstance;
    wc.lpszClassName = kMsgClass;
    RegisterClassExW(&wc);
    // A real (hidden) top-level window, not HWND_MESSAGE: it must receive the
    // TaskbarCreated broadcast and own the tray icon.
    g_msgWnd = CreateWindowExW(WS_EX_TOOLWINDOW, kMsgClass, L"Seamless Clipboard Manager", WS_POPUP,
                               0, 0, 0, 0, nullptr, nullptr, g_hInstance, nullptr);
    g_taskbarCreatedMsg = RegisterWindowMessageW(L"TaskbarCreated");
    ChangeWindowMessageFilterEx(g_msgWnd, g_taskbarCreatedMsg, MSGFLT_ALLOW, nullptr);
    Wts_Register(g_msgWnd);

    bool ok = g_msgWnd && Db_Open();
    if (!ok) Wh_Log(L"Startup failed: %s", Db_LastError().c_str());
    SetEvent(g_uiReady);
    if (!ok) {
        if (g_msgWnd) DestroyWindow(g_msgWnd);
        OleUninitialize();
        return 1;
    }

    ApplyAll();
    Capture_Start();
    Db_Cleanup();
    Ditto_StartupCheck();
    SetTimer(g_msgWnd, kTimerCleanup, 30 * 1000, nullptr);  // first pass soon, then it paces itself

    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        // Dialog-style keyboard navigation for the settings, editor and
        // properties windows (they set WS_EX_CONTROLPARENT).
        // The editor root draws its own text box and takes every key itself: its messages skip the
        // dialog manager, which dropped characters posted straight to it.
        HWND root = msg.hwnd ? GetAncestor(msg.hwnd, GA_ROOT) : nullptr;
        bool ownKeys = root && msg.hwnd == root && (SendMessageW(root, WM_GETDLGCODE, 0, 0) & DLGC_WANTALLKEYS);
        if (root && !ownKeys && (GetWindowLongPtrW(root, GWL_EXSTYLE) & WS_EX_CONTROLPARENT) &&
            IsDialogMessageW(root, &msg)) {
            continue;
        }
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    OleUninitialize();
    return 0;
}

static bool StartUi() {
    g_stopping = false;
    g_uiReady = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_uiThread = CreateThread(nullptr, 0, UiThread, nullptr, 0, nullptr);
    if (!g_uiThread) return false;
    HANDLE waits[] = {g_uiReady, g_uiThread};
    DWORD r = WaitForMultipleObjects(2, waits, FALSE, 120000);  // First run imports Ditto's database.
    if (r != WAIT_OBJECT_0) return false;
    DWORD code = STILL_ACTIVE;
    if (WaitForSingleObject(g_uiThread, 0) == WAIT_OBJECT_0) GetExitCodeThread(g_uiThread, &code);
    return code == STILL_ACTIVE;
}

static void StopUi() {
    if (!g_uiThread) return;
    g_stopping = true;
    if (g_msgWnd) PostMessageW(g_msgWnd, WM_SCM_QUIT, 0, 0);
    if (WaitForSingleObject(g_uiThread, 15000) != WAIT_OBJECT_0) {
        Wh_Log(L"UI thread did not stop in 15 s");
    }
    CloseHandle(g_uiThread);
    g_uiThread = nullptr;
    if (g_uiReady) CloseHandle(g_uiReady);
    g_uiReady = nullptr;
}

#ifndef SCM_HARNESS
#include <windhawk_tool_mod.h>

static HANDLE g_singleInstance;

BOOL WhTool_ModInit() {
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)&WhTool_ModInit, (HMODULE*)&g_hInstance);
    // One copy per user session.
    g_singleInstance = CreateMutexW(nullptr, FALSE, L"Local\\SeamlessClipboardManagerRunning");
    if (!g_singleInstance || GetLastError() == ERROR_ALREADY_EXISTS) {
        if (g_singleInstance) CloseHandle(g_singleInstance);
        g_singleInstance = nullptr;
        Wh_Log(L"Already running");
        return FALSE;
    }
    LoadSettings();
    if (!StartUi()) {
        StopUi();
        CloseHandle(g_singleInstance);
        g_singleInstance = nullptr;
        return FALSE;
    }
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    if (g_msgWnd) PostMessageW(g_msgWnd, WM_SCM_SETTINGS_CHANGED, 0, 0);
}

void WhTool_ModUninit() {
    StopUi();
    if (g_singleInstance) CloseHandle(g_singleInstance);
    g_singleInstance = nullptr;
}
#endif
