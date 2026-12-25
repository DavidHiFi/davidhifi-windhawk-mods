// ==WindhawkMod==
// @id              seamless-winver-configurator
// @name            Seamless Winver Configurator
// @description     Customize About Windows with themes, logos, classic dialogs, text rules and redirection
// @version         1.2.0
// @author          DavidHiFi, ItsTauTvyDas, aubymori, Thomas Shrader, winui64, m417z
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davidhifi-windhawk-mods
// @license         GPL-3.0-or-later
// @donateUrl       https://ko-fi.com/DavidHiFi
// @include         winver.exe
// @include         windhawk.exe
// @architecture    x86-64
// @compilerOptions -ld2d1 -ldwrite -lole32 -loleaut32 -luuid -lgdi32 -lgdiplus -luser32 -lshell32 -lshlwapi -ladvapi32 -ldwmapi -lcomctl32 -luxtheme -lversion -lntdll -Wl,--delayload=d2d1.dll -Wl,--delayload=dwrite.dll -Wl,--delayload=gdiplus.dll -ldelayimp
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless Winver Configurator

Six About Windows mods in one. Theme the About box, put your own picture in it,
bring back the About box of an older Windows, change its words, or open
something else instead.

Every setting is on this mod's Settings tab in Windhawk. Turn on
"Open About Windows after saving" at the top and the box opens each time you
save, so you see the change straight away.

## What it does

- A Mocha box out of the box: dark glass, our own banner and the FiraCode font. Or a solid
  Mocha box, stock Windows, or your own colors.
- Your own picture or animated GIF in place of the Windows banner.
- Where About Windows opens, its size, its icon, its title, and each line of text in it.
- The About box from Windows 95 up to Windows 10, with your own version, build and memory lines.
- Opens another app, a folder or a settings page instead of About Windows.
- Swaps any text you choose, in About Windows or in other apps you pick.
- Opens and closes with a short fade, at a speed you pick.

## Good to know

- Turn off the six original mods first, or two of them will fight over the same window.
- The classic box and text swapping stay inside About Windows unless you turn on
  "Include other apps". Each other app also has to be added under this mod's
  Advanced tab in Windhawk ("Custom process inclusion list"), because the mod only
  loads into About Windows by default.
- The classic boxes need the matching shell32.dll (and for some, its language
  files) from the Windows version you want back.
- Version 1.2.0 drops the separate settings window and its tray icon. Your saved
  settings carry over unchanged.

## Credits

Built from [Fully Customizable WinVer](https://windhawk.net/mods/fully-customizable-winver) by ItsTauTvyDas,
[Classic Winver](https://windhawk.net/mods/classic-winver) and
[Winver Text Customizer](https://windhawk.net/mods/winver-text-customizer) by aubymori,
[Winver Custom Text](https://windhawk.net/mods/winver-custom-text) by Thomas Shrader,
[Winver Redirector](https://windhawk.net/mods/replace-winver-with-exe) by winui64, and
[Text Replace](https://windhawk.net/mods/text-replace) by m417z. GPL-3.0 or later, like the originals.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- launchOnSave: false
  $name: Open About Windows after saving
  $description: "Opens About Windows each time you save here, unless it is open already, so you see the change at once."
- themePreset: mochaDark
  $name: Look
  $description: "How About Windows looks. Custom colors uses the colors in the Custom colors group below."
  $options:
  - mochaDark: Mocha dark glass
  - mochaSolid: Mocha solid, no glass
  - stock: Stock Windows
  - custom: Custom colors
- ownBanner: true
  $name: Mocha banner
  $description: "Draws the Windows logo and name in the blue to mauve gradient in place of the stock banner. Not used with Stock Windows."
- bannerText: ""
  $name: Banner name
  $description: "The name in the banner. Leave blank to show your Windows name (Windows 11 or Windows 10)."
- textFont: "FiraCode Nerd Font"
  $name: Text font
  $description: "The font for every line in About Windows. Leave blank to keep the Windows font. Not used with Stock Windows."
- windowColors:
  - title: "#CDD6F4"
    $name: Title text
    $description: "Hex like #CDD6F4, or red, green, blue like 205, 214, 244. Leave blank for the Windows color."
  - bar: "#181825"
    $name: Title bar
    $description: "Hex like #181825, or 24, 24, 37. Leave blank for the Windows color."
  - border: "#89B4FA"
    $name: Border
    $description: "Hex like #89B4FA, or 137, 180, 250. Leave blank for the Windows color."
  - background: "#1E1E2E"
    $name: Background
    $description: "Hex like #1E1E2E, or 30, 30, 46. The Windows banner is redrawn on it too."
  - textColor: "#CDD6F4"
    $name: Text
    $description: "Hex like #CDD6F4, or 205, 214, 244."
  - separator: "#45475A"
    $name: Separator line
    $description: "Hex like #45475A, or 69, 71, 90. Leave blank for the Windows color."
  $name: Custom colors
  $description: "Only used when Look is Custom colors."
- logo:
  - enabled: false
    $name: Show my own picture
    $description: "Puts your own PNG, JPG, BMP, ICO or animated GIF where the banner goes."
  - path: ""
    $name: Picture file
    $description: "Full path to the picture, like C:\\Pictures\\logo.png."
  - center: true
    $name: Center the picture
    $description: "Centers it across the box. X then moves it left or right from the middle."
  - x: 0
    $name: X
    $description: "-500 to 1000 (Suggested: 0). Pixels from the left, or from the middle when centered."
  - y: 10
    $name: Y
    $description: "-500 to 1000 (Suggested: 10). Pixels from the top."
  - width: 0
    $name: Width
    $description: "0 to 1000 (Suggested: 0). 0 works it out from the height or the picture's own size."
  - height: -1
    $name: Height
    $description: "-1 to 500 (Suggested: -1). -1 fits the 72 px banner, 0 keeps the picture's own height."
  $name: Your own picture
  $description: "A picture of your choice in place of the Windows banner."
- flyoutAnimation: true
  $name: Open and close animation
  $description: "About Windows fades in with a short slide and fades out when it closes. Off makes it appear at once. Stays still when Windows animations are off."
- animationSpeed: global
  $name: Animation speed
  $description: "How fast the open and close animation runs. Global uses the speed your other mods share."
  $options:
  - global: Global
  - veryQuick: Very quick
  - quick: Quick
  - normal: Normal
  - relaxed: Relaxed
  - slow: Slow
- startPosition:
  - enabled: true
    $name: Place the box when it opens
    $description: "Off leaves it where Windows puts it."
  - center: true
    $name: Center on the screen
    $description: "X and Y then move it away from the center."
  - monitor: 0
    $name: Screen
    $description: "0 to 8 (Suggested: 0). 0 uses the screen it appeared on; 1 to 8 picks a screen."
  - x: 0
    $name: X
    $description: "-3000 to 3000 (Suggested: 0). Pixels from the left edge, or from the center."
  - y: 0
    $name: Y
    $description: "-3000 to 3000 (Suggested: 0). Pixels from the top edge, or from the center."
  $name: Where it opens
  $description: "The screen and spot About Windows opens on."
- windowSize:
  - enabled: false
    $name: Use my own size
    $description: "Off keeps the size Windows gives it."
  - width: 0
    $name: Width
    $description: "0 to 2000 (Suggested: 0). 0 keeps the Windows width."
  - height: 0
    $name: Height
    $description: "0 to 2000 (Suggested: 0). 0 keeps the Windows height."
  - expandControls: true
    $name: Widen the text to fit
    $description: "Stretches each line of text when the box is wider."
  - exceptionalOkButton: true
    $name: Move OK down to fit
    $description: "Moves the OK button down when the box is taller."
  $name: Size
  $description: "The size of About Windows."
- alwaysOnTop: false
  $name: Always on top
  $description: "Keeps About Windows above other windows."
- removeFirstFocus: false
  $name: No focus on OK at first
  $description: "Opens the box without the OK button already picked, so Enter does not close it."
- titleText: ""
  $name: Window title
  $description: "Text for the title bar. Leave blank to keep the normal title."
- customIcon: ""
  $name: Window icon
  $description: "A DLL and icon number like shell32.dll;23, or the full path to an .ico file. Leave blank for the normal icon."
- removeTitleIcon: false
  $name: Hide the title bar icon
  $description: "Removes the small icon at the top left."
- restoreCloseButton: true
  $name: Keep the close button
  $description: "Keeps the X button when the title bar icon is hidden."
- shellText:
  - enabled: false
    $name: Change these lines
    $description: "Off keeps the text the calling app sends."
  - title: "About Windows"
    $name: Title
    $description: "Shown in the title bar. You can also write Title#First line here. Leave blank for the default."
  - firstLine: "Microsoft Windows"
    $name: First line
    $description: "Shown just under the banner. Leave blank for the default, or type a space to hide it."
  - otherStuff: ""
    $name: Middle text
    $description: "Extra text in the middle of the box, like an evaluation notice."
  $name: Title, first line and middle text
  $description: "The three pieces of text an app passes when it opens About Windows."
- quickControls:
  - productName: ""
    $name: Product name
    $description: "Leave blank to keep. {default.ProductName} puts the normal text back in."
  - version: ""
    $name: Version
    $description: "Leave blank to keep. {default.Version} puts the normal text back in."
  - copyright: ""
    $name: Copyright
    $description: "Leave blank to keep. {default.Copyright::0/1} takes a part of the normal text, like its first letter."
  - legalNotice: ""
    $name: Legal notice
    $description: "The paragraph about trademarks and laws. Leave blank to keep."
  - licenseInfo: ""
    $name: License line
    $description: "Leave blank to keep. Wrap words in <A>link</A> to keep them clickable."
  - registeredUser1: ""
    $name: Licensed to, line 1
    $description: "The owner's name. Leave blank to keep."
  - registeredUser2: ""
    $name: Licensed to, line 2
    $description: "The organization. Leave blank to keep."
  - okButton: ""
    $name: OK button
    $description: "The button's label. Leave blank to keep."
  $name: Lines of text
  $description: "New words for each line in About Windows."
- modifyWindows:
  - - id: Copyright
      $name: Line or part
      $options:
      - LeftIcon: Left icon
      - Separator: Separator
      - ProductName: Product name
      - Version: Version
      - Copyright: Copyright
      - Spacer1: Spacer 1
      - LegalNotice: Legal notice
      - Spacer2: Spacer 2
      - LicenseInfo: License info
      - RegisteredUser1: Licensed to, line 1
      - RegisteredUser2: Licensed to, line 2
      - OkButton: OK button
    - label: ""
      $name: New text
      $description: "Leave blank to keep. {default.<id>} puts the normal text back in; {default.<id>::start/len} takes part of it."
    - hidden: false
      $name: Hide it
    - relativePosition: false
      $name: Move from where it was
      $description: "On, the numbers below shift it from its normal spot. Off, they place it from the top left."
    - position: ""
      $name: Position and size (x;y;w;h)
      $description: "Four numbers split by semicolons. d keeps that one, like d;d;400;d. Leave blank to keep all four."
    - zIndex: Default
      $name: Draw it above
      $options:
      - Default: Where it is now
      - Bottom: Under everything
      - Top: Over everything
      - LogoImage: Your own picture
      - LeftIcon: Left icon
      - Separator: Separator
      - ProductName: Product name
      - Version: Version
      - Copyright: Copyright
      - Spacer1: Spacer 1
      - LegalNotice: Legal notice
      - Spacer2: Spacer 2
      - LicenseInfo: License info
      - RegisteredUser1: Licensed to, line 1
      - RegisteredUser2: Licensed to, line 2
      - OkButton: OK button
    - textColor: ""
      $name: Text color
      $description: "Hex like #89B4FA, or 137, 180, 250. Leave blank for the normal color."
  $name: Fine control of each part
  $description: "Add a rule to change, hide, move or recolor one part of About Windows."
- classic:
  - enabled: false
    $name: Use a classic About box
    $description: "Shows the About box from an older Windows, loaded from that version's shell32.dll."
  - allApps: false
    $name: Classic box in other apps too
    $description: "Also used when Notepad, Explorer and other apps open About. Needs Include other apps on."
  - shell_dll_path: ""
    $name: shell32.dll file
    $description: "Full path to shell32.dll from the Windows you want back. Leave blank to use the one in System32."
  - xpsp1res_dll_path: ""
    $name: xpsp1res.dll file
    $description: "Only for the Windows XP SP1 and later look. Leave blank otherwise."
  - msgina_dll_path: ""
    $name: msgina.dll file
    $description: "Needed for the Windows Server 2003 and XP x64 banners."
  - branding: professional
    $name: XP and Server 2003 edition
    $description: "Which edition banner to show on XP and Server 2003 boxes."
    $options:
    - professional: Professional
    - home: Home
    - embedded: Embedded
    - server: Server Standard Edition
    - srv_enterprise: Server Enterprise Edition
    - srv_datacenter: Server Datacenter Edition
    - sbs: Small Business Server
    - srv_web: Server Web Edition
  - top_line_text: ""
    $name: Top line (Vista and later)
    $description: "Leave blank for the normal top line."
  - version_text: "Windows 95"
    $name: Version name (95, 98 and Me)
    $description: "Leave blank for the normal name."
  - copyright_years: "1981-2001"
    $name: Copyright years (XP and 2003)
    $description: "Leave blank for the normal years, or type a space to hide them."
  - display_version: ""
    $name: Version like 22H2 (Windows 10)
    $description: "Leave blank for your real version."
  - major_version: -1
    $name: Major version
    $description: "-1 to 99 (Suggested: -1). -1 uses your real value."
  - minor_version: -1
    $name: Minor version
    $description: "-1 to 99 (Suggested: -1). -1 uses your real value."
  - build_number: -1
    $name: Build number
    $description: "-1 to 999999 (Suggested: -1). -1 uses your real value."
  - ubr: -1
    $name: Update build number
    $description: "-1 to 999999 (Suggested: -1). The number after the dot on Windows 10. -1 uses your real value."
  - build_lab: ""
    $name: Build lab
    $description: "Text like xpclient.010817-1148. Leave blank for your real value."
  - use_build_lab_ex: false
    $name: Use the long build lab
    $description: "Shows the longer BuildLabEx text, on any classic box."
  - csd_version: "USE_DEFAULT"
    $name: Service pack
    $description: "Type USE_DEFAULT for your real value."
  - debug_string: "USE_DEFAULT"
    $name: Debug text
    $description: "Text added after the build. Type USE_DEFAULT for your real value."
  - physical_memory: -1
    $name: Memory (KB)
    $description: "-1 to 2000000000 (Suggested: -1). -1 reads your real memory (Vista and older boxes)."
  - system_resources_free: -1
    $name: System resources free (%)
    $description: "-1 to 100 (Suggested: -1). -1 reads your real free memory (95, 98 and Me boxes)."
  - show_confidential_text: false
    $name: Show the red Microsoft Confidential line
    $description: "Only on beta Windows 7 and 8 shell32.dll files."
  $name: Classic About box
  $description: "The About box from Windows 95 up to Windows 10."
- redirector:
  - enabled: false
    $name: Open something else instead
    $description: "When winver.exe runs, the target below opens in place of About Windows."
  - command: ""
    $name: What to open
    $description: "A program path with arguments, a shortcut, a shell:AppsFolder name, or a link like ms-settings:about."
  $name: Open something else
  $description: "Swap About Windows for another app, folder or settings page."
- textReplace:
  - enabled: false
    $name: Swap text
    $description: "Changes text shown in About Windows, and in other apps when Include other apps is on."
  - find1: ""
    $name: Find 1
    $description: "Text to find in About Windows."
  - replace1: ""
    $name: Replace 1
    $description: "What Find 1 becomes."
  - find2: ""
    $name: Find 2
    $description: "Text to find in About Windows."
  - replace2: ""
    $name: Replace 2
    $description: "What Find 2 becomes."
  - find3: ""
    $name: Find 3
    $description: "Text to find in About Windows."
  - replace3: ""
    $name: Replace 3
    $description: "What Find 3 becomes."
  $name: Swap text in About Windows
  $description: "Up to three quick swaps. Add more, and other apps, under Swap text in other apps."
- PerProgramConfig:
  - - Name: "winver.exe"
      $name: Program
      $description: "A file name or full path. * and ? match any letters."
    - Search: ""
      $name: Find
    - Replace: ""
      $name: Replace with
  $name: Swap text in other apps
  $description: "One rule per program. Needs Swap text and Include other apps on."
- includeOtherApps: false
  $name: Include other apps
  $description: "Off keeps the classic box and text swaps inside About Windows. On lets them work in other apps you add under this mod's Advanced tab in Windhawk."
*/
// ==/WindhawkModSettings==

#include <windows.h>
#include <windowsx.h>
#include <commctrl.h>
#include <commdlg.h>
#include <dwmapi.h>
#include <gdiplus.h>
#include <objbase.h>
#include <richedit.h>
#include <shellapi.h>
#include <shlwapi.h>
#include <uxtheme.h>
#include <d2d1.h>
#include <dwrite.h>
#include <wincodec.h>
#include <windhawk_utils.h>
#include <cstring>
#include <random>
#include <map>
#include <imm.h>
#include <d2d1helper.h>
#include <d2d1_1.h>
#include <shlobj.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cwchar>
#include <cwctype>
#include <format>
#include <memory>
#include <mutex>
#include <set>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

extern "C" IMAGE_DOS_HEADER __ImageBase;
EXTERN_C NTSYSAPI NTSTATUS NTAPI RtlGetVersion(PRTL_OSVERSIONINFOW lpVersionInformation);

// ============================================================================
// 10-settings-data.cpp : Shared settings, color parsing, theme presets, motion
// ============================================================================

namespace swc {

// Catppuccin Mocha palette (RGB COLORREF values)
constexpr COLORREF kMochaBase      = RGB(0x1E, 0x1E, 0x2E);
constexpr COLORREF kMochaMantle    = RGB(0x18, 0x18, 0x25);
constexpr COLORREF kMochaCrust     = RGB(0x11, 0x11, 0x1B);
constexpr COLORREF kMochaSurface0  = RGB(0x31, 0x32, 0x44);
constexpr COLORREF kMochaSurface1  = RGB(0x45, 0x47, 0x5A);
constexpr COLORREF kMochaText      = RGB(0xCD, 0xD6, 0xF4);
constexpr COLORREF kMochaBlue      = RGB(0x89, 0xB4, 0xFA);
constexpr COLORREF kMochaMauve     = RGB(0xCB, 0xA6, 0xF7);

enum class ThemePreset { MochaDark, MochaSolid, Stock, Custom };

struct ControlOverride {
    std::wstring id;
    std::wstring label;
    bool hidden = false;
    bool relativePosition = false;
    std::wstring position;
    std::wstring insertAfter = L"Default";
    bool hasTextColor = false;
    COLORREF textColor = kMochaText;
    // Resolved geometry
    int x = 0, y = 0, width = 0, height = 0;
    HWND hWnd = nullptr;
};

struct TextReplaceRule {
    std::string searchA;
    std::string replaceA;
    std::wstring searchW;
    std::wstring replaceW;
};

enum WinverVersion {
    WVV_UNKNOWN = 0,
    WVV_WIN9X,
    WVV_WINNT4,
    WVV_WINME,
    WVV_WIN2K,
    WVV_WINXP,
    WVV_WINSRV03,
    WVV_WINVISTA,
    WVV_WIN7_8_TH1,
    WVV_WIN10,
};

enum WinverBrand {
    WVB_PROFESSIONAL = 0,
    WVB_SERVER,
    WVB_HOME,
    WVB_EMBEDDED,
    WVB_SRV_ENTERPRISE,
    WVB_SRV_DATACENTER,
    WVB_SBS,
    WVB_SRV_WEB,
};

struct ModConfig {
    // Theme & look
    ThemePreset themePreset = ThemePreset::MochaDark;
    bool hasTitleColor = false;
    COLORREF titleColor = kMochaText;
    bool hasBarColor = false;
    COLORREF barColor = kMochaMantle;
    bool hasBorderColor = false;
    COLORREF borderColor = kMochaBlue;
    bool hasBgColor = false;
    COLORREF bgColor = kMochaBase;
    bool hasTextColor = false;
    COLORREF textColor = kMochaText;
    bool hasSepColor = false;
    COLORREF sepColor = kMochaSurface1;
    bool darkMode = true;
    bool glassBackdrop = false;
    bool ownBanner = false;
    std::wstring bannerText;
    std::wstring textFont;

    // Motion
    bool flyoutAnimation = true;
    std::wstring animationSpeed = L"global";
    bool launchOnSave = false;

    // Logo
    bool logoEnabled = false;
    std::wstring logoPath;
    bool logoCenter = true;
    int logoX = 0, logoY = 10, logoWidth = 0, logoHeight = -1;

    // Start position
    bool posEnabled = true;
    bool posCenter = true;
    int posMonitor = 0, posX = 0, posY = 0;

    // Window size
    bool sizeEnabled = false;
    int sizeWidth = 0, sizeHeight = 0;
    bool expandControls = true;
    bool realignOkButton = true;

    // Window behavior
    bool alwaysOnTop = false;
    bool removeFirstFocus = false;
    std::wstring customIcon;
    bool removeTitleIcon = false;
    bool restoreCloseButton = true;
    std::wstring titleText;

    // ShellAbout text overrides
    bool shellTextEnabled = false;
    std::wstring shellTitle;
    std::wstring shellFirstLine;
    std::wstring shellOtherStuff;

    // Controls
    std::unordered_map<std::wstring, ControlOverride> controls;

    // Classic Winver
    bool classicEnabled = false;
    bool classicAllApps = false;
    std::wstring shellDllPath;
    std::wstring xpsp1ResDllPath;
    std::wstring msginaDllPath;
    WinverBrand branding = WVB_PROFESSIONAL;
    std::wstring topLineText;
    std::wstring versionText = L"Windows 95";
    std::wstring copyrightYears = L"1981-2001";
    std::wstring displayVersion;
    DWORD majorVersion = (DWORD)-1;
    DWORD minorVersion = (DWORD)-1;
    DWORD buildNumber = (DWORD)-1;
    DWORD ubr = (DWORD)-1;
    std::wstring buildLab;
    bool useBuildLabEx = false;
    std::wstring csdVersion = L"USE_DEFAULT";
    std::wstring debugString = L"USE_DEFAULT";
    DWORD physicalMemory = (DWORD)-1;
    DWORD systemResourcesFree = (DWORD)-1;
    bool showConfidentialText = false;

    // Redirector
    bool redirectorEnabled = false;
    std::wstring redirectorCommand;

    // Scope & Text replace
    bool includeOtherApps = false;
    bool textReplaceEnabled = false;
    std::vector<TextReplaceRule> textRules;

    // Settings window / tray
};

static SRWLOCK g_cfgLock = SRWLOCK_INIT;
static ModConfig g_cfg;
static bool g_isWinverProcess = false;
static bool g_isWindhawkHost = false;

static std::wstring ReadStrSetting(PCWSTR key, PCWSTR fallback = L"") {
    PCWSTR raw = Wh_GetStringSetting(key);
    std::wstring out = (raw && *raw) ? raw : (fallback ? fallback : L"");
    if (raw) Wh_FreeStringSetting(raw);
    return out;
}

// Accepts "#RRGGBB", "RRGGBB", or "R, G, B" (compatible with Fully Customizable WinVer)
static bool ParseFlexibleColor(const std::wstring& s, COLORREF& out) {
    size_t a = s.find_first_not_of(L" \t\r\n");
    if (a == std::wstring::npos) return false;
    size_t b = s.find_last_not_of(L" \t\r\n");
    std::wstring t = s.substr(a, b - a + 1);
    if (t.empty()) return false;

    if (t[0] == L'#' || (t.size() == 6 && t.find(L',') == std::wstring::npos)) {
        std::wstring hex = (t[0] == L'#') ? t.substr(1) : t;
        if (hex.size() == 6 &&
            hex.find_first_not_of(L"0123456789abcdefABCDEF") == std::wstring::npos) {
            UINT rgb = wcstoul(hex.c_str(), nullptr, 16);
            out = RGB((rgb >> 16) & 0xFF, (rgb >> 8) & 0xFF, rgb & 0xFF);
            return true;
        }
    }

    int r = 0, g = 0, bl = 0;
    if (swscanf_s(t.c_str(), L"%d%*[, ]%d%*[, ]%d", &r, &g, &bl) == 3) {
        r = std::clamp(r, 0, 255);
        g = std::clamp(g, 0, 255);
        bl = std::clamp(bl, 0, 255);
        out = RGB(r, g, bl);
        return true;
    }
    return false;
}

static bool LoadColorSetting(PCWSTR key, COLORREF& out) {
    return ParseFlexibleColor(ReadStrSetting(key), out);
}

// Wildcard matcher from text-replace (tidwall/match.c)
template <typename T>
static bool WildcardMatch(const T* pat, size_t plen, const T* str, size_t slen) {
    while (plen > 0) {
        if (pat[0] == '*') {
            if (plen == 1) return true;
            if (pat[1] == '*') { pat++; plen--; continue; }
            if (WildcardMatch(pat + 1, plen - 1, str, slen)) return true;
            if (slen == 0) return false;
            str++; slen--;
            continue;
        }
        if (slen == 0) return false;
        if (pat[0] != '?' && str[0] != pat[0]) return false;
        pat++; plen--; str++; slen--;
    }
    return slen == 0 && plen == 0;
}

static std::string WideToAnsi(const std::wstring& w) {
    if (w.empty()) return {};
    int n = WideCharToMultiByte(CP_ACP, 0, w.data(), (int)w.size(), nullptr, 0, nullptr, nullptr);
    if (n <= 0) return {};
    std::string out(n, '\0');
    WideCharToMultiByte(CP_ACP, 0, w.data(), (int)w.size(), out.data(), n, nullptr, nullptr);
    return out;
}

static std::wstring GetCurrentProcessUpperPath(std::wstring& outFileName) {
    WCHAR path[1024]{};
    DWORD sz = ARRAYSIZE(path);
    if (!QueryFullProcessImageNameW(GetCurrentProcess(), 0, path, &sz)) {
        sz = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    }
    if (sz > 0) {
        LCMapStringEx(LOCALE_NAME_USER_DEFAULT, LCMAP_UPPERCASE, path, (int)sz, path, (int)sz, nullptr, nullptr, 0);
    }
    std::wstring full(path, sz);
    size_t slash = full.find_last_of(L'\\');
    outFileName = (slash != std::wstring::npos) ? full.substr(slash + 1) : full;
    return full;
}

static DWORD GetMotionDurationMs(bool open, const std::wstring& speedSetting) {
    BOOL sysAnim = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &sysAnim, 0);
    if (!sysAnim) return 0;

    std::wstring spd = speedSetting;
    if (spd.empty() || spd == L"global") {
        HKEY hk = nullptr;
        if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_READ, &hk) == ERROR_SUCCESS) {
            DWORD en = 1, cb = sizeof(en);
            if (RegQueryValueExW(hk, L"Enabled", nullptr, nullptr, (BYTE*)&en, &cb) == ERROR_SUCCESS && en == 0) {
                RegCloseKey(hk);
                return 0;
            }
            WCHAR buf[64]{};
            DWORD cbb = sizeof(buf);
            if (RegQueryValueExW(hk, L"Speed", nullptr, nullptr, (BYTE*)buf, &cbb) == ERROR_SUCCESS && buf[0]) {
                spd = buf;
            }
            RegCloseKey(hk);
        }
    }
    if (spd == L"veryQuick") return open ? 90 : 70;
    if (spd == L"quick")     return open ? 130 : 95;
    if (spd == L"relaxed")   return open ? 240 : 170;
    if (spd == L"slow")      return open ? 320 : 220;
    return open ? 180 : 125;  // normal
}

static void LoadAllSettings() {
    ModConfig c;

    // Theme preset
    std::wstring preset = ReadStrSetting(L"themePreset", L"mochaDark");
    // mochaGlass was the light system acrylic before 1.1.0; it is the dark glass now, same as mochaDark.
    if (preset == L"mochaSolid")      c.themePreset = ThemePreset::MochaSolid;
    else if (preset == L"stock")      c.themePreset = ThemePreset::Stock;
    else if (preset == L"custom")     c.themePreset = ThemePreset::Custom;
    else                              c.themePreset = ThemePreset::MochaDark;

    if (c.themePreset == ThemePreset::MochaDark || c.themePreset == ThemePreset::MochaSolid) {
        c.darkMode = true;
        c.glassBackdrop = (c.themePreset == ThemePreset::MochaDark);
        c.hasTitleColor = true;  c.titleColor = kMochaText;
        c.hasBarColor   = true;  c.barColor   = kMochaMantle;
        c.hasBorderColor= true;  c.borderColor= kMochaBlue;
        c.hasBgColor    = true;  c.bgColor    = kMochaBase;
        c.hasTextColor  = true;  c.textColor  = kMochaText;
        c.hasSepColor   = true;  c.sepColor   = kMochaSurface1;
    } else if (c.themePreset == ThemePreset::Custom) {
        c.hasTitleColor  = LoadColorSetting(L"windowColors.title", c.titleColor);
        c.hasBarColor    = LoadColorSetting(L"windowColors.bar", c.barColor);
        c.hasBorderColor = LoadColorSetting(L"windowColors.border", c.borderColor);
        c.hasBgColor     = LoadColorSetting(L"windowColors.background", c.bgColor);
        c.hasTextColor   = LoadColorSetting(L"windowColors.textColor", c.textColor);
        c.hasSepColor    = LoadColorSetting(L"windowColors.separator", c.sepColor);
        // Auto-enable dark title/controls if custom background is dark
        if (c.hasBgColor) {
            int luma = (GetRValue(c.bgColor) * 299 + GetGValue(c.bgColor) * 587 + GetBValue(c.bgColor) * 114) / 1000;
            c.darkMode = (luma < 128);
        } else {
            c.darkMode = false;
        }
        c.glassBackdrop = false;
    } else {
        // Stock Windows
        c.darkMode = false;
        c.glassBackdrop = false;
    }

    // Banner and font (not for the stock look)
    if (c.themePreset != ThemePreset::Stock) {
        c.ownBanner  = Wh_GetIntSetting(L"ownBanner") != 0;
        c.bannerText = ReadStrSetting(L"bannerText");
        c.textFont   = ReadStrSetting(L"textFont");
    }

    // Motion & quick actions
    c.flyoutAnimation = Wh_GetIntSetting(L"flyoutAnimation") != 0;
    c.animationSpeed  = ReadStrSetting(L"animationSpeed", L"global");
    c.launchOnSave    = Wh_GetIntSetting(L"launchOnSave") != 0;

    // Logo
    c.logoEnabled = Wh_GetIntSetting(L"logo.enabled") != 0;
    c.logoPath    = ReadStrSetting(L"logo.path");
    c.logoCenter  = Wh_GetIntSetting(L"logo.center") != 0;
    c.logoX       = std::clamp(Wh_GetIntSetting(L"logo.x"), -500, 1000);
    c.logoY       = std::clamp(Wh_GetIntSetting(L"logo.y"), -500, 1000);
    c.logoWidth   = std::clamp(Wh_GetIntSetting(L"logo.width"), 0, 1000);
    c.logoHeight  = std::clamp(Wh_GetIntSetting(L"logo.height"), -1, 500);

    // Position
    c.posEnabled = Wh_GetIntSetting(L"startPosition.enabled") != 0;
    c.posCenter  = Wh_GetIntSetting(L"startPosition.center") != 0;
    c.posMonitor = std::clamp(Wh_GetIntSetting(L"startPosition.monitor"), 0, 8);
    c.posX       = std::clamp(Wh_GetIntSetting(L"startPosition.x"), -3000, 3000);
    c.posY       = std::clamp(Wh_GetIntSetting(L"startPosition.y"), -3000, 3000);

    // Window size
    c.sizeEnabled     = Wh_GetIntSetting(L"windowSize.enabled") != 0;
    c.sizeWidth       = std::clamp(Wh_GetIntSetting(L"windowSize.width"), 0, 2000);
    c.sizeHeight      = std::clamp(Wh_GetIntSetting(L"windowSize.height"), 0, 2000);
    c.expandControls  = Wh_GetIntSetting(L"windowSize.expandControls") != 0;
    c.realignOkButton = Wh_GetIntSetting(L"windowSize.exceptionalOkButton") != 0;

    // Behavior
    c.alwaysOnTop        = Wh_GetIntSetting(L"alwaysOnTop") != 0;
    c.removeFirstFocus   = Wh_GetIntSetting(L"removeFirstFocus") != 0;
    c.customIcon         = ReadStrSetting(L"customIcon");
    c.removeTitleIcon    = Wh_GetIntSetting(L"removeTitleIcon") != 0;
    c.restoreCloseButton = Wh_GetIntSetting(L"restoreCloseButton") != 0;
    c.titleText          = ReadStrSetting(L"titleText");

    // ShellAbout text overrides
    c.shellTextEnabled = Wh_GetIntSetting(L"shellText.enabled") != 0;
    c.shellTitle       = ReadStrSetting(L"shellText.title", L"About Windows");
    c.shellFirstLine   = ReadStrSetting(L"shellText.firstLine", L"Microsoft Windows");
    c.shellOtherStuff  = ReadStrSetting(L"shellText.otherStuff");

    // Advanced modifyWindows[] rules
    for (int i = 0; i < 64; i++) {
        PCWSTR rawId = Wh_GetStringSetting(L"modifyWindows[%d].id", i);
        if (!rawId || !*rawId) {
            if (rawId) Wh_FreeStringSetting(rawId);
            break;
        }
        ControlOverride co;
        co.id = rawId;
        Wh_FreeStringSetting(rawId);

        auto getArrStr = [&](PCWSTR fmt) {
            PCWSTR p = Wh_GetStringSetting(fmt, i);
            std::wstring r = (p && *p) ? p : L"";
            if (p) Wh_FreeStringSetting(p);
            return r;
        };
        co.label            = getArrStr(L"modifyWindows[%d].label");
        co.position         = getArrStr(L"modifyWindows[%d].position");
        co.insertAfter      = getArrStr(L"modifyWindows[%d].zIndex");
        if (co.insertAfter.empty()) co.insertAfter = L"Default";
        co.hidden           = Wh_GetIntSetting(L"modifyWindows[%d].hidden", i) != 0;
        co.relativePosition = Wh_GetIntSetting(L"modifyWindows[%d].relativePosition", i) != 0;
        std::wstring tc     = getArrStr(L"modifyWindows[%d].textColor");
        co.hasTextColor     = ParseFlexibleColor(tc, co.textColor);

        // Skip completely empty placeholder entry
        if (!co.label.empty() || co.hidden || !co.position.empty() ||
            co.insertAfter != L"Default" || co.hasTextColor) {
            c.controls[co.id] = std::move(co);
        }
    }

    // Quick GUI control overrides (merge onto controls map if non-empty)
    struct QuickMap { PCWSTR key; PCWSTR id; };
    const QuickMap kQuick[] = {
        {L"quickControls.productName",     L"ProductName"},
        {L"quickControls.version",         L"Version"},
        {L"quickControls.copyright",       L"Copyright"},
        {L"quickControls.legalNotice",     L"LegalNotice"},
        {L"quickControls.licenseInfo",     L"LicenseInfo"},
        {L"quickControls.registeredUser1", L"RegisteredUser1"},
        {L"quickControls.registeredUser2", L"RegisteredUser2"},
        {L"quickControls.okButton",        L"OkButton"},
    };
    for (const auto& q : kQuick) {
        std::wstring val = ReadStrSetting(q.key);
        if (!val.empty()) {
            auto& co = c.controls[q.id];
            co.id = q.id;
            co.label = std::move(val);
        }
    }

    // Classic Winver
    c.classicEnabled       = Wh_GetIntSetting(L"classic.enabled") != 0;
    c.classicAllApps       = Wh_GetIntSetting(L"classic.allApps") != 0;
    c.shellDllPath         = ReadStrSetting(L"classic.shell_dll_path");
    c.xpsp1ResDllPath      = ReadStrSetting(L"classic.xpsp1res_dll_path");
    c.msginaDllPath        = ReadStrSetting(L"classic.msgina_dll_path");
    c.topLineText          = ReadStrSetting(L"classic.top_line_text");
    c.versionText          = ReadStrSetting(L"classic.version_text", L"Windows 95");
    c.copyrightYears       = ReadStrSetting(L"classic.copyright_years", L"1981-2001");
    c.displayVersion       = ReadStrSetting(L"classic.display_version");
    c.majorVersion         = (DWORD)Wh_GetIntSetting(L"classic.major_version");
    c.minorVersion         = (DWORD)Wh_GetIntSetting(L"classic.minor_version");
    c.buildNumber          = (DWORD)Wh_GetIntSetting(L"classic.build_number");
    c.ubr                  = (DWORD)Wh_GetIntSetting(L"classic.ubr");
    c.buildLab             = ReadStrSetting(L"classic.build_lab");
    c.useBuildLabEx        = Wh_GetIntSetting(L"classic.use_build_lab_ex") != 0;
    c.csdVersion           = ReadStrSetting(L"classic.csd_version", L"USE_DEFAULT");
    c.debugString          = ReadStrSetting(L"classic.debug_string", L"USE_DEFAULT");
    c.physicalMemory       = (DWORD)Wh_GetIntSetting(L"classic.physical_memory");
    c.systemResourcesFree  = (DWORD)Wh_GetIntSetting(L"classic.system_resources_free");
    c.showConfidentialText = Wh_GetIntSetting(L"classic.show_confidential_text") != 0;

    std::wstring br = ReadStrSetting(L"classic.branding", L"professional");
    if      (br == L"home")           c.branding = WVB_HOME;
    else if (br == L"embedded")       c.branding = WVB_EMBEDDED;
    else if (br == L"server")         c.branding = WVB_SERVER;
    else if (br == L"srv_enterprise") c.branding = WVB_SRV_ENTERPRISE;
    else if (br == L"srv_datacenter") c.branding = WVB_SRV_DATACENTER;
    else if (br == L"sbs")            c.branding = WVB_SBS;
    else if (br == L"srv_web")        c.branding = WVB_SRV_WEB;
    else                              c.branding = WVB_PROFESSIONAL;

    // Redirector
    c.redirectorEnabled = Wh_GetIntSetting(L"redirector.enabled") != 0;
    c.redirectorCommand = ReadStrSetting(L"redirector.command");

    // Scope & Text replace
    c.includeOtherApps   = Wh_GetIntSetting(L"includeOtherApps") != 0;
    c.textReplaceEnabled = Wh_GetIntSetting(L"textReplace.enabled") != 0;

    if (c.textReplaceEnabled && (g_isWinverProcess || c.includeOtherApps)) {
        std::wstring fileName;
        std::wstring fullPath = GetCurrentProcessUpperPath(fileName);

        // Quick Winver find/replace pairs (apply to winver.exe)
        if (g_isWinverProcess) {
            const PCWSTR kFinds[3] = {L"textReplace.find1", L"textReplace.find2", L"textReplace.find3"};
            const PCWSTR kRepls[3] = {L"textReplace.replace1", L"textReplace.replace2", L"textReplace.replace3"};
            for (int i = 0; i < 3; i++) {
                std::wstring f = ReadStrSetting(kFinds[i]);
                if (!f.empty()) {
                    std::wstring r = ReadStrSetting(kRepls[i]);
                    c.textRules.push_back({WideToAnsi(f), WideToAnsi(r), std::move(f), std::move(r)});
                }
            }
        }

        // PerProgramConfig array
        for (int i = 0; i < 128; i++) {
            PCWSTR rawName = Wh_GetStringSetting(L"PerProgramConfig[%d].Name", i);
            bool hasName = rawName && *rawName;
            bool matched = false;
            if (hasName) {
                std::wstring pat(rawName);
                LCMapStringEx(LOCALE_NAME_USER_DEFAULT, LCMAP_UPPERCASE,
                              pat.data(), (int)pat.size(), pat.data(), (int)pat.size(), nullptr, nullptr, 0);
                if (!fileName.empty() && WildcardMatch(pat.c_str(), pat.size(), fileName.c_str(), fileName.size())) {
                    matched = true;
                } else if (WildcardMatch(pat.c_str(), pat.size(), fullPath.c_str(), fullPath.size())) {
                    matched = true;
                }
            }
            if (rawName) Wh_FreeStringSetting(rawName);
            if (!hasName) break;

            if (matched) {
                PCWSTR rawSearch = Wh_GetStringSetting(L"PerProgramConfig[%d].Search", i);
                PCWSTR rawReplace = Wh_GetStringSetting(L"PerProgramConfig[%d].Replace", i);
                if (rawSearch && *rawSearch) {
                    std::wstring sw(rawSearch);
                    std::wstring rw(rawReplace ? rawReplace : L"");
                    c.textRules.push_back({WideToAnsi(sw), WideToAnsi(rw), std::move(sw), std::move(rw)});
                }
                if (rawSearch) Wh_FreeStringSetting(rawSearch);
                if (rawReplace) Wh_FreeStringSetting(rawReplace);
            }
        }
    }


    AcquireSRWLockExclusive(&g_cfgLock);
    g_cfg = std::move(c);
    ReleaseSRWLockExclusive(&g_cfgLock);
}

static ModConfig SnapshotConfig() {
    AcquireSRWLockShared(&g_cfgLock);
    ModConfig copy = g_cfg;
    ReleaseSRWLockShared(&g_cfgLock);
    return copy;
}

}  // namespace swc

// ============================================================================
// 20-redirector-and-shelltext.cpp : Winver Redirector & ShellAbout text layer
// ============================================================================

namespace swc {

// Attempts to launch the configured replacement command for winver.exe.
// Returns true if redirected successfully (caller should return TRUE from ShellAboutW).
// Returns false if disabled, empty, or failed (after showing error; caller falls back).
static bool TryRedirectWinver(HWND hWnd, const ModConfig& cfg) {
    if (!g_isWinverProcess || !cfg.redirectorEnabled || cfg.redirectorCommand.empty()) {
        return false;
    }

    std::wstring command = cfg.redirectorCommand;
    DWORD launchError = ERROR_SUCCESS;

    const DWORD expandedLen = ExpandEnvironmentStringsW(command.c_str(), nullptr, 0);
    if (expandedLen > 0) {
        std::wstring expanded(expandedLen, L'\0');
        const DWORD written = ExpandEnvironmentStringsW(command.c_str(), expanded.data(), expandedLen);
        if (written == 0) {
            launchError = GetLastError();
        } else if (written > expandedLen) {
            launchError = ERROR_INSUFFICIENT_BUFFER;
        } else {
            expanded.resize(written - 1);
            command = std::move(expanded);
        }
    } else {
        launchError = GetLastError();
    }

    const auto firstChar = command.find_first_not_of(L" \t\r\n");
    if (firstChar == std::wstring::npos) {
        return false;
    }
    command = command.substr(firstChar, command.find_last_not_of(L" \t\r\n") - firstChar + 1);

    std::wstring target, arguments;
    if (command.front() == L'"') {
        const auto closeQuote = command.find(L'"', 1);
        if (closeQuote == std::wstring::npos || closeQuote == 1 ||
            (closeQuote + 1 < command.size() &&
             command.find_first_of(L" \t\r\n", closeQuote + 1) != closeQuote + 1)) {
            launchError = ERROR_INVALID_PARAMETER;
        } else {
            target = command.substr(1, closeQuote - 1);
            arguments = command.substr(closeQuote + 1);
        }
    } else if (_wcsnicmp(command.c_str(), L"shell:", 6) == 0 ||
               GetFileAttributesW(command.c_str()) != INVALID_FILE_ATTRIBUTES) {
        target = command;
    } else {
        const auto sep = command.find_first_of(L" \t\r\n");
        target = command.substr(0, sep);
        if (sep != std::wstring::npos) {
            arguments = command.substr(sep);
        }
    }

    const auto firstArg = arguments.find_first_not_of(L" \t\r\n");
    arguments = (firstArg == std::wstring::npos) ? L"" : arguments.substr(firstArg);

    if (launchError == ERROR_SUCCESS) {
        // Pointing the redirect at winver itself would start winver again and again.
        std::wstring stem = target.substr(target.find_last_of(L"\\/") == std::wstring::npos ? 0 : target.find_last_of(L"\\/") + 1);
        if (stem.size() > 4 && !_wcsicmp(stem.c_str() + stem.size() - 4, L".exe")) stem.resize(stem.size() - 4);
        if (!_wcsicmp(stem.c_str(), L"winver")) {
            Wh_Log(L"Redirect points at winver itself; showing the normal box instead");
            return false;
        }
    }

    if (launchError == ERROR_SUCCESS) {
        const HRESULT comHr = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
        if (FAILED(comHr) && comHr != RPC_E_CHANGED_MODE) {
            launchError = static_cast<DWORD>(comHr);
        } else {
            SHELLEXECUTEINFOW sei{};
            sei.cbSize = sizeof(sei);
            sei.fMask = SEE_MASK_NOASYNC | SEE_MASK_FLAG_NO_UI;
            if (_wcsnicmp(target.c_str(), L"shell:", 6) == 0) {
                sei.fMask |= SEE_MASK_INVOKEIDLIST;
            }
            sei.hwnd = hWnd;
            sei.lpFile = target.c_str();
            sei.lpParameters = arguments.empty() ? nullptr : arguments.c_str();
            sei.nShow = SW_SHOWNORMAL;

            if (!ShellExecuteExW(&sei)) {
                launchError = GetLastError();
                if (launchError == ERROR_SUCCESS) launchError = ERROR_GEN_FAILURE;
            }
        }
        if (SUCCEEDED(comHr)) {
            CoUninitialize();
        }
    }

    if (launchError != ERROR_SUCCESS) {
        WCHAR errMsg[512]{};
        if (!FormatMessageW(FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS,
                            nullptr, launchError, 0, errMsg, ARRAYSIZE(errMsg), nullptr)) {
            _snwprintf_s(errMsg, ARRAYSIZE(errMsg), _TRUNCATE,
                         L"Unable to launch the replacement (error 0x%08lX).", launchError);
        }
        MessageBoxW(hWnd, errMsg, L"Seamless Winver Configurator", MB_OK | MB_ICONERROR);
        return false;
    }

    return true;
}

// Builds effective szApp and szOtherStuff when ShellAbout text overrides are enabled.
static void ApplyShellAboutTextOverrides(const ModConfig& cfg,
                                         LPCWSTR origApp, LPCWSTR origOther,
                                         std::wstring& outApp, std::wstring& outOther,
                                         LPCWSTR& effApp, LPCWSTR& effOther) {
    effApp = origApp;
    effOther = origOther;
    if (!g_isWinverProcess || !cfg.shellTextEnabled) return;

    if (!cfg.shellTitle.empty()) {
        if (cfg.shellTitle.find(L'#') != std::wstring::npos) {
            outApp = cfg.shellTitle;
        } else if (!cfg.shellFirstLine.empty()) {
            outApp = cfg.shellTitle + L"#" + cfg.shellFirstLine;
        } else {
            outApp = cfg.shellTitle;
        }
        effApp = outApp.c_str();
    } else if (!cfg.shellFirstLine.empty()) {
        outApp = std::wstring(L"About Windows#") + cfg.shellFirstLine;
        effApp = outApp.c_str();
    }

    if (!cfg.shellOtherStuff.empty()) {
        outOther = cfg.shellOtherStuff;
        effOther = outOther.c_str();
    }
}

}  // namespace swc

// ============================================================================
// 30-classic-winver.cpp : Classic Winver dialog engine (Win95 through Win10)
// Fixed upstream refcount bug (never FreeLibrary on GetModuleHandleW), fixed
// SelectObject(hdcMem, hbmOld), safe string formatting, per-call state.
// ============================================================================

namespace swc {

using BrandingFormatString_t = LPWSTR (WINAPI *)(LPCWSTR pszFormat);
using BrandingLoadImage_t    = HANDLE (WINAPI *)(LPCWSTR pszBrand, UINT uID, UINT type, int cx, int cy, UINT fuLoad);

static HMODULE g_hmWinBrand = nullptr;
static BrandingFormatString_t g_pBrandingFormatString = nullptr;
static BrandingLoadImage_t    g_pBrandingLoadImage    = nullptr;

static bool EnsureWinBrandLoaded() {
    if (g_pBrandingFormatString && g_pBrandingLoadImage) return true;
    if (!g_hmWinBrand) {
        g_hmWinBrand = LoadLibraryExW(L"winbrand.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    }
    if (!g_hmWinBrand) return false;
    g_pBrandingFormatString = (BrandingFormatString_t)GetProcAddress(g_hmWinBrand, "BrandingFormatString");
    g_pBrandingLoadImage    = (BrandingLoadImage_t)GetProcAddress(g_hmWinBrand, "BrandingLoadImage");
    return g_pBrandingFormatString && g_pBrandingLoadImage;
}

namespace classic_ids {
constexpr UINT DLG_ABOUT        = 0x3810;
constexpr UINT DLG_EULA         = 0x3815;
constexpr UINT IDS_VERSIONMSG   = 60;
constexpr UINT IDS_DEBUG        = 61;
constexpr UINT IDS_LDK          = 62;
constexpr UINT IDS_PERCENTFREE  = 63;
constexpr UINT IDS_CONFIDENTIAL = 62000;

constexpr int IDB_WINDOWS          = 130;
constexpr int IDB_ABOUT256         = 131;
constexpr int IDB_ABOUTBAND256     = 138;
constexpr int IDB_ABOUTPERSONAL256 = 147;
constexpr int IDB_ABOUTEMBEDDED256 = 149;
constexpr int IDB_ABOUTBLADE256    = 151;
constexpr int IDB_ABOUTSBS256      = 153;
constexpr int IDB_ABOUTSRV256      = 155;
constexpr int IDB_ABOUTENT256      = 157;
constexpr int IDB_ABOUTDCS256      = 159;

constexpr int IDB_SMALL_PRO_8 = 101;
constexpr int IDB_SMALL_SRV_8 = 130;
constexpr int IDB_SMALL_ADV_8 = 132;
constexpr int IDB_SMALL_DCS_8 = 134;
constexpr int IDB_SMALL_SBS_8 = 146;
constexpr int IDB_SMALL_BLA_8 = 147;

constexpr int IDB_BASEBRD_ABOUT     = 101;
constexpr int IDB_BASEBRD_BAND      = 111;
constexpr int IDB_BASEBRD_ABOUT_NEW = 121;

constexpr int IDD_ICON            = 0x3009;
constexpr int IDD_LINE_1          = 0x3327;
constexpr int IDD_APPNAME         = 0x3500;
constexpr int IDD_CONVENTIONAL    = 0x3503;
constexpr int IDD_EMSFREE         = 0x3504;
constexpr int IDD_USERNAME        = 0x3507;
constexpr int IDD_COMPANYNAME     = 0x3508;
constexpr int IDD_COPYRIGHTSTRING = 0x350A;
constexpr int IDD_VERSION         = 0x350B;
constexpr int IDD_OTHERSTUFF      = 0x350D;
constexpr int IDD_EULA            = 0x3512;
constexpr int IDD_TRADEMARKS      = 0x3513;
constexpr int IDD_CONFIDENTIAL    = 0x3514;
constexpr int IDD_EULABOX         = 101;
}  // namespace classic_ids

struct ClassicAboutParams {
    HICON hIcon = nullptr;
    LPCWSTR szApp = nullptr;
    LPCWSTR szOtherStuff = nullptr;
    int dpiWindow = 96;
    HBITMAP hbmAbout = nullptr;
    HBITMAP hbmBand = nullptr;
    SIZE sizeAbout{};
    SIZE sizeScaled{};
    SIZE sizeOffsetOld{};
    HMODULE hmShell = nullptr;
    HMODULE hmMSGina = nullptr;
    WinverVersion ver = WVV_UNKNOWN;
    const ModConfig* cfg = nullptr;
    RTL_OSVERSIONINFOW osvi{};
};

static WinverVersion DetermineWinverVersion(const VS_FIXEDFILEINFO* pVerInfo) {
    WORD wMajor = HIWORD(pVerInfo->dwFileVersionMS);
    WORD wMinor = LOWORD(pVerInfo->dwFileVersionMS);
    switch (wMajor) {
        case 4:
            if (wMinor == 0) return (pVerInfo->dwFileOS & VOS_NT) ? WVV_WINNT4 : WVV_WIN9X;
            return WVV_WIN9X;
        case 5:
            return (wMinor == 0) ? WVV_WIN2K : WVV_WINME;
        case 6:
            if (wMinor == 0) {
                WORD build = HIWORD(pVerInfo->dwFileVersionLS);
                if (build >= 6000) return WVV_WINVISTA;
                if (build <= 2900) return WVV_WINXP;
                return WVV_WINSRV03;
            }
            return WVV_WIN7_8_TH1;
        case 10:
            return (HIWORD(pVerInfo->dwFileVersionLS) < 10563) ? WVV_WIN7_8_TH1 : WVV_WIN10;
        default:
            return WVV_UNKNOWN;
    }
}

static DWORD ClassicRegGetString(HKEY hkey, LPCWSTR valName, std::wstring& out) {
    DWORD type = 0, cb = 0;
    DWORD err = SHQueryValueExW(hkey, valName, nullptr, &type, nullptr, &cb);
    if (err != ERROR_SUCCESS || cb < sizeof(WCHAR)) return err ? err : ERROR_FILE_NOT_FOUND;
    std::wstring buf(cb / sizeof(WCHAR) + 1, L'\0');
    err = SHQueryValueExW(hkey, valName, nullptr, &type, (LPBYTE)buf.data(), &cb);
    if (err == ERROR_SUCCESS) {
        size_t nul = buf.find(L'\0');
        if (nul != std::wstring::npos) buf.resize(nul);
        out = std::move(buf);
    }
    return err;
}

static UINT ClassicGetNLSGrouping() {
    WCHAR szGrouping[32]{};
    if (!GetLocaleInfoW(LOCALE_USER_DEFAULT, LOCALE_SGROUPING, szGrouping, ARRAYSIZE(szGrouping))) return 3;
    UINT grouping = 0;
    for (LPCWSTR psz = szGrouping; ; psz++) {
        if (*psz == L'0') break;
        else if ((UINT)(*psz - L'0') < 10) grouping = grouping * 10 + (UINT)(*psz - L'0');
        else if (!*psz) { grouping *= 10; break; }
    }
    return grouping;
}

static void ClassicFormatCommas64(LONGLONG n, LPWSTR out, UINT cch) {
    WCHAR raw[40]{}, sep[8]{};
    _snwprintf_s(raw, ARRAYSIZE(raw), _TRUNCATE, L"%lld", n);
    GetLocaleInfoW(LOCALE_USER_DEFAULT, LOCALE_STHOUSAND, sep, ARRAYSIZE(sep));
    NUMBERFMTW nf{};
    nf.Grouping = ClassicGetNLSGrouping();
    nf.lpDecimalSep = nf.lpThousandSep = sep;
    if (GetNumberFormatW(LOCALE_USER_DEFAULT, 0, raw, &nf, out, cch) == 0) {
        wcsncpy_s(out, cch, raw, _TRUNCATE);
    }
}

static int ClassicGetBrandingIDB(const ClassicAboutParams* ap, HMODULE* phm) {
    using namespace classic_ids;
    if (ap->ver == WVV_WINSRV03) {
        *phm = ap->hmMSGina;
        int id = IDB_SMALL_PRO_8;
        switch (ap->cfg->branding) {
            case WVB_SERVER:         id = IDB_SMALL_SRV_8; break;
            case WVB_SRV_ENTERPRISE: id = IDB_SMALL_ADV_8; break;
            case WVB_SRV_DATACENTER: id = IDB_SMALL_DCS_8; break;
            case WVB_SBS:            id = IDB_SMALL_SBS_8; break;
            case WVB_SRV_WEB:        id = IDB_SMALL_BLA_8; break;
            default:                 id = IDB_SMALL_PRO_8; break;
        }
        if (!FindResourceW(ap->hmMSGina, MAKEINTRESOURCEW(id), RT_BITMAP)) return IDB_SMALL_PRO_8;
        return id;
    }
    *phm = ap->hmShell;
    int id = IDB_ABOUT256;
    switch (ap->cfg->branding) {
        case WVB_SERVER:         id = IDB_ABOUTSRV256; break;
        case WVB_HOME:           id = IDB_ABOUTPERSONAL256; break;
        case WVB_EMBEDDED:       id = IDB_ABOUTEMBEDDED256; break;
        case WVB_SRV_ENTERPRISE: id = IDB_ABOUTENT256; break;
        case WVB_SRV_DATACENTER: id = IDB_ABOUTDCS256; break;
        default:                 id = IDB_ABOUT256; break;
    }
    if (!FindResourceW(ap->hmShell, MAKEINTRESOURCEW(id), RT_BITMAP)) return IDB_ABOUT256;
    return id;
}

static void ClassicFreeBitmaps(ClassicAboutParams* ap) {
    if (ap->hbmAbout) { DeleteObject(ap->hbmAbout); ap->hbmAbout = nullptr; }
    if (ap->hbmBand)  { DeleteObject(ap->hbmBand);  ap->hbmBand  = nullptr; }
}

static void ClassicLoadBitmaps(ClassicAboutParams* ap) {
    using namespace classic_ids;
    ClassicFreeBitmaps(ap);
    switch (ap->ver) {
        case WVV_WIN9X:
        case WVV_WINNT4:
            if (!ap->hIcon) {
                ap->hbmAbout = (HBITMAP)LoadImageW(ap->hmShell, MAKEINTRESOURCEW(IDB_WINDOWS),
                                                   IMAGE_BITMAP, 0, 0, LR_LOADMAP3DCOLORS);
            }
            break;
        case WVV_WINME:
        case WVV_WIN2K:
            ap->hbmAbout = (HBITMAP)LoadImageW(ap->hmShell, MAKEINTRESOURCEW(IDB_ABOUT256), IMAGE_BITMAP, 0, 0, LR_LOADMAP3DCOLORS);
            ap->hbmBand  = (HBITMAP)LoadImageW(ap->hmShell, MAKEINTRESOURCEW(IDB_ABOUTBAND256), IMAGE_BITMAP, 0, 0, LR_LOADMAP3DCOLORS);
            break;
        case WVV_WINXP:
        case WVV_WINSRV03: {
            HMODULE hmBrand = nullptr;
            int idBrand = ClassicGetBrandingIDB(ap, &hmBrand);
            ap->hbmAbout = (HBITMAP)LoadImageW(hmBrand, MAKEINTRESOURCEW(idBrand), IMAGE_BITMAP, 0, 0, LR_LOADMAP3DCOLORS);
            ap->hbmBand  = (HBITMAP)LoadImageW(ap->hmShell, MAKEINTRESOURCEW(IDB_ABOUTBAND256), IMAGE_BITMAP, 0, 0, LR_LOADMAP3DCOLORS);
            break;
        }
        case WVV_WINVISTA:
            if (g_pBrandingLoadImage) {
                HBITMAP hb = (HBITMAP)g_pBrandingLoadImage(L"Basebrd", IDB_BASEBRD_ABOUT, IMAGE_BITMAP, 0, 0, LR_DEFAULTCOLOR);
                if (!hb) hb = (HBITMAP)g_pBrandingLoadImage(L"Basebrd", IDB_BASEBRD_ABOUT_NEW, IMAGE_BITMAP, 0, 0, LR_DEFAULTCOLOR);
                ap->hbmAbout = hb;
                ap->hbmBand  = (HBITMAP)g_pBrandingLoadImage(L"Basebrd", IDB_BASEBRD_BAND, IMAGE_BITMAP, 0, 0, LR_DEFAULTCOLOR);
            }
            break;
        case WVV_WIN7_8_TH1:
        case WVV_WIN10:
            if (g_pBrandingLoadImage) {
                HBITMAP hb = (HBITMAP)g_pBrandingLoadImage(L"Basebrd", IDB_BASEBRD_ABOUT_NEW, IMAGE_BITMAP, 0, 0, LR_DEFAULTCOLOR);
                if (hb) {
                    ap->hbmAbout = hb;
                    BITMAP bm{};
                    GetObjectW(hb, sizeof(bm), &bm);
                    ap->sizeAbout = {bm.bmWidth, bm.bmHeight};
                    int dpiSys = GetDpiForSystem();
                    if (dpiSys == ap->dpiWindow || !dpiSys) {
                        ap->sizeScaled = ap->sizeAbout;
                    } else {
                        ap->sizeScaled.cx = MulDiv(ap->sizeAbout.cx, ap->dpiWindow, dpiSys);
                        ap->sizeScaled.cy = MulDiv(ap->sizeAbout.cy, ap->dpiWindow, dpiSys);
                    }
                }
            }
            break;
        default:
            break;
    }
}

static void ClassicMoveChildren(HWND hWnd, int dx, int dy) {
    RECT rc{};
    for (HWND child = GetWindow(hWnd, GW_CHILD); child; child = GetWindow(child, GW_HWNDNEXT)) {
        GetWindowRect(child, &rc);
        MapWindowPoints(nullptr, GetParent(child), (LPPOINT)&rc, 2);
        OffsetRect(&rc, dx, dy);
        SetWindowPos(child, nullptr, rc.left, rc.top, 0, 0, SWP_NOZORDER | SWP_NOSIZE);
    }
    GetWindowRect(hWnd, &rc);
    SetWindowPos(hWnd, nullptr, 0, 0, (rc.right - rc.left) + dx, (rc.bottom - rc.top) + dy,
                 SWP_NOZORDER | SWP_NOMOVE);
}

static void ClassicApplyLayout(HWND hwnd, ClassicAboutParams* ap) {
    RECT rcWin{};
    GetWindowRect(hwnd, &rcWin);
    int wWin = rcWin.right - rcWin.left;
    int dx = (ap->sizeScaled.cx > wWin) ? (ap->sizeScaled.cx - wWin) : 0;
    int dy = ap->sizeScaled.cy;
    ClassicMoveChildren(hwnd, dx - ap->sizeOffsetOld.cx, dy - ap->sizeOffsetOld.cy);
    ap->sizeOffsetOld = {dx, dy};
    ShowWindow(GetDlgItem(hwnd, classic_ids::IDD_LINE_1), ap->hbmAbout ? SW_NORMAL : SW_HIDE);
}

static INT_PTR CALLBACK ClassicLicenseDlgProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM) {
    switch (uMsg) {
        case WM_INITDIALOG: {
            WCHAR szFile[MAX_PATH]{};
            ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\license.rtf", szFile, ARRAYSIZE(szFile));
            BOOL ok = FALSE;
            HANDLE hf = CreateFileW(szFile, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
            if (hf != INVALID_HANDLE_VALUE) {
                LARGE_INTEGER sz{};
                if (GetFileSizeEx(hf, &sz) && sz.QuadPart > 0 && sz.QuadPart < 16 * 1024 * 1024) {
                    std::vector<char> buf((size_t)sz.QuadPart + 2, 0);
                    DWORD rd = 0;
                    if (ReadFile(hf, buf.data(), (DWORD)sz.QuadPart, &rd, nullptr) && rd == (DWORD)sz.QuadPart) {
                        HWND ht = GetDlgItem(hwnd, classic_ids::IDD_EULABOX);
                        SETTEXTEX ste{ST_SELECTION, CP_ACP};
                        SendMessageW(ht, EM_EXLIMITTEXT, 0, 0);
                        SendMessageW(ht, EM_SETTEXTEX, (WPARAM)&ste, (LPARAM)buf.data());
                        SendMessageW(ht, EM_SETSEL, 0, 0);
                        ok = TRUE;
                    }
                }
                CloseHandle(hf);
            }
            if (!ok) PostMessageW(hwnd, WM_COMMAND, IDCANCEL, 0);
            return TRUE;
        }
        case WM_COMMAND:
            if (LOWORD(wParam) == IDOK || LOWORD(wParam) == IDCANCEL) EndDialog(hwnd, 0);
            break;
    }
    return FALSE;
}

static void ClassicInitDialog(HWND hwnd, ClassicAboutParams* ap) {
    using namespace classic_ids;
    const ModConfig& cfg = *ap->cfg;
    WCHAR szBuf[256]{}, szTemp[256]{}, szTitle[256]{}, szMsg[512]{}, szNum[64]{};

    if (ap->ver == WVV_WIN9X && !GetDlgItem(hwnd, IDD_EMSFREE)) {
        ap->ver = WVV_WINNT4;
    }
    ap->dpiWindow = GetDpiForWindow(hwnd);

    LPCWSTR safeApp = ap->szApp ? ap->szApp : L"Windows";
    LPCWSTR pszApp = safeApp;
    LPCWSTR hash = wcschr(safeApp, L'#');
    if (hash) {
        std::wstring titlePart(safeApp, (size_t)(hash - safeApp));
        SetWindowTextW(hwnd, titlePart.c_str());
        pszApp = hash + 1;
    } else {
        GetWindowTextW(hwnd, szBuf, ARRAYSIZE(szBuf));
        _snwprintf_s(szTitle, ARRAYSIZE(szTitle), _TRUNCATE, szBuf, safeApp);
        SetWindowTextW(hwnd, szTitle);
    }

    if (ap->ver <= WVV_WINSRV03) {
        GetDlgItemTextW(hwnd, IDD_APPNAME, szBuf, ARRAYSIZE(szBuf));
        _snwprintf_s(szTitle, ARRAYSIZE(szTitle), _TRUNCATE, szBuf, pszApp);
        SetDlgItemTextW(hwnd, IDD_APPNAME, szTitle);
    } else if (safeApp != pszApp) {
        SetDlgItemTextW(hwnd, IDD_APPNAME, pszApp);
    }

    if (ap->szOtherStuff) SetDlgItemTextW(hwnd, IDD_OTHERSTUFF, ap->szOtherStuff);

    SendDlgItemMessageW(hwnd, IDD_ICON, STM_SETICON, (WPARAM)ap->hIcon, 0);
    if (!ap->hIcon) ShowWindow(GetDlgItem(hwnd, IDD_ICON), SW_HIDE);

    if (ap->ver >= WVV_WINVISTA && g_pBrandingFormatString) {
        if (safeApp == pszApp) {
            if (!cfg.topLineText.empty()) {
                SetDlgItemTextW(hwnd, IDD_APPNAME, cfg.topLineText.c_str());
            } else if (LPWSTR f = g_pBrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%")) {
                SetDlgItemTextW(hwnd, IDD_APPNAME, f);
                GlobalFree(f);
            }
        }
        if (LPWSTR f = g_pBrandingFormatString(L"%WINDOWS_COPYRIGHT%")) {
            SetDlgItemTextW(hwnd, IDD_COPYRIGHTSTRING, f);
            GlobalFree(f);
        }
        WCHAR szTm[512]{};
        GetDlgItemTextW(hwnd, IDD_TRADEMARKS, szTm, ARRAYSIZE(szTm));
        if (LPWSTR f = g_pBrandingFormatString(szTm)) {
            SetDlgItemTextW(hwnd, IDD_TRADEMARKS, f);
            GlobalFree(f);
        }
    }

    if (ap->ver == WVV_WIN9X || ap->ver == WVV_WINME) {
        SetDlgItemTextW(hwnd, IDD_VERSION, cfg.versionText.c_str());
    }

    if ((ap->ver == WVV_WINNT4 || ap->ver >= WVV_WIN2K) && ap->ver < WVV_WIN10) {
        LoadStringW(ap->hmShell, IDS_VERSIONMSG, szBuf, ARRAYSIZE(szBuf));
        szTitle[0] = L'\0';
        if (ap->osvi.szCSDVersion[0]) {
            _snwprintf_s(szTitle, ARRAYSIZE(szTitle), _TRUNCATE, L": %s", ap->osvi.szCSDVersion);
        }
        if (cfg.useBuildLabEx || ap->ver == WVV_WINXP || ap->ver == WVV_WINSRV03) {
            std::wstring lab = cfg.buildLab;
            if (lab.empty()) {
                HKEY hk = nullptr;
                if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, KEY_READ, &hk) == ERROR_SUCCESS) {
                    std::wstring raw;
                    if (ClassicRegGetString(hk, cfg.useBuildLabEx ? L"BuildLabEx" : L"BuildLab", raw) == ERROR_SUCCESS) {
                        size_t dot = raw.find(L'.');
                        if (dot != std::wstring::npos) lab = raw.substr(dot + 1);
                    }
                    RegCloseKey(hk);
                }
            }
            if (!lab.empty()) {
                wcsncpy_s(szTemp, szTitle, _TRUNCATE);
                _snwprintf_s(szTitle, ARRAYSIZE(szTitle), _TRUNCATE,
                             szTemp[0] ? L".%s %s" : L".%s", lab.c_str(), szTemp);
            }
        }
        szNum[0] = L'\0';
        if (cfg.debugString != L"USE_DEFAULT") {
            wcsncpy_s(szNum, cfg.debugString.c_str(), _TRUNCATE);
        } else if (GetSystemMetrics(SM_DEBUG)) {
            szNum[0] = L' ';
            LoadStringW(ap->hmShell, IDS_DEBUG, &szNum[1], ARRAYSIZE(szNum) - 1);
        }
        _snwprintf_s(szMsg, ARRAYSIZE(szMsg), _TRUNCATE, szBuf,
                     ap->osvi.dwMajorVersion, ap->osvi.dwMinorVersion, ap->osvi.dwBuildNumber, szTitle, szNum);
        SetDlgItemTextW(hwnd, IDD_VERSION, szMsg);
    } else if (ap->ver == WVV_WIN10) {
        LoadStringW(ap->hmShell, IDS_VERSIONMSG, szBuf, ARRAYSIZE(szBuf));
        DWORD dwUBR = cfg.ubr;
        szTitle[0] = L'\0';
        HKEY hk = nullptr;
        if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, KEY_READ, &hk) == ERROR_SUCCESS) {
            if (dwUBR == (DWORD)-1) {
                DWORD cb = sizeof(dwUBR);
                RegQueryValueExW(hk, L"UBR", nullptr, nullptr, (LPBYTE)&dwUBR, &cb);
            }
            if (!cfg.displayVersion.empty()) {
                wcsncpy_s(szTitle, cfg.displayVersion.c_str(), _TRUNCATE);
            } else {
                std::wstring dv;
                if (ClassicRegGetString(hk, L"DisplayVersion", dv) != ERROR_SUCCESS) {
                    ClassicRegGetString(hk, L"ReleaseID", dv);
                }
                wcsncpy_s(szTitle, dv.c_str(), _TRUNCATE);
            }
            RegCloseKey(hk);
        }
        _snwprintf_s(szTemp, ARRAYSIZE(szTemp), _TRUNCATE, L"%lu", ap->osvi.dwBuildNumber);
        szNum[0] = L'\0';
        if (GetSystemMetrics(SM_DEBUG)) {
            szNum[0] = L' ';
            LoadStringW(ap->hmShell, IDS_DEBUG, &szNum[1], ARRAYSIZE(szNum) - 1);
        }
        _snwprintf_s(szMsg, ARRAYSIZE(szMsg), _TRUNCATE, szBuf, szTitle, szTemp, dwUBR, szNum);
        SetDlgItemTextW(hwnd, IDD_VERSION, szMsg);
    }

    if (ap->ver == WVV_WINXP || ap->ver == WVV_WINSRV03) {
        GetDlgItemTextW(hwnd, IDD_COPYRIGHTSTRING, szTemp, ARRAYSIZE(szTemp));
        _snwprintf_s(szBuf, ARRAYSIZE(szBuf), _TRUNCATE, szTemp, cfg.copyrightYears.c_str());
        SetDlgItemTextW(hwnd, IDD_COPYRIGHTSTRING, szBuf);
    }

    HKEY hk = nullptr;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, KEY_READ, &hk) == ERROR_SUCCESS) {
        std::wstring owner, org;
        if (ClassicRegGetString(hk, L"RegisteredOwner", owner) == ERROR_SUCCESS) SetDlgItemTextW(hwnd, IDD_USERNAME, owner.c_str());
        if (ClassicRegGetString(hk, L"RegisteredOrganization", org) == ERROR_SUCCESS) SetDlgItemTextW(hwnd, IDD_COMPANYNAME, org.c_str());
        RegCloseKey(hk);
    }

    if (ap->ver <= WVV_WINVISTA) {
        DWORDLONG physKB = cfg.physicalMemory;
        if (cfg.physicalMemory == (DWORD)-1) {
            MEMORYSTATUSEX ms{sizeof(ms)};
            GlobalMemoryStatusEx(&ms);
            physKB = (ms.ullTotalPhys + 512) / 1024;
        }
        ClassicFormatCommas64((LONGLONG)physKB, szNum, ARRAYSIZE(szNum));
        if (ap->ver == WVV_WINVISTA && g_pBrandingFormatString) {
            if (LPWSTR pw = g_pBrandingFormatString(L"%WINDOWS_GENERIC%")) {
                WCHAR fmt[256]{};
                GetDlgItemTextW(hwnd, IDD_CONVENTIONAL, fmt, ARRAYSIZE(fmt));
                _snwprintf_s(szBuf, ARRAYSIZE(szBuf), _TRUNCATE, fmt, pw, szNum);
                SetDlgItemTextW(hwnd, IDD_CONVENTIONAL, szBuf);
                GlobalFree(pw);
            }
        } else {
            WCHAR szLdk[64]{};
            LoadStringW(ap->hmShell, IDS_LDK, szLdk, ARRAYSIZE(szLdk));
            _snwprintf_s(szBuf, ARRAYSIZE(szBuf), _TRUNCATE, szLdk, szNum);
            SetDlgItemTextW(hwnd, IDD_CONVENTIONAL, szBuf);
        }
    }

    if (ap->ver <= WVV_WINME && ap->ver != WVV_WINNT4) {
        DWORD freePct = cfg.systemResourcesFree;
        if (cfg.systemResourcesFree == (DWORD)-1) {
            MEMORYSTATUSEX ms{sizeof(ms)};
            GlobalMemoryStatusEx(&ms);
            freePct = 100 - ms.dwMemoryLoad;
        }
        LoadStringW(ap->hmShell, IDS_PERCENTFREE, szBuf, ARRAYSIZE(szBuf));
        _snwprintf_s(szMsg, ARRAYSIZE(szMsg), _TRUNCATE, szBuf, freePct);
        SetDlgItemTextW(hwnd, IDD_EMSFREE, szMsg);
    }

    if (cfg.showConfidentialText && ap->ver == WVV_WIN7_8_TH1) {
        WCHAR szConf[450]{};
        LoadStringW(ap->hmShell, IDS_CONFIDENTIAL, szConf, ARRAYSIZE(szConf));
        SetDlgItemTextW(hwnd, IDD_CONFIDENTIAL, szConf);
    }

    ClassicLoadBitmaps(ap);
    if (ap->ver >= WVV_WIN7_8_TH1) ClassicApplyLayout(hwnd, ap);
}

static INT_PTR CALLBACK ClassicAboutDlgProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    using namespace classic_ids;
    switch (uMsg) {
        case WM_INITDIALOG: {
            auto* ap = (ClassicAboutParams*)lParam;
            SetWindowLongPtrW(hwnd, GWLP_USERDATA, (LONG_PTR)ap);
            ClassicInitDialog(hwnd, ap);
            return TRUE;
        }
        case WM_COMMAND:
            EndDialog(hwnd, TRUE);
            return TRUE;
        case WM_PAINT: {
            PAINTSTRUCT ps{};
            HDC hdc = BeginPaint(hwnd, &ps);
            auto* ap = (ClassicAboutParams*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
            if (ap && ap->hbmAbout) {
                HDC hdcMem = CreateCompatibleDC(hdc);
                if (hdcMem) {
                    if (ap->ver <= WVV_WINNT4) {
                        HGDIOBJ old = SelectObject(hdcMem, ap->hbmAbout);
                        int x = (ap->ver == WVV_WINNT4) ? 8 : 10, y = 10;
                        int cx = (ap->ver == WVV_WINNT4) ? 68 : 64, cy = (ap->ver == WVV_WINNT4) ? 78 : 64;
                        int dpi = GetDeviceCaps(hdc, LOGPIXELSX);
                        StretchBlt(hdc, MulDiv(x, dpi, 96), MulDiv(y, dpi, 96),
                                   MulDiv(cx, dpi, 96), MulDiv(cy, dpi, 96),
                                   hdcMem, 0, 0, cx, cy, SRCCOPY);
                        SelectObject(hdcMem, old);
                    } else if (ap->ver >= WVV_WINME && ap->ver <= WVV_WINVISTA) {
                        RECT rc{};
                        GetClientRect(hwnd, &rc);
                        int cxDest = rc.right;
                        int cyDest = MulDiv(72, cxDest, 413);
                        HGDIOBJ old = SelectObject(hdcMem, ap->hbmAbout);
                        StretchBlt(hdc, 0, 0, cxDest, cyDest, hdcMem, 0, 0, 413, 72, SRCCOPY);
                        SelectObject(hdcMem, old);
                        if (ap->hbmBand) {
                            old = SelectObject(hdcMem, ap->hbmBand);
                            StretchBlt(hdc, 0, cyDest, cxDest, MulDiv(5, cxDest, 413), hdcMem, 0, 0, 413, 5, SRCCOPY);
                            SelectObject(hdcMem, old);
                        }
                    } else {
                        HGDIOBJ old = SelectObject(hdcMem, ap->hbmAbout);
                        RECT rcClient{};
                        GetClientRect(hwnd, &rcClient);
                        int xDest = (rcClient.right > ap->sizeScaled.cx) ? (rcClient.right - ap->sizeScaled.cx) / 2 : 0;
                        HIGHCONTRASTW hc{sizeof(hc)};
                        SystemParametersInfoW(SPI_GETHIGHCONTRAST, 0, &hc, FALSE);
                        if (hc.dwFlags & HCF_HIGHCONTRASTON) {
                            StretchBlt(hdc, xDest, 0, ap->sizeScaled.cx, ap->sizeScaled.cy,
                                       hdcMem, 0, 0, ap->sizeAbout.cx, ap->sizeAbout.cy, SRCCOPY);
                        } else {
                            GdiTransparentBlt(hdc, xDest, 0, ap->sizeScaled.cx, ap->sizeScaled.cy,
                                              hdcMem, 0, 0, ap->sizeAbout.cx, ap->sizeAbout.cy, RGB(255, 255, 255));
                        }
                        SelectObject(hdcMem, old);  // Fixed: restored on hdcMem, not hdc
                    }
                    DeleteDC(hdcMem);
                }
            }
            EndPaint(hwnd, &ps);
            return TRUE;
        }
        case WM_CTLCOLORSTATIC:
            if ((HWND)lParam == GetDlgItem(hwnd, IDD_CONFIDENTIAL)) {
                SetTextColor((HDC)wParam, RGB(255, 0, 0));
                SetBkMode((HDC)wParam, TRANSPARENT);
                return (INT_PTR)GetSysColorBrush(COLOR_BTNFACE);
            }
            break;
        case WM_NOTIFY:
            if ((int)wParam == IDD_EULA && ((LPNMHDR)lParam)->code == NM_CLICK) {
                auto* ap = (ClassicAboutParams*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
                if (ap && ap->ver <= WVV_WINSRV03) {
                    SHELLEXECUTEINFOW sei{sizeof(sei)};
                    sei.fMask = SEE_MASK_DOENVSUBST;
                    sei.hwnd = hwnd;
                    sei.nShow = SW_SHOWNORMAL;
                    sei.lpFile = L"%windir%\\system32\\eula.txt";
                    ShellExecuteExW(&sei);
                } else if (ap) {
                    HMODULE hmEdit = LoadLibraryExW(L"msftedit.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
                    if (hmEdit) {
                        DialogBoxParamW(ap->hmShell, MAKEINTRESOURCEW(DLG_EULA), hwnd, ClassicLicenseDlgProc, 0);
                        FreeLibrary(hmEdit);
                    }
                }
                return TRUE;
            }
            break;
        case WM_DPICHANGED: {
            auto* ap = (ClassicAboutParams*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
            if (ap && ap->ver >= WVV_WIN7_8_TH1) {
                ap->dpiWindow = GetDpiForWindow(hwnd);
                ClassicLoadBitmaps(ap);
                ClassicApplyLayout(hwnd, ap);
            }
            return TRUE;
        }
        case WM_SHOWWINDOW: {
            auto* ap = (ClassicAboutParams*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
            if (ap && ap->ver >= WVV_WINVISTA && wParam) {
                SetFocus(GetDlgItem(hwnd, IDOK));
            }
            return TRUE;
        }
        case WM_DESTROY: {
            auto* ap = (ClassicAboutParams*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
            if (ap) ClassicFreeBitmaps(ap);
            return TRUE;
        }
    }
    return FALSE;
}

static VS_FIXEDFILEINFO* ClassicGetVersionInfo(HMODULE hm) {
    HRSRC hr = FindResourceW(hm, MAKEINTRESOURCEW(VS_VERSION_INFO), RT_VERSION);
    if (!hr) return nullptr;
    HGLOBAL hg = LoadResource(hm, hr);
    if (!hg) return nullptr;
    void* data = LockResource(hg);
    if (!data) return nullptr;
    void* ffi = nullptr;
    UINT len = 0;
    if (!VerQueryValueW(data, L"\\", &ffi, &len) || len == 0) return nullptr;
    return (VS_FIXEDFILEINFO*)ffi;
}

static INT ShowClassicWinverDialog(HWND hWnd, LPCWSTR szApp, LPCWSTR szOtherStuff, HICON hIcon, const ModConfig& cfg) {
    using namespace classic_ids;
    EnsureWinBrandLoaded();

    bool ownShell = false;
    HMODULE hmShell = nullptr;
    HMODULE hmXpsp1 = nullptr;
    HMODULE hmMSGina = nullptr;
    INT ret = FALSE;

    if (!cfg.shellDllPath.empty()) {
        hmShell = LoadLibraryExW(cfg.shellDllPath.c_str(), nullptr, LOAD_LIBRARY_AS_DATAFILE);
        ownShell = (hmShell != nullptr);
    } else {
        hmShell = GetModuleHandleW(L"shell32.dll");
    }
    if (!hmShell) {
        MessageBoxW(hWnd, L"Could not load the chosen shell32.dll. Check the path in Classic Winver settings.",
                    L"Seamless Winver Configurator", MB_ICONERROR);
        goto cleanup;
    }

    {
        VS_FIXEDFILEINFO* vi = ClassicGetVersionInfo(hmShell);
        if (!vi) {
            MessageBoxW(hWnd, L"Could not read version info from shell32.dll.", L"Seamless Winver Configurator", MB_ICONERROR);
            goto cleanup;
        }
        WinverVersion ver = DetermineWinverVersion(vi);
        if (ver == WVV_UNKNOWN) {
            MessageBoxW(hWnd, L"Unsupported shell32.dll version for Classic Winver.", L"Seamless Winver Configurator", MB_ICONERROR);
            goto cleanup;
        }

        if (ver == WVV_WINXP && !cfg.xpsp1ResDllPath.empty()) {
            hmXpsp1 = LoadLibraryExW(cfg.xpsp1ResDllPath.c_str(), nullptr, LOAD_LIBRARY_AS_DATAFILE);
        }
        HMODULE hmDialog = (ver == WVV_WINXP && hmXpsp1) ? hmXpsp1 : hmShell;

        if (ver == WVV_WINSRV03) {
            hmMSGina = LoadLibraryExW(cfg.msginaDllPath.c_str(), nullptr, LOAD_LIBRARY_AS_DATAFILE);
            if (!hmMSGina) {
                MessageBoxW(hWnd, L"Could not load msgina.dll for Server 2003 branding.", L"Seamless Winver Configurator", MB_ICONERROR);
                goto cleanup;
            }
        }
        if (!FindResourceW(hmDialog, MAKEINTRESOURCEW(DLG_ABOUT), RT_DIALOG)) {
            MessageBoxW(hWnd, L"About dialog resource was not found in the chosen DLL.", L"Seamless Winver Configurator", MB_ICONERROR);
            goto cleanup;
        }

        ClassicAboutParams ap;
        ap.hIcon = hIcon;
        ap.szApp = szApp;
        ap.szOtherStuff = szOtherStuff;
        ap.hmShell = hmShell;
        ap.hmMSGina = hmMSGina;
        ap.ver = ver;
        ap.cfg = &cfg;
        ap.osvi.dwOSVersionInfoSize = sizeof(ap.osvi);
        RtlGetVersion(&ap.osvi);
        if (cfg.majorVersion != (DWORD)-1) ap.osvi.dwMajorVersion = cfg.majorVersion;
        if (cfg.minorVersion != (DWORD)-1) ap.osvi.dwMinorVersion = cfg.minorVersion;
        if (cfg.buildNumber  != (DWORD)-1) ap.osvi.dwBuildNumber  = cfg.buildNumber;
        if (cfg.csdVersion != L"USE_DEFAULT") wcsncpy_s(ap.osvi.szCSDVersion, cfg.csdVersion.c_str(), _TRUNCATE);

        ACTCTXW actCtx{};
        actCtx.cbSize = sizeof(actCtx);
        actCtx.dwFlags = ACTCTX_FLAG_RESOURCE_NAME_VALID | ACTCTX_FLAG_HMODULE_VALID;
        actCtx.lpResourceName = MAKEINTRESOURCEW(124);
        actCtx.hModule = GetModuleHandleW(L"shell32.dll");
        HANDLE hActCtx = CreateActCtxW(&actCtx);
        ULONG_PTR cookie = 0;
        HMODULE hComCtl = nullptr;
        if (hActCtx != INVALID_HANDLE_VALUE) {
            ActivateActCtx(hActCtx, &cookie);
            hComCtl = LoadLibraryExW(L"comctl32.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
        }

        DPI_AWARENESS_CONTEXT oldDpi = SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
        ret = (INT)DialogBoxParamW(hmDialog, MAKEINTRESOURCEW(DLG_ABOUT), hWnd, ClassicAboutDlgProc, (LPARAM)&ap);
        SetThreadDpiAwarenessContext(oldDpi);

        if (hActCtx != INVALID_HANDLE_VALUE) {
            DeactivateActCtx(0, cookie);
            ReleaseActCtx(hActCtx);
            if (hComCtl) FreeLibrary(hComCtl);
        }
    }

cleanup:
    if (ownShell && hmShell) FreeLibrary(hmShell);
    if (hmXpsp1) FreeLibrary(hmXpsp1);
    if (hmMSGina) FreeLibrary(hmMSGina);
    return ret;
}

}  // namespace swc

// ============================================================================
// 40-custom-dialog.cpp : the themed About Windows box (from Fully Customizable WinVer)
// Rewritten on the shared settings snapshot. Every change to the dialog runs on the dialog's own thread: the
// WinEvent callback for a new box, a registered message for a settings change or for teardown. Fixes over upstream:
// inverted z-order check, leaked brushes and icons, GDI+ never shut down, relative positions applied twice, a logo
// child that shared the OK button's id, and a paint loop while the animated logo waited for its background.
// ============================================================================

namespace swc {

struct WinverControlId {
    PCWSTR name;
    int id;
};
static constexpr WinverControlId kWinverControls[] = {
    {L"LeftIcon", 0x3009},        {L"Separator", 0x3327},       {L"ProductName", 0x3500},
    {L"Version", 0x350B},         {L"Copyright", 0x350A},       {L"Spacer1", 0xCA03},
    {L"LegalNotice", 0x3513},     {L"Spacer2", 0x350D},         {L"LicenseInfo", 0x3512},
    {L"RegisteredUser1", 0x3507}, {L"RegisteredUser2", 0x3508}, {L"OkButton", IDOK},
};
constexpr int kWinverControlCount = ARRAYSIZE(kWinverControls);
constexpr int kIdxLeftIcon = 0, kIdxSeparator = 1, kIdxOkButton = kWinverControlCount - 1;

constexpr int kLogoCtlId = 0x5C00;
constexpr DWORD_PTR kRefDialog = 0, kRefSeparator = 1, kRefLogo = 2;
constexpr UINT_PTR kTimerFade = 0x5C01, kTimerGif = 0x5C02;
constexpr int kSlidePx = 8;
constexpr int kMaxLogoHeight = 72;
constexpr int kMaxLogoSide = 1024;
constexpr PCWSTR kModTitle = L"Seamless Winver Configurator";

struct DefaultGeom {
    HWND hWnd = nullptr;
    int x = 0, y = 0, w = 0, h = 0;
    bool visible = true;
    std::wstring label;
};

struct DialogState {
    ModConfig cfg;
    DefaultGeom defaults[kWinverControlCount];
    bool hasCtlColor[kWinverControlCount] = {};
    COLORREF ctlColor[kWinverControlCount] = {};
    int origW = 0, origH = 0;
    LONG origStyle = 0;
    std::wstring origTitle;
    HBRUSH bgBrush = nullptr, sepBrush = nullptr;
    COLORREF bgBrushColor = 0, sepBrushColor = 0;
    bool glassOn = false;  // our own glass is on the window
    HFONT font = nullptr, origFont = nullptr;
    std::wstring fontName;
    HICON customIcon = nullptr, origBig = nullptr, origSmall = nullptr;
    std::wstring customIconSpec;
    // Logo
    HWND logo = nullptr;
    std::unique_ptr<Gdiplus::Bitmap> logoBitmap;
    std::unique_ptr<Gdiplus::Image> gif;
    GUID gifDim = {};
    std::vector<UINT> gifDelays;
    UINT gifFrame = 0;
    int logoW = 0, logoH = 0;
    HBITMAP logoBack = nullptr;
    std::vector<std::wstring> errors;
    // Motion
    enum class Fade { None, In, Out } fade = Fade::None;
    ULONGLONG fadeStart = 0;
    DWORD fadeMs = 0;
    int finalX = 0, finalY = 0;
    bool layered = false, closeReady = false;
    WPARAM closeW = 0;
    LPARAM closeL = 0;
};

static std::atomic<HWND> g_dlgWnd{nullptr};
static DialogState* g_dlg;  // touched only on the dialog's thread
static HWINEVENTHOOK g_winEventHook;
static HWND g_ctrlWnd;  // message-only window on the thread that owns the WinEvent hook
static UINT g_msgSetup, g_msgReload, g_msgTeardown, g_msgCapture, g_msgShown;
static ULONG_PTR g_gdipToken;

static LRESULT CALLBACK DialogSubclassProc(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);

static int ControlIndexFromId(int id) {
    for (int i = 0; i < kWinverControlCount; i++)
        if (kWinverControls[i].id == id) return i;
    return -1;
}

static int ControlIndexFromName(const std::wstring& name) {
    for (int i = 0; i < kWinverControlCount; i++)
        if (name == kWinverControls[i].name) return i;
    return -1;
}

static bool EnsureGdiplus() {
    if (g_gdipToken) return true;
    Gdiplus::GdiplusStartupInput input;
    return Gdiplus::GdiplusStartup(&g_gdipToken, &input, nullptr) == Gdiplus::Ok;
}

static bool FileExists(const std::wstring& path) {
    DWORD a = path.empty() ? INVALID_FILE_ATTRIBUTES : GetFileAttributesW(path.c_str());
    return a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY);
}

static std::wstring ExpandEnv(const std::wstring& s) {
    DWORD n = ExpandEnvironmentStringsW(s.c_str(), nullptr, 0);
    if (!n) return s;
    std::wstring out(n, L'\0');
    DWORD w = ExpandEnvironmentStringsW(s.c_str(), out.data(), n);
    if (!w || w > n) return s;
    out.resize(w - 1);
    return out;
}

// {default.<Id>} is the control's stock text; {default.<Id>::start} and {default.<Id>::start/length} take part of it.
static std::wstring ExpandPlaceholders(const std::wstring& in, const DialogState& s) {
    static constexpr std::wstring_view kOpen = L"{default.";
    std::wstring out;
    size_t pos = 0;
    while (pos < in.size()) {
        size_t at = in.find(kOpen.data(), pos, kOpen.size());
        size_t close = at == std::wstring::npos ? std::wstring::npos : in.find(L'}', at);
        if (close == std::wstring::npos) {
            out.append(in, pos, std::wstring::npos);
            break;
        }
        out.append(in, pos, at - pos);
        std::wstring body = in.substr(at + kOpen.size(), close - at - kOpen.size());
        std::wstring name = body;
        size_t start = 0, len = std::wstring::npos;
        size_t colons = body.find(L"::");
        bool valid = true;
        if (colons != std::wstring::npos) {
            name = body.substr(0, colons);
            std::wstring range = body.substr(colons + 2);
            size_t slash = range.find(L'/');
            std::wstring a = range.substr(0, slash);
            std::wstring b = slash == std::wstring::npos ? L"" : range.substr(slash + 1);
            auto digits = [](const std::wstring& t) {
                return !t.empty() && std::all_of(t.begin(), t.end(), [](wchar_t c) { return iswdigit(c) != 0; });
            };
            valid = digits(a) && (b.empty() || digits(b));
            if (valid) {
                start = wcstoul(a.c_str(), nullptr, 10);
                if (!b.empty()) len = wcstoul(b.c_str(), nullptr, 10);
            }
        }
        int idx = valid ? ControlIndexFromName(name) : -1;
        if (idx < 0) {
            out.append(in, at, close - at + 1);  // not ours: keep the text as typed
        } else {
            const std::wstring& label = s.defaults[idx].label;
            if (start < label.size()) out.append(label, start, len);
        }
        pos = close + 1;
    }
    return out;
}

// "x;y;w;h"; an empty part or "d" keeps the stock value. Relative moves the control by x and y from where it was.
static void ParseGeometry(const ControlOverride& co, const DefaultGeom& base, int& x, int& y, int& w, int& h) {
    x = base.x, y = base.y, w = base.w, h = base.h;
    if (co.position.empty()) return;
    int* out[4] = {&x, &y, &w, &h};
    size_t start = 0;
    for (int i = 0; i < 4 && start <= co.position.size(); i++) {
        size_t semi = co.position.find(L';', start);
        if (semi == std::wstring::npos) semi = co.position.size();
        std::wstring part = co.position.substr(start, semi - start);
        part.erase(0, part.find_first_not_of(L" \t"));
        part.erase(part.find_last_not_of(L" \t") + 1);
        if (!part.empty() && part != L"d") {
            int v = _wtoi(part.c_str());
            *out[i] = (co.relativePosition && i < 2) ? *out[i] + v : v;
        }
        start = semi + 1;
    }
    w = std::max(w, 0);
    h = std::max(h, 0);
}

static HICON LoadIconFromSpec(const std::wstring& spec) {
    size_t semi = spec.rfind(L';');
    if (semi != std::wstring::npos) {
        std::wstring file = ExpandEnv(spec.substr(0, semi));
        HICON icon = nullptr;
        ExtractIconExW(file.c_str(), _wtoi(spec.c_str() + semi + 1), &icon, nullptr, 1);
        return icon;
    }
    return (HICON)LoadImageW(nullptr, ExpandEnv(spec).c_str(), IMAGE_ICON, 0, 0, LR_LOADFROMFILE | LR_DEFAULTSIZE);
}

static void SetBrush(HBRUSH& brush, COLORREF& have, bool want, COLORREF color) {
    if (brush && (!want || have != color)) {
        DeleteObject(brush);
        brush = nullptr;
    }
    if (want && !brush) {
        brush = CreateSolidBrush(color);
        have = color;
    }
}

// ---- Apply steps ---------------------------------------------------------------------------------------------------

static void ApplyIcon(HWND hWnd, DialogState& s) {
    const std::wstring& spec = s.cfg.customIcon;
    if (spec == s.customIconSpec) return;
    s.customIconSpec = spec;
    HICON old = s.customIcon;
    s.customIcon = spec.empty() ? nullptr : LoadIconFromSpec(spec);
    if (!spec.empty() && !s.customIcon) s.errors.push_back(std::format(L"Couldn't load the window icon:\n\n{}", spec));
    if (s.customIcon) {
        SendMessageW(hWnd, WM_SETICON, ICON_BIG, (LPARAM)s.customIcon);
        SendMessageW(hWnd, WM_SETICON, ICON_SMALL, (LPARAM)s.customIcon);
    } else {
        SendMessageW(hWnd, WM_SETICON, ICON_BIG, (LPARAM)s.origBig);
        SendMessageW(hWnd, WM_SETICON, ICON_SMALL, (LPARAM)s.origSmall);
    }
    if (old) DestroyIcon(old);
}

static void ApplyFrame(HWND hWnd, DialogState& s) {
    const ModConfig& c = s.cfg;
    // Only the system-menu bit changes. The box was taken before it showed, so its saved style has no WS_VISIBLE.
    LONG curStyle = GetWindowLongW(hWnd, GWL_STYLE);
    LONG style = (curStyle & ~WS_SYSMENU) | (s.origStyle & WS_SYSMENU) | (c.restoreCloseButton ? WS_SYSMENU : 0);
    if (curStyle != style) SetWindowLongW(hWnd, GWL_STYLE, style);
    // Hides the title-bar icon and its menu while the close button stays.
    WTA_OPTIONS opt{};
    opt.dwMask = WTNCA_NODRAWICON | WTNCA_NOSYSMENU;
    opt.dwFlags = c.removeTitleIcon ? opt.dwMask : 0;
    SetWindowThemeAttribute(hWnd, WTA_NONCLIENT, &opt, sizeof(opt));

    const std::wstring& title = c.titleText.empty() ? s.origTitle : c.titleText;
    WCHAR cur[256];
    GetWindowTextW(hWnd, cur, ARRAYSIZE(cur));
    if (title != cur) SetWindowTextW(hWnd, title.c_str());
}

// The dark glass every Seamless window uses: no system backdrop (DWMSBT_TRANSIENTWINDOW and Mica read as a light
// grey frost), the accent acrylic with a Mocha crust tint, the frame pulled over the whole box and a black body.
// Black is the one fill DWM leaves clear; any other colour lands on top of the glass as a lighter slab.
constexpr int kGlassTint = (int)0x012E1E1E;  // ABGR, the same tint as the launcher grid and every settings window

static void ApplyGlass(HWND hWnd, DialogState& s, bool on) {
    struct AccentPolicy { int state, flags, abgr, animation; };
    struct CompositionData { DWORD attribute; void* data; SIZE_T size; };
    using SetComposition_t = BOOL(WINAPI*)(HWND, CompositionData*);
    static auto setComposition =
        (SetComposition_t)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    if (on) {
        int backdrop = 1;  // DWMSBT_NONE
        DwmSetWindowAttribute(hWnd, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &backdrop, sizeof(backdrop));
        DWM_BLURBEHIND bb{};
        bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
        bb.fEnable = TRUE;
        bb.hRgnBlur = CreateRectRgn(0, 0, -1, -1);
        DwmEnableBlurBehindWindow(hWnd, &bb);
        if (bb.hRgnBlur) DeleteObject(bb.hRgnBlur);
        if (setComposition) {
            AccentPolicy policy{4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, kGlassTint, 0};
            CompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
            setComposition(hWnd, &data);
        }
        MARGINS margins{-1, -1, -1, -1};
        DwmExtendFrameIntoClientArea(hWnd, &margins);
        COLORREF none = 0xFFFFFFFE;  // DWMWA_COLOR_NONE: the title bar is the same glass
        DwmSetWindowAttribute(hWnd, 35 /* DWMWA_CAPTION_COLOR */, &none, sizeof(none));
        s.glassOn = true;
        return;
    }
    if (s.glassOn) {
        if (setComposition) {
            AccentPolicy policy{0, 0, 0, 0};
            CompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
            setComposition(hWnd, &data);
        }
        DWM_BLURBEHIND bb{};
        bb.dwFlags = DWM_BB_ENABLE;
        bb.fEnable = FALSE;
        DwmEnableBlurBehindWindow(hWnd, &bb);
        MARGINS margins{};
        DwmExtendFrameIntoClientArea(hWnd, &margins);
        s.glassOn = false;
    }
    int backdrop = 0;  // DWMSBT_AUTO
    DwmSetWindowAttribute(hWnd, 38 /* DWMWA_SYSTEMBACKDROP_TYPE */, &backdrop, sizeof(backdrop));
}

// Every line of text in the box in one font (FiraCode by default), at the size the box already uses.
static void ApplyFont(HWND hWnd, DialogState& s) {
    const std::wstring& name = s.cfg.textFont;
    if (!s.origFont) s.origFont = (HFONT)SendMessageW(hWnd, WM_GETFONT, 0, 0);
    if (name == s.fontName && (s.font || name.empty())) return;
    HFONT old = s.font;
    s.font = nullptr;
    s.fontName = name;
    if (!name.empty() && s.origFont) {
        LOGFONTW lf{};
        GetObjectW(s.origFont, sizeof(lf), &lf);
        wcsncpy_s(lf.lfFaceName, name.c_str(), _TRUNCATE);
        lf.lfQuality = CLEARTYPE_QUALITY;
        s.font = CreateFontIndirectW(&lf);
    }
    HFONT use = s.font ? s.font : s.origFont;
    for (int i = 0; i < kWinverControlCount; i++)
        if (HWND h = s.defaults[i].hWnd; h && i != kIdxLeftIcon && i != kIdxSeparator) SendMessageW(h, WM_SETFONT, (WPARAM)use, TRUE);
    if (old) DeleteObject(old);
}

static void ApplyColors(HWND hWnd, DialogState& s) {
    const ModConfig& c = s.cfg;
    constexpr COLORREF kDefault = 0xFFFFFFFF;  // DWMWA_COLOR_DEFAULT
    BOOL dark = c.darkMode;
    DwmSetWindowAttribute(hWnd, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    // With glass the caption keeps no colour of its own, so the backdrop shows through it.
    COLORREF caption = (c.hasBarColor && !c.glassBackdrop) ? c.barColor : kDefault;
    COLORREF text = c.hasTitleColor ? c.titleColor : kDefault;
    COLORREF border = c.hasBorderColor ? c.borderColor : kDefault;
    DwmSetWindowAttribute(hWnd, 35 /* DWMWA_CAPTION_COLOR */, &caption, sizeof(caption));
    DwmSetWindowAttribute(hWnd, 36 /* DWMWA_TEXT_COLOR */, &text, sizeof(text));
    DwmSetWindowAttribute(hWnd, 34 /* DWMWA_BORDER_COLOR */, &border, sizeof(border));
    ApplyGlass(hWnd, s, c.glassBackdrop);

    SetBrush(s.bgBrush, s.bgBrushColor, c.hasBgColor || c.glassBackdrop, c.glassBackdrop ? RGB(0, 0, 0) : c.bgColor);
    SetBrush(s.sepBrush, s.sepBrushColor, c.hasSepColor, c.sepColor);
    if (HWND ok = s.defaults[kIdxOkButton].hWnd) {
        if (c.darkMode) SetWindowTheme(ok, L"DarkMode_Explorer", nullptr);
        else SetWindowTheme(ok, nullptr, nullptr);
    }
}

static void ApplySize(HWND hWnd, DialogState& s) {
    const ModConfig& c = s.cfg;
    int w = s.origW, h = s.origH;
    if (c.sizeEnabled) {
        if (c.sizeWidth > 0) w = c.sizeWidth;
        if (c.sizeHeight > 0) h = c.sizeHeight;
    }
    RECT r;
    GetWindowRect(hWnd, &r);
    if (r.right - r.left != w || r.bottom - r.top != h)
        SetWindowPos(hWnd, nullptr, 0, 0, w, h, SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
}

struct MonitorList {
    std::vector<RECT> work;
};

static BOOL CALLBACK CollectMonitor(HMONITOR mon, HDC, LPRECT, LPARAM p) {
    MONITORINFO mi{sizeof(mi)};
    if (GetMonitorInfoW(mon, &mi)) reinterpret_cast<MonitorList*>(p)->work.push_back(mi.rcWork);
    return TRUE;
}

static void ApplyStartPosition(HWND hWnd, const ModConfig& c) {
    if (!c.posEnabled) return;
    RECT r;
    GetWindowRect(hWnd, &r);
    int x = c.posX, y = c.posY;
    if (c.posCenter) {
        RECT work{};
        MonitorList list;
        EnumDisplayMonitors(nullptr, nullptr, CollectMonitor, (LPARAM)&list);
        int index = c.posMonitor - 1;
        if (index >= 0 && index < (int)list.work.size()) {
            work = list.work[index];
        } else {
            MONITORINFO mi{sizeof(mi)};
            if (!GetMonitorInfoW(MonitorFromWindow(hWnd, MONITOR_DEFAULTTONEAREST), &mi)) return;
            work = mi.rcWork;
        }
        x += work.left + ((work.right - work.left) - (r.right - r.left)) / 2;
        y += work.top + ((work.bottom - work.top) - (r.bottom - r.top)) / 2;
    }
    SetWindowPos(hWnd, nullptr, x, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

static void ApplyTopmost(HWND hWnd, const ModConfig& c) {
    bool topmost = (GetWindowLongW(hWnd, GWL_EXSTYLE) & WS_EX_TOPMOST) != 0;
    if (topmost != c.alwaysOnTop)
        SetWindowPos(hWnd, c.alwaysOnTop ? HWND_TOPMOST : HWND_NOTOPMOST, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
}

static void ApplyControls(HWND hWnd, DialogState& s) {
    const ModConfig& c = s.cfg;
    int diffX = 0, diffY = 0;
    if (c.sizeEnabled && c.expandControls) {
        RECT r;
        GetWindowRect(hWnd, &r);
        diffX = (r.right - r.left) - s.origW;
        diffY = (r.bottom - r.top) - s.origH;
    }
    for (int i = 0; i < kWinverControlCount; i++) {
        const DefaultGeom& d = s.defaults[i];
        if (!d.hWnd) continue;
        DefaultGeom base = d;
        if (i == kIdxOkButton) {
            base.x += diffX;
            if (c.realignOkButton) base.y += diffY;
        } else if (i != kIdxLeftIcon) {
            base.w += diffX;
        }
        auto it = c.controls.find(kWinverControls[i].name);
        const ControlOverride* co = it == c.controls.end() ? nullptr : &it->second;
        int x = base.x, y = base.y, w = base.w, h = base.h;
        if (co) ParseGeometry(*co, base, x, y, w, h);
        s.hasCtlColor[i] = co && co->hasTextColor;
        s.ctlColor[i] = co ? co->textColor : 0;

        std::wstring label = co && !co->label.empty() ? ExpandPlaceholders(co->label, s) : d.label;
        int len = GetWindowTextLengthW(d.hWnd);
        std::wstring cur(len + 1, L'\0');
        cur.resize(GetWindowTextW(d.hWnd, cur.data(), len + 1));
        if (cur != label) SetWindowTextW(d.hWnd, label.c_str());

        RECT r;
        GetWindowRect(d.hWnd, &r);
        MapWindowPoints(HWND_DESKTOP, hWnd, (POINT*)&r, 2);
        if (r.left != x || r.top != y || r.right - r.left != w || r.bottom - r.top != h)
            SetWindowPos(d.hWnd, nullptr, x, y, w, h, SWP_NOZORDER | SWP_NOACTIVATE);

        bool visible = co && co->hidden ? false : d.visible;
        if (((GetWindowLongW(d.hWnd, GWL_STYLE) & WS_VISIBLE) != 0) != visible)
            ShowWindow(d.hWnd, visible ? SW_SHOWNA : SW_HIDE);

        if (co && co->insertAfter != L"Default") {
            HWND after = nullptr;
            bool have = true;  // HWND_TOP is 0, so a null check would skip it
            if (co->insertAfter == L"Top") after = HWND_TOP;
            else if (co->insertAfter == L"Bottom") after = HWND_BOTTOM;
            else if (co->insertAfter == L"LogoImage") have = (after = s.logo) != nullptr;
            else if (int j = ControlIndexFromName(co->insertAfter); j >= 0 && j != i) have = (after = s.defaults[j].hWnd) != nullptr;
            else have = false;
            if (have) SetWindowPos(d.hWnd, after, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
        }
    }
}

static void ResetLogoImage(DialogState& s) {
    if (s.logo) KillTimer(s.logo, kTimerGif);
    s.logoBitmap.reset();
    s.gif.reset();
    s.gifDelays.clear();
    s.gifFrame = 0;
    if (s.logoBack) {
        DeleteObject(s.logoBack);
        s.logoBack = nullptr;
    }
}

static UINT GifDelayMs(const DialogState& s) {
    UINT d10 = s.gifDelays.empty() ? 0 : s.gifDelays[s.gifFrame % s.gifDelays.size()];
    return d10 ? std::max(d10 * 10U, 10U) : 100U;
}

static void ApplyLogo(HWND hWnd, DialogState& s) {
    const ModConfig& c = s.cfg;
    ResetLogoImage(s);
    if (!c.logoEnabled) {
        if (s.logo) ShowWindow(s.logo, SW_HIDE);
        return;
    }
    std::wstring path = ExpandEnv(c.logoPath);
    if (!FileExists(path)) {
        s.errors.push_back(std::format(L"The logo file is missing:\n\n{}", c.logoPath));
        if (s.logo) ShowWindow(s.logo, SW_HIDE);
        return;
    }
    if (!EnsureGdiplus()) return;
    std::unique_ptr<Gdiplus::Image> img(Gdiplus::Image::FromFile(path.c_str(), FALSE));
    if (!img || img->GetLastStatus() != Gdiplus::Ok || !img->GetWidth() || !img->GetHeight()) {
        s.errors.push_back(std::format(L"The logo file couldn't be read as a picture:\n\n{}", c.logoPath));
        if (s.logo) ShowWindow(s.logo, SW_HIDE);
        return;
    }
    const int iw = (int)img->GetWidth(), ih = (int)img->GetHeight();
    int w = c.logoWidth, h = c.logoHeight < 0 ? kMaxLogoHeight : c.logoHeight;
    if (w == 0 && h > 0) w = iw * h / ih;
    if (w == 0) w = iw;
    if (h == 0) h = ih * w / iw;
    if (w > kMaxLogoSide || h > kMaxLogoSide) {  // a huge picture at native size would swamp the box
        const double k = (double)kMaxLogoSide / std::max(w, h);
        w = (int)(w * k), h = (int)(h * k);
    }
    w = std::max(w, 1);
    h = std::max(h, 1);
    s.logoW = w, s.logoH = h;

    GUID dim = Gdiplus::FrameDimensionTime;
    UINT frames = img->GetFrameCount(&dim);
    UINT propSize = frames > 1 ? img->GetPropertyItemSize(PropertyTagFrameDelay) : 0;
    if (propSize >= sizeof(Gdiplus::PropertyItem)) {
        std::vector<BYTE> buf(propSize);
        auto* item = reinterpret_cast<Gdiplus::PropertyItem*>(buf.data());
        if (img->GetPropertyItem(PropertyTagFrameDelay, propSize, item) == Gdiplus::Ok) {
            UINT n = std::min<UINT>(frames, item->length / sizeof(UINT));
            auto* delays = reinterpret_cast<const UINT*>(item->value);
            s.gifDelays.assign(delays, delays + n);
        }
    }
    if (frames > 1 && !s.gifDelays.empty()) {
        s.gifDim = dim;
        s.gif = std::move(img);
        s.gif->SelectActiveFrame(&s.gifDim, 0);
    } else {
        // A still picture is scaled once, so painting is a plain copy.
        s.logoBitmap = std::make_unique<Gdiplus::Bitmap>(w, h, PixelFormat32bppPARGB);
        Gdiplus::Graphics g(s.logoBitmap.get());
        g.SetInterpolationMode(Gdiplus::InterpolationModeHighQualityBicubic);
        g.DrawImage(img.get(), Gdiplus::Rect(0, 0, w, h), 0, 0, iw, ih, Gdiplus::UnitPixel);
    }

    if (!s.logo) {
        s.logo = CreateWindowExW(0, WC_STATICW, L"", WS_CHILD, 0, 0, 0, 0, hWnd, (HMENU)(INT_PTR)kLogoCtlId,
                                 GetModuleHandleW(nullptr), nullptr);
        if (!s.logo) return;
        SetWindowSubclass(s.logo, DialogSubclassProc, kRefLogo, 0);
    }
    RECT client;
    GetClientRect(hWnd, &client);
    int x = c.logoCenter ? (client.right - w) / 2 + c.logoX : c.logoX;
    SetWindowPos(s.logo, nullptr, x, c.logoY, w, h, SWP_NOZORDER | SWP_NOACTIVATE);
    ShowWindow(s.logo, SW_SHOWNA);
    InvalidateRect(s.logo, nullptr, FALSE);
    if (s.gif) SetTimer(s.logo, kTimerGif, GifDelayMs(s), nullptr);
    // With no colour of its own behind it, the logo sits on a copy of what the box draws there.
    if (!c.hasBgColor) PostMessageW(hWnd, g_msgCapture, 0, 0);
}

static void CaptureLogoBackground(HWND hWnd, DialogState& s) {
    if (!s.logo || !IsWindowVisible(s.logo)) return;
    RECT lr;
    GetWindowRect(s.logo, &lr);
    MapWindowPoints(HWND_DESKTOP, hWnd, (POINT*)&lr, 2);
    RECT client;
    GetClientRect(hWnd, &client);
    if (client.right <= 0 || client.bottom <= 0) return;
    ShowWindow(s.logo, SW_HIDE);
    RedrawWindow(hWnd, &lr, nullptr, RDW_INVALIDATE | RDW_ERASE | RDW_UPDATENOW);
    HDC screen = GetDC(hWnd);
    HDC full = CreateCompatibleDC(screen);
    HBITMAP fullBmp = CreateCompatibleBitmap(screen, client.right, client.bottom);
    HGDIOBJ oldFull = SelectObject(full, fullBmp);
    if (!PrintWindow(hWnd, full, PW_CLIENTONLY | PW_RENDERFULLCONTENT))
        BitBlt(full, 0, 0, client.right, client.bottom, screen, 0, 0, SRCCOPY);
    HDC cut = CreateCompatibleDC(screen);
    HBITMAP cutBmp = CreateCompatibleBitmap(screen, lr.right - lr.left, lr.bottom - lr.top);
    HGDIOBJ oldCut = SelectObject(cut, cutBmp);
    BitBlt(cut, 0, 0, lr.right - lr.left, lr.bottom - lr.top, full, lr.left, lr.top, SRCCOPY);
    SelectObject(cut, oldCut);
    SelectObject(full, oldFull);
    DeleteDC(cut);
    DeleteDC(full);
    DeleteObject(fullBmp);
    ReleaseDC(hWnd, screen);
    if (s.logoBack) DeleteObject(s.logoBack);
    s.logoBack = cutBmp;
    ShowWindow(s.logo, SW_SHOWNA);
    InvalidateRect(s.logo, nullptr, FALSE);
}

static void PaintLogo(HWND logo, DialogState& s) {
    PAINTSTRUCT ps;
    HDC hdc = BeginPaint(logo, &ps);
    RECT rc;
    GetClientRect(logo, &rc);
    HDC mem = CreateCompatibleDC(hdc);
    HBITMAP bmp = CreateCompatibleBitmap(hdc, rc.right, rc.bottom);
    HGDIOBJ old = SelectObject(mem, bmp);
    if (s.bgBrush) {
        FillRect(mem, &rc, s.bgBrush);
    } else if (s.logoBack) {
        HDC src = CreateCompatibleDC(hdc);
        HGDIOBJ oldSrc = SelectObject(src, s.logoBack);
        BitBlt(mem, 0, 0, rc.right, rc.bottom, src, 0, 0, SRCCOPY);
        SelectObject(src, oldSrc);
        DeleteDC(src);
    } else {
        FillRect(mem, &rc, GetSysColorBrush(COLOR_WINDOW));
    }
    {
        Gdiplus::Graphics g(mem);
        if (s.gif) {
            g.SetInterpolationMode(Gdiplus::InterpolationModeHighQualityBicubic);
            g.DrawImage(s.gif.get(), 0, 0, s.logoW, s.logoH);
        } else if (s.logoBitmap) {
            g.DrawImage(s.logoBitmap.get(), 0, 0);
        }
    }
    BitBlt(hdc, 0, 0, rc.right, rc.bottom, mem, 0, 0, SRCCOPY);
    SelectObject(mem, old);
    DeleteObject(bmp);
    DeleteDC(mem);
    EndPaint(logo, &ps);
}

// The stock Windows banner above the separator is a light picture. With a colour of our own it is redrawn on that
// colour: each pixel is split into its paint and the white under it, dark text paint becomes the text colour, the
// coloured logo keeps its colour, and the white becomes the background.
static void RecolorBanner(HWND hWnd, DialogState& s, const RECT& painted) {
    int bandBottom = s.defaults[kIdxSeparator].hWnd ? s.defaults[kIdxSeparator].y : 0;
    RECT client, band;
    GetClientRect(hWnd, &client);
    RECT full{0, 0, client.right, std::min<LONG>(bandBottom, client.bottom)};
    if (!IntersectRect(&band, &full, &painted)) return;
    const int w = band.right - band.left, h = band.bottom - band.top;
    HDC hdc = GetDCEx(hWnd, nullptr, DCX_CACHE | DCX_CLIPCHILDREN);
    if (!hdc) return;
    BITMAPINFO bi{};
    bi.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB};
    void* bits = nullptr;
    HBITMAP dib = CreateDIBSection(hdc, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (dib && bits) {
        HDC mem = CreateCompatibleDC(hdc);
        HGDIOBJ old = SelectObject(mem, dib);
        BitBlt(mem, 0, 0, w, h, hdc, band.left, band.top, SRCCOPY);
        GdiFlush();
        const COLORREF bg = s.bgBrushColor;
        const COLORREF tx = s.cfg.hasTextColor ? s.cfg.textColor : (s.cfg.darkMode ? RGB(255, 255, 255) : RGB(0, 0, 0));
        const int bgc[3] = {GetBValue(bg), GetGValue(bg), GetRValue(bg)};
        const int txc[3] = {GetBValue(tx), GetGValue(tx), GetRValue(tx)};
        auto* px = static_cast<BYTE*>(bits);
        // Only a freshly drawn light banner is redrawn, never one that already took the colour.
        int light = 0;
        for (int i = 0; i < w * h; i++)
            if (std::min({px[i * 4], px[i * 4 + 1], px[i * 4 + 2]}) > 235) light++;
        if (light * 4 < w * h) px = nullptr;
        for (int i = 0; px && i < w * h; i++, px += 4) {
            if (px[0] == bgc[0] && px[1] == bgc[1] && px[2] == bgc[2]) continue;
            int lo = std::min({px[0], px[1], px[2]});
            int a = 255 - lo;  // how much paint sits on the white, 0..255
            int out[3];
            if (a < 16) {  // the banner's own off-white
                out[0] = bgc[0], out[1] = bgc[1], out[2] = bgc[2];
            } else {
                int paint[3], hi = 0;
                for (int k = 0; k < 3; k++) {
                    paint[k] = std::clamp((px[k] - lo) * 255 / a, 0, 255);
                    hi = std::max(hi, paint[k]);
                }
                const int* target = hi < 64 ? txc : paint;  // near-black paint is text
                for (int k = 0; k < 3; k++) out[k] = (target[k] * a + bgc[k] * (255 - a)) / 255;
            }
            px[0] = (BYTE)out[0], px[1] = (BYTE)out[1], px[2] = (BYTE)out[2], px[3] = 0;
        }
        BitBlt(hdc, band.left, band.top, w, h, mem, 0, 0, SRCCOPY);
        SelectObject(mem, old);
        DeleteDC(mem);
    }
    if (dib) DeleteObject(dib);
    ReleaseDC(hWnd, hdc);
}

// Our own banner in place of the stock light picture: the four-tile Windows logo and the Windows name, both in the
// blue to mauve gradient, centred in the band above the separator. Drawn premultiplied, so on the glass the clear
// parts stay glass and on a solid box they take its colour.
static std::wstring WindowsName() {
    RTL_OSVERSIONINFOW v{sizeof(v)};
    RtlGetVersion(&v);
    return v.dwBuildNumber >= 22000 ? L"Windows 11" : L"Windows 10";
}

static void PaintOwnBanner(HWND hWnd, DialogState& s, HDC hdc) {
    RECT client;
    GetClientRect(hWnd, &client);
    const int w = client.right, h = s.defaults[kIdxSeparator].hWnd ? s.defaults[kIdxSeparator].y : 0;
    if (w <= 0 || h <= 8 || !EnsureGdiplus()) return;
    BITMAPINFO bi{};
    bi.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB};
    void* bits = nullptr;
    HBITMAP dib = CreateDIBSection(hdc, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!dib || !bits) {
        if (dib) DeleteObject(dib);
        return;
    }
    const COLORREF bg = s.glassOn ? RGB(0, 0, 0) : s.bgBrushColor;
    const DWORD fill = s.glassOn ? 0 : (0xFF000000u | (GetRValue(bg) << 16) | (GetGValue(bg) << 8) | GetBValue(bg));
    std::fill_n(static_cast<DWORD*>(bits), (size_t)w * h, fill);
    {
        Gdiplus::Bitmap canvas(w, h, w * 4, PixelFormat32bppPARGB, static_cast<BYTE*>(bits));
        Gdiplus::Graphics g(&canvas);
        g.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
        g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
        g.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);

        std::wstring name = s.cfg.bannerText.empty() ? WindowsName() : s.cfg.bannerText;
        const float logo = std::round(h * 0.46f);
        const float gap = std::max(2.0f, std::round(logo * 0.06f));
        const float tile = (logo - gap) / 2;
        const std::wstring face = s.cfg.textFont.empty() ? L"Segoe UI" : s.cfg.textFont;
        Gdiplus::FontFamily family(face.c_str());
        Gdiplus::Font font(family.IsAvailable() ? &family : Gdiplus::FontFamily::GenericSansSerif(), logo * 0.62f,
                           Gdiplus::FontStyleRegular, Gdiplus::UnitPixel);
        Gdiplus::StringFormat fmt(Gdiplus::StringFormat::GenericTypographic());
        fmt.SetFormatFlags(fmt.GetFormatFlags() | Gdiplus::StringFormatFlagsNoWrap);
        Gdiplus::RectF ext;
        g.MeasureString(name.c_str(), (INT)name.size(), &font, Gdiplus::PointF(0, 0), &fmt, &ext);
        const float space = std::round(logo * 0.38f);
        const float total = logo + space + ext.Width;
        const float x0 = std::round((w - total) / 2), y0 = std::round((h - logo) / 2);

        auto blue = Gdiplus::Color(255, GetRValue(kMochaBlue), GetGValue(kMochaBlue), GetBValue(kMochaBlue));
        auto mauve = Gdiplus::Color(255, GetRValue(kMochaMauve), GetGValue(kMochaMauve), GetBValue(kMochaMauve));
        Gdiplus::LinearGradientBrush paint(Gdiplus::PointF(x0, y0), Gdiplus::PointF(x0 + total, y0 + logo), blue, mauve);
        const float r = std::max(1.5f, tile * 0.18f);
        for (int i = 0; i < 4; i++) {
            float tx = x0 + (i % 2) * (tile + gap), ty = y0 + (i / 2) * (tile + gap);
            Gdiplus::GraphicsPath path;
            path.AddArc(tx, ty, 2 * r, 2 * r, 180, 90);
            path.AddArc(tx + tile - 2 * r, ty, 2 * r, 2 * r, 270, 90);
            path.AddArc(tx + tile - 2 * r, ty + tile - 2 * r, 2 * r, 2 * r, 0, 90);
            path.AddArc(tx, ty + tile - 2 * r, 2 * r, 2 * r, 90, 90);
            path.CloseFigure();
            g.FillPath(&paint, &path);
        }
        const float ty = std::round(y0 + (logo - ext.Height) / 2);
        g.DrawString(name.c_str(), (INT)name.size(), &font, Gdiplus::PointF(x0 + logo + space, ty), &fmt, &paint);
    }
    HDC mem = CreateCompatibleDC(hdc);
    HGDIOBJ old = SelectObject(mem, dib);
    BitBlt(hdc, 0, 0, w, h, mem, 0, 0, SRCCOPY);
    SelectObject(mem, old);
    DeleteDC(mem);
    DeleteObject(dib);
}

static void ShowErrors(HWND hWnd, DialogState& s) {
    std::vector<std::wstring> errors = std::move(s.errors);
    s.errors.clear();
    for (const auto& e : errors) MessageBoxW(hWnd, e.c_str(), kModTitle, MB_OK | MB_ICONWARNING);
}

static void ApplyAll(HWND hWnd, DialogState& s, bool reposition) {
    ApplyIcon(hWnd, s);
    ApplyFrame(hWnd, s);
    ApplyColors(hWnd, s);
    ApplyFont(hWnd, s);
    ApplySize(hWnd, s);
    if (reposition) ApplyStartPosition(hWnd, s.cfg);
    ApplyTopmost(hWnd, s.cfg);
    ApplyLogo(hWnd, s);
    ApplyControls(hWnd, s);
    SetWindowPos(hWnd, nullptr, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
    RedrawWindow(hWnd, nullptr, nullptr, RDW_ERASE | RDW_INVALIDATE | RDW_FRAME | RDW_ALLCHILDREN);
}

// ---- Motion: fade plus a short slide on open and close ------------------------------------------------------------

static void SetLayered(HWND hWnd, DialogState& s, bool on, BYTE alpha) {
    LONG ex = GetWindowLongW(hWnd, GWL_EXSTYLE);
    if (on) {
        if (!(ex & WS_EX_LAYERED)) {
            SetWindowLongW(hWnd, GWL_EXSTYLE, ex | WS_EX_LAYERED);
            s.layered = true;
        }
        SetLayeredWindowAttributes(hWnd, 0, alpha, LWA_ALPHA);
    } else if (s.layered) {
        SetWindowLongW(hWnd, GWL_EXSTYLE, ex & ~WS_EX_LAYERED);
        s.layered = false;
        RedrawWindow(hWnd, nullptr, nullptr, RDW_ERASE | RDW_INVALIDATE | RDW_FRAME | RDW_ALLCHILDREN);
    }
}

static void StartFade(HWND hWnd, DialogState& s, DialogState::Fade kind, DWORD ms) {
    RECT r;
    GetWindowRect(hWnd, &r);
    if (s.fade == DialogState::Fade::None) s.finalX = r.left, s.finalY = r.top;
    s.fade = kind;
    s.fadeMs = ms;
    s.fadeStart = GetTickCount64();
    SetTimer(hWnd, kTimerFade, 10, nullptr);
}

static void StepFade(HWND hWnd, DialogState& s) {
    double t = s.fadeMs ? double(GetTickCount64() - s.fadeStart) / s.fadeMs : 1.0;
    t = std::clamp(t, 0.0, 1.0);
    double eased = 1.0 - (1.0 - t) * (1.0 - t) * (1.0 - t);
    bool opening = s.fade == DialogState::Fade::In;
    double shown = opening ? eased : 1.0 - eased;
    SetLayeredWindowAttributes(hWnd, 0, (BYTE)std::lround(255 * shown), LWA_ALPHA);
    int offset = (int)std::lround(kSlidePx * (1.0 - shown));
    SetWindowPos(hWnd, nullptr, s.finalX, s.finalY + offset, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    if (t < 1.0) return;
    KillTimer(hWnd, kTimerFade);
    s.fade = DialogState::Fade::None;
    if (opening) {
        SetLayered(hWnd, s, false, 255);
    } else {
        s.closeReady = true;
        SendMessageW(hWnd, WM_COMMAND, s.closeW, s.closeL);
    }
}

// ---- Take, release ------------------------------------------------------------------------------------------------

static BOOL CALLBACK CloseIfOwnedMessageBox(HWND h, LPARAM owner) {
    WCHAR cls[16];
    if (GetWindow(h, GW_OWNER) == (HWND)owner && GetClassNameW(h, cls, ARRAYSIZE(cls)) && !wcscmp(cls, L"#32770"))
        PostMessageW(h, WM_CLOSE, 0, 0);
    return TRUE;
}

static void CloseOwnedMessageBoxes(HWND owner) {
    EnumThreadWindows(GetWindowThreadProcessId(owner, nullptr), CloseIfOwnedMessageBox, (LPARAM)owner);
}

// Runs on the dialog thread. restore puts the stock box back (mod turned off); otherwise the box is closing.
static void ReleaseDialog(HWND hWnd, bool restore) {
    DialogState* s = g_dlg;
    if (!s) return;
    KillTimer(hWnd, kTimerFade);
    ResetLogoImage(*s);
    if (s->logo) {
        RemoveWindowSubclass(s->logo, DialogSubclassProc, kRefLogo);
        if (restore) DestroyWindow(s->logo);
    }
    if (HWND sep = s->defaults[kIdxSeparator].hWnd) RemoveWindowSubclass(sep, DialogSubclassProc, kRefSeparator);
    RemoveWindowSubclass(hWnd, DialogSubclassProc, kRefDialog);
    if (restore) {
        CloseOwnedMessageBoxes(hWnd);
        SetLayered(hWnd, *s, false, 255);
        if (s->fade != DialogState::Fade::None)
            SetWindowPos(hWnd, nullptr, s->finalX, s->finalY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        s->cfg = ModConfig{};
        s->cfg.themePreset = ThemePreset::Stock;
        s->cfg.darkMode = false;
        s->cfg.restoreCloseButton = false;
        s->cfg.posEnabled = false;
        ApplyIcon(hWnd, *s);
        ApplyFrame(hWnd, *s);
        ApplyColors(hWnd, *s);
        ApplyFont(hWnd, *s);
        ApplySize(hWnd, *s);
        ApplyTopmost(hWnd, s->cfg);
        ApplyControls(hWnd, *s);
        if (HWND ok = s->defaults[kIdxOkButton].hWnd) SetWindowTheme(ok, nullptr, nullptr);
        SetWindowPos(hWnd, nullptr, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
        RedrawWindow(hWnd, nullptr, nullptr, RDW_ERASE | RDW_INVALIDATE | RDW_FRAME | RDW_ALLCHILDREN | RDW_UPDATENOW);
    }
    if (s->bgBrush) DeleteObject(s->bgBrush);
    if (s->sepBrush) DeleteObject(s->sepBrush);
    if (s->font) DeleteObject(s->font);  // restore already gave the controls their own font back
    if (s->customIcon) DestroyIcon(s->customIcon);
    delete s;
    g_dlg = nullptr;
    g_dlgWnd = nullptr;
}

// Runs on the dialog thread. created: the box is new and not shown yet, so it can be placed and faded in.
static bool TakeDialog(HWND hWnd, bool created) {
    if (g_dlg) return false;
    auto* s = new DialogState;
    s->cfg = SnapshotConfig();
    if (s->cfg.classicEnabled) {  // the classic box keeps its own look
        delete s;
        return false;
    }
    for (int i = 0; i < kWinverControlCount; i++) {
        HWND item = GetDlgItem(hWnd, kWinverControls[i].id);
        if (!item) continue;
        DefaultGeom& d = s->defaults[i];
        d.hWnd = item;
        RECT r;
        GetWindowRect(item, &r);
        MapWindowPoints(HWND_DESKTOP, hWnd, (POINT*)&r, 2);
        d.x = r.left, d.y = r.top, d.w = r.right - r.left, d.h = r.bottom - r.top;
        d.visible = (GetWindowLongW(item, GWL_STYLE) & WS_VISIBLE) != 0;
        int len = GetWindowTextLengthW(item);
        d.label.resize(len + 1);
        d.label.resize(GetWindowTextW(item, d.label.data(), len + 1));
    }
    RECT r;
    GetWindowRect(hWnd, &r);
    s->origW = r.right - r.left, s->origH = r.bottom - r.top;
    s->origStyle = GetWindowLongW(hWnd, GWL_STYLE);
    int len = GetWindowTextLengthW(hWnd);
    s->origTitle.resize(len + 1);
    s->origTitle.resize(GetWindowTextW(hWnd, s->origTitle.data(), len + 1));
    s->origBig = (HICON)SendMessageW(hWnd, WM_GETICON, ICON_BIG, 0);
    s->origSmall = (HICON)SendMessageW(hWnd, WM_GETICON, ICON_SMALL, 0);

    g_dlg = s;
    g_dlgWnd = hWnd;
    SetWindowSubclass(hWnd, DialogSubclassProc, kRefDialog, 0);
    if (HWND sep = s->defaults[kIdxSeparator].hWnd) SetWindowSubclass(sep, DialogSubclassProc, kRefSeparator, 0);

    ApplyAll(hWnd, *s, created);
    if (created && s->cfg.flyoutAnimation && GetMotionDurationMs(true, s->cfg.animationSpeed))
        SetLayered(hWnd, *s, true, 0);
    if (!created) ShowErrors(hWnd, *s);
    return true;
}

static void OnDialogShown(HWND hWnd, DialogState& s) {
    if (s.cfg.removeFirstFocus) SetFocus(nullptr);
    if (s.layered) {
        if (DWORD ms = GetMotionDurationMs(true, s.cfg.animationSpeed)) StartFade(hWnd, s, DialogState::Fade::In, ms);
        else SetLayered(hWnd, s, false, 255);
    }
    if (s.logo && !s.bgBrush) PostMessageW(hWnd, g_msgCapture, 0, 0);
    ShowErrors(hWnd, s);
}

static LRESULT CALLBACK DialogSubclassProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT_PTR ref,
                                           DWORD_PTR) {
    DialogState* s = g_dlg;
    if (!s) return DefSubclassProc(hWnd, msg, wParam, lParam);

    if (ref == kRefLogo) {
        if (msg == WM_ERASEBKGND) return 1;
        if (msg == WM_PAINT) {
            PaintLogo(hWnd, *s);
            return 0;
        }
        if (msg == WM_TIMER && wParam == kTimerGif && s->gif) {
            s->gifFrame = (s->gifFrame + 1) % (UINT)s->gifDelays.size();
            s->gif->SelectActiveFrame(&s->gifDim, s->gifFrame);
            SetTimer(hWnd, kTimerGif, GifDelayMs(*s), nullptr);
            InvalidateRect(hWnd, nullptr, FALSE);
            return 0;
        }
        return DefSubclassProc(hWnd, msg, wParam, lParam);
    }

    if (ref == kRefSeparator) {
        if (msg == WM_PAINT && s->sepBrush) {
            PAINTSTRUCT ps;
            HDC hdc = BeginPaint(hWnd, &ps);
            RECT rc;
            GetClientRect(hWnd, &rc);
            rc.left -= 1, rc.right += 1;  // the stock line leaves a light pixel at each end
            FrameRect(hdc, &rc, s->sepBrush);
            EndPaint(hWnd, &ps);
            return 0;
        }
        return DefSubclassProc(hWnd, msg, wParam, lParam);
    }

    // The dialog itself.
    if (msg == g_msgReload) {
        s->cfg = SnapshotConfig();
        if (!s->cfg.classicEnabled) {
            ApplyAll(hWnd, *s, false);
            ShowErrors(hWnd, *s);
        }
        return 0;
    }
    if (msg == g_msgTeardown) {
        ReleaseDialog(hWnd, true);
        return 1;
    }
    if (msg == g_msgCapture) {
        if (!s->bgBrush) CaptureLogoBackground(hWnd, *s);
        return 0;
    }
    if (msg == g_msgShown) {
        OnDialogShown(hWnd, *s);
        return 0;
    }
    switch (msg) {
        case WM_CTLCOLORDLG:
            if (s->bgBrush) return (LRESULT)s->bgBrush;
            break;
        case WM_ERASEBKGND:
            if (s->bgBrush && s->cfg.ownBanner) {
                RECT rc;
                GetClientRect(hWnd, &rc);
                FillRect((HDC)wParam, &rc, s->bgBrush);
                return 1;
            }
            break;
        case WM_PAINT: {
            if (s->bgBrush && s->cfg.ownBanner) {  // our banner replaces the stock picture entirely
                PAINTSTRUCT ps;
                HDC hdc = BeginPaint(hWnd, &ps);
                FillRect(hdc, &ps.rcPaint, s->bgBrush);
                if (!s->cfg.logoEnabled) PaintOwnBanner(hWnd, *s, hdc);
                EndPaint(hWnd, &ps);
                return 0;
            }
            RECT painted;
            if (!s->bgBrush || !GetUpdateRect(hWnd, &painted, FALSE)) break;
            LRESULT r = DefSubclassProc(hWnd, msg, wParam, lParam);
            RecolorBanner(hWnd, *s, painted);
            return r;
        }
        case WM_CTLCOLORSTATIC:
        case WM_CTLCOLORBTN: {
            LRESULT def = DefSubclassProc(hWnd, msg, wParam, lParam);
            HDC hdc = (HDC)wParam;
            int idx = ControlIndexFromId(GetDlgCtrlID((HWND)lParam));
            if (idx >= 0 && s->hasCtlColor[idx]) SetTextColor(hdc, s->ctlColor[idx]);
            else if (s->cfg.hasTextColor) SetTextColor(hdc, s->cfg.textColor);
            if (!s->bgBrush) return def;
            SetBkMode(hdc, TRANSPARENT);
            SetBkColor(hdc, s->bgBrushColor);
            return (LRESULT)s->bgBrush;
        }
        case WM_TIMER:
            if (wParam == kTimerFade) {
                StepFade(hWnd, *s);
                return 0;
            }
            break;
        case WM_COMMAND:
            if ((LOWORD(wParam) == IDOK || LOWORD(wParam) == IDCANCEL) && HIWORD(wParam) == 0 && !s->closeReady) {
                if (s->fade == DialogState::Fade::Out) return 0;
                DWORD ms = s->cfg.flyoutAnimation ? GetMotionDurationMs(false, s->cfg.animationSpeed) : 0;
                if (ms) {
                    s->closeW = wParam, s->closeL = lParam;
                    SetLayered(hWnd, *s, true, 255);
                    StartFade(hWnd, *s, DialogState::Fade::Out, ms);
                    return 0;
                }
            }
            break;
        case WM_NCDESTROY: {
            LRESULT r = DefSubclassProc(hWnd, msg, wParam, lParam);
            ReleaseDialog(hWnd, false);
            return r;
        }
    }
    return DefSubclassProc(hWnd, msg, wParam, lParam);
}

static bool IsWinverDialog(HWND hWnd) {
    if (!hWnd || GetWindow(hWnd, GW_OWNER) || (GetWindowLongW(hWnd, GWL_STYLE) & WS_CHILD)) return false;
    DWORD pid = 0;
    GetWindowThreadProcessId(hWnd, &pid);
    WCHAR cls[16];
    return pid == GetCurrentProcessId() && GetClassNameW(hWnd, cls, ARRAYSIZE(cls)) && !wcscmp(cls, L"#32770") &&
           GetDlgItem(hWnd, kWinverControls[2].id);  // ProductName: tells the About box from other dialogs
}

// One-shot hand-off that runs TakeDialog on the box's own thread (wParam: the box is new and not shown yet).
static LRESULT CALLBACK SetupSubclassProc(HWND h, UINT msg, WPARAM w, LPARAM l, DWORD_PTR) {
    if (msg == g_msgSetup) {
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(h, SetupSubclassProc);
        TakeDialog(h, w != 0);
        return 0;
    }
    return DefSubclassProc(h, msg, w, l);
}

static bool OnDialogThread(HWND hWnd) { return GetWindowThreadProcessId(hWnd, nullptr) == GetCurrentThreadId(); }

static void TakeDialogOnItsThread(HWND hWnd, bool created) {
    if (OnDialogThread(hWnd)) {
        TakeDialog(hWnd, created);
    } else if (WindhawkUtils::SetWindowSubclassFromAnyThread(hWnd, SetupSubclassProc, 0)) {
        DWORD_PTR r;
        if (!SendMessageTimeoutW(hWnd, g_msgSetup, created, 0, SMTO_ABORTIFHUNG, 2000, &r))
            WindhawkUtils::RemoveWindowSubclassFromAnyThread(hWnd, SetupSubclassProc);
    }
}

// Out-of-context events arrive on the thread that set the hook, which is the box's thread in winver; the
// hand-offs cover the case where it is not.
static void CALLBACK WinEventProc(HWINEVENTHOOK, DWORD event, HWND hWnd, LONG idObject, LONG, DWORD, DWORD) {
    if (idObject != OBJID_WINDOW || !hWnd || !IsWindow(hWnd)) return;
    if (event == EVENT_OBJECT_CREATE) {
        if (!g_dlgWnd.load() && IsWinverDialog(hWnd)) TakeDialogOnItsThread(hWnd, true);
    } else if (event == EVENT_OBJECT_SHOW && hWnd == g_dlgWnd.load()) {
        if (g_winEventHook) {
            UnhookWinEvent(g_winEventHook);
            g_winEventHook = nullptr;
        }
        if (!OnDialogThread(hWnd)) PostMessageW(hWnd, g_msgShown, 0, 0);
        else if (g_dlg) OnDialogShown(hWnd, *g_dlg);
    }
}

// The message-only window lets uninit reach the thread that owns the WinEvent hook.
static LRESULT CALLBACK CtrlSubclassProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT_PTR, DWORD_PTR) {
    if (msg == g_msgTeardown) {
        if (g_winEventHook) {
            UnhookWinEvent(g_winEventHook);
            g_winEventHook = nullptr;
        }
        RemoveWindowSubclass(hWnd, CtrlSubclassProc, 0);
        DestroyWindow(hWnd);
        return 1;
    }
    return DefSubclassProc(hWnd, msg, wParam, lParam);
}

static BOOL CALLBACK FindOpenWinverDialog(HWND h, LPARAM found) {
    if (!IsWinverDialog(h) || !IsWindowVisible(h)) return TRUE;
    *(HWND*)found = h;
    return FALSE;
}

static void CustomWinver_Init() {
    g_msgSetup = RegisterWindowMessageW(L"SeamlessWinverConfigurator.Setup");
    g_msgReload = RegisterWindowMessageW(L"SeamlessWinverConfigurator.Reload");
    g_msgTeardown = RegisterWindowMessageW(L"SeamlessWinverConfigurator.Teardown");
    g_msgCapture = RegisterWindowMessageW(L"SeamlessWinverConfigurator.Capture");
    g_msgShown = RegisterWindowMessageW(L"SeamlessWinverConfigurator.Shown");

    // The mod was turned on while About Windows was already open: theme the box that is there.
    HWND existing = nullptr;
    EnumWindows(FindOpenWinverDialog, (LPARAM)&existing);
    if (existing) TakeDialogOnItsThread(existing, false);

    g_ctrlWnd = CreateWindowExW(0, L"STATIC", nullptr, 0, 0, 0, 0, 0, HWND_MESSAGE, nullptr, nullptr, nullptr);
    if (g_ctrlWnd) SetWindowSubclass(g_ctrlWnd, CtrlSubclassProc, 0, 0);
    g_winEventHook = SetWinEventHook(EVENT_OBJECT_CREATE, EVENT_OBJECT_SHOW, nullptr, WinEventProc,
                                     GetCurrentProcessId(), 0, WINEVENT_OUTOFCONTEXT);
    if (!g_winEventHook) Wh_Log(L"Couldn't watch for the About Windows box (%lu)", GetLastError());
}

static void CustomWinver_Reload() {
    if (HWND h = g_dlgWnd.load()) PostMessageW(h, g_msgReload, 0, 0);
}

static void CustomWinver_Uninit() {
    DWORD_PTR r = 0;
    if (!g_ctrlWnd || !IsWindow(g_ctrlWnd) ||
        !SendMessageTimeoutW(g_ctrlWnd, g_msgTeardown, 0, 0, SMTO_ABORTIFHUNG, 3000, &r)) {
        if (g_winEventHook) UnhookWinEvent(g_winEventHook);
        g_winEventHook = nullptr;
    }
    g_ctrlWnd = nullptr;
    if (HWND h = g_dlgWnd.load()) SendMessageTimeoutW(h, g_msgTeardown, 0, 0, SMTO_ABORTIFHUNG, 3000, &r);
    // Only shut GDI+ down once nothing of the box still holds a picture.
    if (!g_dlgWnd.load() && g_gdipToken) {
        Gdiplus::GdiplusShutdown(g_gdipToken);
        g_gdipToken = 0;
    }
}

}  // namespace swc

// ============================================================================
// 50-text-replace.cpp : Text swapping in Win32, GDI, menus, Direct2D, DirectWrite and GDI+
// Ported from Text Replace by m417z (GPL-3.0). Rules swap atomically, so a settings change never races a paint,
// and a string with nothing to swap goes straight through with no copy.
// ============================================================================

namespace swc {

using RuleSet = std::vector<TextReplaceRule>;
static SRWLOCK g_rulesLock = SRWLOCK_INIT;
static std::shared_ptr<const RuleSet> g_rules;
static std::atomic<bool> g_rulesActive{false};

static void TextReplace_SetRules(const std::vector<TextReplaceRule>& rules) {
    std::shared_ptr<const RuleSet> next;
    bool any = false;
    for (const auto& r : rules) any = any || !r.searchW.empty();
    if (any) next = std::make_shared<const RuleSet>(rules);
    AcquireSRWLockExclusive(&g_rulesLock);
    g_rules.swap(next);
    g_rulesActive.store(any, std::memory_order_release);
    ReleaseSRWLockExclusive(&g_rulesLock);
}

static std::shared_ptr<const RuleSet> CurrentRules() {
    if (!g_rulesActive.load(std::memory_order_acquire)) return {};
    AcquireSRWLockShared(&g_rulesLock);
    auto r = g_rules;
    ReleaseSRWLockShared(&g_rulesLock);
    return r;
}

template <typename C>
static const std::basic_string<C>& RuleFrom(const TextReplaceRule& r) {
    if constexpr (sizeof(C) == 1) return r.searchA;
    else return r.searchW;
}

template <typename C>
static const std::basic_string<C>& RuleTo(const TextReplaceRule& r) {
    if constexpr (sizeof(C) == 1) return r.replaceA;
    else return r.replaceW;
}

template <typename C>
static size_t TextLen(const C* s, long long n) {
    if (n >= 0) return (size_t)n;
    if constexpr (sizeof(C) == 1) return strlen(s);
    else return wcslen(s);
}

// Fills `out` and returns true only when some rule matched. `n` < 0 means the text ends at its null.
template <typename C>
static bool ReplaceText(const C* s, long long n, std::basic_string<C>& out) {
    if (!s) return false;
    auto rules = CurrentRules();
    if (!rules) return false;
    std::basic_string_view<C> view(s, TextLen(s, n));
    bool changed = false;
    for (const auto& rule : *rules) {
        const auto& from = RuleFrom<C>(rule);
        const auto& to = RuleTo<C>(rule);
        if (from.empty()) continue;
        size_t pos;
        if (!changed) {
            pos = view.find(from);
            if (pos == std::basic_string_view<C>::npos) continue;
            out.assign(view);
            changed = true;
        } else {
            pos = out.find(from);
        }
        while (pos != std::basic_string<C>::npos) {
            out.replace(pos, from.size(), to);
            pos = out.find(from, pos + to.size());
        }
    }
    return changed;
}

// ---- Window text and menus -------------------------------------------------

#define SWC_ORIG(name) static decltype(&name) name##_Orig

SWC_ORIG(SetWindowTextA);
SWC_ORIG(SetWindowTextW);
static BOOL WINAPI SetWindowTextA_Hook(HWND h, LPCSTR s) {
    std::string t;
    return SetWindowTextA_Orig(h, ReplaceText(s, -1, t) ? t.c_str() : s);
}
static BOOL WINAPI SetWindowTextW_Hook(HWND h, LPCWSTR s) {
    std::wstring t;
    return SetWindowTextW_Orig(h, ReplaceText(s, -1, t) ? t.c_str() : s);
}

static bool MenuFlagsHaveText(UINT flags) { return !(flags & (MF_BITMAP | MF_OWNERDRAW)); }

SWC_ORIG(InsertMenuA);
SWC_ORIG(InsertMenuW);
SWC_ORIG(AppendMenuA);
SWC_ORIG(AppendMenuW);
SWC_ORIG(ModifyMenuA);
SWC_ORIG(ModifyMenuW);
static BOOL WINAPI InsertMenuA_Hook(HMENU m, UINT pos, UINT f, UINT_PTR id, LPCSTR s) {
    std::string t;
    bool ch = MenuFlagsHaveText(f) && ReplaceText(s, -1, t);
    return InsertMenuA_Orig(m, pos, f, id, ch ? t.c_str() : s);
}
static BOOL WINAPI InsertMenuW_Hook(HMENU m, UINT pos, UINT f, UINT_PTR id, LPCWSTR s) {
    std::wstring t;
    bool ch = MenuFlagsHaveText(f) && ReplaceText(s, -1, t);
    return InsertMenuW_Orig(m, pos, f, id, ch ? t.c_str() : s);
}
static BOOL WINAPI AppendMenuA_Hook(HMENU m, UINT f, UINT_PTR id, LPCSTR s) {
    std::string t;
    bool ch = MenuFlagsHaveText(f) && ReplaceText(s, -1, t);
    return AppendMenuA_Orig(m, f, id, ch ? t.c_str() : s);
}
static BOOL WINAPI AppendMenuW_Hook(HMENU m, UINT f, UINT_PTR id, LPCWSTR s) {
    std::wstring t;
    bool ch = MenuFlagsHaveText(f) && ReplaceText(s, -1, t);
    return AppendMenuW_Orig(m, f, id, ch ? t.c_str() : s);
}
static BOOL WINAPI ModifyMenuA_Hook(HMENU m, UINT pos, UINT f, UINT_PTR id, LPCSTR s) {
    std::string t;
    bool ch = MenuFlagsHaveText(f) && ReplaceText(s, -1, t);
    return ModifyMenuA_Orig(m, pos, f, id, ch ? t.c_str() : s);
}
static BOOL WINAPI ModifyMenuW_Hook(HMENU m, UINT pos, UINT f, UINT_PTR id, LPCWSTR s) {
    std::wstring t;
    bool ch = MenuFlagsHaveText(f) && ReplaceText(s, -1, t);
    return ModifyMenuW_Orig(m, pos, f, id, ch ? t.c_str() : s);
}

template <typename MII>
static bool MenuItemHasText(const MII* mi) {
    return mi && mi->dwTypeData &&
           ((mi->fMask & MIIM_STRING) ||
            ((mi->fMask & MIIM_TYPE) && !(mi->fType & (MFT_BITMAP | MFT_SEPARATOR | MFT_OWNERDRAW))));
}

SWC_ORIG(InsertMenuItemA);
SWC_ORIG(InsertMenuItemW);
SWC_ORIG(SetMenuItemInfoA);
SWC_ORIG(SetMenuItemInfoW);
static BOOL WINAPI InsertMenuItemA_Hook(HMENU m, UINT item, BOOL byPos, LPCMENUITEMINFOA mi) {
    std::string t;
    if (MenuItemHasText(mi) && ReplaceText((LPCSTR)mi->dwTypeData, -1, t)) {
        MENUITEMINFOA c = *mi;
        c.dwTypeData = t.data();
        return InsertMenuItemA_Orig(m, item, byPos, &c);
    }
    return InsertMenuItemA_Orig(m, item, byPos, mi);
}
static BOOL WINAPI InsertMenuItemW_Hook(HMENU m, UINT item, BOOL byPos, LPCMENUITEMINFOW mi) {
    std::wstring t;
    if (MenuItemHasText(mi) && ReplaceText((LPCWSTR)mi->dwTypeData, -1, t)) {
        MENUITEMINFOW c = *mi;
        c.dwTypeData = t.data();
        return InsertMenuItemW_Orig(m, item, byPos, &c);
    }
    return InsertMenuItemW_Orig(m, item, byPos, mi);
}
static BOOL WINAPI SetMenuItemInfoA_Hook(HMENU m, UINT item, BOOL byPos, LPCMENUITEMINFOA mi) {
    std::string t;
    if (MenuItemHasText(mi) && ReplaceText((LPCSTR)mi->dwTypeData, -1, t)) {
        MENUITEMINFOA c = *mi;
        c.dwTypeData = t.data();
        return SetMenuItemInfoA_Orig(m, item, byPos, &c);
    }
    return SetMenuItemInfoA_Orig(m, item, byPos, mi);
}
static BOOL WINAPI SetMenuItemInfoW_Hook(HMENU m, UINT item, BOOL byPos, LPCMENUITEMINFOW mi) {
    std::wstring t;
    if (MenuItemHasText(mi) && ReplaceText((LPCWSTR)mi->dwTypeData, -1, t)) {
        MENUITEMINFOW c = *mi;
        c.dwTypeData = t.data();
        return SetMenuItemInfoW_Orig(m, item, byPos, &c);
    }
    return SetMenuItemInfoW_Orig(m, item, byPos, mi);
}

// ---- GDI text --------------------------------------------------------------

SWC_ORIG(TextOutA);
SWC_ORIG(TextOutW);
static BOOL WINAPI TextOutA_Hook(HDC dc, int x, int y, LPCSTR s, int c) {
    std::string t;
    if (c > 0 && ReplaceText(s, c, t)) return TextOutA_Orig(dc, x, y, t.c_str(), (int)t.size());
    return TextOutA_Orig(dc, x, y, s, c);
}
static BOOL WINAPI TextOutW_Hook(HDC dc, int x, int y, LPCWSTR s, int c) {
    std::wstring t;
    if (c > 0 && ReplaceText(s, c, t)) return TextOutW_Orig(dc, x, y, t.c_str(), (int)t.size());
    return TextOutW_Orig(dc, x, y, s, c);
}

SWC_ORIG(ExtTextOutA);
SWC_ORIG(ExtTextOutW);
static BOOL WINAPI ExtTextOutA_Hook(HDC dc, int x, int y, UINT o, const RECT* rc, LPCSTR s, UINT c, const INT* dx) {
    std::string t;
    if (!(o & ETO_GLYPH_INDEX) && c && ReplaceText(s, c, t))
        return ExtTextOutA_Orig(dc, x, y, o, rc, t.c_str(), (UINT)t.size(), t.size() == c ? dx : nullptr);
    return ExtTextOutA_Orig(dc, x, y, o, rc, s, c, dx);
}
static BOOL WINAPI ExtTextOutW_Hook(HDC dc, int x, int y, UINT o, const RECT* rc, LPCWSTR s, UINT c, const INT* dx) {
    std::wstring t;
    if (!(o & ETO_GLYPH_INDEX) && c && ReplaceText(s, c, t))
        return ExtTextOutW_Orig(dc, x, y, o, rc, t.c_str(), (UINT)t.size(), t.size() == c ? dx : nullptr);
    return ExtTextOutW_Orig(dc, x, y, o, rc, s, c, dx);
}

template <typename PT, typename C, typename Fn>
static BOOL PolyTextOutCommon(HDC dc, const PT* items, int count, Fn orig) {
    if (!items || count <= 0 || !g_rulesActive.load(std::memory_order_acquire)) return orig(dc, items, count);
    std::vector<PT> copy;
    std::vector<std::basic_string<C>> strs;
    for (int i = 0; i < count; i++) {
        std::basic_string<C> t;
        if ((items[i].uiFlags & ETO_GLYPH_INDEX) || !items[i].n || !ReplaceText(items[i].lpstr, items[i].n, t))
            continue;
        if (copy.empty()) {
            copy.assign(items, items + count);
            strs.resize(count);
        }
        strs[i] = std::move(t);
        if (strs[i].size() != items[i].n) copy[i].pdx = nullptr;
        copy[i].lpstr = strs[i].c_str();
        copy[i].n = (UINT)strs[i].size();
    }
    return orig(dc, copy.empty() ? items : copy.data(), count);
}

SWC_ORIG(PolyTextOutA);
SWC_ORIG(PolyTextOutW);
static BOOL WINAPI PolyTextOutA_Hook(HDC dc, const POLYTEXTA* p, int n) {
    return PolyTextOutCommon<POLYTEXTA, char>(dc, p, n, PolyTextOutA_Orig);
}
static BOOL WINAPI PolyTextOutW_Hook(HDC dc, const POLYTEXTW* p, int n) {
    return PolyTextOutCommon<POLYTEXTW, wchar_t>(dc, p, n, PolyTextOutW_Orig);
}

// DT_MODIFYSTRING may write up to four extra characters (an ellipsis and a null) into the buffer it is given.
template <typename C>
static C* PrepareDrawBuffer(std::basic_string<C>& t, UINT format, int& len) {
    len = (int)t.size();
    if (format & DT_MODIFYSTRING) t.resize(t.size() + 4);
    return t.data();
}

SWC_ORIG(DrawTextA);
SWC_ORIG(DrawTextW);
SWC_ORIG(DrawTextExA);
SWC_ORIG(DrawTextExW);
static int WINAPI DrawTextA_Hook(HDC dc, LPCSTR s, int c, LPRECT rc, UINT f) {
    std::string t;
    if (c != 0 && ReplaceText(s, c, t)) {
        int len;
        char* buf = PrepareDrawBuffer(t, f, len);
        return DrawTextA_Orig(dc, buf, len, rc, f);
    }
    return DrawTextA_Orig(dc, s, c, rc, f);
}
static int WINAPI DrawTextW_Hook(HDC dc, LPCWSTR s, int c, LPRECT rc, UINT f) {
    std::wstring t;
    if (c != 0 && ReplaceText(s, c, t)) {
        int len;
        wchar_t* buf = PrepareDrawBuffer(t, f, len);
        return DrawTextW_Orig(dc, buf, len, rc, f);
    }
    return DrawTextW_Orig(dc, s, c, rc, f);
}
static int WINAPI DrawTextExA_Hook(HDC dc, LPSTR s, int c, LPRECT rc, UINT f, LPDRAWTEXTPARAMS p) {
    std::string t;
    if (c != 0 && ReplaceText((LPCSTR)s, c, t)) {
        int len;
        char* buf = PrepareDrawBuffer(t, f, len);
        return DrawTextExA_Orig(dc, buf, len, rc, f, p);
    }
    return DrawTextExA_Orig(dc, s, c, rc, f, p);
}
static int WINAPI DrawTextExW_Hook(HDC dc, LPWSTR s, int c, LPRECT rc, UINT f, LPDRAWTEXTPARAMS p) {
    std::wstring t;
    if (c != 0 && ReplaceText((LPCWSTR)s, c, t)) {
        int len;
        wchar_t* buf = PrepareDrawBuffer(t, f, len);
        return DrawTextExW_Orig(dc, buf, len, rc, f, p);
    }
    return DrawTextExW_Orig(dc, s, c, rc, f, p);
}

// ---- Window creation and WM_SETTEXT ----------------------------------------

SWC_ORIG(CreateWindowExA);
SWC_ORIG(CreateWindowExW);
static HWND WINAPI CreateWindowExA_Hook(DWORD ex, LPCSTR cls, LPCSTR name, DWORD st, int x, int y, int w, int h,
                                        HWND parent, HMENU menu, HINSTANCE inst, LPVOID param) {
    std::string t;
    // A window name can be a resource ordinal (0xFFFF prefix) for static image controls; leave those alone.
    bool ch = name && (BYTE)name[0] != 0xFF && ReplaceText(name, -1, t);
    return CreateWindowExA_Orig(ex, cls, ch ? t.c_str() : name, st, x, y, w, h, parent, menu, inst, param);
}
static HWND WINAPI CreateWindowExW_Hook(DWORD ex, LPCWSTR cls, LPCWSTR name, DWORD st, int x, int y, int w, int h,
                                        HWND parent, HMENU menu, HINSTANCE inst, LPVOID param) {
    std::wstring t;
    bool ch = name && name[0] != 0xFFFF && ReplaceText(name, -1, t);
    return CreateWindowExW_Orig(ex, cls, ch ? t.c_str() : name, st, x, y, w, h, parent, menu, inst, param);
}

SWC_ORIG(SendMessageA);
SWC_ORIG(SendMessageW);
static LRESULT WINAPI SendMessageA_Hook(HWND h, UINT msg, WPARAM wp, LPARAM lp) {
    std::string t;
    if (msg == WM_SETTEXT && lp && ReplaceText((LPCSTR)lp, -1, t)) return SendMessageA_Orig(h, msg, wp, (LPARAM)t.c_str());
    return SendMessageA_Orig(h, msg, wp, lp);
}
static LRESULT WINAPI SendMessageW_Hook(HWND h, UINT msg, WPARAM wp, LPARAM lp) {
    std::wstring t;
    if (msg == WM_SETTEXT && lp && ReplaceText((LPCWSTR)lp, -1, t)) return SendMessageW_Orig(h, msg, wp, (LPARAM)t.c_str());
    return SendMessageW_Orig(h, msg, wp, lp);
}

#undef SWC_ORIG

// ---- Direct2D, DirectWrite and GDI+ ----------------------------------------

using D2DDrawText_t = void(STDMETHODCALLTYPE*)(ID2D1RenderTarget*, const WCHAR*, UINT32, IDWriteTextFormat*,
                                               const D2D1_RECT_F*, ID2D1Brush*, D2D1_DRAW_TEXT_OPTIONS,
                                               DWRITE_MEASURING_MODE);
static D2DDrawText_t D2DDrawText_Orig;
static void STDMETHODCALLTYPE D2DDrawText_Hook(ID2D1RenderTarget* rt, const WCHAR* s, UINT32 n, IDWriteTextFormat* fmt,
                                               const D2D1_RECT_F* rc, ID2D1Brush* br, D2D1_DRAW_TEXT_OPTIONS o,
                                               DWRITE_MEASURING_MODE mm) {
    std::wstring t;
    if (n && ReplaceText(s, n, t)) return D2DDrawText_Orig(rt, t.c_str(), (UINT32)t.size(), fmt, rc, br, o, mm);
    D2DDrawText_Orig(rt, s, n, fmt, rc, br, o, mm);
}

using DWCreateTextLayout_t = HRESULT(STDMETHODCALLTYPE*)(IDWriteFactory*, const WCHAR*, UINT32, IDWriteTextFormat*,
                                                         FLOAT, FLOAT, IDWriteTextLayout**);
static DWCreateTextLayout_t DWCreateTextLayout_Orig;
static HRESULT STDMETHODCALLTYPE DWCreateTextLayout_Hook(IDWriteFactory* f, const WCHAR* s, UINT32 n,
                                                         IDWriteTextFormat* fmt, FLOAT w, FLOAT h,
                                                         IDWriteTextLayout** out) {
    std::wstring t;
    if (n && ReplaceText(s, n, t)) return DWCreateTextLayout_Orig(f, t.c_str(), (UINT32)t.size(), fmt, w, h, out);
    return DWCreateTextLayout_Orig(f, s, n, fmt, w, h, out);
}

using DWCreateGdiLayout_t = HRESULT(STDMETHODCALLTYPE*)(IDWriteFactory*, const WCHAR*, UINT32, IDWriteTextFormat*,
                                                        FLOAT, FLOAT, FLOAT, const DWRITE_MATRIX*, BOOL,
                                                        IDWriteTextLayout**);
static DWCreateGdiLayout_t DWCreateGdiLayout_Orig;
static HRESULT STDMETHODCALLTYPE DWCreateGdiLayout_Hook(IDWriteFactory* f, const WCHAR* s, UINT32 n,
                                                        IDWriteTextFormat* fmt, FLOAT w, FLOAT h, FLOAT dip,
                                                        const DWRITE_MATRIX* m, BOOL natural,
                                                        IDWriteTextLayout** out) {
    std::wstring t;
    if (n && ReplaceText(s, n, t))
        return DWCreateGdiLayout_Orig(f, t.c_str(), (UINT32)t.size(), fmt, w, h, dip, m, natural, out);
    return DWCreateGdiLayout_Orig(f, s, n, fmt, w, h, dip, m, natural, out);
}

using GdipDrawString_t = int(WINAPI*)(void*, const WCHAR*, INT, const void*, const void*, const void*, const void*);
static GdipDrawString_t GdipDrawString_Orig;
static int WINAPI GdipDrawString_Hook(void* g, const WCHAR* s, INT n, const void* font, const void* rc,
                                      const void* fmt, const void* br) {
    std::wstring t;
    if (n != 0 && ReplaceText(s, n, t)) return GdipDrawString_Orig(g, t.c_str(), (INT)t.size(), font, rc, fmt, br);
    return GdipDrawString_Orig(g, s, n, font, rc, fmt, br);
}

// Making a DC render target calls into win32k through DXGI, which fails fast in sandboxed processes
// (Chromium renderers and similar). DirectWrite doesn't need win32k, so it stays on there.
static bool Win32kCallsBlocked() {
    PROCESS_MITIGATION_SYSTEM_CALL_DISABLE_POLICY p{};
    return GetProcessMitigationPolicy(GetCurrentProcess(), ProcessSystemCallDisablePolicy, &p, sizeof(p)) &&
           p.DisallowWin32kSystemCalls;
}

static void HookD2DTextDraw() {
    if (Win32kCallsBlocked()) return;
    HMODULE d2d = LoadLibraryExW(L"d2d1.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    using Create_t = HRESULT(WINAPI*)(D2D1_FACTORY_TYPE, REFIID, const D2D1_FACTORY_OPTIONS*, void**);
    auto create = d2d ? (Create_t)GetProcAddress(d2d, "D2D1CreateFactory") : nullptr;
    ID2D1Factory* factory = nullptr;
    if (!create || FAILED(create(D2D1_FACTORY_TYPE_SINGLE_THREADED, __uuidof(ID2D1Factory), nullptr, (void**)&factory)))
        return;
    D2D1_RENDER_TARGET_PROPERTIES props{};
    props.pixelFormat.format = DXGI_FORMAT_B8G8R8A8_UNORM;
    props.pixelFormat.alphaMode = D2D1_ALPHA_MODE_PREMULTIPLIED;
    ID2D1DCRenderTarget* rt = nullptr;
    if (SUCCEEDED(factory->CreateDCRenderTarget(&props, &rt))) {
        void** vt = *(void***)rt;
        Wh_SetFunctionHook(vt[27], (void*)D2DDrawText_Hook, (void**)&D2DDrawText_Orig);
        rt->Release();
    }
    factory->Release();
}

static void HookDWriteLayouts() {
    HMODULE dw = LoadLibraryExW(L"dwrite.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    using Create_t = HRESULT(WINAPI*)(DWRITE_FACTORY_TYPE, REFIID, IUnknown**);
    auto create = dw ? (Create_t)GetProcAddress(dw, "DWriteCreateFactory") : nullptr;
    IDWriteFactory* factory = nullptr;
    if (!create || FAILED(create(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory), (IUnknown**)&factory))) return;
    void** vt = *(void***)factory;
    Wh_SetFunctionHook(vt[18], (void*)DWCreateTextLayout_Hook, (void**)&DWCreateTextLayout_Orig);
    Wh_SetFunctionHook(vt[19], (void*)DWCreateGdiLayout_Hook, (void**)&DWCreateGdiLayout_Orig);
    factory->Release();
}

static void HookGdiplusText() {
    HMODULE gp = LoadLibraryExW(L"gdiplus.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    void* fn = gp ? (void*)GetProcAddress(gp, "GdipDrawString") : nullptr;
    if (fn) Wh_SetFunctionHook(fn, (void*)GdipDrawString_Hook, (void**)&GdipDrawString_Orig);
}

static bool TextReplace_InstallHooks() {
    HMODULE user32 = GetModuleHandleW(L"user32.dll");
    HMODULE gdi32 = LoadLibraryExW(L"gdi32.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!user32 || !gdi32) return false;

    struct HookDef { HMODULE mod; const char* name; void* hook; void** orig; };
#define SWC_HOOK(m, n) {m, #n, (void*)n##_Hook, (void**)&n##_Orig}
    const HookDef defs[] = {
        SWC_HOOK(user32, SetWindowTextA),   SWC_HOOK(user32, SetWindowTextW),
        SWC_HOOK(user32, InsertMenuA),      SWC_HOOK(user32, InsertMenuW),
        SWC_HOOK(user32, AppendMenuA),      SWC_HOOK(user32, AppendMenuW),
        SWC_HOOK(user32, ModifyMenuA),      SWC_HOOK(user32, ModifyMenuW),
        SWC_HOOK(user32, InsertMenuItemA),  SWC_HOOK(user32, InsertMenuItemW),
        SWC_HOOK(user32, SetMenuItemInfoA), SWC_HOOK(user32, SetMenuItemInfoW),
        SWC_HOOK(user32, DrawTextA),        SWC_HOOK(user32, DrawTextW),
        SWC_HOOK(user32, DrawTextExA),      SWC_HOOK(user32, DrawTextExW),
        SWC_HOOK(user32, CreateWindowExA),  SWC_HOOK(user32, CreateWindowExW),
        SWC_HOOK(user32, SendMessageA),     SWC_HOOK(user32, SendMessageW),
        SWC_HOOK(gdi32, TextOutA),          SWC_HOOK(gdi32, TextOutW),
        SWC_HOOK(gdi32, ExtTextOutA),       SWC_HOOK(gdi32, ExtTextOutW),
        SWC_HOOK(gdi32, PolyTextOutA),      SWC_HOOK(gdi32, PolyTextOutW),
    };
#undef SWC_HOOK
    int ok = 0;
    for (const auto& d : defs) {
        void* target = (void*)GetProcAddress(d.mod, d.name);
        if (target && Wh_SetFunctionHook(target, d.hook, d.orig)) ok++;
        else Wh_Log(L"Couldn't hook %S", d.name);
    }
    HookD2DTextDraw();
    HookDWriteLayouts();
    HookGdiplusText();
    return ok > 0;
}

static void TextReplace_Uninit() {
    TextReplace_SetRules({});
}

}  // namespace swc

#include <tlhelp32.h>

namespace swc {

using ShellAboutW_t = INT(WINAPI*)(HWND, LPCWSTR, LPCWSTR, HICON);
static ShellAboutW_t ShellAboutW_Orig;

static INT WINAPI ShellAboutW_Hook(HWND hWnd, LPCWSTR szApp, LPCWSTR szOtherStuff, HICON hIcon) {
    ModConfig cfg = SnapshotConfig();
    if (TryRedirectWinver(hWnd, cfg)) return TRUE;
    std::wstring outApp, outOther;
    LPCWSTR effApp = szApp, effOther = szOtherStuff;
    ApplyShellAboutTextOverrides(cfg, szApp, szOtherStuff, outApp, outOther, effApp, effOther);
    if (cfg.classicEnabled && (g_isWinverProcess || (cfg.includeOtherApps && cfg.classicAllApps)))
        return ShowClassicWinverDialog(hWnd, effApp, effOther, hIcon, cfg);
    return ShellAboutW_Orig(hWnd, effApp, effOther, hIcon);
}

// What an app other than winver needs from the current settings. Bit 1: the classic dialog. Bit 2: text rules.
static int OtherAppNeeds(const ModConfig& c) {
    if (!c.includeOtherApps) return 0;
    return (c.classicEnabled && c.classicAllApps ? 1 : 0) | (!c.textRules.empty() ? 2 : 0);
}

static int g_hookedNeeds;
static bool g_textHooks;

static bool HookShellAbout() {
    HMODULE shell32 = LoadLibraryExW(L"shell32.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    void* target = shell32 ? (void*)GetProcAddress(shell32, "ShellAboutW") : nullptr;
    if (!target || !Wh_SetFunctionHook(target, (void*)ShellAboutW_Hook, (void**)&ShellAboutW_Orig)) {
        Wh_Log(L"Couldn't hook ShellAboutW");
        return false;
    }
    return true;
}

// Runs from Wh_ModInit in winver and in the apps the user added. Hooks set here are applied when init returns.
static BOOL HookProcessInit() {
    LoadAllSettings();
    ModConfig cfg = SnapshotConfig();
    if (g_isWinverProcess) {
        HookShellAbout();
        TextReplace_SetRules(cfg.textRules);
        g_textHooks = TextReplace_InstallHooks();
        CustomWinver_Init();
        return TRUE;
    }
    // Stays loaded with nothing hooked when nothing is needed, so turning a feature on later only needs a reload.
    g_hookedNeeds = OtherAppNeeds(cfg);
    if (g_hookedNeeds & 1) HookShellAbout();
    if (g_hookedNeeds & 2) {
        TextReplace_SetRules(cfg.textRules);
        g_textHooks = TextReplace_InstallHooks();
    }
    return TRUE;
}

static void HookProcessSettingsChanged(BOOL* bReload) {
    LoadAllSettings();
    ModConfig cfg = SnapshotConfig();
    if (!g_isWinverProcess && OtherAppNeeds(cfg) != g_hookedNeeds) {
        *bReload = TRUE;
        return;
    }
    if (g_textHooks) TextReplace_SetRules(cfg.textRules);
    if (g_isWinverProcess) CustomWinver_Reload();
}

static void HookProcessUninit() {
    if (g_isWinverProcess) CustomWinver_Uninit();
    if (g_textHooks) TextReplace_Uninit();
}

}  // namespace swc

// ---- Lifecycle ---------------------------------------------------------------------------------------------------
// Two kinds of process load this mod:
//  * winver.exe, and any app added in Windhawk's Advanced tab: the hooks. winver gets every hook at start so a
//    change applies live. Other apps get only the hooks their settings need, and reload when that need changes.
//  * the user's windhawk.exe (the one that shows the tray icon and the Settings page): only opens About Windows
//    after a save when "Open About Windows after saving" is on. It draws nothing.

namespace {

enum class Role { None, Hooks, Host };
Role g_role = Role::None;
HANDLE g_hostMutex = nullptr;

// The service (session 0), its helper switches and other tool-mod processes never act as the host.
bool IsUserWindhawkProcess() {
    DWORD session = 0;
    if (!ProcessIdToSessionId(GetCurrentProcessId(), &session) || session == 0) return false;
    int argc = 0;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    if (!argv) return false;
    static const PCWSTR kSkip[] = {
        L"-service", L"-service-start", L"-service-stop", L"-run-ui", L"-run-ui-as-admin",
        L"-run-ui-in-safe-mode", L"-service-start-and-run-ui", L"-check-for-updates", L"-new-updates-found",
        L"-app-settings-changed", L"-exit", L"-restart", L"-restart-bg", L"-tool-mod", L"-windhawk-tool-mod",
    };
    bool ok = true;
    for (int i = 1; i < argc && ok; i++) {
        if (wcsncmp(argv[i], L"-x-", 3) == 0) ok = false;
        for (PCWSTR s : kSkip)
            if (_wcsicmp(argv[i], s) == 0) ok = false;
    }
    LocalFree(argv);
    return ok;
}

bool IsWinverRunning() {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return false;
    PROCESSENTRY32W pe{sizeof(pe)};
    bool found = false;
    for (BOOL ok = Process32FirstW(snap, &pe); ok && !found; ok = Process32NextW(snap, &pe))
        found = _wcsicmp(pe.szExeFile, L"winver.exe") == 0;
    CloseHandle(snap);
    return found;
}

// Runs winver.exe from System32, the way the Start menu would.
void LaunchWinver() {
    WCHAR path[MAX_PATH];
    UINT n = GetSystemDirectoryW(path, MAX_PATH);
    if (!n || n > MAX_PATH - 12) return;
    wcscat_s(path, L"\\winver.exe");
    SHELLEXECUTEINFOW sei{sizeof(sei)};
    sei.fMask = SEE_MASK_FLAG_NO_UI | SEE_MASK_NOASYNC;
    sei.lpFile = path;
    sei.nShow = SW_SHOWNORMAL;
    if (!ShellExecuteExW(&sei)) Wh_Log(L"Couldn't start winver.exe (%lu)", GetLastError());
}

}  // namespace

BOOL Wh_ModInit() {
    WCHAR path[MAX_PATH];
    DWORD n = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (!n || n == ARRAYSIZE(path)) return FALSE;
    PCWSTR name = PathFindFileNameW(path);
    if (_wcsicmp(name, L"windhawk.exe") == 0) {
        if (!IsUserWindhawkProcess()) return FALSE;
        // One host per session, so a save opens one About Windows, not one per windhawk.exe.
        g_hostMutex = CreateMutexW(nullptr, TRUE, L"Local\\" WH_MOD_ID L"-open-after-save");
        if (!g_hostMutex || GetLastError() == ERROR_ALREADY_EXISTS) {
            if (g_hostMutex) CloseHandle(g_hostMutex);
            g_hostMutex = nullptr;
            return FALSE;
        }
        g_role = Role::Host;
        swc::g_isWindhawkHost = true;
        swc::LoadAllSettings();
        return TRUE;
    }
    g_role = Role::Hooks;
    swc::g_isWinverProcess = _wcsicmp(name, L"winver.exe") == 0;
    return swc::HookProcessInit();
}

BOOL Wh_ModSettingsChanged(BOOL* bReload) {
    *bReload = FALSE;
    if (g_role == Role::Host) {
        swc::LoadAllSettings();
        // An open About Windows picks the change up by itself; only start one when none is open.
        if (swc::SnapshotConfig().launchOnSave && !IsWinverRunning()) LaunchWinver();
        return TRUE;
    }
    if (g_role == Role::Hooks) swc::HookProcessSettingsChanged(bReload);
    return TRUE;
}

// Windhawk finishes unloading only once ShellAboutW returns, which is when the box closes. So the box goes back to
// the stock look here, before that wait, and turning the mod off shows at once.
void Wh_ModBeforeUninit() {
    if (g_role == Role::Hooks) swc::HookProcessUninit();
}

void Wh_ModUninit() {
    if (g_role == Role::Hooks) swc::HookProcessUninit();
    if (g_hostMutex) {
        ReleaseMutex(g_hostMutex);
        CloseHandle(g_hostMutex);
        g_hostMutex = nullptr;
    }
}
