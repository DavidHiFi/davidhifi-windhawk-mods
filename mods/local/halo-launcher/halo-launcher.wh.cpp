// ==WindhawkMod==
// @id              halo-launcher
// @name            Halo Launcher
// @description     Type a few letters to open apps, find files, search the web or do a calculation.
// @version         0.6.49
// @author          DavidHiFi, David Ravelo
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @include         windhawk-mod.exe
// @architecture    x86-64
// @compilerOptions -lgdi32 -luser32 -lshell32 -lshlwapi -lole32 -loleaut32 -luuid -ld2d1 -ldwrite -lwindowscodecs -ldwmapi -lcomctl32 -luxtheme -lcomdlg32 -limm32 -ladvapi32 -lwinmm -lwinhttp
// @license         MIT
// @donateUrl       https://ko-fi.com/DavidHiFi
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Halo Launcher

Press a key, type a few letters, press Enter. Halo finds apps, files, settings,
bookmarks and web searches, does sums, and runs modules for everything else.

![Halo Launcher settings](https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/media/previews/halo-launcher.png)

Halo draws its own window on dark Mocha glass with a blue to mauve edge, and has
its own settings window: open it from the tray icon or with Ctrl+I in Halo.

## What it does

- Opens on a tap of the Windows key, or any key you pick in the settings. The
  tap replaces the Windows Start menu: Start never opens for it. With Seamless
  Launchpad, Shift + Windows key and the Start button open its app grid.
- As many open keys as you like, and your own shortcut keys that open Halo with
  text already typed, like Win+R for "> " (the command line). Make, change and
  remove them on the Keys page.
- Typed shortcuts: type a short word and Halo swaps in the longer text.
- Modules: turn each one on or off, change the words that call it, and change
  a module's own settings right in its card when you open it. Every module in
  the community plugin store is listed too, off until you turn it on.
- Windows' own apps, like Terminal, Notepad and Paint, show the same Catppuccin
  icon as on the taskbar when UWP Assets Redirect Plus has an icon theme on.
- History, a preview of the selected file (F1), and Space to open it in the Peek
  mod once you have moved through the results.
- A tray icon: click it for settings, right-click it to open Halo or restart its
  search engine.

## Keys in the window

| Key | What it does |
|---|---|
| Enter | Open the selected result |
| Shift+Enter, Right | More actions for the result |
| Up, Down, Tab, Shift+Tab | Move through the results |
| Page Up, Page Down | Move a page |
| Alt+1 to Alt+0 | Open result 1 to 10 |
| Ctrl+H | History |
| Ctrl+I | Settings |
| F1 | Preview the selected file |
| Esc | Back, then close |

Every key in that list can be changed on the Keys page of the settings.

## What's new in 0.6.42

- AI chat is built in: type chat and a question, then press Enter. Halo asks the
  chat server on this PC (Ollama by default) and shows the reply in the list.
  Ctrl + Enter clears the conversation. The server address, model and key are on
  the Built-in page of the settings.
- Content search: type content: and the words, and Halo finds files whose text
  holds them, showing the words around the match.

## What's new in 0.6.43

- The typing cursor in the search box is now a thin blue to mauve bar with rounded ends and a calm fade, and it keeps a small gap from the first letter and from the grey hint text. Width, gap, both colours, the gradient and the blink are settings on the Look page, under Typing cursor.

## What's new in 0.6.41

- Settings tidied into clear pages: General, Search, Keys, Look, Built-in (Halo's own
  modules), Modules and About. The clock, greeting and hint text moved to Search, where
  the empty box lives.
- The Modules page has a find box and All / On / Off / To add filters, so a long list
  narrows as you type. The store at the bottom is Halo's module store now.
- Emoji is built into Halo: type its calling word (e by default) and a word, like
  "e smile", and Enter copies the emoji. It does not need the old add-on or Node.

## What's new in 0.6.39

- The clipboard list in Halo pastes a clip straight back into the app you came from,
  through Seamless Clipboard Manager, so formats, images and every paste option behave
  exactly as in its own list. Enter pastes, Ctrl + Enter opens the full manager, and
  two rows at the top of the empty list open the manager and its settings. The tray
  menu has both too.

## What's new in 0.6.31

- The AI button now opens its list in front of Halo even with something typed in the search box.
- Opened with the Windows key over a full-screen game, Halo asks Seamless Taskbar to bring the top bar up with it.

## What's new in 0.6.27

- Store apps show their themed icons again (the icon theme now lives in Seamless Icons), and NanaZip shows its blue and mauve icon. The settings window picks up the latest shared fixes.

## What's new in 0.6.25

- Each agent in the AI list shows its real logo: Claude in Anthropic orange, Codex with
  the OpenAI knot, Gemini's coloured star, Grok, Antigravity and OpenCode.
- The AI button is the little robot again, centred in its pill.

## What's new in 0.6.22

- A new open sound, Halo, made inside Halo itself: a soft rising chime. It is now
  the default, and the close and pick sounds match it. The sound sets also really
  play now; before, every choice fell back to the Flow Launcher file.
- A new open and close motion: the contents widen out from the middle and settle
  into place, and the edge glows blue to mauve for a moment. "Rise" keeps the old
  one. It follows the shared motion speed and goes still with Windows animations off.
- The clock, the AI button and the magnifier sit on the bar's middle line.
- The AI button is a dark pill with a grey edge that turns blue to mauve on hover.
- The agent list rows have a grey edge at rest and the blue to mauve edge on hover.

## What's new in 0.6.21

- The AI panel now draws each agent's name and letter chip on its own window, so the labels appear correctly.

## What's new in 0.6.20

- A greeting fills the empty search box: Good morning, Good afternoon, Good evening
  or Good night, with your name. Set the name and turn it off on the General page.
- The open and close movement is softer: a gentle landing with a small rise and a
  slight grow from 98% to full size. Closing mirrors it and is a little quicker.
  Everything still follows the Use animation and animation speed settings, and
  nothing moves when Windows animations are turned off.
- An AI button sits at the right end of the search bar. It opens a small glass
  panel with Claude Code, Codex, OpenCode, Antigravity, Grok and Gemini CLI, and
  each one opens in a new Windows Terminal tab in a folder you pick. Every command
  can be changed and every agent can be hidden on the Modules page. Typing ai
  lists the same agents as results, with the arrow keys and Enter working there.
- New modules, each with its own switch and calling word on the Modules page:
  - Recent projects lists the git folders one level under your project folders,
    newest change first. Enter opens one in a Windows Terminal tab, Ctrl + Enter
    opens it in your editor.
  - Clipboard history searches what Seamless Clipboard Manager has saved. Enter
    copies the picked entry back to the clipboard.
  - Media controls show Play or pause, Next track and Previous track.
  - Quick notes adds what you type to a notes file, and with just its calling
    word lists your latest notes. It is on by default.
- Four sound sets made inside Halo itself: Halo, Glass, Pebble and Breeze, each
  with an open, close and pick sound. Pick a set and a volume on the Motion and
  sound page. The search engine's sound file remains an optional choice.

## What's new in 0.6.14

- Title bar menus (right-click the title bar, or Alt+Space) now really get the same
  blurred Mocha body as every other menu. They opened pitch black before.

## What's new in 0.6.11

- In a narrow settings window, the text under each page title shows every line. Before,
  its third line was cut in half.

## What's new in 0.6.10

- The close key (Ctrl+Alt+F12) closes Halo's search window. Before, it typed its
  words into the search box like the settings key did.

## What's new in 0.6.9

- The settings key (Ctrl+Alt+F10) opens the settings window straight away, and
  the restart key (Ctrl+Alt+F11) restarts Halo. Before, both only typed their
  words into the search box and showed a web search under them.
- Halo's log no longer writes the same key line every few seconds.

## What's new in 0.6.8

- Seamless Launchpad and Halo can share a keyboard. When Launchpad opens with
  one of Halo's keys, Launchpad gets it and Halo leaves it alone. Halo takes the
  key back as soon as Launchpad stops using it.
- The General and Keys pages warn you when a key there is also Launchpad's.

## What's new in 0.6.7

- The Keys page lists your own shortcut keys. Add one, change the key or the
  text it types, turn it off, or clear it to remove it.
- Open keys are one list on the General page, each with its own switch. The
  old "Second open key" and its extra switch are gone.
- Typed shortcuts can be made and changed on the Search page.
- The Modules page lists every module in the community plugin store. Turn one
  on and save: Halo downloads it, plus Python or Node when it needs them.

## What's new in 0.6.6

- A module's own settings no longer leave copies of the Save bar behind
  while you scroll the page.

## Credits

- The window started from [Spotlight Launcher](https://windhawk.net/mods/spotlight-launcher) by David Ravelo (MIT).
- The search runs on [Flow Launcher](https://github.com/Flow-Launcher/Flow.Launcher)'s plugin code (MIT), which grew out of [Wox](https://github.com/Wox-launcher/Wox) (MIT).
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- peekOnSpace: true
  $name: "Space previews the file"
  $description: "Once you move through the results with the arrows or Tab, Space opens the file in Peek. Before that, Space types a space."
- backgroundOpacity: 40
  $name: "Glass darkness"
  $description: '0 to 100 (Suggested: 40). Higher is darker. 40 matches Explorer.'
- blur: true
  $name: "Blur behind the window"
  $description: "Off, the window is solid dark."
- fontFamily: "FiraCode Nerd Font"
  $name: "Font"
  $description: "Used for all of Halo's text. If it isn't installed, Halo uses Segoe UI."
- fontWeight: "Medium"
  $name: "Font weight"
  $description: "How thick the letters are."
  $options:
  - Light: "Light"
  - Normal: "Regular"
  - Medium: "Medium"
  - SemiBold: "Semi-bold"
  - Bold: "Bold"
- settingsGlass: true
  $name: "Blurred settings window"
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
  $name: "Native Windows title bar"
  $description: "Use the normal Windows title bar and buttons on this window."
- settingsTrayIcon: true
  $name: "Tray icon"
  $description: "Click it to open these settings. Right-click it to open Halo or restart its search engine. Off, Ctrl + I in Halo still opens this window."
- greetingEnabled: true
  $name: "Greeting in the empty box"
  $description: "The empty search box says good morning, afternoon, evening or night, with your name. Off, it shows the hint text."
- greetingName: ""
  $name: "Your name"
  $description: "Leave it empty to use your Windows account name."
- emojiEnabled: true
  $name: "Emoji module"
  $description: "Type the emoji word and a word like smile, then Enter copies the emoji."
- emojiKeyword: "e"
  $name: "Word for emoji"
  $description: "Type this, a space and part of an emoji name."
- caretGradient: false
  $name: "Gradient typing cursor"
  $description: "The search box cursor fades from the top colour to the bottom colour. Off, it is the ordinary Windows cursor."
- caretTopColor: "#CDD6F4"
  $name: "Cursor top colour"
  $description: "A colour like #89B4FA (Suggested: #CDD6F4)."
- caretBottomColor: "#CDD6F4"
  $name: "Cursor bottom colour"
  $description: "A colour like #CBA6F7 (Suggested: #CDD6F4)."
- caretWidth: 1
  $name: "Cursor width"
  $description: "1 to 4 pixels (Suggested: 1)."
- caretGap: 3
  $name: "Cursor gap"
  $description: "2 to 4 pixels of room between the cursor and the letters or the hint text (Suggested: 3)."
- caretBlink: true
  $name: "Cursor blink"
  $description: "A calm fade in and out. Off, the cursor stays on."
- caretBlinkMs: 1150
  $name: "Cursor blink length"
  $description: "400 to 3000 milliseconds for one fade (Suggested: 1150). Longer is slower."
- caretBlinkReduced: false
  $name: "Blink when Windows reduces motion"
  $description: "Windows can ask apps to hold still. Off, the cursor stays on then. On, it still blinks."
- soundSet: Halo
  $name: "Sound set"
  $description: "The sounds for opening, closing and picking a result."
  $options:
  - Halo: "A soft rising chime, Halo's own"
  - Glass: "A soft high chime with a long gentle tail"
  - Pebble: "A short rounded low tap, like a marimba"
  - Breeze: "Two soft rising notes, very light"
  - "Search engine file": "The sound file the search engine plays"
- openStyle: Halo
  $name: "Open and close motion"
  $description: "How Halo moves when it opens and closes."
  $options:
  - Halo: "Widens out from the middle and settles, with a short glow on the edge"
  - Rise: "Rises a little and fades in"
- soundVolume: 50
  $name: "Sound volume"
  $description: '0 to 100 (Suggested: 50).'
- aiEnabled: true
  $name: "AI agents"
  $description: "Lists your coding agents from the AI button in the search bar or the ai word. Each opens in a new Windows Terminal tab."
- aiKeyword: "ai"
  $name: "Word for AI agents"
  $description: "Type this to list the agents as results."
- aiFolder: ""
  $name: "Folder the agents start in"
  $description: "Leave it empty for your user folder."
- aiClaudeCommand: "claude"
  $name: "Start Claude Code"
  $description: "What Windows Terminal runs when you choose Claude Code."
- aiClaudeHidden: false
  $name: "Hide Claude Code"
  $description: "Leave Claude Code out of the list of coding agents."
- aiCodexCommand: "codex"
  $name: "Start Codex"
  $description: "What Windows Terminal runs when you choose Codex."
- aiCodexHidden: false
  $name: "Hide Codex"
  $description: "Leave Codex out of the list of coding agents."
- aiOpencodeCommand: "opencode"
  $name: "Start OpenCode"
  $description: "What Windows Terminal runs when you choose OpenCode."
- aiOpencodeHidden: false
  $name: "Hide OpenCode"
  $description: "Leave OpenCode out of the list of coding agents."
- aiAntigravityCommand: "antigravity"
  $name: "Start Antigravity"
  $description: "What Windows Terminal runs when you choose Antigravity."
- aiAntigravityHidden: false
  $name: "Hide Antigravity"
  $description: "Leave Antigravity out of the list of coding agents."
- aiGrokCommand: "grok"
  $name: "Start Grok"
  $description: "What Windows Terminal runs when you choose Grok."
- aiGrokHidden: false
  $name: "Hide Grok"
  $description: "Leave Grok out of the list of coding agents."
- aiGeminiCommand: "gemini"
  $name: "Start Gemini"
  $description: "What Windows Terminal runs when you choose Gemini."
- aiGeminiHidden: false
  $name: "Hide Gemini"
  $description: "Leave Gemini out of the list of coding agents."
- projectsEnabled: true
  $name: "Recent projects"
  $description: "The p word lists the projects in your project folders, newest first. Enter opens one in a Windows Terminal tab. Ctrl + Enter opens it in your editor."
- projectsKeyword: "p"
  $name: "Recent projects shortcut"
  $description: "Type this word, such as p, to list your recent projects."
- projectsFolders: ""
  $name: "Project folders"
  $description: "Separate folders with semicolons. Leave it empty to look in H:\\ and your source\\repos folder."
- projectsEditor: "code"
  $name: "Editor for Ctrl + Enter"
  $description: 'The program Ctrl + Enter opens a project with (Suggested: code).'
- clipboardEnabled: true
  $name: "Clipboard history"
  $description: "Search clips saved by Clipboard Manager. Press Enter to copy a clip again."
- clipboardKeyword: "c"
  $name: "Clipboard shortcut"
  $description: "Type this word followed by part of a saved clip, such as c invoice."
- chatEnabled: true
  $name: "AI chat"
  $description: "Type the chat word and a question, then press Enter. Halo asks your chat server and shows the reply in the list. Ctrl + Enter clears the conversation."
- chatKeyword: "chat"
  $name: "Chat shortcut"
  $description: "Type this word before a question, such as chat How many hours are in a week?"
- chatBaseUrl: "http://127.0.0.1:11434/v1"
  $name: "Chat server address"
  $description: "An OpenAI-compatible address. Local servers like Ollama or LM Studio work."
- chatModel: ""
  $name: "Chat model"
  $description: "Leave empty to use llama3.1."
- chatApiKey: ""
  $name: "Chat access key"
  $description: "Enter the key your chat server needs. Leave blank if it accepts requests without a key."
- chatSystem: "You are a helpful assistant. Answer briefly."
  $name: "Chat instructions"
  $description: "Sent first, before your questions."
- mediaEnabled: true
  $name: "Media controls"
  $description: "The media word shows play or pause, next track and previous track, for whatever Windows is playing."
- mediaKeyword: "media"
  $name: "Media shortcut"
  $description: "Type this word, such as media, to play, pause or skip tracks."
- notesEnabled: true
  $name: "Quick notes"
  $description: "Type the word, a space and some text, then press Enter to add a dated note. The word alone lists your latest notes."
- notesKeyword: "n"
  $name: "Notes shortcut"
  $description: "Type this word alone to see recent notes. Add text after it to save a note, such as n Buy milk."
- notesFile: ""
  $name: "Notes file"
  $description: "Leave it empty for Halo Notes.md in Documents. Halo makes it with your first note."
*/
// ==/WindhawkModSettings==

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
#include <d2d1helper.h>
#include <dwrite.h>
#include <imm.h>
#include <mmsystem.h>
#include <wincodec.h>
#include <winhttp.h>
#include <wrl/client.h>

#include <algorithm>
#include <atomic>
#include <climits>
#include <cmath>
#include <cstdarg>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <cwctype>
#include <deque>
#include <map>
#include <memory>
#include <mutex>
#include <set>
#include <string>
#include <thread>
#include <vector>

#include <windhawk_tool_mod.h>

using Microsoft::WRL::ComPtr;

// The settings window (namespace haloset, at the end of the file) runs on its own thread. It reads
// the search engine's settings and plugins from this bridge and saves them with a line to it.
// One row of a Halo menu, drawn by the settings engine's styled menu (haloset::ShowMenu).
struct HaloMenuItem {
    int id = 0;
    std::wstring glyph, label, hint;
    bool checked = false, disabled = false, separator = false;
    std::vector<HaloMenuItem> sub;
};
namespace haloset {
void OpenSettingsWindow(int page = -1);
void CloseSettingsWindow();
int ShowTrayMenu(HWND owner, const POINT* at);
int ShowMenu(HWND owner, const std::vector<HaloMenuItem>& items, const POINT* at);
extern std::atomic<HWND> g_settingsWnd;
extern std::atomic<bool> g_settingsSaving;
}  // namespace haloset

struct HaloBridgePlugin {
    std::wstring id, name, desc, keywords, defaultKeywords, version, author;
    bool disabled = false, hasSettings = false;
};
// A global key: an empty text opens and closes Halo, any other text is typed into it.
struct HaloBridgeKey {
    std::wstring key, text;
    bool on = true;
};
// A typed shortcut: what you type, and what it becomes.
struct HaloBridgeShort {
    std::wstring key, value;
};
// A module in Flow's plugin store that is not installed yet.
struct HaloBridgeStore {
    std::wstring id, name, desc, author, version, language, website;
};
// A module's own settings panel, made by the engine as a child window inside a holder the
// settings window owns. px: its height in pixels.
struct HaloBridgePanel {
    HWND child = nullptr;
    int px = 0;
    bool failed = false;
};
namespace halobridge {
bool Panel(const std::wstring& id, HaloBridgePanel* out);
void DropPanel(const std::wstring& id);
bool Ready();
std::wstring Setting(const std::wstring& name, bool* found);
std::vector<HaloBridgePlugin> Plugins();
std::wstring TakeError();
bool SendLine(std::initializer_list<std::wstring> fields);
bool SendFields(const std::vector<std::wstring>& fields);
std::vector<HaloBridgeKey> Keys();
std::vector<HaloBridgeShort> Shorts();
std::vector<HaloBridgeStore> Store();
}  // namespace halobridge
std::wstring Hotkey_Format(UINT mods, UINT vk);
// fill: draw the mark alone in that brush, scaled up to fill the box (no plate behind it).
void HaloGlyph(ID2D1RenderTarget* rt, D2D1_RECT_F r, float alpha, ID2D1Brush* fill = nullptr);
void HaloRecording(bool on);

namespace {

constexpr UINT WM_APP_LINES = WM_APP + 1;     // lParam: std::vector<std::string>*
constexpr UINT WM_APP_ENGINEDONE = WM_APP + 2;  // the engine said bye or its thread ended
constexpr UINT WM_APP_SETTINGS = WM_APP + 3;
constexpr UINT WM_APP_TRAY = WM_APP + 5;      // the tray icon's callback
constexpr UINT WM_APP_RECORD = WM_APP + 6;    // wParam 1: a key box in the settings listens
constexpr UINT WM_APP_APPMENU = WM_APP + 7;   // the engine answered a row's right-click menu
constexpr UINT TrayIconId() {
    UINT hash = 2166136261u;
    for (PCWSTR p = WH_MOD_ID; *p; p++) hash = (hash ^ (UINT)*p) * 16777619u;
    return hash | 0x80000000u;
}
constexpr UINT kTrayId = TrayIconId();
constexpr UINT WM_APP_HOOKKEY = WM_APP + 4;   // wParam: hotkey slot
constexpr UINT_PTR kTimerFrame = 1;
constexpr UINT_PTR kTimerCaret = 2;
constexpr UINT_PTR kTimerHide = 3;
constexpr UINT_PTR kTimerAiFrame = 4;     // the AI panel's open and close frames, then it stops
constexpr UINT_PTR kTimerTrim = 5;        // the sleep gate: one minute after hide, let go of caches
constexpr UINT WM_APP_PROJECTS = WM_APP + 8;  // the project scan thread finished
constexpr UINT WM_APP_CHAT = WM_APP + 10;     // the chat server thread finished an ask
constexpr UINT kHideDelay = 100;
constexpr wchar_t kMsgClass[] = L"HaloLauncherMsg";
constexpr wchar_t kWndClass[] = L"HaloLauncher";
constexpr wchar_t kAiClass[] = L"HaloLauncherAi";

// The AI panel and the local result modules live further down; the earlier code calls in.
void AiHide(bool now);
void LocalQueryChanged();
int g_hideNoOwnerChecks = 0;
bool g_closeAnim = false;   // the close is playing: the window stays up while it fades out
DWORD g_closeAt = 0;
void FinishHideLauncher();
D2D1_RECT_F AiButtonRect();

// The six coding agents the AI panel and the ai calling word list. The letters stand in
// for each agent in the row chips, so every row reads the same on every font.
struct AgentDef {
    PCWSTR cmdKey, hideKey, name, chip, def;
};
const AgentDef kAgents[] = {
    {L"aiClaudeCommand", L"aiClaudeHidden", L"Claude Code", L"CL", L"claude"},
    {L"aiCodexCommand", L"aiCodexHidden", L"Codex", L"CX", L"codex"},
    {L"aiOpencodeCommand", L"aiOpencodeHidden", L"OpenCode", L"OC", L"opencode"},
    {L"aiAntigravityCommand", L"aiAntigravityHidden", L"Antigravity", L"AG", L"antigravity"},
    {L"aiGrokCommand", L"aiGrokHidden", L"Grok", L"GK", L"grok"},
    {L"aiGeminiCommand", L"aiGeminiHidden", L"Gemini CLI", L"GM", L"gemini"},
};
constexpr int kAgentCount = 6;

// Material Design Icons "robot" (F06A9): the AI button's mark, drawn as a shape.
const char kRobotPath[] =
     "M12,2A2,2 0 0,1 14,4C14,4.74 13.6,5.39 13,5.73V7H14A7,7 0 0,1 21,14H22A1,1 0 0,1 23,15V18A1,1 0 0,1 22,19H21V2"
     "0A2,2 0 0,1 19,22H5A2,2 0 0,1 3,20V19H2A1,1 0 0,1 1,18V15A1,1 0 0,1 2,14H3A7,7 0 0,1 10,7H11V5.73C10.4,5.39 10"
     ",4.74 10,4A2,2 0 0,1 12,2M7.5,13A2.5,2.5 0 0,0 5,15.5A2.5,2.5 0 0,0 7.5,18A2.5,2.5 0 0,0 10,15.5A2.5,2.5 0 0,0"
     " 7.5,13M16.5,13A2.5,2.5 0 0,0 14,15.5A2.5,2.5 0 0,0 16.5,18A2.5,2.5 0 0,0 19,15.5A2.5,2.5 0 0,0 16.5,13Z";
bool SvgFit(ID2D1Factory* f, const char* d, bool evenOdd, D2D1_RECT_F box, float size,
            ComPtr<ID2D1TransformedGeometry>& out, D2D1_MATRIX_3X2_F& m);

HANDLE g_thread = nullptr;
HANDLE g_ready = nullptr;
DWORD g_threadId = 0;

// ---------------------------------------------------------------- text helpers

std::wstring Wide(const std::string& s) {
    if (s.empty()) return {};
    int n = MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), nullptr, 0);
    std::wstring w(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), w.data(), n);
    return w;
}

std::string Utf8(const std::wstring& w) {
    if (w.empty()) return {};
    int n = WideCharToMultiByte(CP_UTF8, 0, w.data(), (int)w.size(), nullptr, 0, nullptr, nullptr);
    std::string s(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, w.data(), (int)w.size(), s.data(), n, nullptr, nullptr);
    return s;
}

std::string Escape(const std::string& s) {
    std::string o;
    o.reserve(s.size());
    for (char c : s) {
        if (c == '\\') o += "\\\\";
        else if (c == '\t') o += "\\t";
        else if (c == '\n') o += "\\n";
        else if (c != '\r') o += c;
    }
    return o;
}

std::vector<std::wstring> SplitLine(const std::string& line) {
    std::vector<std::wstring> out;
    std::string cur;
    for (size_t i = 0; i < line.size(); i++) {
        char c = line[i];
        if (c == '\t') {
            out.push_back(Wide(cur));
            cur.clear();
        } else if (c == '\\' && i + 1 < line.size()) {
            char n = line[++i];
            cur += n == 't' ? '\t' : n == 'n' ? '\n' : n;
        } else {
            cur += c;
        }
    }
    out.push_back(Wide(cur));
    return out;
}

std::wstring Trim(const std::wstring& s) {
    size_t a = s.find_first_not_of(L" \t"), b = s.find_last_not_of(L" \t");
    return a == std::wstring::npos ? L"" : s.substr(a, b - a + 1);
}

bool EqualsNoCase(const std::wstring& a, const wchar_t* b) { return _wcsicmp(a.c_str(), b) == 0; }

// A short trace beside the engine's log: who opened, closed or took focus from the window.
void Trace(const wchar_t* fmt, ...) {
    static std::wstring path;
    if (path.empty()) {
        wchar_t base[MAX_PATH] = L"";
        GetEnvironmentVariableW(L"LOCALAPPDATA", base, MAX_PATH);
        path = std::wstring(base) + L"\\HaloLauncher\\mod.log";
        WIN32_FILE_ATTRIBUTE_DATA fa{};
        if (GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &fa) && fa.nFileSizeLow > 512 * 1024)
            DeleteFileW(path.c_str());
    }
    wchar_t msg[600];
    va_list args;
    va_start(args, fmt);
    _vsnwprintf_s(msg, _TRUNCATE, fmt, args);
    va_end(args);
    SYSTEMTIME st;
    GetLocalTime(&st);
    wchar_t line[700];
    swprintf_s(line, L"%02d:%02d:%02d.%03d %s\r\n", st.wHour, st.wMinute, st.wSecond, st.wMilliseconds, msg);
    std::string out = Utf8(line);
    HANDLE f = CreateFileW(path.c_str(), FILE_APPEND_DATA, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr, OPEN_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f != INVALID_HANDLE_VALUE) {
        DWORD done;
        WriteFile(f, out.data(), (DWORD)out.size(), &done, nullptr);
        CloseHandle(f);
    }
}

// ---------------------------------------------------------------- hotkeys

constexpr UINT kCtrl = 1, kShift = 2, kAlt = 4, kWin = 8;

struct Hotkey {
    UINT mods = 0;
    UINT vk = 0;
    bool valid() const { return vk != 0; }
};

UINT KeyNameToVk(const std::wstring& n) {
    static const struct { const wchar_t* name; UINT vk; } table[] = {
        {L"Space", VK_SPACE}, {L"Tab", VK_TAB}, {L"Enter", VK_RETURN}, {L"Return", VK_RETURN},
        {L"Escape", VK_ESCAPE}, {L"Esc", VK_ESCAPE}, {L"Back", VK_BACK}, {L"Backspace", VK_BACK},
        {L"Delete", VK_DELETE}, {L"Insert", VK_INSERT}, {L"Home", VK_HOME}, {L"End", VK_END},
        {L"PageUp", VK_PRIOR}, {L"Prior", VK_PRIOR}, {L"PageDown", VK_NEXT}, {L"Next", VK_NEXT},
        {L"Up", VK_UP}, {L"Down", VK_DOWN}, {L"Left", VK_LEFT}, {L"Right", VK_RIGHT},
        {L"OemTilde", VK_OEM_3}, {L"Oem3", VK_OEM_3}, {L"OemPlus", VK_OEM_PLUS},
        {L"OemMinus", VK_OEM_MINUS}, {L"OemComma", VK_OEM_COMMA}, {L"OemPeriod", VK_OEM_PERIOD},
        {L"OemQuestion", VK_OEM_2}, {L"Oem2", VK_OEM_2}, {L"OemSemicolon", VK_OEM_1},
        {L"Oem1", VK_OEM_1}, {L"OemOpenBrackets", VK_OEM_4}, {L"Oem4", VK_OEM_4},
        {L"OemPipe", VK_OEM_5}, {L"Oem5", VK_OEM_5}, {L"OemCloseBrackets", VK_OEM_6},
        {L"Oem6", VK_OEM_6}, {L"OemQuotes", VK_OEM_7}, {L"Oem7", VK_OEM_7},
        {L"OemBackslash", VK_OEM_102}, {L"Oem102", VK_OEM_102}, {L"CapsLock", VK_CAPITAL},
        {L"Capital", VK_CAPITAL}, {L"PrintScreen", VK_SNAPSHOT}, {L"Snapshot", VK_SNAPSHOT},
        {L"Pause", VK_PAUSE}, {L"Apps", VK_APPS}, {L"Multiply", VK_MULTIPLY}, {L"Add", VK_ADD},
        {L"Subtract", VK_SUBTRACT}, {L"Divide", VK_DIVIDE}, {L"Decimal", VK_DECIMAL},
        {L"LWin", VK_LWIN}, {L"RWin", VK_RWIN},
    };
    for (auto& e : table)
        if (EqualsNoCase(n, e.name)) return e.vk;
    if (n.size() == 1) {
        wchar_t c = towupper(n[0]);
        if ((c >= L'A' && c <= L'Z') || (c >= L'0' && c <= L'9')) return c;
        SHORT s = VkKeyScanW(n[0]);
        if (s != -1) return LOBYTE(s);
    }
    if (n.size() == 2 && towupper(n[0]) == L'D' && n[1] >= L'0' && n[1] <= L'9') return n[1];
    if (n.size() >= 2 && towupper(n[0]) == L'F') {
        int f = _wtoi(n.c_str() + 1);
        if (f >= 1 && f <= 24) return VK_F1 + f - 1;
    }
    if (n.size() == 7 && _wcsnicmp(n.c_str(), L"NumPad", 6) == 0 && n[6] >= L'0' && n[6] <= L'9')
        return VK_NUMPAD0 + (n[6] - L'0');
    return 0;
}

Hotkey ParseHotkey(const std::wstring& text) {
    Hotkey hk;
    size_t pos = 0;
    while (pos <= text.size()) {
        size_t plus = text.find(L'+', pos);
        // "Ctrl + +" style: a trailing plus is the key itself.
        std::wstring tok = Trim(text.substr(pos, plus == std::wstring::npos ? std::wstring::npos : plus - pos));
        if (!tok.empty()) {
            if (EqualsNoCase(tok, L"Ctrl") || EqualsNoCase(tok, L"Control")) hk.mods |= kCtrl;
            else if (EqualsNoCase(tok, L"Shift")) hk.mods |= kShift;
            else if (EqualsNoCase(tok, L"Alt")) hk.mods |= kAlt;
            else if (EqualsNoCase(tok, L"Win") || EqualsNoCase(tok, L"Windows")) hk.mods |= kWin;
            else hk.vk = KeyNameToVk(tok);
        }
        if (plus == std::wstring::npos) break;
        pos = plus + 1;
    }
    return hk;
}

UINT CurrentMods() {
    UINT m = 0;
    if (GetAsyncKeyState(VK_CONTROL) < 0) m |= kCtrl;
    if (GetAsyncKeyState(VK_SHIFT) < 0) m |= kShift;
    if (GetAsyncKeyState(VK_MENU) < 0) m |= kAlt;
    if (GetAsyncKeyState(VK_LWIN) < 0 || GetAsyncKeyState(VK_RWIN) < 0) m |= kWin;
    return m;
}

// Both Windows keys count as one, and "Win + LWin" is the Windows key on its own.
Hotkey NormalKey(Hotkey hk) {
    if (!hk.vk && (hk.mods & kWin)) hk.vk = VK_LWIN;
    if (hk.vk == VK_RWIN) hk.vk = VK_LWIN;
    if (hk.vk == VK_LWIN) hk.mods &= ~kWin;
    return hk;
}

bool SameKey(Hotkey a, Hotkey b) {
    a = NormalKey(a);
    b = NormalKey(b);
    return a.vk && a.vk == b.vk && a.mods == b.mods;
}

// The key Seamless Launchpad opens with, read from its settings by its own rules: none while
// it is off or set to Off, or when its own keys are empty or keys it won't use. running: only
// while its window is up in Explorer, so Halo has the key back when Launchpad is gone.
Hotkey LaunchpadKey(bool running) {
    HKEY key;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\local@seamless-launchpad", 0,
                      KEY_READ | KEY_WOW64_64KEY, &key) != ERROR_SUCCESS)
        return {};
    DWORD disabled = 0, size = sizeof(disabled);
    bool off = RegQueryValueExW(key, L"Disabled", nullptr, nullptr, (BYTE*)&disabled, &size) == ERROR_SUCCESS && disabled;
    auto text = [&](const wchar_t* name) {
        wchar_t buf[256] = L"";
        DWORD bytes = sizeof(buf);
        if (RegGetValueW(key, L"Settings", name, RRF_RT_REG_SZ, nullptr, buf, &bytes) != ERROR_SUCCESS)
            return std::wstring();
        return std::wstring(buf);
    };
    std::wstring mode = text(L"shortcut"), custom = text(L"customShortcut");
    RegCloseKey(key);
    if (off || (running && !FindWindowW(L"WindhawkSeamlessLaunchpad", nullptr))) return {};
    if (mode == L"win") return {0, VK_LWIN};
    if (mode == L"none") return {};
    if (mode != L"custom") return {kShift, VK_LWIN};
    Hotkey hk;
    size_t pos = 0;
    while (pos <= custom.size()) {
        size_t plus = custom.find(L'+', pos);
        std::wstring tok = Trim(custom.substr(pos, plus == std::wstring::npos ? std::wstring::npos : plus - pos));
        if (!tok.empty()) {
            if (EqualsNoCase(tok, L"Ctrl") || EqualsNoCase(tok, L"Control")) hk.mods |= kCtrl;
            else if (EqualsNoCase(tok, L"Shift")) hk.mods |= kShift;
            else if (EqualsNoCase(tok, L"Alt")) hk.mods |= kAlt;
            else if (EqualsNoCase(tok, L"Win") || EqualsNoCase(tok, L"Windows")) hk.mods |= kWin;
            else {
                UINT vk = KeyNameToVk(tok);
                if (!vk && tok.size() > 2 && _wcsnicmp(tok.c_str(), L"0x", 2) == 0)
                    vk = wcstoul(tok.c_str() + 2, nullptr, 16) & 0xFF;
                if (!vk || hk.vk) return {};  // Launchpad opens on nothing it can't read.
                hk.vk = vk;
            }
        }
        if (plus == std::wstring::npos) break;
        pos = plus + 1;
    }
    hk = NormalKey(hk);
    UINT v = hk.vk;
    if (v == VK_LWIN) return hk.mods == 0 || hk.mods == kShift ? hk : Hotkey{};
    bool modifier = v == VK_SHIFT || v == VK_LSHIFT || v == VK_RSHIFT || v == VK_CONTROL || v == VK_LCONTROL ||
                    v == VK_RCONTROL || v == VK_MENU || v == VK_LMENU || v == VK_RMENU;
    // Keys that type: Launchpad wants Ctrl, Alt or the Windows key with them.
    bool typing = (v >= 'A' && v <= 'Z') || (v >= '0' && v <= '9') || (v >= VK_NUMPAD0 && v <= VK_DIVIDE) ||
                  (v >= VK_OEM_1 && v <= VK_OEM_3) || (v >= VK_OEM_4 && v <= VK_OEM_8) || v == VK_OEM_102 ||
                  (v >= VK_PRIOR && v <= VK_DOWN) || v == VK_SPACE || v == VK_RETURN || v == VK_TAB ||
                  v == VK_BACK || v == VK_ESCAPE || v == VK_INSERT || v == VK_DELETE;
    if (!v || modifier || (typing && !(hk.mods & (kCtrl | kAlt | kWin)))) return {};
    return hk;
}

// ---------------------------------------------------------------- state

struct Item {
    int index = 0;
    std::wstring title, sub, icon, glyph, glyphFont, badge, suggestion, path;
    int64_t clipId = 0;  // Clipboard rows: Main.lID, or -1 open the manager, -2 its settings
    bool round = false;
};

struct ResultBlock {
    std::wstring view = L"results";
    int total = 0, top = 0, sel = -1;
    std::vector<Item> items;
};

// One row's right-click menu as the engine sent it: the plugin's own actions, and the app id
// or path the Windows menu is built from.
struct AppMenuAction {
    std::wstring title, sub;
};
struct AppMenuData {
    int row = -1;
    std::wstring aumid, path;
    std::vector<AppMenuAction> flow;
};

struct GlobalKey {
    Hotkey hk;
    std::wstring keyword;   // empty: toggle the window
    bool registered = false;  // through RegisterHotKey; otherwise the keyboard hook serves it
};

struct Layout {
    float s = 1;            // pixels per DIP
    float W = 780, H = 58;  // DIPs
    float topH = 56, listY = 0, listH = 0, listW = 0, rowH = 58;
    int rows = 0;
    bool preview = false;
    int pxX = 0, pxY = 0, pxW = 0, pxH = 0;
};

struct Surface {
    HDC dc = nullptr;
    HBITMAP bitmap = nullptr;
    HGDIOBJ old = nullptr;
    void* bits = nullptr;
    int width = 0, height = 0;
};

struct State {
    HWND msgWnd = nullptr, wnd = nullptr;
    // A quiet show draws the window without taking the keyboard (used by the test driver).
    bool quiet = false, quietNext = false;

    // Windhawk settings
    int backgroundOpacity = 40;
    bool blur = true;
    bool peekOnSpace = true;
    bool trayIcon = true;
    std::wstring fontFamily = L"FiraCode Nerd Font";  // every word Halo draws; sizes stay per place
    std::wstring fontWeight = L"Medium";
    bool trayAdded = false;
    bool menuOpen = false;   // one of Halo's styled menus has the focus; the launcher stays
    AppMenuData appMenu, appMenuPending;
    bool inAppMenu = false;
    int appMenuWant = -1;        // the row whose menu was asked for, -1 when none is wanted
    DWORD appMenuAsked = 0;
    POINT appMenuAt{};
    bool recording = false;  // a key box in the settings window listens, so Halo's keys stand down
    std::vector<HaloBridgePlugin> plugPending;

    // Engine
    bool engineReady = false;
    bool pendingShow = false;
    bool pendingKey = false;        // a keyword hotkey pressed while the engine was away
    bool keyShow = false;           // the next show comes from a shortcut: its words are not selected
    std::wstring pendingKeyword;
    DWORD pendingTick = 0;
    std::map<std::wstring, std::wstring> set, setPending;
    std::vector<HaloBridgeKey> hk, hkPending;
    std::vector<HaloBridgeShort> scPending;
    std::vector<HaloBridgeStore> storePending;
    bool hkHasOn = false;  // the engine sends an on field: it owns the open keys too
    bool inSet = false;
    ResultBlock res, resPending;
    bool inRes = false;
    std::wstring clock, date, pluginIcon;
    bool busy = false;
    DWORD busySince = 0;

    // Window
    bool visible = false;
    Layout lay;
    HMONITOR monitor = nullptr;
    DWORD shownAt = 0;
    bool animating = false;
    bool previewOn = false;
    bool movedByKeys = false;  // arrows or Tab moved the selection since the last edit
    bool caretOn = true;
    ULONGLONG caretStart = 0;  // the fade restarts from solid at every move or keystroke
    int caretShownQ = -1;      // the fade step last drawn, so the timer only redraws on a change
    // Typing cursor look (settings): the gold standard bar, see rice "Typing caret".
    bool caretGradient = true, caretBlink = true, caretBlinkReduced = false;
    UINT caretTop = 0x89b4fa, caretBottom = 0xcba6f7;
    int caretWidth = 2, caretGap = 3, caretBlinkMs = 1150;
    int hoverRow = -1;
    POINT lastMouse{-1, -1};
    bool selecting = false;

    // Query box
    std::wstring text;
    int caret = 0, anchor = 0;
    float scrollX = 0;
    std::vector<std::wstring> undo;

    // Hotkeys
    std::vector<GlobalKey> keys;
    HANDLE hookThread = nullptr;
    DWORD hookThreadId = 0;

    // Drawing
    ComPtr<ID2D1Factory> d2d;
    ComPtr<IDWriteFactory> dwrite;
    ComPtr<IWICImagingFactory> wic;
    ComPtr<ID2D1DCRenderTarget> rt;
    ComPtr<ID2D1SolidColorBrush> brush;
    ComPtr<ID2D1Layer> fadeLayer;
    ComPtr<IDWriteTextFormat> fQuery, fTitle, fSub, fClock, fHint, fPrevTitle, fPrevSub;
    ComPtr<IDWriteTextLayout> queryLayout;
    std::map<std::wstring, ComPtr<ID2D1Bitmap>> bitmaps;
    std::map<std::wstring, ComPtr<IDWriteTextFormat>> glyphFormats;
    Surface surface, faded;

    // 0.6.20 additions -----------------------------------------------------------
    // Greeting in the empty search box.
    bool greetingEnabled = true;
    std::wstring greetingName;

    // Sounds: which set plays, and its open, close and pick buffers (a WAV image in memory).
    int soundSet = 1;  // 0 Flow file, 1 Halo, 2 Glass, 3 Pebble, 4 Breeze
    bool openRise = false;  // the older rise and fade motion
    int soundVolume = 50;
    std::vector<std::vector<unsigned char>> soundBuf[4];  // [set - 1][open / close / pick]
    bool soundBuilt = false;

    // Local result modules: the mod answers its own keywords without the engine.
    int localMode = -1;  // -1 none, 0 AI agents, 1 projects, 2 clipboard, 3 media, 4 notes, 5 emoji, 6 chat
    int localSel = 0;    // row picked with the arrows, into localItems
    std::vector<Item> localItems;
    std::wstring localFilter;   // what was typed past the calling word
    std::wstring localNoteBuf;  // what Enter adds to the notes file, set when the list was built
    bool localFromKeys = false; // the arrows moved the local selection
    int localScroll = 0;

    // The AI panel: its own window, shown with a fade in place, still when done.
    HWND aiWnd = nullptr;
    bool aiOpen = false;
    bool aiClosing = false;
    DWORD aiAnimAt = 0;
    int aiHover = -1;
    int aiSel = 0;
    int aiHotRow = -1;  // row under the pointer while the panel is open, for redraws on move
    D2D1_RECT_F aiBtn{};   // the button in the search bar, window units
    bool aiBtnHover = false;
    std::vector<int> aiRows;  // indexes into the agent table the panel shows
    bool aiEnabled = true;
    std::wstring aiKeyword = L"ai";
    std::wstring aiFolder;
    std::wstring agentCmd[kAgentCount];
    bool agentHidden[kAgentCount] = {};

    // Recent projects: one scan at a time, cached, never on every keystroke.
    struct HaloProject {
        std::wstring path, name;
        FILETIME changed{};
    };
    std::vector<HaloProject> projects;
    std::mutex projectsLock;
    bool projectsScanning = false;
    DWORD projectsScannedAt = 0;
    std::vector<std::wstring> projectRoots;
    bool projectsEnabled = true;
    std::wstring projectsKeyword = L"p";
    std::wstring projectsFolders, projectsEditor = L"code";

    // Clipboard history, media controls and quick notes.
    bool clipsEnabled = true;
    std::wstring clipsKeyword = L"c";
    HWND clipTarget = nullptr;  // The window in front of Halo when it opened: where a clip pastes
    bool mediaEnabled = true;
    std::wstring mediaKeyword = L"media";
    bool notesEnabled = true;
    std::wstring notesKeyword = L"n";
    std::wstring notesFile;
    bool emojiEnabled = true;
    std::wstring emojiKeyword = L"e";

    // AI chat: the conversation stays in Halo; each ask runs on its own thread.
    struct HaloChatMsg {
        std::wstring role, text;  // "user" or "assistant", newest last
    };
    std::vector<HaloChatMsg> chatHistory;
    std::mutex chatLock;
    bool chatBusy = false;
    std::wstring chatError;
    int chatGen = 0;  // bumped on clear, so a late reply to a cleared ask drops away
    bool chatEnabled = true;
    std::wstring chatKeyword = L"chat";
    std::wstring chatBaseUrl = L"http://127.0.0.1:11434/v1";
    std::wstring chatModel, chatApiKey;
    std::wstring chatSystem = L"You are a helpful assistant. Answer briefly.";
};

[[clang::no_destroy]] State g;

std::wstring SetStr(const wchar_t* key, const wchar_t* def = L"") {
    auto it = g.set.find(key);
    return it == g.set.end() ? def : it->second;
}
int SetInt(const wchar_t* key, int def) {
    auto it = g.set.find(key);
    if (it == g.set.end() || it->second.empty()) return def;
    return (int)std::lround(_wtof(it->second.c_str()));
}
bool SetBool(const wchar_t* key, bool def) {
    auto it = g.set.find(key);
    if (it == g.set.end()) return def;
    return EqualsNoCase(it->second, L"True") || it->second == L"1";
}

// "#RRGGBB" only. False, and rgb untouched, for anything else.
bool ParseHex7(const std::wstring& text, UINT& rgb) {
    if (text.size() != 7 || text[0] != L'#') return false;
    UINT v = 0;
    for (size_t i = 1; i < 7; i++) {
        WCHAR c = text[i];
        int d = c >= L'0' && c <= L'9' ? c - L'0' : c >= L'a' && c <= L'f' ? c - L'a' + 10 : c >= L'A' && c <= L'F' ? c - L'A' + 10 : -1;
        if (d < 0) return false;
        v = v * 16 + (UINT)d;
    }
    rgb = v;
    return true;
}

// ---------------------------------------------------------------- typing cursor
//
// The gold standard bar (rice, "Typing caret"): a thin rounded bar, blue to mauve from top to
// bottom, that fades calmly (1.15 s ease-in-out: full to 18 %, gone from 50 to 68 %, full at 100 %)
// and starts solid again on every move or keystroke. Halo draws its own search box, so there is
// no system caret to hide.

void CaretRestart() {
    g.caretOn = true;
    g.caretStart = GetTickCount64();
    g.caretShownQ = -1;
}

// Whether the bar fades at all: the setting, and Windows not asking apps to hold still
// (unless the owner turned that on).
bool CaretBlinks() {
    if (!g.caretBlink) return false;
    BOOL anim = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &anim, 0);
    return anim || g.caretBlinkReduced;
}

// CSS ease-in-out, cubic-bezier(0.42, 0, 0.58, 1): progress in, eased progress out.
float CaretEase(float x) {
    x = std::clamp(x, 0.0f, 1.0f);
    float t = x;
    for (int i = 0; i < 8; i++) {  // solve bezier x(t) = x by Newton steps
        float u = 1 - t;
        float bx = 3 * u * u * t * 0.42f + 3 * u * t * t * 0.58f + t * t * t;
        float dx = 3 * u * u * 0.42f + 6 * u * t * (0.58f - 0.42f) + 3 * t * t * (1 - 0.58f);
        if (std::fabs(dx) < 1e-5f) break;
        t = std::clamp(t - (bx - x) / dx, 0.0f, 1.0f);
    }
    float u = 1 - t;
    return 3 * u * t * t + t * t * t;  // y(t) with y1 = 0, y2 = 1
}

// 0 to 1: how strongly the bar shows right now.
float HaloCaretAlpha() {
    if (!g.caretGradient) {  // The ordinary Windows cursor: on, off, at the speed set in Windows.
        const UINT ms = g.caretBlink ? GetCaretBlinkTime() : INFINITE;
        return !ms || ms == INFINITE || (GetTickCount64() - g.caretStart) / ms % 2 == 0 ? 1.0f : 0.0f;
    }
    if (!CaretBlinks()) return 1;
    ULONGLONG cycle = (ULONGLONG)std::clamp(g.caretBlinkMs, 400, 3000);
    float t = (float)((GetTickCount64() - g.caretStart) % cycle) / (float)cycle;
    if (t < 0.18f) return 1;
    if (t < 0.50f) return 1 - CaretEase((t - 0.18f) / 0.32f);
    if (t < 0.68f) return 0;
    return CaretEase((t - 0.68f) / 0.32f);
}

// A fade needs frames; a steady bar needs none.
void StartCaretTimer() {
    if (!g.wnd) return;
    SetTimer(g.wnd, kTimerCaret, !g.caretGradient || CaretBlinks() ? 40 : 1000, nullptr);
}

// ---------------------------------------------------------------- the engine, inside this process
//
// The engine (Flow Launcher's own code plus Halo.Engine.dll) runs on its own thread here,
// started through hostfxr, the same loader Flow's exe uses. Lines go both ways through two
// function pointers: the mod fills toMod, the engine fills toEngine when it starts.
// The .NET runtime cannot be started twice in one process, so "restart the engine" means:
// this process ends with kExitRestart and the launcher in windhawk.exe starts a fresh one.

constexpr int kExitRestart = 75;      // the launcher starts the process again at once
constexpr int kExitEngineDied = 76;   // the launcher starts it again, with a pause, a few times at most
constexpr int kExitCrash = 77;        // unhandled exception caught: auto-restart with backoff
constexpr int kExitHang = 78;         // UI thread freeze detected by watchdog: auto-restart with backoff
constexpr int kEngineRunning = INT_MIN;
constexpr int kMaxRecoveryTries = 4;
constexpr ULONGLONG kHealthyUptimeMs = 60000;

ULONGLONG g_processStartTick = 0;
std::atomic<bool> g_relaunched{false};
LPTOP_LEVEL_EXCEPTION_FILTER g_prevCrashFilter = nullptr;
HANDLE g_watchdogThread = nullptr;
HANDLE g_watchdogStop = nullptr;
UINT g_recoveryTestMsg = 0;

struct EngineAbi {
    void(__cdecl* toMod)(const char*, int);
    void(__cdecl* toEngine)(const char*, int);
};

struct EngineHost {
    EngineAbi abi{};
    SRWLOCK callLock = SRWLOCK_INIT;  // shared while calling into the engine, exclusive to cut the link
    std::mutex inLock;
    std::string pending;
    HANDLE thread = nullptr;
    HANDLE bye = nullptr;  // set when the engine says its last word
    std::atomic<bool> closing{false};
    std::atomic<int> exitCode{0};
    std::atomic<int> result{kEngineRunning};
    DWORD startTick = 0;
};
[[clang::no_destroy]] EngineHost g_engine;
std::atomic<bool> g_unloading{false};  // Windhawk is unloading the mod: no restart

void CutEngineLink() {
    AcquireSRWLockExclusive(&g_engine.callLock);
    __atomic_store_n(&g_engine.abi.toEngine, nullptr, __ATOMIC_RELEASE);
    ReleaseSRWLockExclusive(&g_engine.callLock);
}

// Called by the engine, on any of its threads.
void __cdecl EngineToMod(const char* data, int length) {
    auto lines = std::make_unique<std::vector<std::string>>();
    bool bye = false;
    {
        std::lock_guard<std::mutex> guard(g_engine.inLock);
        g_engine.pending.append(data, length);
        size_t start = 0, nl;
        while ((nl = g_engine.pending.find('\n', start)) != std::string::npos) {
            std::string line = g_engine.pending.substr(start, nl - start);
            if (!line.empty() && line.back() == '\r') line.pop_back();
            if (line == "restart") g_engine.exitCode = kExitRestart;
            else if (line == "bye") bye = true;
            lines->push_back(std::move(line));
            start = nl + 1;
        }
        g_engine.pending.erase(0, start);
    }
    if (!lines->empty() && g.msgWnd) {
        auto* raw = lines.release();
        if (!PostMessageW(g.msgWnd, WM_APP_LINES, 0, (LPARAM)raw)) delete raw;
    }
    if (bye) {
        // After "bye" the engine is shutting its runtime down, so nothing may call into it.
        // Its thread may never end (a plugin can leave a thread running), so "bye" is the end.
        CutEngineLink();
        SetEvent(g_engine.bye);
        if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_ENGINEDONE, 0, 0);
    }
}

bool PipeSendRaw(const std::string& line) {
    AcquireSRWLockShared(&g_engine.callLock);
    auto fn = __atomic_load_n(&g_engine.abi.toEngine, __ATOMIC_ACQUIRE);
    if (fn) {
        std::string data = line + "\n";
        fn(data.data(), (int)data.size());
    }
    ReleaseSRWLockShared(&g_engine.callLock);
    return fn != nullptr;
}

bool Send(std::initializer_list<std::wstring> fields) {
    std::string line;
    bool first = true;
    for (auto& f : fields) {
        if (!first) line += '\t';
        first = false;
        line += Escape(Utf8(f));
    }
    return PipeSendRaw(line);
}

bool Cmd(const wchar_t* name) { return Send({L"cmd", name}); }

std::wstring EngineDir() {
    PWSTR p = nullptr;
    std::wstring dir;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_LocalAppData, 0, nullptr, &p))) dir = p;
    CoTaskMemFree(p);
    return dir + L"\\HaloLauncher\\engine";
}

using HostfxrInit = int(__cdecl*)(int, const wchar_t**, const void*, void**);
using HostfxrRun = int(__cdecl*)(void*);
using HostfxrClose = int(__cdecl*)(void*);
using HostfxrErrorWriter = void(__cdecl*)(const wchar_t*);
using HostfxrSetErrorWriter = HostfxrErrorWriter(__cdecl*)(HostfxrErrorWriter);
struct HostfxrParams {
    size_t size;
    const wchar_t* hostPath;
    const wchar_t* dotnetRoot;
};

void __cdecl HostfxrError(const wchar_t* message) { Wh_Log(L"engine loader: %s", message); }

DWORD WINAPI EngineThreadProc(void*) {
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    std::wstring dir = EngineDir();
    std::wstring app = dir + L"\\Halo.Engine.dll";
    int rc = -1;
    HMODULE fx = nullptr;
    // The Rust engine, when present: a native DLL in the same folder with the same bridge
    // contract, started with one call on this thread. The .NET engine stays as the fallback,
    // so a missing or broken DLL changes nothing.
    std::wstring nativeDll = dir + L"\\halo_engine.dll";
    bool nativeRan = false;
    if (GetFileAttributesW(nativeDll.c_str()) != INVALID_FILE_ATTRIBUTES) {
        if (HMODULE ne = LoadLibraryExW(nativeDll.c_str(), nullptr, LOAD_WITH_ALTERED_SEARCH_PATH)) {
            using NativeStart = int(__cdecl*)(void*, size_t);
            if (auto start = (NativeStart)GetProcAddress(ne, "HaloEngineStart")) {
                Wh_Log(L"Native engine loading");
                Trace(L"native engine loading");
                rc = start(&g_engine.abi, sizeof(g_engine.abi));
                nativeRan = true;
            } else {
                Wh_Log(L"halo_engine.dll has no HaloEngineStart");
                FreeLibrary(ne);
            }
        } else {
            Wh_Log(L"halo_engine.dll load failed: %u", GetLastError());
        }
    }
    if (!nativeRan && GetFileAttributesW(app.c_str()) == INVALID_FILE_ATTRIBUTES) {
        Wh_Log(L"Engine not found: %s", app.c_str());
        Trace(L"engine not found: %s", app.c_str());
    } else if (!nativeRan) {
        fx = LoadLibraryExW((dir + L"\\hostfxr.dll").c_str(), nullptr, LOAD_WITH_ALTERED_SEARCH_PATH);
    }
    if (fx) {
        auto setWriter = (HostfxrSetErrorWriter)GetProcAddress(fx, "hostfxr_set_error_writer");
        auto init = (HostfxrInit)GetProcAddress(fx, "hostfxr_initialize_for_dotnet_command_line");
        auto run = (HostfxrRun)GetProcAddress(fx, "hostfxr_run_app");
        auto close = (HostfxrClose)GetProcAddress(fx, "hostfxr_close");
        if (setWriter) setWriter(HostfxrError);
        if (init && run && close) {
            std::wstring host = dir + L"\\Halo.Engine.exe";  // never run: names the app's folder for the loader
            wchar_t addr[32];
            swprintf(addr, 32, L"%llx", (unsigned long long)(uintptr_t)&g_engine.abi);
            const wchar_t* argv[] = {app.c_str(), L"--bridge", addr};
            HostfxrParams params{sizeof(params), host.c_str(), dir.c_str()};
            void* ctx = nullptr;
            rc = init(3, argv, &params, &ctx);
            if (rc >= 0 && ctx) {
                Wh_Log(L"Engine loaded in %u ms", GetTickCount() - g_engine.startTick);
                Trace(L"Engine loaded in %u ms", GetTickCount() - g_engine.startTick);
                rc = run(ctx);
                close(ctx);
            } else {
                Wh_Log(L"Engine loader refused: 0x%08X", (unsigned)rc);
                Trace(L"engine loader refused: 0x%08X", (unsigned)rc);
                if (ctx) close(ctx);
            }
        } else {
            Wh_Log(L"hostfxr.dll is missing its entry points");
        }
    } else if (GetFileAttributesW(app.c_str()) != INVALID_FILE_ATTRIBUTES) {
        Wh_Log(L"hostfxr.dll load failed: %u", GetLastError());
    }
    CutEngineLink();
    g_engine.result = rc;
    Wh_Log(L"Engine ended: %d", rc);
    Trace(L"engine exit %d", rc);
    if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_ENGINEDONE, 0, 0);
    CoUninitialize();
    return 0;
}

void StartEngine() {
    if (g_engine.thread) return;
    g_engine.bye = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_engine.abi.toMod = EngineToMod;
    g_engine.startTick = GetTickCount();
    // WPF's dispatcher and the plugins expect a main-thread sized stack.
    g_engine.thread = CreateThread(nullptr, 8u << 20, EngineThreadProc, nullptr, STACK_SIZE_PARAM_IS_A_RESERVATION,
                                   nullptr);
    if (!g_engine.thread) Wh_Log(L"Engine thread failed: %u", GetLastError());
}

// Asks the engine to save and leave, then waits a bounded time. Returns once it is gone or
// the time is up; the process exit after this stops whatever is left.
void StopEngine() {
    g_engine.closing = true;
    if (!g_engine.thread) return;
    DWORD t = GetTickCount();
    if (PipeSendRaw("exit") && WaitForSingleObject(g_engine.bye, 7000) != WAIT_OBJECT_0)
        Wh_Log(L"Engine did not say bye in 7 s");
    CutEngineLink();
    if (WaitForSingleObject(g_engine.thread, 3000) != WAIT_OBJECT_0) Wh_Log(L"Engine thread still running, leaving it");
    Wh_Log(L"Engine stopped in %u ms", GetTickCount() - t);
    Trace(L"engine stopped in %u ms", GetTickCount() - t);
}

// Ends this process so the launcher starts a fresh one: the only way to restart .NET.
void RestartProcess(int code) {
    if (!g_engine.exitCode) g_engine.exitCode = code;
    if (g.msgWnd) PostMessageW(g.msgWnd, WM_CLOSE, 0, 0);
}

// ---------------------------------------------------------------- colours and fonts

D2D1_COLOR_F Rgb(UINT rgb, float a = 1.0f) {
    return D2D1::ColorF(((rgb >> 16) & 255) / 255.0f, ((rgb >> 8) & 255) / 255.0f, (rgb & 255) / 255.0f, a);
}

// Catppuccin Mocha, as the owner's Flow theme sets it.
constexpr UINT cBase = 0x181825, cBorder = 0x313244, cAccent = 0x89b4fa, cGlyph = 0xa6adc8,
               cText = 0xcdd6f4, cSelection = 0x7496d1, cTitle = 0xbac2de, cSub = 0xa6adc8,
               cSeparator = 0x585b70, cRow = 0x313244, cSearch = 0x9399b2, cHint = 0x6c7086,
               cPreviewSub = 0x45475a, cCrust = 0x11111b, cMochaBase = 0x1e1e2e;

// Room kept round the window's content for its edge.
constexpr float kEdge = 1;

// The live window corner radius (custom-corner-radius, else Windows' 8), read once.
static float Halo_WindowRadius() {
    static float radius = [] {
        float r = 8.0f;
        HKEY key;
        if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Windhawk\\Engine\\Mods\\custom-corner-radius", 0,
                          KEY_READ | KEY_WOW64_64KEY, &key) == ERROR_SUCCESS) {
            DWORD disabled = 0, size = sizeof(disabled);
            bool off = RegQueryValueExW(key, L"Disabled", nullptr, nullptr, (BYTE*)&disabled, &size) == ERROR_SUCCESS && disabled;
            DWORD value = 0;
            size = sizeof(value);
            if (!off && RegGetValueW(key, L"Settings", L"radius", RRF_RT_REG_DWORD, nullptr, &value, &size) == ERROR_SUCCESS &&
                value > 0 && value <= 64)
                r = (float)value;
            RegCloseKey(key);
        }
        return r;
    }();
    return radius;
}

DWRITE_FONT_WEIGHT WeightOf(const std::wstring& w) {
    static const struct { const wchar_t* n; int v; } t[] = {
        {L"Thin", 100}, {L"ExtraLight", 200}, {L"UltraLight", 200}, {L"Light", 300},
        {L"Normal", 400}, {L"Regular", 400}, {L"Medium", 500}, {L"SemiBold", 600},
        {L"DemiBold", 600}, {L"Bold", 700}, {L"ExtraBold", 800}, {L"UltraBold", 800},
        {L"Black", 900}, {L"Heavy", 900}, {L"ExtraBlack", 950},
    };
    for (auto& e : t)
        if (EqualsNoCase(w, e.n)) return (DWRITE_FONT_WEIGHT)e.v;
    int n = _wtoi(w.c_str());
    return n >= 1 && n <= 999 ? (DWRITE_FONT_WEIGHT)n : DWRITE_FONT_WEIGHT_NORMAL;
}

DWRITE_FONT_STYLE StyleOf(const std::wstring& s) {
    if (EqualsNoCase(s, L"Italic")) return DWRITE_FONT_STYLE_ITALIC;
    if (EqualsNoCase(s, L"Oblique")) return DWRITE_FONT_STYLE_OBLIQUE;
    return DWRITE_FONT_STYLE_NORMAL;
}

ComPtr<IDWriteTextFormat> MakeFormat(const std::wstring& family, const std::wstring& weight,
                                     const std::wstring& style, float size, bool trim) {
    ComPtr<IDWriteTextFormat> f;
    const wchar_t* fam = family.empty() ? L"Segoe UI" : family.c_str();
    if (FAILED(g.dwrite->CreateTextFormat(fam, nullptr, WeightOf(weight), StyleOf(style),
                                          DWRITE_FONT_STRETCH_NORMAL, size, L"", &f)))
        g.dwrite->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_NORMAL,
                                   DWRITE_FONT_STYLE_NORMAL, DWRITE_FONT_STRETCH_NORMAL, size, L"", &f);
    if (f) {
        f->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
        if (trim) {
            DWRITE_TRIMMING t{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
            ComPtr<IDWriteInlineObject> sign;
            g.dwrite->CreateEllipsisTrimmingSign(f.Get(), &sign);
            f->SetTrimming(&t, sign.Get());
        }
    }
    return f;
}

void ResetFormats() {
    g.fQuery.Reset();
    g.fTitle.Reset();
    g.fSub.Reset();
    g.fClock.Reset();
    g.fHint.Reset();
    g.fPrevTitle.Reset();
    g.fPrevSub.Reset();
    g.glyphFormats.clear();
    g.queryLayout.Reset();
}

// True when Windows has the family installed. DirectWrite would quietly swap in another font.
bool FontInstalled(const std::wstring& family) {
    ComPtr<IDWriteFontCollection> fonts;
    UINT32 index = 0;
    BOOL found = FALSE;
    if (family.empty() || FAILED(g.dwrite->GetSystemFontCollection(&fonts, TRUE))) return false;
    return SUCCEEDED(fonts->FindFamilyName(family.c_str(), &index, &found)) && found;
}

void EnsureFormats() {
    if (g.fQuery) return;
    // One font for all of Halo's text (its own setting, default FiraCode Nerd Font Medium). A
    // missing family falls back to Segoe UI at the same size, never a smaller one.
    std::wstring fam = FontInstalled(g.fontFamily) ? g.fontFamily : L"Segoe UI";
    const std::wstring& wt = g.fontWeight;
    g.fQuery = MakeFormat(fam, wt, SetStr(L"QueryBoxFontStyle", L"Normal"), (float)SetInt(L"QueryBoxFontSize", 16), false);
    g.fTitle = MakeFormat(fam, wt, SetStr(L"ResultFontStyle", L"Normal"), (float)SetInt(L"ResultItemFontSize", 16), true);
    g.fSub = MakeFormat(fam, wt, SetStr(L"ResultSubFontStyle", L"Normal"), (float)SetInt(L"ResultSubItemFontSize", 13), true);
    g.fClock = MakeFormat(fam, wt, L"Normal", 14, false);
    g.fClock->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_TRAILING);
    // The Alt+number hint measures 14 on Flow's real window.
    g.fHint = MakeFormat(fam, wt, L"Normal", 14, false);
    g.fHint->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
    g.fHint->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
    g.fPrevTitle = MakeFormat(fam, wt, L"Normal", 15, false);
    g.fPrevTitle->SetWordWrapping(DWRITE_WORD_WRAPPING_WRAP);
    g.fPrevTitle->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
    g.fPrevSub = MakeFormat(fam, wt, L"Normal", 12, false);
    g.fPrevSub->SetWordWrapping(DWRITE_WORD_WRAPPING_WRAP);
    g.fPrevSub->SetLineSpacing(DWRITE_LINE_SPACING_METHOD_UNIFORM, 18, 14);
}

IDWriteTextFormat* GlyphFormat(const std::wstring& fontSpec, float size) {
    // WPF font specs look like "file:///C:/x/#Family Name" or "/Resources/#Segoe Fluent Icons".
    std::wstring family = fontSpec;
    size_t hash = family.rfind(L'#');
    if (hash != std::wstring::npos) family = family.substr(hash + 1);
    if (family.empty()) family = L"Segoe Fluent Icons";
    std::wstring key = family + L"|" + std::to_wstring((int)size);
    auto it = g.glyphFormats.find(key);
    if (it != g.glyphFormats.end()) return it->second.Get();
    auto f = MakeFormat(family, L"Normal", L"Normal", size, false);
    if (f) {
        f->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
        f->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
    }
    g.glyphFormats[key] = f;
    return f.Get();
}

// ---------------------------------------------------------------- surface and bitmaps

void FreeSurface(Surface& s) {
    if (s.dc) {
        SelectObject(s.dc, s.old);
        DeleteObject(s.bitmap);
        DeleteDC(s.dc);
    }
    s = {};
}

bool EnsureSurface(Surface& s, int width, int height) {
    if (s.dc && s.width == width && s.height == height) return true;
    FreeSurface(s);
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = width;
    bi.bmiHeader.biHeight = -height;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    s.dc = CreateCompatibleDC(nullptr);
    s.bitmap = CreateDIBSection(s.dc, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    s.bits = bits;
    if (!s.bitmap) {
        DeleteDC(s.dc);
        s = {};
        return false;
    }
    s.old = SelectObject(s.dc, s.bitmap);
    s.width = width;
    s.height = height;
    return true;
}

void ResetTarget() {
    g.bitmaps.clear();
    g.brush.Reset();
    g.fadeLayer.Reset();
    g.rt.Reset();
}

bool EnsureTarget() {
    if (g.rt) return true;
    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED), 96, 96);
    if (FAILED(g.d2d->CreateDCRenderTarget(&props, &g.rt))) return false;
    g.rt->CreateSolidColorBrush(D2D1::ColorF(0, 0, 0), &g.brush);
    g.rt->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
    return true;
}


// Windows' own apps (Terminal, Notepad, Paint) give Halo their stock logo from the package folder.
// UWP Assets Redirect Plus swaps those only inside Explorer and Start, so Halo reads that mod's icon
// theme ("package name = icon file") once and uses the theme icon first.
static std::map<std::wstring, std::wstring> g_themeIcons;
static bool g_themeRead = false;

static std::wstring ThemeLower(std::wstring s) {
    for (auto& c : s) c = (wchar_t)towlower(c);
    return s;
}

static std::wstring ThemeRegText(const wchar_t* key, const wchar_t* value) {
    wchar_t buf[512] = {};
    DWORD cb = sizeof(buf);
    if (RegGetValueW(HKEY_LOCAL_MACHINE, key, value, RRF_RT_REG_SZ, nullptr, buf, &cb) != ERROR_SUCCESS)
        return {};
    return buf;
}

static std::wstring ThemeReadFile(const std::wstring& path) {
    HANDLE f = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                           OPEN_EXISTING, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return {};
    std::string bytes;
    LARGE_INTEGER size{};
    if (GetFileSizeEx(f, &size) && size.QuadPart > 0 && size.QuadPart < (1 << 20)) {
        bytes.resize((size_t)size.QuadPart);
        DWORD got = 0;
        if (!ReadFile(f, &bytes[0], (DWORD)bytes.size(), &got, nullptr)) got = 0;
        bytes.resize(got);
    }
    CloseHandle(f);
    if (bytes.size() >= 2 && (unsigned char)bytes[0] == 0xFF && (unsigned char)bytes[1] == 0xFE)
        return std::wstring((const wchar_t*)(bytes.data() + 2), (bytes.size() - 2) / 2);
    size_t skip = bytes.rfind("\xEF\xBB\xBF", 0) == 0 ? 3 : 0;
    int n = MultiByteToWideChar(CP_UTF8, 0, bytes.data() + skip, (int)(bytes.size() - skip), nullptr, 0);
    std::wstring text(n, L'\0');
    if (n) MultiByteToWideChar(CP_UTF8, 0, bytes.data() + skip, (int)(bytes.size() - skip), &text[0], n);
    return text;
}

static void ReadIconTheme() {
    g_themeRead = true;
    // Store app icons live in Seamless Icons now (UWP Assets Redirect Plus was folded into
    // it); the old mod is still read when it is installed on its own.
    struct ThemeSource {
        const wchar_t* mod;
        const wchar_t* onValue;
        const wchar_t* themeValue;
    };
    const ThemeSource sources[] = {
        {L"local@seamless-icons", L"storeAppIcons.enabled", L"storeAppIcons.icon-theme"},
        {L"local@uwp-assets-redirect-plus", nullptr, L"icon-theme"}};
    auto regDword = [](const std::wstring& key, const wchar_t* value, DWORD fallback) -> DWORD {
        DWORD v = 0, size = sizeof(v);
        return RegGetValueW(HKEY_LOCAL_MACHINE, key.c_str(), value, RRF_RT_REG_DWORD, nullptr, &v, &size) ==
                       ERROR_SUCCESS
                   ? v
                   : fallback;
    };
    auto regText = [](const std::wstring& key, const wchar_t* value) -> std::wstring {
        wchar_t buf[512] = {};
        DWORD size = sizeof(buf);
        if (RegGetValueW(HKEY_LOCAL_MACHINE, key.c_str(), value, RRF_RT_REG_SZ, nullptr, buf, &size) !=
            ERROR_SUCCESS)
            return std::wstring();
        return std::wstring(buf);
    };
    std::wstring themeMod, themeKey, theme;
    for (const auto& src : sources) {
        std::wstring key = std::wstring(L"SOFTWARE\\Windhawk\\Engine\\Mods\\") + src.mod;
        HKEY k = nullptr;
        if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, key.c_str(), 0, KEY_READ, &k) != ERROR_SUCCESS) continue;
        RegCloseKey(k);
        if (regDword(key, L"Disabled", 0)) continue;
        if (src.onValue && !regDword(key + L"\\Settings", src.onValue, 1)) continue;
        themeMod = src.mod;
        themeKey = key;
        theme = regText(key + L"\\Settings", src.themeValue);
        break;
    }
    if (themeMod.empty()) return;
    std::replace(theme.begin(), theme.end(), L'/', L'\\');
    // Mod storage folders sit side by side; ours tells where the theme mod's is.
    std::vector<std::wstring> roots;
    wchar_t own[MAX_PATH * 2] = {};
    if (Wh_GetModStoragePath(own, ARRAYSIZE(own))) {
        std::wstring r = own;
        while (!r.empty() && (r.back() == L'\\' || r.back() == L'/')) r.pop_back();
        size_t cut = r.find_last_of(L"\\/");
        if (cut != std::wstring::npos) roots.push_back(r.substr(0, cut));
    }
    roots.push_back(L"C:\\ProgramData\\Windhawk\\Engine\\ModsWritable\\mod-storage");
    // Seamless Icons' own app icons (NanaZip) sit outside the theme file and win over it,
    // the same order Seamless Icons uses. Applied when this reader returns.
    struct AppIconsLast {
        std::vector<std::pair<std::wstring, std::wstring>> icons;
        ~AppIconsLast() {
            for (auto& p : icons) g_themeIcons[p.first] = p.second;
        }
    } appIconsLast;
    if (themeMod == L"local@seamless-icons" && regDword(themeKey + L"\\Settings", L"appIcons.enabled", 0) &&
        regDword(themeKey + L"\\Settings", L"appIcons.nanaZip", 0)) {
        for (auto& r : roots) {
            std::wstring ico = r + L"\\local@seamless-icons\\app-icons\\NanaZip-Mocha.ico";
            if (GetFileAttributesW(ico.c_str()) != INVALID_FILE_ATTRIBUTES) {
                appIconsLast.icons.push_back({L"40174mourinaruto.nanazip", ico});
                break;
            }
        }
    }
    std::wstring dir, text;
    for (auto& r : roots) {
        if (theme.empty()) break;
        dir = r + L"\\" + themeMod + L"\\icon-themes\\" + theme;
        text = ThemeReadFile(dir + L"\\theme.ini");
        if (!text.empty()) break;
    }
    if (text.empty()) return;
    auto trim = [](const std::wstring& s) {
        size_t a = s.find_first_not_of(L" \t\r\n");
        size_t b = s.find_last_not_of(L" \t\r\n");
        return a == std::wstring::npos ? std::wstring() : s.substr(a, b - a + 1);
    };
    std::wstring section;
    size_t pos = 0;
    while (pos <= text.size()) {
        size_t e = text.find(L'\n', pos);
        if (e == std::wstring::npos) e = text.size();
        std::wstring line = trim(text.substr(pos, e - pos));
        pos = e + 1;
        if (line.empty() || line[0] == L';' || line[0] == L'#') continue;
        if (line[0] == L'[') {
            section = ThemeLower(trim(line.substr(1, line.find(L']') - 1)));
            continue;
        }
        size_t eq = line.find(L'=');
        if (eq == std::wstring::npos) continue;
        std::wstring key = ThemeLower(trim(line.substr(0, eq)));
        std::wstring val = trim(line.substr(eq + 1));
        if (val.rfind(L".\\", 0) == 0 || val.rfind(L"./", 0) == 0) val = dir + L"\\" + val.substr(2);
        // Only whole packages with an .ico; "Package|folder" entries cover one part of a package.
        if ((section == L"windows-apps" || section == L"system-apps") && key.find(L'|') == std::wstring::npos &&
            val.size() > 4 && _wcsicmp(val.c_str() + val.size() - 4, L".ico") == 0)
            g_themeIcons[key] = val;
    }
}

// The package name of a program inside a WindowsApps package folder
// (...\WindowsApps\Microsoft.WindowsTerminal_1.2.3.0_x64__8wekyb3d8bbwe\WindowsTerminal.exe).
static std::wstring ThemePackageOf(const std::wstring& exe) {
    std::wstring l = ThemeLower(exe);
    const std::wstring wa = L"\\windowsapps\\";
    size_t at = l.find(wa);
    if (at == std::wstring::npos) return L"";
    std::wstring rest = l.substr(at + wa.size());
    size_t us = rest.find(L'_'), sl = rest.find(L'\\');
    if (us == std::wstring::npos || (sl != std::wstring::npos && sl < us)) return L"";
    return rest.substr(0, us);
}


// The theme icon for a logo inside a WindowsApps package folder or a shell:AppsFolder\<aumid> name.
static std::wstring ThemeFileFor(const std::wstring& path) {
    std::wstring pkg = ThemePackageOf(path);
    if (pkg.empty()) {
        std::wstring l = ThemeLower(path);
        const std::wstring apps = L"shell:appsfolder\\";
        if (l.rfind(apps, 0) == 0) {
            size_t us = l.find(L'_', apps.size());
            if (us != std::wstring::npos) pkg = l.substr(apps.size(), us - apps.size());
        }
    }
    if (pkg.empty()) return {};
    if (!g_themeRead) ReadIconTheme();
    auto it = g_themeIcons.find(pkg);
    return it == g_themeIcons.end() ? std::wstring() : it->second;
}

ID2D1Bitmap* LoadBitmap(const std::wstring& path, float targetDip) {
    if (path.empty() || !g.rt) return nullptr;
    auto it = g.bitmaps.find(path);
    if (it != g.bitmaps.end()) return it->second.Get();
    if (g.bitmaps.size() > 400) g.bitmaps.clear();
    ComPtr<ID2D1Bitmap> bmp;
    ComPtr<IWICBitmapDecoder> dec;
    std::wstring themed = ThemeFileFor(path);
    const std::wstring& file = themed.empty() ? path : themed;
    // Decode at about the size it is drawn at: an icon's biggest frame can be 16x the row it
    // lands in, and hundreds of those stay resident in the drawing engine's pools.
    UINT targetPx = (UINT)std::clamp(targetDip > 0 ? targetDip * 2.0f : 128.0f, 32.0f, 256.0f);
    if (SUCCEEDED(g.wic->CreateDecoderFromFilename(file.c_str(), nullptr, GENERIC_READ,
                                                   WICDecodeMetadataCacheOnDemand, &dec))) {
        // An .ico holds several sizes: take the smallest frame that still covers the draw
        // size, so a 256 px icon drawn at 32 px does not carry 16x the pixels.
        UINT frames = 0, best = 0, bestW = 0;
        if (SUCCEEDED(dec->GetFrameCount(&frames)) && frames > 1) {
            for (UINT i = 0; i < frames; i++) {
                ComPtr<IWICBitmapFrameDecode> f;
                UINT w = 0, h = 0;
                if (SUCCEEDED(dec->GetFrame(i, &f)) && SUCCEEDED(f->GetSize(&w, &h)) && w > bestW) {
                    bestW = w;
                    best = i;
                }
            }
            for (UINT i = 0; i < frames; i++) {
                ComPtr<IWICBitmapFrameDecode> f;
                UINT w = 0, h = 0;
                if (SUCCEEDED(dec->GetFrame(i, &f)) && SUCCEEDED(f->GetSize(&w, &h)) &&
                    w >= targetPx && w < bestW) {
                    bestW = w;
                    best = i;
                }
            }
        }
        ComPtr<IWICBitmapFrameDecode> frame;
        ComPtr<IWICFormatConverter> conv;
        if (SUCCEEDED(dec->GetFrame(best, &frame)) && SUCCEEDED(g.wic->CreateFormatConverter(&conv)) &&
            SUCCEEDED(conv->Initialize(frame.Get(), GUID_WICPixelFormat32bppPBGRA, WICBitmapDitherTypeNone,
                                       nullptr, 0, WICBitmapPaletteTypeMedianCut))) {
            UINT fw = 0, fh = 0;
            frame->GetSize(&fw, &fh);
            UINT m = fw > fh ? fw : fh;
            UINT tw = fw, th = fh;
            if (m > targetPx + targetPx / 2 && m > 0) {  // a single huge frame scales down too
                tw = fw * targetPx / m;
                th = fh * targetPx / m;
                if (!tw) tw = 1;
                if (!th) th = 1;
            }
            ComPtr<IWICBitmapScaler> scl;
            if ((tw != fw || th != fh) && SUCCEEDED(g.wic->CreateBitmapScaler(&scl)) &&
                SUCCEEDED(scl->Initialize(conv.Get(), tw, th, WICBitmapInterpolationModeFant)))
                g.rt->CreateBitmapFromWicBitmap(scl.Get(), nullptr, &bmp);
            else
                g.rt->CreateBitmapFromWicBitmap(conv.Get(), nullptr, &bmp);
        }
    }
    g.bitmaps[path] = bmp;  // a failed load is remembered too, so it is not retried every frame
    return bmp.Get();
}

// ---------------------------------------------------------------- glass

// The launcher grid's own material, the same as every Seamless settings window: accent
// acrylic with an almost clear tint (state 4, flags 2, 0x012E1E1E) so only the blur shows,
// blur-behind over the whole window and the frame extended. The page paints Mocha crust
// over it. The system backdrop (DWMSBT_TRANSIENTWINDOW) read as a light grey slab and went
// flat when the window lost focus; this one stays dark and the same either way. Windows
// rounds the window and draws its shadow, so nothing of ours sticks out past the corners.
struct HaloAccentPolicy { int state, flags, abgr, animation; };
struct HaloCompositionData { DWORD attribute; void* data; SIZE_T size; };

void ApplyBackdrop() {
    if (!g.wnd) return;
    BOOL on = TRUE;
    DwmSetWindowAttribute(g.wnd, 20, &on, sizeof(on));  // dark
    DwmSetWindowAttribute(g.wnd, 3, &on, sizeof(on));   // no open and close zoom, Halo fades itself
    UINT corner = 2;                                    // round
    DwmSetWindowAttribute(g.wnd, 33, &corner, sizeof(corner));
    int backdrop = 1;  // DWMSBT_NONE: never the system's light acrylic
    DwmSetWindowAttribute(g.wnd, 38, &backdrop, sizeof(backdrop));
    using SetComposition_t = BOOL(WINAPI*)(HWND, HaloCompositionData*);
    static auto setComposition =
        (SetComposition_t)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    DWM_BLURBEHIND bb{};
    if (g.blur) {
        bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
        bb.fEnable = TRUE;
        bb.hRgnBlur = CreateRectRgn(0, 0, -1, -1);
        DwmEnableBlurBehindWindow(g.wnd, &bb);
        if (bb.hRgnBlur) DeleteObject(bb.hRgnBlur);
        if (setComposition) {
            HaloAccentPolicy off{0, 0, 0, 0};
            HaloCompositionData offData{19, &off, sizeof(off)};
            setComposition(g.wnd, &offData);  // a repeat of the same accent is ignored once the blur drops
            HaloAccentPolicy policy{4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, (int)0x012E1E1E, 0};  // as the launcher grid
            HaloCompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
            setComposition(g.wnd, &data);
        }
    } else {
        if (setComposition) {
            HaloAccentPolicy policy{0, 0, 0, 0};
            HaloCompositionData data{19, &policy, sizeof(policy)};
            setComposition(g.wnd, &data);
        }
        bb.dwFlags = DWM_BB_ENABLE;
        bb.fEnable = FALSE;
        DwmEnableBlurBehindWindow(g.wnd, &bb);
    }
    MARGINS sheet{-1, -1, -1, -1};
    DwmExtendFrameIntoClientArea(g.wnd, &sheet);
}

// ---------------------------------------------------------------- layout

float AnimLength() {
    if (!SetBool(L"UseAnimation", true)) return 0;
    BOOL move = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &move, 0);
    if (!move) return 0;  // Windows animations are off: Halo goes still too
    // The shared motion switch and speed every DavidHiFi app follows, read at most once
    // a second. Missing means on, at normal speed.
    static DWORD readAt = 0;
    static bool motionOn = true;
    static float motionScale = 1;
    DWORD now = GetTickCount();
    if (!readAt || now - readAt > 1000) {
        readAt = now ? now : 1;
        motionOn = true;
        motionScale = 1;
        HKEY k;
        if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\Motion", 0, KEY_READ, &k) == ERROR_SUCCESS) {
            DWORD type = 0, v = 0, n = sizeof(v);
            if (RegQueryValueExW(k, L"Enabled", nullptr, &type, (BYTE*)&v, &n) == ERROR_SUCCESS && type == REG_DWORD)
                motionOn = v != 0;
            wchar_t buf[32] = L"";
            n = sizeof(buf) - sizeof(wchar_t);
            if (RegQueryValueExW(k, L"Speed", nullptr, &type, (BYTE*)buf, &n) == ERROR_SUCCESS) {
                if (type == REG_DWORD) {
                    motionScale = std::clamp((float)*(DWORD*)buf, 25.0f, 400.0f) / 100.0f;
                } else if (type == REG_SZ) {
                    std::wstring s = buf;
                    motionScale = EqualsNoCase(s, L"veryQuick") ? 0.5f
                                : EqualsNoCase(s, L"quick")     ? 0.75f
                                : EqualsNoCase(s, L"relaxed")   ? 1.5f
                                : EqualsNoCase(s, L"slow")      ? 2.0f
                                                                : 1.0f;
                }
            }
            RegCloseKey(k);
        }
    }
    if (!motionOn) return 0;
    std::wstring speed = SetStr(L"AnimationSpeed", L"Medium");
    if (EqualsNoCase(speed, L"Slow")) return 560;
    if (EqualsNoCase(speed, L"Fast")) return 160;
    if (EqualsNoCase(speed, L"Custom")) return (float)SetInt(L"CustomAnimationLength", 360);
    return 360 * motionScale;  // the default speed is the shared one
}

// The softer landing the open and close use: fast at first, then it settles.
float EaseQuint(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    float u = 1 - t;
    return 1 - u * u * u * u * u;
}

float EaseQuintIn(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    return t * t * t * t * t;
}

// Eases out and passes the end by a hair before it settles, for Halo's own open.
float EaseSettle(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    const float c1 = 1.1f, c3 = c1 + 1;
    float u = t - 1;
    return 1 + c3 * u * u * u + c1 * u * u;
}

float EaseCubicIn(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    return t * t * t;
}

float EaseCircle(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    if (t < 0.5f) return (1 - std::sqrt(1 - 4 * t * t)) / 2;
    float u = -2 * t + 2;
    return (std::sqrt(1 - u * u) + 1) / 2;
}

HMONITOR PickMonitor() {
    std::wstring screen = SetStr(L"SearchWindowScreen", L"Primary");
    if (EqualsNoCase(screen, L"Cursor")) {
        POINT p;
        GetCursorPos(&p);
        return MonitorFromPoint(p, MONITOR_DEFAULTTOPRIMARY);
    }
    if (EqualsNoCase(screen, L"Focus")) {
        HWND fg = GetForegroundWindow();
        if (fg) return MonitorFromWindow(fg, MONITOR_DEFAULTTOPRIMARY);
    }
    POINT zero{0, 0};
    return MonitorFromPoint(zero, MONITOR_DEFAULTTOPRIMARY);
}

float MonitorScale(HMONITOR mon) {
    using Fn = HRESULT(WINAPI*)(HMONITOR, int, UINT*, UINT*);
    static auto fn = (Fn)GetProcAddress(LoadLibraryW(L"shcore.dll"), "GetDpiForMonitor");
    UINT dx = 96, dy = 96;
    if (fn) fn(mon, 0, &dx, &dy);
    return dx / 96.0f;
}

void ComputeLayout() {
    Layout& L = g.lay;
    if (!g.monitor) g.monitor = PickMonitor();
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(g.monitor, &mi);
    L.s = MonitorScale(g.monitor);
    // Layout numbers are the content inside the thin edge, as in Flow: its window is
    // WindowSize wide and the edge takes one unit from every side.
    float outerW = (float)std::max(300, SetInt(L"WindowSize", 780));
    L.W = outerW - 2 * kEdge;
    float qh = (float)SetInt(L"WindowHeightSize", 42);
    L.topH = 7 + qh + 7;
    L.rowH = (float)SetInt(L"ItemHeightSize", 58);
    int maxRows = std::max(1, SetInt(L"MaxResultsToShow", 5));
    int n = (int)g.res.items.size();
    // Flow's "KeepMaxResults" only locks resizing by dragging; the list still shrinks to its rows.
    L.rows = std::min(n, maxRows);
    L.preview = g.previewOn && n > 0;
    L.listY = L.topH + 1;
    L.listH = L.rows ? 10 + L.rows * L.rowH + 10 : 0;
    if (L.preview) L.listH = std::max(L.listH, 380.0f);
    // With the preview open the list and the preview share the width 1 : 0.85, with a
    // 20 wide divider strip between them and at least 244 for the preview.
    L.listW = L.W;
    if (L.preview) L.listW = std::max(80.0f, std::min(std::floor((L.W - 20) / 1.85f), L.W - 20 - 244));
    L.H = L.topH + (L.rows ? 1 + L.listH : 0);

    float waW = (mi.rcWork.right - mi.rcWork.left) / L.s, waH = (mi.rcWork.bottom - mi.rcWork.top) / L.s;
    float left = (waW - outerW) / 2, top = (waH - qh) / 4;
    std::wstring align = SetStr(L"SearchWindowAlign", L"Center");
    if (EqualsNoCase(align, L"CenterTop")) top = 10;
    else if (EqualsNoCase(align, L"LeftTop")) { left = 10; top = 10; }
    else if (EqualsNoCase(align, L"RightTop")) { left = waW - outerW - 10; top = 10; }
    else if (EqualsNoCase(align, L"Custom")) {
        left += SetInt(L"CustomWindowLeft", 0);
        top += SetInt(L"CustomWindowTop", 0);
    }
    L.pxW = (int)std::lround(outerW * L.s);
    L.pxH = (int)std::lround((L.H + 2 * kEdge) * L.s);
    L.pxX = mi.rcWork.left + (int)std::lround(left * L.s);
    L.pxY = mi.rcWork.top + (int)std::lround(top * L.s);
}

// ---------------------------------------------------------------- query box

float QueryLeft() { return 22; }
float QueryRight() { return g.lay.W - (g.aiEnabled ? 116 : 50); }

// ---------------------------------------------------------------- greeting

// The empty search box greets by the time of day. The name is the setting, then the
// Windows account's display name, then the user name. The account name is read once.
std::wstring GreetingName() {
    if (!g.greetingName.empty()) return g.greetingName;
    static std::wstring cached;
    static bool tried = false;
    if (!tried) {
        tried = true;
        // secur32 is loaded by hand, so the mod needs no extra link library. The name
        // format 3 is the account's display name.
        using Fn = BOOLEAN(WINAPI*)(int, LPWSTR, PULONG);
        if (auto fn = (Fn)GetProcAddress(LoadLibraryW(L"secur32.dll"), "GetUserNameExW")) {
            ULONG n = 0;
            if (!fn(3, nullptr, &n) && GetLastError() == ERROR_MORE_DATA && n > 1) {
                std::wstring buf(n, L'\0');
                if (fn(3, buf.data(), &n)) {
                    buf.resize(wcsnlen(buf.c_str(), n));
                    cached = buf;
                }
            }
        }
        if (cached.empty()) {
            wchar_t user[256]{};
            ULONG n = 256;
            if (GetUserNameW(user, &n)) cached = user;
        }
    }
    return cached;
}

std::wstring GreetingText() {
    SYSTEMTIME st;
    GetLocalTime(&st);
    const wchar_t* part = st.wHour >= 5 && st.wHour < 12 ? L"Good morning"
                          : st.wHour < 17 ? L"Good afternoon"
                          : st.wHour < 21 ? L"Good evening"
                                          : L"Good night";
    std::wstring name = GreetingName();
    return name.empty() ? std::wstring(part) : std::wstring(part) + L", " + name;
}

void BuildQueryLayout() {
    EnsureFormats();
    g.queryLayout.Reset();
    g.dwrite->CreateTextLayout(g.text.c_str(), (UINT32)g.text.size(), g.fQuery.Get(), 100000,
                               g.lay.topH, &g.queryLayout);
}

float CaretX(int pos) {
    if (!g.queryLayout) BuildQueryLayout();
    if (!g.queryLayout) return 0;
    FLOAT x = 0, y = 0;
    DWRITE_HIT_TEST_METRICS m{};
    g.queryLayout->HitTestTextPosition((UINT32)std::clamp(pos, 0, (int)g.text.size()), FALSE, &x, &y, &m);
    return x;
}

void KeepCaretVisible() {
    float width = QueryRight() - QueryLeft();
    float x = CaretX(g.caret);
    float room = 2 + (float)(g.caretGap + g.caretWidth);  // the bar sits its gap past the last letter
    if (x - g.scrollX > width - room) g.scrollX = x - width + room;
    if (x - g.scrollX < 0) g.scrollX = x;
    if (g.scrollX < 0) g.scrollX = 0;
}

int HitQuery(float dipX) {
    if (!g.queryLayout) BuildQueryLayout();
    if (!g.queryLayout) return 0;
    BOOL trailing = FALSE, inside = FALSE;
    DWRITE_HIT_TEST_METRICS m{};
    g.queryLayout->HitTestPoint(dipX - QueryLeft() + g.scrollX, 5, &trailing, &inside, &m);
    return std::clamp((int)m.textPosition + (trailing ? 1 : 0), 0, (int)g.text.size());
}

void Render();

// The first open used to pay for every lazy thing the draw needs: the text formats, the
// render target, the drawing surface. On a cold start that ran to seconds between the key
// press and the window (0.5.5's first open sat 10 s in there, and a second press in the
// meantime made it flash open and closed). The draw tools are built here instead, while
// the engine starts, so the first open draws like every later one.
void WarmRender() {
    if (!g.wnd || g.visible) return;
    EnsureFormats();
    ComputeLayout();
    Layout& L = g.lay;
    EnsureSurface(g.surface, L.pxW, L.pxH);
    EnsureTarget();
    Trace(L"draw tools warmed");
}

void TextChanged(bool notify) {
    g.queryLayout.Reset();
    g.caret = std::clamp(g.caret, 0, (int)g.text.size());
    g.anchor = std::clamp(g.anchor, 0, (int)g.text.size());
    KeepCaretVisible();
    g.movedByKeys = false;
    LocalQueryChanged();
    if (notify) Send({L"q", g.text});
    CaretRestart();
    if (g.visible) {
        StartCaretTimer();
        Render();
    }
}

void PushUndo() {
    if (g.undo.empty() || g.undo.back() != g.text) {
        g.undo.push_back(g.text);
        if (g.undo.size() > 60) g.undo.erase(g.undo.begin());
    }
}

bool HasSelection() { return g.caret != g.anchor; }

void DeleteSelection() {
    int a = std::min(g.caret, g.anchor), b = std::max(g.caret, g.anchor);
    g.text.erase(a, b - a);
    g.caret = g.anchor = a;
}

void InsertText(const std::wstring& s) {
    PushUndo();
    if (HasSelection()) DeleteSelection();
    std::wstring clean;
    for (wchar_t c : s)
        if (c >= 32 && c != 127) clean += c;
        else if (c == L'\t' || c == L'\n') clean += L' ';
    g.text.insert(g.caret, clean);
    g.caret += (int)clean.size();
    g.anchor = g.caret;
    TextChanged(true);
}

int WordLeft(int p) {
    while (p > 0 && iswspace(g.text[p - 1])) p--;
    while (p > 0 && !iswspace(g.text[p - 1])) p--;
    return p;
}
int WordRight(int p) {
    int n = (int)g.text.size();
    while (p < n && !iswspace(g.text[p])) p++;
    while (p < n && iswspace(g.text[p])) p++;
    return p;
}

void MoveCaret(int pos, bool extend) {
    g.caret = std::clamp(pos, 0, (int)g.text.size());
    if (!extend) g.anchor = g.caret;
    KeepCaretVisible();
    CaretRestart();
    Render();
}

void CopySelection(bool cut) {
    if (!HasSelection()) return;
    int a = std::min(g.caret, g.anchor), b = std::max(g.caret, g.anchor);
    std::wstring s = g.text.substr(a, b - a);
    if (OpenClipboard(g.wnd)) {
        EmptyClipboard();
        HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, (s.size() + 1) * sizeof(wchar_t));
        if (h) {
            memcpy(GlobalLock(h), s.c_str(), (s.size() + 1) * sizeof(wchar_t));
            GlobalUnlock(h);
            if (!SetClipboardData(CF_UNICODETEXT, h)) GlobalFree(h);
        }
        CloseClipboard();
    }
    if (cut) {
        PushUndo();
        DeleteSelection();
        TextChanged(true);
    }
}

void Paste() {
    if (!OpenClipboard(g.wnd)) return;
    std::wstring s;
    if (HANDLE h = GetClipboardData(CF_UNICODETEXT)) {
        if (auto* p = (const wchar_t*)GlobalLock(h)) {
            s = p;
            GlobalUnlock(h);
        }
    }
    CloseClipboard();
    if (!s.empty()) InsertText(s);
}

// ---------------------------------------------------------------- drawing

void FillRound(D2D1_RECT_F r, float radius, D2D1_COLOR_F c) {
    g.brush->SetColor(c);
    g.rt->FillRoundedRectangle(D2D1::RoundedRect(r, radius, radius), g.brush.Get());
}

// Our hover and focus colours: blue #89B4FA to mauve #CBA6F7, left to right (or top to
// bottom), at the given strength.
ComPtr<ID2D1LinearGradientBrush> MochaGradient(D2D1_RECT_F r, float alpha, bool vertical = false) {
    ComPtr<ID2D1GradientStopCollection> stops;
    D2D1_GRADIENT_STOP s[2] = {{0, Rgb(0x89b4fa, alpha)}, {1, Rgb(0xcba6f7, alpha)}};
    g.rt->CreateGradientStopCollection(s, 2, &stops);
    ComPtr<ID2D1LinearGradientBrush> b;
    if (stops)
        g.rt->CreateLinearGradientBrush(
            D2D1::LinearGradientBrushProperties(D2D1::Point2F(r.left, r.top),
                                                vertical ? D2D1::Point2F(r.left, r.bottom) : D2D1::Point2F(r.right, r.top)),
            stops.Get(), &b);
    return b;
}

// The selected row: the 2px blue to mauve edge every Seamless card hovers to, no fill.
void FillSelection(D2D1_RECT_F r, float radius) {
    D2D1_RECT_F in = D2D1::RectF(r.left + 1, r.top + 1, r.right - 1, r.bottom - 1);
    if (auto ring = MochaGradient(r, 1.0f))
        g.rt->DrawRoundedRectangle(D2D1::RoundedRect(in, radius - 1, radius - 1), ring.Get(), 2);
}

void DrawStr(const std::wstring& s, IDWriteTextFormat* f, D2D1_RECT_F r, D2D1_COLOR_F c) {
    if (s.empty() || !f) return;
    g.brush->SetColor(c);
    g.rt->DrawText(s.c_str(), (UINT32)s.size(), f, r, g.brush.Get(), D2D1_DRAW_TEXT_OPTIONS_CLIP);
}

float LineHeight(IDWriteTextFormat* f) {
    ComPtr<IDWriteTextLayout> l;
    DWRITE_TEXT_METRICS m{};
    if (f && SUCCEEDED(g.dwrite->CreateTextLayout(L"Ag", 2, f, 1000, 1000, &l))) l->GetMetrics(&m);
    return m.height;
}

const Item* SelectedItem() {
    if (g.localMode >= 0) return nullptr;  // the local lists have no preview
    for (auto& it : g.res.items)
        if (it.index == g.res.sel) return &it;
    return nullptr;
}

float TextHeight(const std::wstring& s, IDWriteTextFormat* f, float width) {
    ComPtr<IDWriteTextLayout> l;
    DWRITE_TEXT_METRICS m{};
    if (!s.empty() && f && SUCCEEDED(g.dwrite->CreateTextLayout(s.c_str(), (UINT32)s.size(), f, width, 10000, &l)))
        l->GetMetrics(&m);
    return m.height;
}

// How far the first letter's ink starts right of where its box starts (a letter's own side
// room), so the gap is measured to what you see. 0 to 4.
float FirstInkOffset(const std::wstring& s) {
    if (s.empty() || !g.fQuery) return 0;
    ComPtr<IDWriteTextLayout> l;
    DWRITE_OVERHANG_METRICS om{};
    if (FAILED(g.dwrite->CreateTextLayout(s.c_str(), 1, g.fQuery.Get(), 1000, 1000, &l)) ||
        FAILED(l->GetOverhangMetrics(&om)))
        return 0;
    return std::clamp(-om.left, 0.0f, 4.0f);
}

// A space's width in the search font, for centring the cursor inside a space.
float QuerySpaceWidth() {
    static IDWriteTextFormat* cachedFor = nullptr;
    static float cached = 0;
    if (cachedFor != g.fQuery.Get() || cached <= 0) {
        cachedFor = g.fQuery.Get();
        cached = 0;
        ComPtr<IDWriteTextLayout> l;
        DWRITE_TEXT_METRICS m{};
        if (g.fQuery && SUCCEEDED(g.dwrite->CreateTextLayout(L" ", 1, g.fQuery.Get(), 1000, 1000, &l)) &&
            SUCCEEDED(l->GetMetrics(&m)))
            cached = m.widthIncludingTrailingWhitespace;
    }
    return cached;
}

// Cap height of the search font in DIPs, for centring the bar on the capital letters.
float QueryCapHeight() {
    float fs = g.fQuery ? g.fQuery->GetFontSize() : 16;
    float cap = fs * 0.7f;
    if (!g.fQuery) return cap;
    ComPtr<IDWriteFontCollection> fc;
    WCHAR fam[100] = L"";
    UINT32 idx = 0;
    BOOL has = FALSE;
    ComPtr<IDWriteFontFamily> ff;
    ComPtr<IDWriteFont> font;
    g.fQuery->GetFontCollection(&fc);
    g.fQuery->GetFontFamilyName(fam, 100);
    if (fc && SUCCEEDED(fc->FindFamilyName(fam, &idx, &has)) && has && SUCCEEDED(fc->GetFontFamily(idx, &ff)) &&
        SUCCEEDED(ff->GetFirstMatchingFont(g.fQuery->GetFontWeight(), g.fQuery->GetFontStretch(),
                                           g.fQuery->GetFontStyle(), &font))) {
        DWRITE_FONT_METRICS fm{};
        font->GetMetrics(&fm);
        if (fm.capHeight > 0 && fm.designUnitsPerEm > 0) cap = fm.capHeight * fs / fm.designUnitsPerEm;
    }
    return cap;
}

// The typing cursor: where it sits, then the bar itself. Spots (all measured to the letters'
// ink, with the gap setting): before the first letter or the hint text, centred on the
// boundary inside a word, centred inside a space, the gap past the last letter. textY and
// lineH are the search line's top and height. Hidden while text is selected, when the window
// is not the one in front, or at the dark end of the fade.
void DrawQueryCaret(float textY, float lineH, const std::wstring& hint) {
    if (HasSelection() || GetForegroundWindow() != g.wnd) return;
    float alpha = HaloCaretAlpha();
    g.caretShownQ = (int)std::lround(alpha * 32);
    if (alpha < 0.01f) return;
    const float w = (float)g.caretWidth, gap = g.caretGradient ? (float)g.caretGap : 0.0f, s = g.lay.s;
    float origin = QueryLeft() - g.scrollX;
    float left;
    if (g.text.empty()) {
        // In front of the hint, which stays where it is; with no hint, where the first letter will go.
        left = (hint.empty() ? QueryLeft() : QueryLeft() + 5 + FirstInkOffset(hint)) - gap - w;
    } else {
        float x = origin + CaretX(g.caret);
        wchar_t prev = g.caret > 0 ? g.text[g.caret - 1] : 0;
        wchar_t next = g.caret < (int)g.text.size() ? g.text[g.caret] : 0;
        // A space can be narrower than gap + bar: next to one the bar centres in it.
        float sp = std::clamp((QuerySpaceWidth() - w) / 2, 0.0f, gap);
        if (!prev) left = x + FirstInkOffset(g.text) - gap - w;
        else if (iswspace(prev)) left = x - sp - w;
        else if (next && !iswspace(next)) left = x - w / 2;
        else if (next) left = x + sp;
        else left = x + gap;
    }
    left = std::round(left * s) / s;
    // 1.3 x the font size, centred on the capitals, never taller than the line.
    float fs = g.fQuery ? g.fQuery->GetFontSize() : 16;
    float h = std::min(std::round(fs * 1.3f), lineH);
    float baseline = lineH * 0.78f;
    if (g.queryLayout) {
        DWRITE_LINE_METRICS lm[2]{};
        UINT32 n = 0;
        if (SUCCEEDED(g.queryLayout->GetLineMetrics(lm, 2, &n)) && n > 0 && lm[0].baseline > 0) baseline = lm[0].baseline;
    }
    float top = textY + baseline - QueryCapHeight() / 2 - h / 2;
    top = std::clamp(top, textY, std::max(textY, textY + lineH - h));
    top = std::round(top * s) / s;
    D2D1_RECT_F bar = D2D1::RectF(left, top, left + w, top + h);
    D2D1_ROUNDED_RECT rr = D2D1::RoundedRect(bar, w / 2, w / 2);
    // The bar may sit in the margin left of the text, so it gets its own clip.
    g.rt->PushAxisAlignedClip(D2D1::RectF(std::min(16.0f, left - 1), textY - 2, QueryRight() + gap + w, textY + lineH + 2),
                              D2D1_ANTIALIAS_MODE_ALIASED);
    ComPtr<ID2D1LinearGradientBrush> grad;
    if (g.caretGradient) {
        ComPtr<ID2D1GradientStopCollection> stops;
        D2D1_GRADIENT_STOP gs[2] = {{0, Rgb(g.caretTop)}, {1, Rgb(g.caretBottom)}};
        if (SUCCEEDED(g.rt->CreateGradientStopCollection(gs, 2, &stops)) && stops)
            g.rt->CreateLinearGradientBrush(
                D2D1::LinearGradientBrushProperties(D2D1::Point2F(left, top), D2D1::Point2F(left, top + h)),
                stops.Get(), &grad);
    }
    if (grad) {
        grad->SetOpacity(alpha);
        g.rt->FillRoundedRectangle(rr, grad.Get());
    } else if (!g.caretGradient) {
        // Plain system-style caret: a square 1px bar in the text colour, no rounding.
        g.brush->SetColor(Rgb(g.caretTop, alpha));
        g.rt->FillRectangle(bar, g.brush.Get());
    } else {
        // Solid fallback: the top colour.
        g.brush->SetColor(Rgb(g.caretTop, alpha));
        g.rt->FillRoundedRectangle(rr, g.brush.Get());
    }
    g.rt->PopAxisAlignedClip();
}

// Flow's own magnifier (its shape is a ring with a round-ended handle in a 24 unit box).
// Drawn in the house blue to mauve gradient, like every other Halo glyph.
void DrawSearchIcon(float x, float y, D2D1_COLOR_F c) {
    g.brush->SetColor(c);
    ComPtr<ID2D1LinearGradientBrush> grad = MochaGradient(D2D1::RectF(x + 2, y + 2, x + 22, y + 22), c.a);
    ID2D1Brush* b = grad ? static_cast<ID2D1Brush*>(grad.Get()) : static_cast<ID2D1Brush*>(g.brush.Get());
    g.rt->DrawEllipse(D2D1::Ellipse(D2D1::Point2F(x + 8.94f, y + 8.92f), 6.05f, 6.05f), b, 1.66f);
    g.rt->DrawLine(D2D1::Point2F(x + 13.3f, y + 13.3f), D2D1::Point2F(x + 21.0f, y + 21.0f), b, 1.93f);
    g.rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(x + 21.0f, y + 21.0f), 0.96f, 0.96f), b);
}

void DrawIcon(const Item& it, D2D1_RECT_F box, UINT glyphColor, float glyphSize) {
    bool glyphs = SetBool(L"UseGlyphIcons", true);
    if (glyphs && !it.glyph.empty()) {
        DrawStr(it.glyph, GlyphFormat(it.glyphFont, glyphSize), box, Rgb(glyphColor));
        return;
    }
    ID2D1Bitmap* bmp = LoadBitmap(it.icon, box.right - box.left);
    if (bmp) {
        if (it.round) {
            ComPtr<ID2D1EllipseGeometry> geo;
            float rx = (box.right - box.left) / 2, ry = (box.bottom - box.top) / 2;
            g.d2d->CreateEllipseGeometry(D2D1::Ellipse(D2D1::Point2F(box.left + rx, box.top + ry), rx, ry), &geo);
            g.rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), geo.Get()), nullptr);
            g.rt->DrawBitmap(bmp, box, 1, D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
            g.rt->PopLayer();
        } else {
            g.rt->DrawBitmap(bmp, box, 1, D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
        }
    }
    if (SetBool(L"ShowBadges", false) && !it.badge.empty()) {
        if (ID2D1Bitmap* badge = LoadBitmap(it.badge, (box.right - box.left) * 0.6f)) {
            float size = (box.right - box.left) * 0.6f;
            g.rt->DrawBitmap(badge, D2D1::RectF(box.right - size + 4, box.bottom - size + 4, box.right + 4, box.bottom + 4),
                             1, D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
        }
    }
}

// Copies the drawn frame into the window. The window is glass, so the alpha of every
// pixel is kept and Windows blends it over the blur.
void Present(float alpha) {
    Layout& L = g.lay;
    RECT now{};
    GetWindowRect(g.wnd, &now);
    if (now.left != L.pxX || now.top != L.pxY || now.right - now.left != L.pxW || now.bottom - now.top != L.pxH) {
        // While it is on screen (results arriving grow it, most of all on the first open after
        // a start, when the list begins empty) the old picture is kept and the new one copied
        // in right after a frame was shown, so Windows never shows a blank window between them.
        bool onScreen = IsWindowVisible(g.wnd);
        if (onScreen) DwmFlush();
        SetWindowPos(g.wnd, nullptr, L.pxX, L.pxY, L.pxW, L.pxH,
                     SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOREDRAW | (onScreen ? 0 : SWP_NOCOPYBITS));
    }
    HDC from = g.surface.dc;
    int a = (int)std::lround(255 * std::clamp(alpha, 0.0f, 1.0f));
    if (a < 255 && EnsureSurface(g.faded, L.pxW, L.pxH)) {
        auto* in = (const BYTE*)g.surface.bits;
        auto* out = (BYTE*)g.faded.bits;
        size_t bytes = (size_t)L.pxW * L.pxH * 4;
        for (size_t i = 0; i < bytes; i++) out[i] = (BYTE)((in[i] * a + 127) / 255);
        from = g.faded.dc;
    }
    GdiFlush();
    if (HDC dc = GetDC(g.wnd)) {
        BitBlt(dc, 0, 0, L.pxW, L.pxH, from, 0, 0, SRCCOPY);
        ReleaseDC(g.wnd, dc);
    }
}

void Render() {
    if (!g.visible || !g.wnd) return;
    ComputeLayout();
    Layout& L = g.lay;
    if (!EnsureSurface(g.surface, L.pxW, L.pxH) || !EnsureTarget()) return;
    EnsureFormats();
    RECT rc{0, 0, L.pxW, L.pxH};
    if (FAILED(g.rt->BindDC(g.surface.dc, &rc))) return;

    float animLen = AnimLength();
    float elapsed = (float)(GetTickCount() - g.shownAt);
    // Closing runs its own clock: it mirrors the open, a little quicker, then hides.
    bool closing = g_closeAnim;
    float closeLen = animLen * 2 / 3;
    if (closing && closeLen <= 0) {
        FinishHideLauncher();
        return;
    }
    float closeT = closing ? std::clamp((float)(GetTickCount() - g_closeAt) / closeLen, 0.0f, 1.0f) : 0;
    if (closing && closeT >= 1) {
        FinishHideLauncher();
        return;
    }
    float t = animLen > 0 && !closing ? EaseQuint(elapsed / animLen) : 1;
    float fade = animLen > 0 && !closing ? EaseQuint(elapsed / (animLen * 2 / 3)) : closing ? 1 - EaseQuint(closeT) : 1;
    g.animating = !closing && animLen > 0 && elapsed < animLen;
    float openT = animLen > 0 && !closing ? std::clamp(elapsed / animLen, 0.0f, 1.0f) : 1;
    float grow, rise, reveal = 1, glow = 0;
    if (g.openRise) {
        // The older motion: the contents rise 8 and grow from 98% to full, easing out.
        // On the way out they fall 8 and shrink the same way, easing in.
        grow = closing ? 1 - 0.02f * EaseQuintIn(closeT) : 0.98f + 0.02f * EaseQuint(openT);
        rise = closing ? EaseQuintIn(closeT) * 8 : (1 - EaseQuint(openT)) * 8;
    } else {
        // Halo's own: the contents widen out from the middle (a reveal from 72% of the
        // width) and settle from 96% to full, passing it by a hair. The edge glows blue
        // to mauve and cools back to grey. Closing narrows and shrinks, easing in.
        grow = closing ? 1 - 0.03f * EaseCubicIn(closeT) : 0.96f + 0.04f * EaseSettle(openT);
        reveal = closing ? 1 - 0.18f * EaseCubicIn(closeT) : 0.72f + 0.28f * EaseQuint(openT);
        glow = closing ? 0 : (animLen > 0 ? 1 - EaseQuint(openT) : 0);
        if (closing) fade = 1 - EaseCubicIn(closeT);
        rise = 0;
    }

    g.rt->BeginDraw();
    g.rt->SetTransform(D2D1::Matrix3x2F::Scale(L.s, L.s));
    g.rt->Clear(D2D1::ColorF(0, 0, 0, 0));

    // Window: the tint over the glass, then a 2px edge drawn inside on Windows' own corner
    // curve, so the corners never clip it.
    float px = 1 / L.s;
    // Glass: Mocha base laid flat over the blur, 40% like Explorer's frosted glass (crust
    // read too dark next to it, 2026-11-26). Without blur: solid Mocha base.
    float outerW = L.W + 2 * kEdge, outerH = L.H + 2 * kEdge;
    g.brush->SetColor(g.blur ? Rgb(cMochaBase, g.backgroundOpacity / 100.0f) : Rgb(cMochaBase));
    g.rt->FillRectangle(D2D1::RectF(0, 0, outerW, outerH), g.brush.Get());
    {
        const float er = std::max(0.0f, Halo_WindowRadius() - 1);
        D2D1_ROUNDED_RECT edge = D2D1::RoundedRect(D2D1::RectF(1, 1, outerW - 1, outerH - 1), er, er);
        g.brush->SetColor(Rgb(cPreviewSub));
        g.rt->DrawRoundedRectangle(edge, g.brush.Get(), 2);
        if (glow > 0.01f)  // Halo's open: the edge lights blue to mauve, then cools to grey
            if (auto gb = MochaGradient(D2D1::RectF(0, 0, outerW, outerH), glow))
                g.rt->DrawRoundedRectangle(edge, gb.Get(), 2);
    }
    // The glass is whole from the first frame; only what sits on it fades in. Fading the tint
    // too showed the bare blur and a flat brown slab for the first frames of every open.
    bool fadeOn = (fade < 1 || reveal < 1) && (g.fadeLayer || SUCCEEDED(g.rt->CreateLayer(&g.fadeLayer)));
    ComPtr<ID2D1LinearGradientBrush> revealMask;
    if (fadeOn && reveal < 1) {
        // Opaque in the middle, soft at both ends, as wide as the reveal says.
        float half = outerW * reveal / 2, soft = std::max(24.0f, outerW * 0.08f);
        float x0 = outerW / 2 - half - soft, x1 = outerW / 2 + half + soft;
        float a = soft / (x1 - x0);
        D2D1_GRADIENT_STOP ms[4] = {{0, D2D1::ColorF(0, 0, 0, 0)}, {a, D2D1::ColorF(0, 0, 0, 1)},
                                    {1 - a, D2D1::ColorF(0, 0, 0, 1)}, {1, D2D1::ColorF(0, 0, 0, 0)}};
        ComPtr<ID2D1GradientStopCollection> mc;
        if (SUCCEEDED(g.rt->CreateGradientStopCollection(ms, 4, &mc)))
            g.rt->CreateLinearGradientBrush(
                D2D1::LinearGradientBrushProperties(D2D1::Point2F(x0, 0), D2D1::Point2F(x1, 0)), mc.Get(), &revealMask);
    }
    if (fadeOn)
        g.rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), nullptr, D2D1_ANTIALIAS_MODE_PER_PRIMITIVE,
                                              D2D1::IdentityMatrix(), fade, revealMask.Get()),
                        g.fadeLayer.Get());
    // Everything below is laid out inside the edge. The grow and the rise wrap the whole
    // body around its centre; the glass tint and the edge stay whole.
    D2D1_POINT_2F wc = D2D1::Point2F((L.W / 2 + kEdge) * L.s, (L.H / 2 + kEdge) * L.s);
    g.rt->SetTransform(D2D1::Matrix3x2F::Scale(grow, grow, wc) *
                       D2D1::Matrix3x2F::Translation(kEdge, kEdge + rise) * D2D1::Matrix3x2F::Scale(L.s, L.s));

    // The top bar holds still and fades in place (query, clock, magnifier, AI button): no
    // icon rides the grow, so nothing drifts or drops while the dock opens and closes.
    D2D1_MATRIX_3X2_F grown;
    g.rt->GetTransform(&grown);
    g.rt->SetTransform(D2D1::Matrix3x2F::Scale(L.s, L.s));

    // Query box.
    float qTop = 7, qBottom = L.topH - 7;
    if (!g.queryLayout) BuildQueryLayout();
    DWRITE_TEXT_METRICS qm{};
    if (g.queryLayout) g.queryLayout->GetMetrics(&qm);
    float lineH = qm.height > 0 ? qm.height : LineHeight(g.fQuery.Get());
    float textY = qTop + ((qBottom - qTop) - lineH) / 2;
    g.rt->PushAxisAlignedClip(D2D1::RectF(16, qTop, QueryRight(), qBottom), D2D1_ANTIALIAS_MODE_ALIASED);
    const Item* selItem = SelectedItem();
    if (selItem && !g.text.empty() && g.res.view == L"results" && g.scrollX == 0 &&
        selItem->suggestion.size() > g.text.size() &&
        _wcsnicmp(selItem->suggestion.c_str(), g.text.c_str(), g.text.size()) == 0) {
        std::wstring sug = g.text + selItem->suggestion.substr(g.text.size());
        DrawStr(sug, g.fQuery.Get(), D2D1::RectF(QueryLeft(), textY, 100000, textY + lineH + 4), Rgb(cGlyph));
    }
    std::wstring caretHint;
    if (g.text.empty() && SetBool(L"ShowPlaceholder", true)) {
        std::wstring& hint = caretHint;
        if (g.greetingEnabled) hint = GreetingText();
        if (hint.empty()) {
            hint = SetStr(L"PlaceholderText");
            if (hint.empty()) hint = L"Type here to search";
        }
        DrawStr(hint, g.fQuery.Get(), D2D1::RectF(QueryLeft() + 5, textY, QueryRight(), textY + lineH + 4), Rgb(cHint));
    }
    if (g.queryLayout) {
        if (HasSelection()) {
            float a = CaretX(std::min(g.caret, g.anchor)), b = CaretX(std::max(g.caret, g.anchor));
            g.brush->SetColor(Rgb(cSelection));
            g.rt->FillRectangle(D2D1::RectF(QueryLeft() + a - g.scrollX, textY, QueryLeft() + b - g.scrollX,
                                            textY + lineH), g.brush.Get());
        }
        g.brush->SetColor(Rgb(cText));
        g.rt->DrawTextLayout(D2D1::Point2F(QueryLeft() - g.scrollX, textY), g.queryLayout.Get(), g.brush.Get());
    }
    g.rt->PopAxisAlignedClip();
    DrawQueryCaret(textY, lineH, caretHint);

    // Clock and date, only while the box is empty. The AI button takes the right end,
    // so the clock steps left while it is on.
    bool useClock = SetBool(L"UseClock", true), useDate = SetBool(L"UseDate", true);
    if (g.text.empty() && (useClock || useDate)) {
        // Stacked, right edge 54 from the side; the lower line carries 3 below it.
        float right = g.aiEnabled ? AiButtonRect().left - 12 : L.W - 52;
        // Centred by the ink, not the line box: from the top of the capitals on the
        // first line to the baseline of the last, on the bar's middle line.
        float h = LineHeight(g.fClock.Get());
        int lines = (useClock && useDate) ? 2 : 1;
        float capTop = h * 0.22f, base = h * 0.78f;  // replaced by the font's own numbers below
        {
            ComPtr<IDWriteFontCollection> fc;
            g.fClock->GetFontCollection(&fc);
            WCHAR fam[100] = L"";
            g.fClock->GetFontFamilyName(fam, 100);
            UINT32 idx = 0;
            BOOL has = FALSE;
            ComPtr<IDWriteFontFamily> ff;
            ComPtr<IDWriteFont> font;
            if (fc && SUCCEEDED(fc->FindFamilyName(fam, &idx, &has)) && has && SUCCEEDED(fc->GetFontFamily(idx, &ff)) &&
                SUCCEEDED(ff->GetFirstMatchingFont(g.fClock->GetFontWeight(), g.fClock->GetFontStretch(),
                                                   g.fClock->GetFontStyle(), &font))) {
                DWRITE_FONT_METRICS fm{};
                font->GetMetrics(&fm);
                float em = g.fClock->GetFontSize() / fm.designUnitsPerEm;
                base = fm.ascent * em;
                capTop = (fm.ascent - fm.capHeight) * em;
            }
        }
        float inkH = (lines - 1) * h + base - capTop;
        float y = (L.topH - inkH) / 2 - capTop;
        D2D1_COLOR_F c = Rgb(cGlyph, t);
        if (useClock) {
            DrawStr(g.clock, g.fClock.Get(), D2D1::RectF(right - 300, y, right, y + h + 2), c);
            y += h;
        }
        if (useDate) DrawStr(g.date, g.fClock.Get(), D2D1::RectF(right - 300, y, right, y + h + 2), c);
    }

    // Keep the active module icon and magnifier in the far-right slot.
    float iconCenterX = L.W - 24;
    float iconCenterY = L.topH / 2;
    if (ID2D1Bitmap* pico = LoadBitmap(g.pluginIcon, 32)) {
        g.rt->DrawBitmap(pico, D2D1::RectF(iconCenterX - 16, iconCenterY - 16,
                                          iconCenterX + 16, iconCenterY + 16), t,
                         D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
    } else {
        DrawSearchIcon(iconCenterX - 12.4f, iconCenterY - 12.4f, Rgb(cSearch, t));
    }

    // The AI button, left of the search icon: a pill with the little robot. Hover or
    // an open panel lights it with the blue to mauve gradient and a 2 edge around it.
    if (g.aiEnabled) {
        D2D1_RECT_F b = AiButtonRect();
        float cx = (b.left + b.right) / 2, cy = (b.top + b.bottom) / 2;
        bool lit = g.aiBtnHover || g.aiOpen;
        // A dark pill like every other button: base fill, a 2 edge drawn inside, grey at
        // rest and blue to mauve while lit. The fill stays dark (owner, 2026-11-29).
        float r = (b.right - b.left) / 2;
        D2D1_RECT_F in = D2D1::RectF(b.left + 1, b.top + 1, b.right - 1, b.bottom - 1);
        g.brush->SetColor(Rgb(cMochaBase, 0.9f * t));
        g.rt->FillRoundedRectangle(D2D1::RoundedRect(b, r, r), g.brush.Get());
        if (lit) {
            if (auto gb = MochaGradient(b, t))
                g.rt->DrawRoundedRectangle(D2D1::RoundedRect(in, r - 1, r - 1), gb.Get(), 2);
        } else {
            g.brush->SetColor(Rgb(cPreviewSub, t));
            g.rt->DrawRoundedRectangle(D2D1::RoundedRect(in, r - 1, r - 1), g.brush.Get(), 2);
        }
        // The robot, centred on its own ink so it sits dead centre in the pill, always in
        // the blue to mauve gradient like the magnifier beside it. Hover lights the edge.
        float alpha = t;
        ComPtr<ID2D1TransformedGeometry> bot;
        D2D1_MATRIX_3X2_F bm;
        if (SvgFit(g.d2d.Get(), kRobotPath, true, b, 18, bot, bm)) {
            ComPtr<ID2D1LinearGradientBrush> grad = MochaGradient(b, alpha);
            g.brush->SetColor(Rgb(cGlyph, alpha));
            g.rt->FillGeometry(bot.Get(), grad ? (ID2D1Brush*)grad.Get() : (ID2D1Brush*)g.brush.Get());
        }
    }
    g.rt->SetTransform(grown);

    if (L.rows) {
        g.brush->SetColor(Rgb(cSeparator));
        g.rt->FillRectangle(D2D1::RectF(0, L.topH, L.W, L.topH + 2), g.brush.Get());
    }

    // Busy line.
    if (g.busy) {
        float phase = (float)((GetTickCount() - g.busySince) % 1600) / 1600.0f;
        float x = -100 + phase * (L.W + 100);
        g.rt->PushAxisAlignedClip(D2D1::RectF(12, L.topH - 2, L.W - 12, L.topH + 1), D2D1_ANTIALIAS_MODE_ALIASED);
        g.brush->SetColor(Rgb(cAccent));
        g.rt->FillRectangle(D2D1::RectF(x, L.topH - 2, x + 100, L.topH), g.brush.Get());
        g.rt->PopAxisAlignedClip();
    }

    // Results. The local lists (Halo's own modules) answer through their own items.
    if (L.rows) {
        float titleH = LineHeight(g.fTitle.Get()), subH = LineHeight(g.fSub.Get());
        bool hints = SetBool(L"ShowOpenResultHotkey", true) && g.res.view == L"results" && g.localMode < 0;
        std::wstring hintMod = SetStr(L"OpenResultModifiers", L"Alt");
        float y = L.listY + 10;
        g.rt->PushAxisAlignedClip(D2D1::RectF(0, L.listY, L.listW, L.listY + L.listH), D2D1_ANTIALIAS_MODE_ALIASED);
        int shown = 0;
        std::vector<Item>& items = g.localMode >= 0 ? g.localItems : g.res.items;
        int sel = g.localMode >= 0 ? g.localSel : g.res.sel;
        int skip = g.localMode >= 0 ? g.localScroll : 0;
        for (int i = skip; i < (int)items.size(); i++) {
            Item& it = items[i];
            if (shown >= (L.preview ? (int)((L.listH - 20) / L.rowH) : L.rows)) break;
            bool selected = it.index == sel;
            float left = 10, right = L.listW - 10;
            if (selected) {
                FillSelection(D2D1::RectF(left, y, right, y + L.rowH), 8);
                D2D1_RECT_F bullet = D2D1::RectF(left + 5, y + (L.rowH - 30) / 2, left + 8, y + (L.rowH + 30) / 2);
                if (auto bb = MochaGradient(bullet, 1.0f, true))
                    g.rt->FillRoundedRectangle(D2D1::RoundedRect(bullet, 1.5f, 1.5f), bb.Get());
            }
            // The icon is centred in the 47 left of the 60 wide image area after the 4 wide
            // bullet and a 9 gap, then pulled 2 to the left, which lands on a half unit.
            float iconCx = left + 4 + 9 + (60 - 4 - 9) / 2.0f - 1;
            DrawIcon(it, D2D1::RectF(iconCx - 16, y + (L.rowH - 32) / 2, iconCx + 16, y + (L.rowH + 32) / 2),
                     selected ? cText : cGlyph, 25);
            float textLeft = left + 60 + 6, textRight = right - 10;
            if (hints && it.index < 10) {
                std::wstring label = hintMod + L"+" + std::to_wstring((it.index + 1) % 10);
                ComPtr<IDWriteTextLayout> hl;
                DWRITE_TEXT_METRICS hm{};
                if (SUCCEEDED(g.dwrite->CreateTextLayout(label.c_str(), (UINT32)label.size(), g.fHint.Get(), 200, 30, &hl))) {
                    hl->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
                    hl->GetMetrics(&hm);
                }
                float bw = hm.width + 12, bh = hm.height + 8;
                D2D1_RECT_F badge = D2D1::RectF(right - 10 - 12 - bw, y + (L.rowH - bh) / 2, right - 10 - 12,
                                                y + (L.rowH + bh) / 2);
                // Edge only: a grey fill here showed as a lighter patch on the glass.
                g.brush->SetColor(Rgb(cBorder));
                g.rt->DrawRoundedRectangle(D2D1::RoundedRect(D2D1::RectF(badge.left + 1, badge.top + 1, badge.right - 1, badge.bottom - 1), 4, 4), g.brush.Get(), 2);
                DrawStr(label, g.fHint.Get(), badge, Rgb(selected ? cAccent : cHint));
                textRight = badge.left - 12;
            }
            if (it.sub.empty()) {
                DrawStr(it.title, g.fTitle.Get(), D2D1::RectF(textLeft, y + (L.rowH - titleH) / 2, textRight,
                                                               y + (L.rowH + titleH) / 2 + 2), Rgb(selected ? cText : cTitle));
            } else {
                float pairTop = y + (L.rowH - (titleH + 2 + subH)) / 2;
                DrawStr(it.title, g.fTitle.Get(), D2D1::RectF(textLeft, pairTop, textRight, pairTop + titleH + 1),
                        Rgb(selected ? cText : cTitle));
                DrawStr(it.sub, g.fSub.Get(), D2D1::RectF(textLeft, pairTop + titleH + 2, textRight,
                                                           pairTop + titleH + 2 + subH + 1), Rgb(selected ? cTitle : cSub));
            }
            y += L.rowH;
            shown++;
        }
        g.rt->PopAxisAlignedClip();

        // Scrollbar thumb.
        int page = std::max(1, shown);
        if (g.localMode >= 0) {
            int total = (int)items.size(), top = g.localScroll;
            if (total > page) {
                float track = L.listH - 20, th = std::max(24.0f, track * page / total);
                float ty = L.listY + 10 + (track - th) * top / std::max(1, total - page);
                D2D1_RECT_F thumb = D2D1::RectF(L.listW - 6, ty, L.listW - 2, ty + th);
                if (auto tb = MochaGradient(thumb, 1.0f, true))
                    g.rt->FillRoundedRectangle(D2D1::RoundedRect(thumb, 2, 2), tb.Get());
            }
        } else if (g.res.total > page) {
            float track = L.listH - 20, th = std::max(24.0f, track * page / g.res.total);
            float ty = L.listY + 10 + (track - th) * g.res.top / std::max(1, g.res.total - page);
            D2D1_RECT_F thumb = D2D1::RectF(L.listW - 6, ty, L.listW - 2, ty + th);
            if (auto tb = MochaGradient(thumb, 1.0f, true))  // every scrollbar thumb is the blue to mauve gradient
                g.rt->FillRoundedRectangle(D2D1::RoundedRect(thumb, 2, 2), tb.Get());
        }

        // Preview pane, with Flow's spacing: a divider line 5 past the list, then the
        // big icon 16 down, the title 6 below it, a line and the details.
        if (L.preview) {
            float pl = L.listW + 20, pr = L.W - 10, bottom = L.listY + L.listH - 5;
            g.brush->SetColor(Rgb(cBorder));
            g.rt->FillRectangle(D2D1::RectF(L.listW + 5, L.listY, L.listW + 7, L.listY + L.listH), g.brush.Get());
            if (selItem) {
                g.rt->PushAxisAlignedClip(D2D1::RectF(pl, L.listY, pr, bottom), D2D1_ANTIALIAS_MODE_ALIASED);
                float cx = (pl + pr) / 2, py = L.listY + 16;
                DrawIcon(*selItem, D2D1::RectF(cx - 48, py, cx + 48, py + 96), cAccent, 90);
                py += 96 + 6;
                float titleBlock = TextHeight(selItem->title, g.fPrevTitle.Get(), pr - pl);
                DrawStr(selItem->title, g.fPrevTitle.Get(), D2D1::RectF(pl, py, pr, py + titleBlock + 2), Rgb(cAccent));
                py += titleBlock + 16;
                if (!selItem->sub.empty()) {
                    py += 15;
                    g.brush->SetColor(Rgb(cSeparator));
                    g.rt->FillRectangle(D2D1::RectF(pl, py, pr - 5, py + 2), g.brush.Get());
                    py += 1 + 5 + 6;
                    DrawStr(selItem->sub, g.fPrevSub.Get(), D2D1::RectF(pl + 5, py, pr, bottom - 10), Rgb(cSub));
                }
                g.rt->PopAxisAlignedClip();
            }
        }
    }

    if (fadeOn) g.rt->PopLayer();
    g.rt->SetTransform(D2D1::Matrix3x2F::Identity());
    if (g.rt->EndDraw() == D2DERR_RECREATE_TARGET) {
        ResetTarget();
        return;
    }
    Present(1);
    bool needFrames = g.animating || g.busy || g_closeAnim;
    if (needFrames) SetTimer(g.wnd, kTimerFrame, 12, nullptr);
    else KillTimer(g.wnd, kTimerFrame);
}

// ---------------------------------------------------------------- show and hide

void ForceForeground(HWND w) {
    SetForegroundWindow(w);
    if (GetForegroundWindow() == w) return;
    // A tap of an unused key makes this process the last one to get input.
    INPUT in[2]{};
    in[0].type = in[1].type = INPUT_KEYBOARD;
    in[0].ki.wVk = in[1].ki.wVk = 0xE8;
    in[1].ki.dwFlags = KEYEVENTF_KEYUP;
    SendInput(2, in, sizeof(INPUT));
    SetForegroundWindow(w);
    if (GetForegroundWindow() == w) return;
    DWORD otherPid = 0;
    DWORD other = GetWindowThreadProcessId(GetForegroundWindow(), &otherPid), me = GetCurrentThreadId();
    // Never attach input queues across processes: a hung or modal foreign thread deadlocks our UI thread.
    if (other && other != me && otherPid == GetCurrentProcessId()) {
        if (AttachThreadInput(me, other, TRUE)) {
            BringWindowToTop(w);
            SetForegroundWindow(w);
            AttachThreadInput(me, other, FALSE);
        }
    }
}

// ---------------------------------------------------------------- sounds
// Three sound sets made here at startup into buffers in memory, so nothing ships as a file.
// Every tone keeps a soft attack, fades in and out at both ends and peaks near -12 dBFS,
// well clear of clipping.

constexpr int kSoundRate = 44100;

struct HaloTone {
    float hz = 0;        // frequency of the note
    float at = 0;        // when it starts, in seconds
    float len = 0;       // how long it may ring, in seconds
    float gain = 1;      // relative loudness against the other tones of the sound
    float attack = 0.006f;  // seconds to swell in, a few ms keeps it soft without a click
    float decay = 0.2f;  // seconds for the ring to die to about a third, like a struck bell
    float detune = 0;    // a second voice this many hertz off, for a warm shimmer
};

struct HaloSoundDef {
    const wchar_t* name;
    std::vector<HaloTone> open, close, pick;
    float tail = 0.04f;  // seconds of fade out at the very end of the whole sound
};

const HaloSoundDef kSoundDefs[] = {
    {L"Halo",
     // Halo's own: a soft rising fifth, D to A, with a faint octave shimmer on top.
     {{587.33f, 0.000f, 0.40f, 0.85f, 0.006f, 0.16f, 0.9f},
      {880.00f, 0.070f, 0.48f, 1.00f, 0.006f, 0.20f, 1.1f},
      {1760.00f, 0.075f, 0.30f, 0.12f, 0.008f, 0.10f}},
     // Closing turns it round, quieter and shorter: A down to D.
     {{880.00f, 0.000f, 0.26f, 0.70f, 0.005f, 0.09f, 1.1f},
      {587.33f, 0.055f, 0.32f, 0.80f, 0.005f, 0.12f, 0.9f}},
     // A pick is one light touch on the top note.
     {{1318.51f, 0.000f, 0.16f, 0.70f, 0.004f, 0.05f, 1.2f}},
     0.04f},
    {L"Glass",
     // A soft high chime: two bright notes and a long gentle tail.
     {{1318.51f, 0.00f, 0.90f, 1.00f, 0.006f, 0.35f},
      {1975.53f, 0.02f, 0.75f, 0.45f, 0.008f, 0.28f},
      {2637.02f, 0.04f, 0.55f, 0.18f, 0.010f, 0.18f}},
     {{880.00f, 0.00f, 0.45f, 1.00f, 0.006f, 0.16f},
      {1318.51f, 0.02f, 0.35f, 0.40f, 0.008f, 0.12f}},
     {{1760.00f, 0.00f, 0.22f, 1.00f, 0.005f, 0.07f}},
     0.08f},
    {L"Pebble",
     // A short rounded low tap, like a marimba bar.
     {{261.63f, 0.00f, 0.28f, 1.00f, 0.004f, 0.09f},
      {523.25f, 0.00f, 0.16f, 0.30f, 0.004f, 0.05f},
      {392.00f, 0.005f, 0.20f, 0.22f, 0.005f, 0.06f}},
     {{196.00f, 0.00f, 0.24f, 1.00f, 0.004f, 0.08f},
      {392.00f, 0.00f, 0.12f, 0.28f, 0.004f, 0.04f}},
     {{329.63f, 0.00f, 0.14f, 1.00f, 0.004f, 0.04f}},
     0.04f},
    {L"Breeze",
     // An airy two note rising pad, very soft.
     {{392.00f, 0.00f, 0.42f, 1.00f, 0.030f, 0.25f, 1.5f},
      {523.25f, 0.10f, 0.46f, 0.80f, 0.030f, 0.28f, 1.8f},
      {784.00f, 0.10f, 0.34f, 0.22f, 0.030f, 0.18f, 2.0f}},
     {{392.00f, 0.00f, 0.30f, 1.00f, 0.025f, 0.15f, 1.5f},
      {329.63f, 0.06f, 0.30f, 0.60f, 0.025f, 0.15f, 1.6f}},
     {{587.33f, 0.00f, 0.20f, 1.00f, 0.020f, 0.08f, 1.5f}},
     0.06f},
};
constexpr int kSoundSets = (int)(sizeof(kSoundDefs) / sizeof(kSoundDefs[0]));

// Turns one sound into a 16 bit mono WAV image in memory. Every voice swells in over a
// few ms and rings down like a struck bell, the whole sound fades at the end, and the
// peak lands near -12 dBFS.
void Halo_SoundBuild(int set) {
    const HaloSoundDef& def = kSoundDefs[set - 1];
    g.soundBuf[set - 1].resize(3);
    const std::vector<HaloTone>* kinds[3] = {&def.open, &def.close, &def.pick};
    const float peak = 0.251f;  // about -12 dBFS
    const float twoPi = 6.28318531f;
    for (int k = 0; k < 3; k++) {
        float total = 0;
        for (auto& t : *kinds[k]) total = std::max(total, t.at + t.len);
        total += def.tail;
        int samples = (int)(total * kSoundRate);
        std::vector<unsigned char>& wav = g.soundBuf[set - 1][k];
        wav.clear();
        if (samples <= 0) continue;
        std::vector<float> mix((size_t)samples, 0.0f);
        for (auto& t : *kinds[k]) {
            int start = (int)(t.at * kSoundRate);
            int n = (int)(t.len * kSoundRate);
            for (int i = 0; i < n && start + i < samples; i++) {
                float x = (float)i / kSoundRate;
                float env = x < t.attack ? x / t.attack : expf(-(x - t.attack) / std::max(t.decay, 0.01f));
                float rel = t.len - x;
                if (rel < 0.03f) env *= std::max(0.0f, rel / 0.03f);  // no click at the cut
                float v = sinf(twoPi * t.hz * x) + 0.06f * sinf(twoPi * 2 * t.hz * x) +
                          (t.detune > 0 ? 0.35f * sinf(twoPi * (t.hz + t.detune) * x) : 0);
                mix[(size_t)start + i] += v * t.gain * env;
            }
        }
        float top = 0;
        for (float v : mix) top = std::max(top, fabsf(v));
        float norm = top > 0 ? peak / top : 0;
        int fadeIn = std::max(1, std::min(samples, (int)(0.004f * kSoundRate)));
        int fadeOut = std::max(1, std::min(samples, (int)(def.tail * kSoundRate)));
        auto put32 = [&wav](UINT32 v) {
            for (int i = 0; i < 4; i++) wav.push_back((unsigned char)((v >> (8 * i)) & 0xFF));
        };
        auto put16 = [&wav](UINT16 v) {
            wav.push_back((unsigned char)(v & 0xFF));
            wav.push_back((unsigned char)(v >> 8));
        };
        auto tag = [&wav](const char* s) { wav.insert(wav.end(), s, s + 4); };
        UINT32 dataLen = (UINT32)samples * 2;
        wav.reserve(44 + (size_t)dataLen);
        tag("RIFF"); put32(36 + dataLen); tag("WAVE");
        tag("fmt "); put32(16); put16(1); put16(1); put32(kSoundRate); put32(kSoundRate * 2); put16(2); put16(16);
        tag("data"); put32(dataLen);
        for (int i = 0; i < samples; i++) {
            float env = 1;
            if (i < fadeIn) env = (float)i / fadeIn;
            if (i >= samples - fadeOut) env *= (float)(samples - i) / fadeOut;
            float f = std::clamp(mix[(size_t)i] * norm * env, -1.0f, 1.0f);
            put16((UINT16)(INT16)std::lround(f * 32767.0f));
        }
    }
}

void SoundInit() {
    if (g.soundBuilt) return;
    g.soundBuilt = true;
    // Only the chosen set is built. All four used to be held in memory and three never played.
    if (g.soundSet >= 1 && g.soundSet <= kSoundSets) Halo_SoundBuild(g.soundSet);
}

void Halo_PlaySet(int kind) {  // 0 open, 1 close, 2 pick
    SoundInit();
    if (g.soundSet < 1 || g.soundSet > kSoundSets) return;
    const std::vector<unsigned char>& wav = g.soundBuf[g.soundSet - 1][kind];
    if (wav.empty()) return;
    DWORD v = (DWORD)std::clamp(g.soundVolume, 0, 100) * 0xFFFF / 100;
    waveOutSetVolume(nullptr, v | (v << 16));
    PlaySoundW((PCWSTR)wav.data(), nullptr, SND_MEMORY | SND_ASYNC | SND_NODEFAULT);
}

void PlayOpenSound() {
    if (!SetBool(L"UseSound", false)) return;
    if (g.soundSet >= 1) {
        Halo_PlaySet(0);
        return;
    }
    std::wstring file = SetStr(L"SoundFile");
    if (file.empty()) return;
    DWORD v = (DWORD)std::clamp(SetInt(L"SoundVolume", 50), 0, 100) * 0xFFFF / 100;
    waveOutSetVolume(nullptr, v | (v << 16));
    PlaySoundW(file.c_str(), nullptr, SND_FILENAME | SND_ASYNC | SND_NODEFAULT);
}

void PlayCloseSound() {
    if (!SetBool(L"UseSound", false)) return;
    if (g.soundSet >= 1) Halo_PlaySet(1);
}

void PlayPickSound() {
    if (!SetBool(L"UseSound", false)) return;
    if (g.soundSet >= 1) Halo_PlaySet(2);
}

bool g_showTaskbarOnOpen = false;
UINT g_revealMsg = 0;
HWND g_revealBars[4]{};
int g_revealCount = 0;

// Explorer keeps its taskbar under a window that fills the monitor (a game) and refuses
// z-order changes from other programs, so Seamless Taskbar raises the bar from inside
// Explorer when asked: wParam 1 while Halo is open from the Windows key, 0 when it closes.
void RestoreTaskbarOrder() {
    for (int i = 0; i < g_revealCount; i++)
        if (IsWindow(g_revealBars[i])) PostMessageW(g_revealBars[i], g_revealMsg, 0, 0);
    if (g_revealCount) Trace(L"taskbar reveal: released");
    g_revealCount = 0;
}

void RevealCoveredTaskbar() {
    if (!g_revealMsg) g_revealMsg = RegisterWindowMessageW(L"SeamlessTaskbar.Reveal");
    RestoreTaskbarOrder();
    for (PCWSTR cls : {L"Shell_TrayWnd", L"Shell_SecondaryTrayWnd"}) {
        HWND bar = nullptr;
        while (g_revealCount < 4 && (bar = FindWindowExW(nullptr, bar, cls, nullptr))) {
            if (MonitorFromWindow(bar, MONITOR_DEFAULTTONULL) != g.monitor) continue;
            if (PostMessageW(bar, g_revealMsg, 1, 0)) g_revealBars[g_revealCount++] = bar;
        }
    }
    Trace(L"taskbar reveal: asked %d bar(s)", g_revealCount);
}

void ShowLauncher(bool selectAll) {
    if (!g.wnd) return;
    bool was = g.visible;
    g.visible = true;
    g_closeAnim = false;
    if (!was) {
        KillTimer(g.wnd, kTimerTrim);
        g.monitor = PickMonitor();
        // Where a pasted clip should land: whatever had the keyboard before Halo took it.
        HWND fg = GetForegroundWindow();
        DWORD fgPid = 0;
        if (fg) GetWindowThreadProcessId(fg, &fgPid);
        if (fg && fg != g.wnd && fgPid != GetCurrentProcessId()) g.clipTarget = fg;
        if (g_showTaskbarOnOpen) RevealCoveredTaskbar();
        g.shownAt = GetTickCount();
        g.hoverRow = -1;
        g.previewOn = SetBool(L"AlwaysPreview", false);
        GetCursorPos(&g.lastMouse);
        PlayOpenSound();
    }
    g_showTaskbarOnOpen = false;
    if (selectAll) {
        g.anchor = 0;
        g.caret = (int)g.text.size();
    }
    CaretRestart();
    if (!was && !g.text.empty()) LocalQueryChanged();  // Halo's own lists follow the kept text
    if (!was) {
        g.quiet = g.quietNext;
        g.quietNext = false;
        ApplyBackdrop();
        unsigned long t0 = GetTickCount();
        Render();  // sizes the window before it appears
        unsigned long t1 = GetTickCount();
        // Shown cloaked, drawn, then uncloaked once Windows has composed it: the first frame
        // people see already has the blur and the new contents, never the last open's picture.
        BOOL cloak = TRUE;
        DwmSetWindowAttribute(g.wnd, 13 /* DWMWA_CLOAK */, &cloak, sizeof(cloak));
        SetWindowPos(g.wnd, HWND_TOPMOST, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
        // The open animation counts from here, so it starts at its first frame on screen
        // instead of jumping in halfway. The draw tools themselves were warmed when the
        // engine became ready; only a settings change rebuilds them here.
        g.shownAt = GetTickCount();
        // Focus is taken while still hidden, so anything activation repaints is never seen.
        if (!g.quiet) {
            ForceForeground(g.wnd);
            SetFocus(g.wnd);
        }
        Render();
        DwmFlush();
        unsigned long t2 = GetTickCount();
        cloak = FALSE;
        DwmSetWindowAttribute(g.wnd, 13, &cloak, sizeof(cloak));
        if (t1 - t0 > 60 || t2 - t1 > 60)
            Trace(L"slow open draw: prep %lu ms, show+draw+flush %lu ms", t1 - t0, t2 - t1);
    }
    if (!g.quiet && (was || GetForegroundWindow() != g.wnd)) {
        ForceForeground(g.wnd);  // already open, or the first try lost the race: one more try
        SetFocus(g.wnd);
    }
    if (!was)
        Trace(L"shown%s, foreground %s", g.quiet ? L" quietly" : L"",
              GetForegroundWindow() == g.wnd ? L"ours" : L"NOT ours");
    StartCaretTimer();
    Render();
}

// Screen capture tools whose window takes focus to let you pick a window or a region.
bool IsCaptureTool(HWND hwnd) {
    if (!hwnd) return false;
    wchar_t cls[64] = L"";
    GetClassNameW(hwnd, cls, 64);
    if (wcsncmp(cls, L"SeamlessSnip", 12) == 0) return true;
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    HANDLE proc = pid ? OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid) : nullptr;
    if (!proc) return false;
    wchar_t path[MAX_PATH] = L"";
    DWORD n = MAX_PATH;
    bool found = false;
    if (QueryFullProcessImageNameW(proc, 0, path, &n)) {
        static const wchar_t* tools[] = {L"ShareX.exe",      L"SnippingTool.exe", L"ScreenClippingHost.exe",
                                         L"Greenshot.exe",   L"ScreenToGif.exe",  L"flameshot.exe",
                                         L"Lightshot.exe",   L"PicPick.exe",      L"Snagit32.exe",
                                         L"SnagitCapture.exe"};
        PCWSTR name = PathFindFileNameW(path);
        for (auto t : tools)
            if (_wcsicmp(name, t) == 0) found = true;
    }
    CloseHandle(proc);
    return found;
}

void FinishHideLauncher() {
    g.visible = false;
    g_closeAnim = false;
    KillTimer(g.wnd, kTimerFrame);
    KillTimer(g.wnd, kTimerCaret);
    KillTimer(g.wnd, kTimerHide);
    ShowWindow(g.wnd, SW_HIDE);
    RestoreTaskbarOrder();
    g.selecting = false;
    g.quiet = false;
    AiHide(true);  // the panel shuts with its own fade, then everything is still
    // The sleep gate: a minute hidden and the heavy caches go, so the host rests small.
    SetTimer(g.wnd, kTimerTrim, 60000, nullptr);
}

// Hidden means asleep: let go of the icon bitmaps, the result rows and the sound set.
// Everything rebuilds on demand the next time it is shown, so nothing the owner sees changes.
void Halo_Trim() {
    if (!g.wnd || g.visible || g.inSet) return;
    Trace(L"sleep trim: %u bitmaps, %u rows released", (unsigned)g.bitmaps.size(),
          (unsigned)(g.res.items.size() + g.localItems.size()));
    g.bitmaps.clear();
    g.res.items.clear();
    g.res.items.shrink_to_fit();
    g.resPending.items.clear();
    g.resPending.items.shrink_to_fit();
    g.localItems.clear();
    g.localItems.shrink_to_fit();
    g.undo.clear();
    g.undo.shrink_to_fit();
    for (auto& row : g.soundBuf)
        for (auto& wav : row) { wav.clear(); wav.shrink_to_fit(); }
    g.soundBuilt = false;
    typedef BOOL (WINAPI *EmptyWorkingSetFn)(HANDLE);
    static EmptyWorkingSetFn emptyWorkingSet =
        (EmptyWorkingSetFn)GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "K32EmptyWorkingSet");
    if (emptyWorkingSet) emptyWorkingSet(GetCurrentProcess());
}

void HideLauncher() {
    if (!g.visible) return;
    // The close mirrors the open, a little quicker, and the window stays up while it
    // fades. When Windows animations are off there is no length and it hides at once.
    float len = AnimLength() * 2 / 3;
    if (len <= 0) {
        PlayCloseSound();
        FinishHideLauncher();
        return;
    }
    if (g_closeAnim) return;
    PlayCloseSound();
    g_closeAnim = true;
    g_closeAt = GetTickCount();
    SetTimer(g.wnd, kTimerFrame, 12, nullptr);
    Render();
}

void RequestToggle() {
    Trace(L"toggle asked (engine ready %d, visible %d)", g.engineReady, g.visible);
    g.keyShow = false;
    if (!g.engineReady) {
        g.pendingShow = true;
        g.pendingKey = false;
        g.pendingTick = GetTickCount();
        return;
    }
    Send({L"toggle"});
}

// ---------------------------------------------------------------- Peek link

bool PeekFile(const std::wstring& path) {
    if (path.empty() || GetFileAttributesW(path.c_str()) == INVALID_FILE_ATTRIBUTES) return false;
    HWND peek = FindWindowExW(HWND_MESSAGE, nullptr, L"WindhawkPeekMsg", nullptr);
    if (!peek) return false;
    COPYDATASTRUCT cds{};
    cds.dwData = 0x4F4C4148;  // 'HALO'
    cds.cbData = (DWORD)((path.size() + 1) * sizeof(wchar_t));
    cds.lpData = (PVOID)path.c_str();
    DWORD_PTR result = 0;
    return SendMessageTimeoutW(peek, WM_COPYDATA, (WPARAM)g.wnd, (LPARAM)&cds, SMTO_ABORTIFHUNG, 1500, &result) &&
           result == 1;
}

// ---------------------------------------------------------------- global hotkeys

struct HookKey {
    UINT mods, vk;
};
SRWLOCK g_hookLock = SRWLOCK_INIT;
[[clang::no_destroy]] std::vector<HookKey> g_hookKeys;  // slot = index into g.keys
std::atomic<int> g_winTapSlot{-1};                      // slot served by a lone tap of the Windows key
std::atomic<bool> g_winAlone{false};
std::atomic<DWORD> g_lastWinTap{0};  // when the last Windows-key tap was served, for "open" asks
HHOOK g_hook = nullptr;

UINT AsyncMods() {
    UINT m = 0;
    if (GetAsyncKeyState(VK_CONTROL) < 0) m |= kCtrl;
    if (GetAsyncKeyState(VK_SHIFT) < 0) m |= kShift;
    if (GetAsyncKeyState(VK_MENU) < 0) m |= kAlt;
    if (GetAsyncKeyState(VK_LWIN) < 0 || GetAsyncKeyState(VK_RWIN) < 0) m |= kWin;
    return m;
}

LRESULT CALLBACK KeyboardProc(int code, WPARAM wp, LPARAM lp) {
    if (code != HC_ACTION) return CallNextHookEx(nullptr, code, wp, lp);
    auto* k = (KBDLLHOOKSTRUCT*)lp;
    bool down = wp == WM_KEYDOWN || wp == WM_SYSKEYDOWN;
    bool isWin = k->vkCode == VK_LWIN || k->vkCode == VK_RWIN;
    if (k->flags & LLKHF_INJECTED) {
        // Another tool that swallows its own Win chord (Seamless Clipboard on Win+V) sends an
        // unused key while Win is held, so that press was a chord, not a lone tap.
        if (down && !isWin) g_winAlone = false;
        return CallNextHookEx(nullptr, code, wp, lp);
    }
    int tapSlot = g_winTapSlot.load();
    if (isWin && tapSlot >= 0) {
        if (down) {
            // Only a clean tap counts: Shift+Win and friends belong to other tools.
            if (!(GetAsyncKeyState(k->vkCode) < 0)) g_winAlone = (AsyncMods() & ~kWin) == 0;
        } else if (g_winAlone.exchange(false)) {
            // An unused key between Win down and Win up stops the Start menu opening. Input
            // sent from here lands after the key being handled, so the real Win up is held
            // back and sent again after the unused key: Windows sees Win, E8, Win up, never
            // a lone tap, and Start stays shut.
            INPUT in[3]{};
            in[0].type = in[1].type = in[2].type = INPUT_KEYBOARD;
            in[0].ki.wVk = in[1].ki.wVk = 0xE8;
            in[1].ki.dwFlags = KEYEVENTF_KEYUP;
            in[2].ki.wVk = (WORD)k->vkCode;
            in[2].ki.wScan = (WORD)k->scanCode;
            in[2].ki.dwFlags = KEYEVENTF_KEYUP | KEYEVENTF_EXTENDEDKEY;
            g_lastWinTap = GetTickCount();
            if (SendInput(3, in, sizeof(INPUT)) == 3) {
                if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_HOOKKEY, (WPARAM)tapSlot, 0);
                return 1;
            }
            if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_HOOKKEY, (WPARAM)tapSlot, 0);
        }
        return CallNextHookEx(nullptr, code, wp, lp);
    }
    if (down && !isWin) {
        g_winAlone = false;
        UINT mods = AsyncMods();
        int slot = -1;
        AcquireSRWLockShared(&g_hookLock);
        for (size_t i = 0; i < g_hookKeys.size(); i++)
            if (g_hookKeys[i].vk == k->vkCode && g_hookKeys[i].mods == mods && g_hookKeys[i].vk) slot = (int)i;
        ReleaseSRWLockShared(&g_hookLock);
        if (slot >= 0) {
            if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_HOOKKEY, (WPARAM)slot, 0);
            return 1;
        }
    }
    return CallNextHookEx(nullptr, code, wp, lp);
}

DWORD WINAPI HookThreadProc(void*) {
    g_hook = SetWindowsHookExW(WH_KEYBOARD_LL, KeyboardProc, GetModuleHandleW(nullptr), 0);
    if (!g_hook) Wh_Log(L"Keyboard hook failed: %u", GetLastError());
    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) DispatchMessageW(&msg);
    if (g_hook) UnhookWindowsHookEx(g_hook);
    g_hook = nullptr;
    return 0;
}

void StopHook() {
    if (!g.hookThread) return;
    PostThreadMessageW(g.hookThreadId, WM_QUIT, 0, 0);
    WaitForSingleObject(g.hookThread, 3000);
    CloseHandle(g.hookThread);
    g.hookThread = nullptr;
}

void UnregisterKeys() {
    for (size_t i = 0; i < g.keys.size(); i++)
        if (g.keys[i].registered) UnregisterHotKey(g.msgWnd, (int)i + 1);
    g.keys.clear();
    AcquireSRWLockExclusive(&g_hookLock);
    g_hookKeys.clear();
    ReleaseSRWLockExclusive(&g_hookLock);
    g_winTapSlot = -1;
}

void RegisterKeys() {
    UnregisterKeys();
    if (g.recording) return;  // back when the key box stops listening
    // Seamless Launchpad's key is Launchpad's while it runs; it says when that changes.
    const Hotkey launchpad = LaunchpadKey(true);
    auto add = [&](const std::wstring& text, const std::wstring& keyword) {
        Hotkey hk = ParseHotkey(text);
        if (!hk.valid()) return;
        if (SameKey(hk, launchpad)) {
            Trace(L"hotkey %u+%u is Seamless Launchpad's, left to it", hk.mods, hk.vk);
            return;
        }
        for (auto& k : g.keys)
            if (k.hk.vk == hk.vk && k.hk.mods == hk.mods) return;
        g.keys.push_back({hk, keyword, false});
    };
    for (auto& h : g.hk)
        if (h.on) add(h.key, h.text);
    std::vector<HookKey> hookKeys(g.keys.size(), HookKey{0, 0});
    bool needHook = false;
    int tap = -1;
    for (size_t i = 0; i < g.keys.size(); i++) {
        GlobalKey& k = g.keys[i];
        bool winAlone = (k.hk.vk == VK_LWIN || k.hk.vk == VK_RWIN) && k.hk.mods == 0;
        if (winAlone) {
            tap = (int)i;
            needHook = true;
            continue;
        }
        UINT mods = MOD_NOREPEAT;
        if (k.hk.mods & kCtrl) mods |= MOD_CONTROL;
        if (k.hk.mods & kShift) mods |= MOD_SHIFT;
        if (k.hk.mods & kAlt) mods |= MOD_ALT;
        if (k.hk.mods & kWin) mods |= MOD_WIN;
        if (k.hk.mods & kWin) {
            // Keys with Win in them are mostly reserved by the shell, so the hook serves those.
            hookKeys[i] = {k.hk.mods, k.hk.vk};
            needHook = true;
        } else if (RegisterHotKey(g.msgWnd, (int)i + 1, mods, k.hk.vk)) {
            k.registered = true;
        } else {
            // Another program holds this key. Flow leaves such a key with its holder, and
            // so does Halo: taking it through the hook would break that program.
            Wh_Log(L"Hotkey %u+%u belongs to another program (%u), left alone", k.hk.mods, k.hk.vk, GetLastError());
            Trace(L"hotkey %u+%u is held by another program, left alone", k.hk.mods, k.hk.vk);
        }
    }
    AcquireSRWLockExclusive(&g_hookLock);
    g_hookKeys = hookKeys;
    ReleaseSRWLockExclusive(&g_hookLock);
    g_winTapSlot = tap;
    int taken = 0, hooked = 0;
    for (size_t i = 0; i < g.keys.size(); i++) {
        if (g.keys[i].registered) taken++;
        else if (hookKeys[i].vk) hooked++;
    }
    // Launchpad asks Halo to look again every few seconds; say it in the log only when it changed.
    static int lastSummary = -1;
    int summary = ((taken * 64 + (int)g.keys.size()) * 64 + hooked) * 2 + (tap >= 0);
    if (summary != lastSummary) {
        lastSummary = summary;
        Trace(L"keys: %d of %d taken, %d more through the key hook, Windows-key tap %s", taken, (int)g.keys.size(),
              hooked, tap >= 0 ? L"on" : L"off");
    }
    if (needHook && !g.hookThread) {
        g.hookThread = CreateThread(nullptr, 0, HookThreadProc, nullptr, 0, &g.hookThreadId);
    } else if (!needHook) {
        StopHook();
    }
}

void OpenHaloSettings(int page = -1);
void RestartHalo();

// A key whose words are one of Halo's own commands does that command, instead of typing the
// words and leaving a web search for them under the result.
static bool FireBuiltInKey(const std::wstring& words) {
    std::wstring t = words;
    while (!t.empty() && iswspace(t.back())) t.pop_back();
    while (!t.empty() && iswspace(t.front())) t.erase(t.begin());
    if (_wcsicmp(t.c_str(), L"Tweak Halo Launcher's settings") == 0 ||
        _wcsicmp(t.c_str(), L"Tweak Flow Launcher's settings") == 0) {
        Trace(L"key opens settings");
        OpenHaloSettings(-1);
        return true;
    }
    if (_wcsicmp(t.c_str(), L"Restart Halo Launcher") == 0 || _wcsicmp(t.c_str(), L"Restart Flow Launcher") == 0) {
        Trace(L"key restarts Halo");
        RestartHalo();
        return true;
    }
    if (_wcsicmp(t.c_str(), L"Close Halo Launcher") == 0 || _wcsicmp(t.c_str(), L"Close Flow Launcher") == 0) {
        // Same as the engine's Exit row: closing Halo hides the launcher; the mod keeps running.
        Trace(L"key closes the launcher (visible %d)", g.visible);
        if (g.visible && g.engineReady) Send({L"hide"});
        return true;
    }
    return false;
}

void FireKey(size_t slot) {
    if (slot >= g.keys.size()) return;
    const GlobalKey& k = g.keys[slot];
    if (k.keyword.empty()) {
        RequestToggle();
        return;
    }
    if (FireBuiltInKey(k.keyword)) return;
    Trace(L"key for '%s' (engine ready %d)", k.keyword.c_str(), g.engineReady);
    g.keyShow = true;
    if (g.engineReady) {
        Send({L"hotkey", k.keyword});
        return;
    }
    g.pendingShow = false;
    g.pendingKey = true;
    g.pendingKeyword = k.keyword;
    g.pendingTick = GetTickCount();
}

// ---------------------------------------------------------------- engine messages

void LoadSettings() {
    PCWSTR s = nullptr;
    g.backgroundOpacity = std::clamp(Wh_GetIntSetting(L"backgroundOpacity"), 0, 100);
    g.blur = Wh_GetIntSetting(L"blur") != 0;
    g.peekOnSpace = Wh_GetIntSetting(L"peekOnSpace") != 0;
    g.trayIcon = Wh_GetIntSetting(L"settingsTrayIcon") != 0;
    s = Wh_GetStringSetting(L"fontFamily");
    g.fontFamily = s && *s ? s : L"FiraCode Nerd Font";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"fontWeight");
    g.fontWeight = s && *s ? s : L"Medium";
    Wh_FreeStringSetting(s);
    // 0.6.36: the typing cursor. A bad colour or an out of range number falls back to the default.
    g.caretGradient = Wh_GetIntSetting(L"caretGradient") != 0;
    g.caretBlink = Wh_GetIntSetting(L"caretBlink") != 0;
    g.caretBlinkReduced = Wh_GetIntSetting(L"caretBlinkReduced") != 0;
    g.caretWidth = std::clamp(Wh_GetIntSetting(L"caretWidth"), 1, 4);
    g.caretGap = std::clamp(Wh_GetIntSetting(L"caretGap"), 2, 4);
    g.caretBlinkMs = std::clamp(Wh_GetIntSetting(L"caretBlinkMs"), 400, 3000);
    {
        UINT top = 0x89b4fa, bottom = 0xcba6f7;
        s = Wh_GetStringSetting(L"caretTopColor");
        if (s) ParseHex7(s, top);
        Wh_FreeStringSetting(s);
        s = Wh_GetStringSetting(L"caretBottomColor");
        if (s) ParseHex7(s, bottom);
        Wh_FreeStringSetting(s);
        g.caretTop = top;
        g.caretBottom = bottom;
    }
    // 0.6.20: the greeting, the sound sets and Halo's own result modules.
    g.greetingEnabled = Wh_GetIntSetting(L"greetingEnabled") != 0;
    s = Wh_GetStringSetting(L"greetingName");
    g.greetingName = s && *s ? s : L"";
    Wh_FreeStringSetting(s);
    // The set is stored by name. The old name for the engine's file still picks it.
    s = Wh_GetStringSetting(L"soundSet");
    {
        std::wstring v = s ? s : L"";
        int chosen = EqualsNoCase(v, L"Search engine file") || EqualsNoCase(v, L"Flow Launcher file") ? 0
                   : EqualsNoCase(v, L"Glass")              ? 2
                   : EqualsNoCase(v, L"Pebble")             ? 3
                   : EqualsNoCase(v, L"Breeze")             ? 4
                                                            : 1;
        if (chosen != g.soundSet) {  // the set builds on demand: drop the old one
            for (auto& row : g.soundBuf)
                for (auto& wav : row) { wav.clear(); wav.shrink_to_fit(); }
            g.soundBuilt = false;
        }
        g.soundSet = chosen;
    }
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"openStyle");
    g.openRise = s && EqualsNoCase(s, L"Rise");
    Wh_FreeStringSetting(s);
    g.soundVolume = std::clamp(Wh_GetIntSetting(L"soundVolume"), 0, 100);
    g.aiEnabled = Wh_GetIntSetting(L"aiEnabled") != 0;
    s = Wh_GetStringSetting(L"aiKeyword");
    g.aiKeyword = s && *s ? s : L"ai";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"aiFolder");
    g.aiFolder = s && *s ? s : L"";
    Wh_FreeStringSetting(s);
    for (int i = 0; i < kAgentCount; i++) {
        s = Wh_GetStringSetting(kAgents[i].cmdKey);
        g.agentCmd[i] = s && *s ? s : kAgents[i].def;
        Wh_FreeStringSetting(s);
        g.agentHidden[i] = Wh_GetIntSetting(kAgents[i].hideKey) != 0;
    }
    g.projectsEnabled = Wh_GetIntSetting(L"projectsEnabled") != 0;
    s = Wh_GetStringSetting(L"projectsKeyword");
    g.projectsKeyword = s && *s ? s : L"p";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"projectsFolders");
    g.projectsFolders = s && *s ? s : L"";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"projectsEditor");
    g.projectsEditor = s && *s ? s : L"code";
    Wh_FreeStringSetting(s);
    g.clipsEnabled = Wh_GetIntSetting(L"clipboardEnabled") != 0;
    s = Wh_GetStringSetting(L"clipboardKeyword");
    g.clipsKeyword = s && *s ? s : L"c";
    Wh_FreeStringSetting(s);
    g.chatEnabled = Wh_GetIntSetting(L"chatEnabled") != 0;
    s = Wh_GetStringSetting(L"chatKeyword");
    g.chatKeyword = s && *s ? s : L"chat";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"chatBaseUrl");
    g.chatBaseUrl = s && *s ? s : L"http://127.0.0.1:11434/v1";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"chatModel");
    g.chatModel = s && *s ? s : L"";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"chatApiKey");
    g.chatApiKey = s && *s ? s : L"";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"chatSystem");
    g.chatSystem = s && *s ? s : L"You are a helpful assistant. Answer briefly.";
    Wh_FreeStringSetting(s);
    g.mediaEnabled = Wh_GetIntSetting(L"mediaEnabled") != 0;
    s = Wh_GetStringSetting(L"mediaKeyword");
    g.mediaKeyword = s && *s ? s : L"media";
    Wh_FreeStringSetting(s);
    g.notesEnabled = Wh_GetIntSetting(L"notesEnabled") != 0;
    s = Wh_GetStringSetting(L"notesKeyword");
    g.notesKeyword = s && *s ? s : L"n";
    Wh_FreeStringSetting(s);
    s = Wh_GetStringSetting(L"notesFile");
    g.notesFile = s && *s ? s : L"";
    Wh_FreeStringSetting(s);
    g.emojiEnabled = Wh_GetIntSetting(L"emojiEnabled") != 0;
    s = Wh_GetStringSetting(L"emojiKeyword");
    g.emojiKeyword = s && *s ? s : L"e";
    Wh_FreeStringSetting(s);
    // A settings change may have new project folders: look again the next time they are asked for.
    g.projectsScannedAt = 0;
}

// What the settings window reads; written on this thread, read on the settings thread.
struct Bridge {
    std::mutex lock;
    bool ready = false;
    std::map<std::wstring, std::wstring> set;
    std::vector<HaloBridgePlugin> plugins;
    std::vector<HaloBridgeKey> keys;
    std::vector<HaloBridgeShort> shorts;
    std::vector<HaloBridgeStore> store;
    std::map<std::wstring, HaloBridgePanel> panels;
    std::wstring error;
};
[[clang::no_destroy]] Bridge g_bridge;
constexpr UINT WM_APP_SETTINGS_PANELS = WM_APP + 9;  // the settings window's "a panel came or went" (wParam 1: ask again)

void ReloadSettingsWindow() {
    if (HWND s = haloset::g_settingsWnd) PostMessageW(s, WM_APP + 1 /* its reload message */, 0, 0);
}

void OpenHaloSettings(int page) {
    HideLauncher();
    AllowSetForegroundWindow(ASFW_ANY);
    haloset::OpenSettingsWindow(page);
}

void BeginSettingsBlock() {
    if (g.inSet) return;
    g.inSet = true;
    g.setPending.clear();
    g.hkPending.clear();
    g.plugPending.clear();
    g.scPending.clear();
    g.storePending.clear();
}

void OnLine(const std::string& raw) {
    auto f = SplitLine(raw);
    const std::wstring& op = f[0];
    auto field = [&](size_t i) -> const std::wstring& {
        static const std::wstring empty;
        return i < f.size() ? f[i] : empty;
    };
    if (op == L"it") {
        if (!g.inRes) return;
        Item it;
        it.index = _wtoi(field(1).c_str());
        it.title = field(2);
        it.sub = field(3);
        it.icon = field(4);
        it.glyph = field(5);
        it.glyphFont = field(6);
        it.badge = field(7);
        it.round = field(8) == L"1";
        it.suggestion = field(9);
        it.path = field(10);
        g.resPending.items.push_back(std::move(it));
    } else if (op == L"res") {
        g.resPending = {};
        g.resPending.view = field(1);
        g.resPending.total = _wtoi(field(2).c_str());
        g.resPending.top = _wtoi(field(3).c_str());
        g.resPending.sel = _wtoi(field(4).c_str());
        g.inRes = true;
    } else if (op == L"resend") {
        g.inRes = false;
        g.res = std::move(g.resPending);
        g.resPending = {};
        g.hoverRow = -1;
        Render();
    } else if (op == L"set") {
        BeginSettingsBlock();
        g.setPending[field(1)] = field(2);
    } else if (op == L"hk") {
        // key, text, on (an engine before 0.6.6 sends no third field: on)
        BeginSettingsBlock();
        g.hkPending.push_back({field(1), field(2), field(3) != L"0"});
        if (f.size() > 3) g.hkHasOn = true;
    } else if (op == L"sc") {
        BeginSettingsBlock();
        g.scPending.push_back({field(1), field(2)});
    } else if (op == L"store") {
        BeginSettingsBlock();
        g.storePending.push_back({field(1), field(2), field(3), field(4), field(5), field(6), field(7)});
    } else if (op == L"plug") {
        // id, name, description, keywords, off, own settings, version, author, default keywords
        BeginSettingsBlock();
        HaloBridgePlugin p;
        p.id = field(1);
        p.name = field(2);
        p.desc = field(3);
        p.keywords = field(4);
        p.disabled = field(5) == L"1";
        p.hasSettings = field(6) == L"1";
        p.version = field(7);
        p.author = field(8);
        p.defaultKeywords = field(9);
        g.plugPending.push_back(std::move(p));
    } else if (op == L"setend") {
        g.inSet = false;
        g.set = std::move(g.setPending);
        g.hk = std::move(g.hkPending);
        if (!g.hkHasOn) {
            // An older engine lists only the typing keys; its open key is the Hotkey setting.
            auto it = g.set.find(L"Hotkey");
            if (it != g.set.end() && !it->second.empty()) g.hk.insert(g.hk.begin(), {it->second, L"", true});
        }
        g.hkHasOn = false;
        g.setPending.clear();
        g.hkPending.clear();
        {
            std::lock_guard<std::mutex> guard(g_bridge.lock);
            g_bridge.ready = true;
            g_bridge.set = g.set;
            g_bridge.keys = g.hk;
            g_bridge.shorts = std::move(g.scPending);
            if (!g.plugPending.empty()) g_bridge.plugins = std::move(g.plugPending);
            if (!g.storePending.empty()) g_bridge.store = std::move(g.storePending);
        }
        g.plugPending.clear();
        g.scPending.clear();
        g.storePending.clear();
        ResetFormats();
        RegisterKeys();
        Render();
        ReloadSettingsWindow();
    } else if (op == L"cm") {
        g.appMenuPending = {};
        g.appMenuPending.row = _wtoi(field(1).c_str());
        g.appMenuPending.aumid = field(3);
        g.appMenuPending.path = field(4);
        g.inAppMenu = true;
    } else if (op == L"ci") {
        if (g.inAppMenu) g.appMenuPending.flow.push_back({field(2), field(3)});
    } else if (op == L"cmend") {
        g.inAppMenu = false;
        g.appMenu = std::move(g.appMenuPending);
        g.appMenuPending = {};
        // A late answer (the engine was busy, the owner moved on) opens nothing.
        if (g.appMenu.row == g.appMenuWant && GetTickCount() - g.appMenuAsked < 2500 && g.visible)
            PostMessageW(g.wnd, WM_APP_APPMENU, 0, 0);
        g.appMenuWant = -1;
    } else if (op == L"panel" || op == L"panelgone") {
        // panel: id, child window, height in pixels, failed. panelgone: id, child window.
        HWND child = (HWND)(ULONG_PTR)wcstoull(field(2).c_str(), nullptr, 10);
        {
            std::lock_guard<std::mutex> guard(g_bridge.lock);
            if (op == L"panel") {
                HaloBridgePanel p;
                p.child = child;
                p.px = _wtoi(field(3).c_str());
                p.failed = field(4) == L"1";
                g_bridge.panels[field(1)] = p;
            } else {
                auto it = g_bridge.panels.find(field(1));
                if (it != g_bridge.panels.end() && (!child || it->second.child == child)) g_bridge.panels.erase(it);
            }
        }
        if (HWND s = haloset::g_settingsWnd) PostMessageW(s, WM_APP_SETTINGS_PANELS, 0, 0);
    } else if (op == L"settings") {
        OpenHaloSettings();
    } else if (op == L"seterr") {
        {
            std::lock_guard<std::mutex> guard(g_bridge.lock);
            g_bridge.error = field(1);
        }
        ReloadSettingsWindow();
    } else if (op == L"front") {
        // A plugin's own settings window: the engine may not take the focus, Halo can while
        // its settings window is in front, so Halo brings it up.
        HWND h = (HWND)(ULONG_PTR)wcstoull(field(1).c_str(), nullptr, 10);
        DWORD pid = 0, fgPid = 0;
        GetWindowThreadProcessId(GetForegroundWindow(), &fgPid);
        if (IsWindow(h) && GetWindowThreadProcessId(h, &pid) && fgPid == GetCurrentProcessId()) {
            if (IsIconic(h)) ShowWindow(h, SW_RESTORE);
            SetForegroundWindow(h);
        }
    } else if (op == L"ready") {
        g.engineReady = true;
        Wh_Log(L"Engine ready: %s plugins in %s ms", field(1).c_str(), field(2).c_str());
        {
            // A new engine: the old one's panels are gone, open cards ask the new one.
            std::lock_guard<std::mutex> guard(g_bridge.lock);
            g_bridge.panels.clear();
        }
        if (HWND s = haloset::g_settingsWnd) PostMessageW(s, WM_APP_SETTINGS_PANELS, 1, 0);
        WarmRender();
        // A key pressed while the engine was starting is answered now, unless it is stale.
        bool fresh = GetTickCount() - g.pendingTick < 25000;
        if (g.pendingKey && fresh) Send({L"hotkey", g.pendingKeyword});
        else if (g.pendingShow && fresh) Send({L"show"});
        g.pendingShow = g.pendingKey = false;
    } else if (op == L"clock") {
        g.clock = field(1);
        g.date = field(2);
        if (g.text.empty()) Render();
    } else if (op == L"text") {
        if (g.text != field(1)) {
            g.text = field(1);
            g.caret = g.anchor = (int)g.text.size();
            g.scrollX = 0;
            TextChanged(false);
        }
    } else if (op == L"caret") {
        // A shortcut's words: caret after them, nothing selected.
        g.caret = g.anchor = (int)g.text.size();
        CaretRestart();
        Render();
    } else if (op == L"vis") {
        Trace(L"engine vis %s sel %s (text '%s', %d results)", field(1).c_str(), field(2).c_str(), g.text.c_str(),
              (int)g.res.items.size());
        if (field(1) == L"1") {
            // "Last search" is applied here on every fresh open, as Flow does: the engine's own
            // flag came back unset after a Windows-key close, so the kept text was not selected.
            bool selectAll = field(2) == L"1";
            if (!g.visible || g_closeAnim) {
                std::wstring mode = SetStr(L"LastQueryMode", L"Selected");
                selectAll = mode == L"Selected" || mode == L"ActionKeywordSelected";
            }
            // A shortcut's words are never selected, not even for the first frame.
            ShowLauncher(selectAll && !g.keyShow);
            g.keyShow = false;
        } else {
            HideLauncher();
        }
    } else if (op == L"busy") {
        bool on = field(1) == L"1";
        if (on && !g.busy) g.busySince = GetTickCount();
        g.busy = on;
        Render();
    } else if (op == L"pico") {
        g.pluginIcon = field(1);
        Render();
    } else if (op == L"msg") {
        Wh_Log(L"Message: %s | %s", field(1).c_str(), field(2).c_str());
    } else if (op == L"fatal") {
        Wh_Log(L"Engine failed: %s", field(1).c_str());
    }
}

// ---------------------------------------------------------------- AI agents and Halo's own modules
// The result lists Halo answers itself: the AI agents, recent projects, clipboard history,
// media controls, quick notes, emoji and AI chat. The AI agents also get a small panel of their own, a
// separate window on the house glass that fades in and then stands still.

enum { kLocalAi = 0, kLocalProjects = 1, kLocalClips = 2, kLocalMedia = 3, kLocalNotes = 4, kLocalEmoji = 5, kLocalChat = 6 };

std::wstring HaloExpand(const std::wstring& s) {
    wchar_t out[MAX_PATH * 2]{};
    DWORD n = ExpandEnvironmentStringsW(s.c_str(), out, ARRAYSIZE(out));
    if (n > 0 && n < ARRAYSIZE(out)) return out;
    return s;
}

std::wstring HaloHome() {
    PWSTR p = nullptr;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_Profile, 0, nullptr, &p))) {
        std::wstring h = p;
        CoTaskMemFree(p);
        return h;
    }
    wchar_t u[MAX_PATH]{};
    DWORD n = MAX_PATH;
    if (GetUserNameW(u, &n)) return std::wstring(L"C:\\Users\\") + u;
    return L"C:\\Users";
}

bool HaloDirExists(const std::wstring& path) {
    DWORD a = GetFileAttributesW(HaloExpand(path).c_str());
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY);
}

// Case-insensitive "is the words in there", for filtering the local lists.
bool HaloIcontains(const std::wstring& hay, const std::wstring& needle) {
    if (needle.empty()) return true;
    std::wstring h, n;
    h.reserve(hay.size());
    n.reserve(needle.size());
    for (wchar_t c : hay) h += (wchar_t)towlower(c);
    for (wchar_t c : needle) n += (wchar_t)towlower(c);
    return h.find(n) != std::wstring::npos;
}

// Finds an exe, cmd or bat file on the path, the way a terminal would.
std::wstring HaloFindOnPath(const std::wstring& name) {
    wchar_t out[MAX_PATH * 2]{};
    for (PCWSTR ext : {L".exe", L".cmd", L".bat", L""}) {
        DWORD n = SearchPathW(nullptr, (name + ext).c_str(), nullptr, ARRAYSIZE(out), out, nullptr);
        if (n > 0 && n < ARRAYSIZE(out)) return out;
    }
    return {};
}

// Runs a program with its words through the command interpreter, with no window of its
// own. Used for the editor open on Ctrl + Enter, where the editor opens its own window.
void HaloRunCommand(const std::wstring& prog, const std::wstring& args, const std::wstring& dir) {
    std::wstring cmd = L"cmd.exe /d /c call \"" + prog + L"\"" + (args.empty() ? L"" : L" " + args);
    STARTUPINFOW si{sizeof(si)};
    si.dwFlags = STARTF_FORCEOFFFEEDBACK;
    PROCESS_INFORMATION pi{};
    if (CreateProcessW(nullptr, cmd.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr,
                       dir.empty() ? nullptr : dir.c_str(), &si, &pi)) {
        CloseHandle(pi.hThread);
        CloseHandle(pi.hProcess);
    }
}

// Opens a new Windows Terminal tab in a folder, running a command there when one is given.
// The launch runs on its own short thread, as a blocked launch must never hold the window.
void HaloLaunchTerminalTab(const std::wstring& title, const std::wstring& dirIn, const std::wstring& command) {
    struct Job {
        std::wstring title, dir, command;
    };
    auto job = new Job{title, dirIn, command};
    std::thread([job] {
        CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
        std::wstring wt = HaloFindOnPath(L"wt.exe");
        std::wstring shell = HaloFindOnPath(L"pwsh.exe");
        if (shell.empty()) shell = HaloFindOnPath(L"powershell.exe");
        std::wstring dir = HaloExpand(job->dir);
        if (dir.empty() || !HaloDirExists(dir)) dir = HaloHome();
        bool ok = false;
        if (!wt.empty() && !shell.empty()) {
            std::wstring args = L" -w new --title \"" + job->title + L"\" -d \"" + dir + L"\" \"" + shell +
                                L"\" -NoLogo -NoExit -ExecutionPolicy Bypass";
            if (!job->command.empty()) args += L" -Command \"" + job->command + L"\"";
            STARTUPINFOW si{sizeof(si)};
            si.dwFlags = STARTF_FORCEOFFFEEDBACK;
            PROCESS_INFORMATION pi{};
            std::wstring cmd = L"\"" + wt + L"\"" + args;
            if (CreateProcessW(nullptr, cmd.data(), nullptr, nullptr, FALSE, CREATE_UNICODE_ENVIRONMENT,
                               nullptr, nullptr, &si, &pi)) {
                CloseHandle(pi.hThread);
                CloseHandle(pi.hProcess);
                ok = true;
            }
        }
        if (!ok) {
            // No Windows Terminal: open the shell by itself, still in the right folder.
            if (!shell.empty()) {
                std::wstring args = job->command.empty() ? L" -NoLogo"
                                                         : L" -NoLogo -NoExit -ExecutionPolicy Bypass -Command \"" +
                                                               job->command + L"\"";
                SHELLEXECUTEINFOW info{sizeof(info)};
                info.fMask = SEE_MASK_NOASYNC | SEE_MASK_FLAG_NO_UI | SEE_MASK_FLAG_DDEWAIT;
                info.lpFile = shell.c_str();
                info.lpParameters = args.c_str();
                info.lpDirectory = dir.c_str();
                info.nShow = SW_SHOWNORMAL;
                ShellExecuteExW(&info);
            } else if (!job->command.empty()) {
                HaloRunCommand(HaloFindOnPath(L"cmd.exe").empty() ? L"cmd.exe" : HaloFindOnPath(L"cmd.exe"),
                               L"/c " + job->command, dir);
            }
        }
        delete job;
    }).detach();
}

// ---- the AI panel ----------------------------------------------------------------

constexpr float kAiRowH = 44, kAiPad = 10, kAiWidth = 312;
constexpr float kAiOpenMs = 160;

LRESULT CALLBACK AiProc(HWND w, UINT msg, WPARAM wp, LPARAM lp);
D2D1_RECT_F AiButtonRect();

ComPtr<ID2D1DCRenderTarget> g_aiRt;
ComPtr<ID2D1SolidColorBrush> g_aiBrush;
ComPtr<ID2D1LinearGradientBrush> g_aiEdge;
ComPtr<IDWriteTextFormat> g_aiText;

std::vector<int> AgentRows(const std::wstring& filter) {
    std::vector<int> rows;
    for (int i = 0; i < kAgentCount; i++) {
        if (g.agentHidden[i]) continue;
        if (!HaloIcontains(kAgents[i].name, filter) && !HaloIcontains(g.agentCmd[i], filter)) continue;
        rows.push_back(i);
    }
    return rows;
}

// The button sits left of the search icon, 28 wide, in the same vertical band. The clock
// steps left to give it room while the box is empty.
D2D1_RECT_F AiButtonRect() {
    float y1 = (g.lay.topH - 32) / 2;  // on the bar's middle line, like the clock and the magnifier
    return D2D1::RectF(g.lay.W - 76, y1, g.lay.W - 44, y1 + 32);
}

bool AiButtonAt(float x, float y) {
    D2D1_RECT_F b = AiButtonRect();
    return x >= b.left && x <= b.right && y >= b.top && y <= b.bottom;
}

void AiApplyGlass(HWND w) {
    if (!w) return;
    BOOL on = TRUE;
    DwmSetWindowAttribute(w, 20, &on, sizeof(on));  // dark
    DwmSetWindowAttribute(w, 3, &on, sizeof(on));   // no open and close zoom, the panel fades itself
    UINT corner = 2;
    DwmSetWindowAttribute(w, 33, &corner, sizeof(corner));
    int backdrop = 1;  // DWMSBT_NONE: never the system's light acrylic
    DwmSetWindowAttribute(w, 38, &backdrop, sizeof(backdrop));
    using SetComposition_t = BOOL(WINAPI*)(HWND, HaloCompositionData*);
    static auto setComposition =
        (SetComposition_t)(void*)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    DWM_BLURBEHIND bb{};
    if (g.blur) {
        bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
        bb.fEnable = TRUE;
        bb.hRgnBlur = CreateRectRgn(0, 0, -1, -1);
        DwmEnableBlurBehindWindow(w, &bb);
        if (bb.hRgnBlur) DeleteObject(bb.hRgnBlur);
        if (setComposition) {
            HaloAccentPolicy off{0, 0, 0, 0};
            HaloCompositionData offData{19, &off, sizeof(off)};
            setComposition(w, &offData);  // a repeat of the same accent is ignored once the blur drops
            HaloAccentPolicy policy{4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, (int)0x012E1E1E, 0};
            HaloCompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
            setComposition(w, &data);
        }
    } else {
        if (setComposition) {
            HaloAccentPolicy policy{0, 0, 0, 0};
            HaloCompositionData data{19, &policy, sizeof(policy)};
            setComposition(w, &data);
        }
        bb.dwFlags = DWM_BB_ENABLE;
        bb.fEnable = FALSE;
        DwmEnableBlurBehindWindow(w, &bb);
    }
    MARGINS sheet{-1, -1, -1, -1};
    DwmExtendFrameIntoClientArea(w, &sheet);
}

void AiWindowRect(RECT* out) {
    Layout& L = g.lay;
    int rows = std::max(1, (int)g.aiRows.size());
    float wDip = kAiWidth, hDip = kAiPad * 2 + rows * kAiRowH;
    // Float the panel just below the bar with a clear gap so it never looks glued to it.
    float left = L.W - 40 - wDip, top = L.topH + kAiPad;
    POINT org{0, 0};
    ClientToScreen(g.wnd, &org);
    out->left = org.x + (int)std::lround((left + kEdge) * L.s);
    out->top = org.y + (int)std::lround((top + kEdge) * L.s);
    out->right = out->left + (int)std::lround(wDip * L.s);
    out->bottom = out->top + (int)std::lround(hDip * L.s);
}

// 0 = closed, rising to 1 while it opens, falling again while it closes.
float AiProgress() {
    float len = AnimLength() * kAiOpenMs / 360.0f;
    if (len <= 0) return g.aiOpen ? 1 : 0;
    float t = std::clamp((float)(GetTickCount() - g.aiAnimAt) / len, 0.0f, 1.0f);
    return g.aiClosing ? 1 - t : t;
}

void AiEnsureTarget() {
    if (g_aiRt) return;
    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED));
    g.d2d->CreateDCRenderTarget(&props, &g_aiRt);
    if (!g_aiRt) return;
    g_aiRt->CreateSolidColorBrush({}, &g_aiBrush);
    D2D1_GRADIENT_STOP stops[2] = {{0, Rgb(cAccent)}, {1, Rgb(0xcba6f7)}};
    ComPtr<ID2D1GradientStopCollection> collection;
    if (SUCCEEDED(g_aiRt->CreateGradientStopCollection(stops, 2, &collection)))
        g_aiRt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties(D2D1::Point2F(0, 0), D2D1::Point2F(24, 24)),
                                          collection.Get(), &g_aiEdge);
    std::wstring fam = FontInstalled(g.fontFamily) ? g.fontFamily : L"Segoe UI";
    g_aiText = MakeFormat(fam, g.fontWeight, L"Normal", 14, true);
    if (g_aiText) g_aiText->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
}

void AiDrawStr(const std::wstring& s, IDWriteTextFormat* f, D2D1_RECT_F r, D2D1_COLOR_F c) {
    if (s.empty() || !f || !g_aiRt || !g_aiBrush) return;
    g_aiBrush->SetColor(c);
    g_aiRt->DrawText(s.c_str(), (UINT32)s.size(), f, r, g_aiBrush.Get(), D2D1_DRAW_TEXT_OPTIONS_CLIP);
}

// Brand logos as SVG path data on a 24 x 24 view box, filled in place so they never
// depend on a font. Shapes from lobe-icons and Material Design Icons.
struct SvgReader {
    const char* p;
    void Ws() {
        while (*p == ' ' || *p == ',' || *p == '\n' || *p == '\r' || *p == '\t') p++;
    }
    bool Num(float& v) {
        Ws();
        const char* s0 = p;
        if (*p == '+' || *p == '-') p++;
        bool dig = false;
        while (*p >= '0' && *p <= '9') { p++; dig = true; }
        if (*p == '.') {
            p++;
            while (*p >= '0' && *p <= '9') { p++; dig = true; }
        }
        if (!dig) { p = s0; return false; }
        if (*p == 'e' || *p == 'E') {
            const char* q = p + 1;
            if (*q == '+' || *q == '-') q++;
            if (*q >= '0' && *q <= '9') {
                p = q;
                while (*p >= '0' && *p <= '9') p++;
            }
        }
        v = (float)strtod(s0, nullptr);
        return true;
    }
    bool Flag(bool& b) {
        Ws();
        if (*p != '0' && *p != '1') return false;
        b = *p++ == '1';
        return true;
    }
};

bool SvgPathGeometry(ID2D1Factory* f, const char* d, bool evenOdd, ComPtr<ID2D1PathGeometry>& out) {
    if (!f || FAILED(f->CreatePathGeometry(&out))) return false;
    ComPtr<ID2D1GeometrySink> k;
    if (FAILED(out->Open(&k))) return false;
    k->SetFillMode(evenOdd ? D2D1_FILL_MODE_ALTERNATE : D2D1_FILL_MODE_WINDING);
    SvgReader r{d};
    char cmd = 0, prev = 0;
    float cx = 0, cy = 0, sx = 0, sy = 0, kx = 0, ky = 0;  // pen, figure start, last control point
    bool open = false;
    auto begin = [&]() {
        if (!open) {
            k->BeginFigure(D2D1::Point2F(cx, cy), D2D1_FIGURE_BEGIN_FILLED);
            open = true;
        }
    };
    float a[7];
    auto nums = [&](int n) {
        for (int i = 0; i < n; i++)
            if (!r.Num(a[i])) return false;
        return true;
    };
    for (int guard = 0; guard < 100000; guard++) {
        r.Ws();
        if (!*r.p) break;
        char ch = *r.p;
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            cmd = ch;
            r.p++;
        } else if (!cmd) {
            return false;
        }
        bool rel = cmd >= 'a';
        char C = rel ? (char)(cmd - 32) : cmd;
        float ox = rel ? cx : 0, oy = rel ? cy : 0;
        switch (C) {
            case 'M':
                if (!nums(2)) return false;
                if (open) k->EndFigure(D2D1_FIGURE_END_OPEN);
                open = false;
                cx = sx = a[0] + ox;
                cy = sy = a[1] + oy;
                begin();
                cmd = rel ? 'l' : 'L';
                prev = 'M';
                continue;
            case 'L':
                if (!nums(2)) return false;
                begin();
                cx = a[0] + ox;
                cy = a[1] + oy;
                k->AddLine(D2D1::Point2F(cx, cy));
                break;
            case 'H':
                if (!nums(1)) return false;
                begin();
                cx = a[0] + ox;
                k->AddLine(D2D1::Point2F(cx, cy));
                break;
            case 'V':
                if (!nums(1)) return false;
                begin();
                cy = a[0] + oy;
                k->AddLine(D2D1::Point2F(cx, cy));
                break;
            case 'C':
            case 'S': {
                float x1, y1;
                if (C == 'C') {
                    if (!nums(6)) return false;
                    x1 = a[0] + ox;
                    y1 = a[1] + oy;
                    a[0] = a[2]; a[1] = a[3]; a[2] = a[4]; a[3] = a[5];
                } else {
                    if (!nums(4)) return false;
                    bool smooth = prev == 'C' || prev == 'S';
                    x1 = smooth ? 2 * cx - kx : cx;
                    y1 = smooth ? 2 * cy - ky : cy;
                }
                begin();
                kx = a[0] + ox;
                ky = a[1] + oy;
                float x = a[2] + ox, y = a[3] + oy;
                k->AddBezier(D2D1::BezierSegment(D2D1::Point2F(x1, y1), D2D1::Point2F(kx, ky), D2D1::Point2F(x, y)));
                cx = x;
                cy = y;
                break;
            }
            case 'Q':
            case 'T': {
                if (C == 'Q') {
                    if (!nums(4)) return false;
                    kx = a[0] + ox;
                    ky = a[1] + oy;
                    a[0] = a[2]; a[1] = a[3];
                } else {
                    if (!nums(2)) return false;
                    bool smooth = prev == 'Q' || prev == 'T';
                    kx = smooth ? 2 * cx - kx : cx;
                    ky = smooth ? 2 * cy - ky : cy;
                }
                begin();
                float x = a[0] + ox, y = a[1] + oy;
                k->AddQuadraticBezier(D2D1::QuadraticBezierSegment(D2D1::Point2F(kx, ky), D2D1::Point2F(x, y)));
                cx = x;
                cy = y;
                break;
            }
            case 'A': {
                bool large = false, sweep = false;
                if (!r.Num(a[0]) || !r.Num(a[1]) || !r.Num(a[2]) || !r.Flag(large) || !r.Flag(sweep) ||
                    !r.Num(a[3]) || !r.Num(a[4]))
                    return false;
                begin();
                float x = a[3] + ox, y = a[4] + oy;
                if (a[0] == 0 || a[1] == 0)
                    k->AddLine(D2D1::Point2F(x, y));
                else
                    k->AddArc(D2D1::ArcSegment(D2D1::Point2F(x, y), D2D1::SizeF(fabsf(a[0]), fabsf(a[1])), a[2],
                                               sweep ? D2D1_SWEEP_DIRECTION_CLOCKWISE
                                                     : D2D1_SWEEP_DIRECTION_COUNTER_CLOCKWISE,
                                               large ? D2D1_ARC_SIZE_LARGE : D2D1_ARC_SIZE_SMALL));
                cx = x;
                cy = y;
                break;
            }
            case 'Z':
                if (open) k->EndFigure(D2D1_FIGURE_END_CLOSED);
                open = false;
                cx = sx;
                cy = sy;
                cmd = 0;
                prev = 'Z';
                continue;
            default:
                return false;
        }
        prev = C;
    }
    if (open) k->EndFigure(D2D1_FIGURE_END_OPEN);
    return SUCCEEDED(k->Close());
}

// Fits a logo's ink, not its view box, into a size x size square centred on box, so
// every mark sits dead centre whatever padding its artwork carries. m maps the 24 box
// onto the target, for gradient points.
bool SvgFit(ID2D1Factory* f, const char* d, bool evenOdd, D2D1_RECT_F box, float size,
            ComPtr<ID2D1TransformedGeometry>& out, D2D1_MATRIX_3X2_F& m) {
    ComPtr<ID2D1PathGeometry> geo;
    if (!SvgPathGeometry(f, d, evenOdd, geo)) return false;
    D2D1_RECT_F b{};
    if (FAILED(geo->GetBounds(nullptr, &b))) return false;
    float w = b.right - b.left, h = b.bottom - b.top;
    if (w <= 0 || h <= 0) return false;
    float sc = size / std::max(w, h);
    float cx = (box.left + box.right) / 2, cy = (box.top + box.bottom) / 2;
    m = D2D1::Matrix3x2F::Translation(-(b.left + b.right) / 2, -(b.top + b.bottom) / 2) *
        D2D1::Matrix3x2F::Scale(sc, sc) * D2D1::Matrix3x2F::Translation(cx, cy);
    return SUCCEEDED(f->CreateTransformedGeometry(geo.Get(), m, &out));
}

struct AgentLogo {
    const char* d;
    bool evenOdd;
};
const AgentLogo kAgentLogos[kAgentCount] = {
    // Claude Code: the Claude spark.
    {"M4.709 15.955l4.72-2.647.08-.23-.08-.128H9.2l-.79-.048-2.698-.073-2.339-.097-2.266-.122-.571-.121L0 11.784l.05"
     "5-.352.48-.321.686.06 1.52.103 2.278.158 1.652.097 2.449.255h.389l.055-.157-.134-.098-.103-.097-2.358-1.596-2."
     "552-1.688-1.336-.972-.724-.491-.364-.462-.158-1.008.656-.722.881.06.225.061.893.686 1.908 1.476 2.491 1.833.36"
     "5.304.145-.103.019-.073-.164-.274-1.355-2.446-1.446-2.49-.644-1.032-.17-.619a2.97 2.97 0 01-.104-.729L6.283.13"
     "4 6.696 0l.996.134.42.364.62 1.414 1.002 2.229 1.555 3.03.456.898.243.832.091.255h.158V9.01l.128-1.706.237-2.0"
     "95.23-2.695.08-.76.376-.91.747-.492.584.28.48.685-.067.444-.286 1.851-.559 2.903-.364 1.942h.212l.243-.242.985"
     "-1.306 1.652-2.064.73-.82.85-.904.547-.431h1.033l.76 1.129-.34 1.166-1.064 1.347-.881 1.142-1.264 1.7-.79 1.36"
     ".073.11.188-.02 2.856-.606 1.543-.28 1.841-.315.833.388.091.395-.328.807-1.969.486-2.309.462-3.439.813-.042.03"
     ".049.061 1.549.146.662.036h1.622l3.02.225.79.522.474.638-.079.485-1.215.62-1.64-.389-3.829-.91-1.312-.329h-.18"
     "2v.11l1.093 1.068 2.006 1.81 2.509 2.33.127.578-.322.455-.34-.049-2.205-1.657-.851-.747-1.926-1.62h-.128v.17l."
     "444.649 2.345 3.521.122 1.08-.17.353-.608.213-.668-.122-1.374-1.925-1.415-2.167-1.143-1.943-.14.08-.674 7.254-"
     ".316.37-.729.28-.607-.461-.322-.747.322-1.476.389-1.924.315-1.53.286-1.9.17-.632-.012-.042-.14.018-1.434 1.967"
     "-2.18 2.945-1.726 1.845-.414.164-.717-.37.067-.662.401-.589 2.388-3.036 1.44-1.882.93-1.086-.006-.158h-.055L4."
     "132 18.56l-1.13.146-.487-.456.061-.746.231-.243 1.908-1.312-.006.006z",
     false},
    // Codex: the OpenAI knot.
    {"M9.205 8.658v-2.26c0-.19.072-.333.238-.428l4.543-2.616c.619-.357 1.356-.523 2.117-.523 2.854 0 4.662 2.212 4.6"
     "62 4.566 0 .167 0 .357-.024.547l-4.71-2.759a.797.797 0 00-.856 0l-5.97 3.473zm10.609 8.8V12.06c0-.333-.143-.57"
     "-.429-.737l-5.97-3.473 1.95-1.118a.433.433 0 01.476 0l4.543 2.617c1.309.76 2.189 2.378 2.189 3.948 0 1.808-1.0"
     "7 3.473-2.76 4.163zM7.802 12.703l-1.95-1.142c-.167-.095-.239-.238-.239-.428V5.899c0-2.545 1.95-4.472 4.591-4.4"
     "72 1 0 1.927.333 2.712.928L8.23 5.067c-.285.166-.428.404-.428.737v6.898zM12 15.128l-2.795-1.57v-3.33L12 8.658l"
     "2.795 1.57v3.33L12 15.128zm1.796 7.23c-1 0-1.927-.332-2.712-.927l4.686-2.712c.285-.166.428-.404.428-.737v-6.89"
     "8l1.974 1.142c.167.095.238.238.238.428v5.233c0 2.545-1.974 4.472-4.614 4.472zm-5.637-5.303l-4.544-2.617c-1.308"
     "-.761-2.188-2.378-2.188-3.948A4.482 4.482 0 014.21 6.327v5.423c0 .333.143.571.428.738l5.947 3.449-1.95 1.118a."
     "432.432 0 01-.476 0zm-.262 3.9c-2.688 0-4.662-2.021-4.662-4.519 0-.19.024-.38.047-.57l4.686 2.71c.286.167.571."
     "167.856 0l5.97-3.448v2.26c0 .19-.07.333-.237.428l-4.543 2.616c-.619.357-1.356.523-2.117.523zm5.899 2.83a5.947 "
     "5.947 0 005.827-4.756C22.287 18.339 24 15.84 24 13.296c0-1.665-.713-3.282-1.998-4.448.119-.5.19-.999.19-1.498 "
     "0-3.401-2.759-5.947-5.946-5.947-.642 0-1.26.095-1.88.31A5.962 5.962 0 0010.205 0a5.947 5.947 0 00-5.827 4.757C"
     "1.713 5.447 0 7.945 0 10.49c0 1.666.713 3.283 1.998 4.448-.119.5-.19 1-.19 1.499 0 3.401 2.759 5.946 5.946 5.9"
     "46.642 0 1.26-.095 1.88-.309a5.96 5.96 0 004.162 1.713z",
     true},
    // OpenCode: its block mark.
    {"M16 6H8v12h8V6zm4 16H4V2h16v20z",
     true},
    // Antigravity: Google Antigravity's arch.
    {"M21.751 22.607c1.34 1.005 3.35.335 1.508-1.508C17.73 15.74 18.904 1 12.037 1 5.17 1 6.342 15.74.815 21.1c-2.01"
     " 2.009.167 2.511 1.507 1.506 5.192-3.517 4.857-9.714 9.715-9.714 4.857 0 4.522 6.197 9.714 9.715z",
     true},
    // Grok: xAI's Grok mark.
    {"M9.27 15.29l7.978-5.897c.391-.29.95-.177 1.137.272.98 2.369.542 5.215-1.41 7.169-1.951 1.954-4.667 2.382-7.149"
     " 1.406l-2.711 1.257c3.889 2.661 8.611 2.003 11.562-.953 2.341-2.344 3.066-5.539 2.388-8.42l.006.007c-.983-4.23"
     "2.242-5.924 2.75-9.383.06-.082.12-.164.179-.248l-3.301 3.305v-.01L9.267 15.292M7.623 16.723c-2.792-2.67-2.31-6"
     ".801.071-9.184 1.761-1.763 4.647-2.483 7.166-1.425l2.705-1.25a7.808 7.808 0 00-1.829-1A8.975 8.975 0 005.984 5"
     ".83c-2.533 2.536-3.33 6.436-1.962 9.764 1.022 2.487-.653 4.246-2.34 6.022-.599.63-1.199 1.259-1.682 1.925l7.62"
     "-6.815",
     true},
    // Gemini CLI: the Gemini star.
    {"M20.616 10.835a14.147 14.147 0 01-4.45-3.001 14.111 14.111 0 01-3.678-6.452.503.503 0 00-.975 0 14.134 14.134 "
     "0 01-3.679 6.452 14.155 14.155 0 01-4.45 3.001c-.65.28-1.318.505-2.002.678a.502.502 0 000 .975c.684.172 1.35.3"
     "97 2.002.677a14.147 14.147 0 014.45 3.001 14.112 14.112 0 013.679 6.453.502.502 0 00.975 0c.172-.685.397-1.351"
     ".677-2.003a14.145 14.145 0 013.001-4.45 14.113 14.113 0 016.453-3.678.503.503 0 000-.975 13.245 13.245 0 01-2."
     "003-.678z",
     false},
};

// A linear gradient whose points are given on the logo's own 24 box.
ComPtr<ID2D1LinearGradientBrush> LogoGradient(ID2D1RenderTarget* rt, const D2D1_MATRIX_3X2_F& m, float x1, float y1,
                                              float x2, float y2, std::initializer_list<D2D1_GRADIENT_STOP> stops) {
    ComPtr<ID2D1GradientStopCollection> col;
    ComPtr<ID2D1LinearGradientBrush> br;
    std::vector<D2D1_GRADIENT_STOP> v(stops);
    D2D1::Matrix3x2F mm(m._11, m._12, m._21, m._22, m._31, m._32);
    if (SUCCEEDED(rt->CreateGradientStopCollection(v.data(), (UINT32)v.size(), &col)))
        rt->CreateLinearGradientBrush(
            D2D1::LinearGradientBrushProperties(mm.TransformPoint(D2D1::Point2F(x1, y1)),
                                                mm.TransformPoint(D2D1::Point2F(x2, y2))),
            col.Get(), &br);
    return br;
}

D2D1_COLOR_F LogoHex(UINT rgb, float a = 1) {
    return D2D1::ColorF(((rgb >> 16) & 255) / 255.0f, ((rgb >> 8) & 255) / 255.0f, (rgb & 255) / 255.0f, a);
}

// Each agent's real logo in its brand colours: Claude orange, Gemini's four colour star,
// Antigravity's Google colours, and the white marks of OpenAI, OpenCode and Grok.
void AiDrawIcon(int a, D2D1_RECT_F box, D2D1_COLOR_F) {
    if (!g_aiRt || !g_aiBrush || a < 0 || a >= kAgentCount) return;
    ComPtr<ID2D1TransformedGeometry> geo;
    D2D1_MATRIX_3X2_F m;
    float size = a == 2 ? 14.0f : 17.0f;  // OpenCode's solid block reads larger than its size.
    if (!SvgFit(g.d2d.Get(), kAgentLogos[a].d, kAgentLogos[a].evenOdd, box, size, geo, m)) return;
    switch (a) {
        case 0:
            g_aiBrush->SetColor(LogoHex(0xD97757));
            g_aiRt->FillGeometry(geo.Get(), g_aiBrush.Get());
            break;
        case 3:
            if (auto br = LogoGradient(g_aiRt.Get(), m, 0, 22, 24, 22,
                                       {{0, LogoHex(0x00B95C)}, {0.38f, LogoHex(0xFBBC04)},
                                        {0.62f, LogoHex(0xFC413D)}, {1, LogoHex(0x3186FF)}}))
                g_aiRt->FillGeometry(geo.Get(), br.Get());
            break;
        case 5:
            g_aiBrush->SetColor(LogoHex(0x3186FF));
            g_aiRt->FillGeometry(geo.Get(), g_aiBrush.Get());
            if (auto br = LogoGradient(g_aiRt.Get(), m, 7, 15.5f, 11, 12, {{0, LogoHex(0x08B962)}, {1, LogoHex(0x08B962, 0)}}))
                g_aiRt->FillGeometry(geo.Get(), br.Get());
            if (auto br = LogoGradient(g_aiRt.Get(), m, 8, 5.5f, 11.5f, 11, {{0, LogoHex(0xF94543)}, {1, LogoHex(0xF94543, 0)}}))
                g_aiRt->FillGeometry(geo.Get(), br.Get());
            if (auto br = LogoGradient(g_aiRt.Get(), m, 3.5f, 13.5f, 17.5f, 12,
                                       {{0, LogoHex(0xFABC12)}, {0.46f, LogoHex(0xFABC12, 0)}}))
                g_aiRt->FillGeometry(geo.Get(), br.Get());
            break;
        default:
            g_aiBrush->SetColor(LogoHex(0xFFFFFF, 0.95f));
            g_aiRt->FillGeometry(geo.Get(), g_aiBrush.Get());
            break;
    }
}

void AiPaint(HWND w) {
    PAINTSTRUCT ps;
    HDC dc = BeginPaint(w, &ps);
    RECT rc{};
    GetClientRect(w, &rc);
    int wpx = rc.right, hpx = rc.bottom;
    AiEnsureTarget();
    if (g_aiRt) {
        RECT full{0, 0, wpx, hpx};
        if (SUCCEEDED(g_aiRt->BindDC(dc, &full))) {
            float s = g.lay.s;
            float wDip = wpx / s, hDip = hpx / s;
            float t = AiProgress();
            float ease = g.aiClosing ? EaseQuintIn(t) : EaseQuint(t);
            float alpha = ease;
            g_aiRt->BeginDraw();
            g_aiRt->SetTransform(D2D1::Matrix3x2F::Scale(s, s));
            g_aiRt->Clear(D2D1::ColorF(0, 0, 0, 0));
            // The body: Mocha over the blur, the same glass darkness as the launcher itself.
            g_aiBrush->SetColor(g.blur ? Rgb(cMochaBase, g.backgroundOpacity / 100.0f) : Rgb(cMochaBase));
            g_aiRt->FillRectangle(D2D1::RectF(0, 0, wDip, hDip), g_aiBrush.Get());
            // The panel has one 2px grey edge, inset to keep it inside the popup.
            g_aiBrush->SetColor(Rgb(cPreviewSub));
            g_aiRt->DrawRoundedRectangle(
                D2D1::RoundedRect(D2D1::RectF(1, 1, wDip - 1, hDip - 1), 15, 15), g_aiBrush.Get(), 2);
            g_aiRt->SetAntialiasMode(D2D1_ANTIALIAS_MODE_ALIASED);
            g_aiRt->SetAntialiasMode(D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
            g_aiRt->PushAxisAlignedClip(D2D1::RectF(0, 0, wDip, hDip), D2D1_ANTIALIAS_MODE_ALIASED);
            // The tint and the edge stay whole like the launcher's glass; the rows fade in
            // place and stand still when the open ends. No sliding: the icons hold still.
            ComPtr<ID2D1Layer> aiLayer;
            bool aiFadeOn = alpha < 1 && SUCCEEDED(g_aiRt->CreateLayer(&aiLayer));
            if (aiFadeOn)
                g_aiRt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), nullptr,
                                                        D2D1_ANTIALIAS_MODE_PER_PRIMITIVE,
                                                        D2D1::IdentityMatrix(), alpha),
                                  aiLayer.Get());
            float y = kAiPad;
            for (size_t i = 0; i < g.aiRows.size(); i++) {
                int a = g.aiRows[i];
                D2D1_RECT_F row = D2D1::RectF(8, y, wDip - 8, y + kAiRowH - 4);
                bool sel = (int)i == g.aiSel, hover = (int)i == g.aiHover;
                // Every row is a dark card with a 2 edge drawn inside it, radius 16. The
                // edge is grey at rest and blue to mauve under the pointer, or on the
                // keyboard's pick while the pointer is elsewhere. One lit row at a time.
                bool lit = hover || (sel && g.aiHover < 0);
                float rr = std::min(16.0f, (row.bottom - row.top) / 2);
                D2D1_RECT_F rowIn = D2D1::RectF(row.left + 1, row.top + 1, row.right - 1, row.bottom - 1);
                g_aiBrush->SetColor(lit ? Rgb(cRow, 0.9f) : Rgb(cMochaBase, 0.85f));
                g_aiRt->FillRoundedRectangle(D2D1::RoundedRect(row, rr, rr), g_aiBrush.Get());
                if (lit && g_aiEdge) {
                    g_aiEdge->SetStartPoint(D2D1::Point2F(row.left, row.top));
                    g_aiEdge->SetEndPoint(D2D1::Point2F(row.right, row.top));
                    g_aiRt->DrawRoundedRectangle(D2D1::RoundedRect(rowIn, rr - 1, rr - 1), g_aiEdge.Get(), 2);
                } else {
                    g_aiBrush->SetColor(Rgb(cPreviewSub));
                    g_aiRt->DrawRoundedRectangle(D2D1::RoundedRect(rowIn, rr - 1, rr - 1), g_aiBrush.Get(), 2);
                }
                // The chip with the agent's own drawn mark. Dark pill with a 2 grey edge.
                D2D1_RECT_F chip = D2D1::RectF(row.left + 8, y + (kAiRowH - 4 - 28) / 2, row.left + 40,
                                               y + (kAiRowH - 4 + 28) / 2);
                g_aiBrush->SetColor(Rgb(cBase, 0.95f));
                g_aiRt->FillRoundedRectangle(D2D1::RoundedRect(chip, 14, 14), g_aiBrush.Get());
                g_aiBrush->SetColor(Rgb(cPreviewSub));
                g_aiRt->DrawRoundedRectangle(
                    D2D1::RoundedRect(D2D1::RectF(chip.left + 1, chip.top + 1, chip.right - 1, chip.bottom - 1), 13, 13),
                    g_aiBrush.Get(), 2);
                AiDrawIcon(a, chip, Rgb(lit ? cText : cTitle));
                float textL = chip.right + 12;
                if (g_aiText) {
                    float h = LineHeight(g_aiText.Get());
                    AiDrawStr(kAgents[a].name, g_aiText.Get(),
                            D2D1::RectF(textL, y + (kAiRowH - 4 - h) / 2, row.right - 10,
                                        y + (kAiRowH - 4 + h) / 2),
                            Rgb(lit ? cText : cTitle));
                }
                y += kAiRowH;
            }
            if (aiFadeOn) g_aiRt->PopLayer();
            g_aiRt->PopAxisAlignedClip();
            if (g_aiRt->EndDraw() == D2DERR_RECREATE_TARGET) {
                g_aiRt.Reset();
                g_aiBrush.Reset();
                g_aiEdge.Reset();
            }
        }
    }
    EndPaint(w, &ps);
}

int AiRowAt(LPARAM lp) {
    float y = GET_Y_LPARAM(lp) / g.lay.s - kAiPad;
    int row = (int)(y / kAiRowH);
    return row >= 0 && row < (int)g.aiRows.size() ? row : -1;
}

void AiClick(int row) {
    if (row < 0 || row >= (int)g.aiRows.size()) return;
    int a = g.aiRows[row];
    PlayPickSound();
    AiHide(true);
    std::wstring dir = HaloExpand(g.aiFolder);
    HaloLaunchTerminalTab(kAgents[a].name, g.aiFolder.empty() ? HaloHome() : dir, g.agentCmd[a]);
}

void AiShow() {
    if (!g.wnd || !g.aiEnabled || !g.visible) return;
    g.aiRows = AgentRows(L"");
    if (g.aiRows.empty()) return;
    if (!g.aiWnd) {
        WNDCLASSW wc{};
        wc.lpfnWndProc = AiProc;
        wc.hInstance = GetModuleHandleW(nullptr);
        wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
        wc.lpszClassName = kAiClass;
        RegisterClassW(&wc);
        g.aiWnd = CreateWindowExW(WS_EX_TOOLWINDOW | WS_EX_TOPMOST | WS_EX_NOACTIVATE, kAiClass,
                                  L"Halo agents", WS_POPUP, 0, 0, 10, 10, g.wnd, nullptr,
                                  GetModuleHandleW(nullptr), nullptr);
        if (!g.aiWnd) return;
    }
    g.aiSel = 0;
    g.aiHover = -1;
    RECT r;
    AiWindowRect(&r);
    SetWindowPos(g.aiWnd, HWND_TOPMOST, r.left, r.top, r.right - r.left, r.bottom - r.top,
                 SWP_NOACTIVATE | SWP_NOOWNERZORDER);
    AiApplyGlass(g.aiWnd);  // the glass sheet runs on every show
    g.aiOpen = true;
    g.aiClosing = false;
    g.aiAnimAt = GetTickCount();
    ShowWindow(g.aiWnd, SW_SHOWNOACTIVATE);
    SetTimer(g.aiWnd, kTimerAiFrame, 12, nullptr);
    InvalidateRect(g.aiWnd, nullptr, FALSE);
}

void AiHide(bool now) {
    if (!g.aiWnd || !g.aiOpen) return;
    if (now) {
        g.aiOpen = g.aiClosing = false;
        KillTimer(g.aiWnd, kTimerAiFrame);
        ShowWindow(g.aiWnd, SW_HIDE);
        return;
    }
    if (g.aiClosing) return;
    if (AnimLength() <= 0) {
        AiHide(true);
        return;
    }
    g.aiClosing = true;
    g.aiAnimAt = GetTickCount();
    SetTimer(g.aiWnd, kTimerAiFrame, 12, nullptr);
    InvalidateRect(g.aiWnd, nullptr, FALSE);
}

void AiFrame(HWND w) {
    if (!g.aiOpen) {
        KillTimer(w, kTimerAiFrame);
        return;
    }
    float len = AnimLength() * kAiOpenMs / 360.0f;
    if (len <= 0) {
        // Animations off: the panel is already whole, so one last draw and the timer stops.
        KillTimer(w, kTimerAiFrame);
        InvalidateRect(w, nullptr, FALSE);
        return;
    }
    float gone = (float)(GetTickCount() - g.aiAnimAt);
    if (g.aiClosing && gone >= len) {
        AiHide(true);  // shut: every timer of the panel stops here
        return;
    }
    if (!g.aiClosing && gone >= len) KillTimer(w, kTimerAiFrame);  // open: stand still
    InvalidateRect(w, nullptr, FALSE);
}

LRESULT CALLBACK AiProc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_TIMER:
            if (wp == kTimerAiFrame) AiFrame(w);
            return 0;
        case WM_PAINT:
            AiPaint(w);
            return 0;
        case WM_MOUSEMOVE: {
            int row = AiRowAt(lp);
            if (row != g.aiHover) {
                g.aiHover = row;
                InvalidateRect(w, nullptr, FALSE);
            }
            TRACKMOUSEEVENT tm{sizeof(tm), TME_LEAVE, w, 0};
            TrackMouseEvent(&tm);
            return 0;
        }
        case WM_MOUSELEAVE:
            if (g.aiHover != -1) {
                g.aiHover = -1;
                InvalidateRect(w, nullptr, FALSE);
            }
            return 0;
        case WM_LBUTTONDOWN: {
            int row = AiRowAt(lp);
            if (row >= 0) g.aiSel = row;
            AiClick(g.aiSel);
            return 0;
        }
        case WM_DESTROY:
            g.aiWnd = nullptr;
            return 0;
    }
    return DefWindowProcW(w, msg, wp, lp);
}

// The keyboard, while the panel is open: arrows move, Enter picks, Esc shuts the panel.
bool AiPanelKey(UINT vk, UINT mods) {
    if (!g.aiOpen) return false;
    int n = (int)g.aiRows.size();
    if (vk == VK_ESCAPE && mods == 0) {
        AiHide(false);
        return true;
    }
    if (vk == VK_DOWN && mods == 0 && n) {
        g.aiSel = std::min(n - 1, g.aiSel + 1);
        InvalidateRect(g.aiWnd, nullptr, FALSE);
        return true;
    }
    if (vk == VK_UP && mods == 0 && n) {
        g.aiSel = std::max(0, g.aiSel - 1);
        InvalidateRect(g.aiWnd, nullptr, FALSE);
        return true;
    }
    if (vk == VK_RETURN && mods == 0 && n) {
        AiClick(g.aiSel);
        return true;
    }
    return false;
}

// ---- launching an agent from the ai calling word ----------------------------------

void AiLaunchAgent(int a) {
    if (a < 0 || a >= kAgentCount) return;
    PlayPickSound();
    std::wstring dir = g.aiFolder.empty() ? HaloHome() : HaloExpand(g.aiFolder);
    if (!HaloDirExists(dir)) dir = HaloHome();
    HaloLaunchTerminalTab(kAgents[a].name, dir, g.agentCmd[a]);
}

// ---- reading Seamless Clipboard Manager's saved history (read only) ----------------
// A small reader for the SQLite file the Clipboard Manager saves into. It walks the pages
// of the file by hand and reads the write-ahead log too, so clips saved seconds ago show
// up. It opens nothing for writing and never creates a file.

struct ClipRow {
    FILETIME date{};
    std::wstring text;
    int64_t id = 0;  // Main.lID, the id the Clipboard Manager knows the clip by
};

namespace clipdb {

UINT32 Read32(const unsigned char* p) {
    return (UINT32)p[0] << 24 | (UINT32)p[1] << 16 | (UINT32)p[2] << 8 | p[3];
}

UINT64 Varint(const unsigned char* p, int* used) {
    UINT64 v = 0;
    int i = 0;
    for (; i < 8; i++) {
        v = (v << 7) | (p[i] & 0x7F);
        if (!(p[i] & 0x80)) {
            i++;
            break;
        }
    }
    if (i == 8) v = (v << 8) | p[8], i = 9;
    *used = i;
    return v;
}

struct Db {
    std::vector<unsigned char> main;                     // the whole database file
    std::map<int, std::vector<unsigned char>> walPages;  // newest committed page images from the log
    int pageSize = 0;
    int usable = 0;
    bool utf16 = false;
    bool ok = false;

    const unsigned char* Page(int n) {
        auto it = walPages.find(n);
        if (it != walPages.end()) return it->second.data();
        if (n < 1 || (size_t)(n - 1) * pageSize + pageSize > main.size()) return nullptr;
        return main.data() + (size_t)(n - 1) * pageSize;
    }
};

// The log's own checksum, so a half written frame is never read.
void WalChecksum(const unsigned char* p, size_t bytes, UINT32* s1, UINT32* s2) {
    for (size_t i = 0; i + 8 <= bytes; i += 8) {
        *s1 += Read32(p + i) + *s2;
        *s2 += Read32(p + i + 4) + *s1;
    }
}

void ReadWal(Db& db, const std::wstring& path) {
    HANDLE f = CreateFileW((path + L"-wal").c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE,
                           nullptr, OPEN_EXISTING, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return;
    LARGE_INTEGER size{};
    GetFileSizeEx(f, &size);
    if (size.QuadPart < 512 || size.QuadPart > 512LL * 1024 * 1024) {
        CloseHandle(f);
        return;
    }
    std::vector<unsigned char> wal((size_t)size.QuadPart);
    DWORD got = 0;
    BOOL read = ReadFile(f, wal.data(), (DWORD)wal.size(), &got, nullptr);
    CloseHandle(f);
    if (!read || got < 32) return;
    UINT32 magic = Read32(wal.data());
    if (magic != 0x377f0682 && magic != 0x377f0683) return;
    int ps = (int)Read32(wal.data() + 8);
    if (ps < 512 || (ps & (ps - 1)) != 0) return;
    UINT32 salt1 = Read32(wal.data() + 16), salt2 = Read32(wal.data() + 20);
    UINT32 s1 = 0, s2 = 0;
    WalChecksum(wal.data(), 24, &s1, &s2);  // the first frame's checksum starts from the header
    size_t off = 32;
    std::map<int, std::vector<unsigned char>> pages;
    while (off + 24 + ps <= wal.size()) {
        const unsigned char* fh = wal.data() + off;
        UINT32 pgno = Read32(fh), dbsize = Read32(fh + 4), fs1 = Read32(fh + 8), fs2 = Read32(fh + 12),
               ck1 = Read32(fh + 16), ck2 = Read32(fh + 20);
        if (fs1 != salt1 || fs2 != salt2) break;  // an older log generation ends the chain
        const unsigned char* data = wal.data() + off + 24;
        UINT32 t1 = s1, t2 = s2;
        WalChecksum(fh, 8, &t1, &t2);
        WalChecksum(data, ps, &t1, &t2);
        if (t1 != ck1 || t2 != ck2) break;  // a torn frame ends the chain
        s1 = t1, s2 = t2;
        pages[(int)pgno].assign(data, data + ps);
        off += 24 + ps;
        if (dbsize != 0) {  // a commit: everything up to here is real, keep it
            db.walPages.swap(pages);
            pages.clear();
        }
    }
}

bool Open(Db& db, const std::wstring& path) {
    HANDLE f = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                           OPEN_EXISTING, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    LARGE_INTEGER size{};
    GetFileSizeEx(f, &size);
    if (size.QuadPart < 512 || size.QuadPart > 512LL * 1024 * 1024) {
        CloseHandle(f);
        return false;
    }
    db.main.resize((size_t)size.QuadPart);
    DWORD got = 0;
    BOOL read = ReadFile(f, db.main.data(), (DWORD)db.main.size(), &got, nullptr);
    CloseHandle(f);
    if (!read || got < 100) return false;
    if (memcmp(db.main.data(), "SQLite format 3", 15) != 0) return false;
    int ps = (int)Read32(db.main.data() + 16);
    if (ps == 1) ps = 65536;
    if (ps < 512 || (ps & (ps - 1)) != 0) return false;
    db.pageSize = ps;
    int reserved = db.main.data()[20];
    db.usable = ps - reserved;
    UINT32 enc = Read32(db.main.data() + 56);
    db.utf16 = enc == 2 || enc == 3;
    db.ok = true;
    ReadWal(db, path);
    return true;
}

// Pulls one record's column values as text or number. Only what the history needs.
struct Rec {
    UINT64 nums[18] = {};
    std::wstring texts[18];
    int cols = 0;
};

bool ParseRecord(const unsigned char* p, size_t bytes, Db& db, Rec* out) {
    int used = 0;
    UINT64 headSize = Varint(p, &used);
    if (headSize == 0 || headSize > bytes) return false;
    size_t body = (size_t)headSize;
    int col = 0;
    const unsigned char* h = p + used;
    const unsigned char* hend = p + headSize;
    while (h < hend && col < 18) {
        UINT64 t = Varint(h, &used);
        h += used;
        size_t size = 0;
        UINT64 num = 0;
        std::wstring text;
        const unsigned char* data = p + body;
        if (t == 0) {
        } else if (t >= 1 && t <= 6) {
            size = t == 1 ? 1 : t == 2 ? 2 : t == 3 ? 3 : t == 4 ? 4 : t == 5 ? 6 : 8;
            if (body + size > bytes) return false;
            for (size_t i = 0; i < size; i++) num = (num << 8) | data[i];
            body += size;
        } else if (t == 7) {
            size = 8;
            body += 8;  // a float: not used here
        } else if (t == 8) {
            num = 0;
        } else if (t == 9) {
            num = 1;
        } else if (t >= 12) {
            size = (size_t)((t - 12) / 2);
            if (body + size > bytes) return false;
            if (t % 2) {  // text
                if (db.utf16) {
                    int chars = (int)(size / 2);
                    const wchar_t* w = (const wchar_t*)data;
                    text.assign(w, w + chars);
                } else {
                    int n = MultiByteToWideChar(CP_UTF8, 0, (const char*)data, (int)size, nullptr, 0);
                    if (n > 0) {
                        text.resize(n);
                        MultiByteToWideChar(CP_UTF8, 0, (const char*)data, (int)size, text.data(), n);
                    }
                }
            }
            body += size;
        } else {
            return false;  // 10 and 11 never appear in a valid file
        }
        out->nums[col] = num;
        out->texts[col] = std::move(text);
        col++;
    }
    out->cols = col;
    return true;
}

// Walks a table's page tree. The schema page tells where the Main table starts.
void WalkTable(Db& db, int page, int depth, std::vector<Rec>* rows, int cap) {
    if (depth > 12 || (int)rows->size() >= cap) return;
    const unsigned char* p = db.Page(page);
    if (!p) return;
    int hdr = page == 1 ? 100 : 0;
    int type = p[hdr];
    int cells = (p[hdr + 3] << 8) | p[hdr + 4];
    const unsigned char* cellPtrs = p + hdr + (type == 5 ? 12 : 8);
    if (type == 5) {  // inside pages: visit every child, then the right side
        for (int i = 0; i < cells; i++) {
            int off = (cellPtrs[i * 2] << 8) | cellPtrs[i * 2 + 1];
            if (off + 4 > db.pageSize) continue;
            WalkTable(db, (int)Read32(p + off), depth + 1, rows, cap);
        }
        WalkTable(db, (int)Read32(p + hdr + 8), depth + 1, rows, cap);
        return;
    }
    if (type != 13) return;  // leaves only
    int maxLocal = db.usable - 35;
    for (int i = 0; i < cells && (int)rows->size() < cap; i++) {
        int off = (cellPtrs[i * 2] << 8) | cellPtrs[i * 2 + 1];
        if (off >= db.pageSize) continue;
        const unsigned char* cell = p + off;
        int used = 0;
        UINT64 payload = Varint(cell, &used);
        Varint(cell + used, &used);  // the row id, not needed
        cell += used;
        std::vector<unsigned char> spill;
        const unsigned char* data = cell;
        size_t len = payload > (UINT64)maxLocal ? maxLocal : (size_t)payload;
        if (payload > (UINT64)maxLocal) {
            int minLocal = ((db.usable - 12) * 32 / 255) - 23;
            size_t local = (size_t)(minLocal + ((payload - minLocal) % (db.usable - 4)));
            if (local > (size_t)maxLocal) local = minLocal;
            len = local;
            UINT64 next = Read32(cell + local);
            spill.assign(cell, cell + local);
            int guard = 0;
            while (next && guard++ < 4096) {
                const unsigned char* op = db.Page((int)next);
                if (!op) break;
                UINT64 after = Read32(op);
                size_t take = std::min<size_t>((size_t)(db.usable - 4), (size_t)(payload - spill.size()));
                spill.insert(spill.end(), op + 4, op + 4 + take);
                next = after;
                if (spill.size() >= payload) break;
            }
            data = spill.data();
            len = spill.size();
        }
        if (len < payload) continue;  // a page in the chain was missing
        Rec r;
        if (ParseRecord(data, (size_t)payload, db, &r)) rows->push_back(std::move(r));
    }
}

int FindTable(Db& db) {  // the page the Main table starts on
    std::vector<Rec> rows;
    WalkTable(db, 1, 0, &rows, 200);
    for (auto& r : rows)
        if (r.cols > 3 && r.texts[1] == L"Main") return (int)r.nums[3];
    return 0;
}

}  // namespace clipdb

std::vector<ClipRow> ClipsLoad(const std::wstring& filter) {
    std::vector<ClipRow> out;
    // Halo's own storage folder ends in its mod id; the same folder for the Clipboard
    // Manager holds clips.db. Built by hand, opened read only, never created.
    WCHAR buf[MAX_PATH * 2]{};
    if (!Wh_GetModStoragePath(buf, ARRAYSIZE(buf))) return out;
    std::wstring dir = buf;
    size_t slash = dir.find_last_of(L"\\/");
    if (slash == std::wstring::npos) return out;
    dir = dir.substr(0, slash + 1) + L"local@seamless-clipboard-manager\\clips.db";
    clipdb::Db db;
    if (!clipdb::Open(db, dir)) return out;
    int root = clipdb::FindTable(db);
    if (!root) return out;
    std::vector<clipdb::Rec> rows;
    clipdb::WalkTable(db, root, 0, &rows, 600);
    for (auto& r : rows) {
        if (r.cols < 3 || r.texts[2].empty()) continue;
        if (!filter.empty() && !HaloIcontains(r.texts[2], filter)) continue;
        ClipRow cr;
        cr.text = r.texts[2];
        cr.id = (int64_t)r.nums[0];  // Main's first column is lID
        // lDate and lastPasteDate are unix seconds; the newest paste wins.
        UINT64 sec = r.nums[12] ? r.nums[12] : r.nums[1];
        if (sec > 1000000000000LL) sec /= 1000;  // some rows carry milliseconds
        if (sec > 100000) {
            long long ft = (long long)(sec + 11644473600LL) * 10000000LL;
            cr.date.dwLowDateTime = (DWORD)ft;
            cr.date.dwHighDateTime = (DWORD)(ft >> 32);
        }
        out.push_back(std::move(cr));
    }
    std::sort(out.begin(), out.end(), [](const ClipRow& a, const ClipRow& b) {
        return CompareFileTime(&a.date, &b.date) > 0;
    });
    if (out.size() > 200) out.resize(200);
    return out;
}

void ClipToClipboard(const std::wstring& text) {
    if (text.empty() || !OpenClipboard(g.wnd)) return;
    EmptyClipboard();
    HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, (text.size() + 1) * 2);
    if (h) {
        void* p = GlobalLock(h);
        if (p) {
            memcpy(p, text.c_str(), (text.size() + 1) * 2);
            GlobalUnlock(h);
            SetClipboardData(CF_UNICODETEXT, h);
        } else {
            GlobalFree(h);
        }
    }
    CloseClipboard();
}

// ---- the Clipboard Manager's hand-off ------------------------------------------------
// Halo and the Clipboard Manager are two mods but one clipboard. These helpers find the
// manager's hidden window, open its list or settings, and ask it to paste a clip into the
// window that was in front of Halo, using its own paste machinery so every format and
// option behaves exactly as it does in its list.
constexpr ULONG_PTR kScmMagic = 0x48414C4F;  // 'HALO', the same constant in the manager
constexpr UINT kScmShowList = WM_APP + 3;    // the manager's WM_SCM_SHOW_LIST
constexpr UINT kScmOpenSettings = WM_APP + 5;  // its WM_SCM_OPEN_SETTINGS

struct ScmHandoff {
    UINT32 size;     // sizeof(ScmHandoff)
    UINT32 version;  // 1
    INT64 clipId;    // Main.lID
    HWND target;     // Window to paste into (the one active before Halo opened)
    INT32 mode;      // 0 = every stored format, 1 = plain text
    INT32 flags;     // 1 = move the clip to the top after the paste
};

HWND ScmWindow() {
    return FindWindowW(L"SeamlessClipboardManagerMsg", nullptr);
}

// Opens the manager's list or settings window, hiding Halo first if it is up.
void ScmOpen(UINT cmd) {
    HWND w = ScmWindow();
    if (!w) return;
    if (g.visible) {
        HideLauncher();
        Send({L"hide"});
    }
    PostMessageW(w, cmd, 0, 0);
}

// Asks the manager to paste a clip. False when it is not running, so the caller can
// fall back to putting the text on the clipboard itself.
bool ScmPaste(int64_t id, HWND target) {
    HWND w = ScmWindow();
    if (!w || id <= 0) return false;
    ScmHandoff req{};
    req.size = sizeof(req);
    req.version = 1;
    req.clipId = id;
    req.target = target;
    req.mode = 0;
    req.flags = 1;
    COPYDATASTRUCT cd{};
    cd.dwData = kScmMagic;
    cd.cbData = sizeof(req);
    cd.lpData = &req;
    DWORD_PTR answer = 0;
    if (!SendMessageTimeoutW(w, WM_COPYDATA, (WPARAM)g.wnd, (LPARAM)&cd, SMTO_ABORTIFHUNG, 1500, &answer))
        return false;
    return answer != 0;  // an older manager answers 0 and the caller falls back to the copy
}

// ---- recent projects ---------------------------------------------------------------
// The git folders one level under the project folders, newest change first. The scan runs
// on its own thread and its answer is cached; filtering happens on the cached list, so
// nothing scans on every keystroke.

void ProjectsRoots() {
    std::vector<std::wstring> roots;
    size_t start = 0;
    while (start <= g.projectsFolders.size()) {
        size_t end = g.projectsFolders.find(L';', start);
        if (end == std::wstring::npos) end = g.projectsFolders.size();
        std::wstring one = g.projectsFolders.substr(start, end - start);
        size_t a = one.find_first_not_of(L" \t");
        if (a != std::wstring::npos) {
            size_t b = one.find_last_not_of(L" \t");
            roots.push_back(HaloExpand(one.substr(a, b - a + 1)));
        }
        start = end + 1;
    }
    if (roots.empty()) {  // the default: H:\ and the user's source repos, when they exist
        if (HaloDirExists(L"H:\\")) roots.push_back(L"H:\\");
        std::wstring repos = HaloHome() + L"\\source\\repos";
        if (HaloDirExists(repos)) roots.push_back(repos);
    }
    g.projectRoots = std::move(roots);
}

void ProjectsScan(std::vector<std::wstring> roots) {
    std::vector<State::HaloProject> found;
    for (auto& root : roots) {
        WIN32_FIND_DATAW fd;
        HANDLE h = FindFirstFileW((root.back() == L'\\' ? root + L"*" : root + L"\\*").c_str(), &fd);
        if (h == INVALID_HANDLE_VALUE) continue;
        do {
            if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) continue;
            if (fd.cFileName[0] == L'.') continue;
            std::wstring path = root.back() == L'\\' ? root + fd.cFileName : root + L"\\" + fd.cFileName;
            if (GetFileAttributesW((path + L"\\.git").c_str()) == INVALID_FILE_ATTRIBUTES) continue;
            State::HaloProject p;
            p.path = path;
            p.name = fd.cFileName;
            p.changed = fd.ftLastWriteTime;
            found.push_back(std::move(p));
            if (found.size() >= 200) break;
        } while (FindNextFileW(h, &fd));
        FindClose(h);
        if (found.size() >= 200) break;
    }
    std::sort(found.begin(), found.end(), [](const State::HaloProject& a, const State::HaloProject& b) {
        return CompareFileTime(&a.changed, &b.changed) > 0;
    });
    {
        std::lock_guard<std::mutex> guard(g.projectsLock);
        g.projects = std::move(found);
    }
    g.projectsScanning = false;
    g.projectsScannedAt = GetTickCount();
    if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_PROJECTS, 0, 0);
}

// Starts a scan when the cached list is old. Never waits for it: the list answers with
// what it has, and the message refreshes the rows when the scan lands.
void ProjectsEnsureScan() {
    if (g.projectsScanning) return;
    DWORD now = GetTickCount();
    if (g.projectsScannedAt && now - g.projectsScannedAt < 300000) return;
    ProjectsRoots();
    g.projectsScanning = true;
    std::vector<std::wstring> roots = g.projectRoots;
    std::thread([roots] { ProjectsScan(roots); }).detach();
}

void ProjectsBuild() {
    ProjectsEnsureScan();
    std::lock_guard<std::mutex> guard(g.projectsLock);
    if (g.projects.empty() && g.projectsScanning) {
        Item it;
        it.index = 100;
        it.title = L"Looking for your projects...";
        it.glyph = L"\uE721";  // the magnifier, while the folders are read
        g.localItems.push_back(std::move(it));
        return;
    }
    for (auto& p : g.projects) {
        if (!g.localFilter.empty() && !HaloIcontains(p.name, g.localFilter) && !HaloIcontains(p.path, g.localFilter))
            continue;
        Item it;
        it.index = 100 + (int)g.localItems.size();
        it.title = p.name;
        it.sub = p.path;
        it.glyph = L"\uE8B7";  // a folder
        it.path = p.path;
        g.localItems.push_back(std::move(it));
        if (g.localItems.size() >= 30) break;
    }
}

void ProjectsOpenEditor(const std::wstring& path) {
    std::wstring line = g.projectsEditor;
    size_t sp = line.find_first_of(L" \t");
    std::wstring prog = sp == std::wstring::npos ? line : line.substr(0, sp);
    std::wstring args = sp == std::wstring::npos ? L"" : line.substr(sp + 1);
    std::wstring full = HaloFindOnPath(prog);
    if (full.empty()) full = prog;
    std::wstring all = args.empty() ? L"\"" + path + L"\"" : args + L" \"" + path + L"\"";
    HaloRunCommand(full, all, path);
}

// ---- quick notes -------------------------------------------------------------------

std::wstring NotesPath() {
    if (!g.notesFile.empty()) return HaloExpand(g.notesFile);
    PWSTR p = nullptr;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_Documents, 0, nullptr, &p))) {
        std::wstring d = p;
        CoTaskMemFree(p);
        return d + L"\\Halo Notes.md";
    }
    return HaloHome() + L"\\Documents\\Halo Notes.md";
}

void NotesAppend(const std::wstring& text) {
    std::wstring path = NotesPath();
    size_t slash = path.find_last_of(L"\\/");
    if (slash != std::wstring::npos) CreateDirectoryW(path.substr(0, slash).c_str(), nullptr);
    bool fresh = GetFileAttributesW(path.c_str()) == INVALID_FILE_ATTRIBUTES;
    HANDLE h = CreateFileW(path.c_str(), FILE_APPEND_DATA, FILE_SHARE_READ, nullptr, OPEN_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;
    SYSTEMTIME st;
    GetLocalTime(&st);
    wchar_t stamp[40];
    swprintf(stamp, 40, L"%04u-%02u-%02u %02u:%02u", st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute);
    std::string head;
    std::wstring line = std::wstring(stamp) + L" " + text + L"\r\n";
    std::string out = Utf8(line);
    DWORD wrote = 0;
    if (fresh) {
        std::string title = "# Halo Notes\r\n\r\n";
        WriteFile(h, title.data(), (DWORD)title.size(), &wrote, nullptr);
    }
    WriteFile(h, out.data(), (DWORD)out.size(), &wrote, nullptr);
    CloseHandle(h);
}

std::vector<std::wstring> NotesLatest() {
    std::vector<std::wstring> lines;
    std::wstring path = NotesPath();
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                           OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return lines;
    LARGE_INTEGER size{};
    GetFileSizeEx(h, &size);
    if (size.QuadPart > 4LL * 1024 * 1024) {
        LARGE_INTEGER from{};
        from.QuadPart = size.QuadPart - 4LL * 1024 * 1024;
        SetFilePointerEx(h, from, nullptr, FILE_BEGIN);
        size.QuadPart = 4LL * 1024 * 1024;
    }
    std::string raw((size_t)size.QuadPart, '\0');
    DWORD got = 0;
    ReadFile(h, raw.data(), (DWORD)raw.size(), &got, nullptr);
    CloseHandle(h);
    std::wstring text = raw.empty() ? L"" : Wide(raw);
    size_t start = 0;
    while (start <= text.size()) {
        size_t end = text.find_first_of(L"\r\n", start);
        if (end == std::wstring::npos) end = text.size();
        std::wstring line = text.substr(start, end - start);
        size_t a = line.find_first_not_of(L" \t");
        if (a != std::wstring::npos && line[a] != L'#') lines.push_back(line.substr(a));
        start = text.find_first_not_of(L"\r\n", end);
        if (start == std::wstring::npos) break;
    }
    if (lines.size() > 20) lines.erase(lines.begin(), lines.end() - 20);
    std::reverse(lines.begin(), lines.end());  // the newest note first
    return lines;
}

void NotesBuild() {
    if (!g.localFilter.empty()) {
        g.localNoteBuf = g.localFilter;
        Item it;
        it.index = 100;
        it.title = L"Add this note";
        it.sub = g.localFilter;
        it.glyph = L"\uE70F";  // the pencil
        it.path = L"add";
        g.localItems.push_back(std::move(it));
        return;
    }
    g.localNoteBuf.clear();
    for (auto& line : NotesLatest()) {
        Item it;
        it.index = 100 + (int)g.localItems.size();
        it.title = line;
        it.sub = NotesPath();
        it.glyph = L"\uE70B";  // a line of writing
        g.localItems.push_back(std::move(it));
    }
    if (g.localItems.empty()) {
        Item it;
        it.index = 100;
        it.title = L"No notes yet";
        it.sub = L"Type " + g.notesKeyword + L", a space and some text, then press Enter";
        it.glyph = L"\uE70F";
        g.localItems.push_back(std::move(it));
    }
}

// ---- media controls ----------------------------------------------------------------

void SendMediaKey(WORD vk) {
    INPUT in[2]{};
    in[0].type = in[1].type = INPUT_KEYBOARD;
    in[0].ki.wVk = vk;
    in[1].ki.wVk = vk;
    in[1].ki.dwFlags = KEYEVENTF_KEYUP;
    SendInput(2, in, sizeof(INPUT));
}

void MediaBuild() {
    struct { const wchar_t* title; const wchar_t* sub; WORD vk; PCWSTR glyph; } acts[] = {
        {L"Play or pause", L"What Windows is playing right now", VK_MEDIA_PLAY_PAUSE, L"\uE768"},
        {L"Next track", L"", VK_MEDIA_NEXT_TRACK, L"\uE76E"},
        {L"Previous track", L"", VK_MEDIA_PREV_TRACK, L"\uE76D"},
    };
    for (auto& a : acts) {
        Item it;
        it.index = 100 + (int)g.localItems.size();
        it.title = a.title;
        it.sub = a.sub;
        it.glyph = a.glyph;
        it.path = std::to_wstring(a.vk);
        g.localItems.push_back(std::move(it));
    }
}

// ---- emoji: Halo's own list, no add-on and no Node ----------------------------------
// One codepoint per row (no family or flag sequences in this first cut). The words are the
// unicode name in lower case, with everyday aliases after a '|'. Generated by
// work\2026-11-11-halo-launcher\gen_emoji.py between the markers below.
struct HaloEmoji {
    UINT32 cp;
    PCWSTR words;
};
static const HaloEmoji kHaloEmojis[] = {
// HALO_EMOJI_TABLE_BEGIN
    {0x203C, L"double exclamation mark"},
    {0x2049, L"exclamation question mark"},
    {0x2122, L"trade mark sign"},
    {0x2139, L"information source"},
    {0x2194, L"left right arrow"},
    {0x2195, L"up down arrow"},
    {0x2196, L"north west arrow"},
    {0x2197, L"north east arrow"},
    {0x2198, L"south east arrow"},
    {0x2199, L"south west arrow"},
    {0x219A, L"leftwards arrow with stroke"},
    {0x219B, L"rightwards arrow with stroke"},
    {0x219C, L"leftwards wave arrow"},
    {0x219D, L"rightwards wave arrow"},
    {0x219E, L"leftwards two headed arrow"},
    {0x219F, L"upwards two headed arrow"},
    {0x21A0, L"rightwards two headed arrow"},
    {0x21A1, L"downwards two headed arrow"},
    {0x21A2, L"leftwards arrow with tail"},
    {0x21A3, L"rightwards arrow with tail"},
    {0x21A4, L"leftwards arrow from bar"},
    {0x21A5, L"upwards arrow from bar"},
    {0x21A6, L"rightwards arrow from bar"},
    {0x21A7, L"downwards arrow from bar"},
    {0x21A8, L"up down arrow with base"},
    {0x21A9, L"leftwards arrow with hook"},
    {0x21AA, L"rightwards arrow with hook"},
    {0x231A, L"watch"},
    {0x231B, L"hourglass"},
    {0x2328, L"keyboard"},
    {0x23CF, L"eject symbol"},
    {0x23E9, L"black right-pointing double triangle"},
    {0x23EA, L"black left-pointing double triangle"},
    {0x23EB, L"black up-pointing double triangle"},
    {0x23EC, L"black down-pointing double triangle"},
    {0x23ED, L"black right-pointing double triangle with vertical bar"},
    {0x23EE, L"black left-pointing double triangle with vertical bar"},
    {0x23EF, L"black right-pointing triangle with double vertical bar"},
    {0x23F0, L"alarm clock"},
    {0x23F1, L"stopwatch"},
    {0x23F2, L"timer clock"},
    {0x23F3, L"hourglass with flowing sand"},
    {0x23F8, L"double vertical bar"},
    {0x23F9, L"black square for stop"},
    {0x23FA, L"black circle for record"},
    {0x24C2, L"circled latin capital letter m"},
    {0x25AA, L"black small square"},
    {0x25AB, L"white small square"},
    {0x25B6, L"black right-pointing triangle"},
    {0x25C0, L"black left-pointing triangle"},
    {0x25FB, L"white medium square"},
    {0x25FC, L"black medium square"},
    {0x25FD, L"white medium small square"},
    {0x25FE, L"black medium small square"},
    {0x2600, L"black sun with rays|sun sunny weather bright"},
    {0x2601, L"cloud"},
    {0x2602, L"umbrella"},
    {0x2603, L"snowman"},
    {0x2604, L"comet"},
    {0x2605, L"black star"},
    {0x2607, L"lightning"},
    {0x2608, L"thunderstorm"},
    {0x260A, L"ascending node"},
    {0x260E, L"black telephone"},
    {0x2610, L"ballot box"},
    {0x2611, L"ballot box with check"},
    {0x2612, L"ballot box with x"},
    {0x2614, L"umbrella with rain drops"},
    {0x2615, L"hot beverage"},
    {0x2618, L"shamrock"},
    {0x261C, L"white left pointing index"},
    {0x261D, L"white up pointing index|index pointing up hand number one"},
    {0x2620, L"skull and crossbones"},
    {0x2622, L"radioactive sign"},
    {0x2623, L"biohazard sign"},
    {0x2626, L"orthodox cross"},
    {0x262A, L"star and crescent"},
    {0x262E, L"peace symbol"},
    {0x262F, L"yin yang"},
    {0x2638, L"wheel of dharma"},
    {0x2639, L"white frowning face"},
    {0x263A, L"white smiling face"},
    {0x2640, L"female sign"},
    {0x2642, L"male sign"},
    {0x2648, L"aries"},
    {0x2649, L"taurus"},
    {0x264A, L"gemini"},
    {0x264B, L"cancer"},
    {0x264C, L"leo"},
    {0x264D, L"virgo"},
    {0x264E, L"libra"},
    {0x264F, L"scorpius"},
    {0x2650, L"sagittarius"},
    {0x2651, L"capricorn"},
    {0x2652, L"aquarius"},
    {0x2653, L"pisces"},
    {0x265F, L"black chess pawn"},
    {0x2660, L"black spade suit"},
    {0x2663, L"black club suit"},
    {0x2665, L"black heart suit"},
    {0x2666, L"black diamond suit"},
    {0x2668, L"hot springs"},
    {0x267B, L"black universal recycling symbol"},
    {0x267E, L"permanent paper sign"},
    {0x267F, L"wheelchair symbol"},
    {0x2692, L"hammer and pick"},
    {0x2693, L"anchor"},
    {0x2694, L"crossed swords"},
    {0x2695, L"staff of aesculapius"},
    {0x2696, L"scales"},
    {0x2697, L"alembic"},
    {0x2699, L"gear"},
    {0x269B, L"atom symbol"},
    {0x269C, L"fleur-de-lis"},
    {0x26A0, L"warning sign|warning caution alert sign"},
    {0x26A1, L"high voltage sign|lightning bolt electric flash energy"},
    {0x26AA, L"medium white circle"},
    {0x26AB, L"medium black circle"},
    {0x26B0, L"coffin"},
    {0x26B1, L"funeral urn"},
    {0x26BD, L"soccer ball"},
    {0x26BE, L"baseball"},
    {0x26C4, L"snowman without snow"},
    {0x26C5, L"sun behind cloud"},
    {0x26C8, L"thunder cloud and rain"},
    {0x26CE, L"ophiuchus"},
    {0x26CF, L"pick"},
    {0x26D1, L"helmet with white cross"},
    {0x26D3, L"chains"},
    {0x26D4, L"no entry"},
    {0x26E9, L"shinto shrine"},
    {0x26EA, L"church"},
    {0x26F0, L"mountain"},
    {0x26F1, L"umbrella on ground"},
    {0x26F2, L"fountain"},
    {0x26F3, L"flag in hole"},
    {0x26F4, L"ferry"},
    {0x26F5, L"sailboat"},
    {0x26F7, L"skier"},
    {0x26F8, L"ice skate"},
    {0x26F9, L"person with ball"},
    {0x26FA, L"tent"},
    {0x26FD, L"fuel pump"},
    {0x2702, L"black scissors"},
    {0x2705, L"white heavy check mark|check tick yes done ok green"},
    {0x2708, L"airplane"},
    {0x2709, L"envelope"},
    {0x270A, L"raised fist"},
    {0x270B, L"raised hand"},
    {0x270C, L"victory hand|victory peace hand fingers"},
    {0x270D, L"writing hand"},
    {0x270F, L"pencil"},
    {0x2712, L"black nib"},
    {0x2714, L"heavy check mark"},
    {0x2716, L"heavy multiplication x"},
    {0x271D, L"latin cross"},
    {0x2721, L"star of david"},
    {0x2728, L"sparkles|sparkles glitter magic shine stars"},
    {0x2733, L"eight spoked asterisk"},
    {0x2734, L"eight pointed black star"},
    {0x2744, L"snowflake|snowflake cold winter snow"},
    {0x2747, L"sparkle"},
    {0x274C, L"cross mark|cross x no wrong red"},
    {0x274E, L"negative squared cross mark"},
    {0x2753, L"black question mark ornament|question mark unsure"},
    {0x2754, L"white question mark ornament"},
    {0x2755, L"white exclamation mark ornament"},
    {0x2757, L"heavy exclamation mark symbol|exclamation mark important notice"},
    {0x2763, L"heavy heart exclamation mark ornament|exclamation heart ornament"},
    {0x2764, L"heavy black heart|red heart love"},
    {0x2795, L"heavy plus sign"},
    {0x2796, L"heavy minus sign"},
    {0x2797, L"heavy division sign"},
    {0x27A1, L"black rightwards arrow"},
    {0x27B0, L"curly loop"},
    {0x27BF, L"double curly loop"},
    {0x2934, L"arrow pointing rightwards then curving upwards"},
    {0x2935, L"arrow pointing rightwards then curving downwards"},
    {0x2B05, L"leftwards black arrow"},
    {0x2B06, L"upwards black arrow"},
    {0x2B07, L"downwards black arrow"},
    {0x2B1B, L"black large square"},
    {0x2B1C, L"white large square"},
    {0x2B50, L"white medium star|star white medium"},
    {0x2B55, L"heavy large circle"},
    {0x3030, L"wavy dash"},
    {0x303D, L"part alternation mark"},
    {0x3297, L"circled ideograph congratulation"},
    {0x3299, L"circled ideograph secret"},
    {0x1F000, L"mahjong tile east wind"},
    {0x1F001, L"mahjong tile south wind"},
    {0x1F002, L"mahjong tile west wind"},
    {0x1F003, L"mahjong tile north wind"},
    {0x1F004, L"mahjong tile red dragon|mahjong red dragon tile game"},
    {0x1F005, L"mahjong tile green dragon"},
    {0x1F006, L"mahjong tile white dragon"},
    {0x1F007, L"mahjong tile one of characters"},
    {0x1F008, L"mahjong tile two of characters"},
    {0x1F009, L"mahjong tile three of characters"},
    {0x1F00A, L"mahjong tile four of characters"},
    {0x1F00B, L"mahjong tile five of characters"},
    {0x1F00C, L"mahjong tile six of characters"},
    {0x1F00D, L"mahjong tile seven of characters"},
    {0x1F00E, L"mahjong tile eight of characters"},
    {0x1F00F, L"mahjong tile nine of characters"},
    {0x1F010, L"mahjong tile one of bamboos"},
    {0x1F011, L"mahjong tile two of bamboos"},
    {0x1F012, L"mahjong tile three of bamboos"},
    {0x1F013, L"mahjong tile four of bamboos"},
    {0x1F014, L"mahjong tile five of bamboos"},
    {0x1F015, L"mahjong tile six of bamboos"},
    {0x1F016, L"mahjong tile seven of bamboos"},
    {0x1F017, L"mahjong tile eight of bamboos"},
    {0x1F018, L"mahjong tile nine of bamboos"},
    {0x1F019, L"mahjong tile one of circles"},
    {0x1F01A, L"mahjong tile two of circles"},
    {0x1F01B, L"mahjong tile three of circles"},
    {0x1F01C, L"mahjong tile four of circles"},
    {0x1F01D, L"mahjong tile five of circles"},
    {0x1F01E, L"mahjong tile six of circles"},
    {0x1F01F, L"mahjong tile seven of circles"},
    {0x1F020, L"mahjong tile eight of circles"},
    {0x1F021, L"mahjong tile nine of circles"},
    {0x1F022, L"mahjong tile plum"},
    {0x1F023, L"mahjong tile orchid"},
    {0x1F024, L"mahjong tile bamboo"},
    {0x1F025, L"mahjong tile chrysanthemum"},
    {0x1F026, L"mahjong tile spring"},
    {0x1F027, L"mahjong tile summer"},
    {0x1F028, L"mahjong tile autumn"},
    {0x1F029, L"mahjong tile winter"},
    {0x1F02A, L"mahjong tile joker"},
    {0x1F02B, L"mahjong tile back"},
    {0x1F030, L"domino tile horizontal back"},
    {0x1F031, L"domino tile horizontal-00-00"},
    {0x1F032, L"domino tile horizontal-00-01"},
    {0x1F033, L"domino tile horizontal-00-02"},
    {0x1F034, L"domino tile horizontal-00-03"},
    {0x1F035, L"domino tile horizontal-00-04"},
    {0x1F036, L"domino tile horizontal-00-05"},
    {0x1F037, L"domino tile horizontal-00-06"},
    {0x1F038, L"domino tile horizontal-01-00"},
    {0x1F039, L"domino tile horizontal-01-01"},
    {0x1F03A, L"domino tile horizontal-01-02"},
    {0x1F03B, L"domino tile horizontal-01-03"},
    {0x1F03C, L"domino tile horizontal-01-04"},
    {0x1F03D, L"domino tile horizontal-01-05"},
    {0x1F03E, L"domino tile horizontal-01-06"},
    {0x1F03F, L"domino tile horizontal-02-00"},
    {0x1F040, L"domino tile horizontal-02-01"},
    {0x1F041, L"domino tile horizontal-02-02"},
    {0x1F042, L"domino tile horizontal-02-03"},
    {0x1F043, L"domino tile horizontal-02-04"},
    {0x1F044, L"domino tile horizontal-02-05"},
    {0x1F045, L"domino tile horizontal-02-06"},
    {0x1F046, L"domino tile horizontal-03-00"},
    {0x1F047, L"domino tile horizontal-03-01"},
    {0x1F048, L"domino tile horizontal-03-02"},
    {0x1F049, L"domino tile horizontal-03-03"},
    {0x1F04A, L"domino tile horizontal-03-04"},
    {0x1F04B, L"domino tile horizontal-03-05"},
    {0x1F04C, L"domino tile horizontal-03-06"},
    {0x1F04D, L"domino tile horizontal-04-00"},
    {0x1F04E, L"domino tile horizontal-04-01"},
    {0x1F04F, L"domino tile horizontal-04-02"},
    {0x1F050, L"domino tile horizontal-04-03"},
    {0x1F051, L"domino tile horizontal-04-04"},
    {0x1F052, L"domino tile horizontal-04-05"},
    {0x1F053, L"domino tile horizontal-04-06"},
    {0x1F054, L"domino tile horizontal-05-00"},
    {0x1F055, L"domino tile horizontal-05-01"},
    {0x1F056, L"domino tile horizontal-05-02"},
    {0x1F057, L"domino tile horizontal-05-03"},
    {0x1F058, L"domino tile horizontal-05-04"},
    {0x1F059, L"domino tile horizontal-05-05"},
    {0x1F05A, L"domino tile horizontal-05-06"},
    {0x1F05B, L"domino tile horizontal-06-00"},
    {0x1F05C, L"domino tile horizontal-06-01"},
    {0x1F05D, L"domino tile horizontal-06-02"},
    {0x1F05E, L"domino tile horizontal-06-03"},
    {0x1F05F, L"domino tile horizontal-06-04"},
    {0x1F060, L"domino tile horizontal-06-05"},
    {0x1F061, L"domino tile horizontal-06-06"},
    {0x1F062, L"domino tile vertical back"},
    {0x1F063, L"domino tile vertical-00-00"},
    {0x1F064, L"domino tile vertical-00-01"},
    {0x1F065, L"domino tile vertical-00-02"},
    {0x1F066, L"domino tile vertical-00-03"},
    {0x1F067, L"domino tile vertical-00-04"},
    {0x1F068, L"domino tile vertical-00-05"},
    {0x1F069, L"domino tile vertical-00-06"},
    {0x1F06A, L"domino tile vertical-01-00"},
    {0x1F06B, L"domino tile vertical-01-01"},
    {0x1F06C, L"domino tile vertical-01-02"},
    {0x1F06D, L"domino tile vertical-01-03"},
    {0x1F06E, L"domino tile vertical-01-04"},
    {0x1F06F, L"domino tile vertical-01-05"},
    {0x1F070, L"domino tile vertical-01-06"},
    {0x1F071, L"domino tile vertical-02-00"},
    {0x1F072, L"domino tile vertical-02-01"},
    {0x1F073, L"domino tile vertical-02-02"},
    {0x1F074, L"domino tile vertical-02-03"},
    {0x1F075, L"domino tile vertical-02-04"},
    {0x1F076, L"domino tile vertical-02-05"},
    {0x1F077, L"domino tile vertical-02-06"},
    {0x1F078, L"domino tile vertical-03-00"},
    {0x1F079, L"domino tile vertical-03-01"},
    {0x1F07A, L"domino tile vertical-03-02"},
    {0x1F07B, L"domino tile vertical-03-03"},
    {0x1F07C, L"domino tile vertical-03-04"},
    {0x1F07D, L"domino tile vertical-03-05"},
    {0x1F07E, L"domino tile vertical-03-06"},
    {0x1F07F, L"domino tile vertical-04-00"},
    {0x1F080, L"domino tile vertical-04-01"},
    {0x1F081, L"domino tile vertical-04-02"},
    {0x1F082, L"domino tile vertical-04-03"},
    {0x1F083, L"domino tile vertical-04-04"},
    {0x1F084, L"domino tile vertical-04-05"},
    {0x1F085, L"domino tile vertical-04-06"},
    {0x1F086, L"domino tile vertical-05-00"},
    {0x1F087, L"domino tile vertical-05-01"},
    {0x1F088, L"domino tile vertical-05-02"},
    {0x1F089, L"domino tile vertical-05-03"},
    {0x1F08A, L"domino tile vertical-05-04"},
    {0x1F08B, L"domino tile vertical-05-05"},
    {0x1F08C, L"domino tile vertical-05-06"},
    {0x1F08D, L"domino tile vertical-06-00"},
    {0x1F08E, L"domino tile vertical-06-01"},
    {0x1F08F, L"domino tile vertical-06-02"},
    {0x1F090, L"domino tile vertical-06-03"},
    {0x1F091, L"domino tile vertical-06-04"},
    {0x1F092, L"domino tile vertical-06-05"},
    {0x1F093, L"domino tile vertical-06-06"},
    {0x1F0A0, L"playing card back"},
    {0x1F0A1, L"playing card ace of spades"},
    {0x1F0A2, L"playing card two of spades"},
    {0x1F0A3, L"playing card three of spades"},
    {0x1F0A4, L"playing card four of spades"},
    {0x1F0A5, L"playing card five of spades"},
    {0x1F0A6, L"playing card six of spades"},
    {0x1F0A7, L"playing card seven of spades"},
    {0x1F0A8, L"playing card eight of spades"},
    {0x1F0A9, L"playing card nine of spades"},
    {0x1F0AA, L"playing card ten of spades"},
    {0x1F0AB, L"playing card jack of spades"},
    {0x1F0AC, L"playing card knight of spades"},
    {0x1F0AD, L"playing card queen of spades"},
    {0x1F0AE, L"playing card king of spades"},
    {0x1F0B1, L"playing card ace of hearts"},
    {0x1F0B2, L"playing card two of hearts"},
    {0x1F0B3, L"playing card three of hearts"},
    {0x1F0B4, L"playing card four of hearts"},
    {0x1F0B5, L"playing card five of hearts"},
    {0x1F0B6, L"playing card six of hearts"},
    {0x1F0B7, L"playing card seven of hearts"},
    {0x1F0B8, L"playing card eight of hearts"},
    {0x1F0B9, L"playing card nine of hearts"},
    {0x1F0BA, L"playing card ten of hearts"},
    {0x1F0BB, L"playing card jack of hearts"},
    {0x1F0BC, L"playing card knight of hearts"},
    {0x1F0BD, L"playing card queen of hearts"},
    {0x1F0BE, L"playing card king of hearts"},
    {0x1F0BF, L"playing card red joker"},
    {0x1F0C1, L"playing card ace of diamonds"},
    {0x1F0C2, L"playing card two of diamonds"},
    {0x1F0C3, L"playing card three of diamonds"},
    {0x1F0C4, L"playing card four of diamonds"},
    {0x1F0C5, L"playing card five of diamonds"},
    {0x1F0C6, L"playing card six of diamonds"},
    {0x1F0C7, L"playing card seven of diamonds"},
    {0x1F0C8, L"playing card eight of diamonds"},
    {0x1F0C9, L"playing card nine of diamonds"},
    {0x1F0CA, L"playing card ten of diamonds"},
    {0x1F0CB, L"playing card jack of diamonds"},
    {0x1F0CC, L"playing card knight of diamonds"},
    {0x1F0CD, L"playing card queen of diamonds"},
    {0x1F0CE, L"playing card king of diamonds"},
    {0x1F0CF, L"playing card black joker|joker card wild"},
    {0x1F0D1, L"playing card ace of clubs"},
    {0x1F0D2, L"playing card two of clubs"},
    {0x1F0D3, L"playing card three of clubs"},
    {0x1F0D4, L"playing card four of clubs"},
    {0x1F0D5, L"playing card five of clubs"},
    {0x1F0D6, L"playing card six of clubs"},
    {0x1F0D7, L"playing card seven of clubs"},
    {0x1F0D8, L"playing card eight of clubs"},
    {0x1F0D9, L"playing card nine of clubs"},
    {0x1F0DA, L"playing card ten of clubs"},
    {0x1F0DB, L"playing card jack of clubs"},
    {0x1F0DC, L"playing card knight of clubs"},
    {0x1F0DD, L"playing card queen of clubs"},
    {0x1F0DE, L"playing card king of clubs"},
    {0x1F0DF, L"playing card white joker"},
    {0x1F0E0, L"playing card fool"},
    {0x1F0E1, L"playing card trump-1"},
    {0x1F0E2, L"playing card trump-2"},
    {0x1F0E3, L"playing card trump-3"},
    {0x1F0E4, L"playing card trump-4"},
    {0x1F0E5, L"playing card trump-5"},
    {0x1F0E6, L"playing card trump-6"},
    {0x1F0E7, L"playing card trump-7"},
    {0x1F0E8, L"playing card trump-8"},
    {0x1F0E9, L"playing card trump-9"},
    {0x1F0EA, L"playing card trump-10"},
    {0x1F0EB, L"playing card trump-11"},
    {0x1F0EC, L"playing card trump-12"},
    {0x1F0ED, L"playing card trump-13"},
    {0x1F0EE, L"playing card trump-14"},
    {0x1F0EF, L"playing card trump-15"},
    {0x1F0F0, L"playing card trump-16"},
    {0x1F0F1, L"playing card trump-17"},
    {0x1F0F2, L"playing card trump-18"},
    {0x1F0F3, L"playing card trump-19"},
    {0x1F0F4, L"playing card trump-20"},
    {0x1F0F5, L"playing card trump-21"},
    {0x1F10B, L"dingbat circled sans-serif digit zero"},
    {0x1F10C, L"dingbat negative circled sans-serif digit zero"},
    {0x1F10D, L"circled zero with slash"},
    {0x1F10E, L"circled anticlockwise arrow"},
    {0x1F10F, L"circled dollar sign with overlaid backslash"},
    {0x1F110, L"parenthesized latin capital letter a"},
    {0x1F111, L"parenthesized latin capital letter b"},
    {0x1F112, L"parenthesized latin capital letter c"},
    {0x1F113, L"parenthesized latin capital letter d"},
    {0x1F114, L"parenthesized latin capital letter e"},
    {0x1F115, L"parenthesized latin capital letter f"},
    {0x1F116, L"parenthesized latin capital letter g"},
    {0x1F117, L"parenthesized latin capital letter h"},
    {0x1F118, L"parenthesized latin capital letter i"},
    {0x1F119, L"parenthesized latin capital letter j"},
    {0x1F11A, L"parenthesized latin capital letter k"},
    {0x1F11B, L"parenthesized latin capital letter l"},
    {0x1F11C, L"parenthesized latin capital letter m"},
    {0x1F11D, L"parenthesized latin capital letter n"},
    {0x1F11E, L"parenthesized latin capital letter o"},
    {0x1F11F, L"parenthesized latin capital letter p"},
    {0x1F120, L"parenthesized latin capital letter q"},
    {0x1F121, L"parenthesized latin capital letter r"},
    {0x1F122, L"parenthesized latin capital letter s"},
    {0x1F123, L"parenthesized latin capital letter t"},
    {0x1F124, L"parenthesized latin capital letter u"},
    {0x1F125, L"parenthesized latin capital letter v"},
    {0x1F126, L"parenthesized latin capital letter w"},
    {0x1F127, L"parenthesized latin capital letter x"},
    {0x1F128, L"parenthesized latin capital letter y"},
    {0x1F129, L"parenthesized latin capital letter z"},
    {0x1F12A, L"tortoise shell bracketed latin capital letter s"},
    {0x1F12B, L"circled italic latin capital letter c"},
    {0x1F12C, L"circled italic latin capital letter r"},
    {0x1F12D, L"circled cd"},
    {0x1F12E, L"circled wz"},
    {0x1F12F, L"copyleft symbol"},
    {0x1F130, L"squared latin capital letter a"},
    {0x1F131, L"squared latin capital letter b"},
    {0x1F132, L"squared latin capital letter c"},
    {0x1F133, L"squared latin capital letter d"},
    {0x1F134, L"squared latin capital letter e"},
    {0x1F135, L"squared latin capital letter f"},
    {0x1F136, L"squared latin capital letter g"},
    {0x1F137, L"squared latin capital letter h"},
    {0x1F138, L"squared latin capital letter i"},
    {0x1F139, L"squared latin capital letter j"},
    {0x1F13A, L"squared latin capital letter k"},
    {0x1F13B, L"squared latin capital letter l"},
    {0x1F13C, L"squared latin capital letter m"},
    {0x1F13D, L"squared latin capital letter n"},
    {0x1F13E, L"squared latin capital letter o"},
    {0x1F13F, L"squared latin capital letter p"},
    {0x1F140, L"squared latin capital letter q"},
    {0x1F141, L"squared latin capital letter r"},
    {0x1F142, L"squared latin capital letter s"},
    {0x1F143, L"squared latin capital letter t"},
    {0x1F144, L"squared latin capital letter u"},
    {0x1F145, L"squared latin capital letter v"},
    {0x1F146, L"squared latin capital letter w"},
    {0x1F147, L"squared latin capital letter x"},
    {0x1F148, L"squared latin capital letter y"},
    {0x1F149, L"squared latin capital letter z"},
    {0x1F14A, L"squared hv"},
    {0x1F14B, L"squared mv"},
    {0x1F14C, L"squared sd"},
    {0x1F14D, L"squared ss"},
    {0x1F14E, L"squared ppv"},
    {0x1F14F, L"squared wc"},
    {0x1F150, L"negative circled latin capital letter a"},
    {0x1F151, L"negative circled latin capital letter b"},
    {0x1F152, L"negative circled latin capital letter c"},
    {0x1F153, L"negative circled latin capital letter d"},
    {0x1F154, L"negative circled latin capital letter e"},
    {0x1F155, L"negative circled latin capital letter f"},
    {0x1F156, L"negative circled latin capital letter g"},
    {0x1F157, L"negative circled latin capital letter h"},
    {0x1F158, L"negative circled latin capital letter i"},
    {0x1F159, L"negative circled latin capital letter j"},
    {0x1F15A, L"negative circled latin capital letter k"},
    {0x1F15B, L"negative circled latin capital letter l"},
    {0x1F15C, L"negative circled latin capital letter m"},
    {0x1F15D, L"negative circled latin capital letter n"},
    {0x1F15E, L"negative circled latin capital letter o"},
    {0x1F15F, L"negative circled latin capital letter p"},
    {0x1F160, L"negative circled latin capital letter q"},
    {0x1F161, L"negative circled latin capital letter r"},
    {0x1F162, L"negative circled latin capital letter s"},
    {0x1F163, L"negative circled latin capital letter t"},
    {0x1F164, L"negative circled latin capital letter u"},
    {0x1F165, L"negative circled latin capital letter v"},
    {0x1F166, L"negative circled latin capital letter w"},
    {0x1F167, L"negative circled latin capital letter x"},
    {0x1F168, L"negative circled latin capital letter y"},
    {0x1F169, L"negative circled latin capital letter z"},
    {0x1F16A, L"raised mc sign"},
    {0x1F16B, L"raised md sign"},
    {0x1F16C, L"raised mr sign"},
    {0x1F16D, L"circled cc"},
    {0x1F16E, L"circled c with overlaid backslash"},
    {0x1F16F, L"circled human figure"},
    {0x1F170, L"negative squared latin capital letter a|a button blood type"},
    {0x1F171, L"negative squared latin capital letter b|b button blood type"},
    {0x1F172, L"negative squared latin capital letter c"},
    {0x1F173, L"negative squared latin capital letter d"},
    {0x1F174, L"negative squared latin capital letter e"},
    {0x1F175, L"negative squared latin capital letter f"},
    {0x1F176, L"negative squared latin capital letter g"},
    {0x1F177, L"negative squared latin capital letter h"},
    {0x1F178, L"negative squared latin capital letter i"},
    {0x1F179, L"negative squared latin capital letter j"},
    {0x1F17A, L"negative squared latin capital letter k"},
    {0x1F17B, L"negative squared latin capital letter l|o button blood type"},
    {0x1F17C, L"negative squared latin capital letter m"},
    {0x1F17D, L"negative squared latin capital letter n"},
    {0x1F17E, L"negative squared latin capital letter o|ab button blood type"},
    {0x1F17F, L"negative squared latin capital letter p"},
    {0x1F180, L"negative squared latin capital letter q"},
    {0x1F181, L"negative squared latin capital letter r"},
    {0x1F182, L"negative squared latin capital letter s"},
    {0x1F183, L"negative squared latin capital letter t"},
    {0x1F184, L"negative squared latin capital letter u"},
    {0x1F185, L"negative squared latin capital letter v"},
    {0x1F186, L"negative squared latin capital letter w"},
    {0x1F187, L"negative squared latin capital letter x"},
    {0x1F188, L"negative squared latin capital letter y"},
    {0x1F189, L"negative squared latin capital letter z"},
    {0x1F18A, L"crossed negative squared latin capital letter p"},
    {0x1F18B, L"negative squared ic"},
    {0x1F18C, L"negative squared pa"},
    {0x1F18D, L"negative squared sa"},
    {0x1F18E, L"negative squared ab"},
    {0x1F18F, L"negative squared wc"},
    {0x1F190, L"square dj"},
    {0x1F191, L"squared cl"},
    {0x1F192, L"squared cool"},
    {0x1F193, L"squared free"},
    {0x1F194, L"squared id"},
    {0x1F195, L"squared new"},
    {0x1F196, L"squared ng"},
    {0x1F197, L"squared ok"},
    {0x1F198, L"squared sos"},
    {0x1F199, L"squared up with exclamation mark"},
    {0x1F19A, L"squared vs"},
    {0x1F19B, L"squared three d"},
    {0x1F19C, L"squared second screen"},
    {0x1F19D, L"squared two k"},
    {0x1F19E, L"squared four k"},
    {0x1F19F, L"squared eight k"},
    {0x1F1A0, L"squared five point one"},
    {0x1F1A1, L"squared seven point one"},
    {0x1F1A2, L"squared twenty-two point two"},
    {0x1F1A3, L"squared sixty p"},
    {0x1F1A4, L"squared one hundred twenty p"},
    {0x1F1A5, L"squared latin small letter d"},
    {0x1F1A6, L"squared hc"},
    {0x1F1A7, L"squared hdr"},
    {0x1F1A8, L"squared hi-res"},
    {0x1F1A9, L"squared lossless"},
    {0x1F1AA, L"squared shv"},
    {0x1F1AB, L"squared uhd"},
    {0x1F1AC, L"squared vod"},
    {0x1F1AD, L"mask work symbol"},
    {0x1F1E6, L"regional indicator symbol letter a"},
    {0x1F1E7, L"regional indicator symbol letter b"},
    {0x1F1E8, L"regional indicator symbol letter c"},
    {0x1F1E9, L"regional indicator symbol letter d"},
    {0x1F1EA, L"regional indicator symbol letter e"},
    {0x1F1EB, L"regional indicator symbol letter f"},
    {0x1F1EC, L"regional indicator symbol letter g"},
    {0x1F1ED, L"regional indicator symbol letter h"},
    {0x1F1EE, L"regional indicator symbol letter i"},
    {0x1F1EF, L"regional indicator symbol letter j"},
    {0x1F1F0, L"regional indicator symbol letter k"},
    {0x1F1F1, L"regional indicator symbol letter l"},
    {0x1F1F2, L"regional indicator symbol letter m"},
    {0x1F1F3, L"regional indicator symbol letter n"},
    {0x1F1F4, L"regional indicator symbol letter o"},
    {0x1F1F5, L"regional indicator symbol letter p"},
    {0x1F1F6, L"regional indicator symbol letter q"},
    {0x1F1F7, L"regional indicator symbol letter r"},
    {0x1F1F8, L"regional indicator symbol letter s"},
    {0x1F1F9, L"regional indicator symbol letter t"},
    {0x1F1FA, L"regional indicator symbol letter u"},
    {0x1F1FB, L"regional indicator symbol letter v"},
    {0x1F1FC, L"regional indicator symbol letter w"},
    {0x1F1FD, L"regional indicator symbol letter x"},
    {0x1F1FE, L"regional indicator symbol letter y"},
    {0x1F1FF, L"regional indicator symbol letter z"},
    {0x1F200, L"square hiragana hoka"},
    {0x1F201, L"squared katakana koko"},
    {0x1F202, L"squared katakana sa"},
    {0x1F210, L"squared cjk unified ideograph-624b"},
    {0x1F211, L"squared cjk unified ideograph-5b57"},
    {0x1F212, L"squared cjk unified ideograph-53cc"},
    {0x1F213, L"squared katakana de"},
    {0x1F214, L"squared cjk unified ideograph-4e8c"},
    {0x1F215, L"squared cjk unified ideograph-591a"},
    {0x1F216, L"squared cjk unified ideograph-89e3"},
    {0x1F217, L"squared cjk unified ideograph-5929"},
    {0x1F218, L"squared cjk unified ideograph-4ea4"},
    {0x1F219, L"squared cjk unified ideograph-6620"},
    {0x1F21A, L"squared cjk unified ideograph-7121"},
    {0x1F21B, L"squared cjk unified ideograph-6599"},
    {0x1F21C, L"squared cjk unified ideograph-524d"},
    {0x1F21D, L"squared cjk unified ideograph-5f8c"},
    {0x1F21E, L"squared cjk unified ideograph-518d"},
    {0x1F21F, L"squared cjk unified ideograph-65b0"},
    {0x1F220, L"squared cjk unified ideograph-521d"},
    {0x1F221, L"squared cjk unified ideograph-7d42"},
    {0x1F222, L"squared cjk unified ideograph-751f"},
    {0x1F223, L"squared cjk unified ideograph-8ca9"},
    {0x1F224, L"squared cjk unified ideograph-58f0"},
    {0x1F225, L"squared cjk unified ideograph-5439"},
    {0x1F226, L"squared cjk unified ideograph-6f14"},
    {0x1F227, L"squared cjk unified ideograph-6295"},
    {0x1F228, L"squared cjk unified ideograph-6355"},
    {0x1F229, L"squared cjk unified ideograph-4e00"},
    {0x1F22A, L"squared cjk unified ideograph-4e09"},
    {0x1F22B, L"squared cjk unified ideograph-904a"},
    {0x1F22C, L"squared cjk unified ideograph-5de6"},
    {0x1F22D, L"squared cjk unified ideograph-4e2d"},
    {0x1F22E, L"squared cjk unified ideograph-53f3"},
    {0x1F22F, L"squared cjk unified ideograph-6307"},
    {0x1F230, L"squared cjk unified ideograph-8d70"},
    {0x1F231, L"squared cjk unified ideograph-6253"},
    {0x1F232, L"squared cjk unified ideograph-7981"},
    {0x1F233, L"squared cjk unified ideograph-7a7a"},
    {0x1F234, L"squared cjk unified ideograph-5408"},
    {0x1F235, L"squared cjk unified ideograph-6e80"},
    {0x1F236, L"squared cjk unified ideograph-6709"},
    {0x1F237, L"squared cjk unified ideograph-6708"},
    {0x1F238, L"squared cjk unified ideograph-7533"},
    {0x1F239, L"squared cjk unified ideograph-5272"},
    {0x1F23A, L"squared cjk unified ideograph-55b6"},
    {0x1F23B, L"squared cjk unified ideograph-914d"},
    {0x1F240, L"tortoise shell bracketed cjk unified ideograph-672c"},
    {0x1F241, L"tortoise shell bracketed cjk unified ideograph-4e09"},
    {0x1F242, L"tortoise shell bracketed cjk unified ideograph-4e8c"},
    {0x1F243, L"tortoise shell bracketed cjk unified ideograph-5b89"},
    {0x1F244, L"tortoise shell bracketed cjk unified ideograph-70b9"},
    {0x1F245, L"tortoise shell bracketed cjk unified ideograph-6253"},
    {0x1F246, L"tortoise shell bracketed cjk unified ideograph-76d7"},
    {0x1F247, L"tortoise shell bracketed cjk unified ideograph-52dd"},
    {0x1F248, L"tortoise shell bracketed cjk unified ideograph-6557"},
    {0x1F250, L"circled ideograph advantage"},
    {0x1F251, L"circled ideograph accept"},
    {0x1F260, L"rounded symbol for fu"},
    {0x1F261, L"rounded symbol for lu"},
    {0x1F262, L"rounded symbol for shou"},
    {0x1F263, L"rounded symbol for xi"},
    {0x1F264, L"rounded symbol for shuangxi"},
    {0x1F265, L"rounded symbol for cai"},
    {0x1F300, L"cyclone"},
    {0x1F301, L"foggy"},
    {0x1F302, L"closed umbrella"},
    {0x1F303, L"night with stars"},
    {0x1F304, L"sunrise over mountains"},
    {0x1F305, L"sunrise"},
    {0x1F306, L"cityscape at dusk"},
    {0x1F307, L"sunset over buildings"},
    {0x1F308, L"rainbow|rainbow weather colorful"},
    {0x1F309, L"bridge at night"},
    {0x1F30A, L"water wave"},
    {0x1F30B, L"volcano"},
    {0x1F30C, L"milky way"},
    {0x1F30D, L"earth globe europe-africa"},
    {0x1F30E, L"earth globe americas"},
    {0x1F30F, L"earth globe asia-australia"},
    {0x1F310, L"globe with meridians"},
    {0x1F311, L"new moon symbol"},
    {0x1F312, L"waxing crescent moon symbol"},
    {0x1F313, L"first quarter moon symbol"},
    {0x1F314, L"waxing gibbous moon symbol"},
    {0x1F315, L"full moon symbol"},
    {0x1F316, L"waning gibbous moon symbol"},
    {0x1F317, L"last quarter moon symbol"},
    {0x1F318, L"waning crescent moon symbol"},
    {0x1F319, L"crescent moon"},
    {0x1F31A, L"new moon with face"},
    {0x1F31B, L"first quarter moon with face"},
    {0x1F31C, L"last quarter moon with face"},
    {0x1F31D, L"full moon with face"},
    {0x1F31E, L"sun with face"},
    {0x1F31F, L"glowing star|glowing star shine sparkle"},
    {0x1F320, L"shooting star"},
    {0x1F321, L"thermometer"},
    {0x1F322, L"black droplet"},
    {0x1F323, L"white sun"},
    {0x1F324, L"white sun with small cloud"},
    {0x1F325, L"white sun behind cloud"},
    {0x1F326, L"white sun behind cloud with rain"},
    {0x1F327, L"cloud with rain|rain weather cloud wet"},
    {0x1F328, L"cloud with snow"},
    {0x1F329, L"cloud with lightning"},
    {0x1F32A, L"cloud with tornado"},
    {0x1F32B, L"fog"},
    {0x1F32C, L"wind blowing face"},
    {0x1F32D, L"hot dog"},
    {0x1F32E, L"taco"},
    {0x1F32F, L"burrito"},
    {0x1F330, L"chestnut"},
    {0x1F331, L"seedling"},
    {0x1F332, L"evergreen tree"},
    {0x1F333, L"deciduous tree"},
    {0x1F334, L"palm tree"},
    {0x1F335, L"cactus"},
    {0x1F336, L"hot pepper"},
    {0x1F337, L"tulip"},
    {0x1F338, L"cherry blossom"},
    {0x1F339, L"rose"},
    {0x1F33A, L"hibiscus"},
    {0x1F33B, L"sunflower"},
    {0x1F33C, L"blossom"},
    {0x1F33D, L"ear of maize"},
    {0x1F33E, L"ear of rice"},
    {0x1F33F, L"herb"},
    {0x1F340, L"four leaf clover"},
    {0x1F341, L"maple leaf"},
    {0x1F342, L"fallen leaf"},
    {0x1F343, L"leaf fluttering in wind"},
    {0x1F344, L"mushroom"},
    {0x1F345, L"tomato"},
    {0x1F346, L"aubergine"},
    {0x1F347, L"grapes"},
    {0x1F348, L"melon"},
    {0x1F349, L"watermelon"},
    {0x1F34A, L"tangerine"},
    {0x1F34B, L"lemon"},
    {0x1F34C, L"banana"},
    {0x1F34D, L"pineapple"},
    {0x1F34E, L"red apple"},
    {0x1F34F, L"green apple"},
    {0x1F350, L"pear"},
    {0x1F351, L"peach"},
    {0x1F352, L"cherries"},
    {0x1F353, L"strawberry"},
    {0x1F354, L"hamburger"},
    {0x1F355, L"slice of pizza"},
    {0x1F356, L"meat on bone"},
    {0x1F357, L"poultry leg"},
    {0x1F358, L"rice cracker"},
    {0x1F359, L"rice ball"},
    {0x1F35A, L"cooked rice"},
    {0x1F35B, L"curry and rice"},
    {0x1F35C, L"steaming bowl"},
    {0x1F35D, L"spaghetti"},
    {0x1F35E, L"bread"},
    {0x1F35F, L"french fries"},
    {0x1F360, L"roasted sweet potato"},
    {0x1F361, L"dango"},
    {0x1F362, L"oden"},
    {0x1F363, L"sushi"},
    {0x1F364, L"fried shrimp"},
    {0x1F365, L"fish cake with swirl design"},
    {0x1F366, L"soft ice cream"},
    {0x1F367, L"shaved ice"},
    {0x1F368, L"ice cream"},
    {0x1F369, L"doughnut"},
    {0x1F36A, L"cookie"},
    {0x1F36B, L"chocolate bar"},
    {0x1F36C, L"candy"},
    {0x1F36D, L"lollipop"},
    {0x1F36E, L"custard"},
    {0x1F36F, L"honey pot"},
    {0x1F370, L"shortcake"},
    {0x1F371, L"bento box"},
    {0x1F372, L"pot of food"},
    {0x1F373, L"cooking"},
    {0x1F374, L"fork and knife"},
    {0x1F375, L"teacup without handle"},
    {0x1F376, L"sake bottle and cup"},
    {0x1F377, L"wine glass"},
    {0x1F378, L"cocktail glass"},
    {0x1F379, L"tropical drink"},
    {0x1F37A, L"beer mug"},
    {0x1F37B, L"clinking beer mugs"},
    {0x1F37C, L"baby bottle"},
    {0x1F37D, L"fork and knife with plate"},
    {0x1F37E, L"bottle with popping cork"},
    {0x1F37F, L"popcorn"},
    {0x1F380, L"ribbon"},
    {0x1F381, L"wrapped present|gift present birthday box wrapping"},
    {0x1F382, L"birthday cake"},
    {0x1F383, L"jack-o-lantern"},
    {0x1F384, L"christmas tree"},
    {0x1F385, L"father christmas"},
    {0x1F386, L"fireworks"},
    {0x1F387, L"firework sparkler"},
    {0x1F388, L"balloon|balloon party birthday"},
    {0x1F389, L"party popper|celebration party"},
    {0x1F38A, L"confetti ball|confetti ball party celebration"},
    {0x1F38B, L"tanabata tree"},
    {0x1F38C, L"crossed flags"},
    {0x1F38D, L"pine decoration"},
    {0x1F38E, L"japanese dolls"},
    {0x1F38F, L"carp streamer"},
    {0x1F390, L"wind chime"},
    {0x1F391, L"moon viewing ceremony"},
    {0x1F392, L"school satchel"},
    {0x1F393, L"graduation cap"},
    {0x1F394, L"heart with tip on the left"},
    {0x1F395, L"bouquet of flowers"},
    {0x1F396, L"military medal"},
    {0x1F397, L"reminder ribbon"},
    {0x1F398, L"musical keyboard with jacks"},
    {0x1F399, L"studio microphone"},
    {0x1F39A, L"level slider"},
    {0x1F39B, L"control knobs"},
    {0x1F39C, L"beamed ascending musical notes"},
    {0x1F39D, L"beamed descending musical notes"},
    {0x1F39E, L"film frames"},
    {0x1F39F, L"admission tickets"},
    {0x1F3A0, L"carousel horse"},
    {0x1F3A1, L"ferris wheel"},
    {0x1F3A2, L"roller coaster"},
    {0x1F3A3, L"fishing pole and fish"},
    {0x1F3A4, L"microphone"},
    {0x1F3A5, L"movie camera"},
    {0x1F3A6, L"cinema"},
    {0x1F3A7, L"headphone"},
    {0x1F3A8, L"artist palette"},
    {0x1F3A9, L"top hat"},
    {0x1F3AA, L"circus tent"},
    {0x1F3AB, L"ticket"},
    {0x1F3AC, L"clapper board"},
    {0x1F3AD, L"performing arts"},
    {0x1F3AE, L"video game"},
    {0x1F3AF, L"direct hit"},
    {0x1F3B0, L"slot machine"},
    {0x1F3B1, L"billiards"},
    {0x1F3B2, L"game die"},
    {0x1F3B3, L"bowling"},
    {0x1F3B4, L"flower playing cards"},
    {0x1F3B5, L"musical note"},
    {0x1F3B6, L"multiple musical notes"},
    {0x1F3B7, L"saxophone"},
    {0x1F3B8, L"guitar"},
    {0x1F3B9, L"musical keyboard"},
    {0x1F3BA, L"trumpet"},
    {0x1F3BB, L"violin"},
    {0x1F3BC, L"musical score"},
    {0x1F3BD, L"running shirt with sash"},
    {0x1F3BE, L"tennis racquet and ball"},
    {0x1F3BF, L"ski and ski boot"},
    {0x1F3C0, L"basketball and hoop"},
    {0x1F3C1, L"chequered flag"},
    {0x1F3C2, L"snowboarder"},
    {0x1F3C3, L"runner"},
    {0x1F3C4, L"surfer"},
    {0x1F3C5, L"sports medal"},
    {0x1F3C6, L"trophy"},
    {0x1F3C7, L"horse racing"},
    {0x1F3C8, L"american football"},
    {0x1F3C9, L"rugby football"},
    {0x1F3CA, L"swimmer"},
    {0x1F3CB, L"weight lifter"},
    {0x1F3CC, L"golfer"},
    {0x1F3CD, L"racing motorcycle"},
    {0x1F3CE, L"racing car"},
    {0x1F3CF, L"cricket bat and ball"},
    {0x1F3D0, L"volleyball"},
    {0x1F3D1, L"field hockey stick and ball"},
    {0x1F3D2, L"ice hockey stick and puck"},
    {0x1F3D3, L"table tennis paddle and ball"},
    {0x1F3D4, L"snow capped mountain"},
    {0x1F3D5, L"camping"},
    {0x1F3D6, L"beach with umbrella"},
    {0x1F3D7, L"building construction"},
    {0x1F3D8, L"house buildings"},
    {0x1F3D9, L"cityscape"},
    {0x1F3DA, L"derelict house building"},
    {0x1F3DB, L"classical building"},
    {0x1F3DC, L"desert"},
    {0x1F3DD, L"desert island"},
    {0x1F3DE, L"national park"},
    {0x1F3DF, L"stadium"},
    {0x1F3E0, L"house building"},
    {0x1F3E1, L"house with garden"},
    {0x1F3E2, L"office building"},
    {0x1F3E3, L"japanese post office"},
    {0x1F3E4, L"european post office"},
    {0x1F3E5, L"hospital"},
    {0x1F3E6, L"bank"},
    {0x1F3E7, L"automated teller machine"},
    {0x1F3E8, L"hotel"},
    {0x1F3E9, L"love hotel"},
    {0x1F3EA, L"convenience store"},
    {0x1F3EB, L"school"},
    {0x1F3EC, L"department store"},
    {0x1F3ED, L"factory"},
    {0x1F3EE, L"izakaya lantern"},
    {0x1F3EF, L"japanese castle"},
    {0x1F3F0, L"european castle"},
    {0x1F3F1, L"white pennant"},
    {0x1F3F2, L"black pennant"},
    {0x1F3F3, L"waving white flag"},
    {0x1F3F4, L"waving black flag"},
    {0x1F3F5, L"rosette"},
    {0x1F3F6, L"black rosette"},
    {0x1F3F7, L"label"},
    {0x1F3F8, L"badminton racquet and shuttlecock"},
    {0x1F3F9, L"bow and arrow"},
    {0x1F3FA, L"amphora"},
    {0x1F3FB, L"emoji modifier fitzpatrick type-1-2"},
    {0x1F3FC, L"emoji modifier fitzpatrick type-3"},
    {0x1F3FD, L"emoji modifier fitzpatrick type-4"},
    {0x1F3FE, L"emoji modifier fitzpatrick type-5"},
    {0x1F3FF, L"emoji modifier fitzpatrick type-6"},
    {0x1F400, L"rat"},
    {0x1F401, L"mouse"},
    {0x1F402, L"ox"},
    {0x1F403, L"water buffalo"},
    {0x1F404, L"cow"},
    {0x1F405, L"tiger"},
    {0x1F406, L"leopard"},
    {0x1F407, L"rabbit"},
    {0x1F408, L"cat|cat animal pet"},
    {0x1F409, L"dragon"},
    {0x1F40A, L"crocodile"},
    {0x1F40B, L"whale"},
    {0x1F40C, L"snail"},
    {0x1F40D, L"snake"},
    {0x1F40E, L"horse"},
    {0x1F40F, L"ram"},
    {0x1F410, L"goat"},
    {0x1F411, L"sheep"},
    {0x1F412, L"monkey|monkey animal face see no evil"},
    {0x1F413, L"rooster"},
    {0x1F414, L"chicken"},
    {0x1F415, L"dog|dog animal pet"},
    {0x1F416, L"pig"},
    {0x1F417, L"boar"},
    {0x1F418, L"elephant"},
    {0x1F419, L"octopus"},
    {0x1F41A, L"spiral shell"},
    {0x1F41B, L"bug"},
    {0x1F41C, L"ant"},
    {0x1F41D, L"honeybee"},
    {0x1F41E, L"lady beetle"},
    {0x1F41F, L"fish"},
    {0x1F420, L"tropical fish"},
    {0x1F421, L"blowfish"},
    {0x1F422, L"turtle"},
    {0x1F423, L"hatching chick"},
    {0x1F424, L"baby chick"},
    {0x1F425, L"front-facing baby chick"},
    {0x1F426, L"bird"},
    {0x1F427, L"penguin"},
    {0x1F428, L"koala|koala animal bear australia"},
    {0x1F429, L"poodle"},
    {0x1F42A, L"dromedary camel"},
    {0x1F42B, L"bactrian camel"},
    {0x1F42C, L"dolphin"},
    {0x1F42D, L"mouse face"},
    {0x1F42E, L"cow face"},
    {0x1F42F, L"tiger face|tiger cat animal wild"},
    {0x1F430, L"rabbit face|rabbit bunny animal pet"},
    {0x1F431, L"cat face|cat face kitten pet animal"},
    {0x1F432, L"dragon face"},
    {0x1F433, L"spouting whale"},
    {0x1F434, L"horse face|horse animal face pony"},
    {0x1F435, L"monkey face"},
    {0x1F436, L"dog face|dog face puppy pet animal"},
    {0x1F437, L"pig face"},
    {0x1F438, L"frog face"},
    {0x1F439, L"hamster face|hamster animal pet"},
    {0x1F43A, L"wolf face"},
    {0x1F43B, L"bear face|bear animal brown teddy"},
    {0x1F43C, L"panda face|panda bear animal"},
    {0x1F43D, L"pig nose"},
    {0x1F43E, L"paw prints"},
    {0x1F43F, L"chipmunk"},
    {0x1F440, L"eyes"},
    {0x1F441, L"eye"},
    {0x1F442, L"ear"},
    {0x1F443, L"nose"},
    {0x1F444, L"mouth"},
    {0x1F445, L"tongue"},
    {0x1F446, L"white up pointing backhand index"},
    {0x1F447, L"white down pointing backhand index"},
    {0x1F448, L"white left pointing backhand index"},
    {0x1F449, L"white right pointing backhand index"},
    {0x1F44A, L"fisted hand sign"},
    {0x1F44B, L"waving hand sign|wave hello goodbye hand"},
    {0x1F44C, L"ok hand sign"},
    {0x1F44D, L"thumbs up sign|thumbs up yes like ok approve"},
    {0x1F44E, L"thumbs down sign|thumbs down no dislike bad"},
    {0x1F44F, L"clapping hands sign|clap hands applaud bravo"},
    {0x1F450, L"open hands sign"},
    {0x1F451, L"crown"},
    {0x1F452, L"womans hat"},
    {0x1F453, L"eyeglasses"},
    {0x1F454, L"necktie"},
    {0x1F455, L"t-shirt"},
    {0x1F456, L"jeans"},
    {0x1F457, L"dress"},
    {0x1F458, L"kimono"},
    {0x1F459, L"bikini"},
    {0x1F45A, L"womans clothes"},
    {0x1F45B, L"purse"},
    {0x1F45C, L"handbag"},
    {0x1F45D, L"pouch"},
    {0x1F45E, L"mans shoe"},
    {0x1F45F, L"athletic shoe"},
    {0x1F460, L"high-heeled shoe"},
    {0x1F461, L"womans sandal"},
    {0x1F462, L"womans boots"},
    {0x1F463, L"footprints"},
    {0x1F464, L"bust in silhouette"},
    {0x1F465, L"busts in silhouette"},
    {0x1F466, L"boy|boy child young person"},
    {0x1F467, L"girl|girl child young person"},
    {0x1F468, L"man|man person adult male"},
    {0x1F469, L"woman|woman person adult female"},
    {0x1F46A, L"family"},
    {0x1F46B, L"man and woman holding hands"},
    {0x1F46C, L"two men holding hands"},
    {0x1F46D, L"two women holding hands"},
    {0x1F46E, L"police officer|police officer cop person"},
    {0x1F46F, L"woman with bunny ears"},
    {0x1F470, L"bride with veil"},
    {0x1F471, L"person with blond hair|person blond hair"},
    {0x1F472, L"man with gua pi mao"},
    {0x1F473, L"man with turban"},
    {0x1F474, L"older man|older man senior person grandfather"},
    {0x1F475, L"older woman"},
    {0x1F476, L"baby|baby child infant person"},
    {0x1F477, L"construction worker"},
    {0x1F478, L"princess"},
    {0x1F479, L"japanese ogre"},
    {0x1F47A, L"japanese goblin"},
    {0x1F47B, L"ghost|ghost spooky boo halloween"},
    {0x1F47C, L"baby angel"},
    {0x1F47D, L"extraterrestrial alien|alien ufo extraterrestrial face"},
    {0x1F47E, L"alien monster|monster alien creature space invader"},
    {0x1F47F, L"imp"},
    {0x1F480, L"skull"},
    {0x1F481, L"information desk person"},
    {0x1F482, L"guardsman"},
    {0x1F483, L"dancer"},
    {0x1F484, L"lipstick"},
    {0x1F485, L"nail polish"},
    {0x1F486, L"face massage"},
    {0x1F487, L"haircut"},
    {0x1F488, L"barber pole"},
    {0x1F489, L"syringe"},
    {0x1F48A, L"pill"},
    {0x1F48B, L"kiss mark|kiss mark lips love lipstick"},
    {0x1F48C, L"love letter"},
    {0x1F48D, L"ring|wedding rings married love couple"},
    {0x1F48E, L"gem stone|diamond gem jewel shiny rich"},
    {0x1F48F, L"kiss"},
    {0x1F490, L"bouquet"},
    {0x1F491, L"couple with heart"},
    {0x1F492, L"wedding"},
    {0x1F493, L"beating heart|beating heart love pulse"},
    {0x1F494, L"broken heart"},
    {0x1F495, L"two hearts|two hearts love pink hearts"},
    {0x1F496, L"sparkling heart|sparkling heart love glitter"},
    {0x1F497, L"growing heart|growing heart love"},
    {0x1F498, L"heart with arrow|heart with arrow love cupid"},
    {0x1F499, L"blue heart|blue heart love"},
    {0x1F49A, L"green heart|green heart love"},
    {0x1F49B, L"yellow heart|yellow heart love"},
    {0x1F49C, L"purple heart|purple heart love"},
    {0x1F49D, L"heart with ribbon|heart with ribbon love"},
    {0x1F49E, L"revolving hearts|revolving hearts love"},
    {0x1F49F, L"heart decoration|heart mending repaired love bandage"},
    {0x1F4A0, L"diamond shape with a dot inside"},
    {0x1F4A1, L"electric light bulb|idea light bulb bright think"},
    {0x1F4A2, L"anger symbol"},
    {0x1F4A3, L"bomb"},
    {0x1F4A4, L"sleeping symbol"},
    {0x1F4A5, L"collision symbol|collision boom explosion comic"},
    {0x1F4A6, L"splashing sweat symbol"},
    {0x1F4A7, L"droplet"},
    {0x1F4A8, L"dash symbol"},
    {0x1F4A9, L"pile of poo|poop pile shit crap poo"},
    {0x1F4AA, L"flexed biceps|muscle flex strong bicep arm power"},
    {0x1F4AB, L"dizzy symbol"},
    {0x1F4AC, L"speech balloon"},
    {0x1F4AD, L"thought balloon"},
    {0x1F4AE, L"white flower"},
    {0x1F4AF, L"hundred points symbol|hundred 100 score perfect points"},
    {0x1F4B0, L"money bag"},
    {0x1F4B1, L"currency exchange"},
    {0x1F4B2, L"heavy dollar sign"},
    {0x1F4B3, L"credit card"},
    {0x1F4B4, L"banknote with yen sign"},
    {0x1F4B5, L"banknote with dollar sign"},
    {0x1F4B6, L"banknote with euro sign"},
    {0x1F4B7, L"banknote with pound sign"},
    {0x1F4B8, L"money with wings"},
    {0x1F4B9, L"chart with upwards trend and yen sign"},
    {0x1F4BA, L"seat"},
    {0x1F4BB, L"personal computer"},
    {0x1F4BC, L"briefcase"},
    {0x1F4BD, L"minidisc"},
    {0x1F4BE, L"floppy disk"},
    {0x1F4BF, L"optical disc"},
    {0x1F4C0, L"dvd"},
    {0x1F4C1, L"file folder"},
    {0x1F4C2, L"open file folder"},
    {0x1F4C3, L"page with curl"},
    {0x1F4C4, L"page facing up"},
    {0x1F4C5, L"calendar"},
    {0x1F4C6, L"tear-off calendar"},
    {0x1F4C7, L"card index"},
    {0x1F4C8, L"chart with upwards trend"},
    {0x1F4C9, L"chart with downwards trend"},
    {0x1F4CA, L"bar chart"},
    {0x1F4CB, L"clipboard"},
    {0x1F4CC, L"pushpin"},
    {0x1F4CD, L"round pushpin"},
    {0x1F4CE, L"paperclip"},
    {0x1F4CF, L"straight ruler"},
    {0x1F4D0, L"triangular ruler"},
    {0x1F4D1, L"bookmark tabs"},
    {0x1F4D2, L"ledger"},
    {0x1F4D3, L"notebook"},
    {0x1F4D4, L"notebook with decorative cover"},
    {0x1F4D5, L"closed book"},
    {0x1F4D6, L"open book"},
    {0x1F4D7, L"green book"},
    {0x1F4D8, L"blue book"},
    {0x1F4D9, L"orange book"},
    {0x1F4DA, L"books"},
    {0x1F4DB, L"name badge"},
    {0x1F4DC, L"scroll"},
    {0x1F4DD, L"memo"},
    {0x1F4DE, L"telephone receiver"},
    {0x1F4DF, L"pager"},
    {0x1F4E0, L"fax machine"},
    {0x1F4E1, L"satellite antenna"},
    {0x1F4E2, L"public address loudspeaker"},
    {0x1F4E3, L"cheering megaphone"},
    {0x1F4E4, L"outbox tray"},
    {0x1F4E5, L"inbox tray"},
    {0x1F4E6, L"package"},
    {0x1F4E7, L"e-mail symbol"},
    {0x1F4E8, L"incoming envelope"},
    {0x1F4E9, L"envelope with downwards arrow above"},
    {0x1F4EA, L"closed mailbox with lowered flag"},
    {0x1F4EB, L"closed mailbox with raised flag"},
    {0x1F4EC, L"open mailbox with raised flag"},
    {0x1F4ED, L"open mailbox with lowered flag"},
    {0x1F4EE, L"postbox"},
    {0x1F4EF, L"postal horn"},
    {0x1F4F0, L"newspaper"},
    {0x1F4F1, L"mobile phone"},
    {0x1F4F2, L"mobile phone with rightwards arrow at left"},
    {0x1F4F3, L"vibration mode"},
    {0x1F4F4, L"mobile phone off"},
    {0x1F4F5, L"no mobile phones"},
    {0x1F4F6, L"antenna with bars"},
    {0x1F4F7, L"camera"},
    {0x1F4F8, L"camera with flash"},
    {0x1F4F9, L"video camera"},
    {0x1F4FA, L"television"},
    {0x1F4FB, L"radio"},
    {0x1F4FC, L"videocassette"},
    {0x1F4FD, L"film projector"},
    {0x1F4FE, L"portable stereo"},
    {0x1F4FF, L"prayer beads"},
    {0x1F500, L"twisted rightwards arrows"},
    {0x1F501, L"clockwise rightwards and leftwards open circle arrows"},
    {0x1F502, L"clockwise rightwards and leftwards open circle arrows with circled one overlay"},
    {0x1F503, L"clockwise downwards and upwards open circle arrows"},
    {0x1F504, L"anticlockwise downwards and upwards open circle arrows"},
    {0x1F505, L"low brightness symbol"},
    {0x1F506, L"high brightness symbol"},
    {0x1F507, L"speaker with cancellation stroke"},
    {0x1F508, L"speaker"},
    {0x1F509, L"speaker with one sound wave"},
    {0x1F50A, L"speaker with three sound waves"},
    {0x1F50B, L"battery"},
    {0x1F50C, L"electric plug"},
    {0x1F50D, L"left-pointing magnifying glass"},
    {0x1F50E, L"right-pointing magnifying glass"},
    {0x1F50F, L"lock with ink pen"},
    {0x1F510, L"closed lock with key"},
    {0x1F511, L"key"},
    {0x1F512, L"lock"},
    {0x1F513, L"open lock"},
    {0x1F514, L"bell"},
    {0x1F515, L"bell with cancellation stroke"},
    {0x1F516, L"bookmark"},
    {0x1F517, L"link symbol"},
    {0x1F518, L"radio button"},
    {0x1F519, L"back with leftwards arrow above"},
    {0x1F51A, L"end with leftwards arrow above"},
    {0x1F51B, L"on with exclamation mark with left right arrow above"},
    {0x1F51C, L"soon with rightwards arrow above"},
    {0x1F51D, L"top with upwards arrow above"},
    {0x1F51E, L"no one under eighteen symbol"},
    {0x1F520, L"input symbol for latin capital letters"},
    {0x1F521, L"input symbol for latin small letters"},
    {0x1F522, L"input symbol for numbers"},
    {0x1F523, L"input symbol for symbols"},
    {0x1F524, L"input symbol for latin letters"},
    {0x1F525, L"fire|fire"},
    {0x1F526, L"electric torch"},
    {0x1F527, L"wrench"},
    {0x1F528, L"hammer"},
    {0x1F529, L"nut and bolt"},
    {0x1F52A, L"hocho"},
    {0x1F52B, L"pistol"},
    {0x1F52C, L"microscope"},
    {0x1F52D, L"telescope"},
    {0x1F52E, L"crystal ball"},
    {0x1F52F, L"six pointed star with middle dot"},
    {0x1F530, L"japanese symbol for beginner"},
    {0x1F531, L"trident emblem"},
    {0x1F532, L"black square button"},
    {0x1F533, L"white square button"},
    {0x1F534, L"large red circle"},
    {0x1F535, L"large blue circle"},
    {0x1F536, L"large orange diamond"},
    {0x1F537, L"large blue diamond"},
    {0x1F538, L"small orange diamond"},
    {0x1F539, L"small blue diamond"},
    {0x1F53A, L"up-pointing red triangle"},
    {0x1F53B, L"down-pointing red triangle"},
    {0x1F53C, L"up-pointing small red triangle"},
    {0x1F53D, L"down-pointing small red triangle"},
    {0x1F53E, L"lower right shadowed white circle"},
    {0x1F53F, L"upper right shadowed white circle"},
    {0x1F540, L"circled cross pommee"},
    {0x1F541, L"cross pommee with half-circle below"},
    {0x1F542, L"cross pommee"},
    {0x1F543, L"notched left semicircle with three dots"},
    {0x1F544, L"notched right semicircle with three dots"},
    {0x1F545, L"symbol for marks chapter"},
    {0x1F546, L"white latin cross"},
    {0x1F547, L"heavy latin cross"},
    {0x1F548, L"celtic cross"},
    {0x1F549, L"om symbol"},
    {0x1F54A, L"dove of peace"},
    {0x1F54B, L"kaaba"},
    {0x1F54C, L"mosque"},
    {0x1F54D, L"synagogue"},
    {0x1F54E, L"menorah with nine branches"},
    {0x1F54F, L"bowl of hygieia"},
    {0x1F550, L"clock face one oclock"},
    {0x1F551, L"clock face two oclock"},
    {0x1F552, L"clock face three oclock"},
    {0x1F553, L"clock face four oclock"},
    {0x1F554, L"clock face five oclock"},
    {0x1F555, L"clock face six oclock"},
    {0x1F556, L"clock face seven oclock"},
    {0x1F557, L"clock face eight oclock"},
    {0x1F558, L"clock face nine oclock"},
    {0x1F559, L"clock face ten oclock"},
    {0x1F55A, L"clock face eleven oclock"},
    {0x1F55B, L"clock face twelve oclock"},
    {0x1F55C, L"clock face one-thirty"},
    {0x1F55D, L"clock face two-thirty"},
    {0x1F55E, L"clock face three-thirty"},
    {0x1F55F, L"clock face four-thirty"},
    {0x1F560, L"clock face five-thirty"},
    {0x1F561, L"clock face six-thirty"},
    {0x1F562, L"clock face seven-thirty"},
    {0x1F563, L"clock face eight-thirty"},
    {0x1F564, L"clock face nine-thirty"},
    {0x1F565, L"clock face ten-thirty"},
    {0x1F566, L"clock face eleven-thirty"},
    {0x1F567, L"clock face twelve-thirty"},
    {0x1F568, L"right speaker"},
    {0x1F569, L"right speaker with one sound wave"},
    {0x1F56A, L"right speaker with three sound waves"},
    {0x1F56B, L"bullhorn"},
    {0x1F56C, L"bullhorn with sound waves"},
    {0x1F56D, L"ringing bell"},
    {0x1F56E, L"book"},
    {0x1F56F, L"candle"},
    {0x1F570, L"mantelpiece clock"},
    {0x1F571, L"black skull and crossbones"},
    {0x1F572, L"no piracy"},
    {0x1F573, L"hole"},
    {0x1F574, L"man in business suit levitating"},
    {0x1F575, L"sleuth or spy|detective spy person sleuth"},
    {0x1F576, L"dark sunglasses"},
    {0x1F577, L"spider"},
    {0x1F578, L"spider web"},
    {0x1F579, L"joystick"},
    {0x1F57A, L"man dancing"},
    {0x1F57B, L"left hand telephone receiver"},
    {0x1F57C, L"telephone receiver with page"},
    {0x1F57D, L"right hand telephone receiver"},
    {0x1F57E, L"white touchtone telephone"},
    {0x1F57F, L"black touchtone telephone"},
    {0x1F580, L"telephone on top of modem"},
    {0x1F581, L"clamshell mobile phone"},
    {0x1F582, L"back of envelope"},
    {0x1F583, L"stamped envelope"},
    {0x1F584, L"envelope with lightning"},
    {0x1F585, L"flying envelope"},
    {0x1F586, L"pen over stamped envelope"},
    {0x1F587, L"linked paperclips"},
    {0x1F588, L"black pushpin"},
    {0x1F589, L"lower left pencil"},
    {0x1F58A, L"lower left ballpoint pen"},
    {0x1F58B, L"lower left fountain pen"},
    {0x1F58C, L"lower left paintbrush"},
    {0x1F58D, L"lower left crayon"},
    {0x1F58E, L"left writing hand"},
    {0x1F58F, L"turned ok hand sign"},
    {0x1F590, L"raised hand with fingers splayed|vulcan"},
    {0x1F591, L"reversed raised hand with fingers splayed"},
    {0x1F592, L"reversed thumbs up sign"},
    {0x1F593, L"reversed thumbs down sign"},
    {0x1F594, L"reversed victory hand"},
    {0x1F595, L"reversed hand with middle finger extended"},
    {0x1F596, L"raised hand with part between middle and ring fingers|vulcan salute star trek hand live long prosper"},
    {0x1F597, L"white down pointing left hand index"},
    {0x1F598, L"sideways white left pointing index"},
    {0x1F599, L"sideways white right pointing index"},
    {0x1F59A, L"sideways black left pointing index"},
    {0x1F59B, L"sideways black right pointing index"},
    {0x1F59C, L"black left pointing backhand index"},
    {0x1F59D, L"black right pointing backhand index"},
    {0x1F59E, L"sideways white up pointing index"},
    {0x1F59F, L"sideways white down pointing index"},
    {0x1F5A0, L"sideways black up pointing index"},
    {0x1F5A1, L"sideways black down pointing index"},
    {0x1F5A2, L"black up pointing backhand index"},
    {0x1F5A3, L"black down pointing backhand index"},
    {0x1F5A4, L"black heart|black heart love dark"},
    {0x1F5A5, L"desktop computer"},
    {0x1F5A6, L"keyboard and mouse"},
    {0x1F5A7, L"three networked computers"},
    {0x1F5A8, L"printer"},
    {0x1F5A9, L"pocket calculator"},
    {0x1F5AA, L"black hard shell floppy disk"},
    {0x1F5AB, L"white hard shell floppy disk"},
    {0x1F5AC, L"soft shell floppy disk"},
    {0x1F5AD, L"tape cartridge"},
    {0x1F5AE, L"wired keyboard"},
    {0x1F5AF, L"one button mouse"},
    {0x1F5B0, L"two button mouse"},
    {0x1F5B1, L"three button mouse"},
    {0x1F5B2, L"trackball"},
    {0x1F5B3, L"old personal computer"},
    {0x1F5B4, L"hard disk"},
    {0x1F5B5, L"screen"},
    {0x1F5B6, L"printer icon"},
    {0x1F5B7, L"fax icon"},
    {0x1F5B8, L"optical disc icon"},
    {0x1F5B9, L"document with text"},
    {0x1F5BA, L"document with text and picture"},
    {0x1F5BB, L"document with picture"},
    {0x1F5BC, L"frame with picture"},
    {0x1F5BD, L"frame with tiles"},
    {0x1F5BE, L"frame with an x"},
    {0x1F5BF, L"black folder"},
    {0x1F5C0, L"folder"},
    {0x1F5C1, L"open folder"},
    {0x1F5C2, L"card index dividers"},
    {0x1F5C3, L"card file box"},
    {0x1F5C4, L"file cabinet"},
    {0x1F5C5, L"empty note"},
    {0x1F5C6, L"empty note page"},
    {0x1F5C7, L"empty note pad"},
    {0x1F5C8, L"note"},
    {0x1F5C9, L"note page"},
    {0x1F5CA, L"note pad"},
    {0x1F5CB, L"empty document"},
    {0x1F5CC, L"empty page"},
    {0x1F5CD, L"empty pages"},
    {0x1F5CE, L"document"},
    {0x1F5CF, L"page"},
    {0x1F5D0, L"pages"},
    {0x1F5D1, L"wastebasket"},
    {0x1F5D2, L"spiral note pad"},
    {0x1F5D3, L"spiral calendar pad"},
    {0x1F5D4, L"desktop window"},
    {0x1F5D5, L"minimize"},
    {0x1F5D6, L"maximize"},
    {0x1F5D7, L"overlap"},
    {0x1F5D8, L"clockwise right and left semicircle arrows"},
    {0x1F5D9, L"cancellation x"},
    {0x1F5DA, L"increase font size symbol"},
    {0x1F5DB, L"decrease font size symbol"},
    {0x1F5DC, L"compression"},
    {0x1F5DD, L"old key"},
    {0x1F5DE, L"rolled-up newspaper"},
    {0x1F5DF, L"page with circled text"},
    {0x1F5E0, L"stock chart"},
    {0x1F5E1, L"dagger knife"},
    {0x1F5E2, L"lips"},
    {0x1F5E3, L"speaking head in silhouette"},
    {0x1F5E4, L"three rays above"},
    {0x1F5E5, L"three rays below"},
    {0x1F5E6, L"three rays left"},
    {0x1F5E7, L"three rays right"},
    {0x1F5E8, L"left speech bubble"},
    {0x1F5E9, L"right speech bubble"},
    {0x1F5EA, L"two speech bubbles"},
    {0x1F5EB, L"three speech bubbles"},
    {0x1F5EC, L"left thought bubble"},
    {0x1F5ED, L"right thought bubble"},
    {0x1F5EE, L"left anger bubble"},
    {0x1F5EF, L"right anger bubble"},
    {0x1F5F0, L"mood bubble"},
    {0x1F5F1, L"lightning mood bubble"},
    {0x1F5F2, L"lightning mood"},
    {0x1F5F3, L"ballot box with ballot"},
    {0x1F5F4, L"ballot script x"},
    {0x1F5F5, L"ballot box with script x"},
    {0x1F5F6, L"ballot bold script x"},
    {0x1F5F7, L"ballot box with bold script x"},
    {0x1F5F8, L"light check mark"},
    {0x1F5F9, L"ballot box with bold check"},
    {0x1F5FA, L"world map"},
    {0x1F5FB, L"mount fuji"},
    {0x1F5FC, L"tokyo tower"},
    {0x1F5FD, L"statue of liberty"},
    {0x1F5FE, L"silhouette of japan"},
    {0x1F5FF, L"moyai"},
    {0x1F600, L"grinning face|happy"},
    {0x1F601, L"grinning face with smiling eyes|happy smile grin face beam"},
    {0x1F602, L"face with tears of joy|laugh cry joy tears happy"},
    {0x1F603, L"smiling face with open mouth"},
    {0x1F604, L"smiling face with open mouth and smiling eyes|happy laugh smile grin face"},
    {0x1F605, L"smiling face with open mouth and cold sweat|sweat smile relieved nervous face"},
    {0x1F606, L"smiling face with open mouth and tightly-closed eyes|laugh happy squinting smile face"},
    {0x1F607, L"smiling face with halo"},
    {0x1F608, L"smiling face with horns"},
    {0x1F609, L"winking face|wink smile face"},
    {0x1F60A, L"smiling face with smiling eyes|smile happy blush face"},
    {0x1F60B, L"face savouring delicious food|yummy tongue food face delicious"},
    {0x1F60C, L"relieved face|calm"},
    {0x1F60D, L"smiling face with heart-shaped eyes|love heart eyes smile face crush"},
    {0x1F60E, L"smiling face with sunglasses|cool shades sunglasses face"},
    {0x1F60F, L"smirking face"},
    {0x1F610, L"neutral face"},
    {0x1F611, L"expressionless face"},
    {0x1F612, L"unamused face"},
    {0x1F613, L"face with cold sweat"},
    {0x1F614, L"pensive face"},
    {0x1F615, L"confused face"},
    {0x1F616, L"confounded face|confounded frustrated face"},
    {0x1F617, L"kissing face"},
    {0x1F618, L"face throwing a kiss|love"},
    {0x1F619, L"kissing face with smiling eyes|kiss face blown love"},
    {0x1F61A, L"kissing face with closed eyes|happy smile closed eyes face"},
    {0x1F61B, L"face with stuck-out tongue|tongue silly wink face"},
    {0x1F61C, L"face with stuck-out tongue and winking eye|tongue wink silly crazy face"},
    {0x1F61D, L"face with stuck-out tongue and tightly-closed eyes|silly"},
    {0x1F61E, L"disappointed face|disappointed sad face"},
    {0x1F61F, L"worried face|worried sad face anxious"},
    {0x1F620, L"angry face|angry"},
    {0x1F621, L"pouting face|angry mad rage face red"},
    {0x1F622, L"crying face|cry tear sad face single"},
    {0x1F623, L"persevering face"},
    {0x1F624, L"face with look of triumph|triumph determined angry face"},
    {0x1F625, L"disappointed but relieved face"},
    {0x1F626, L"frowning face with open mouth"},
    {0x1F627, L"anguished face"},
    {0x1F628, L"fearful face"},
    {0x1F629, L"weary face"},
    {0x1F62A, L"sleepy face"},
    {0x1F62B, L"tired face|tired sleepy face exhausted"},
    {0x1F62C, L"grimacing face"},
    {0x1F62D, L"loudly crying face|cry sob tears sad face"},
    {0x1F62E, L"face with open mouth|tired wow face yawn"},
    {0x1F62F, L"hushed face"},
    {0x1F630, L"face with open mouth and cold sweat"},
    {0x1F631, L"face screaming in fear|scream scared shocked face fear"},
    {0x1F632, L"astonished face|astonished shocked face"},
    {0x1F633, L"flushed face|embarrassed"},
    {0x1F634, L"sleeping face|sleep tired zzz face"},
    {0x1F635, L"dizzy face|dizzy dead sick knocked face"},
    {0x1F636, L"face without mouth|no mouth speechless face mute"},
    {0x1F637, L"face with medical mask|sick mask ill face illlness doctor"},
    {0x1F638, L"grinning cat face with smiling eyes"},
    {0x1F639, L"cat face with tears of joy"},
    {0x1F63A, L"smiling cat face with open mouth"},
    {0x1F63B, L"smiling cat face with heart-shaped eyes"},
    {0x1F63C, L"cat face with wry smile"},
    {0x1F63D, L"kissing cat face with closed eyes"},
    {0x1F63E, L"pouting cat face"},
    {0x1F63F, L"crying cat face"},
    {0x1F640, L"weary cat face"},
    {0x1F641, L"slightly frowning face"},
    {0x1F642, L"slightly smiling face"},
    {0x1F643, L"upside-down face"},
    {0x1F644, L"face with rolling eyes"},
    {0x1F645, L"face with no good gesture"},
    {0x1F646, L"face with ok gesture"},
    {0x1F647, L"person bowing deeply|sorry shrug please face bow"},
    {0x1F648, L"see-no-evil monkey"},
    {0x1F649, L"hear-no-evil monkey"},
    {0x1F64A, L"speak-no-evil monkey"},
    {0x1F64B, L"happy person raising one hand"},
    {0x1F64C, L"person raising both hands in celebration"},
    {0x1F64D, L"person frowning"},
    {0x1F64E, L"person with pouting face"},
    {0x1F64F, L"person with folded hands|pray please thanks hands hope"},
    {0x1F650, L"north west pointing leaf"},
    {0x1F651, L"south west pointing leaf"},
    {0x1F652, L"north east pointing leaf"},
    {0x1F653, L"south east pointing leaf"},
    {0x1F654, L"turned north west pointing leaf"},
    {0x1F655, L"turned south west pointing leaf"},
    {0x1F656, L"turned north east pointing leaf"},
    {0x1F657, L"turned south east pointing leaf"},
    {0x1F658, L"north west pointing vine leaf"},
    {0x1F659, L"south west pointing vine leaf"},
    {0x1F65A, L"north east pointing vine leaf"},
    {0x1F65B, L"south east pointing vine leaf"},
    {0x1F65C, L"heavy north west pointing vine leaf"},
    {0x1F65D, L"heavy south west pointing vine leaf"},
    {0x1F65E, L"heavy north east pointing vine leaf"},
    {0x1F65F, L"heavy south east pointing vine leaf"},
    {0x1F660, L"north west pointing bud"},
    {0x1F661, L"south west pointing bud"},
    {0x1F662, L"north east pointing bud"},
    {0x1F663, L"south east pointing bud"},
    {0x1F664, L"heavy north west pointing bud"},
    {0x1F665, L"heavy south west pointing bud"},
    {0x1F666, L"heavy north east pointing bud"},
    {0x1F667, L"heavy south east pointing bud"},
    {0x1F668, L"hollow quilt square ornament"},
    {0x1F669, L"hollow quilt square ornament in black square"},
    {0x1F66A, L"solid quilt square ornament"},
    {0x1F66B, L"solid quilt square ornament in black square"},
    {0x1F66C, L"leftwards rocket"},
    {0x1F66D, L"upwards rocket"},
    {0x1F66E, L"rightwards rocket"},
    {0x1F66F, L"downwards rocket"},
    {0x1F670, L"script ligature et ornament"},
    {0x1F671, L"heavy script ligature et ornament"},
    {0x1F672, L"ligature open et ornament"},
    {0x1F673, L"heavy ligature open et ornament"},
    {0x1F674, L"heavy ampersand ornament"},
    {0x1F675, L"swash ampersand ornament"},
    {0x1F676, L"sans-serif heavy double turned comma quotation mark ornament"},
    {0x1F677, L"sans-serif heavy double comma quotation mark ornament"},
    {0x1F678, L"sans-serif heavy low double comma quotation mark ornament"},
    {0x1F679, L"heavy interrobang ornament"},
    {0x1F67A, L"sans-serif interrobang ornament"},
    {0x1F67B, L"heavy sans-serif interrobang ornament"},
    {0x1F67C, L"very heavy solidus"},
    {0x1F67D, L"very heavy reverse solidus"},
    {0x1F67E, L"checker board"},
    {0x1F67F, L"reverse checker board"},
    {0x1F680, L"rocket|rocket launch ship space fast"},
    {0x1F681, L"helicopter"},
    {0x1F682, L"steam locomotive"},
    {0x1F683, L"railway car"},
    {0x1F684, L"high-speed train"},
    {0x1F685, L"high-speed train with bullet nose"},
    {0x1F686, L"train"},
    {0x1F687, L"metro"},
    {0x1F688, L"light rail"},
    {0x1F689, L"station"},
    {0x1F68A, L"tram"},
    {0x1F68B, L"tram car"},
    {0x1F68C, L"bus"},
    {0x1F68D, L"oncoming bus"},
    {0x1F68E, L"trolleybus"},
    {0x1F68F, L"bus stop"},
    {0x1F690, L"minibus"},
    {0x1F691, L"ambulance"},
    {0x1F692, L"fire engine"},
    {0x1F693, L"police car"},
    {0x1F694, L"oncoming police car"},
    {0x1F695, L"taxi"},
    {0x1F696, L"oncoming taxi"},
    {0x1F697, L"automobile"},
    {0x1F698, L"oncoming automobile"},
    {0x1F699, L"recreational vehicle"},
    {0x1F69A, L"delivery truck"},
    {0x1F69B, L"articulated lorry"},
    {0x1F69C, L"tractor"},
    {0x1F69D, L"monorail"},
    {0x1F69E, L"mountain railway"},
    {0x1F69F, L"suspension railway"},
    {0x1F6A0, L"mountain cableway"},
    {0x1F6A1, L"aerial tramway"},
    {0x1F6A2, L"ship"},
    {0x1F6A3, L"rowboat"},
    {0x1F6A4, L"speedboat"},
    {0x1F6A5, L"horizontal traffic light"},
    {0x1F6A6, L"vertical traffic light"},
    {0x1F6A7, L"construction sign"},
    {0x1F6A8, L"police cars revolving light"},
    {0x1F6A9, L"triangular flag on post"},
    {0x1F6AA, L"door"},
    {0x1F6AB, L"no entry sign"},
    {0x1F6AC, L"smoking symbol"},
    {0x1F6AD, L"no smoking symbol"},
    {0x1F6AE, L"put litter in its place symbol"},
    {0x1F6AF, L"do not litter symbol"},
    {0x1F6B0, L"potable water symbol"},
    {0x1F6B1, L"non-potable water symbol"},
    {0x1F6B2, L"bicycle"},
    {0x1F6B3, L"no bicycles"},
    {0x1F6B4, L"bicyclist"},
    {0x1F6B5, L"mountain bicyclist"},
    {0x1F6B6, L"pedestrian"},
    {0x1F6B7, L"no pedestrians"},
    {0x1F6B8, L"children crossing"},
    {0x1F6B9, L"mens symbol"},
    {0x1F6BA, L"womens symbol"},
    {0x1F6BB, L"restroom"},
    {0x1F6BC, L"baby symbol"},
    {0x1F6BD, L"toilet"},
    {0x1F6BE, L"water closet"},
    {0x1F6BF, L"shower"},
    {0x1F6C0, L"bath"},
    {0x1F6C1, L"bathtub"},
    {0x1F6C2, L"passport control"},
    {0x1F6C3, L"customs"},
    {0x1F6C4, L"baggage claim"},
    {0x1F6C5, L"left luggage"},
    {0x1F6C6, L"triangle with rounded corners"},
    {0x1F6C7, L"prohibited sign"},
    {0x1F6C8, L"circled information source"},
    {0x1F6C9, L"boys symbol"},
    {0x1F6CA, L"girls symbol"},
    {0x1F6CB, L"couch and lamp"},
    {0x1F6CC, L"sleeping accommodation"},
    {0x1F6CD, L"shopping bags"},
    {0x1F6CE, L"bellhop bell"},
    {0x1F6CF, L"bed"},
    {0x1F6D0, L"place of worship"},
    {0x1F6D1, L"octagonal sign"},
    {0x1F6D2, L"shopping trolley"},
    {0x1F6D3, L"stupa"},
    {0x1F6D4, L"pagoda"},
    {0x1F6D5, L"hindu temple"},
    {0x1F6D6, L"hut"},
    {0x1F6D7, L"elevator"},
    {0x1F6DC, L"wireless"},
    {0x1F6DD, L"playground slide"},
    {0x1F6DE, L"wheel"},
    {0x1F6DF, L"ring buoy"},
    {0x1F6E0, L"hammer and wrench"},
    {0x1F6E1, L"shield"},
    {0x1F6E2, L"oil drum"},
    {0x1F6E3, L"motorway"},
    {0x1F6E4, L"railway track"},
    {0x1F6E5, L"motor boat"},
    {0x1F6E6, L"up-pointing military airplane"},
    {0x1F6E7, L"up-pointing airplane"},
    {0x1F6E8, L"up-pointing small airplane"},
    {0x1F6E9, L"small airplane"},
    {0x1F6EA, L"northeast-pointing airplane"},
    {0x1F6EB, L"airplane departure"},
    {0x1F6EC, L"airplane arriving"},
    {0x1F6F0, L"satellite"},
    {0x1F6F1, L"oncoming fire engine"},
    {0x1F6F2, L"diesel locomotive"},
    {0x1F6F3, L"passenger ship"},
    {0x1F6F4, L"scooter"},
    {0x1F6F5, L"motor scooter"},
    {0x1F6F6, L"canoe"},
    {0x1F6F7, L"sled"},
    {0x1F6F8, L"flying saucer"},
    {0x1F6F9, L"skateboard"},
    {0x1F6FA, L"auto rickshaw"},
    {0x1F6FB, L"pickup truck"},
    {0x1F6FC, L"roller skate"},
    {0x1F700, L"alchemical symbol for quintessence"},
    {0x1F701, L"alchemical symbol for air"},
    {0x1F702, L"alchemical symbol for fire"},
    {0x1F703, L"alchemical symbol for earth"},
    {0x1F704, L"alchemical symbol for water"},
    {0x1F705, L"alchemical symbol for aquafortis"},
    {0x1F706, L"alchemical symbol for aqua regia"},
    {0x1F707, L"alchemical symbol for aqua regia-2"},
    {0x1F708, L"alchemical symbol for aqua vitae"},
    {0x1F709, L"alchemical symbol for aqua vitae-2"},
    {0x1F70A, L"alchemical symbol for vinegar"},
    {0x1F70B, L"alchemical symbol for vinegar-2"},
    {0x1F70C, L"alchemical symbol for vinegar-3"},
    {0x1F70D, L"alchemical symbol for sulfur"},
    {0x1F70E, L"alchemical symbol for philosophers sulfur"},
    {0x1F70F, L"alchemical symbol for black sulfur"},
    {0x1F710, L"alchemical symbol for mercury sublimate"},
    {0x1F711, L"alchemical symbol for mercury sublimate-2"},
    {0x1F712, L"alchemical symbol for mercury sublimate-3"},
    {0x1F713, L"alchemical symbol for cinnabar"},
    {0x1F714, L"alchemical symbol for salt"},
    {0x1F715, L"alchemical symbol for nitre"},
    {0x1F716, L"alchemical symbol for vitriol"},
    {0x1F717, L"alchemical symbol for vitriol-2"},
    {0x1F718, L"alchemical symbol for rock salt"},
    {0x1F719, L"alchemical symbol for rock salt-2"},
    {0x1F71A, L"alchemical symbol for gold"},
    {0x1F71B, L"alchemical symbol for silver"},
    {0x1F71C, L"alchemical symbol for iron ore"},
    {0x1F71D, L"alchemical symbol for iron ore-2"},
    {0x1F71E, L"alchemical symbol for crocus of iron"},
    {0x1F71F, L"alchemical symbol for regulus of iron"},
    {0x1F720, L"alchemical symbol for copper ore"},
    {0x1F721, L"alchemical symbol for iron-copper ore"},
    {0x1F722, L"alchemical symbol for sublimate of copper"},
    {0x1F723, L"alchemical symbol for crocus of copper"},
    {0x1F724, L"alchemical symbol for crocus of copper-2"},
    {0x1F725, L"alchemical symbol for copper antimoniate"},
    {0x1F726, L"alchemical symbol for salt of copper antimoniate"},
    {0x1F727, L"alchemical symbol for sublimate of salt of copper"},
    {0x1F728, L"alchemical symbol for verdigris"},
    {0x1F729, L"alchemical symbol for tin ore"},
    {0x1F72A, L"alchemical symbol for lead ore"},
    {0x1F72B, L"alchemical symbol for antimony ore"},
    {0x1F72C, L"alchemical symbol for sublimate of antimony"},
    {0x1F72D, L"alchemical symbol for salt of antimony"},
    {0x1F72E, L"alchemical symbol for sublimate of salt of antimony"},
    {0x1F72F, L"alchemical symbol for vinegar of antimony"},
    {0x1F730, L"alchemical symbol for regulus of antimony"},
    {0x1F731, L"alchemical symbol for regulus of antimony-2"},
    {0x1F732, L"alchemical symbol for regulus"},
    {0x1F733, L"alchemical symbol for regulus-2"},
    {0x1F734, L"alchemical symbol for regulus-3"},
    {0x1F735, L"alchemical symbol for regulus-4"},
    {0x1F736, L"alchemical symbol for alkali"},
    {0x1F737, L"alchemical symbol for alkali-2"},
    {0x1F738, L"alchemical symbol for marcasite"},
    {0x1F739, L"alchemical symbol for sal-ammoniac"},
    {0x1F73A, L"alchemical symbol for arsenic"},
    {0x1F73B, L"alchemical symbol for realgar"},
    {0x1F73C, L"alchemical symbol for realgar-2"},
    {0x1F73D, L"alchemical symbol for auripigment"},
    {0x1F73E, L"alchemical symbol for bismuth ore"},
    {0x1F73F, L"alchemical symbol for tartar"},
    {0x1F740, L"alchemical symbol for tartar-2"},
    {0x1F741, L"alchemical symbol for quick lime"},
    {0x1F742, L"alchemical symbol for borax"},
    {0x1F743, L"alchemical symbol for borax-2"},
    {0x1F744, L"alchemical symbol for borax-3"},
    {0x1F745, L"alchemical symbol for alum"},
    {0x1F746, L"alchemical symbol for oil"},
    {0x1F747, L"alchemical symbol for spirit"},
    {0x1F748, L"alchemical symbol for tincture"},
    {0x1F749, L"alchemical symbol for gum"},
    {0x1F74A, L"alchemical symbol for wax"},
    {0x1F74B, L"alchemical symbol for powder"},
    {0x1F74C, L"alchemical symbol for calx"},
    {0x1F74D, L"alchemical symbol for tutty"},
    {0x1F74E, L"alchemical symbol for caput mortuum"},
    {0x1F74F, L"alchemical symbol for scepter of jove"},
    {0x1F750, L"alchemical symbol for caduceus"},
    {0x1F751, L"alchemical symbol for trident"},
    {0x1F752, L"alchemical symbol for starred trident"},
    {0x1F753, L"alchemical symbol for lodestone"},
    {0x1F754, L"alchemical symbol for soap"},
    {0x1F755, L"alchemical symbol for urine"},
    {0x1F756, L"alchemical symbol for horse dung"},
    {0x1F757, L"alchemical symbol for ashes"},
    {0x1F758, L"alchemical symbol for pot ashes"},
    {0x1F759, L"alchemical symbol for brick"},
    {0x1F75A, L"alchemical symbol for powdered brick"},
    {0x1F75B, L"alchemical symbol for amalgam"},
    {0x1F75C, L"alchemical symbol for stratum super stratum"},
    {0x1F75D, L"alchemical symbol for stratum super stratum-2"},
    {0x1F75E, L"alchemical symbol for sublimation"},
    {0x1F75F, L"alchemical symbol for precipitate"},
    {0x1F760, L"alchemical symbol for distill"},
    {0x1F761, L"alchemical symbol for dissolve"},
    {0x1F762, L"alchemical symbol for dissolve-2"},
    {0x1F763, L"alchemical symbol for purify"},
    {0x1F764, L"alchemical symbol for putrefaction"},
    {0x1F765, L"alchemical symbol for crucible"},
    {0x1F766, L"alchemical symbol for crucible-2"},
    {0x1F767, L"alchemical symbol for crucible-3"},
    {0x1F768, L"alchemical symbol for crucible-4"},
    {0x1F769, L"alchemical symbol for crucible-5"},
    {0x1F76A, L"alchemical symbol for alembic"},
    {0x1F76B, L"alchemical symbol for bath of mary"},
    {0x1F76C, L"alchemical symbol for bath of vapours"},
    {0x1F76D, L"alchemical symbol for retort"},
    {0x1F76E, L"alchemical symbol for hour"},
    {0x1F76F, L"alchemical symbol for night"},
    {0x1F770, L"alchemical symbol for day-night"},
    {0x1F771, L"alchemical symbol for month"},
    {0x1F772, L"alchemical symbol for half dram"},
    {0x1F773, L"alchemical symbol for half ounce"},
    {0x1F774, L"lot of fortune"},
    {0x1F775, L"occultation"},
    {0x1F776, L"lunar eclipse"},
    {0x1F77B, L"haumea"},
    {0x1F77C, L"makemake"},
    {0x1F77D, L"gonggong"},
    {0x1F77E, L"quaoar"},
    {0x1F77F, L"orcus"},
    {0x1F780, L"black left-pointing isosceles right triangle"},
    {0x1F781, L"black up-pointing isosceles right triangle"},
    {0x1F782, L"black right-pointing isosceles right triangle"},
    {0x1F783, L"black down-pointing isosceles right triangle"},
    {0x1F784, L"black slightly small circle"},
    {0x1F785, L"medium bold white circle"},
    {0x1F786, L"bold white circle"},
    {0x1F787, L"heavy white circle"},
    {0x1F788, L"very heavy white circle"},
    {0x1F789, L"extremely heavy white circle"},
    {0x1F78A, L"white circle containing black small circle"},
    {0x1F78B, L"round target"},
    {0x1F78C, L"black tiny square"},
    {0x1F78D, L"black slightly small square"},
    {0x1F78E, L"light white square"},
    {0x1F78F, L"medium white square"},
    {0x1F790, L"bold white square"},
    {0x1F791, L"heavy white square"},
    {0x1F792, L"very heavy white square"},
    {0x1F793, L"extremely heavy white square"},
    {0x1F794, L"white square containing black very small square"},
    {0x1F795, L"white square containing black medium square"},
    {0x1F796, L"square target"},
    {0x1F797, L"black tiny diamond"},
    {0x1F798, L"black very small diamond"},
    {0x1F799, L"black medium small diamond"},
    {0x1F79A, L"white diamond containing black very small diamond"},
    {0x1F79B, L"white diamond containing black medium diamond"},
    {0x1F79C, L"diamond target"},
    {0x1F79D, L"black tiny lozenge"},
    {0x1F79E, L"black very small lozenge"},
    {0x1F79F, L"black medium small lozenge"},
    {0x1F7A0, L"white lozenge containing black small lozenge"},
    {0x1F7A1, L"thin greek cross"},
    {0x1F7A2, L"light greek cross"},
    {0x1F7A3, L"medium greek cross"},
    {0x1F7A4, L"bold greek cross"},
    {0x1F7A5, L"very bold greek cross"},
    {0x1F7A6, L"very heavy greek cross"},
    {0x1F7A7, L"extremely heavy greek cross"},
    {0x1F7A8, L"thin saltire"},
    {0x1F7A9, L"light saltire"},
    {0x1F7AA, L"medium saltire"},
    {0x1F7AB, L"bold saltire"},
    {0x1F7AC, L"heavy saltire"},
    {0x1F7AD, L"very heavy saltire"},
    {0x1F7AE, L"extremely heavy saltire"},
    {0x1F7AF, L"light five spoked asterisk"},
    {0x1F7B0, L"medium five spoked asterisk"},
    {0x1F7B1, L"bold five spoked asterisk"},
    {0x1F7B2, L"heavy five spoked asterisk"},
    {0x1F7B3, L"very heavy five spoked asterisk"},
    {0x1F7B4, L"extremely heavy five spoked asterisk"},
    {0x1F7B5, L"light six spoked asterisk"},
    {0x1F7B6, L"medium six spoked asterisk"},
    {0x1F7B7, L"bold six spoked asterisk"},
    {0x1F7B8, L"heavy six spoked asterisk"},
    {0x1F7B9, L"very heavy six spoked asterisk"},
    {0x1F7BA, L"extremely heavy six spoked asterisk"},
    {0x1F7BB, L"light eight spoked asterisk"},
    {0x1F7BC, L"medium eight spoked asterisk"},
    {0x1F7BD, L"bold eight spoked asterisk"},
    {0x1F7BE, L"heavy eight spoked asterisk"},
    {0x1F7BF, L"very heavy eight spoked asterisk"},
    {0x1F7C0, L"light three pointed black star"},
    {0x1F7C1, L"medium three pointed black star"},
    {0x1F7C2, L"three pointed black star"},
    {0x1F7C3, L"medium three pointed pinwheel star"},
    {0x1F7C4, L"light four pointed black star"},
    {0x1F7C5, L"medium four pointed black star"},
    {0x1F7C6, L"four pointed black star"},
    {0x1F7C7, L"medium four pointed pinwheel star"},
    {0x1F7C8, L"reverse light four pointed pinwheel star"},
    {0x1F7C9, L"light five pointed black star"},
    {0x1F7CA, L"heavy five pointed black star"},
    {0x1F7CB, L"medium six pointed black star"},
    {0x1F7CC, L"heavy six pointed black star"},
    {0x1F7CD, L"six pointed pinwheel star"},
    {0x1F7CE, L"medium eight pointed black star"},
    {0x1F7CF, L"heavy eight pointed black star"},
    {0x1F7D0, L"very heavy eight pointed black star"},
    {0x1F7D1, L"heavy eight pointed pinwheel star"},
    {0x1F7D2, L"light twelve pointed black star"},
    {0x1F7D3, L"heavy twelve pointed black star"},
    {0x1F7D4, L"heavy twelve pointed pinwheel star"},
    {0x1F7D5, L"circled triangle"},
    {0x1F7D6, L"negative circled triangle"},
    {0x1F7D7, L"circled square"},
    {0x1F7D8, L"negative circled square"},
    {0x1F7D9, L"nine pointed white star"},
    {0x1F7E0, L"large orange circle"},
    {0x1F7E1, L"large yellow circle"},
    {0x1F7E2, L"large green circle"},
    {0x1F7E3, L"large purple circle"},
    {0x1F7E4, L"large brown circle"},
    {0x1F7E5, L"large red square"},
    {0x1F7E6, L"large blue square"},
    {0x1F7E7, L"large orange square"},
    {0x1F7E8, L"large yellow square"},
    {0x1F7E9, L"large green square"},
    {0x1F7EA, L"large purple square"},
    {0x1F7EB, L"large brown square"},
    {0x1F7F0, L"heavy equals sign"},
    {0x1F800, L"leftwards arrow with small triangle arrowhead"},
    {0x1F801, L"upwards arrow with small triangle arrowhead"},
    {0x1F802, L"rightwards arrow with small triangle arrowhead"},
    {0x1F803, L"downwards arrow with small triangle arrowhead"},
    {0x1F804, L"leftwards arrow with medium triangle arrowhead"},
    {0x1F805, L"upwards arrow with medium triangle arrowhead"},
    {0x1F806, L"rightwards arrow with medium triangle arrowhead"},
    {0x1F807, L"downwards arrow with medium triangle arrowhead"},
    {0x1F808, L"leftwards arrow with large triangle arrowhead"},
    {0x1F809, L"upwards arrow with large triangle arrowhead"},
    {0x1F80A, L"rightwards arrow with large triangle arrowhead"},
    {0x1F80B, L"downwards arrow with large triangle arrowhead"},
    {0x1F810, L"leftwards arrow with small equilateral arrowhead"},
    {0x1F811, L"upwards arrow with small equilateral arrowhead"},
    {0x1F812, L"rightwards arrow with small equilateral arrowhead"},
    {0x1F813, L"downwards arrow with small equilateral arrowhead"},
    {0x1F814, L"leftwards arrow with equilateral arrowhead"},
    {0x1F815, L"upwards arrow with equilateral arrowhead"},
    {0x1F816, L"rightwards arrow with equilateral arrowhead"},
    {0x1F817, L"downwards arrow with equilateral arrowhead"},
    {0x1F818, L"heavy leftwards arrow with equilateral arrowhead"},
    {0x1F819, L"heavy upwards arrow with equilateral arrowhead"},
    {0x1F81A, L"heavy rightwards arrow with equilateral arrowhead"},
    {0x1F81B, L"heavy downwards arrow with equilateral arrowhead"},
    {0x1F81C, L"heavy leftwards arrow with large equilateral arrowhead"},
    {0x1F81D, L"heavy upwards arrow with large equilateral arrowhead"},
    {0x1F81E, L"heavy rightwards arrow with large equilateral arrowhead"},
    {0x1F81F, L"heavy downwards arrow with large equilateral arrowhead"},
    {0x1F820, L"leftwards triangle-headed arrow with narrow shaft"},
    {0x1F821, L"upwards triangle-headed arrow with narrow shaft"},
    {0x1F822, L"rightwards triangle-headed arrow with narrow shaft"},
    {0x1F823, L"downwards triangle-headed arrow with narrow shaft"},
    {0x1F824, L"leftwards triangle-headed arrow with medium shaft"},
    {0x1F825, L"upwards triangle-headed arrow with medium shaft"},
    {0x1F826, L"rightwards triangle-headed arrow with medium shaft"},
    {0x1F827, L"downwards triangle-headed arrow with medium shaft"},
    {0x1F828, L"leftwards triangle-headed arrow with bold shaft"},
    {0x1F829, L"upwards triangle-headed arrow with bold shaft"},
    {0x1F82A, L"rightwards triangle-headed arrow with bold shaft"},
    {0x1F82B, L"downwards triangle-headed arrow with bold shaft"},
    {0x1F82C, L"leftwards triangle-headed arrow with heavy shaft"},
    {0x1F82D, L"upwards triangle-headed arrow with heavy shaft"},
    {0x1F82E, L"rightwards triangle-headed arrow with heavy shaft"},
    {0x1F82F, L"downwards triangle-headed arrow with heavy shaft"},
    {0x1F830, L"leftwards triangle-headed arrow with very heavy shaft"},
    {0x1F831, L"upwards triangle-headed arrow with very heavy shaft"},
    {0x1F832, L"rightwards triangle-headed arrow with very heavy shaft"},
    {0x1F833, L"downwards triangle-headed arrow with very heavy shaft"},
    {0x1F834, L"leftwards finger-post arrow"},
    {0x1F835, L"upwards finger-post arrow"},
    {0x1F836, L"rightwards finger-post arrow"},
    {0x1F837, L"downwards finger-post arrow"},
    {0x1F838, L"leftwards squared arrow"},
    {0x1F839, L"upwards squared arrow"},
    {0x1F83A, L"rightwards squared arrow"},
    {0x1F83B, L"downwards squared arrow"},
    {0x1F83C, L"leftwards compressed arrow"},
    {0x1F83D, L"upwards compressed arrow"},
    {0x1F83E, L"rightwards compressed arrow"},
    {0x1F83F, L"downwards compressed arrow"},
    {0x1F840, L"leftwards heavy compressed arrow"},
    {0x1F841, L"upwards heavy compressed arrow"},
    {0x1F842, L"rightwards heavy compressed arrow"},
    {0x1F843, L"downwards heavy compressed arrow"},
    {0x1F844, L"leftwards heavy arrow"},
    {0x1F845, L"upwards heavy arrow"},
    {0x1F846, L"rightwards heavy arrow"},
    {0x1F847, L"downwards heavy arrow"},
    {0x1F850, L"leftwards sans-serif arrow"},
    {0x1F851, L"upwards sans-serif arrow"},
    {0x1F852, L"rightwards sans-serif arrow"},
    {0x1F853, L"downwards sans-serif arrow"},
    {0x1F854, L"north west sans-serif arrow"},
    {0x1F855, L"north east sans-serif arrow"},
    {0x1F856, L"south east sans-serif arrow"},
    {0x1F857, L"south west sans-serif arrow"},
    {0x1F858, L"left right sans-serif arrow"},
    {0x1F859, L"up down sans-serif arrow"},
    {0x1F860, L"wide-headed leftwards light barb arrow"},
    {0x1F861, L"wide-headed upwards light barb arrow"},
    {0x1F862, L"wide-headed rightwards light barb arrow"},
    {0x1F863, L"wide-headed downwards light barb arrow"},
    {0x1F864, L"wide-headed north west light barb arrow"},
    {0x1F865, L"wide-headed north east light barb arrow"},
    {0x1F866, L"wide-headed south east light barb arrow"},
    {0x1F867, L"wide-headed south west light barb arrow"},
    {0x1F868, L"wide-headed leftwards barb arrow"},
    {0x1F869, L"wide-headed upwards barb arrow"},
    {0x1F86A, L"wide-headed rightwards barb arrow"},
    {0x1F86B, L"wide-headed downwards barb arrow"},
    {0x1F86C, L"wide-headed north west barb arrow"},
    {0x1F86D, L"wide-headed north east barb arrow"},
    {0x1F86E, L"wide-headed south east barb arrow"},
    {0x1F86F, L"wide-headed south west barb arrow"},
    {0x1F870, L"wide-headed leftwards medium barb arrow"},
    {0x1F871, L"wide-headed upwards medium barb arrow"},
    {0x1F872, L"wide-headed rightwards medium barb arrow"},
    {0x1F873, L"wide-headed downwards medium barb arrow"},
    {0x1F874, L"wide-headed north west medium barb arrow"},
    {0x1F875, L"wide-headed north east medium barb arrow"},
    {0x1F876, L"wide-headed south east medium barb arrow"},
    {0x1F877, L"wide-headed south west medium barb arrow"},
    {0x1F878, L"wide-headed leftwards heavy barb arrow"},
    {0x1F879, L"wide-headed upwards heavy barb arrow"},
    {0x1F87A, L"wide-headed rightwards heavy barb arrow"},
    {0x1F87B, L"wide-headed downwards heavy barb arrow"},
    {0x1F87C, L"wide-headed north west heavy barb arrow"},
    {0x1F87D, L"wide-headed north east heavy barb arrow"},
    {0x1F87E, L"wide-headed south east heavy barb arrow"},
    {0x1F87F, L"wide-headed south west heavy barb arrow"},
    {0x1F880, L"wide-headed leftwards very heavy barb arrow"},
    {0x1F881, L"wide-headed upwards very heavy barb arrow"},
    {0x1F882, L"wide-headed rightwards very heavy barb arrow"},
    {0x1F883, L"wide-headed downwards very heavy barb arrow"},
    {0x1F884, L"wide-headed north west very heavy barb arrow"},
    {0x1F885, L"wide-headed north east very heavy barb arrow"},
    {0x1F886, L"wide-headed south east very heavy barb arrow"},
    {0x1F887, L"wide-headed south west very heavy barb arrow"},
    {0x1F890, L"leftwards triangle arrowhead"},
    {0x1F891, L"upwards triangle arrowhead"},
    {0x1F892, L"rightwards triangle arrowhead"},
    {0x1F893, L"downwards triangle arrowhead"},
    {0x1F894, L"leftwards white arrow within triangle arrowhead"},
    {0x1F895, L"upwards white arrow within triangle arrowhead"},
    {0x1F896, L"rightwards white arrow within triangle arrowhead"},
    {0x1F897, L"downwards white arrow within triangle arrowhead"},
    {0x1F898, L"leftwards arrow with notched tail"},
    {0x1F899, L"upwards arrow with notched tail"},
    {0x1F89A, L"rightwards arrow with notched tail"},
    {0x1F89B, L"downwards arrow with notched tail"},
    {0x1F89C, L"heavy arrow shaft width one"},
    {0x1F89D, L"heavy arrow shaft width two thirds"},
    {0x1F89E, L"heavy arrow shaft width one half"},
    {0x1F89F, L"heavy arrow shaft width one third"},
    {0x1F8A0, L"leftwards bottom-shaded white arrow"},
    {0x1F8A1, L"rightwards bottom shaded white arrow"},
    {0x1F8A2, L"leftwards top shaded white arrow"},
    {0x1F8A3, L"rightwards top shaded white arrow"},
    {0x1F8A4, L"leftwards left-shaded white arrow"},
    {0x1F8A5, L"rightwards right-shaded white arrow"},
    {0x1F8A6, L"leftwards right-shaded white arrow"},
    {0x1F8A7, L"rightwards left-shaded white arrow"},
    {0x1F8A8, L"leftwards back-tilted shadowed white arrow"},
    {0x1F8A9, L"rightwards back-tilted shadowed white arrow"},
    {0x1F8AA, L"leftwards front-tilted shadowed white arrow"},
    {0x1F8AB, L"rightwards front-tilted shadowed white arrow"},
    {0x1F8AC, L"white arrow shaft width one"},
    {0x1F8AD, L"white arrow shaft width two thirds"},
    {0x1F8B0, L"arrow pointing upwards then north west"},
    {0x1F8B1, L"arrow pointing rightwards then curving south west"},
    {0x1F900, L"circled cross formee with four dots"},
    {0x1F901, L"circled cross formee with two dots"},
    {0x1F902, L"circled cross formee"},
    {0x1F903, L"left half circle with four dots"},
    {0x1F904, L"left half circle with three dots"},
    {0x1F905, L"left half circle with two dots"},
    {0x1F906, L"left half circle with dot"},
    {0x1F907, L"left half circle"},
    {0x1F908, L"downward facing hook"},
    {0x1F909, L"downward facing notched hook"},
    {0x1F90A, L"downward facing hook with dot"},
    {0x1F90B, L"downward facing notched hook with dot"},
    {0x1F90C, L"pinched fingers"},
    {0x1F90D, L"white heart"},
    {0x1F90E, L"brown heart"},
    {0x1F90F, L"pinching hand"},
    {0x1F910, L"zipper-mouth face|zipper mouth secret silent face"},
    {0x1F911, L"money-mouth face|money dollar rich face"},
    {0x1F912, L"face with thermometer|sick thermometer ill face"},
    {0x1F913, L"nerd face"},
    {0x1F914, L"thinking face|think thinking hmm face"},
    {0x1F915, L"face with head-bandage|cowboy hat face west"},
    {0x1F916, L"robot face|robot machine face bot android"},
    {0x1F917, L"hugging face"},
    {0x1F918, L"sign of the horns|rock"},
    {0x1F919, L"call me hand|call me hand shaka hang loose"},
    {0x1F91A, L"raised back of hand|raised back hand fingers splayed"},
    {0x1F91B, L"left-facing fist"},
    {0x1F91C, L"right-facing fist"},
    {0x1F91D, L"handshake"},
    {0x1F91E, L"hand with index and middle fingers crossed|crossed fingers luck hand hope"},
    {0x1F91F, L"i love you hand sign"},
    {0x1F920, L"face with cowboy hat"},
    {0x1F921, L"clown face"},
    {0x1F922, L"nauseated face"},
    {0x1F923, L"rolling on the floor laughing|laugh rofl rolling floor happy"},
    {0x1F924, L"drooling face"},
    {0x1F925, L"lying face"},
    {0x1F926, L"face palm|facepalm oops fail hand face"},
    {0x1F927, L"sneezing face"},
    {0x1F928, L"face with one eyebrow raised"},
    {0x1F929, L"grinning face with star eyes|star eyes love crush face"},
    {0x1F92A, L"grinning face with one large and one small eye|crazy zany silly party face"},
    {0x1F92B, L"face with finger covering closed lips|shushing secret quiet face hush"},
    {0x1F92C, L"serious face with symbols covering mouth"},
    {0x1F92D, L"smiling face with smiling eyes and hand covering mouth|lying hand nose pinocchio face sneaky"},
    {0x1F92E, L"face with open mouth vomiting|nauseous sick green face vomit"},
    {0x1F92F, L"shocked face with exploding head|exploding mind blown wow head"},
    {0x1F930, L"pregnant woman"},
    {0x1F931, L"breast-feeding"},
    {0x1F932, L"palms up together"},
    {0x1F933, L"selfie"},
    {0x1F934, L"prince"},
    {0x1F935, L"man in tuxedo"},
    {0x1F936, L"mother christmas"},
    {0x1F937, L"shrug|shrug dunno whatever face"},
    {0x1F938, L"person doing cartwheel"},
    {0x1F939, L"juggling"},
    {0x1F93A, L"fencer"},
    {0x1F93B, L"modern pentathlon"},
    {0x1F93C, L"wrestlers"},
    {0x1F93D, L"water polo"},
    {0x1F93E, L"handball"},
    {0x1F93F, L"diving mask"},
    {0x1F940, L"wilted flower"},
    {0x1F941, L"drum with drumsticks"},
    {0x1F942, L"clinking glasses"},
    {0x1F943, L"tumbler glass"},
    {0x1F944, L"spoon"},
    {0x1F945, L"goal net"},
    {0x1F946, L"rifle"},
    {0x1F947, L"first place medal"},
    {0x1F948, L"second place medal"},
    {0x1F949, L"third place medal"},
    {0x1F94A, L"boxing glove"},
    {0x1F94B, L"martial arts uniform"},
    {0x1F94C, L"curling stone"},
    {0x1F94D, L"lacrosse stick and ball"},
    {0x1F94E, L"softball"},
    {0x1F94F, L"flying disc"},
    {0x1F950, L"croissant"},
    {0x1F951, L"avocado"},
    {0x1F952, L"cucumber"},
    {0x1F953, L"bacon"},
    {0x1F954, L"potato"},
    {0x1F955, L"carrot"},
    {0x1F956, L"baguette bread"},
    {0x1F957, L"green salad"},
    {0x1F958, L"shallow pan of food"},
    {0x1F959, L"stuffed flatbread"},
    {0x1F95A, L"egg"},
    {0x1F95B, L"glass of milk"},
    {0x1F95C, L"peanuts"},
    {0x1F95D, L"kiwifruit"},
    {0x1F95E, L"pancakes"},
    {0x1F95F, L"dumpling"},
    {0x1F960, L"fortune cookie"},
    {0x1F961, L"takeout box"},
    {0x1F962, L"chopsticks"},
    {0x1F963, L"bowl with spoon"},
    {0x1F964, L"cup with straw"},
    {0x1F965, L"coconut"},
    {0x1F966, L"broccoli"},
    {0x1F967, L"pie"},
    {0x1F968, L"pretzel"},
    {0x1F969, L"cut of meat"},
    {0x1F96A, L"sandwich"},
    {0x1F96B, L"canned food"},
    {0x1F96C, L"leafy green"},
    {0x1F96D, L"mango"},
    {0x1F96E, L"moon cake"},
    {0x1F96F, L"bagel"},
    {0x1F970, L"smiling face with smiling eyes and three hearts|love adoring hearts face"},
    {0x1F971, L"yawning face|yawn sleepy tired face"},
    {0x1F972, L"smiling face with tear"},
    {0x1F973, L"face with party horn and party hat|party"},
    {0x1F974, L"face with uneven eyes and wavy mouth"},
    {0x1F975, L"overheated face|hot overheated sweat face heat"},
    {0x1F976, L"freezing face|cold freezing shivering face"},
    {0x1F977, L"ninja"},
    {0x1F978, L"disguised face"},
    {0x1F979, L"face holding back tears"},
    {0x1F97A, L"face with pleading eyes"},
    {0x1F97B, L"sari"},
    {0x1F97C, L"lab coat"},
    {0x1F97D, L"goggles"},
    {0x1F97E, L"hiking boot"},
    {0x1F97F, L"flat shoe"},
    {0x1F980, L"crab"},
    {0x1F981, L"lion face|lion animal king wild"},
    {0x1F982, L"scorpion"},
    {0x1F983, L"turkey"},
    {0x1F984, L"unicorn face"},
    {0x1F985, L"eagle"},
    {0x1F986, L"duck"},
    {0x1F987, L"bat"},
    {0x1F988, L"shark"},
    {0x1F989, L"owl"},
    {0x1F98A, L"fox face|fox animal orange"},
    {0x1F98B, L"butterfly"},
    {0x1F98C, L"deer|deer animal stag"},
    {0x1F98D, L"gorilla|gorilla ape animal monkey"},
    {0x1F98E, L"lizard"},
    {0x1F98F, L"rhinoceros"},
    {0x1F990, L"shrimp"},
    {0x1F991, L"squid"},
    {0x1F992, L"giraffe face"},
    {0x1F993, L"zebra face"},
    {0x1F994, L"hedgehog"},
    {0x1F995, L"sauropod"},
    {0x1F996, L"t-rex"},
    {0x1F997, L"cricket"},
    {0x1F998, L"kangaroo"},
    {0x1F999, L"llama"},
    {0x1F99A, L"peacock"},
    {0x1F99B, L"hippopotamus"},
    {0x1F99C, L"parrot"},
    {0x1F99D, L"raccoon|heart hands love gesture offer"},
    {0x1F99E, L"lobster"},
    {0x1F99F, L"mosquito"},
    {0x1F9A0, L"microbe"},
    {0x1F9A1, L"badger"},
    {0x1F9A2, L"swan"},
    {0x1F9A3, L"mammoth"},
    {0x1F9A4, L"dodo"},
    {0x1F9A5, L"sloth"},
    {0x1F9A6, L"otter|owl animal bird wise"},
    {0x1F9A7, L"orangutan"},
    {0x1F9A8, L"skunk"},
    {0x1F9A9, L"flamingo"},
    {0x1F9AA, L"oyster"},
    {0x1F9AB, L"beaver"},
    {0x1F9AC, L"bison"},
    {0x1F9AD, L"seal"},
    {0x1F9AE, L"guide dog"},
    {0x1F9AF, L"probing cane"},
    {0x1F9B0, L"emoji component red hair"},
    {0x1F9B1, L"emoji component curly hair"},
    {0x1F9B2, L"emoji component bald"},
    {0x1F9B3, L"emoji component white hair"},
    {0x1F9B4, L"bone"},
    {0x1F9B5, L"leg"},
    {0x1F9B6, L"foot"},
    {0x1F9B7, L"tooth"},
    {0x1F9B8, L"superhero"},
    {0x1F9B9, L"supervillain"},
    {0x1F9BA, L"safety vest"},
    {0x1F9BB, L"ear with hearing aid"},
    {0x1F9BC, L"motorized wheelchair"},
    {0x1F9BD, L"manual wheelchair"},
    {0x1F9BE, L"mechanical arm"},
    {0x1F9BF, L"mechanical leg"},
    {0x1F9C0, L"cheese wedge"},
    {0x1F9C1, L"cupcake"},
    {0x1F9C2, L"salt shaker"},
    {0x1F9C3, L"beverage box"},
    {0x1F9C4, L"garlic"},
    {0x1F9C5, L"onion"},
    {0x1F9C6, L"falafel"},
    {0x1F9C7, L"waffle"},
    {0x1F9C8, L"butter"},
    {0x1F9C9, L"mate drink"},
    {0x1F9CA, L"ice cube"},
    {0x1F9CB, L"bubble tea"},
    {0x1F9CC, L"troll"},
    {0x1F9CD, L"standing person"},
    {0x1F9CE, L"kneeling person"},
    {0x1F9CF, L"deaf person"},
    {0x1F9D0, L"face with monocle"},
    {0x1F9D1, L"adult|person"},
    {0x1F9D2, L"child|child kid person young"},
    {0x1F9D3, L"older adult|older person adult senior"},
    {0x1F9D4, L"bearded person|man beard person adult"},
    {0x1F9D5, L"person with headscarf"},
    {0x1F9D6, L"person in steamy room"},
    {0x1F9D7, L"person climbing"},
    {0x1F9D8, L"person in lotus position"},
    {0x1F9D9, L"mage"},
    {0x1F9DA, L"fairy"},
    {0x1F9DB, L"vampire"},
    {0x1F9DC, L"merperson"},
    {0x1F9DD, L"elf"},
    {0x1F9DE, L"genie"},
    {0x1F9DF, L"zombie"},
    {0x1F9E0, L"brain"},
    {0x1F9E1, L"orange heart|orange heart love"},
    {0x1F9E2, L"billed cap"},
    {0x1F9E3, L"scarf"},
    {0x1F9E4, L"gloves"},
    {0x1F9E5, L"coat"},
    {0x1F9E6, L"socks"},
    {0x1F9E7, L"red gift envelope"},
    {0x1F9E8, L"firecracker"},
    {0x1F9E9, L"jigsaw puzzle piece"},
    {0x1F9EA, L"test tube"},
    {0x1F9EB, L"petri dish"},
    {0x1F9EC, L"dna double helix"},
    {0x1F9ED, L"compass"},
    {0x1F9EE, L"abacus"},
    {0x1F9EF, L"fire extinguisher"},
    {0x1F9F0, L"toolbox"},
    {0x1F9F1, L"brick"},
    {0x1F9F2, L"magnet"},
    {0x1F9F3, L"luggage"},
    {0x1F9F4, L"lotion bottle"},
    {0x1F9F5, L"spool of thread"},
    {0x1F9F6, L"ball of yarn"},
    {0x1F9F7, L"safety pin"},
    {0x1F9F8, L"teddy bear"},
    {0x1F9F9, L"broom"},
    {0x1F9FA, L"basket"},
    {0x1F9FB, L"roll of paper"},
    {0x1F9FC, L"bar of soap"},
    {0x1F9FD, L"sponge"},
    {0x1F9FE, L"receipt"},
    {0x1F9FF, L"nazar amulet"},
    {0x1FA00, L"neutral chess king"},
    {0x1FA01, L"neutral chess queen"},
    {0x1FA02, L"neutral chess rook"},
    {0x1FA03, L"neutral chess bishop"},
    {0x1FA04, L"neutral chess knight"},
    {0x1FA05, L"neutral chess pawn"},
    {0x1FA06, L"white chess knight rotated forty-five degrees"},
    {0x1FA07, L"black chess knight rotated forty-five degrees"},
    {0x1FA08, L"neutral chess knight rotated forty-five degrees"},
    {0x1FA09, L"white chess king rotated ninety degrees"},
    {0x1FA0A, L"white chess queen rotated ninety degrees"},
    {0x1FA0B, L"white chess rook rotated ninety degrees"},
    {0x1FA0C, L"white chess bishop rotated ninety degrees"},
    {0x1FA0D, L"white chess knight rotated ninety degrees"},
    {0x1FA0E, L"white chess pawn rotated ninety degrees"},
    {0x1FA0F, L"black chess king rotated ninety degrees"},
    {0x1FA10, L"black chess queen rotated ninety degrees"},
    {0x1FA11, L"black chess rook rotated ninety degrees"},
    {0x1FA12, L"black chess bishop rotated ninety degrees"},
    {0x1FA13, L"black chess knight rotated ninety degrees"},
    {0x1FA14, L"black chess pawn rotated ninety degrees"},
    {0x1FA15, L"neutral chess king rotated ninety degrees"},
    {0x1FA16, L"neutral chess queen rotated ninety degrees"},
    {0x1FA17, L"neutral chess rook rotated ninety degrees"},
    {0x1FA18, L"neutral chess bishop rotated ninety degrees"},
    {0x1FA19, L"neutral chess knight rotated ninety degrees"},
    {0x1FA1A, L"neutral chess pawn rotated ninety degrees"},
    {0x1FA1B, L"white chess knight rotated one hundred thirty-five degrees"},
    {0x1FA1C, L"black chess knight rotated one hundred thirty-five degrees"},
    {0x1FA1D, L"neutral chess knight rotated one hundred thirty-five degrees"},
    {0x1FA1E, L"white chess turned king"},
    {0x1FA1F, L"white chess turned queen"},
    {0x1FA20, L"white chess turned rook"},
    {0x1FA21, L"white chess turned bishop"},
    {0x1FA22, L"white chess turned knight"},
    {0x1FA23, L"white chess turned pawn"},
    {0x1FA24, L"black chess turned king"},
    {0x1FA25, L"black chess turned queen"},
    {0x1FA26, L"black chess turned rook"},
    {0x1FA27, L"black chess turned bishop"},
    {0x1FA28, L"black chess turned knight"},
    {0x1FA29, L"black chess turned pawn"},
    {0x1FA2A, L"neutral chess turned king"},
    {0x1FA2B, L"neutral chess turned queen"},
    {0x1FA2C, L"neutral chess turned rook"},
    {0x1FA2D, L"neutral chess turned bishop"},
    {0x1FA2E, L"neutral chess turned knight"},
    {0x1FA2F, L"neutral chess turned pawn"},
    {0x1FA30, L"white chess knight rotated two hundred twenty-five degrees"},
    {0x1FA31, L"black chess knight rotated two hundred twenty-five degrees"},
    {0x1FA32, L"neutral chess knight rotated two hundred twenty-five degrees"},
    {0x1FA33, L"white chess king rotated two hundred seventy degrees"},
    {0x1FA34, L"white chess queen rotated two hundred seventy degrees"},
    {0x1FA35, L"white chess rook rotated two hundred seventy degrees"},
    {0x1FA36, L"white chess bishop rotated two hundred seventy degrees"},
    {0x1FA37, L"white chess knight rotated two hundred seventy degrees"},
    {0x1FA38, L"white chess pawn rotated two hundred seventy degrees"},
    {0x1FA39, L"black chess king rotated two hundred seventy degrees"},
    {0x1FA3A, L"black chess queen rotated two hundred seventy degrees"},
    {0x1FA3B, L"black chess rook rotated two hundred seventy degrees"},
    {0x1FA3C, L"black chess bishop rotated two hundred seventy degrees"},
    {0x1FA3D, L"black chess knight rotated two hundred seventy degrees"},
    {0x1FA3E, L"black chess pawn rotated two hundred seventy degrees"},
    {0x1FA3F, L"neutral chess king rotated two hundred seventy degrees"},
    {0x1FA40, L"neutral chess queen rotated two hundred seventy degrees"},
    {0x1FA41, L"neutral chess rook rotated two hundred seventy degrees"},
    {0x1FA42, L"neutral chess bishop rotated two hundred seventy degrees"},
    {0x1FA43, L"neutral chess knight rotated two hundred seventy degrees"},
    {0x1FA44, L"neutral chess pawn rotated two hundred seventy degrees"},
    {0x1FA45, L"white chess knight rotated three hundred fifteen degrees"},
    {0x1FA46, L"black chess knight rotated three hundred fifteen degrees"},
    {0x1FA47, L"neutral chess knight rotated three hundred fifteen degrees"},
    {0x1FA48, L"white chess equihopper"},
    {0x1FA49, L"black chess equihopper"},
    {0x1FA4A, L"neutral chess equihopper"},
    {0x1FA4B, L"white chess equihopper rotated ninety degrees"},
    {0x1FA4C, L"black chess equihopper rotated ninety degrees"},
    {0x1FA4D, L"neutral chess equihopper rotated ninety degrees"},
    {0x1FA4E, L"white chess knight-queen"},
    {0x1FA4F, L"white chess knight-rook"},
    {0x1FA50, L"white chess knight-bishop"},
    {0x1FA51, L"black chess knight-queen"},
    {0x1FA52, L"black chess knight-rook"},
    {0x1FA53, L"black chess knight-bishop"},
    {0x1FA60, L"xiangqi red general"},
    {0x1FA61, L"xiangqi red mandarin"},
    {0x1FA62, L"xiangqi red elephant"},
    {0x1FA63, L"xiangqi red horse"},
    {0x1FA64, L"xiangqi red chariot"},
    {0x1FA65, L"xiangqi red cannon"},
    {0x1FA66, L"xiangqi red soldier"},
    {0x1FA67, L"xiangqi black general"},
    {0x1FA68, L"xiangqi black mandarin"},
    {0x1FA69, L"xiangqi black elephant"},
    {0x1FA6A, L"xiangqi black horse"},
    {0x1FA6B, L"xiangqi black chariot"},
    {0x1FA6C, L"xiangqi black cannon"},
    {0x1FA6D, L"xiangqi black soldier"},
    {0x1FA70, L"ballet shoes"},
    {0x1FA71, L"one-piece swimsuit"},
    {0x1FA72, L"briefs"},
    {0x1FA73, L"shorts"},
    {0x1FA74, L"thong sandal"},
    {0x1FA75, L"light blue heart"},
    {0x1FA76, L"grey heart"},
    {0x1FA77, L"pink heart"},
    {0x1FA78, L"drop of blood"},
    {0x1FA79, L"adhesive bandage"},
    {0x1FA7A, L"stethoscope"},
    {0x1FA7B, L"x-ray"},
    {0x1FA7C, L"crutch"},
    {0x1FA80, L"yo-yo"},
    {0x1FA81, L"kite"},
    {0x1FA82, L"parachute"},
    {0x1FA83, L"boomerang"},
    {0x1FA84, L"magic wand"},
    {0x1FA85, L"pinata"},
    {0x1FA86, L"nesting dolls"},
    {0x1FA87, L"maracas"},
    {0x1FA88, L"flute"},
    {0x1FA90, L"ringed planet"},
    {0x1FA91, L"chair"},
    {0x1FA92, L"razor"},
    {0x1FA93, L"axe"},
    {0x1FA94, L"diya lamp"},
    {0x1FA95, L"banjo"},
    {0x1FA96, L"military helmet"},
    {0x1FA97, L"accordion"},
    {0x1FA98, L"long drum"},
    {0x1FA99, L"coin"},
    {0x1FA9A, L"carpentry saw"},
    {0x1FA9B, L"screwdriver"},
    {0x1FA9C, L"ladder"},
    {0x1FA9D, L"hook"},
    {0x1FA9E, L"mirror"},
    {0x1FA9F, L"window"},
    {0x1FAA0, L"plunger"},
    {0x1FAA1, L"sewing needle"},
    {0x1FAA2, L"knot"},
    {0x1FAA3, L"bucket"},
    {0x1FAA4, L"mouse trap"},
    {0x1FAA5, L"toothbrush"},
    {0x1FAA6, L"headstone"},
    {0x1FAA7, L"placard"},
    {0x1FAA8, L"rock"},
    {0x1FAA9, L"mirror ball"},
    {0x1FAAA, L"identification card"},
    {0x1FAAB, L"low battery"},
    {0x1FAAC, L"hamsa"},
    {0x1FAAD, L"folding hand fan"},
    {0x1FAAE, L"hair pick"},
    {0x1FAAF, L"khanda"},
    {0x1FAB0, L"fly"},
    {0x1FAB1, L"worm"},
    {0x1FAB2, L"beetle"},
    {0x1FAB3, L"cockroach"},
    {0x1FAB4, L"potted plant"},
    {0x1FAB5, L"wood"},
    {0x1FAB6, L"feather"},
    {0x1FAB7, L"lotus"},
    {0x1FAB8, L"coral"},
    {0x1FAB9, L"empty nest"},
    {0x1FABA, L"nest with eggs"},
    {0x1FABB, L"hyacinth"},
    {0x1FABC, L"jellyfish"},
    {0x1FABD, L"wing"},
    {0x1FABF, L"goose"},
    {0x1FAC0, L"anatomical heart"},
    {0x1FAC1, L"lungs"},
    {0x1FAC2, L"people hugging"},
    {0x1FAC3, L"pregnant man"},
    {0x1FAC4, L"pregnant person"},
    {0x1FAC5, L"person with crown"},
    {0x1FACE, L"moose"},
    {0x1FACF, L"donkey"},
    {0x1FAD0, L"blueberries"},
    {0x1FAD1, L"bell pepper"},
    {0x1FAD2, L"olive"},
    {0x1FAD3, L"flatbread"},
    {0x1FAD4, L"tamale"},
    {0x1FAD5, L"fondue"},
    {0x1FAD6, L"teapot"},
    {0x1FAD7, L"pouring liquid"},
    {0x1FAD8, L"beans"},
    {0x1FAD9, L"jar"},
    {0x1FADA, L"ginger root"},
    {0x1FADB, L"pea pod"},
    {0x1FAE0, L"melting face"},
    {0x1FAE1, L"saluting face"},
    {0x1FAE2, L"face with open eyes and hand over mouth"},
    {0x1FAE3, L"face with peeking eye"},
    {0x1FAE4, L"face with diagonal mouth"},
    {0x1FAE5, L"dotted line face"},
    {0x1FAE6, L"biting lip"},
    {0x1FAE7, L"bubbles"},
    {0x1FAE8, L"shaking face"},
    {0x1FAF0, L"hand with index finger and thumb crossed"},
    {0x1FAF1, L"rightwards hand"},
    {0x1FAF2, L"leftwards hand"},
    {0x1FAF3, L"palm down hand"},
    {0x1FAF4, L"palm up hand"},
    {0x1FAF5, L"index pointing at the viewer|heart hands"},
    {0x1FAF6, L"heart hands"},
    {0x1FAF7, L"leftwards pushing hand"},
    {0x1FAF8, L"rightwards pushing hand"},
// HALO_EMOJI_TABLE_END
};
static const UINT32 kHaloEmojiPopular[] = {
// HALO_EMOJI_POPULAR_BEGIN
0x1F600, 0x1F602, 0x2764, 0x1F60D, 0x1F923, 0x1F525, 0x1F389, 0x1F44D, 0x1FAF6, 0x1F62D, 0x1F914, 0x1F970, 0x1F618, 0x1F60A, 0x1F601, 0x1F604, 0x1F606, 0x1F61C, 0x1F60B, 0x1F60E, 0x2728, 0x1F4AF, 0x1F44F, 0x1F64F, 0x1F918, 0x1F44B, 0x270C, 0x1F91E, 0x1F4AA, 0x1F31F, 0x2B50, 0x1F495, 0x1F496, 0x1F493, 0x1F49C, 0x1F99D, 0x1F497, 0x1F49B, 0x1F499, 0x1F49A, 0x1F5A4, 0x1F90D, 0x1F48B, 0x1F48E, 0x1F38A, 0x1F388, 0x1F381, 0x1F4A1, 0x1F680, 0x1F308, 0x2600, 0x1F327, 0x2744, 0x26A1, 0x1F621, 0x1F92F, 0x1F631, 0x1F62E, 0x1F634, 0x1F971, 0x1F975, 0x1F976, 0x1F92A, 0x1F973, 0x1F929, 0x1F92D, 0x1F926, 0x1F937, 0x1F647, 0x1F3CB, 0x1F3C3, 0x26BD, 0x1F3AE, 0x1F4BB, 0x1F4F1, 0x2615, 0x1F355, 0x1F354, 0x1F35F, 0x1F37A, 0x1F386, 0x1F490, 0x1F338, 0x1F33B, 0x1F436, 0x1F431, 0x1F98A, 0x1F43C, 0x1F47D, 0x1F916, 0x1F4A9, 0x1F47B, 0x2705, 0x274C, 0x26A0, 0x2753, 0x2757, 0x203C, 0x2049, 0x1F4A5, 0x1F4A2, 0x1F4A4, 0x1F4A8, 0x1F4AB, 0x1F4AC, 0x1F4AD
// HALO_EMOJI_POPULAR_END
};

std::wstring EmojiChar(UINT32 cp) {
    wchar_t buf[3]{};
    if (cp > 0xFFFF) {
        cp -= 0x10000;
        buf[0] = (wchar_t)(0xD800 + (cp >> 10));
        buf[1] = (wchar_t)(0xDC00 + (cp & 0x3FF));
    } else {
        buf[0] = (wchar_t)cp;
    }
    return buf;
}

void EmojiBuild() {
    auto lower = [](std::wstring s) {
        for (wchar_t& c : s) c = (wchar_t)towlower(c);
        return s;
    };
    std::wstring f = lower(g.localFilter);
    std::vector<std::wstring> words;
    for (size_t i = 0; i < f.size();) {
        while (i < f.size() && !iswalnum(f[i])) i++;
        size_t j = i;
        while (j < f.size() && iswalnum(f[j])) j++;
        if (j > i) words.push_back(f.substr(i, j - i));
        i = j;
    }
    struct Hit {
        int score, order;
        const HaloEmoji* e;
    };
    std::vector<Hit> hits;
    if (words.empty()) {
        for (size_t i = 0; i < std::size(kHaloEmojiPopular) && hits.size() < 50; i++)
            for (const auto& e : kHaloEmojis)
                if (e.cp == kHaloEmojiPopular[i]) {
                    hits.push_back({0, (int)i, &e});
                    break;
                }
    } else {
        for (size_t i = 0; i < std::size(kHaloEmojis); i++) {
            const HaloEmoji& e = kHaloEmojis[i];
            std::wstring hay = e.words;
            int score = 0;
            bool all = true;
            for (const auto& w : words) {
                size_t p = hay.find(w);
                if (p == std::wstring::npos) {
                    all = false;
                    break;
                }
                bool boundary = p == 0 || hay[p - 1] == L' ' || hay[p - 1] == L'|';
                score += boundary ? 2 : 1;
            }
            if (all) hits.push_back({score, (int)i, &e});
        }
        std::stable_sort(hits.begin(), hits.end(), [](const Hit& a, const Hit& b) {
            return a.score != b.score ? a.score > b.score : a.order < b.order;
        });
    }
    if (hits.empty()) {
        Item it;
        it.index = 100;
        it.title = L"No emoji matches";
        it.sub = L"Try fewer words, like smile, heart or cat";
        it.glyph = L"\uE71B";
        g.localItems.push_back(std::move(it));
        return;
    }
    for (const auto& h : hits) {
        if (g.localItems.size() >= 50) break;
        std::wstring name = h.e->words;
        size_t bar = name.find(L'|');
        if (bar != std::wstring::npos) name = name.substr(0, bar);
        bool cap = true;
        for (wchar_t& c : name) {
            if (cap && c >= L'a' && c <= L'z') c = (wchar_t)(c - L'a' + L'A');
            cap = c == L' ' || c == L'-';
        }
        Item it;
        it.index = 100 + (int)g.localItems.size();
        it.title = EmojiChar(h.e->cp) + L"   " + name;
        it.sub = L"Enter copies it";
        it.path = EmojiChar(h.e->cp);
        g.localItems.push_back(std::move(it));
    }
}

// ---- AI chat -------------------------------------------------------------------------
// Type the chat word and a question, press Enter: Halo posts the conversation to a
// local OpenAI-compatible chat server (Ollama or LM Studio, Ollama by default) on its
// own thread and shows the reply in the list. The ask never touches the UI thread;
// the answer lands back through WM_APP_CHAT, the way the project scan does.

std::string ChatJsonString(const std::wstring& s) {
    std::string u = Utf8(s);
    std::string out = "\"";
    const char* hex = "0123456789abcdef";
    for (unsigned char c : u) {
        switch (c) {
            case '"': out += "\\\""; break;
            case '\\': out += "\\\\"; break;
            case '\b': out += "\\b"; break;
            case '\f': out += "\\f"; break;
            case '\n': out += "\\n"; break;
            case '\r': out += "\\r"; break;
            case '\t': out += "\\t"; break;
            default:
                if (c < 0x20) {
                    out += "\\u00";
                    out += hex[(c >> 4) & 0xF];
                    out += hex[c & 0xF];
                } else {
                    out += (char)c;
                }
        }
    }
    out += '"';
    return out;
}

int ChatHexVal(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

void ChatAppendUtf8(std::string& out, unsigned cp) {
    if (cp < 0x80) {
        out += (char)cp;
    } else if (cp < 0x800) {
        out += (char)(0xC0 | (cp >> 6));
        out += (char)(0x80 | (cp & 0x3F));
    } else if (cp < 0x10000) {
        out += (char)(0xE0 | (cp >> 12));
        out += (char)(0x80 | ((cp >> 6) & 0x3F));
        out += (char)(0x80 | (cp & 0x3F));
    } else {
        out += (char)(0xF0 | (cp >> 18));
        out += (char)(0x80 | ((cp >> 12) & 0x3F));
        out += (char)(0x80 | ((cp >> 6) & 0x3F));
        out += (char)(0x80 | (cp & 0x3F));
    }
}

// Finds choices[0].message.content in the server's answer and reads the string by hand.
bool ChatParseReply(const std::string& body, std::wstring& reply) {
    size_t at = body.find("\"choices\"");
    size_t from = at == std::string::npos ? 0 : at;
    size_t msg = body.find("\"message\"", from);
    if (msg != std::string::npos) from = msg;
    while (true) {
        at = body.find("\"content\"", from);
        if (at == std::string::npos) return false;
        char p = at > 0 ? body[at - 1] : '\0';
        if ((p >= '0' && p <= '9') || (p >= 'A' && p <= 'Z') || (p >= 'a' && p <= 'z') || p == '_') { from = at + 9; continue; }
        at = body.find(':', at + 9);
        if (at == std::string::npos) return false;
        at++;
        while (at < body.size() && (body[at] == ' ' || body[at] == '\t' || body[at] == '\r' || body[at] == '\n')) at++;
        if (at < body.size() && body[at] == '"') break;
        from = at;
    }
    at++;
    std::string raw;
    bool done = false;
    while (at < body.size()) {
        char c = body[at++];
        if (c == '"') { done = true; break; }
        if (c != '\\') { raw += c; continue; }
        if (at >= body.size()) return false;
        char e = body[at++];
        switch (e) {
            case 'n': raw += '\n'; break;
            case 'r': raw += '\r'; break;
            case 't': raw += '\t'; break;
            case 'b': raw += '\b'; break;
            case 'f': raw += '\f'; break;
            case 'u': {
                if (at + 4 > body.size()) return false;
                unsigned cp = 0;
                for (int i = 0; i < 4; i++) {
                    int v = ChatHexVal(body[at++]);
                    if (v < 0) return false;
                    cp = cp * 16 + (unsigned)v;
                }
                if (cp >= 0xD800 && cp <= 0xDBFF && at + 6 <= body.size() && body[at] == '\\' && body[at + 1] == 'u') {
                    unsigned lo = 0;
                    bool hexOk = true;
                    for (int i = 0; i < 4; i++) {
                        int v = ChatHexVal(body[at + 2 + i]);
                        if (v < 0) hexOk = false;
                        else lo = lo * 16 + (unsigned)v;
                    }
                    if (hexOk && lo >= 0xDC00 && lo <= 0xDFFF) {
                        at += 6;
                        cp = 0x10000 + ((cp - 0xD800) << 10) + (lo - 0xDC00);
                    }
                }
                ChatAppendUtf8(raw, cp);
                break;
            }
            default: raw += e; break;  // \" \\ \/ and anything else odd: the char itself
        }
    }
    if (!done) return false;
    reply = Wide(raw);
    return true;
}

void ChatAsk(std::wstring baseUrl, std::wstring model, std::wstring apiKey, std::wstring system,
             std::vector<State::HaloChatMsg> history, int gen) {
    while (!baseUrl.empty() && baseUrl.back() == L'/') baseUrl.pop_back();
    std::string body = "{\"model\":" + ChatJsonString(model) + ",\"messages\":[";
    body += "{\"role\":\"system\",\"content\":" + ChatJsonString(system) + "}";
    for (auto& m : history) {
        body += ",{\"role\":" + ChatJsonString(m.role) + ",\"content\":" + ChatJsonString(m.text) + "}";
    }
    body += "]}";

    std::wstring reply, error;
    bool ok = false;
    HINTERNET session = nullptr, connect = nullptr, request = nullptr;
    do {
        wchar_t host[256]{}, path[1024]{}, scheme[32]{};
        URL_COMPONENTSW uc{};
        uc.dwStructSize = sizeof(uc);
        uc.lpszHostName = host;
        uc.dwHostNameLength = ARRAYSIZE(host);
        uc.lpszUrlPath = path;
        uc.dwUrlPathLength = ARRAYSIZE(path);
        uc.lpszScheme = scheme;
        uc.dwSchemeLength = ARRAYSIZE(scheme);
        if (!WinHttpCrackUrl(baseUrl.c_str(), 0, 0, &uc)) break;
        std::wstring prefix = path;
        while (!prefix.empty() && prefix.back() == L'/') prefix.pop_back();
        std::wstring fullPath = prefix + L"/chat/completions";
        session = WinHttpOpen(L"Halo Launcher", WINHTTP_ACCESS_TYPE_NO_PROXY, WINHTTP_NO_PROXY_NAME,
                              nullptr, 0);
        if (!session) break;
        connect = WinHttpConnect(session, host, uc.nPort, 0);
        if (!connect) break;
        bool secure = EqualsNoCase(std::wstring(scheme, uc.dwSchemeLength), L"https");
        request = WinHttpOpenRequest(connect, L"POST", fullPath.c_str(), nullptr, WINHTTP_NO_REFERER,
                                     WINHTTP_DEFAULT_ACCEPT_TYPES, secure ? WINHTTP_FLAG_SECURE : 0);
        if (!request) break;
        WinHttpSetTimeouts(request, 5000, 5000, 10000, 60000);  // resolve, connect, send, receive
        std::wstring headers = L"Content-Type: application/json\r\n";
        if (!apiKey.empty()) headers += L"Authorization: Bearer " + apiKey + L"\r\n";
        if (!WinHttpSendRequest(request, headers.c_str(), -1, (LPVOID)body.data(), (DWORD)body.size(),
                                (DWORD)body.size(), 0)) break;
        if (!WinHttpReceiveResponse(request, nullptr)) break;
        DWORD status = 0, statusLen = sizeof(status);
        WinHttpQueryHeaders(request, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                            WINHTTP_HEADER_NAME_BY_INDEX, &status, &statusLen, WINHTTP_NO_HEADER_INDEX);
        std::string answer;
        char buf[4096];
        DWORD got = 0;
        while (WinHttpReadData(request, buf, sizeof(buf), &got) && got) answer.append(buf, got);
        if (status >= 400) {
            error = L"The chat server answered with an error";
        } else if (ChatParseReply(answer, reply)) {
            ok = true;
        } else {
            error = L"The chat server answered with an error";
        }
    } while (false);
    if (request) WinHttpCloseHandle(request);
    if (connect) WinHttpCloseHandle(connect);
    if (session) WinHttpCloseHandle(session);
    if (!ok && error.empty()) error = L"Could not reach the chat server at " + baseUrl;
    {
        std::lock_guard<std::mutex> guard(g.chatLock);
        g.chatBusy = false;
        if (g.chatGen == gen) {
            if (ok) g.chatHistory.push_back({L"assistant", reply});
            else g.chatError = error;
        }
    }
    if (ok) Trace(L"chat ask answered (%u letters)", (unsigned)reply.size());
    else Trace(L"chat ask failed: %s", error.c_str());
    if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_CHAT, 0, 0);
}

// Appends the question and starts the one ask in flight. Called on the UI thread.
void ChatStartAsk(const std::wstring& question) {
    std::vector<State::HaloChatMsg> history;
    std::wstring baseUrl, model, apiKey, system;
    int gen = 0;
    {
        std::lock_guard<std::mutex> guard(g.chatLock);
        if (g.chatBusy) return;
        g.chatHistory.push_back({L"user", question});
        g.chatError.clear();
        g.chatBusy = true;
        gen = g.chatGen;
        history = g.chatHistory;
        baseUrl = g.chatBaseUrl;
        model = g.chatModel.empty() ? L"llama3.1" : g.chatModel;
        apiKey = g.chatApiKey;
        system = g.chatSystem;
    }
    Trace(L"chat ask started");
    std::thread([baseUrl, model, apiKey, system, history, gen] {
        ChatAsk(baseUrl, model, apiKey, system, history, gen);
    }).detach();
}

void ChatClear() {
    std::lock_guard<std::mutex> guard(g.chatLock);
    g.chatHistory.clear();
    g.chatError.clear();
    g.chatGen++;  // a reply still on its way to a cleared conversation drops away
}

void ChatBuild() {
    std::vector<State::HaloChatMsg> history;
    bool busy = false;
    std::wstring error;
    {
        std::lock_guard<std::mutex> guard(g.chatLock);
        history = g.chatHistory;
        busy = g.chatBusy;
        error = g.chatError;
    }
    for (auto& m : history) {
        Item it;
        it.index = 100 + (int)g.localItems.size();
        std::wstring one = m.text;
        for (auto& c : one)
            if (c == L'\r' || c == L'\n' || c == L'\t') c = L' ';
        if (m.role == L"user") {
            it.title = L"You: " + one;
            it.glyph = L"\uE716";  // a person
        } else {
            it.title = one;
            it.sub = L"Assistant";
            it.glyph = L"AI";  // the agent chips' two-letter mark
        }
        g.localItems.push_back(std::move(it));
    }
    if (busy) {
        Item it;
        it.index = 100 + (int)g.localItems.size();
        it.title = L"Asking the chat server...";
        it.glyph = L"\uE721";  // the magnifier, while the server thinks
        g.localItems.push_back(std::move(it));
    } else if (!error.empty()) {
        Item it;
        it.index = 100 + (int)g.localItems.size();
        it.title = error;
        it.glyph = L"\uE7BA";  // the warning mark
        g.localItems.push_back(std::move(it));
    }
    if (g.localItems.empty()) {
        Item it;
        it.index = 100;
        it.title = L"Type a question after the chat word and press Enter";
        it.sub = L"Asks your local chat server. Ctrl + Enter clears the conversation";
        it.glyph = L"\uE70F";  // the pencil
        g.localItems.push_back(std::move(it));
    }
}

// ---- the local lists: what the calling words answer --------------------------------

// The calling word typed alone, or with a space and what to look for, picks its module.
int LocalKeywordHit() {
    if (g.text.empty()) return -1;
    size_t sp = g.text.find(L' ');
    std::wstring head = sp == std::wstring::npos ? g.text : g.text.substr(0, sp);
    struct {
        bool on;
        const std::wstring* key;
    } mods[] = {
        {g.aiEnabled, &g.aiKeyword},         {g.projectsEnabled, &g.projectsKeyword},
        {g.clipsEnabled, &g.clipsKeyword},   {g.mediaEnabled, &g.mediaKeyword},
        {g.notesEnabled, &g.notesKeyword},   {g.emojiEnabled, &g.emojiKeyword},
        {g.chatEnabled, &g.chatKeyword},
    };
    for (int i = 0; i < 7; i++) {
        if (!mods[i].on || mods[i].key->empty()) continue;
        if (_wcsicmp(head.c_str(), mods[i].key->c_str()) == 0) return i;
    }
    return -1;
}

void LocalBuild(int m) {
    g.localItems.clear();
    switch (m) {
        case kLocalAi:
            for (int a : AgentRows(g.localFilter)) {
                Item it;
                it.index = 100 + (int)g.localItems.size();
                it.title = kAgents[a].name;
                it.sub = L"Opens in a new Windows Terminal tab";
                it.glyph = kAgents[a].chip;
                it.path = std::to_wstring(a);
                g.localItems.push_back(std::move(it));
            }
            break;
        case kLocalProjects:
            ProjectsBuild();
            break;
        case kLocalClips: {
            if (g.localFilter.empty() && ScmWindow()) {
                Item open;
                open.index = 100 + (int)g.localItems.size();
                open.title = L"Open Seamless Clipboard Manager";
                open.sub = L"Every clip, pin, group and picture";
                open.glyph = L"\uE8C8";
                open.clipId = -1;
                g.localItems.push_back(std::move(open));
                Item set;
                set.index = 100 + (int)g.localItems.size();
                set.title = L"Clipboard Manager settings";
                set.sub = L"Sync, keys, what gets saved";
                set.glyph = L"\uE713";
                set.clipId = -2;
                g.localItems.push_back(std::move(set));
            }
            for (auto& cr : ClipsLoad(g.localFilter)) {
                Item it;
                it.index = 100 + (int)g.localItems.size();
                std::wstring first = cr.text, rest;
                size_t nl = first.find_first_of(L"\r\n");
                if (nl != std::wstring::npos) {
                    rest = first.substr(nl);
                    size_t a = rest.find_first_not_of(L"\r\n");
                    first = first.substr(0, nl);
                    rest = a == std::wstring::npos ? L"" : rest.substr(a);
                }
                it.title = first;
                it.sub = rest.empty() ? L"Paste back into the app you came from" : rest;
                it.glyph = L"\uE8C8";  // the clipboard
                it.path = cr.text;
                it.clipId = cr.id;
                g.localItems.push_back(std::move(it));
                if (g.localItems.size() >= 50) break;
            }
            break;
        }
        case kLocalMedia:
            MediaBuild();
            break;
        case kLocalNotes:
            NotesBuild();
            break;
        case kLocalEmoji:
            EmojiBuild();
            break;
        case kLocalChat:
            ChatBuild();
            break;
    }
}

// Called from TextChanged: the local lists follow what is typed, and leave when the
// calling word is gone.
void LocalQueryChanged() {
    int m = LocalKeywordHit();
    if (m != g.localMode) {
        g.localMode = m;
        g.localSel = 0;
        g.localScroll = 0;
        g.localNoteBuf.clear();
    }
    if (m < 0) {
        g.localItems.clear();
        return;
    }
    size_t sp = g.text.find(L' ');
    std::wstring filter = sp == std::wstring::npos ? L"" : g.text.substr(sp + 1);
    size_t a = filter.find_first_not_of(L" \t");
    g.localFilter = a == std::wstring::npos ? L"" : filter.substr(a);
    LocalBuild(m);
    if (g.localSel >= (int)g.localItems.size()) g.localSel = std::max(0, (int)g.localItems.size() - 1);
}

// What Enter does on a local row.
void LocalOpen(int row, bool ctrl) {
    if (row < 0 || row >= (int)g.localItems.size()) return;
    const Item& it = g.localItems[row];
    switch (g.localMode) {
        case kLocalAi:
            AiLaunchAgent(_wtoi(it.path.c_str()));
            HideLauncher();
            Send({L"hide"});
            break;
        case kLocalProjects:
            PlayPickSound();
            if (ctrl) ProjectsOpenEditor(it.path);
            else HaloLaunchTerminalTab(it.title, it.path, L"");
            HideLauncher();
            Send({L"hide"});
            break;
        case kLocalClips:
            PlayPickSound();
            if (it.clipId == -1) {
                ScmOpen(kScmShowList);
            } else if (it.clipId == -2) {
                ScmOpen(kScmOpenSettings);
            } else if (ctrl) {
                ScmOpen(kScmShowList);  // Ctrl + Enter: the whole manager, for pins and pictures
            } else {
                HideLauncher();
                Send({L"hide"});
                // Through the manager's own paste machinery; the plain copy is the fallback.
                if (!ScmPaste(it.clipId, g.clipTarget)) ClipToClipboard(it.path);
            }
            break;
        case kLocalMedia:
            PlayPickSound();
            SendMediaKey((WORD)_wtoi(it.path.c_str()));
            break;
        case kLocalNotes:
            if (!g.localNoteBuf.empty()) {
                PlayPickSound();
                NotesAppend(g.localNoteBuf);
                g.text.clear();
                g.caret = g.anchor = 0;
                TextChanged(true);  // the box empties and the newest notes are listed
            }
            break;
        case kLocalEmoji:
            PlayPickSound();
            ClipToClipboard(it.path);
            HideLauncher();
            Send({L"hide"});
            break;
        case kLocalChat:
            if (ctrl) {
                PlayPickSound();
                ChatClear();
                LocalBuild(kLocalChat);
                if (g.localSel >= (int)g.localItems.size()) g.localSel = std::max(0, (int)g.localItems.size() - 1);
                Render();
            } else if (!g.localFilter.empty()) {
                {
                    std::lock_guard<std::mutex> guard(g.chatLock);
                    if (g.chatBusy) break;  // one ask at a time: Enter while busy does nothing
                }
                PlayPickSound();
                std::wstring question = g.localFilter;
                ChatStartAsk(question);
                // Empty the question, keep the calling word: still in chat mode for the next one.
                g.text = g.chatKeyword + L" ";
                g.caret = g.anchor = (int)g.text.size();
                TextChanged(true);
                g.localSel = std::max(0, (int)g.localItems.size() - 1);
            }
            break;
    }
}

// The keys the local lists answer, before Flow's own keys.
bool LocalKeyDown(UINT vk, UINT mods) {
    if (g.localMode < 0 || g.localItems.empty()) return false;
    int n = (int)g.localItems.size();
    auto move = [&](int to) {
        g.localSel = std::clamp(to, 0, n - 1);
        // Keep the picked row on screen while the list scrolls with it.
        int vis = std::max(1, (int)g.lay.rows);
        g.localScroll = std::clamp(g.localScroll, 0, std::max(0, n - vis));
        if (g.localSel < g.localScroll) g.localScroll = g.localSel;
        if (g.localSel >= g.localScroll + vis) g.localScroll = g.localSel - vis + 1;
        g.movedByKeys = g.localFromKeys = true;
        Render();
    };
    if (mods != 0 && mods != kCtrl && mods != kShift) return false;
    if (vk == VK_DOWN && mods == 0) { move(g.localSel + 1); return true; }
    if (vk == VK_UP && mods == 0) { move(g.localSel - 1); return true; }
    if (vk == VK_TAB && mods == 0) { move(g.localSel + 1); return true; }
    if (vk == VK_TAB && mods == kShift) { move(g.localSel - 1); return true; }
    if (vk == VK_NEXT && mods == 0) { move(n - 1); return true; }
    if (vk == VK_PRIOR && mods == 0) { move(0); return true; }
    if (vk == VK_RETURN && (mods == 0 || mods == kCtrl)) {
        LocalOpen(std::min(g.localSel, n - 1), mods == kCtrl);
        return true;
    }
    if (vk == VK_RETURN || vk == VK_APPS || (vk == VK_F10 && mods == kShift)) return true;  // no menus here
    return false;
}



bool Matches(const wchar_t* setting, UINT vk, UINT mods) {
    Hotkey hk = ParseHotkey(SetStr(setting));
    return hk.valid() && hk.vk == vk && hk.mods == mods;
}

std::wstring ModsField(UINT mods) {
    std::wstring s = L"0000";
    if (mods & kCtrl) s[0] = L'1';
    if (mods & kShift) s[1] = L'1';
    if (mods & kAlt) s[2] = L'1';
    if (mods & kWin) s[3] = L'1';
    return s;
}

void TogglePreview() {
    const Item* it = SelectedItem();
    if (it && PeekFile(it->path)) return;
    g.previewOn = !g.previewOn;
    Render();
}

void RequestAppMenuForSelection();

bool OnKeyDown(UINT vk, UINT mods) {
    bool atEnd = g.caret == (int)g.text.size() && !HasSelection();
    bool results = g.res.view == L"results";

    // The AI panel answers first while it is open, then the local lists.
    if (AiPanelKey(vk, mods)) return true;
    if (LocalKeyDown(vk, mods)) return true;

    // Space previews a file, but only after the arrows or Tab moved the selection.
    if (vk == VK_SPACE && mods == 0 && g.peekOnSpace && g.movedByKeys && g.localMode < 0) {
        const Item* it = SelectedItem();
        if (it && PeekFile(it->path)) return true;
    }

    // Keys Flow handles before its own key table. The local lists keep the text keys to
    // themselves: no context menu or result jump while Halo's own rows are showing.
    bool local = g.localMode >= 0;
    if (mods == 0 || mods == kShift) {
        if (vk == VK_DOWN && mods == 0) { g.movedByKeys = true; Cmd(L"SelectNextItem"); return true; }
        if (vk == VK_UP && mods == 0) { g.movedByKeys = true; Cmd(L"SelectPrevItem"); return true; }
        if (vk == VK_NEXT && mods == 0) { g.movedByKeys = true; Cmd(L"SelectNextPage"); return true; }
        if (vk == VK_PRIOR && mods == 0) { g.movedByKeys = true; Cmd(L"SelectPrevPage"); return true; }
        if (!local && vk == VK_RIGHT && mods == 0 && atEnd && results && !g.res.items.empty()) { Cmd(L"LoadContextMenu"); return true; }
        if (vk == VK_LEFT && mods == 0 && g.caret == 0 && !HasSelection() && !results) { Cmd(L"Esc"); return true; }
    }
    if (vk == VK_BACK && mods == kCtrl && atEnd && results &&
        (g.text.find(L'\\') != std::wstring::npos || g.text.find(L'/') != std::wstring::npos)) {
        Cmd(L"Backspace");
        return true;
    }

    // Keys the owner set in Flow. Later entries win, as in Flow's own table.
    static const struct { const wchar_t* setting; const wchar_t* command; bool moves; } table[] = {
        {L"CycleHistoryDownHotkey", L"ForwardHistory", false},
        {L"CycleHistoryUpHotkey", L"ReverseHistory", false},
        {L"SelectPrevPageHotkey", L"SelectPrevPage", true},
        {L"SelectNextPageHotkey", L"SelectNextPage", true},
        {L"OpenContextMenuHotkey", L"LoadContextMenu", false},
        {L"OpenHistoryHotkey", L"LoadHistory", false},
        {L"SettingWindowHotkey", L"OpenSetting", false},
        {L"SelectPrevItemHotkey2", L"SelectPrevItem", true},
        {L"SelectNextItemHotkey2", L"SelectNextItem", true},
        {L"SelectPrevItemHotkey", L"SelectPrevItem", true},
        {L"SelectNextItemHotkey", L"SelectNextItem", true},
        {L"AutoCompleteHotkey2", L"AutocompleteQuery", false},
        {L"AutoCompleteHotkey", L"AutocompleteQuery", false},
    };
    if (Matches(L"SettingWindowHotkey", vk, mods)) {
        OpenHaloSettings();
        return true;
    }
    // The menu key, Shift+F10 and the context-menu key open the same menu as a right-click.
    if (!local && results && (Matches(L"OpenContextMenuHotkey", vk, mods) || (vk == VK_APPS && mods == 0) ||
                              (vk == VK_F10 && mods == kShift) || (vk == VK_RETURN && mods == kShift))) {
        RequestAppMenuForSelection();
        return true;
    }
    for (auto& e : table) {
        if (Matches(e.setting, vk, mods)) {
            if (e.moves) g.movedByKeys = true;
            Cmd(e.command);
            return true;
        }
    }
    if (Matches(L"PreviewHotkey", vk, mods)) { TogglePreview(); return true; }

    // Flow's fixed keys.
    if (vk == VK_F12 && mods == kCtrl) { Cmd(L"ToggleGameMode"); return true; }
    if (vk == 'C' && mods == (kCtrl | kShift)) { Cmd(L"CopyAlternative"); return true; }
    Hotkey openMod = ParseHotkey(SetStr(L"OpenResultModifiers", L"Alt") + L" + A");
    if (vk >= '0' && vk <= '9' && mods == openMod.mods && mods != 0) {
        if (local) return true;  // no result jump while Halo's own rows are showing
        int index = vk == '0' ? 9 : (int)(vk - '1');
        Send({L"open", std::to_wstring(index), L"0000"});
        return true;
    }
    if (vk == VK_RETURN) {
        if (local) return true;  // the local lists answered Enter above
        if (mods == kShift) Cmd(L"LoadContextMenu");
        else if (mods == 0 || mods == kCtrl || mods == kAlt || mods == (kCtrl | kShift)) Send({L"open", L"", ModsField(mods)});
        return true;
    }
    if (mods == kCtrl) {
        if (vk == VK_OEM_6) { Cmd(L"IncreaseWidth"); return true; }
        if (vk == VK_OEM_4) { Cmd(L"DecreaseWidth"); return true; }
        if (vk == VK_OEM_PLUS) { Cmd(L"IncreaseMaxResult"); return true; }
        if (vk == VK_OEM_MINUS) { Cmd(L"DecreaseMaxResult"); return true; }
        if (vk == 'R') { Cmd(L"ReQuery"); return true; }
    }
    if (mods == kAlt && vk == VK_HOME) { Cmd(L"SelectFirstResult"); return true; }
    if (mods == kAlt && vk == VK_END) { Cmd(L"SelectLastResult"); return true; }
    if (vk == VK_F5 && mods == 0) { Cmd(L"ReloadPluginData"); return true; }
    if (vk == VK_ESCAPE && mods == 0) { Cmd(L"Esc"); return true; }

    // Text editing.
    bool shift = (mods & kShift) != 0, ctrl = (mods & kCtrl) != 0;
    if (mods & (kAlt | kWin)) return false;
    switch (vk) {
        case VK_LEFT:
            if (!shift && HasSelection() && !ctrl) MoveCaret(std::min(g.caret, g.anchor), false);
            else MoveCaret(ctrl ? WordLeft(g.caret) : g.caret - 1, shift);
            return true;
        case VK_RIGHT:
            if (!shift && HasSelection() && !ctrl) MoveCaret(std::max(g.caret, g.anchor), false);
            else MoveCaret(ctrl ? WordRight(g.caret) : g.caret + 1, shift);
            return true;
        case VK_HOME:
            MoveCaret(0, shift);
            return true;
        case VK_END:
            MoveCaret((int)g.text.size(), shift);
            return true;
        case VK_BACK:
            if (g.text.empty()) return true;
            PushUndo();
            if (HasSelection()) DeleteSelection();
            else if (g.caret > 0) {
                int to = ctrl ? WordLeft(g.caret) : g.caret - 1;
                g.text.erase(to, g.caret - to);
                g.caret = g.anchor = to;
            }
            TextChanged(true);
            return true;
        case VK_DELETE:
            PushUndo();
            if (HasSelection()) DeleteSelection();
            else if (g.caret < (int)g.text.size()) {
                int to = ctrl ? WordRight(g.caret) : g.caret + 1;
                g.text.erase(g.caret, to - g.caret);
            }
            TextChanged(true);
            return true;
    }
    if (ctrl && !shift) {
        switch (vk) {
            case 'A':
                g.anchor = 0;
                MoveCaret((int)g.text.size(), true);
                return true;
            case 'C':
                CopySelection(false);
                return true;
            case 'X':
                CopySelection(true);
                return true;
            case 'V':
                Paste();
                return true;
            case 'Z':
                if (!g.undo.empty()) {
                    g.text = g.undo.back();
                    g.undo.pop_back();
                    g.caret = g.anchor = (int)g.text.size();
                    TextChanged(true);
                }
                return true;
        }
    }
    return false;
}

// ---------------------------------------------------------------- mouse

int RowAt(float dipX, float dipY) {
    Layout& L = g.lay;
    if (!L.rows || dipX < 10 || dipX > L.listW - 10) return -1;
    float y = dipY - (L.listY + 10);
    if (y < 0) return -1;
    int row = (int)(y / L.rowH);
    return row < (int)g.res.items.size() && row < L.rows ? row : -1;
}

// The same geometry, for whichever list is showing: Halo's own rows carry the scroll.
int ActiveRowAt(float dipX, float dipY) {
    if (g.localMode < 0) return RowAt(dipX, dipY);
    Layout& L = g.lay;
    if (!L.rows || dipX < 10 || dipX > L.listW - 10) return -1;
    float y = dipY - (L.listY + 10);
    if (y < 0) return -1;
    int row = (int)(y / L.rowH);
    if (row >= L.rows) return -1;
    row += g.localScroll;
    return row < (int)g.localItems.size() ? row : -1;
}

// ---------------------------------------------------------------- window procedures

// Runs one of Halo's styled menus over the open launcher. The menu takes the focus, so the
// launcher must not close for it; afterwards a click elsewhere closes Halo, anything else
// hands the keyboard back.
int RunLauncherMenu(const std::vector<HaloMenuItem>& items, POINT at) {
    if (g.menuOpen) return 0;
    g.menuOpen = true;
    KillTimer(g.wnd, kTimerHide);
    int id = haloset::ShowMenu(g.wnd, items, &at);
    g.menuOpen = false;
    if (!g.visible) return id;
    if (id == 0) {
        POINT pt;
        GetCursorPos(&pt);
        RECT r;
        GetWindowRect(g.wnd, &r);
        bool pressed = ((GetAsyncKeyState(VK_LBUTTON) | GetAsyncKeyState(VK_RBUTTON) | GetAsyncKeyState(VK_MBUTTON)) & 0x8001) != 0;
        HWND fg = GetForegroundWindow();
        DWORD pid = 0;
        if (fg) GetWindowThreadProcessId(fg, &pid);
        if (pressed && !PtInRect(&r, pt) && fg && pid != GetCurrentProcessId() &&
            SetBool(L"HideWhenDeactivated", true)) {
            HideLauncher();
            Send({L"hide"});
            return 0;
        }
    }
    ForceForeground(g.wnd);
    SetFocus(g.wnd);
    Render();
    return id;
}

// Right-click on the launcher's empty space.
void ShowLauncherMenu(POINT at) {
    if (g.menuOpen) return;
    enum { kSettings = 1, kPlugins, kRestart, kHide };
    std::vector<HaloMenuItem> items(5);
    items[0] = {kSettings, L"\uEB51", L"Settings", SetStr(L"SettingWindowHotkey", L"Ctrl+I")};
    items[1] = {kPlugins, L"\uEAE6", L"Modules"};
    items[2].separator = true;
    items[3] = {kRestart, L"\uEB37", L"Restart the search engine"};
    items[4] = {kHide, L"\uEAE7", L"Hide Halo", L"Esc"};
    int id = RunLauncherMenu(items, at);
    if (id == kSettings) {
        OpenHaloSettings();
    } else if (id == kPlugins) {
        OpenHaloSettings(5 /* the Modules page */);
    } else if (id == kRestart) {
        HideLauncher();
        if (!Send({L"restartengine"})) RestartProcess(kExitRestart);
    } else if (id == kHide) {
        HideLauncher();
        Send({L"hide"});
    }
}

// ---------------------------------------------------------------- a row's right-click menu
// Windows' own menu for the app or file (the same entries File Explorer and Start show),
// with fitting icons, then the plugin's actions Windows has no entry for, then pin to taskbar
// through Seamless Taskbar (Windows takes that one from File Explorer's process only).

constexpr UINT kShellFirst = 1, kShellLast = 0x6FFF;   // Windows' entries
constexpr int kFlowFirst = 0x7000;                    // the plugin's actions, by position
constexpr int kPinTaskbar = 0x7F00, kUnpinTaskbar = 0x7F01;

// Icons from FiraCode Nerd Font, picked by the entry's verb first, then by its words.
std::wstring AppMenuGlyph(const std::wstring& verbIn, const std::wstring& labelIn) {
    std::wstring verb = verbIn, label = labelIn;
    for (auto& c : verb) c = (wchar_t)towlower(c);
    for (auto& c : label) c = (wchar_t)towlower(c);
    static const struct { const wchar_t* key; const wchar_t* glyph; } verbs[] = {
        {L"runasuser", L"\uEB99"}, {L"runas", L"\uEB53"}, {L"opencontaining", L"\uEAF7"},
        {L"openfilelocation", L"\uEAF7"}, {L"properties", L"\uEA74"}, {L"delete", L"\uEA81"},
        {L"cut", L"\U000F0190"}, {L"copyaspath", L"\uEAC0"}, {L"copy", L"\uEBCC"}, {L"paste", L"\U000F0192"},
        {L"rename", L"\uEA73"}, {L"link", L"\uEAEE"}, {L"edit", L"\uEA73"}, {L"find", L"\uEA6D"},
        {L"unpin", L"\U000F0404"}, {L"pin", L"\U000F0403"}, {L"uninstall", L"\uEA81"},
        {L"share", L"\U000F0496"}, {L"openas", L"\uEB7F"}, {L"openwith", L"\uEB7F"}, {L"sendto", L"\uEC0F"},
        {L"compress", L"\U000F05C4"}, {L"powershell", L"\uEBC7"}, {L"cmd", L"\uEA85"}, {L"terminal", L"\uEA85"},
        {L"explore", L"\uEA83"}, {L"opennewwindow", L"\uEB7F"}, {L"open", L"\uEB14"},
    };
    if (!verb.empty())
        for (auto& v : verbs)
            if (verb.find(v.key) != std::wstring::npos) return v.glyph;
    static const struct { const wchar_t* key; const wchar_t* glyph; } words[] = {
        {L"administrator", L"\uEB53"}, {L"admin", L"\uEB53"}, {L"different user", L"\uEB99"},
        {L"file location", L"\uEAF7"}, {L"containing folder", L"\uEAF7"}, {L"open folder", L"\uEAF7"},
        {L"properties", L"\uEA74"}, {L"uninstall", L"\uEA81"}, {L"delete", L"\uEA81"}, {L"unpin", L"\U000F0404"},
        {L"pin", L"\U000F0403"}, {L"copy as path", L"\uEAC0"}, {L"copy path", L"\uEAC0"}, {L"copy", L"\uEBCC"},
        {L"cut", L"\U000F0190"}, {L"paste", L"\U000F0192"}, {L"rename", L"\uEA73"}, {L"shortcut", L"\uEAEE"},
        {L"share", L"\U000F0496"}, {L"send to", L"\uEC0F"}, {L"open with", L"\uEB7F"}, {L"zip", L"\U000F05C4"},
        {L"compress", L"\U000F05C4"}, {L"archive", L"\U000F05C4"}, {L"extract", L"\U000F05C4"}, {L"7-zip", L"\U000F05C4"},
        {L"powershell", L"\uEBC7"}, {L"terminal", L"\uEA85"}, {L"command", L"\uEA85"}, {L"visual studio", L"\uEAC4"},
        {L"code", L"\uEAC4"}, {L"notepad", L"\uEA73"}, {L"edit", L"\uEA73"}, {L"scan", L"\uEB53"},
        {L"defender", L"\uEB53"}, {L"security", L"\uEB53"}, {L"hide", L"\uEAE7"}, {L"disable", L"\uEAE7"},
        {L"setting", L"\uEB51"}, {L"option", L"\uEB51"}, {L"search", L"\uEA6D"}, {L"find", L"\uEA6D"},
        {L"history", L"\uEA82"}, {L"top", L"\uEB59"}, {L"favourite", L"\uEB59"}, {L"favorite", L"\uEB59"},
        {L"info", L"\uEA74"}, {L"about", L"\uEA74"}, {L"refresh", L"\uEB37"}, {L"reload", L"\uEB37"},
        {L"web", L"\uEB01"}, {L"browser", L"\uEB01"}, {L"url", L"\uEB01"}, {L"link", L"\uEB15"},
        {L"repair", L"\uEB6D"}, {L"reset", L"\uEB6D"}, {L"new window", L"\uEB7F"}, {L"folder", L"\uEA83"},
        {L"open", L"\uEB14"}, {L"run", L"\uEB2C"}, {L"start", L"\uEB2C"}, {L"file", L"\uEA7B"},
    };
    for (auto& w : words)
        if (label.find(w.key) != std::wstring::npos) return w.glyph;
    return L"\uEAE6";  // an add-on's entry with no better match
}

// "Open &file location\tCtrl+O" -> label "Open file location", hint "Ctrl+O".
void CleanMenuText(const wchar_t* raw, std::wstring& label, std::wstring& hint) {
    std::wstring s = raw;
    size_t tab = s.find(L'\t');
    if (tab != std::wstring::npos) {
        hint = s.substr(tab + 1);
        s.resize(tab);
    }
    label.clear();
    for (size_t i = 0; i < s.size(); i++) {
        if (s[i] == L'&') {
            if (i + 1 < s.size() && s[i + 1] == L'&') { label += L'&'; i++; }
            continue;
        }
        label += s[i];
    }
    // "(&F)" style keys some apps add after the words.
    if (label.size() > 3 && label.back() == L')' && label[label.size() - 3] == L'(') label.resize(label.size() - 3);
    while (!label.empty() && iswspace(label.back())) label.pop_back();
}

std::wstring MenuKey(std::wstring s) {
    std::wstring k;
    for (wchar_t c : s)
        if (iswalnum(c)) k += (wchar_t)towlower(c);
    if (k == L"openfilelocation") k = L"opencontainingfolder";
    if (k == L"runasadifferentuser") k = L"runasdifferentuser";
    return k;
}

// Windows' rarely used entries wait for Shift, as the extra entries of File Explorer do.
bool g_menuShift = false;
std::set<std::wstring> g_menuHidden;
bool RareMenuEntry(const std::wstring& key) {
    static const wchar_t* rare[] = {L"share", L"pintostart", L"addtofavorites", L"addtofavourites",
                                    L"restorepreviousversions", L"troubleshootcompatibility"};
    for (auto r : rare)
        if (key == r) return true;
    return false;
}

void ShellMenuToItems(IContextMenu* cm, IContextMenu3* cm3, IContextMenu2* cm2, HMENU menu,
                      std::vector<HaloMenuItem>& out, int depth, DWORD deadline) {
    int count = GetMenuItemCount(menu);
    for (int i = 0; i < count; i++) {
        if (depth > 0 && (int)(GetTickCount() - deadline) >= 0) break;
        wchar_t text[260] = {};
        MENUITEMINFOW mi{sizeof(mi)};
        mi.fMask = MIIM_FTYPE | MIIM_ID | MIIM_SUBMENU | MIIM_STATE | MIIM_STRING;
        mi.dwTypeData = text;
        mi.cch = ARRAYSIZE(text) - 1;
        if (!GetMenuItemInfoW(menu, i, TRUE, &mi)) continue;
        if (mi.fType & MFT_SEPARATOR) {
            if (!out.empty() && !out.back().separator) out.push_back(HaloMenuItem{.separator = true});
            continue;
        }
        if (mi.fType & MFT_OWNERDRAW) text[0] = 0;  // the text belongs to the extension's drawing
        HaloMenuItem item;
        CleanMenuText(text, item.label, item.hint);
        if (item.label.empty()) continue;
        if (!g_menuShift && RareMenuEntry(MenuKey(item.label))) {
            g_menuHidden.insert(MenuKey(item.label));
            continue;
        }
        std::wstring verb;
        if (!mi.hSubMenu && mi.wID >= kShellFirst && mi.wID <= kShellLast &&
            (int)(GetTickCount() - deadline) < 0) {
            wchar_t v[128] = {};
            if (SUCCEEDED(cm->GetCommandString(mi.wID - kShellFirst, GCS_VERBW, nullptr, (LPSTR)v, ARRAYSIZE(v)))) verb = v;
            // Windows takes these from File Explorer only; Halo offers them through Seamless Taskbar.
            if (_wcsicmp(verb.c_str(), L"taskbarpin") == 0 || _wcsicmp(verb.c_str(), L"taskbarunpin") == 0) continue;
        }
        item.glyph = AppMenuGlyph(verb, item.label);
        item.disabled = (mi.fState & MFS_DISABLED) != 0;
        item.checked = (mi.fState & MFS_CHECKED) != 0;
        if (mi.hSubMenu) {
            if (depth >= 2 || (int)(GetTickCount() - deadline) >= 0) continue;
            // "Send to" and "Open with" fill themselves when they are about to open.
            if (cm3) cm3->HandleMenuMsg2(WM_INITMENUPOPUP, (WPARAM)mi.hSubMenu, i, nullptr);
            else if (cm2) cm2->HandleMenuMsg(WM_INITMENUPOPUP, (WPARAM)mi.hSubMenu, i);
            ShellMenuToItems(cm, cm3, cm2, mi.hSubMenu, item.sub, depth + 1, deadline);
            while (!item.sub.empty() && item.sub.back().separator) item.sub.pop_back();
            if (item.sub.empty()) continue;
        } else {
            item.id = (int)mi.wID;
        }
        out.push_back(std::move(item));
    }
}

// Seamless Taskbar answers from inside File Explorer: 2 pinned, 1 not pinned, 0 not possible.
LRESULT AskTaskbarPin(DWORD code, const std::wstring& name) {
    HWND bridge = FindWindowExW(HWND_MESSAGE, nullptr, L"SeamlessTaskbarPinBridge", nullptr);
    if (!bridge || name.empty()) return 0;
    COPYDATASTRUCT cd{code, (DWORD)(name.size() * sizeof(wchar_t)), (void*)name.data()};
    DWORD_PTR result = 0;
    // Never use SMTO_BLOCK: blocking incoming sent messages while waiting on Explorer can deadlock.
    if (!SendMessageTimeoutW(bridge, WM_COPYDATA, (WPARAM)g.wnd, (LPARAM)&cd, SMTO_ABORTIFHUNG | SMTO_NORMAL, 300, &result))
        return 0;
    return (LRESULT)result;
}
constexpr DWORD kPinQuery = 0x51504E53, kPinDo = 0x50504E53, kPinUndo = 0x55504E53;

void RequestAppMenu(int index, POINT at) {
    g.appMenuWant = index;
    g.appMenuAsked = GetTickCount();
    g.appMenuAt = at;
    g_menuShift = GetKeyState(VK_SHIFT) < 0;
    Send({L"sel", std::to_wstring(index)});
    if (!Send({L"ctxmenu", std::to_wstring(index)})) g.appMenuWant = -1;
}

// From the keyboard: the menu opens under the selected row.
void RequestAppMenuForSelection() {
    if (g.res.view != L"results" || g.res.items.empty()) return;
    int sel = std::clamp(g.res.sel, g.res.top, g.res.top + (int)g.res.items.size() - 1);
    int vis = sel - g.res.top;
    POINT at{(LONG)((kEdge + 56) * g.lay.s), (LONG)((kEdge + g.lay.listY + 10 + (vis + 1) * g.lay.rowH) * g.lay.s)};
    ClientToScreen(g.wnd, &at);
    RequestAppMenu(g.res.items[vis].index, at);
}

void ShowAppMenu() {
    if (g.menuOpen || !g.visible) return;
    AppMenuData d = g.appMenu;
    DWORD t0 = GetTickCount();
    DWORD deadline = t0 + 450;  // Keep slow shell extensions from stalling the UI thread.
    std::wstring name = !d.aumid.empty() ? L"shell:AppsFolder\\" + d.aumid : d.path;

    ComPtr<IContextMenu> cm;
    ComPtr<IContextMenu2> cm2;
    ComPtr<IContextMenu3> cm3;
    HMENU menu = nullptr;
    std::vector<HaloMenuItem> items;
    if (!name.empty()) {
        PIDLIST_ABSOLUTE pidl = nullptr;
        if (SUCCEEDED(SHParseDisplayName(name.c_str(), nullptr, &pidl, 0, nullptr)) && pidl) {
            ComPtr<IShellFolder> parent;
            PCUITEMID_CHILD child = nullptr;
            if (SUCCEEDED(SHBindToParent(pidl, IID_PPV_ARGS(&parent), &child)) &&
                SUCCEEDED(parent->GetUIObjectOf(g.wnd, 1, &child, IID_IContextMenu, nullptr, (void**)cm.GetAddressOf()))) {
                cm.As(&cm3);
                cm.As(&cm2);
                menu = CreatePopupMenu();
                g_menuHidden.clear();
                UINT flags = CMF_NORMAL | (g_menuShift ? CMF_EXTENDEDVERBS : 0);
                if (menu && SUCCEEDED(cm->QueryContextMenu(menu, 0, kShellFirst, kShellLast, flags)))
                    ShellMenuToItems(cm.Get(), cm3.Get(), cm2.Get(), menu, items, 0, deadline);
            }
            CoTaskMemFree(pidl);
        }
    }
    while (!items.empty() && items.back().separator) items.pop_back();

    // Pin to taskbar sits beside Windows' other pin entries, or after the first group.
    bool pinnable = !d.aumid.empty() || (!d.path.empty() && (PathMatchSpecW(d.path.c_str(), L"*.lnk") || PathMatchSpecW(d.path.c_str(), L"*.exe")));
    if (pinnable) {
        LRESULT state = AskTaskbarPin(kPinQuery, name);
        if (state == 1 || state == 2) {
            HaloMenuItem pin;
            pin.id = state == 2 ? kUnpinTaskbar : kPinTaskbar;
            pin.label = state == 2 ? L"Unpin from taskbar" : L"Pin to taskbar";
            pin.glyph = state == 2 ? L"\U000F0404" : L"\U000F0403";
            size_t at = items.size();
            for (size_t i = 0; i < items.size(); i++)
                if (!items[i].separator && MenuKey(items[i].label).find(L"start") != std::wstring::npos &&
                    MenuKey(items[i].label).find(L"pin") != std::wstring::npos) at = i + 1;
            if (at == items.size())
                for (size_t i = 0; i < items.size(); i++)
                    if (items[i].separator) { at = i; break; }
            items.insert(items.begin() + at, pin);
        }
    }

    // The plugin's actions Windows has no entry for.
    std::set<std::wstring> have = g_menuHidden;
    for (auto& it : items)
        if (!it.separator) have.insert(MenuKey(it.label));
    std::vector<HaloMenuItem> extra;
    for (size_t n = 0; n < d.flow.size(); n++) {
        if (d.flow[n].title.empty() || have.count(MenuKey(d.flow[n].title))) continue;
        HaloMenuItem it;
        it.id = kFlowFirst + (int)n;
        it.label = d.flow[n].title;
        it.glyph = AppMenuGlyph(L"", d.flow[n].title);
        extra.push_back(std::move(it));
    }
    if (!extra.empty()) {
        if (!items.empty()) items.push_back(HaloMenuItem{.separator = true});
        for (auto& e : extra) items.push_back(std::move(e));
    }
    Wh_Log(L"row menu: %d entries in %u ms (Windows menu %s, %d plugin actions)", (int)items.size(),
           GetTickCount() - t0, cm ? L"yes" : L"no", (int)extra.size());
    if (items.empty()) {
        if (menu) DestroyMenu(menu);
        return;
    }

    int id = RunLauncherMenu(items, g.appMenuAt);
    if (id >= (int)kShellFirst && id <= (int)kShellLast && cm) {
        HideLauncher();
        Send({L"hide"});
        AllowSetForegroundWindow(ASFW_ANY);
        CMINVOKECOMMANDINFOEX ici{sizeof(ici)};
        ici.fMask = CMIC_MASK_UNICODE | CMIC_MASK_PTINVOKE;
        ici.hwnd = g.wnd;
        ici.lpVerb = MAKEINTRESOURCEA(id - kShellFirst);
        ici.lpVerbW = MAKEINTRESOURCEW(id - kShellFirst);
        ici.nShow = SW_SHOWNORMAL;
        ici.ptInvoke = g.appMenuAt;
        HRESULT hr = cm->InvokeCommand((CMINVOKECOMMANDINFO*)&ici);
        Wh_Log(L"row menu: Windows entry %d -> 0x%08X", id - (int)kShellFirst, (unsigned)hr);
    } else if (id >= kFlowFirst && id < kFlowFirst + (int)d.flow.size()) {
        Send({L"ctxrun", std::to_wstring(id - kFlowFirst)});
    } else if (id == kPinTaskbar || id == kUnpinTaskbar) {
        LRESULT ok = AskTaskbarPin(id == kPinTaskbar ? kPinDo : kPinUndo, name);
        Wh_Log(L"row menu: taskbar %s -> %d", id == kPinTaskbar ? L"pin" : L"unpin", (int)ok);
    }
    if (menu) DestroyMenu(menu);
}

// Resize by pulling an edge, as in Flow: the sides change the width, the bottom the number
// of rows. Flow's "KeepMaxResults" ("Lock the size") turns it off. The size is saved to the
// engine's settings when the button comes up.
int g_sizing = 0;  // 0 none, 1 left side, 2 right side, 3 bottom
POINT g_sizeFrom{};
int g_sizeW0 = 0, g_sizeRows0 = 0, g_sizeMax0 = 0;

int SizeZone(POINT client) {
    if (!g.visible || SetBool(L"KeepMaxResults", false)) return 0;
    const Layout& L = g.lay;
    int grip = std::max(5, (int)std::lround(6 * L.s));
    if (client.x < grip) return 1;
    if (client.x >= L.pxW - grip) return 2;
    if (L.rows > 0 && client.y >= L.pxH - grip) return 3;
    return 0;
}

void PutSetting(const wchar_t* key, int value) {
    std::wstring v = std::to_wstring(value);
    g.set[key] = v;
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    g_bridge.set[key] = v;
}

void TrackSizing() {
    POINT p;
    GetCursorPos(&p);
    float dx = (p.x - g_sizeFrom.x) / g.lay.s, dy = (p.y - g_sizeFrom.y) / g.lay.s;
    if (g_sizing == 3) {
        int rows = std::clamp(g_sizeRows0 + (int)std::lround(dy / std::max(1.0f, g.lay.rowH)), 2, 15);
        // A short list (fewer results than rows) pulled down keeps the rows it was set to.
        if (g_sizeRows0 < g_sizeMax0 && rows >= g_sizeRows0) rows = std::max(rows, g_sizeMax0);
        if (rows != SetInt(L"MaxResultsToShow", 5)) PutSetting(L"MaxResultsToShow", rows);
    } else {
        // The window stays centred, so one side moved by dx changes the width by twice that.
        std::wstring align = SetStr(L"SearchWindowAlign", L"Center");
        float k = EqualsNoCase(align, L"LeftTop") || EqualsNoCase(align, L"RightTop") ? 1.0f : 2.0f;
        int w = (int)std::lround(g_sizeW0 + (g_sizing == 2 ? dx : -dx) * k);
        w = std::clamp(w, 500, 1600);
        if (w != SetInt(L"WindowSize", 780)) PutSetting(L"WindowSize", w);
    }
    Render();
}

void EndSizing() {
    if (!g_sizing) return;
    int was = g_sizing;
    g_sizing = 0;
    if (was == 3) {
        int rows = SetInt(L"MaxResultsToShow", 5);
        if (rows != g_sizeMax0) Send({L"flowset", L"MaxResultsToShow", std::to_wstring(rows)});
    } else {
        int w = SetInt(L"WindowSize", 780);
        if (w != g_sizeW0) Send({L"flowset", L"WindowSize", std::to_wstring(w)});
    }
    Trace(L"resized to %d wide, %d rows", SetInt(L"WindowSize", 780), SetInt(L"MaxResultsToShow", 5));
}

LRESULT CALLBACK LauncherProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_CAPTURECHANGED:
            if (g_sizing && (HWND)lp != hwnd) EndSizing();
            if (g.selecting && (HWND)lp != hwnd) g.selecting = false;
            break;
        case WM_CANCELMODE:
            if (g_sizing) EndSizing();
            g.selecting = false;
            if (GetCapture() == hwnd) ReleaseCapture();
            break;
        case WM_APP_APPMENU:
            ShowAppMenu();
            return 0;
        case WM_NCCALCSIZE:
            return 0;
        // Windows still thinks this window was born with a caption (every overlapped window is),
        // so the stock handlers paint an old light-blue title strip over the top of the glass
        // when it gains focus or its name changes. The window has no frame to paint.
        case WM_NCACTIVATE:
            return DefWindowProcW(hwnd, msg, wp, -1);  // keep the focus bookkeeping, skip the repaint
        case WM_NCPAINT:
            return 0;
        case WM_SETTEXT:
        case WM_SETICON: {
            LONG_PTR style = GetWindowLongPtrW(hwnd, GWL_STYLE);
            SetWindowLongPtrW(hwnd, GWL_STYLE, style & ~WS_VISIBLE);  // store it, draw nothing
            LRESULT r = DefWindowProcW(hwnd, msg, wp, lp);
            SetWindowLongPtrW(hwnd, GWL_STYLE, style);
            return r;
        }
        case WM_ERASEBKGND:
            return 1;  // every frame is drawn whole, an erase would only flash
        case WM_PAINT:
            ValidateRect(hwnd, nullptr);
            if (g.visible) Render();
            return 0;
        case WM_MOUSEACTIVATE:
            if (g.quiet) return MA_NOACTIVATE;
            break;
        case WM_KEYDOWN:
        case WM_SYSKEYDOWN: {
            UINT vk = (UINT)wp;
            if (vk == VK_CONTROL || vk == VK_SHIFT || vk == VK_MENU || vk == VK_LWIN || vk == VK_RWIN) break;
            if (OnKeyDown(vk, CurrentMods())) {
                // Swallow the character this key would also produce.
                MSG peek;
                PeekMessageW(&peek, hwnd, WM_CHAR, WM_CHAR, PM_REMOVE);
                PeekMessageW(&peek, hwnd, WM_SYSCHAR, WM_SYSCHAR, PM_REMOVE);
                return 0;
            }
            if (msg == WM_SYSKEYDOWN && vk != VK_F4) return 0;
            break;
        }
        case WM_SYSCHAR:
            return 0;
        case WM_CHAR: {
            wchar_t c = (wchar_t)wp;
            if (c >= 32 && c != 127 && !(GetAsyncKeyState(VK_CONTROL) < 0 && !(GetAsyncKeyState(VK_MENU) < 0)))
                InsertText(std::wstring(1, c));
            else if (c >= 32)
                Trace(L"character dropped, Ctrl is held");
            return 0;
        }
        case WM_TIMER:
            if (wp == kTimerFrame) {
                Render();
            } else if (wp == kTimerCaret) {
                // The cursor fades: redraw only when the fade moved a visible step.
                if (g.visible && !g.animating && !g.busy && !HasSelection() && CaretBlinks() &&
                    GetForegroundWindow() == hwnd && (int)std::lround(HaloCaretAlpha() * 32) != g.caretShownQ)
                    Render();
            } else if (wp == kTimerTrim) {
                KillTimer(hwnd, kTimerTrim);
                Halo_Trim();
            } else if (wp == kTimerHide) {
                HWND fg = GetForegroundWindow();
                if (!g.visible || fg == hwnd || g.menuOpen) {
                    KillTimer(hwnd, kTimerHide);
                } else if (IsCaptureTool(fg) || (!fg && g_hideNoOwnerChecks++ < 12)) {
                    // Look again once the capture closes. With no window in front at all
                    // (Windows between two windows), wait up to 3 s for one to take over.
                    SetTimer(hwnd, kTimerHide, 250, nullptr);
                } else {
                    KillTimer(hwnd, kTimerHide);
                    Trace(L"hidden after losing focus");
                    HideLauncher();
                    Send({L"hide"});
                }
            }
            return 0;
        case WM_ACTIVATE:
            if (LOWORD(wp) == WA_INACTIVE && g.visible) {
                wchar_t cls[64] = L"";
                HWND other = (HWND)lp;
                if (other) GetClassNameW(other, cls, 64);
                bool toPeek = wcsncmp(cls, L"WindhawkPeek", 12) == 0;
                wchar_t fgCls[64] = L"";
                GetClassNameW(GetForegroundWindow(), fgCls, 64);
                Trace(L"lost focus to '%s' (foreground '%s')", cls, fgCls);
                if (!toPeek && !g.menuOpen && SetBool(L"HideWhenDeactivated", true)) {
                    // Hide a moment later, as Flow does (100 ms), and not at all while a screen
                    // capture tool is in front: ShareX and the Snipping Tool list the windows on
                    // screen after their own window opens, and a hidden Halo is not one of them.
                    g_hideNoOwnerChecks = 0;
                    SetTimer(hwnd, kTimerHide, kHideDelay, nullptr);
                }
                Render();
            } else if (g.visible) {
                KillTimer(hwnd, kTimerHide);
                Render();
            }
            return 0;
        case WM_MOUSEMOVE: {
            POINT p{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
            POINT screen = p;
            ClientToScreen(hwnd, &screen);
            if (g_sizing) {
                g.lastMouse = screen;
                TrackSizing();
                return 0;
            }
            // The window appearing under a resting pointer must not steal the selection.
            if (screen.x == g.lastMouse.x && screen.y == g.lastMouse.y) return 0;
            g.lastMouse = screen;
            float x = p.x / g.lay.s - kEdge, y = p.y / g.lay.s - kEdge;
            if (g.selecting) {
                MoveCaret(HitQuery(x), true);
                return 0;
            }
            int row = RowAt(x, y);
            bool overBtn = g.aiEnabled && y < g.lay.topH && AiButtonAt(x, y);
            if (overBtn != g.aiBtnHover) {
                g.aiBtnHover = overBtn;
                Render();
            }
            if (overBtn) {
                if (g.hoverRow != -1) g.hoverRow = -1;
                return 0;
            }
            if (g.localMode >= 0) {
                int lrow = ActiveRowAt(x, y);
                if (lrow >= 0 && lrow != g.localSel) {
                    g.localSel = lrow;
                    Render();
                }
                g.hoverRow = lrow;
                return 0;
            }
            if (row >= 0 && row != g.hoverRow && g.res.items[row].index != g.res.sel)
                Send({L"sel", std::to_wstring(g.res.items[row].index)});
            g.hoverRow = row;
            return 0;
        }
        case WM_LBUTTONDOWN: {
            float bx = GET_X_LPARAM(lp) / g.lay.s - kEdge, by = GET_Y_LPARAM(lp) / g.lay.s - kEdge;
            if (g.aiEnabled && by < g.lay.topH && AiButtonAt(bx, by)) {
                if (g.aiOpen) AiHide(false);
                else AiShow();
                return 0;
            }
            if (int zone = SizeZone(POINT{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)})) {
                g_sizing = zone;
                GetCursorPos(&g_sizeFrom);
                g_sizeW0 = SetInt(L"WindowSize", 780);
                g_sizeMax0 = SetInt(L"MaxResultsToShow", 5);
                g_sizeRows0 = g.lay.rows;
                SetCapture(hwnd);
                return 0;
            }
            float x = GET_X_LPARAM(lp) / g.lay.s - kEdge, y = GET_Y_LPARAM(lp) / g.lay.s - kEdge;
            if (y < g.lay.topH) {
                g.selecting = true;
                SetCapture(hwnd);
                MoveCaret(HitQuery(x), GetAsyncKeyState(VK_SHIFT) < 0);
            }
            return 0;
        }
        case WM_LBUTTONDBLCLK: {
            float x = GET_X_LPARAM(lp) / g.lay.s - kEdge, y = GET_Y_LPARAM(lp) / g.lay.s - kEdge;
            if (y < g.lay.topH) {
                int p = HitQuery(x);
                g.anchor = WordLeft(p);
                MoveCaret(WordRight(p), true);
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            if (g_sizing) {
                EndSizing();
                ReleaseCapture();
                return 0;
            }
            float x = GET_X_LPARAM(lp) / g.lay.s - kEdge, y = GET_Y_LPARAM(lp) / g.lay.s - kEdge;
            if (g.selecting) {
                g.selecting = false;
                ReleaseCapture();
                return 0;
            }
            if (g.localMode >= 0) {
                int lrow = ActiveRowAt(x, y);
                if (lrow >= 0) {
                    g.localSel = lrow;
                    LocalOpen(lrow, (GetAsyncKeyState(VK_CONTROL) & 0x8000) != 0);
                }
                return 0;
            }
            int row = RowAt(x, y);
            if (row >= 0) Send({L"open", std::to_wstring(g.res.items[row].index), ModsField(CurrentMods())});
            return 0;
        }
        case WM_RBUTTONUP: {
            int row = RowAt(GET_X_LPARAM(lp) / g.lay.s - kEdge, GET_Y_LPARAM(lp) / g.lay.s - kEdge);
            POINT at{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
            ClientToScreen(hwnd, &at);
            if (row >= 0 && g.res.view == L"results") {
                RequestAppMenu(g.res.items[row].index, at);
            } else if (row < 0) {
                ShowLauncherMenu(at);
            }
            return 0;
        }
        case WM_MOUSEWHEEL: {
            int steps = -GET_WHEEL_DELTA_WPARAM(wp) / WHEEL_DELTA;
            if (g.localMode >= 0) {
                if (steps) {
                    int vis = std::max(1, (int)g.lay.rows);
                    int last = std::max(0, (int)g.localItems.size() - vis);
                    g.localScroll = std::clamp(g.localScroll + steps, 0, last);
                    g.localSel = std::clamp(g.localSel, g.localScroll,
                                            std::min((int)g.localItems.size() - 1, g.localScroll + vis - 1));
                    Render();
                }
                return 0;
            }
            if (steps) Send({L"scroll", std::to_wstring(steps * 3)});
            return 0;
        }
        case WM_SETCURSOR:
            if (LOWORD(lp) == HTCLIENT) {
                POINT p;
                GetCursorPos(&p);
                ScreenToClient(hwnd, &p);
                if (int zone = SizeZone(p)) {
                    SetCursor(LoadCursor(nullptr, zone == 3 ? IDC_SIZENS : IDC_SIZEWE));
                    return TRUE;
                }
                bool inQuery = p.y / g.lay.s - kEdge < g.lay.topH && p.x / g.lay.s - kEdge < QueryRight();
                SetCursor(LoadCursor(nullptr, inQuery ? IDC_IBEAM : IDC_ARROW));
                return TRUE;
            }
            break;
        case WM_DPICHANGED:
        case WM_DISPLAYCHANGE:
            g.monitor = nullptr;
            ResetTarget();
            Render();
            return 0;
        case WM_CLOSE:
            return 0;  // Alt+F4 only hides
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

UINT g_toggleMsg = 0;
UINT g_taskbarCreated = 0;
UINT g_launchpadKeysMsg = 0;
constexpr UINT_PTR kTimerLaunchpadKeys = 0x4C50;

// ---------------------------------------------------------------- tray icon

void EnableDarkMenus() {
    HMODULE ux = GetModuleHandleW(L"uxtheme.dll");
    if (!ux) ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (!ux) return;
    using SetMode = int(WINAPI*)(int);
    using Flush = void(WINAPI*)();
    if (auto set = (SetMode)GetProcAddress(ux, MAKEINTRESOURCEA(135))) set(2 /* ForceDark */);
    if (auto flush = (Flush)GetProcAddress(ux, MAKEINTRESOURCEA(136))) flush();
}

// Halo's mark in a square of side s at (x, y): a lens ring, a round handle and a dot in the lens.
// The tray icon draws it per pixel; the settings window draws it with Direct2D (HaloGlyph).
struct HaloMark {
    float lx, ly, lr, ring, hx0, hy0, hx1, hy1, hw, dot;
    HaloMark(float x, float y, float s) {
        lx = x + s * 0.43f;
        ly = y + s * 0.43f;
        lr = s * 0.19f;
        ring = s * 0.085f;
        float k = (lr + ring * 0.5f) * 0.7071f;
        hx0 = lx + k;
        hy0 = ly + k;
        hx1 = x + s * 0.74f;
        hy1 = y + s * 0.74f;
        hw = s * 0.1f;
        dot = s * 0.05f;
    }
};

float SegmentDistance(float px, float py, float ax, float ay, float bx, float by) {
    float vx = bx - ax, vy = by - ay, wx = px - ax, wy = py - ay;
    float t = std::clamp((wx * vx + wy * vy) / (vx * vx + vy * vy), 0.0f, 1.0f);
    float dx = wx - vx * t, dy = wy - vy * t;
    return std::sqrt(dx * dx + dy * dy);
}

// Halo's mark alone in the blue to mauve gradient on a clear background.
HICON MakeTrayIcon() {
    int size = GetSystemMetricsForDpi(SM_CXSMICON, GetDpiForSystem());
    if (size < 16) size = 16;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = size;
    bi.bmiHeader.biHeight = -size;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP color = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    ReleaseDC(nullptr, screen);
    if (!color || !bits) {
        if (color) DeleteObject(color);
        return nullptr;
    }
    const float c0[3] = {0x89 / 255.f, 0xB4 / 255.f, 0xFA / 255.f};
    const float c1[3] = {0xCB / 255.f, 0xA6 / 255.f, 0xF7 / 255.f};
    HaloMark m(-size * 0.2f, -size * 0.2f, size * 1.4f);  // Scaled up about the centre to fill the room the plate had.
    uint32_t* px = (uint32_t*)bits;
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            float fx = x + 0.5f, fy = y + 0.5f;
            float t = std::clamp((x + y) / (2.0f * (size - 1)), 0.0f, 1.0f);
            float toLens = std::sqrt((fx - m.lx) * (fx - m.lx) + (fy - m.ly) * (fy - m.ly));
            float dRing = std::fabs(toLens - m.lr) - m.ring / 2;
            float dHandle = SegmentDistance(fx, fy, m.hx0, m.hy0, m.hx1, m.hy1) - m.hw / 2;
            float dDot = toLens - m.dot;
            float cov = std::clamp(0.5f - std::min({dRing, dHandle, dDot}), 0.0f, 1.0f);
            float rgb[3];
            for (int i = 0; i < 3; i++) {
                float base = c0[i] + (c1[i] - c0[i]) * t;
                rgb[i] = base * cov;
            }
            px[y * size + x] = ((uint32_t)(cov * 255 + 0.5f) << 24) | ((uint32_t)(rgb[0] * 255 + 0.5f) << 16) |
                               ((uint32_t)(rgb[1] * 255 + 0.5f) << 8) | (uint32_t)(rgb[2] * 255 + 0.5f);
        }
    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO ii{TRUE, 0, 0, mask, color};
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(mask);
    DeleteObject(color);
    return icon;
}

HICON g_trayIcon = nullptr;

void RemoveTray() {
    if (!g.trayAdded) return;
    NOTIFYICONDATAW nid{sizeof(nid)};
    nid.hWnd = g.msgWnd;
    nid.uID = kTrayId;
    Shell_NotifyIconW(NIM_DELETE, &nid);
    g.trayAdded = false;
}

void UpdateTray(bool add) {
    if (!g.msgWnd) return;
    if (!g.trayIcon) {
        RemoveTray();
        return;
    }
    if (!g_trayIcon) g_trayIcon = MakeTrayIcon();
    NOTIFYICONDATAW nid{sizeof(nid)};
    nid.hWnd = g.msgWnd;
    nid.uID = kTrayId;
    nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    nid.uCallbackMessage = WM_APP_TRAY;
    nid.hIcon = g_trayIcon ? g_trayIcon : LoadIconW(nullptr, IDI_APPLICATION);
    wcsncpy_s(nid.szTip, L"Halo Launcher", _TRUNCATE);
    if (!g.trayAdded || add) {
        RemoveTray();
        g.trayAdded = Shell_NotifyIconW(NIM_ADD, &nid) != FALSE;
        if (g.trayAdded) {
            nid.uVersion = NOTIFYICON_VERSION_4;
            Shell_NotifyIconW(NIM_SETVERSION, &nid);
        }
    } else {
        Shell_NotifyIconW(NIM_MODIFY, &nid);
    }
}

void ShowTrayMenu(POINT pt) {
    if (g.menuOpen) return;
    g.menuOpen = true;
    enum { kOpen = 1, kSettings, kRestart, kClipList, kClipSettings };
    int cmd = haloset::ShowTrayMenu(g.msgWnd, &pt);
    g.menuOpen = false;
    if (cmd == kOpen) {
        if (!g.visible) RequestToggle();
    } else if (cmd == kSettings) {
        OpenHaloSettings();
    } else if (cmd == kRestart) {
        RestartHalo();
    } else if (cmd == kClipList) {
        ScmOpen(kScmShowList);
    } else if (cmd == kClipSettings) {
        ScmOpen(kScmOpenSettings);
    }
}

void RestartHalo() {
    // The engine saves, answers "restart" and says bye; this process then ends with
    // kExitRestart and Windhawk's launcher starts a fresh one.
    if (!Send({L"restartengine"})) RestartProcess(kExitRestart);
}

LRESULT CALLBACK MsgWndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (g_taskbarCreated && msg == g_taskbarCreated) {
        g.trayAdded = false;
        UpdateTray(true);
        RegisterKeys();  // a new Explorer has no Launchpad yet; it says when it has
        return 0;
    }
    if (g_launchpadKeysMsg && msg == g_launchpadKeysMsg) {
        // Seamless Launchpad changed its key, started or stopped. Look now, and again once its
        // window has come or gone.
        RegisterKeys();
        SetTimer(hwnd, kTimerLaunchpadKeys, 1500, nullptr);
        return 0;
    }
    if (msg == WM_TIMER && wp == kTimerLaunchpadKeys) {
        KillTimer(hwnd, kTimerLaunchpadKeys);
        RegisterKeys();
        return 0;
    }
    if (g_recoveryTestMsg && msg == g_recoveryTestMsg) {
        // Opt-in Test PC recovery hook: strictly gated by HKCU\Software\DavidHiFi\HaloLauncher\AllowTestCrash == 1.
        DWORD allow = 0, cb = sizeof(allow);
        if (RegGetValueW(HKEY_CURRENT_USER, L"Software\\DavidHiFi\\HaloLauncher", L"AllowTestCrash",
                         RRF_RT_REG_DWORD, nullptr, &allow, &cb) == ERROR_SUCCESS && allow == 1) {
            if (wp == 1) {
                Wh_Log(L"Recovery test: triggering access violation");
                volatile int* p = nullptr;
                *p = 0x48414C4F;
            } else if (wp == 2) {
                Wh_Log(L"Recovery test: simulating 20s UI hang");
                Sleep(20000);
            }
            return 1;
        }
        return 0;
    }
    if (g_toggleMsg && msg == g_toggleMsg) {
        // 2: open, never close. Seamless Launchpad sends it for a keyboard Start that reached
        // Explorer; a Windows-key tap served here a moment ago already opened Halo.
        if (wp == 2) {
            if (g.visible || g.pendingShow || GetTickCount() - g_lastWinTap.load() < 1500) return 1;
            g.quietNext = false;
            g_showTaskbarOnOpen = true;
            RequestToggle();
            return 1;
        }
        g.quietNext = wp == 1 && !g.visible;  // 1: show without taking the keyboard
        RequestToggle();
        return 1;
    }
    switch (msg) {
        case WM_APP_LINES: {
            std::unique_ptr<std::vector<std::string>> lines((std::vector<std::string>*)lp);
            for (auto& l : *lines) OnLine(l);
            return 0;
        }
        case WM_APP_ENGINEDONE:
            if (!g_engine.closing.exchange(true)) {
                // Not asked to close: the engine left on its own (restart asked, or it failed).
                RestartProcess(g_engine.exitCode ? (int)g_engine.exitCode : kExitEngineDied);
            }
            g.engineReady = false;
            g.inSet = g.inRes = false;
            {
                std::lock_guard<std::mutex> guard(g_bridge.lock);
                g_bridge.ready = false;
            }
            HideLauncher();
            ReloadSettingsWindow();
            return 0;
        case WM_APP_RECORD:
            g.recording = wp != 0;
            RegisterKeys();
            return 0;
        case WM_APP_TRAY:
            switch (LOWORD(lp)) {
                case NIN_SELECT:
                case NIN_KEYSELECT:
                    OpenHaloSettings();
                    break;
                case WM_CONTEXTMENU:
                    ShowTrayMenu(POINT{GET_X_LPARAM(wp), GET_Y_LPARAM(wp)});
                    break;
            }
            return 0;
        case WM_APP_SETTINGS:
            LoadSettings();
            ResetFormats();
            UpdateTray(false);
            RegisterKeys();
            ApplyBackdrop();
            Render();
            return 0;
        case WM_APP_PROJECTS:
            // The folder scan landed: refresh the rows if the projects list is showing.
            if (g.localMode == kLocalProjects) {
                LocalBuild(kLocalProjects);
                if (g.localSel >= (int)g.localItems.size()) g.localSel = std::max(0, (int)g.localItems.size() - 1);
                Render();
            }
            return 0;
        case WM_APP_CHAT:
            // The chat server answered (or failed): refresh the rows if chat is showing.
            if (g.localMode == kLocalChat) {
                LocalBuild(kLocalChat);
                g.localSel = std::max(0, (int)g.localItems.size() - 1);
                int vis = std::max(1, (int)g.lay.rows);
                g.localScroll = std::clamp(g.localScroll, 0, std::max(0, (int)g.localItems.size() - vis));
                if (g.localSel >= g.localScroll + vis) g.localScroll = g.localSel - vis + 1;
                Render();
            }
            return 0;
        case WM_APP_HOOKKEY:
            if (!g.visible && (int)wp == g_winTapSlot.load()) g_showTaskbarOnOpen = true;
            FireKey((size_t)wp);
            return 0;
        case WM_HOTKEY:
            if (wp >= 1) FireKey((size_t)wp - 1);
            return 0;
        case WM_CLOSE:
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

// Windhawk starts a tool process once and does not start it again when it ends, and .NET
// cannot start twice in one process. So a restart starts the next copy here, marked with
// "-halo-after <pid>": that copy waits for this one to be gone before Windhawk's tool code
// checks that only one copy runs. "-halo-tries" counts failed starts so a broken engine
// does not loop.
int RelaunchTries() {
    const wchar_t* t = wcsstr(GetCommandLineW(), L" -halo-tries ");
    return t ? _wtoi(t + 13) : 0;
}

// Stack-only relaunch so it stays safe inside HaloCrashFilter even if the heap is damaged.
void RelaunchSelf(int code) {
    if (g_unloading.load()) return;
    if (g_relaunched.exchange(true)) return;
    int tries = 0;
    int delayMs = 0;
    if (code != kExitRestart) {
        ULONGLONG uptime = g_processStartTick ? (GetTickCount64() - g_processStartTick) : 0;
        tries = (uptime >= kHealthyUptimeMs) ? 1 : (RelaunchTries() + 1);
        if (tries > kMaxRecoveryTries) {
            Wh_Log(L"Halo failed %d times within 60 s (code %d), stopping auto-restart to prevent a loop",
                   tries - 1, code);
            return;
        }
        static const int kBackoffMs[] = {500, 1500, 3000, 5000};
        delayMs = kBackoffMs[std::clamp(tries - 1, 0, (int)ARRAYSIZE(kBackoffMs) - 1)];
    }
    WCHAR exe[MAX_PATH]{};
    DWORD n = GetModuleFileNameW(nullptr, exe, ARRAYSIZE(exe));
    if (!n || n == ARRAYSIZE(exe)) return;
    WCHAR cmd[MAX_PATH + 192]{};
    swprintf_s(cmd, ARRAYSIZE(cmd),
               L"\"%s\" -windhawk-tool-mod \"" WH_MOD_ID L"\" -halo-after %u -halo-tries %d -halo-delay %d",
               exe, GetCurrentProcessId(), tries, delayMs);
    STARTUPINFOW si{};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_FORCEOFFFEEDBACK;
    PROCESS_INFORMATION pi{};
    if (CreateProcessW(exe, cmd, nullptr, nullptr, FALSE, CREATE_NO_WINDOW | NORMAL_PRIORITY_CLASS,
                       nullptr, nullptr, &si, &pi)) {
        CloseHandle(pi.hThread);
        CloseHandle(pi.hProcess);
        Wh_Log(L"Started replacement copy (pid %u, code %d, tries %d, delay %d ms)",
               pi.dwProcessId, code, tries, delayMs);
    } else {
        Wh_Log(L"Could not start replacement copy: %u", GetLastError());
    }
}

LONG WINAPI HaloCrashFilter(EXCEPTION_POINTERS* ep) {
    if (g_unloading.load()) return EXCEPTION_CONTINUE_SEARCH;
    DWORD code = (ep && ep->ExceptionRecord) ? ep->ExceptionRecord->ExceptionCode : 0;
    void* addr = (ep && ep->ExceptionRecord) ? ep->ExceptionRecord->ExceptionAddress : nullptr;
    Wh_Log(L"Unhandled exception 0x%08X at %p; auto-restarting Halo Launcher", (unsigned)code, addr);
    RemoveTray();
    RelaunchSelf(kExitCrash);
    TerminateProcess(GetCurrentProcess(), kExitCrash);
    return EXCEPTION_EXECUTE_HANDLER;
}

DWORD WINAPI HaloWatchdogThreadProc(void*) {
    int uiMissed = 0;
    int setMissed = 0;
    while (WaitForSingleObject(g_watchdogStop, 4000) == WAIT_TIMEOUT) {
        if (g_unloading.load()) break;
        HWND mw = g.msgWnd;
        if (mw && IsWindow(mw)) {
            DWORD_PTR res = 0;
            if (!SendMessageTimeoutW(mw, WM_NULL, 0, 0, SMTO_ABORTIFHUNG | SMTO_NORMAL, 4000, &res) &&
                GetLastError() == ERROR_TIMEOUT) {
                uiMissed++;
            } else {
                uiMissed = 0;
            }
        } else {
            uiMissed = 0;
        }
        HWND sw = haloset::g_settingsWnd.load();
        if (sw && IsWindow(sw) && !haloset::g_settingsSaving.load()) {
            DWORD_PTR res = 0;
            if (!SendMessageTimeoutW(sw, WM_NULL, 0, 0, SMTO_ABORTIFHUNG | SMTO_NORMAL, 4000, &res) &&
                GetLastError() == ERROR_TIMEOUT) {
                setMissed++;
            } else {
                setMissed = 0;
            }
        } else {
            setMissed = 0;
        }
        if ((uiMissed >= 3 || setMissed >= 3) && !g_unloading.load()) {
            Wh_Log(L"UI freeze detected (launcher=%d settings=%d), auto-restarting Halo Launcher",
                   uiMissed, setMissed);
            RemoveTray();
            RelaunchSelf(kExitHang);
            TerminateProcess(GetCurrentProcess(), kExitHang);
        }
    }
    return 0;
}

void StartWatchdog() {
    if (g_watchdogThread) return;
    g_watchdogStop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (g_watchdogStop)
        g_watchdogThread = CreateThread(nullptr, 0, HaloWatchdogThreadProc, nullptr, 0, nullptr);
}

void StopWatchdog() {
    if (g_watchdogStop) SetEvent(g_watchdogStop);
    if (g_watchdogThread) {
        WaitForSingleObject(g_watchdogThread, 3000);
        CloseHandle(g_watchdogThread);
        g_watchdogThread = nullptr;
    }
    if (g_watchdogStop) {
        CloseHandle(g_watchdogStop);
        g_watchdogStop = nullptr;
    }
}

// Runs when the mod loads, before Windhawk's one-copy check: a restarted copy waits here
// (at most 20 s) for the copy that started it to end.
struct WaitForOldCopy {
    WaitForOldCopy() {
        const wchar_t* cmd = GetCommandLineW();
        const wchar_t* a = wcsstr(cmd, L" -halo-after ");
        if (a) {
            DWORD pid = (DWORD)_wtoi(a + 13);
            if (HANDLE h = pid ? OpenProcess(SYNCHRONIZE, FALSE, pid) : nullptr) {
                WaitForSingleObject(h, 20000);
                CloseHandle(h);
            }
            const wchar_t* d = wcsstr(cmd, L" -halo-delay ");
            if (d) {
                int delayMs = std::clamp(_wtoi(d + 13), 0, 10000);
                if (delayMs > 0) Sleep((DWORD)delayMs);
            }
            return;
        }
        // Windhawk starts the new copy as soon as an update or a turn on/off unloads the old
        // one, and its tool code gives up after about 300 ms if the old copy still holds the
        // one-copy lock. Halo takes longer than that to stop its search engine, so the new
        // copy ended at once and nothing ran until the next sign-in (0.5.4, 20 Nov). This
        // copy waits (at most 20 s) for the old one's lock to go first.
        if (!wcsstr(cmd, L"-windhawk-tool-mod \"" WH_MOD_ID L"\"")) return;
        for (int i = 0; i < 200; i++) {
            HANDLE m = OpenMutexW(SYNCHRONIZE, FALSE, L"windhawk-tool-mod_" WH_MOD_ID);
            if (!m) return;
            CloseHandle(m);
            Sleep(100);
        }
    }
};
WaitForOldCopy g_waitForOldCopy;

DWORD WINAPI ThreadProc(void*) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
    D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, g.d2d.GetAddressOf());
    DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory), (IUnknown**)g.dwrite.GetAddressOf());
    CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&g.wic));

    HINSTANCE inst = GetModuleHandleW(nullptr);
    LoadSettings();
    // Halo's own app identity. This helper process runs only this mod, so its windows and the
    // engine's notifications are named Halo Launcher instead of after Windhawk's helper.
    SetCurrentProcessExplicitAppUserModelID(L"DavidHiFi.HaloLauncher");
    g_toggleMsg = RegisterWindowMessageW(L"HaloLauncher.Toggle");
    g_recoveryTestMsg = RegisterWindowMessageW(L"HaloLauncher.TestRecovery");
    g_taskbarCreated = RegisterWindowMessageW(L"TaskbarCreated");
    g_launchpadKeysMsg = RegisterWindowMessageW(L"SeamlessLaunchpad.KeysChanged");
    EnableDarkMenus();

    WNDCLASSW mc{};
    mc.lpfnWndProc = MsgWndProc;
    mc.hInstance = inst;
    mc.lpszClassName = kMsgClass;
    RegisterClassW(&mc);
    WNDCLASSW wc{};
    wc.lpfnWndProc = LauncherProc;
    wc.hInstance = inst;
    wc.style = CS_DBLCLKS;
    wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
    wc.lpszClassName = kWndClass;
    RegisterClassW(&wc);

    // A hidden top-level window, so other mods can find Halo by class and ask it to open.
    g.msgWnd = CreateWindowExW(WS_EX_TOOLWINDOW, kMsgClass, L"Halo Launcher", WS_POPUP, 0, 0, 0, 0, nullptr,
                               nullptr, inst, nullptr);
    if (g.msgWnd) ChangeWindowMessageFilterEx(g.msgWnd, g_launchpadKeysMsg, MSGFLT_ALLOW, nullptr);
    // One plain frameless window, built the way Flow Launcher's is: not a popup, so the
    // borders mod rings it exactly as it ringed Flow, and glass all over, so Windows
    // rounds and shadows it.
    g.wnd = CreateWindowExW(WS_EX_TOOLWINDOW | WS_EX_TOPMOST, kWndClass, L"Halo Launcher", WS_OVERLAPPED, 0, 0, 400,
                            60, nullptr, nullptr, inst, nullptr);
    SetWindowLongPtrW(g.wnd, GWL_STYLE, WS_CLIPSIBLINGS);
    SetWindowPos(g.wnd, nullptr, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
    ApplyBackdrop();
    RegisterKeys();
    UpdateTray(true);

    StartEngine();
    StartWatchdog();
    // Boot arms the sleep gate too: a minute after start, still hidden, the caches go
    // and the host (engine included) has its memory paged out until it is next shown.
    SetTimer(g.wnd, kTimerTrim, 60000, nullptr);
    SetEvent(g_ready);

    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    StopWatchdog();
    HideLauncher();
    RestoreTaskbarOrder();
    RemoveTray();
    if (g_trayIcon) DestroyIcon(g_trayIcon);
    g_trayIcon = nullptr;
    UnregisterKeys();
    StopHook();
    StopEngine();
    // Lines still queued for the window are freed here.
    while (PeekMessageW(&msg, nullptr, WM_APP_LINES, WM_APP_LINES, PM_REMOVE))
        delete (std::vector<std::string>*)msg.lParam;
    if (g.wnd) DestroyWindow(g.wnd);
    g.wnd = g.msgWnd = nullptr;
    ResetFormats();
    ResetTarget();
    FreeSurface(g.surface);
    FreeSurface(g.faded);
    g.wic.Reset();
    g.dwrite.Reset();
    g.d2d.Reset();
    UnregisterClassW(kWndClass, inst);
    UnregisterClassW(kMsgClass, inst);
    CoUninitialize();
    // The engine ended without Windhawk unloading the mod (a restart, or it failed): end the
    // whole process so the launcher in windhawk.exe starts a clean one.
    int code = g_engine.exitCode;
    if (code && !g_unloading) {
        Wh_Log(L"Ending the process with %d so it starts fresh", code);
        RelaunchSelf(code);
        ExitProcess(code);
    }
    return 0;
}

}  // namespace

// ---------------------------------------------------------------- for the settings window

namespace halobridge {
bool Ready() {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    return g_bridge.ready;
}
std::wstring Setting(const std::wstring& name, bool* found) {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    auto it = g_bridge.set.find(name);
    *found = it != g_bridge.set.end();
    return *found ? it->second : std::wstring();
}
std::vector<HaloBridgePlugin> Plugins() {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    return g_bridge.plugins;
}
bool Panel(const std::wstring& id, HaloBridgePanel* out) {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    auto it = g_bridge.panels.find(id);
    if (it == g_bridge.panels.end()) return false;
    *out = it->second;
    return true;
}
void DropPanel(const std::wstring& id) {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    g_bridge.panels.erase(id);
}
std::wstring TakeError() {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    std::wstring e;
    e.swap(g_bridge.error);
    return e;
}
bool SendLine(std::initializer_list<std::wstring> fields) { return Send(fields); }
bool SendFields(const std::vector<std::wstring>& fields) {
    std::string line;
    for (size_t i = 0; i < fields.size(); i++) {
        if (i) line += '\t';
        line += Escape(Utf8(fields[i]));
    }
    return PipeSendRaw(line);
}
std::vector<HaloBridgeKey> Keys() {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    return g_bridge.keys;
}
std::vector<HaloBridgeShort> Shorts() {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    return g_bridge.shorts;
}
std::vector<HaloBridgeStore> Store() {
    std::lock_guard<std::mutex> guard(g_bridge.lock);
    return g_bridge.store;
}
}  // namespace halobridge

void HaloRecording(bool on) {
    if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_RECORD, on ? 1 : 0, 0);
}

// Key boxes write keys the way the search engine reads them ("Ctrl + Alt + Space").
// mods are RegisterHotKey's MOD_ flags.
std::wstring Hotkey_Format(UINT mods, UINT vk) {
    std::wstring s;
    auto add = [&](const wchar_t* part) {
        if (!s.empty()) s += L" + ";
        s += part;
    };
    if (mods & MOD_CONTROL) add(L"Ctrl");
    if (mods & MOD_ALT) add(L"Alt");
    if (mods & MOD_SHIFT) add(L"Shift");
    if (mods & MOD_WIN) add(L"Win");
    static const struct { UINT vk; const wchar_t* name; } names[] = {
        {VK_SPACE, L"Space"}, {VK_TAB, L"Tab"}, {VK_RETURN, L"Enter"}, {VK_ESCAPE, L"Escape"},
        {VK_BACK, L"Back"}, {VK_DELETE, L"Delete"}, {VK_INSERT, L"Insert"}, {VK_HOME, L"Home"},
        {VK_END, L"End"}, {VK_PRIOR, L"PageUp"}, {VK_NEXT, L"PageDown"}, {VK_UP, L"Up"},
        {VK_DOWN, L"Down"}, {VK_LEFT, L"Left"}, {VK_RIGHT, L"Right"}, {VK_OEM_3, L"OemTilde"},
        {VK_OEM_PLUS, L"OemPlus"}, {VK_OEM_MINUS, L"OemMinus"}, {VK_OEM_COMMA, L"OemComma"},
        {VK_OEM_PERIOD, L"OemPeriod"}, {VK_OEM_2, L"OemQuestion"}, {VK_OEM_1, L"OemSemicolon"},
        {VK_OEM_4, L"OemOpenBrackets"}, {VK_OEM_5, L"OemPipe"}, {VK_OEM_6, L"OemCloseBrackets"},
        {VK_OEM_7, L"OemQuotes"}, {VK_OEM_102, L"OemBackslash"}, {VK_CAPITAL, L"CapsLock"},
        {VK_SNAPSHOT, L"PrintScreen"}, {VK_PAUSE, L"Pause"}, {VK_APPS, L"Apps"},
        {VK_MULTIPLY, L"Multiply"}, {VK_ADD, L"Add"}, {VK_SUBTRACT, L"Subtract"},
        {VK_DIVIDE, L"Divide"}, {VK_DECIMAL, L"Decimal"}, {VK_LWIN, L"LWin"}, {VK_RWIN, L"RWin"},
    };
    if (!vk) return s;
    wchar_t buf[16] = L"";
    const wchar_t* key = nullptr;
    for (auto& n : names)
        if (n.vk == vk) key = n.name;
    if (!key) {
        if (vk >= 'A' && vk <= 'Z') swprintf_s(buf, L"%c", (wchar_t)vk);
        else if (vk >= '0' && vk <= '9') swprintf_s(buf, L"D%c", (wchar_t)vk);
        else if (vk >= VK_F1 && vk <= VK_F24) swprintf_s(buf, L"F%u", vk - VK_F1 + 1);
        else if (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9) swprintf_s(buf, L"NumPad%u", vk - VK_NUMPAD0);
        else swprintf_s(buf, L"0x%02X", vk);
        key = buf;
    }
    add(key);
    return s;
}

// Halo's mark in crust: the settings window's rail tile, About card and window icon.
void HaloGlyph(ID2D1RenderTarget* rt, D2D1_RECT_F r, float alpha, ID2D1Brush* fill) {
    if (!rt) return;
    float s = std::min(r.right - r.left, r.bottom - r.top);
    float x = (r.left + r.right - s) / 2, y = (r.top + r.bottom - s) / 2;
    HaloMark m = fill ? HaloMark(x - s * 0.2f, y - s * 0.2f, s * 1.4f) : HaloMark(x, y, s);
    ComPtr<ID2D1Brush> ink;
    if (fill) {
        ink = fill;
    } else {
        ComPtr<ID2D1SolidColorBrush> solid;
        if (FAILED(rt->CreateSolidColorBrush(D2D1::ColorF(0x11111B, alpha), &solid))) return;
        ink = solid;
    }
    ComPtr<ID2D1Factory> factory;
    rt->GetFactory(&factory);
    ComPtr<ID2D1StrokeStyle> round;
    if (factory)
        factory->CreateStrokeStyle(D2D1::StrokeStyleProperties(D2D1_CAP_STYLE_ROUND, D2D1_CAP_STYLE_ROUND,
                                                               D2D1_CAP_STYLE_ROUND),
                                   nullptr, 0, &round);
    rt->DrawEllipse(D2D1::Ellipse(D2D1::Point2F(m.lx, m.ly), m.lr, m.lr), ink.Get(), m.ring);
    rt->DrawLine(D2D1::Point2F(m.hx0, m.hy0), D2D1::Point2F(m.hx1, m.hy1), ink.Get(), m.hw, round.Get());
    rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(m.lx, m.ly), m.dot, m.dot), ink.Get());
}

// ---------------------------------------------------------------------------------------------
// Menu room: shared by Seamless Flyouts and the tool mods' menu look.
// - Every popup menu window in this process is caught as it is created, title bar (system)
//   menus included, which never pass through TrackPopupMenu.
// - Menus that Windows draws get 2 px more frame on every side, so the hover has the same room
//   from the border as in Explorer's own desktop menu (4 px at the sides, 6 px top and bottom).
//   Menus with owner-drawn rows (Explorer) already have it and are left alone.
// - A submenu opens touching its parent, and while the pointer heads for an open submenu the
//   parent ignores it, so rows crossed on the way don't swap the submenu (released after a
//   short rest, so stopping on a row still opens that row).
// - A menu too tall for its monitor gets shorter rows while it is open, so the last item
//   shows without scroll arrows. Windows reads row spacing once per process, so the spacing is
//   reloaded (FlushMenuThemes) when such a menu opens and again when the menu closes.
// ---------------------------------------------------------------------------------------------
#include <algorithm>
#include <atomic>
#include <mutex>
#include <vector>
#include <commctrl.h>

namespace SeamlessMenuRoom {

constexpr UINT_PTR kRoomId = 0x6D55;
constexpr INT kRowMargin = 6;                  // row top and bottom margin of the menu look
constexpr INT kMinRowMargin = 2;
static const WCHAR* const kPadProp = L"SeamlessMenuRoomPad";
static const WCHAR* const kSizeProp = L"SeamlessMenuRoomSize";
static const WCHAR* const kSeqProp = L"SeamlessMenuRoomSeq";   // creation order of menu windows
constexpr UINT kAimHoldMs = 250;               // how long the pointer may rest before a held move counts

static std::atomic<INT> g_rowMargin{kRowMargin};
static HWINEVENTHOOK g_createHook = nullptr, g_menuHook = nullptr;
static VOID (*g_onCreate)(HWND) = nullptr;
using Flush_t = VOID(WINAPI*)();
static Flush_t g_flush = nullptr;
static thread_local HHOOK t_loopHook = nullptr;
static thread_local INT t_trackDepth = 0;
static thread_local BOOL t_menuMode = FALSE;
static std::atomic<ULONG> g_seq{0};
static thread_local HHOOK t_aimHook = nullptr;
static thread_local POINT t_apex = {LONG_MIN, LONG_MIN};
static thread_local MSG t_held = {};
static thread_local UINT_PTR t_aimTimer = 0;
static thread_local DWORD t_holdStart = 0;
constexpr DWORD kAimMaxMs = 700;               // a hold never lasts longer than this

// Row top and bottom margin to report for Menu part 27 / POPUPITEM, property 10000.
static INT RowMargin() { return g_rowMargin.load(); }

static UINT DpiOf(HWND h)
{
    UINT d = h ? GetDpiForWindow(h) : 0;
    if (!d) d = GetDpiForSystem();
    return d ? d : USER_DEFAULT_SCREEN_DPI;
}

static BOOL IsPopupMenuWindow(HWND h)
{
    WCHAR cls[16];
    return h && GetClassNameW(h, cls, ARRAYSIZE(cls)) && wcscmp(cls, L"#32768") == 0;
}

static BOOL HasOwnerDraw(HMENU m)
{
    INT n = GetMenuItemCount(m);
    for (INT i = 0; i < n; i++) {
        MENUITEMINFOW mii = {sizeof(mii), MIIM_FTYPE};
        if (GetMenuItemInfoW(m, i, TRUE, &mii) && (mii.fType & MFT_OWNERDRAW)) return TRUE;
    }
    return FALSE;
}

// The nearest visible menu window of this thread made before (parent) or after (child) h.
struct RelativeFind { HWND self; ULONG_PTR seq; BOOL child; HWND best; ULONG_PTR bestSeq; };
static BOOL CALLBACK FindRelative(HWND h, LPARAM l)
{
    auto* f = reinterpret_cast<RelativeFind*>(l);
    if (h == f->self || !IsWindowVisible(h) || !IsPopupMenuWindow(h)) return TRUE;
    ULONG_PTR s = (ULONG_PTR)GetPropW(h, kSeqProp);
    if (!s) return TRUE;
    BOOL better = f->child ? (s > f->seq && (!f->best || s < f->bestSeq))
                           : (s < f->seq && (!f->best || s > f->bestSeq));
    if (better) { f->best = h; f->bestSeq = s; }
    return TRUE;
}
static HWND RelativeMenu(HWND h, BOOL child)
{
    RelativeFind f = {h, (ULONG_PTR)GetPropW(h, kSeqProp), child, nullptr, 0};
    if (!f.seq) return nullptr;
    EnumThreadWindows(GetCurrentThreadId(), FindRelative, reinterpret_cast<LPARAM>(&f));
    return f.best;
}

// Pull a submenu in so it touches its parent (never pushes it further away or off screen).
static VOID SnapToParent(HWND h, WINDOWPOS* wp)
{
    HWND parent = RelativeMenu(h, FALSE);
    RECT pr;
    if (!parent || !GetWindowRect(parent, &pr)) return;
    INT cx = wp->cx;
    if ((wp->flags & SWP_NOSIZE) || cx <= 0) {
        RECT r;
        if (!GetWindowRect(h, &r)) return;
        cx = r.right - r.left;
    }
    LONG mid = (pr.left + pr.right) / 2;
    if (wp->x >= mid) {
        if (pr.right < wp->x) wp->x = pr.right;
    } else if (wp->x + cx <= mid) {
        if (pr.left - cx > wp->x) wp->x = pr.left - cx;
    }
}

static BOOL InTriangle(POINT p, POINT a, POINT b, POINT c)
{
    auto side = [](POINT o, POINT u, POINT v) {
        return (LONGLONG)(u.x - o.x) * (v.y - o.y) - (LONGLONG)(u.y - o.y) * (v.x - o.x);
    };
    LONGLONG d1 = side(p, a, b), d2 = side(p, b, c), d3 = side(p, c, a);
    BOOL neg = d1 < 0 || d2 < 0 || d3 < 0, pos = d1 > 0 || d2 > 0 || d3 > 0;
    return !(neg && pos);
}

static VOID DropHeld()
{
    if (t_aimTimer) KillTimer(nullptr, t_aimTimer);
    t_aimTimer = 0;
    t_held = {};
}

// The pointer rested: let the last held move through, from where it stopped. The timer has no
// callback (a pending one could outlive the mod's unload); AimProc sees its WM_TIMER.
static VOID AimRelease()
{
    MSG m = t_held;
    DropHeld();
    if (m.hwnd && IsWindow(m.hwnd)) {
        t_apex = m.pt;
        PostMessageW(m.hwnd, m.message, m.wParam, m.lParam);
    }
}

// TRUE: hold this move, the pointer is on its way to the open submenu.
static BOOL HoldForSubmenu(const MSG* m)
{
    POINT p = m->pt;
    HWND under = WindowFromPoint(p);
    HWND sub = nullptr;
    if (under && IsPopupMenuWindow(under) && GetWindowThreadProcessId(under, nullptr) == GetCurrentThreadId())
        sub = RelativeMenu(under, TRUE);
    RECT sr, pr;
    if (!sub || !GetWindowRect(sub, &sr) || !GetWindowRect(under, &pr) || t_apex.x == LONG_MIN ||
        (p.x == t_apex.x && p.y == t_apex.y)) {
        DropHeld();
        t_apex = p;
        return FALSE;
    }
    LONG edge = sr.left >= (pr.left + pr.right) / 2 ? sr.left : sr.right;
    INT slack = MulDiv(6, DpiOf(under), USER_DEFAULT_SCREEN_DPI);
    POINT b = {edge, sr.top - slack}, c = {edge, sr.bottom + slack};
    if (!InTriangle(p, t_apex, b, c)) {
        DropHeld();
        t_apex = p;
        return FALSE;
    }
    if (!t_held.hwnd) t_holdStart = GetTickCount();
    else if (GetTickCount() - t_holdStart > kAimMaxMs) {
        DropHeld();
        t_apex = p;
        return FALSE;
    }
    t_held = *m;
    if (t_aimTimer) KillTimer(nullptr, t_aimTimer);
    t_aimTimer = SetTimer(nullptr, 0, kAimHoldMs, nullptr);
    if (!t_aimTimer) { t_held = {}; t_apex = p; return FALSE; }
    return TRUE;
}

static LRESULT CALLBACK AimProc(INT code, WPARAM w, LPARAM l)
{
    if (code == MSGF_MENU && l) {
        auto* m = reinterpret_cast<MSG*>(l);
        if (m->message == WM_TIMER && !m->hwnd && t_aimTimer && m->wParam == t_aimTimer) {
            AimRelease();
            return TRUE;
        }
        if (m->message == WM_MOUSEMOVE || m->message == WM_NCMOUSEMOVE) {
            if (HoldForSubmenu(m)) return TRUE;
        } else if ((m->message >= WM_LBUTTONDOWN && m->message <= WM_MBUTTONDBLCLK) ||
                   (m->message >= WM_NCLBUTTONDOWN && m->message <= WM_NCMBUTTONDBLCLK) ||
                   m->message == WM_KEYDOWN) {
            DropHeld();
            t_apex = {LONG_MIN, LONG_MIN};
        }
    }
    return CallNextHookEx(nullptr, code, w, l);
}

static LRESULT CALLBACK RoomProc(HWND h, UINT msg, WPARAM w, LPARAM l, UINT_PTR, DWORD_PTR)
{
    if (msg == WM_WINDOWPOSCHANGING && l) {
        auto* wp = reinterpret_cast<WINDOWPOS*>(l);
        // Grow only the size Windows asks for, never a size this proc already produced.
        if (!(wp->flags & SWP_NOSIZE) && wp->cx > 0 && wp->cy > 0 &&
            (DWORD)MAKELONG(wp->cx, wp->cy) != (DWORD)(ULONG_PTR)GetPropW(h, kSizeProp)) {
            HMENU m = (HMENU)SendMessageW(h, MN_GETHMENU, 0, 0);
            INT pad = (m && !HasOwnerDraw(m)) ? MulDiv(2, DpiOf(h), USER_DEFAULT_SCREEN_DPI) : 0;
            SetPropW(h, kPadProp, (HANDLE)(INT_PTR)pad);
            if (pad) {
                wp->cx += 2 * pad;
                wp->cy += 2 * pad;
                if (!(wp->flags & SWP_NOMOVE)) {
                    RECT r = {wp->x, wp->y, wp->x + wp->cx, wp->y + wp->cy};
                    MONITORINFO mi = {sizeof(mi)};
                    if (GetMonitorInfoW(MonitorFromRect(&r, MONITOR_DEFAULTTONEAREST), &mi)) {
                        if (r.right > mi.rcMonitor.right) wp->x = std::max(mi.rcMonitor.left, wp->x - (r.right - mi.rcMonitor.right));
                        if (r.bottom > mi.rcMonitor.bottom) wp->y = std::max(mi.rcMonitor.top, wp->y - (r.bottom - mi.rcMonitor.bottom));
                    }
                }
            }
            SetPropW(h, kSizeProp, (HANDLE)(ULONG_PTR)(DWORD)MAKELONG(wp->cx, wp->cy));
        }
        if (!(wp->flags & SWP_NOMOVE)) SnapToParent(h, wp);
    }
    if (msg == WM_NCDESTROY) {
        RemovePropW(h, kPadProp);
        RemovePropW(h, kSizeProp);
        RemovePropW(h, kSeqProp);
        RemoveWindowSubclass(h, RoomProc, kRoomId);
        return DefSubclassProc(h, msg, w, l);
    }
    LRESULT result = DefSubclassProc(h, msg, w, l);
    if (msg == WM_NCCALCSIZE && l) {
        INT pad = (INT)(INT_PTR)GetPropW(h, kPadProp);
        if (pad > 0) InflateRect(reinterpret_cast<RECT*>(l), -pad, -pad);
    }
    return result;
}

static VOID ResetRows()
{
    if (g_rowMargin.exchange(kRowMargin) != kRowMargin && g_flush) g_flush();
}

// Picks the largest row margin (6 down to 2) at which the whole menu fits its monitor.
static VOID FitMenu(HMENU m, HWND owner)
{
    if (!m || !g_flush || HasOwnerDraw(m)) return;
    INT rows = 0, seps = 0, n = GetMenuItemCount(m);
    for (INT i = 0; i < n; i++) {
        MENUITEMINFOW mii = {sizeof(mii), MIIM_FTYPE};
        if (!GetMenuItemInfoW(m, i, TRUE, &mii)) continue;
        (mii.fType & MFT_SEPARATOR) ? seps++ : rows++;
    }
    MONITORINFO mi = {sizeof(mi)};
    if (!rows || !GetMonitorInfoW(MonitorFromWindow(owner, MONITOR_DEFAULTTONEAREST), &mi)) return;
    UINT dpi = DpiOf(owner);
    auto px = [dpi](INT v) { return MulDiv(v, dpi, USER_DEFAULT_SCREEN_DPI); };
    INT avail = mi.rcWork.bottom - mi.rcWork.top - px(8);
    INT pick = kRowMargin;
    for (; pick > kMinRowMargin; pick--) {
        INT cut = px(2 * (kRowMargin - pick));   // rows measure 29 px and separators 17 px at margin 6
        if (rows * (px(29) - cut) + seps * (px(17) - cut) + px(10) <= avail) break;
    }
    if (pick < g_rowMargin.load()) {
        g_rowMargin = pick;
        g_flush();
    }
}

static LRESULT CALLBACK LoopProc(INT code, WPARAM w, LPARAM l)
{
    if (code == HC_ACTION && l) {
        auto* c = reinterpret_cast<CWPSTRUCT*>(l);
        if (c->message == WM_INITMENUPOPUP) FitMenu((HMENU)c->wParam, c->hwnd);
        else if (c->message == WM_EXITMENULOOP) ResetRows();
    }
    return CallNextHookEx(nullptr, code, w, l);
}
// Every live loop hook, so Uninit can remove the ones other threads still hold.
static std::mutex g_hooksLock;
static std::vector<HHOOK> g_hooks;
static VOID SyncLoopHook()
{
    BOOL want = t_trackDepth > 0 || t_menuMode;
    if (want && !t_loopHook) {
        t_loopHook = SetWindowsHookExW(WH_CALLWNDPROC, LoopProc, nullptr, GetCurrentThreadId());
        if (t_loopHook) { std::lock_guard<std::mutex> g(g_hooksLock); g_hooks.push_back(t_loopHook); }
    } else if (!want && t_loopHook) {
        {
            std::lock_guard<std::mutex> g(g_hooksLock);
            auto it = std::find(g_hooks.begin(), g_hooks.end(), t_loopHook);
            if (it != g_hooks.end()) { g_hooks.erase(it); UnhookWindowsHookEx(t_loopHook); }
        }
        t_loopHook = nullptr;
        ResetRows();
    }
    if (want && !t_aimHook) {
        t_apex = {LONG_MIN, LONG_MIN};
        t_aimHook = SetWindowsHookExW(WH_MSGFILTER, AimProc, nullptr, GetCurrentThreadId());
        if (t_aimHook) { std::lock_guard<std::mutex> g(g_hooksLock); g_hooks.push_back(t_aimHook); }
    } else if (!want && t_aimHook) {
        {
            std::lock_guard<std::mutex> g(g_hooksLock);
            auto it = std::find(g_hooks.begin(), g_hooks.end(), t_aimHook);
            if (it != g_hooks.end()) { g_hooks.erase(it); UnhookWindowsHookEx(t_aimHook); }
        }
        t_aimHook = nullptr;
        DropHeld();
    }
}

// Wrap TrackPopupMenu(Ex) with these (menu-bar menus are covered by the menu events).
static VOID BeginTrack() { t_trackDepth++; SyncLoopHook(); }
static VOID EndTrack() { if (t_trackDepth > 0) t_trackDepth--; SyncLoopHook(); }

static VOID CALLBACK OnEvent(HWINEVENTHOOK, DWORD ev, HWND h, LONG obj, LONG child, DWORD, DWORD)
{
    if (ev == EVENT_OBJECT_CREATE) {
        if (obj != OBJID_WINDOW || child != CHILDID_SELF || !IsPopupMenuWindow(h) ||
            GetWindowThreadProcessId(h, nullptr) != GetCurrentThreadId())
            return;
        SetPropW(h, kSeqProp, (HANDLE)(ULONG_PTR)++g_seq);
        if (g_onCreate) g_onCreate(h);
        SetWindowSubclass(h, RoomProc, kRoomId, 0);
    } else if (ev == EVENT_SYSTEM_MENUSTART) {
        t_menuMode = TRUE;
        SyncLoopHook();
    } else if (ev == EVENT_SYSTEM_MENUEND) {
        t_menuMode = FALSE;
        SyncLoopHook();
    }
}

// onCreate (optional) runs for each new popup menu window, on its own thread, after creation.
static VOID Init(VOID (*onCreate)(HWND))
{
    g_onCreate = onCreate;
    HMODULE ux = GetModuleHandleW(L"uxtheme.dll");
    if (!ux) ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    g_flush = ux ? (Flush_t)GetProcAddress(ux, MAKEINTRESOURCEA(136)) : nullptr;
    HMODULE self = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       reinterpret_cast<LPCWSTR>(&OnEvent), &self);
    DWORD pid = GetCurrentProcessId();
    g_createHook = SetWinEventHook(EVENT_OBJECT_CREATE, EVENT_OBJECT_CREATE, self, OnEvent, pid, 0, WINEVENT_INCONTEXT);
    g_menuHook = SetWinEventHook(EVENT_SYSTEM_MENUSTART, EVENT_SYSTEM_MENUEND, self, OnEvent, pid, 0, WINEVENT_INCONTEXT);
}

static VOID Uninit()
{
    for (HWINEVENTHOOK* hk : {&g_createHook, &g_menuHook})
        if (*hk) { UnhookWinEvent(*hk); *hk = nullptr; }
    {
        std::lock_guard<std::mutex> g(g_hooksLock);
        for (HHOOK hk : g_hooks) UnhookWindowsHookEx(hk);
        g_hooks.clear();
    }
    ResetRows();
}

}  // namespace SeamlessMenuRoom
// ---------------------------------------------------------------------------------------------

// ---------------------------------------------------------------------------------------------
// Seamless menu look for this mod's own menus.
// Windhawk runs tool mods in their own process, where Seamless Flyouts cannot reach, so the
// menus this mod shows get the same look here: blurred Catppuccin Mocha body, rounded corners,
// roomy rows, separators that run to the border, the blue to mauve hover pill, and
// submenus that open beside their parent with a small gap. Only this process is touched.
// ---------------------------------------------------------------------------------------------
#include <d2d1.h>
#include <dwmapi.h>
#include <uxtheme.h>
#include <vssym32.h>
#include <commctrl.h>

// ---------------------------------------------------------------------------------------------
// Menu pill: the one hover look for every menu row, the same pill Seamless Clipboard Manager
// draws: a 2 px blue to mauve ring and no fill, radius 8.
// Drawn at the row's real size each time, because a stretched nine-grid can't hold a gradient.
// ---------------------------------------------------------------------------------------------
namespace SeamlessMenuPill {

static BOOL Draw(ID2D1Factory* factory, HDC hdc, const RECT& r, UINT dpi)
{
    INT w = r.right - r.left, h = r.bottom - r.top;
    if (!factory || !hdc || w <= 2 || h <= 2) return FALSE;
    HDC dc = CreateCompatibleDC(hdc);
    if (!dc) return FALSE;
    BITMAPINFO bmi = {};
    bmi.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB};
    VOID* bits = nullptr;
    HBITMAP bmp = CreateDIBSection(dc, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!bmp) { DeleteDC(dc); return FALSE; }
    HGDIOBJ old = SelectObject(dc, bmp);
    auto props = D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_SOFTWARE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED), 0, 0,
        D2D1_RENDER_TARGET_USAGE_GDI_COMPATIBLE, D2D1_FEATURE_LEVEL_DEFAULT);
    ID2D1DCRenderTarget* rt = nullptr;
    RECT rc = {0, 0, w, h};
    BOOL ok = FALSE;
    if (SUCCEEDED(factory->CreateDCRenderTarget(&props, &rt)) && SUCCEEDED(rt->BindDC(dc, &rc))) {
        FLOAT s = (dpi ? dpi : USER_DEFAULT_SCREEN_DPI) / (FLOAT)USER_DEFAULT_SCREEN_DPI;
        FLOAT ringW = std::max(2.f, std::round(2.f * s));
        FLOAT rad = std::min(12.f * s, std::min((FLOAT)w, (FLOAT)h) / 2.f);
        D2D1_ROUNDED_RECT rr = {{ringW / 2, ringW / 2, w - ringW / 2, h - ringW / 2}, rad, rad};
        auto gradient = [&](FLOAT a) {
            ID2D1LinearGradientBrush* brush = nullptr;
            ID2D1GradientStopCollection* stops = nullptr;
            D2D1_GRADIENT_STOP st[2] = {{0.f, {137 / 255.f, 180 / 255.f, 250 / 255.f, a}},
                                        {1.f, {203 / 255.f, 166 / 255.f, 247 / 255.f, a}}};
            if (SUCCEEDED(rt->CreateGradientStopCollection(st, 2, &stops)))
                rt->CreateLinearGradientBrush(D2D1::LinearGradientBrushProperties({0, 0}, {(FLOAT)w, (FLOAT)h}),
                                              stops, &brush);
            if (stops) stops->Release();
            return brush;
        };
        rt->BeginDraw();
        rt->Clear({0, 0, 0, 0});
        ID2D1LinearGradientBrush* ring = gradient(1.f);
        if (ring) rt->DrawRoundedRectangle(&rr, ring, ringW);
        ok = SUCCEEDED(rt->EndDraw()) && ring;
        if (ring) ring->Release();
    }
    if (rt) rt->Release();
    if (ok) {
        BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        ok = GdiAlphaBlend(hdc, r.left, r.top, w, h, dc, 0, 0, w, h, bf);
    }
    SelectObject(dc, old);
    DeleteObject(bmp);
    DeleteDC(dc);
    return ok;
}

}  // namespace SeamlessMenuPill

namespace SeamlessMenuSkin {

constexpr COLORREF kMenuTint = 0xA01B1111;        // Seamless Flyouts "MenuBlur" A011111B
constexpr UINT_PTR kSubclassId = 0x6D54;
constexpr UINT kAccentAcrylic = 4, kWcaAccentPolicy = 19;

struct AccentPolicy { DWORD state, flags, color, animation; };
struct CompositionData { DWORD attrib; PVOID data; SIZE_T size; };
using SetWca_t = BOOL(WINAPI*)(HWND, CompositionData*);
using GetThemeClass_t = HRESULT(WINAPI*)(HTHEME, LPWSTR, INT);

static ID2D1Factory* g_factory = nullptr;
static HDC g_hoverDC = nullptr, g_sepDC = nullptr;
static UINT g_edgesMsg = 0;

static decltype(&DrawThemeBackground) DrawThemeBackground_orig = nullptr;
static decltype(&DrawThemeBackgroundEx) DrawThemeBackgroundEx_orig = nullptr;
static decltype(&GetThemeColor) GetThemeColor_orig = nullptr;
static decltype(&GetThemeMargins) GetThemeMargins_orig = nullptr;
static decltype(&GetThemeFont) GetThemeFont_orig = nullptr;
static decltype(&DwmSetWindowAttribute) DwmSetWindowAttribute_orig = nullptr;
static decltype(&TrackPopupMenu) TrackPopupMenu_orig = nullptr;
static decltype(&TrackPopupMenuEx) TrackPopupMenuEx_orig = nullptr;

static UINT Dpi() { UINT d = GetDpiForSystem(); return d ? d : USER_DEFAULT_SCREEN_DPI; }

static BOOL IsMenuWindow(HWND hWnd)
{
    WCHAR cls[16];
    return hWnd && GetClassNameW(hWnd, cls, ARRAYSIZE(cls)) && wcscmp(cls, L"#32768") == 0;
}

static BOOL IsMenuTheme(HTHEME hTheme)
{
    static auto getClass = (GetThemeClass_t)GetProcAddress(GetModuleHandleW(L"uxtheme.dll"), MAKEINTRESOURCEA(74));
    WCHAR buf[64] = {};
    return getClass && SUCCEEDED(getClass(hTheme, buf, ARRAYSIZE(buf))) && wcscmp(buf, L"Menu") == 0;
}

static D2D1_COLOR_F Argb(BYTE a, BYTE r, BYTE g, BYTE b) { return {r / 255.f, g / 255.f, b / 255.f, a / 255.f}; }

// A small premultiplied 32-bit bitmap drawn once with Direct2D and stretched as a nine-grid.
static HDC MakeCache(INT w, INT h, BOOL separator)
{
    if (!g_factory) return nullptr;
    HDC dc = CreateCompatibleDC(nullptr);
    if (!dc) return nullptr;
    BITMAPINFO bmi = {};
    bmi.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB};
    VOID* bits = nullptr;
    HBITMAP bmp = CreateDIBSection(dc, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!bmp) { DeleteDC(dc); return nullptr; }
    SelectObject(dc, bmp);
    auto props = D2D1::RenderTargetProperties(D2D1_RENDER_TARGET_TYPE_SOFTWARE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED), 0, 0,
        D2D1_RENDER_TARGET_USAGE_GDI_COMPATIBLE, D2D1_FEATURE_LEVEL_DEFAULT);
    ID2D1DCRenderTarget* rt = nullptr;
    RECT rc = {0, 0, w, h};
    if (FAILED(g_factory->CreateDCRenderTarget(&props, &rt)) || FAILED(rt->BindDC(dc, &rc))) {
        if (rt) rt->Release();
        DeleteDC(dc); DeleteObject(bmp);
        return nullptr;
    }
    ID2D1SolidColorBrush *a = nullptr, *b = nullptr;
    rt->BeginDraw();
    if (separator) {
        rt->CreateSolidColorBrush(Argb(255, 69, 71, 90), &a);
        if (a) rt->DrawLine({0, h / 2.f}, {(FLOAT)w, h / 2.f}, a);
    } else {
        auto r = D2D1::RoundedRect(D2D1::RectF(0.5f, 0.5f, w - 0.5f, h - 0.5f), 6.f, 6.f);
        rt->CreateSolidColorBrush(Argb(190, 69, 71, 90), &a);
        rt->CreateSolidColorBrush(Argb(255, 137, 180, 250), &b);
        if (a) rt->FillRoundedRectangle(&r, a);
        if (b) rt->DrawRoundedRectangle(&r, b, 1.f);
    }
    HRESULT hr = rt->EndDraw();
    if (a) a->Release();
    if (b) b->Release();
    rt->Release();
    if (FAILED(hr)) { DeleteDC(dc); DeleteObject(bmp); return nullptr; }
    return dc;
}

static VOID Blend(HDC dst, INT x, INT y, INT w, INT h, HDC src, INT sx, INT sy, INT sw, INT sh)
{
    if (w <= 0 || h <= 0 || sw <= 0 || sh <= 0) return;
    BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
    GdiAlphaBlend(dst, x, y, w, h, src, sx, sy, sw, sh, bf);
}

static VOID NineGrid(HDC hdc, HDC src, const RECT* d, INT l, INT t, INT r, INT b)
{
    BITMAP bm = {};
    GetObject(GetCurrentObject(src, OBJ_BITMAP), sizeof(bm), &bm);
    INT sw = bm.bmWidth, sh = bm.bmHeight, dw = d->right - d->left, dh = d->bottom - d->top;
    l = std::min(l, dw); r = std::min(r, dw - l); t = std::min(t, dh); b = std::min(b, dh - t);
    if (l + r >= sw || t + b >= sh) { Blend(hdc, d->left, d->top, dw, dh, src, 0, 0, sw, sh); return; }
    INT cw = dw - l - r, ch = dh - t - b, scw = sw - l - r, sch = sh - t - b;
    Blend(hdc, d->left + l, d->top + t, cw, ch, src, l, t, scw, sch);
    Blend(hdc, d->left, d->top, l, t, src, 0, 0, l, t);
    Blend(hdc, d->left + l, d->top, cw, t, src, l, 0, scw, t);
    Blend(hdc, d->right - r, d->top, r, t, src, sw - r, 0, r, t);
    Blend(hdc, d->left, d->top + t, l, ch, src, 0, t, l, sch);
    Blend(hdc, d->right - r, d->top + t, r, ch, src, sw - r, t, r, sch);
    Blend(hdc, d->left, d->bottom - b, l, b, src, 0, sh - b, l, b);
    Blend(hdc, d->left + l, d->bottom - b, cw, b, src, l, sh - b, scw, b);
    Blend(hdc, d->right - r, d->bottom - b, r, b, src, sw - r, sh - b, r, b);
}

static VOID ApplyEffects(HWND hWnd)
{
    static auto setWca = (SetWca_t)GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
    BOOL dark = TRUE;
    DwmSetWindowAttribute(hWnd, DWMWA_USE_IMMERSIVE_DARK_MODE, &dark, sizeof(dark));
    DWM_BLURBEHIND bb = {DWM_BB_ENABLE | DWM_BB_BLURREGION | DWM_BB_TRANSITIONONMAXIMIZED, TRUE, CreateRectRgn(0, 0, -1, -1), TRUE};
    DwmEnableBlurBehindWindow(hWnd, &bb);
    DeleteObject(bb.hRgnBlur);
    AccentPolicy ap = {kAccentAcrylic, 0, kMenuTint, 0};
    CompositionData data = {kWcaAccentPolicy, &ap, sizeof(ap)};
    if (setWca) setWca(hWnd, &data);
    UINT corner = DWMWCP_ROUND;
    DwmSetWindowAttribute(hWnd, DWMWA_WINDOW_CORNER_PREFERENCE, &corner, sizeof(corner));
}

// Separator lines stop at the client edge; copy each one across the thin menu frame so it
// meets the border.
static BOOL IsSeparatorPixel(COLORREF c)
{
    return abs(GetRValue(c) - 69) <= 8 && abs(GetGValue(c) - 71) <= 8 && abs(GetBValue(c) - 90) <= 8;
}
static VOID PaintSeparatorEdges(HWND hWnd)
{
    if (!g_sepDC || !IsWindowVisible(hWnd)) return;
    HMENU hMenu = (HMENU)SendMessageW(hWnd, MN_GETHMENU, 0, 0);
    if (!hMenu) return;
    RECT wr, cr;
    GetWindowRect(hWnd, &wr);
    GetClientRect(hWnd, &cr);
    POINT org = {0, 0};
    ClientToScreen(hWnd, &org);
    INT cl = org.x - wr.left, cw = cr.right, winW = wr.right - wr.left;
    if (cl <= 0 || cw <= 0) return;
    HDC wdc = GetWindowDC(hWnd);
    if (!wdc) return;
    INT count = GetMenuItemCount(hMenu);
    for (INT i = 0; i < count; i++) {
        MENUITEMINFOW mii = {sizeof(mii), MIIM_FTYPE};
        if (!GetMenuItemInfoW(hMenu, i, TRUE, &mii) || !(mii.fType & MFT_SEPARATOR)) continue;
        RECT ir;
        if (!GetMenuItemRect(hWnd, hMenu, i, &ir)) continue;
        for (INT y = ir.top - wr.top; y < ir.bottom - wr.top; y++) {
            if (!IsSeparatorPixel(GetPixel(wdc, cl, y)) || !IsSeparatorPixel(GetPixel(wdc, cl + cw - 1, y))) continue;
            RECT left = {0, y - 2, cl, y + 3}, right = {cl + cw, y - 2, winW, y + 3};
            NineGrid(wdc, g_sepDC, &left, 0, 5, 0, 0);
            NineGrid(wdc, g_sepDC, &right, 0, 5, 0, 0);
        }
    }
    ReleaseDC(hWnd, wdc);
}

struct ParentSearch { HWND self; RECT r; HWND parent; RECT pr; BOOL right; };
static BOOL CALLBACK FindParent(HWND hWnd, LPARAM lParam)
{
    auto* f = reinterpret_cast<ParentSearch*>(lParam);
    if (hWnd == f->self || !IsWindowVisible(hWnd) || !IsMenuWindow(hWnd)) return TRUE;
    RECT p;
    GetWindowRect(hWnd, &p);
    if (f->r.top >= p.bottom || f->r.bottom <= p.top) return TRUE;
    BOOL right = f->r.left > p.left && f->r.left < p.right + 2 && f->r.right > p.right;
    BOOL left = f->r.right < p.right && f->r.right > p.left - 2 && f->r.left < p.left;
    if (!right && !left) return TRUE;
    f->parent = hWnd; f->pr = p; f->right = right;
    return FALSE;
}
// Submenus open over the parent's edge; move them beside it with an 8 px gap.
static VOID PlaceSubmenu(HWND hWnd, WINDOWPOS* wp)
{
    RECT cur;
    GetWindowRect(hWnd, &cur);
    INT w = (wp->flags & SWP_NOSIZE) ? cur.right - cur.left : wp->cx;
    INT h = (wp->flags & SWP_NOSIZE) ? cur.bottom - cur.top : wp->cy;
    if (w <= 0 || h <= 0) return;
    ParentSearch f = {hWnd, {wp->x, wp->y, wp->x + w, wp->y + h}, nullptr, {}, FALSE};
    EnumThreadWindows(GetCurrentThreadId(), FindParent, reinterpret_cast<LPARAM>(&f));
    if (!f.parent) return;
    UINT dpi = GetDpiForWindow(hWnd);
    INT gap = MulDiv(8, dpi ? dpi : Dpi(), USER_DEFAULT_SCREEN_DPI);
    MONITORINFO mi = {sizeof(mi)};
    if (!GetMonitorInfoW(MonitorFromRect(&f.pr, MONITOR_DEFAULTTONEAREST), &mi)) return;
    INT toRight = f.pr.right + gap, toLeft = f.pr.left - gap - w;
    if (f.right)
        wp->x = (toRight + w <= mi.rcWork.right) ? toRight : (toLeft >= mi.rcWork.left ? toLeft : wp->x);
    else
        wp->x = (toLeft >= mi.rcWork.left) ? toLeft : (toRight + w <= mi.rcWork.right ? toRight : wp->x);
}

static const WCHAR* const kEffectsProp = L"SeamlessMenuSkinEffects";
static const WCHAR* const kEdgesProp = L"SeamlessMenuSkinEdgesPending";

static VOID ApplyEffectsOnce(HWND hWnd)
{
    if (GetPropW(hWnd, kEffectsProp)) return;
    SetPropW(hWnd, kEffectsProp, (HANDLE)1);
    ApplyEffects(hWnd);
}

static VOID PostEdgesOnce(HWND hWnd)
{
    if (!g_edgesMsg || GetPropW(hWnd, kEdgesProp)) return;
    SetPropW(hWnd, kEdgesProp, (HANDLE)1);
    if (!PostMessageW(hWnd, g_edgesMsg, 0, 0)) RemovePropW(hWnd, kEdgesProp);
}

static LRESULT CALLBACK MenuProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam, UINT_PTR, DWORD_PTR)
{
    if (msg == g_edgesMsg && g_edgesMsg) {
        RemovePropW(hWnd, kEdgesProp);
        PaintSeparatorEdges(hWnd);
        return 0;
    }
    if (msg == WM_TIMER && wParam == kSubclassId) {
        KillTimer(hWnd, kSubclassId);
        PaintSeparatorEdges(hWnd);
        return 0;
    }
    if (msg == WM_NCDESTROY) {
        KillTimer(hWnd, kSubclassId);
        RemovePropW(hWnd, kEffectsProp);
        RemovePropW(hWnd, kEdgesProp);
        RemoveWindowSubclass(hWnd, MenuProc, kSubclassId);
        return DefSubclassProc(hWnd, msg, wParam, lParam);
    }
    if (msg == WM_WINDOWPOSCHANGING && lParam && !(reinterpret_cast<WINDOWPOS*>(lParam)->flags & SWP_NOMOVE))
        PlaceSubmenu(hWnd, reinterpret_cast<WINDOWPOS*>(lParam));
    LRESULT result = DefSubclassProc(hWnd, msg, wParam, lParam);
    if (msg == WM_CREATE)
        ApplyEffectsOnce(hWnd);
    if (msg == WM_NCPAINT || msg == WM_PAINT)
        PostEdgesOnce(hWnd);
    if (msg == WM_WINDOWPOSCHANGED && lParam && (reinterpret_cast<WINDOWPOS*>(lParam)->flags & SWP_SHOWWINDOW)) {
        ApplyEffectsOnce(hWnd);
        PostEdgesOnce(hWnd);
        SetTimer(hWnd, kSubclassId, 150, nullptr);
    }
    return result;
}

// Every popup menu window of this process, title bar menus included (those never pass
// through TrackPopupMenu, so they used to keep a black, unblurred body).
static VOID OnMenuCreated(HWND hWnd)
{
    // The CBT hook and the create-event hook can both reach this window.
    static const WCHAR* const kSkinProp = L"SeamlessMenuSkinAttached";
    if (GetPropW(hWnd, kSkinProp)) return;
    SetPropW(hWnd, kSkinProp, (HANDLE)1);
    SetWindowSubclass(hWnd, MenuProc, kSubclassId, 0);
    ApplyEffectsOnce(hWnd);
}

// Delivered synchronously on this thread during the menu window's creation, before
// its first paint, so the black body never shows without the acrylic behind it.
static LRESULT CALLBACK MenuCbtProc(INT code, WPARAM w, LPARAM l)
{
    if (code == HCBT_CREATEWND) {
        HWND created = reinterpret_cast<HWND>(w);
        WCHAR cls[16];
        if (GetClassNameW(created, cls, ARRAYSIZE(cls)) &&
            wcscmp(cls, L"#32768") == 0)
            OnMenuCreated(created);
    }
    return CallNextHookEx(nullptr, code, w, l);
}
static HHOOK InstallMenuCbtHook()
{
    return SetWindowsHookExW(WH_CBT, MenuCbtProc, nullptr, GetCurrentThreadId());
}

static BOOL WINAPI TrackPopupMenu_hook(HMENU m, UINT f, INT x, INT y, INT r, HWND h, const RECT* rc)
{
    SeamlessMenuRoom::BeginTrack();
    HHOOK cbt = InstallMenuCbtHook();
    BOOL ret = TrackPopupMenu_orig(m, f, x, y, r, h, rc);
    if (cbt) UnhookWindowsHookEx(cbt);
    SeamlessMenuRoom::EndTrack();
    return ret;
}
static BOOL WINAPI TrackPopupMenuEx_hook(HMENU m, UINT f, INT x, INT y, HWND h, LPTPMPARAMS p)
{
    SeamlessMenuRoom::BeginTrack();
    HHOOK cbt = InstallMenuCbtHook();
    BOOL ret = TrackPopupMenuEx_orig(m, f, x, y, h, p);
    if (cbt) UnhookWindowsHookEx(cbt);
    SeamlessMenuRoom::EndTrack();
    return ret;
}
// Title bar menus are opened by DefWindowProc, never through TrackPopupMenu: wrap the
// messages that open one the same way, so the menu is skinned before its first paint.
static decltype(&DefWindowProcW) SysMenuDefProc_orig = nullptr;
static LRESULT WINAPI SysMenuDefProc_hook(HWND h, UINT msg, WPARAM w, LPARAM l)
{
    UINT sc = (UINT)(w & 0xFFF0);
    bool opens = (msg == WM_SYSCOMMAND && (sc == SC_KEYMENU || sc == SC_MOUSEMENU)) ||
                 msg == WM_CONTEXTMENU || msg == 0x0313 /* WM_POPUPSYSTEMMENU */;
    if (!opens) return SysMenuDefProc_orig(h, msg, w, l);
    SeamlessMenuRoom::BeginTrack();
    HHOOK cbt = InstallMenuCbtHook();
    LRESULT ret = SysMenuDefProc_orig(h, msg, w, l);
    if (cbt) UnhookWindowsHookEx(cbt);
    SeamlessMenuRoom::EndTrack();
    return ret;
}

// Returns TRUE when the menu part was drawn here.
static BOOL PaintMenuPart(HDC hdc, INT part, INT state, LPCRECT pRect, LPCRECT pClip)
{
    if (part == 26) { part = 27; state = 2; }                   // keyboard focus: same hover
    if ((part == 27 || part == MENU_POPUPITEM) && state == 2) {
        // Keep the same gap above and below as at the sides, so the first and last rows'
        // rounded hover stays clear of the menu's own rounded corners.
        RECT rc = *pRect;
        InflateRect(&rc, 0, -MulDiv(2, Dpi(), USER_DEFAULT_SCREEN_DPI));
        return SeamlessMenuPill::Draw(g_factory, hdc, rc, Dpi());
    }
    if (part == MENU_POPUPSEPARATOR) {
        if (!g_sepDC) g_sepDC = MakeCache(1, 5, TRUE);
        if (!g_sepDC) return FALSE;
        RECT rc = *pRect;
        INT reach = MulDiv(64, Dpi(), USER_DEFAULT_SCREEN_DPI);
        rc.left -= reach; rc.right += reach;
        NineGrid(hdc, g_sepDC, &rc, 1, 5, 0, 0);
        return TRUE;
    }
    if (part == MENU_POPUPBACKGROUND || part == MENU_POPUPBORDERS || part == MENU_POPUPGUTTER ||
        part == MENU_POPUPCHECKBACKGROUND || part == 27 || part == MENU_POPUPITEM) {
        RECT rc = *pRect;
        if (pClip) IntersectRect(&rc, pRect, pClip);
        FillRect(hdc, &rc, (HBRUSH)GetStockObject(BLACK_BRUSH));   // clear: the blur shows through
        return TRUE;
    }
    return FALSE;
}

static HRESULT WINAPI DrawThemeBackground_hook(HTHEME t, HDC hdc, INT part, INT state, LPCRECT r, LPCRECT clip)
{
    if (r && IsMenuTheme(t) && PaintMenuPart(hdc, part, state, r, clip)) return S_OK;
    return DrawThemeBackground_orig(t, hdc, part, state, r, clip);
}
static HRESULT WINAPI DrawThemeBackgroundEx_hook(HTHEME t, HDC hdc, INT part, INT state, LPCRECT r, const DTBGOPTS* o)
{
    LPCRECT clip = (o && (o->dwFlags & DTBG_CLIPRECT)) ? &o->rcClip : nullptr;
    if (r && IsMenuTheme(t) && PaintMenuPart(hdc, part, state, r, clip)) return S_OK;
    return DrawThemeBackgroundEx_orig(t, hdc, part, state, r, o);
}
static HRESULT WINAPI GetThemeColor_hook(HTHEME t, INT part, INT state, INT prop, COLORREF* c)
{
    HRESULT hr = GetThemeColor_orig(t, part, state, prop, c);
    if (!c || !IsMenuTheme(t)) return hr;
    if (prop == TMT_TEXTCOLOR && (part == MENU_POPUPITEM || part == 27) && state != 3 && state != 4) {
        *c = RGB(205, 214, 244);
        return S_OK;
    }
    if (prop == TMT_FILLCOLOR || prop == TMT_FILLCOLORHINT) { *c = RGB(0, 0, 0); return S_OK; }
    return hr;
}
static HRESULT WINAPI GetThemeMargins_hook(HTHEME t, HDC hdc, INT part, INT state, INT prop, LPRECT prc, MARGINS* m)
{
    HRESULT hr = GetThemeMargins_orig(t, hdc, part, state, prop, prc, m);
    if (m && IsMenuTheme(t) && (part == MENU_POPUPITEM || part == 27 || part == 26)) {
        if (prop == TMT_CONTENTMARGINS) *m = {2, 2, 8, 8};
        else if (prop == TMT_SIZINGMARGINS) *m = {10, 10, 10, 10};
        else if (prop == 10000) *m = {0, 0, SeamlessMenuRoom::RowMargin(), SeamlessMenuRoom::RowMargin()};
    }
    return hr;
}
static HRESULT WINAPI GetThemeFont_hook(HTHEME t, HDC hdc, INT part, INT state, INT prop, LOGFONTW* f)
{
    HRESULT hr = GetThemeFont_orig(t, hdc, part, state, prop, f);
    if (SUCCEEDED(hr) && f && prop == TMT_FONT && IsMenuTheme(t) && wcscmp(f->lfFaceName, L"Segoe UI") == 0) {
        wcscpy_s(f->lfFaceName, LF_FACESIZE, L"FiraCode Nerd Font Med");
        f->lfHeight = -MulDiv(14, Dpi(), USER_DEFAULT_SCREEN_DPI);
        f->lfWeight = 500;
        f->lfQuality = CLEARTYPE_QUALITY;
        f->lfPitchAndFamily = DEFAULT_PITCH;
    }
    return hr;
}
static HRESULT WINAPI DwmSetWindowAttribute_hook(HWND h, DWORD attr, LPCVOID v, DWORD cb)
{
    if (attr == DWMWA_WINDOW_CORNER_PREFERENCE && IsMenuWindow(h)) {
        UINT corner = DWMWCP_ROUND;
        return DwmSetWindowAttribute_orig(h, attr, &corner, sizeof(corner));
    }
    return DwmSetWindowAttribute_orig(h, attr, v, cb);
}

template <typename T>
static VOID Hook(HMODULE mod, LPCSTR name, T hook, T* orig)
{
    if (auto p = mod ? GetProcAddress(mod, name) : nullptr)
        Wh_SetFunctionHook((void*)p, (void*)hook, (void**)orig);
}

// Call from the mod's init, before it returns (hooks are applied when init finishes).
static VOID Init()
{
    D2D1CreateFactory(D2D1_FACTORY_TYPE_MULTI_THREADED, __uuidof(ID2D1Factory), nullptr, (void**)&g_factory);
    g_edgesMsg = RegisterWindowMessageW(L"SeamlessFlyouts_MenuSeparatorEdges");
    HMODULE ux = LoadLibraryExW(L"uxtheme.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    HMODULE dwm = LoadLibraryExW(L"dwmapi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    HMODULE u32 = GetModuleHandleW(L"user32.dll");
    // Dark menus in this process (SetPreferredAppMode ForceDark, then FlushMenuThemes).
    using SetMode_t = INT(WINAPI*)(INT);
    using Flush_t = VOID(WINAPI*)();
    if (auto setMode = ux ? (SetMode_t)GetProcAddress(ux, MAKEINTRESOURCEA(135)) : nullptr) setMode(2);
    if (auto flush = ux ? (Flush_t)GetProcAddress(ux, MAKEINTRESOURCEA(136)) : nullptr) flush();
    Hook(ux, "DrawThemeBackground", DrawThemeBackground_hook, &DrawThemeBackground_orig);
    Hook(ux, "DrawThemeBackgroundEx", DrawThemeBackgroundEx_hook, &DrawThemeBackgroundEx_orig);
    Hook(ux, "GetThemeColor", GetThemeColor_hook, &GetThemeColor_orig);
    Hook(ux, "GetThemeMargins", GetThemeMargins_hook, &GetThemeMargins_orig);
    Hook(ux, "GetThemeFont", GetThemeFont_hook, &GetThemeFont_orig);
    Hook(dwm, "DwmSetWindowAttribute", DwmSetWindowAttribute_hook, &DwmSetWindowAttribute_orig);
    Hook(u32, "TrackPopupMenu", TrackPopupMenu_hook, &TrackPopupMenu_orig);
    Hook(u32, "TrackPopupMenuEx", TrackPopupMenuEx_hook, &TrackPopupMenuEx_orig);
    Hook(u32, "DefWindowProcW", SysMenuDefProc_hook, &SysMenuDefProc_orig);
    SeamlessMenuRoom::Init(OnMenuCreated);
}

static VOID Uninit()
{
    SeamlessMenuRoom::Uninit();
    for (HDC* dc : {&g_hoverDC, &g_sepDC})
        if (*dc) {
            HGDIOBJ bmp = GetCurrentObject(*dc, OBJ_BITMAP);
            DeleteDC(*dc);
            DeleteObject(bmp);
            *dc = nullptr;
        }
    if (g_factory) { g_factory->Release(); g_factory = nullptr; }
}

}  // namespace SeamlessMenuSkin

BOOL WhTool_ModInit() {
    Wh_Log(L">");
    g_processStartTick = GetTickCount64();
    g_prevCrashFilter = SetUnhandledExceptionFilter(HaloCrashFilter);
    // The tray menu gets the same look as every other mod's menus.
    SeamlessMenuSkin::Init();
    g_ready = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_thread = CreateThread(nullptr, 0, ThreadProc, nullptr, 0, &g_threadId);
    if (!g_thread) return FALSE;
    WaitForSingleObject(g_ready, 10000);
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    Wh_Log(L">");
    if (g.msgWnd) PostMessageW(g.msgWnd, WM_APP_SETTINGS, 0, 0);
}

void WhTool_ModUninit() {
    Wh_Log(L">");
    g_unloading = true;
    StopWatchdog();
    haloset::CloseSettingsWindow();
    if (g.msgWnd) PostMessageW(g.msgWnd, WM_CLOSE, 0, 0);
    if (g_thread) {
        WaitForSingleObject(g_thread, 12000);
        CloseHandle(g_thread);
    }
    SeamlessMenuSkin::Uninit();
    LPTOP_LEVEL_EXCEPTION_FILTER cur = SetUnhandledExceptionFilter(g_prevCrashFilter);
    if (cur != HaloCrashFilter) SetUnhandledExceptionFilter(cur);
    g_prevCrashFilter = nullptr;
}

// ===========================================================================
// Settings window: the Seamless Launchpad settings GUI, the standard for every
// DavidHiFi mod. Generated by work\2026-11-11-halo-launcher\gen.py.
// ===========================================================================
extern "C" IMAGE_DOS_HEADER __ImageBase;
namespace haloset {
// The settings window, from the tray icon or Ctrl+I in Halo. It shows the same settings as
// Windhawk's page for this mod and saves them through windhawk-cli, so the two
// stay in step. Writing a mod's settings takes admin rights, so the save runs
// the CLI elevated (silently where UAC prompts are off).

constexpr WCHAR kSettingsClass[] = L"WindhawkHaloLauncherSettings";
constexpr UINT WM_APP_SETTINGS_RELOAD = WM_APP + 1, WM_APP_SETTINGS_ACTIVATE = WM_APP + 2;
HANDLE g_settingsThread = nullptr;
std::atomic<HWND> g_settingsWnd;
std::atomic<bool> g_settingsSaving{false};
std::atomic<bool> g_settingsStop;
void Settings_Close();
constexpr int kHaloBuiltPage = 4;    // Halo's own modules.
constexpr int kHaloPluginsPage = 5;  // Engine modules and the store below them.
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
// Plugin names and keys are built at run time; SetField keeps plain pointers, so they live here.
static PCWSTR Pool(const std::wstring& s) {
    [[clang::no_destroy]] static std::deque<std::wstring> pool;
    [[clang::no_destroy]] static std::mutex lock;
    std::lock_guard<std::mutex> guard(lock);
    for (const auto& e : pool)
        if (e == s) return e.c_str();
    pool.push_back(s);
    return pool.back().c_str();
}
static UINT g_recWin = 0;  // A Windows key held while a key box listens; up alone records it.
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
    bool loaded = false; // value holds what was loaded, even when that is empty.
};

// Names, descriptions and option labels match the ==WindhawkModSettings== block word for word.
// Generated by work\2026-11-11-halo-launcher\gen.py from spec.py.
static std::vector<SetField> Set_NeedsConfirm(std::vector<SetField> fields, std::initializer_list<PCWSTR> keys) {
    for (auto& f : fields)
        for (PCWSTR k : keys)
            if (wcscmp(f.key, k) == 0) f.confirm = true;
    return fields;
}

static std::vector<SetField> Set_MakeFields() {
    using K = SetField;
    std::vector<SetField> fields = {
{K::Check, L"flow:IgnoreHotkeysOnFullscreen", L"Ignore the keys in full-screen apps", L"The open key does nothing while a game or video fills the screen.", L"0", {}, 0, 100, 0, L"Opening Halo"},
{K::Choice, L"flow:SearchWindowScreen", L"Screen", L"Which screen Halo opens on.", L"Cursor", {{L"Cursor", L"The screen with the mouse"}, {L"Focus", L"The screen of the app in front"}, {L"Primary", L"The main screen"}}, 0, 100, 0, L"Where it shows"},
{K::Choice, L"flow:SearchWindowAlign", L"Position", L"Where on that screen.", L"Center", {{L"Center", L"Middle"}, {L"CenterTop", L"Top middle"}, {L"LeftTop", L"Top left"}, {L"RightTop", L"Top right"}}, 0, 100, 0, L"Where it shows"},
{K::Check, L"flow:HideWhenDeactivated", L"Close when you click away", L"Halo closes when another window takes the focus.", L"1", {}, 0, 100, 0, L"Where it shows"},
{K::Choice, L"flow:LastQueryMode", L"Last search", L"What the search box holds when Halo opens again.", L"Selected", {{L"Selected", L"Keep it, selected"}, {L"Empty", L"Start empty"}, {L"Preserved", L"Keep it"}, {L"ActionKeywordSelected", L"Keep only the module word, selected"}, {L"ActionKeywordPreserved", L"Keep only the module word"}}, 0, 100, 0, L"Where it shows"},
{K::Check, L"flow:ShowHomePage", L"Home page", L"Shows results before you type anything, from the modules that offer them.", L"0", {}, 0, 100, 0, L"Home page"},
{K::Check, L"flow:ShowHistoryResultsForHomePage", L"Recent picks on the home page", L"Adds what you opened lately to the home page.", L"0", {}, 0, 100, 0, L"Home page"},
{K::Number, L"flow:MaxHistoryResultsToShowForHomePage", L"How many recent picks", L"1 to 20 (Suggested: 5).", L"5", {}, 1, 20, 0, L"Home page"},
{K::Choice, L"flow:QuerySearchPrecision", L"Match strictness", L"How closely a result must match what you typed.", L"Regular", {{L"Regular", L"Normal"}, {L"Low", L"Loose, more results"}, {L"None", L"Anything that matches at all"}}, 0, 100, 1, L"Results"},
{K::Number, L"flow:MaxResultsToShow", L"Rows shown", L"2 to 15 (Suggested: 10). Results past this scroll.", L"10", {}, 2, 15, 1, L"Results"},
{K::Check, L"flow:SearchQueryResultsWithDelay", L"Wait for a pause in typing", L"Searches once you stop typing for a moment, so slow modules are asked less often.", L"0", {}, 0, 100, 1, L"Results"},
{K::Number, L"flow:SearchDelayTime", L"Pause length", L"50 to 1000 milliseconds (Suggested: 150).", L"150", {}, 50, 1000, 1, L"Results"},
{K::Check, L"flow:AlwaysPreview", L"Start with the preview open", L"The preview key still turns it on or off.", L"0", {}, 0, 100, 1, L"Preview"},
{K::Check, L"peekOnSpace", L"Space previews the file", L"Once you move through the results with the arrows or Tab, Space opens the file in Peek. Before that, Space types a space.", L"1", {}, 0, 100, 1, L"Preview"},
{K::Hotkey, L"flow:SelectNextItemHotkey", L"Next result", L"", L"Tab", {}, 0, 100, 2, L"Moving"},
{K::Hotkey, L"flow:SelectNextItemHotkey2", L"Next result, second key", L"", L"", {}, 0, 100, 2, L"Moving"},
{K::Hotkey, L"flow:SelectPrevItemHotkey", L"Previous result", L"", L"Shift + Tab", {}, 0, 100, 2, L"Moving"},
{K::Hotkey, L"flow:SelectPrevItemHotkey2", L"Previous result, second key", L"", L"", {}, 0, 100, 2, L"Moving"},
{K::Hotkey, L"flow:SelectNextPageHotkey", L"Next page", L"", L"PageUp", {}, 0, 100, 2, L"Moving"},
{K::Hotkey, L"flow:SelectPrevPageHotkey", L"Previous page", L"", L"PageDown", {}, 0, 100, 2, L"Moving"},
{K::Hotkey, L"flow:AutoCompleteHotkey", L"Complete the text", L"Fills the search box with the selected result.", L"Ctrl + Tab", {}, 0, 100, 2, L"Actions"},
{K::Hotkey, L"flow:AutoCompleteHotkey2", L"Complete the text, second key", L"", L"", {}, 0, 100, 2, L"Actions"},
{K::Hotkey, L"flow:OpenContextMenuHotkey", L"More actions", L"The list of extra actions for the selected result. Shift + Enter does the same.", L"Ctrl + O", {}, 0, 100, 2, L"Actions"},
{K::Hotkey, L"flow:PreviewHotkey", L"Preview", L"Opens the selected file in Peek, or turns the preview panel on or off.", L"F1", {}, 0, 100, 2, L"Actions"},
{K::Hotkey, L"flow:OpenHistoryHotkey", L"History", L"What you opened lately.", L"Ctrl + H", {}, 0, 100, 2, L"Actions"},
{K::Hotkey, L"flow:CycleHistoryUpHotkey", L"Older search", L"Puts your previous search back in the box.", L"Alt + Up", {}, 0, 100, 2, L"Actions"},
{K::Hotkey, L"flow:CycleHistoryDownHotkey", L"Newer search", L"", L"Alt + Down", {}, 0, 100, 2, L"Actions"},
{K::Hotkey, L"flow:SettingWindowHotkey", L"Settings", L"Opens this window.", L"Ctrl + I", {}, 0, 100, 2, L"Actions"},
{K::Choice, L"flow:OpenResultModifiers", L"Open by number with", L"Hold this and press 1 to 0 to open that row.", L"Alt", {{L"Alt", L"Alt"}, {L"Ctrl", L"Ctrl"}, {L"Ctrl+Alt", L"Ctrl + Alt"}}, 0, 100, 2, L"Open by number"},
{K::Check, L"flow:ShowOpenResultHotkey", L"Show the numbers", L"Each row shows the key that opens it.", L"1", {}, 0, 100, 2, L"Open by number"},
{K::Number, L"backgroundOpacity", L"Glass darkness", L"0 to 100 (Suggested: 40). Higher is darker. 40 matches Explorer.", L"40", {}, 0, 100, 3, L"Window"},
{K::Check, L"blur", L"Blur behind the window", L"Off, the window is solid dark.", L"1", {}, 0, 100, 3, L"Window"},
{K::Number, L"flow:WindowSize", L"Width", L"500 to 1600 (Suggested: 780). You can also drag the side of the search window.", L"780", {}, 500, 1600, 3, L"Window"},
{K::Check, L"flow:KeepMaxResults", L"Lock the size", L"Stops the search window's edges from being dragged.", L"0", {}, 0, 100, 3, L"Window"},
{K::Number, L"flow:WindowHeightSize", L"Search box height", L"30 to 80 (Suggested: 42).", L"42", {}, 30, 80, 3, L"Window"},
{K::Number, L"flow:ItemHeightSize", L"Row height", L"40 to 90 (Suggested: 58).", L"58", {}, 40, 90, 3, L"Window"},
{K::Text, L"fontFamily", L"Font", L"Used for all of Halo's text. If it isn't installed, Halo uses Segoe UI.", L"FiraCode Nerd Font", {}, 0, 100, 3, L"Text"},
{K::Choice, L"fontWeight", L"Font weight", L"How thick the letters are.", L"Medium", {{L"Light", L"Light"}, {L"Normal", L"Regular"}, {L"Medium", L"Medium"}, {L"SemiBold", L"Semi-bold"}, {L"Bold", L"Bold"}}, 0, 100, 3, L"Text"},
{K::Number, L"flow:QueryBoxFontSize", L"Search text size", L"12 to 32 (Suggested: 16).", L"16", {}, 12, 32, 3, L"Text"},
{K::Number, L"flow:ResultItemFontSize", L"Result title size", L"10 to 28 (Suggested: 16).", L"16", {}, 10, 28, 3, L"Text"},
{K::Number, L"flow:ResultSubItemFontSize", L"Result detail size", L"8 to 24 (Suggested: 13).", L"13", {}, 8, 24, 3, L"Text"},
{K::Check, L"flow:UseGlyphIcons", L"Line icons", L"Show simple line icons instead of pictures where a module has one.", L"1", {}, 0, 100, 3, L"Results"},
{K::Check, L"flow:ShowBadges", L"Module badges", L"A small module icon on each result, so you can see where it came from.", L"1", {}, 0, 100, 3, L"Results"},
{K::Check, L"flow:ShowBadgesGlobalOnly", L"Badges only when searching everything", L"Hides them when you type a module's word first.", L"0", {}, 0, 100, 3, L"Results"},
{K::Check, L"flow:UseClock", L"Clock", L"Shows the time in the empty search box.", L"1", {}, 0, 100, 1, L"Clock in the empty box"},
{K::Choice, L"flow:TimeFormat", L"Time format", L"", L"hh:mm tt", {{L"hh:mm tt", L"03:05 PM"}, {L"h:mm tt", L"3:05 PM"}, {L"HH:mm", L"15:05"}, {L"hh:mm", L"03:05"}, {L"tt hh:mm", L"PM 03:05"}, {L"HH:mm:ss", L"15:05:09"}, {L"hh:mm:ss tt", L"03:05:09 PM"}}, 0, 100, 1, L"Clock in the empty box"},
{K::Check, L"flow:UseDate", L"Date", L"Shows the date next to the time.", L"1", {}, 0, 100, 1, L"Clock in the empty box"},
{K::Choice, L"flow:DateFormat", L"Date format", L"", L"MM'/'dd ddd", {{L"MM'/'dd ddd", L"11/14 Sat"}, {L"MM'/'dd dddd", L"11/14 Saturday"}, {L"MM'/'dd", L"11/14"}, {L"dd'/'MM", L"14/11"}, {L"ddd MM'/'dd", L"Sat 11/14"}, {L"ddd dd'/'MM", L"Sat 14/11"}, {L"dddd dd', 'MMMM", L"Saturday 14, November"}, {L"dd', 'MMMM", L"14, November"}, {L"dddd", L"Saturday"}}, 0, 100, 1, L"Clock in the empty box"},
{K::Check, L"flow:ShowPlaceholder", L"Hint text", L"Faint text in the empty search box.", L"0", {}, 0, 100, 1, L"Empty box"},
{K::Text, L"flow:PlaceholderText", L"Hint", L"Leave it empty for \"Type here to search\".", L"", {}, 0, 100, 1, L"Empty box"},
{K::Check, L"greetingEnabled", L"Greeting", L"The empty search box says good morning, afternoon, evening or night, with the name below.", L"1", {}, 0, 100, 1, L"Empty box"},
{K::Text, L"greetingName", L"Name in the greeting", L"Leave it empty to use your Windows account name.", L"", {}, 0, 100, 1, L"Empty box"},
{K::Check, L"caretGradient", L"Gradient typing cursor", L"The search box cursor fades from the top colour to the bottom colour. Off, it is the ordinary Windows cursor.", L"0", {}, 0, 100, 3, L"Typing cursor"},
{K::Color, L"caretTopColor", L"Cursor top colour", L"A colour like #89B4FA (Suggested: #CDD6F4).", L"#CDD6F4", {}, 0, 100, 3, L"Typing cursor"},
{K::Color, L"caretBottomColor", L"Cursor bottom colour", L"A colour like #CBA6F7 (Suggested: #CDD6F4).", L"#CDD6F4", {}, 0, 100, 3, L"Typing cursor"},
{K::Number, L"caretWidth", L"Cursor width", L"1 to 4 pixels (Suggested: 1).", L"1", {}, 1, 4, 3, L"Typing cursor"},
{K::Number, L"caretGap", L"Cursor gap", L"2 to 4 pixels of room between the cursor and the letters or the hint text (Suggested: 3).", L"3", {}, 2, 4, 3, L"Typing cursor"},
{K::Check, L"caretBlink", L"Cursor blink", L"A calm fade in and out. Off, the cursor stays on.", L"1", {}, 0, 100, 3, L"Typing cursor"},
{K::Number, L"caretBlinkMs", L"Cursor blink length", L"400 to 3000 milliseconds for one fade (Suggested: 1150). Longer is slower.", L"1150", {}, 400, 3000, 3, L"Typing cursor"},
{K::Check, L"caretBlinkReduced", L"Blink when Windows reduces motion", L"Windows can ask apps to hold still. Off, the cursor stays on then. On, it still blinks.", L"0", {}, 0, 100, 3, L"Typing cursor"},
{K::Check, L"flow:UseAnimation", L"Open animation", L"", L"1", {}, 0, 100, 3, L"Motion and sound"},
{K::Choice, L"flow:AnimationSpeed", L"Animation speed", L"", L"Medium", {{L"Slow", L"Slow"}, {L"Medium", L"Medium"}, {L"Fast", L"Fast"}, {L"Custom", L"Your own length (below)"}}, 0, 100, 3, L"Motion and sound"},
{K::Number, L"flow:CustomAnimationLength", L"Your own length", L"100 to 1000 milliseconds (Suggested: 360). Used when the speed is \"Your own length\".", L"360", {}, 100, 1000, 3, L"Motion and sound"},
{K::Check, L"flow:UseSound", L"Open sound", L"", L"1", {}, 0, 100, 3, L"Motion and sound"},
{K::Number, L"flow:SoundVolume", L"Search engine sound volume", L"0 to 100 (Suggested: 50). For the search engine's own open sound.", L"50", {}, 0, 100, 3, L"Motion and sound"},
{K::Choice, L"soundSet", L"Sound set", L"The sounds for opening, closing and picking a result. \"Search engine file\" plays the search engine's own sound.", L"Halo", {{L"Halo", L"Halo"}, {L"Glass", L"Glass"}, {L"Pebble", L"Pebble"}, {L"Breeze", L"Breeze"}, {L"Search engine file", L"Search engine file"}}, 0, 100, 3, L"Motion and sound"},
{K::Choice, L"openStyle", L"Open and close motion", L"How Halo moves when it opens and closes.", L"Halo", {{L"Halo", L"Widens out from the middle and settles, with a short glow on the edge"}, {L"Rise", L"Rises a little and fades in"}}, 0, 100, 3, L"Motion and sound"},
{K::Number, L"soundVolume", L"Halo sounds volume", L"0 to 100 (Suggested: 50). For the Halo, Glass, Pebble and Breeze sound sets.", L"50", {}, 0, 100, 3, L"Motion and sound"},
{K::Check, L"settingsGlass", L"Blurred settings window", L"Off gives this window a solid background.", L"1", {}, 0, 100, 3, L"Settings window"},
{K::Check, L"nativeSettingsTitleBar", L"Native Windows title bar", L"Use the normal Windows title bar and buttons on this window.", L"0", {}, 0, 100, 3, L"Settings window"},
{K::Check, L"settingsTrayIcon", L"Tray icon", L"Click it to open these settings. Right-click it to open Halo or restart its search engine. Off, Ctrl + I in Halo still opens this window.", L"1", {}, 0, 100, 3, L"Settings window"}
    };
    // Halo's own modules: the AI agents and the four lists Halo answers itself. Each has
    // its switch, the word that calls it and its own extras.
    {
        struct AgentRow {
            PCWSTR cmdKey, hideKey, name, def;
        };
        const AgentRow agents[] = {
            {L"aiClaudeCommand", L"aiClaudeHidden", L"Claude Code", L"claude"},
            {L"aiCodexCommand", L"aiCodexHidden", L"Codex", L"codex"},
            {L"aiOpencodeCommand", L"aiOpencodeHidden", L"OpenCode", L"opencode"},
            {L"aiAntigravityCommand", L"aiAntigravityHidden", L"Antigravity", L"antigravity"},
            {L"aiGrokCommand", L"aiGrokHidden", L"Grok", L"grok"},
            {L"aiGeminiCommand", L"aiGeminiHidden", L"Gemini CLI", L"gemini"},
        };
        fields.push_back({K::Check, L"aiEnabled", L"On",
                          L"The AI button in the search bar and the ai word. Each agent opens a new Windows Terminal tab in the folder below.",
                          L"1", {}, 0, 100, kHaloBuiltPage, L"AI agents"});
        fields.push_back({K::Text, L"aiKeyword", L"Words that call it",
                          L"Type the word, a space and part of an agent's name.",
                          L"ai", {}, 0, 100, kHaloBuiltPage, L"AI agents"});
        fields.push_back({K::Text, L"aiFolder", L"Folder the agents start in",
                          L"Leave it empty for your user folder.",
                          L"", {}, 0, 100, kHaloBuiltPage, L"AI agents"});
        for (auto& a : agents) {
            fields.push_back({K::Text, Pool(a.cmdKey), Pool(std::wstring(a.name) + L" command"),
                              L"The command typed in the new tab.", Pool(a.def), {}, 0, 100, kHaloBuiltPage,
                              L"AI agents"});
            fields.push_back({K::Check, Pool(a.hideKey), Pool(L"Hide " + std::wstring(a.name)),
                              L"Leaves it out of the AI panel and the results.", L"0", {}, 0, 100, kHaloBuiltPage,
                              L"AI agents"});
        }
        fields.push_back({K::Check, L"projectsEnabled", L"On",
                          L"The p word lists the projects in the folders below, newest first. Enter opens one in a new Windows Terminal tab. Ctrl + Enter opens it in your editor.",
                          L"1", {}, 0, 100, kHaloBuiltPage, L"Recent projects"});
        fields.push_back({K::Text, L"projectsKeyword", L"Words that call it", L"",
                          L"p", {}, 0, 100, kHaloBuiltPage, L"Recent projects"});
        fields.push_back({K::Text, L"projectsFolders", L"Project folders",
                          L"Separate folders with semicolons, like H:\\projects;D:\\code. Leave it empty to look in H:\\ and your source\\repos folder.",
                          L"", {}, 0, 100, kHaloBuiltPage, L"Recent projects"});
        fields.push_back({K::Text, L"projectsEditor", L"Editor command", L"The program Ctrl + Enter opens a project with.",
                          L"code", {}, 0, 100, kHaloBuiltPage, L"Recent projects"});
        fields.push_back({K::Check, L"clipboardEnabled", L"On",
                          L"The c word lists what you copied lately, from Seamless Clipboard Manager. Enter puts a clip back on the clipboard.",
                          L"1", {}, 0, 100, kHaloBuiltPage, L"Clipboard history"});
        fields.push_back({K::Text, L"clipboardKeyword", L"Words that call it", L"",
                          L"c", {}, 0, 100, kHaloBuiltPage, L"Clipboard history"});
        fields.push_back({K::Check, L"chatEnabled", L"On",
                          L"Type the chat word and a question, then press Enter. Halo asks your chat server and shows the reply in the list. Ctrl + Enter clears the conversation.",
                          L"1", {}, 0, 100, kHaloBuiltPage, L"AI chat"});
        fields.push_back({K::Text, L"chatKeyword", L"Words that call it", L"",
                          L"chat", {}, 0, 100, kHaloBuiltPage, L"AI chat"});
        fields.push_back({K::Text, L"chatBaseUrl", L"Chat server address",
                          L"An OpenAI-compatible address. Local servers like Ollama or LM Studio work.",
                          L"http://127.0.0.1:11434/v1", {}, 0, 100, kHaloBuiltPage, L"AI chat"});
        fields.push_back({K::Text, L"chatModel", L"Chat model",
                          L"Leave empty to use llama3.1.",
                          L"", {}, 0, 100, kHaloBuiltPage, L"AI chat"});
        fields.push_back({K::Text, L"chatApiKey", L"Chat server key",
                          L"Sent as a Bearer token when filled in. Leave empty for local servers with no key.",
                          L"", {}, 0, 100, kHaloBuiltPage, L"AI chat"});
        fields.push_back({K::Text, L"chatSystem", L"Chat instructions",
                          L"Sent first, before your questions.",
                          L"You are a helpful assistant. Answer briefly.", {}, 0, 100, kHaloBuiltPage, L"AI chat"});
        fields.push_back({K::Check, L"mediaEnabled", L"On",
                          L"The media word lists play and pause, next track and previous track, for whatever Windows is playing.",
                          L"1", {}, 0, 100, kHaloBuiltPage, L"Media controls"});
        fields.push_back({K::Text, L"mediaKeyword", L"Words that call it", L"",
                          L"media", {}, 0, 100, kHaloBuiltPage, L"Media controls"});
        fields.push_back({K::Check, L"notesEnabled", L"On",
                          L"The n word lists your latest notes. Type the word, a space and some text, then press Enter to add a dated note.",
                          L"1", {}, 0, 100, kHaloBuiltPage, L"Quick notes"});
        fields.push_back({K::Text, L"notesKeyword", L"Words that call it", L"",
                          L"n", {}, 0, 100, kHaloBuiltPage, L"Quick notes"});
        fields.push_back({K::Text, L"notesFile", L"Notes file",
                          L"Leave it empty for Halo Notes.md in Documents.",
                          L"", {}, 0, 100, kHaloBuiltPage, L"Quick notes"});
        fields.push_back({K::Check, L"emojiEnabled", L"On",
                          L"The e word lists emoji. Type the word, a space and part of a name, like smile or heart. Enter copies the emoji.",
                          L"1", {}, 0, 100, kHaloBuiltPage, L"Emoji"});
        fields.push_back({K::Text, L"emojiKeyword", L"Words that call it", L"",
                          L"e", {}, 0, 100, kHaloBuiltPage, L"Emoji"});
    }
    // The Modules page find box: a UI-only field (the halo: prefix keeps it out of every save).
    fields.push_back({K::Text, L"halo:modsearch", L"Find a module",
                      L"Part of a name, author or calling word. The list narrows as you type.",
                      L"", {}, 0, 100, kHaloPluginsPage, L"Find a module"});
    // The Modules page: one group per module the engine loaded.
    for (const auto& p : ::halobridge::Plugins()) {
        PCWSTR name = Pool(p.name.empty() ? p.id : p.name);
        std::wstring about = p.desc;
        if (!p.author.empty() || !p.version.empty()) {
            if (!about.empty() && about.back() != L'.') about += L'.';
            if (!about.empty()) about += L' ';
            about += L"Version " + p.version + (p.author.empty() ? L"" : L", by " + p.author) + L".";
        }
        SetField on{K::Check, Pool(L"plugin:" + p.id + L":on"), L"On", Pool(about), L"1", {}, 0, 100,
                    kHaloPluginsPage, name};
        fields.push_back(on);
        SetField kw{K::Text, Pool(L"plugin:" + p.id + L":kw"), L"Words that call it",
                    L"Several words work. * means every search.",
                    Pool(p.defaultKeywords.empty() ? p.keywords : p.defaultKeywords), {}, 0, 100, kHaloPluginsPage, name};
        fields.push_back(kw);
    }
    // Store modules not added yet: a switch each, off. Turning one on downloads it on save.
    for (const auto& s : ::halobridge::Store()) {
        PCWSTR name = Pool(s.name.empty() ? s.id : s.name);
        fields.push_back({K::Check, Pool(L"store:" + s.id + L":on"), L"Add it", Pool(s.desc), L"0", {}, 0, 100,
                          kHaloPluginsPage, name});
    }
    // Every key Halo listens for, from the engine's one list: a key with no text opens Halo,
    // a key with text opens it with that text typed in. These, and the typed shortcuts, show as
    // lists (Halo_BuildList), so their labels are only read out, never shown as rows.
    const auto keys = ::halobridge::Keys();
    std::vector<SetField> open;
    for (size_t i = 0; i < keys.size(); i++) {
        std::wstring base = L"key:" + std::to_wstring(i) + L":";
        if (keys[i].text.empty()) {
            open.push_back({K::Hotkey, Pool(base + L"key"), L"Key", L"Click, then press a key", L"", {}, 0, 100, 0, L"Keys that open Halo"});
            open.push_back({K::Check, Pool(base + L"on"), L"On", L"", L"1", {}, 0, 100, 0, L"Keys that open Halo"});
            continue;
        }
        fields.push_back({K::Hotkey, Pool(base + L"key"), L"Key", L"Click, then press the keys", L"", {}, 0, 100, 2, L"Shortcut keys"});
        fields.push_back({K::Text, Pool(base + L"text"), L"Types", L"Words it types", L"", {}, 0, 100, 2, L"Shortcut keys"});
        fields.push_back({K::Check, Pool(base + L"on"), L"On", L"", L"1", {}, 0, 100, 2, L"Shortcut keys"});
    }
    fields.insert(fields.begin(), open.begin(), open.end());
    // Typed shortcuts: a word that turns into longer text when it is all you have typed.
    const auto shorts = ::halobridge::Shorts();
    for (size_t i = 0; i < shorts.size(); i++) {
        std::wstring base = L"short:" + std::to_wstring(i) + L":";
        fields.push_back({K::Text, Pool(base + L"key"), L"Shortcut", L"Like gh", L"", {}, 0, 100, 1, L"Shortcuts"});
        fields.push_back({K::Text, Pool(base + L"value"), L"Turns into", L"Like github.com", L"", {}, 0, 100, 1, L"Shortcuts"});
    }    return fields;
}

struct SetPageInfo {
    PCWSTR name, intro;
    WCHAR glyph;
};
static const SetPageInfo kSetPages[] = {
{L"General", L"The keys that open Halo, where it shows, and the home page.", 0xE80F},
{L"Search", L"Finding results, the preview, and what the empty box shows.", 0xE721},
{L"Keys", L"Keys inside the open window, plus shortcut keys that open Halo with words typed.", 0xE765},
{L"Look", L"Window, text, result rows, motion and sound.", 0xE790},
{L"Built in", L"Modules Halo answers itself. Each has its own switch and calling word.", 0xE8F1},
{L"Modules", L"Turn a module on, change the words that call it, or open its own settings. Modules in the store download when you turn them on and save; Halo then restarts.", 0xEA86},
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
constexpr int kSetChipCount = 10;
constexpr UINT32 kSetChips[kSetChipCount] = {mocha::blue,   mocha::sapphire, mocha::teal, mocha::green, mocha::yellow,
                                             mocha::peach,  mocha::red,      mocha::pink, mocha::mauve, mocha::lavender};
constexpr UINT_PTR kSetTimerId = 1;
// Middle-click autoscroll: no movement inside kSetAutoDead, then speed grows with distance.
constexpr float kSetAutoDead = 10, kSetAutoR = 18, kSetAutoGain = 0.14f, kSetAutoMax = 56;
constexpr PCWSTR kSetAutoProp = L"SeamlessOwnAutoscroll";  // Seamless Autoscroll skips this window.
constexpr PCWSTR kSetKofiUrl = L"https://ko-fi.com/DavidHiFi";
constexpr PCWSTR kSetAuthorUrl = L"https://github.com/DavidHiFi";
constexpr PCWSTR kSetDittoUrl = L"https://github.com/Flow-Launcher/Flow.Launcher";
constexpr PCWSTR kSetWoxUrl = L"https://github.com/Wox-launcher/Wox";
constexpr PCWSTR kSetRepoUrl = L"https://github.com/DavidHiFi/davids-windhawk-mods";
constexpr PCWSTR kSetBugUrl =
    L"https://github.com/DavidHiFi/davids-windhawk-mods/issues/new?title=%5BHalo%20Launcher%5D%20";
constexpr PCWSTR kSetTitle = L"Halo Launcher";
// The self-drawn title bar. Everything below it is laid out as before, in "content" DIPs.
static float kSetCapH = 40;
constexpr float kSetCapBtnW = 46, kSetHoverMs = 120;
constexpr float kSetMenuPad = 6, kSetMenuIconW = 22, kSetMenuSepH = 9, kSetMenuOverlap = 3, kSetMenuMinW = 190, kSetMenuMaxW = 640, kSetMenuBorderW = 2;
constexpr UINT kSetMenuSubDelayMs = 200, kSetMenuFadeMs = 90, kSetMenuTimerSub = 0x5E71, kSetMenuTimerFade = 0x5E72, kSetMenuTimerPoll = 0x5E73;
constexpr UINT kSetMenuTimerLevel = 0x5E74;

struct SetItem {
    enum Type { Group, Row, Banner, About, Link, Support, PlugCard, PlugPanel, Seg, ListCard, ListText, ListBtn } type = Row;
    int field = -1;  // Row: index into fields.
    float y = 0, h = 0;
    std::wstring text, sub, url;
    float x = 0, w = 0;   // Halo: an item in a column of the plugin grid (w 0: the full content width).
    std::wstring icon;   // About links: "gh:<owner>", "site:<host>", an image URL or "none"; empty reads url.
    float head = 0;       // Halo: a plugin card's clickable top (it folds the card).
    int aux = -1;         // Halo: a card's "turned on" field; a Seg's view (0 grid, 1 list).
    int card = -1;        // Halo: the card a body item belongs to (a Row with a card is drawn bare).
    std::wstring note;    // Halo: a card's version and author line.
    bool open = false;    // Halo: a grid tile whose open card sits under its row.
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
    // Middle-click autoscroll: the anchor in content DIPs; autoA eases the indicator in and out.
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
    if (!::halobridge::Ready())
        return L"Halo's search engine is starting. Its settings and modules show up here in a few seconds.";
    return std::wstring();
}

// The General and Keys pages warn about a key there (as the window shows it now, saved or not)
// that Seamless Launchpad also opens with: while Launchpad runs, that key opens Launchpad.
// Empty when nothing clashes.
static std::wstring g_launchpadWarnShown;

static std::wstring Halo_LaunchpadKeyText(::Hotkey hk) {
    hk = ::NormalKey(hk);
    std::wstring s;
    if (hk.mods & ::kCtrl) s += L"Ctrl + ";
    if (hk.mods & ::kAlt) s += L"Alt + ";
    if (hk.mods & ::kShift) s += L"Shift + ";
    if (hk.mods & ::kWin) s += L"Windows key + ";
    return s + (hk.vk == VK_LWIN ? std::wstring(L"Windows key") : ::Hotkey_Format(0, hk.vk));
}

static std::wstring Halo_LaunchpadWarning(const SetWindow& w) {
    static ::Hotkey launchpad;
    static ULONGLONG readAt;
    ULONGLONG now = GetTickCount64();
    if (!readAt || now - readAt > 1000) {  // asked on every paint
        launchpad = ::LaunchpadKey(false);
        readAt = now;
    }
    if (!launchpad.valid()) return L"";
    auto field = [&](const std::wstring& key) -> const SetField* {
        for (const SetField& f : w.fields)
            if (key == f.key) return &f;
        return nullptr;
    };
    for (const SetField& f : w.fields) {
        if (f.page != w.page || f.kind != SetField::Hotkey || wcsncmp(f.key, L"key:", 4) != 0) continue;
        std::wstring k = f.key;  // "key:3:key" has the switch "key:3:on"; a new key has none
        const SetField* on = field(k.substr(0, k.size() - 3) + L"on");
        if (on && on->cur == L"0") continue;
        if (!::SameKey(::ParseHotkey(f.cur), launchpad)) continue;
        return L"Seamless Launchpad also uses " + Halo_LaunchpadKeyText(launchpad) +
               L". While both have it, it opens Launchpad, not Halo. Pick another key here, or change "
               L"the Shortcut in Launchpad's settings.";
    }
    return L"";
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

static bool Set_FamilyExists(const std::wstring& name, IDWriteFactory* dw = nullptr) {
    if (!dw) dw = g_setDw.get();
    SetCom<IDWriteFontCollection> sys;
    if (name.empty() || !dw || FAILED(dw->GetSystemFontCollection(sys.put(), FALSE))) return false;
    UINT32 index = 0;
    BOOL exists = FALSE;
    return SUCCEEDED(sys->FindFamilyName(name.c_str(), &index, &exists)) && exists;
}

// The font setting, or its Nerd Font build ("Fira Code" is installed as
// "FiraCode Nerd Font"), or Segoe UI.
static std::wstring Set_ResolveFamily(IDWriteFactory* dw = nullptr) {
    PCWSTR setting = Wh_GetStringSetting(L"fontFamily");
    std::wstring family = setting && *setting ? setting : L"FiraCode Nerd Font";
    Wh_FreeStringSetting(setting);
    return Set_FamilyExists(family, dw) ? family : L"Segoe UI";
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
    // The menu can open before the settings window ever made the shared factories, so it
    // checks the font with its own (0.6.1 crashed here on the first empty-space right-click).
    std::wstring family = Set_ResolveFamily(s.dw.get());
    auto make = [&](float size, DWRITE_TEXT_ALIGNMENT align, SetCom<IDWriteTextFormat>& out, bool icon = false) {
        if (FAILED(s.dw->CreateTextFormat((icon ? L"FiraCode Nerd Font" : family.c_str()), nullptr, icon ? DWRITE_FONT_WEIGHT_NORMAL : WeightOf(g.fontWeight), DWRITE_FONT_STYLE_NORMAL,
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
           make(15, DWRITE_TEXT_ALIGNMENT_CENTER, s.fGlyph, true) && make(12, DWRITE_TEXT_ALIGNMENT_CENTER, s.fGlyphS, true);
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
            rt->DrawText(L"\uEAB6", 1, s.fGlyphS.get(), {slotLeft, r.top, slotRight, r.bottom}, solid(col, 1));  // chevron_right
        } else if (m.checked) {
            rt->DrawText(L"\uEAB2", 1, s.fGlyph.get(), {slotLeft, r.top, slotRight, r.bottom},  // check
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

// std::wstring(L"FiraCode Nerd Font") at 500; emphasis is one step heavier, never past bold.
static void Set_MakeFormats(SetWindow& w) {
    w.family = Set_ResolveFamily();
    w.iconFamily = Set_FamilyExists(L"Segoe Fluent Icons") ? L"Segoe Fluent Icons" : L"Segoe MDL2 Assets";
    int base = (int)WeightOf(g.fontWeight);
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
        if (w.fRailName && Set_TextW(w.fRailName.get(), L"Launcher") <= railW) break;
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

// Owned: values come from Windhawk (mod keys) or from the search engine (keys with ':').
// A field the owner has changed but not saved keeps its value. When the plugin list itself
// changed, the fields are rebuilt, keeping changed values by key.
static void Set_BuildAndClamp(SetWindow& w);
static void Set_SetStatus(SetWindow& w, PCWSTR text, bool error);
// "Ctrl+O" and "Ctrl + O" are the same key to Flow's parser; the window shows the spaced one.
static std::wstring Halo_KeyText(const std::wstring& v) {
    std::wstring out, part;
    auto flush = [&] {
        size_t a = part.find_first_not_of(L' '), b = part.find_last_not_of(L' ');
        if (a == std::wstring::npos) return;
        if (!out.empty()) out += L" + ";
        out += part.substr(a, b - a + 1);
    };
    for (wchar_t c : v) {
        if (c == L'+') {
            flush();
            part.clear();
        } else {
            part += c;
        }
    }
    flush();
    return out;
}

static std::wstring Set_EngineValue(const SetField& f, bool* found) {
    std::wstring key = f.key;
    *found = false;
    if (key.rfind(L"flow:", 0) == 0) {
        std::wstring v = ::halobridge::Setting(key.substr(5), found);
        if (f.kind == SetField::Check) return v == L"True" || v == L"true" || v == L"1" ? L"1" : L"0";
        if (f.kind == SetField::Number) return std::to_wstring((int)std::lround(_wtof(v.c_str())));
        if (f.kind == SetField::Hotkey) return Halo_KeyText(v);
        return v;
    }
    if (key.rfind(L"plugin:", 0) == 0) {
        size_t c = key.rfind(L':');
        std::wstring id = key.substr(7, c - 7), what = key.substr(c + 1);
        for (const auto& p : ::halobridge::Plugins()) {
            if (p.id != id) continue;
            *found = true;
            return what == L"on" ? (p.disabled ? L"0" : L"1") : p.keywords;
        }
    }
    if (key.rfind(L"store:", 0) == 0) {
        *found = true;
        return L"0";
    }
    bool isKey = key.rfind(L"key:", 0) == 0, isShort = key.rfind(L"short:", 0) == 0;
    if (isKey || isShort) {
        size_t a = key.find(L':') + 1, c = key.rfind(L':');
        std::wstring idx = key.substr(a, c - a), what = key.substr(c + 1);
        *found = true;
        if (idx.empty() || !iswdigit(idx[0])) return what == L"on" ? L"1" : L"";  // a blank "add one" slot
        size_t i = (size_t)_wtoi(idx.c_str());
        if (isKey) {
            const auto keys = ::halobridge::Keys();
            if (i >= keys.size()) return L"";
            if (what == L"on") return keys[i].on ? L"1" : L"0";
            return what == L"text" ? keys[i].text : Halo_KeyText(keys[i].key);
        }
        const auto shorts = ::halobridge::Shorts();
        if (i >= shorts.size()) return L"";
        return what == L"key" ? shorts[i].key : shorts[i].value;
    }
    return L"";
}

[[clang::no_destroy]] static std::set<std::wstring> g_haloGone;  // Row bases ("short:3:") removed before a Save.
// A list row added in this window and not saved yet: "short:a2:key" (a letter where the number goes).
static bool Halo_AddedSlot(PCWSTR key) {
    PCWSTR c = wcschr(key, L':');
    return c && c[1] == L'a' && (wcsncmp(key, L"key:", 4) == 0 || wcsncmp(key, L"short:", 6) == 0);
}
// The fields are rebuilt when the set of modules, keys or shortcuts changes.
static std::wstring Set_PluginKey(const std::vector<SetField>& fields) {
    std::wstring s;
    for (const auto& f : fields)
        if ((wcsncmp(f.key, L"plugin:", 7) == 0 || wcsncmp(f.key, L"store:", 6) == 0 || wcsncmp(f.key, L"key:", 4) == 0 ||
             wcsncmp(f.key, L"short:", 6) == 0) &&
            !Halo_AddedSlot(f.key))
            s += f.key, s += L'|';
    return s;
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
    if (w.editing < 0 && w.recording < 0 && w.openSel < 0) {
        std::vector<SetField> fresh = Set_MakeFields();
        if (Set_PluginKey(fresh) != Set_PluginKey(w.fields)) {
            std::map<std::wstring, std::pair<std::wstring, std::wstring>> kept;
            std::vector<SetField> added;  // Halo: rows added and still not saved stay in their lists.
            std::set<std::wstring> addedBases;
            for (const auto& f : w.fields) {
                if (!Halo_AddedSlot(f.key) || f.kind == SetField::Check || Set_FieldValue(f) == f.value) continue;
                std::wstring k = f.key;
                addedBases.insert(k.substr(0, k.rfind(L':') + 1));
            }
            for (const auto& f : w.fields) {
                std::wstring k = f.key;
                if (Halo_AddedSlot(f.key)) {
                    if (addedBases.count(k.substr(0, k.rfind(L':') + 1))) added.push_back(f);
                    continue;
                }
                if (Set_FieldValue(f) != f.value) kept[f.key] = {f.cur, f.value};
            }
            g_haloGone.clear();  // The rows are numbered again; what was removed is saved by now.
            w.fields = std::move(fresh);
            w.fields.insert(w.fields.end(), added.begin(), added.end());
            for (auto& f : w.fields) {
                auto it = kept.find(f.key);
                if (it != kept.end()) {
                    f.cur = it->second.first;
                    f.value = it->second.second;
                    f.loaded = true;
                }
            }
            w.focus = -1000;
            if (w.hwnd) Set_BuildAndClamp(w);
        }
    }
    for (auto& f : w.fields) {
        bool touched = (f.loaded || !f.value.empty()) && Set_FieldValue(f) != f.value;
        if (touched) continue;
        if (wcschr(f.key, L':')) {
            bool found = false;
            std::wstring v = Set_EngineValue(f, &found);
            if (!found) {
                if (f.value.empty()) Set_PutValue(f, f.def);
            } else {
                Set_PutValue(f, v);
            }
        } else {
            bool isInt = f.kind == SetField::Number || f.kind == SetField::Check;
            Set_PutValue(f, isInt ? std::to_wstring(Wh_GetIntSetting(f.key)) : GetStringSetting(f.key));
        }
        f.value = Set_FieldValue(f);  // What the window shows, so an untouched field never saves.
        f.loaded = true;
    }
    std::wstring error = ::halobridge::TakeError();
    if (!error.empty() && w.hwnd) Set_SetStatus(w, error.c_str(), true);
    if (w.hwnd) InvalidateRect(w.hwnd, nullptr, FALSE);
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
    switch (f.kind) {
        case SetField::Check:
            if (wcsncmp(f.key, L"key:", 4) == 0) {  // Halo: a list cell is the switch.
                p.box = {row.left, mid - 11, row.left + 40, mid + 11};
                break;
            }
            p.box = {r - 40, mid - 11, r, mid + 11};
            break;
        case SetField::Choice:
            p.box = {r - Set_FitOr(f, 200), mid - h, r, mid + h};
            break;
        case SetField::Number:
            if (f.max - f.min <= 100) {
                p.slider = true;
                p.box = {r - 64, mid - h, r, mid + h};
                p.track = {p.box.left - 12 - 150, mid - 2, p.box.left - 12, mid + 2};
            } else {
                p.box = {r - 96, mid - h, r, mid + h};
            }
            break;
        case SetField::Text:
            if (wcsncmp(f.key, L"plugin:", 7) == 0) {  // Halo: a plugin's words fill its card.
                p.box = {row.left + kSetRowPad, mid - h, r, mid + h};
                break;
            }
            if (wcsncmp(f.key, L"short:", 6) == 0 || wcsncmp(f.key, L"key:", 4) == 0) {  // Halo: a list cell is its box.
                p.box = {row.left, mid - h, row.right, mid + h};
                break;
            }
            p.box = {r - Set_FitOr(f, 280), mid - h, r, mid + h};
            break;
        case SetField::Hotkey:
            if (wcsncmp(f.key, L"key:", 4) == 0) {  // Halo: a list cell; the row's own button removes it.
                p.box = {row.left, mid - h, row.right, mid + h};
                break;
            }
            p.box = {r - Set_FitOr(f, 220), mid - h, r, mid + h};
            p.clear = {p.box.right - 30, p.box.top, p.box.right, p.box.bottom};
            break;
        case SetField::Color: {
            p.box = {r - 96, mid - h, r, mid + h};
            float x = p.box.left - 12 - (kSetChipCount * 26 - 6);
            for (int i = 0; i < kSetChipCount; i++) p.chip[i] = {x + i * 26, mid - 10, x + i * 26 + 20, mid + 10};
            break;
        }
    }
    return p;
}

static bool Set_In(const D2D1_RECT_F& r, float x, float y) { return x >= r.left && x < r.right && y >= r.top && y < r.bottom; }

static D2D1_RECT_F Set_RowRect(const SetWindow& w, const SetItem& it) {
    if (it.w > 0) return {it.x, it.y, it.x + it.w, it.y + it.h};  // Halo: a column of the plugin grid.
    return {w.contentX, it.y, w.contentX + w.contentW, it.y + it.h};  // Content y (not scrolled).
}

// Lays out the current page's items for the current width.
// Halo's About card and link rows grow with their text (the window can be as narrow as 900).
constexpr PCWSTR kHaloAboutDesc = L"Press a key, type a few letters, press Enter. Apps, files, sums and every module.";
constexpr PCWSTR kHaloAboutMade = L"Made by DavidHiFi. A fast launcher with its own look, built for Windows 11.";
static std::wstring Halo_AboutVer() {
#ifdef WH_MOD_VERSION
    return std::wstring(L"Version ") + WH_MOD_VERSION + L"  \u00B7  MIT license  \u00B7  A Windhawk mod";
#else
    return L"MIT license  \u00B7  A Windhawk mod";
#endif
}
// Card height. ys gets the tops of the version, description and credit lines, then their end.
static float Halo_AboutLayout(SetWindow& w, float* ys) {
    float tw = std::max(80.0f, w.contentW - 128), y = 48, at[4];
    at[0] = y;
    y += Set_TextH(w.fHint.get(), Halo_AboutVer(), tw) + 6;
    at[1] = y;
    y += Set_TextH(w.fHint.get(), kHaloAboutDesc, tw) + 4;
    at[2] = y;
    y += Set_TextH(w.fHint.get(), kHaloAboutMade, tw);
    at[3] = y;
    if (ys) std::copy(at, at + 4, ys);
    return std::max(146.0f, std::ceil(y + 18));
}
static float Halo_LinkH(SetWindow& w, const std::wstring& sub) {
    return std::max(56.0f, std::ceil(30 + Set_TextH(w.fHint.get(), sub, w.contentW - kSetRowPad - 50) + 10));
}
// ---- Halo: the Plugins page cards ----------------------------------------------
// The grid uses the page's whole width: as many columns as fit, an open card spans its row.
constexpr float kHaloCardMinW = 280, kHaloCardGap = 12, kHaloCardPad = 16, kHaloSegW = 84, kHaloSegH = 30;
constexpr float kHaloPanelMaxW = 920;  // a module's own settings: laid out for about this width
constexpr int kHaloMaxCols = 8;
static int g_haloView = -1;  // 0 grid, 1 list; read once from the mod's stored state.
[[clang::no_destroy]] static std::set<std::wstring> g_haloOpen;  // Plugin ids whose card is open.
static int Halo_View() {
    if (g_haloView < 0) g_haloView = GetState(StateKey(L"Settings", L"PluginView").c_str(), 0) == 1 ? 1 : 0;
    return g_haloView;
}
// The Modules page filter: 0 all, 1 on, 2 off, 3 to add (the store). Stored like the view.
static int g_haloFilter = -1;
static int Halo_FilterMode() {
    if (g_haloFilter < 0) g_haloFilter = std::clamp(GetState(StateKey(L"Settings", L"ModuleFilter").c_str(), 0), 0, 3);
    return g_haloFilter;
}
static std::wstring Halo_ModSearch(const SetWindow& w) {
    for (const auto& f : w.fields)
        if (wcscmp(f.key, L"halo:modsearch") == 0) return f.cur;
    return L"";
}
static bool Halo_WordsIn(const std::wstring& hay, const std::wstring& needle) {
    auto lower = [](std::wstring s) {
        for (wchar_t& c : s) c = (wchar_t)towlower(c);
        return s;
    };
    std::wstring h = lower(hay), n = lower(needle);
    for (size_t i = 0; i < n.size();) {
        while (i < n.size() && !iswalnum(n[i])) i++;
        size_t j = i;
        while (j < n.size() && iswalnum(n[j])) j++;
        if (j > i && h.find(n.substr(i, j - i)) == std::wstring::npos) return false;
        i = j;
    }
    return true;
}
// The installed module at field k (its On switch) against the filter and find box.
static bool Halo_ModShown(const SetWindow& w, size_t k) {
    const SetField& f = w.fields[k];
    int mode = Halo_FilterMode();
    if (mode == 3) return false;
    if (mode == 1 && f.cur != L"1") return false;
    if (mode == 2 && f.cur == L"1") return false;
    std::wstring hay = f.group;
    if (f.desc) hay += L" " + std::wstring(f.desc);
    if (k + 1 < w.fields.size()) hay += L" " + std::wstring(w.fields[k + 1].cur);
    return Halo_WordsIn(hay, Halo_ModSearch(w));
}
static bool Halo_StoreShown(const SetWindow& w, size_t k) {
    const SetField& f = w.fields[k];
    int mode = Halo_FilterMode();
    if (mode == 1 || mode == 2) return false;
    std::wstring hay = f.group;
    if (f.desc) hay += L" " + std::wstring(f.desc);
    return Halo_WordsIn(hay, Halo_ModSearch(w));
}
static float Halo_LineH(IDWriteTextFormat* f) { return Set_TextH(f, L"Ag", 1000); }
static D2D1_RECT_F Halo_CardSwitch(const SetWindow& w, const SetItem& it) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    float mid = r.top + kHaloCardPad + 10;
    return {r.right - kHaloCardPad - 40, mid - 11, r.right - kHaloCardPad, mid + 11};
}
static float Halo_DescW(const SetItem& it) { return it.w - 38 - kHaloCardPad; }
// Where an open card's body lines start, from the card's top. panelH < 0: the module has no
// settings of its own.
struct HaloBody { float note, rule, cap, box, hint, rule2, panel, end; };
static HaloBody Halo_Body(float head, float line, float panelH) {
    HaloBody b;
    b.note = head;
    b.rule = b.note + line + 12;
    b.cap = b.rule + 13;
    b.box = b.cap + line + 4;
    b.hint = b.box + 40 + 2;
    if (panelH >= 0) {
        b.rule2 = b.hint + line + 14;
        b.panel = b.rule2 + 15;
        b.end = b.panel + panelH + kHaloCardPad;
    } else {
        b.rule2 = b.panel = -1;
        b.end = b.hint + line + kHaloCardPad;
    }
    return b;
}
// "12 modules, 9 on", read from the switches as they are now. While the find box or a
// filter narrows the list, it says how many are showing of the whole.
static std::wstring Halo_CountText(const SetWindow& w) {
    int on = 0, total = 0, shown = 0, inStore = 0;
    for (size_t k = 0; k < w.fields.size(); k++) {
        const auto& f = w.fields[k];
        if (f.kind == SetField::Check && wcsncmp(f.key, L"plugin:", 7) == 0) {
            total++, on += f.cur == L"1";
            shown += Halo_ModShown(w, k);
        } else if (f.kind == SetField::Check && wcsncmp(f.key, L"store:", 6) == 0) {
            inStore++;
            shown += Halo_StoreShown(w, k);
        }
    }
    if (!total && !inStore) return L"No modules yet";
    bool filtering = Halo_FilterMode() != 0 || !Halo_ModSearch(w).empty();
    std::wstring s = filtering ? std::to_wstring(shown) + L" of " + std::to_wstring(total + inStore) + L" shown  \xB7  "
                               : std::to_wstring(total) + (total == 1 ? L" module, " : L" modules, ");
    s += std::to_wstring(on) + L" on";
    if (inStore) s += L"  \xB7  " + std::to_wstring(inStore) + L" to add";
    return s;
}
static SetItem Halo_CardBase(const SetWindow& w, size_t k, const HaloBridgePlugin* pl, const std::wstring& id) {
    SetItem card;
    card.type = SetItem::PlugCard;
    card.aux = (int)k;
    card.text = w.fields[k].group;
    card.sub = pl ? pl->desc : L"";
    if (card.sub.empty()) card.sub = L"No description.";
    if (pl && (!pl->version.empty() || !pl->author.empty()))
        card.note = (pl->version.empty() ? L"" : L"Version " + pl->version) +
                    (pl->version.empty() || pl->author.empty() ? L"" : L"  \u00B7  ") +
                    (pl->author.empty() ? L"" : L"by " + pl->author);
    card.url = L"halo:fold:" + id;
    return card;
}
// An open card at card.x, card.y, card.w with its body: the words that call it, then the
// module's own settings right in the card. Returns its height.
static float Halo_AddOpenCard(SetWindow& w, SetItem card, size_t k, const HaloBridgePlugin* pl, const std::wstring& id,
                              float nameH, float line) {
    float top = kHaloCardPad + nameH + 4;
    card.head = top + Set_TextH(w.fHint.get(), card.sub, Halo_DescW(card)) + 8;
    bool settings = pl && pl->hasSettings;
    HaloBridgePanel bp;
    bool known = settings && ::halobridge::Panel(id, &bp);
    bool live = known && !bp.failed && bp.px > 0 && bp.child && IsWindow(bp.child);
    float panelH = !settings ? -1.0f : live ? bp.px * 96.0f / (float)w.dpi : line + 12;
    HaloBody b = Halo_Body(card.head, line, panelH);
    card.h = b.end;
    int ci = (int)w.items.size();
    w.items.push_back(card);
    if (k + 1 < w.fields.size()) {
        SetItem words;
        words.type = SetItem::Row;
        words.field = (int)k + 1;  // The "words that call it" field follows its switch.
        words.card = ci;
        words.x = card.x;
        words.w = card.w;
        words.y = card.y + b.box;
        words.h = 40;
        w.items.push_back(words);
    }
    if (settings) {
        SetItem pn;
        pn.type = SetItem::PlugPanel;
        pn.card = ci;
        pn.url = id;
        pn.x = card.x + kHaloCardPad;
        pn.w = std::min(card.w - 2 * kHaloCardPad, kHaloPanelMaxW);
        pn.y = card.y + b.panel;
        pn.h = panelH;
        pn.aux = live ? bp.px : 0;
        pn.sub = live ? L"" : known && bp.failed ? L"Its settings could not load. Close this card and open it again to retry."
                                                 : L"Loading its settings";
        w.items.push_back(pn);
    }
    return card.h;
}
// Lays the cards out from y; returns the y under them.
static float Halo_BuildPlugins(SetWindow& w, float y) {
    const auto& plugins = ::halobridge::Plugins();
    const bool grid = Halo_View() == 0;
    const float nameH = Halo_LineH(w.fLabel.get()), line = Halo_LineH(w.fHint.get());
    // The toolbar: how many there are, then the grid and list switch on the right.
    SetItem g;
    g.type = SetItem::Group;
    g.text = Halo_CountText(w);
    g.url = L"halo:count";
    g.y = y + 6;
    g.h = 22;
    w.items.push_back(g);
    for (int v = 0; v < 2; v++) {
        SetItem s;
        s.type = SetItem::Seg;
        s.aux = v;
        s.text = v ? L"List" : L"Grid";
        s.url = v ? L"halo:view:list" : L"halo:view:grid";
        s.w = kHaloSegW;
        s.x = w.contentX + w.contentW - (2 - v) * kHaloSegW - (1 - v) * 6;
        s.y = y;
        s.h = kHaloSegH;
        w.items.push_back(s);
    }
    // The filter beside it: All, On, Off, To add. Left of the view switch, right aligned with it.
    static const PCWSTR kFilterNames[] = {L"All", L"On", L"Off", L"To add"};
    static const PCWSTR kFilterUrls[] = {L"halo:filter:all", L"halo:filter:on", L"halo:filter:off", L"halo:filter:add"};
    const float fw = 76;
    for (int v = 0; v < 4; v++) {
        SetItem s;
        s.type = SetItem::Seg;
        s.aux = v;
        s.text = kFilterNames[v];
        s.url = kFilterUrls[v];
        s.w = fw;
        s.x = w.contentX + w.contentW - 2 * kHaloSegW - 18 - (4 - v) * fw - (3 - v) * 6;
        s.y = y;
        s.h = kHaloSegH;
        w.items.push_back(s);
    }
    y += kHaloSegH + 14;
    struct Entry { size_t k; std::wstring id; const HaloBridgePlugin* pl; };
    std::vector<Entry> list;
    for (size_t k = 0; k < w.fields.size(); k++) {
        const SetField& f = w.fields[k];
        if (f.kind != SetField::Check || wcsncmp(f.key, L"plugin:", 7) != 0) continue;
        std::wstring key = f.key, id = key.substr(7, key.size() - 10);
        const HaloBridgePlugin* pl = nullptr;
        for (const auto& p : plugins)
            if (p.id == id) pl = &p;
        if (Halo_ModShown(w, k)) list.push_back({k, id, pl});
    }
    const int cols =
        grid ? std::clamp((int)((w.contentW + kHaloCardGap) / (kHaloCardMinW + kHaloCardGap)), 1, kHaloMaxCols) : 1;
    const float colW = (w.contentW - (cols - 1) * kHaloCardGap) / cols;
    const float closedH = kHaloCardPad + nameH + 4 + 2 * line + 14;  // Every closed card the same height.
    for (size_t r0 = 0; r0 < list.size(); r0 += cols) {
        std::vector<size_t> opened;
        for (int c = 0; c < cols && r0 + c < list.size(); c++) {
            const Entry& e = list[r0 + c];
            SetItem card = Halo_CardBase(w, e.k, e.pl, e.id);
            card.x = w.contentX + c * (colW + kHaloCardGap);
            card.w = colW;
            card.y = y;
            bool open = g_haloOpen.count(e.id) > 0;
            if (open && cols == 1) {  // The list opens a card in place.
                y += Halo_AddOpenCard(w, card, e.k, e.pl, e.id, nameH, line) - closedH;
                continue;
            }
            card.h = card.head = closedH;
            card.open = open;
            w.items.push_back(card);
            if (open) opened.push_back(r0 + c);
        }
        y += closedH + kHaloCardGap;
        // The grid: an open tile's card spans the full width under its row.
        for (size_t i : opened) {
            const Entry& e = list[i];
            SetItem card = Halo_CardBase(w, e.k, e.pl, e.id);
            card.x = w.contentX;
            card.w = w.contentW;
            card.y = y;
            y += Halo_AddOpenCard(w, card, e.k, e.pl, e.id, nameH, line) + kHaloCardGap;
        }
    }
    // Halo's module store: the modules not added yet, as cards with only a switch. No url, so they don't fold.
    std::vector<size_t> store;
    for (size_t k = 0; k < w.fields.size(); k++)
        if (wcsncmp(w.fields[k].key, L"store:", 6) == 0 && Halo_StoreShown(w, k)) store.push_back(k);
    if (list.empty() && store.empty()) {
        SetItem sg;
        sg.type = SetItem::Group;
        sg.text = L"No modules match. Clear the find box or pick All above.";
        sg.y = y + 14;
        sg.h = 22;
        w.items.push_back(sg);
        return sg.y + sg.h;
    }
    if (store.empty()) return y;
    SetItem sg;
    sg.type = SetItem::Group;
    sg.text = L"More modules to add (" + std::to_wstring(store.size()) + L")";
    sg.y = y + 14;
    sg.h = 22;
    y = sg.y + sg.h + 10;
    w.items.push_back(sg);
    for (size_t r0 = 0; r0 < store.size(); r0 += cols) {
        for (int c = 0; c < cols && r0 + c < store.size(); c++) {
            const SetField& f = w.fields[store[r0 + c]];
            SetItem card;
            card.type = SetItem::PlugCard;
            card.aux = (int)store[r0 + c];
            card.text = f.group;
            card.sub = f.desc && *f.desc ? f.desc : L"No description.";
            card.x = w.contentX + c * (colW + kHaloCardGap);
            card.w = colW;
            card.y = y;
            card.h = card.head = closedH;
            w.items.push_back(card);
        }
        y += closedH + kHaloCardGap;
    }
    return y;
}

// ---- Halo: the lists you add to (keys that open Halo, shortcut keys, typed shortcuts) ------
// One card per list, the way Flow lists its shortcuts: a title with an Add button, one plain
// line, then a row per entry with its boxes and a button that removes it. A removed row hides
// and clears at once; Save drops it. Rows added before a Save are fields with a letter in their
// number ("short:a2:key"), which the engine reads as a blank slot.
static int g_haloAddN = 0;
struct HaloList {
    PCWSTR id, title, about, add, empty, tip;
    int page;
    PCWSTR prefix, second;  // The fields' prefix, and the second box's part ("text", "value" or none).
    bool hasSwitch;
    PCWSTR col1, col2;
};
static const HaloList kHaloLists[] = {
    {L"open", L"Keys that open Halo", L"Press one of these anywhere to open Halo, and again to close it.", L"Add a key",
     L"No keys yet. Add one, or Halo only opens from its tray icon.",
     L"Win on its own means one quick tap of the Windows key.", 0, L"key:", nullptr, true, nullptr, nullptr},
    {L"keys", L"Shortcut keys", L"Each one opens Halo with words already typed in, so you land straight in the right place.",
     L"Add a key", L"No shortcut keys yet.", L"For example, a key that types \"> \" opens Halo ready for a command.", 2, L"key:",
     L"text", true, L"Key", L"Types"},
    {L"short", L"Shortcuts", L"Type a shortcut on its own and Halo swaps in the longer text.", L"Add shortcut",
     L"No shortcuts yet. Add one to type less.",
     L"{clipboard} puts in what you copied last. {active_explorer_path} puts in the folder open in File Explorer.", 1,
     L"short:", L"value", false, L"Shortcut", L"Turns into"},
};
static int Halo_FieldIx(const SetWindow& w, const std::wstring& key) {
    for (size_t k = 0; k < w.fields.size(); k++)
        if (key == w.fields[k].key) return (int)k;
    return -1;
}
// The row bases of a list, in order, without removed rows.
static std::vector<std::wstring> Halo_ListRows(const SetWindow& w, const HaloList& L) {
    std::vector<std::wstring> bases;
    for (const auto& f : w.fields) {
        std::wstring k = f.key;
        if (f.page != L.page || k.rfind(L.prefix, 0) != 0 || k.size() < 4 || k.compare(k.size() - 4, 4, L":key") != 0) continue;
        std::wstring base = k.substr(0, k.size() - 3);
        if (!g_haloGone.count(base)) bases.push_back(base);
    }
    return bases;
}
static bool Halo_IsListField(PCWSTR key) { return wcsncmp(key, L"key:", 4) == 0 || wcsncmp(key, L"short:", 6) == 0; }

static float Halo_BuildList(SetWindow& w, float y, const HaloList& L) {
    const float pad = 18, boxH = kSetBoxH, rowGap = 8, delW = 32, swW = 40, gap = 12, arrowW = 30;
    const float x0 = w.contentX, l = x0 + pad, rr = x0 + w.contentW - pad, iw = rr - l;
    const int ci = (int)w.items.size();
    SetItem card;
    card.type = SetItem::ListCard;
    card.x = x0;
    card.w = w.contentW;
    card.y = y;
    card.url = L.id;
    w.items.push_back(card);
    auto text = [&](const std::wstring& s, float x, float ty, float tw, float th, int style) {
        SetItem t;
        t.type = SetItem::ListText;
        t.card = ci;
        t.text = s;
        t.x = x;
        t.y = ty;
        t.w = tw;
        t.h = th;
        t.aux = style;
        w.items.push_back(t);
    };
    auto button = [&](const std::wstring& label, const std::wstring& url, WCHAR glyph, float x, float by, float bw) {
        SetItem b;
        b.type = SetItem::ListBtn;
        b.card = ci;
        b.text = label;
        b.url = url;
        b.aux = glyph;
        b.x = x;
        b.y = by;
        b.w = bw;
        b.h = boxH;
        w.items.push_back(b);
    };
    float cy = y + pad;
    const float addW = std::ceil(Set_TextW(w.fValue.get(), L.add)) + 52;
    const float titleH = Halo_LineH(w.fLabel.get());
    text(L.title, l, cy + (boxH - titleH) / 2 - 1, iw - addW - 12, titleH + 2, 0);
    button(L.add, std::wstring(L"halo:add:") + L.id, 0xE710, rr - addW, cy, addW);
    cy += boxH + 6;
    const float aboutH = Set_TextH(w.fHint.get(), L.about, iw - addW - 12);
    text(L.about, l, cy, iw - addW - 12, aboutH + 2, 1);
    cy += aboutH + 18;

    const auto rows = Halo_ListRows(w, L);
    // Columns: the key or shortcut box, an arrow and the second box, then the switch and Remove.
    const float right = rr - delW - gap - (L.hasSwitch ? swW + gap : 0);
    const float kw = L.second ? std::clamp(std::floor(iw * 0.3f), 150.0f, 220.0f) : std::min(300.0f, right - l);
    const float x2 = l + kw + arrowW;
    if (rows.empty()) {
        const float eh = Set_TextH(w.fHint.get(), L.empty, iw);
        text(L.empty, l, cy, iw, eh + 2, 4);
        cy += eh + 14;
    } else {
        if (L.col1) {
            text(L.col1, l + 2, cy, kw, 16, 2);
            text(L.col2, x2 + 2, cy, right - x2, 16, 2);
            if (L.hasSwitch) text(L"On", right + gap, cy, swW + 8, 16, 2);
            cy += 22;
        }
        for (const auto& base : rows) {
            auto cell = [&](const std::wstring& part, float x, float cw) {
                int k = Halo_FieldIx(w, base + part);
                if (k < 0) return;
                SetItem c;
                c.type = SetItem::Row;
                c.field = k;
                c.card = ci;
                c.x = x;
                c.w = cw;
                c.y = cy;
                c.h = boxH;
                w.items.push_back(c);
            };
            cell(L"key", l, kw);
            if (L.second) {
                text(std::wstring(1, (WCHAR)0xE72A), l + kw, cy, arrowW, boxH, 3);
                cell(L.second, x2, right - x2);
            }
            if (L.hasSwitch) cell(L"on", right + gap, swW);
            button(L"", L"halo:del:" + base, 0xE74D, rr - delW, cy, delW);
            cy += boxH + rowGap;
        }
        cy += 6;
    }
    if (L.tip && *L.tip) {
        const float th = Set_TextH(w.fHint.get(), L.tip, iw);
        text(L.tip, l, cy, iw, th + 2, 4);
        cy += th + 4;
    }
    w.items[ci].h = cy + pad - 4 - y;
    return y + w.items[ci].h;
}
// The Keys page: one card per group, one row per action, its key and its second key side by side.
static bool Halo_IsPairKey(const SetField& f) { return f.page == 2 && f.kind == SetField::Hotkey && !Halo_IsListField(f.key); }
static float Halo_BuildKeyPairs(SetWindow& w, float y) {
    const float pad = 18, boxH = kSetBoxH, gap = 12;
    const float x0 = w.contentX, l = x0 + pad, rr = x0 + w.contentW - pad, iw = rr - l;
    const float cellW = std::clamp(std::floor((iw - 160 - gap) / 2), 130.0f, 180.0f) + kSetRowPad;
    const float c2 = rr - cellW + kSetRowPad, c1 = c2 - gap - cellW, labelW = c1 - l - gap;
    PCWSTR group = nullptr;
    int ci = -1;
    float cy = y;
    auto close = [&]() {
        if (ci < 0) return;
        w.items[ci].h = cy + pad - 8 - w.items[ci].y;
        cy = w.items[ci].y + w.items[ci].h + 22;
    };
    auto text = [&](const std::wstring& s, float x, float ty, float tw, float th, int style) {
        SetItem t;
        t.type = SetItem::ListText;
        t.card = ci;
        t.text = s;
        t.x = x;
        t.y = ty;
        t.w = tw;
        t.h = th;
        t.aux = style;
        w.items.push_back(t);
    };
    auto cell = [&](int k, float x) {
        SetItem c;
        c.type = SetItem::Row;
        c.field = k;
        c.card = ci;
        c.x = x;
        c.w = cellW;
        c.y = cy;
        c.h = boxH;
        w.items.push_back(c);
    };
    for (size_t k = 0; k < w.fields.size(); k++) {
        const SetField& f = w.fields[k];
        if (!Halo_IsPairKey(f)) continue;
        const std::wstring key = f.key;
        if (!key.empty() && key.back() == L'2') continue;  // Drawn beside its first key.
        if (!group || wcscmp(group, f.group) != 0) {
            close();
            group = f.group;
            ci = (int)w.items.size();
            SetItem card;
            card.type = SetItem::ListCard;
            card.x = x0;
            card.w = w.contentW;
            card.y = cy;
            w.items.push_back(card);
            cy += pad;
            const float titleH = Halo_LineH(w.fLabel.get());
            text(group, l, cy, labelW, titleH + 2, 0);
            text(L"Key", c1 + 2, cy + 4, cellW, 16, 2);
            text(L"Second key", c2 + 2, cy + 4, cellW, 16, 2);
            cy += titleH + 14;
        }
        const float lh = Set_TextH(w.fValue.get(), f.label, labelW);
        const float dh = f.desc && *f.desc ? Set_TextH(w.fHint.get(), f.desc, labelW) + 2 : 0;
        const float rowH = std::max(boxH, lh + dh);
        const float ty = cy + (rowH - lh - dh) / 2;
        text(f.label, l, ty, labelW, lh + 2, 5);
        if (dh > 0) text(f.desc, l, ty + lh, labelW, dh + 2, 1);
        const float by = cy + (rowH - boxH) / 2;
        const float keep = cy;
        cy = by;
        cell((int)k, c1);
        int k2 = Halo_FieldIx(w, key + L"2");
        if (k2 >= 0) cell(k2, c2);
        cy = keep + rowH + 12;
    }
    close();
    return cy;
}
static void Set_CommitEdit(SetWindow& w, bool apply);
// After a fold or a view change: the page is laid out again where it is.
static void Halo_Relayout() {
    if (!g_setWin) return;
    Set_CommitEdit(*g_setWin, true);
    Set_BuildAndClamp(*g_setWin);
}
static void Set_BuildPage(SetWindow& w) {
    w.items.clear();
    const float space = Set_RailSpace(w), avail = w.cw - space;
    const float maxW = w.page == kHaloPluginsPage && Halo_View() == 0 ? 100000.0f : kSetMaxW;  // the grid fills the page
    w.contentW = std::clamp(avail - 2 * kSetPadX, 420.0f, maxW);
    w.contentX = space + std::max(kSetPadX, (avail - w.contentW) / 2);
    PCWSTR intro = kSetPages[w.page].intro;
    float introH = (intro && *intro) ? Set_TextH(w.fIntro.get(), intro, w.contentW) + 24 : 16;
    float y = 36 + 36 + 4 + introH;
    if (w.page != kSetAboutPage) {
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
    if (w.page == 0 || w.page == 2) {  // General (open keys) and Keys (shortcut keys)
        g_launchpadWarnShown = Halo_LaunchpadWarning(w);
        if (!g_launchpadWarnShown.empty()) {
            SetItem it;
            it.type = SetItem::Banner;
            it.text = g_launchpadWarnShown;
            it.y = y;
            it.h = Set_TextH(w.fHint.get(), it.text, w.contentW - 32) + 28;
            y += it.h + kSetRowGap + 8;
            w.items.push_back(it);
        }
    }
    if (w.page == 0) y = Halo_BuildList(w, y, kHaloLists[0]) + 22;  // The keys that open Halo come first.
    if (w.page == 2) y = Halo_BuildKeyPairs(w, y);  // Keys and second keys, side by side.
    PCWSTR lastGroup = nullptr;
    for (size_t k = 0; k < w.fields.size(); k++) {
        const SetField& f = w.fields[k];
        if (f.page != w.page) continue;
        if (wcsncmp(f.key, L"plugin:", 7) == 0 || wcsncmp(f.key, L"store:", 6) == 0) continue;  // Cards, laid out below.
        if (Halo_IsListField(f.key)) continue;  // Lists, laid out as cards.
        if (Halo_IsPairKey(f)) continue;  // Laid out above, in pairs.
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
    if (w.page == 1 || w.page == 2) y = Halo_BuildList(w, y + (lastGroup ? 22 : 0), kHaloLists[w.page == 1 ? 2 : 1]) + kSetRowGap;
    if (w.page == kHaloPluginsPage) y = Halo_BuildPlugins(w, y);
    if (w.page == kSetAboutPage) {
        auto add = [&](SetItem::Type t, float h, PCWSTR text, PCWSTR sub, PCWSTR url) {
            SetItem it;
            it.type = t;
            it.y = y;
            it.h = t == SetItem::Link ? Halo_LinkH(w, sub) : h;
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
        add(SetItem::About, Halo_AboutLayout(w, nullptr), L"", L"", L"");
        add(SetItem::Support, 84, L"Like it? Keep it going.",
            L"Free and open source. A tip on Ko-fi keeps it moving.", kSetKofiUrl);
        group(L"Author");
        add(SetItem::Link, 56, L"DavidHiFi on GitHub", L"github.com/DavidHiFi", kSetAuthorUrl);
        add(SetItem::Link, 56, L"Ko-fi", L"ko-fi.com/DavidHiFi", kSetKofiUrl);
        group(L"Credits");
        add(SetItem::Link, 56, L"Search engine credits", L"Built on open source code, used under the MIT licence", kSetDittoUrl);
        add(SetItem::Link, 56, L"And from Wox", L"Where that code began, MIT licence", kSetWoxUrl);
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

static void Set_DrawMark(SetPaint& p, IDWriteTextFormat* glyph, const D2D1_RECT_F& r, float a);

static void Set_DrawAbout(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    D2D1_RECT_F row = Set_RowRect(w, it);
    float hov = Set_GlowOf(w, 3800 + idx);
    Set_DrawCard(p, row, hov);
    p.GradFill(row, 10, 0.13f * hov);
    p.GradRing(row, 10, hov, 1.5f);
    D2D1_RECT_F mark{row.left + 20, row.top + 20, row.left + 92, row.top + 92};
    Set_DrawMark(p, nullptr, mark, 1);
    float x = mark.right + 20, ys[4];
    Halo_AboutLayout(w, ys);
    p.Text(w.fBig.get(), L"Halo Launcher", {x, row.top + 18, row.right - 16, row.top + 46}, mocha::text);
    p.Text(w.fHint.get(), Halo_AboutVer(), {x, row.top + ys[0], row.right - 16, row.top + ys[1]}, mocha::subtext0);
    p.Text(w.fHint.get(), kHaloAboutDesc, {x, row.top + ys[1], row.right - 16, row.top + ys[2]}, mocha::subtext1);
    p.Text(w.fHint.get(), kHaloAboutMade, {x, row.top + ys[2], row.right - 16, row.top + ys[3] + 2}, mocha::overlay2);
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
    p.Text(w.fRailName.get(), L"Halo", {d.left + 90, d.top + 9, d.left + w.railW - 10, d.top + 33}, mocha::text, textA);
    p.Text(w.fRailName.get(), L"Launcher", {d.left + 90, d.top + 32, d.left + w.railW - 10, d.top + 56}, mocha::text, textA);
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
    float s = r.right - r.left;
    SetCom<ID2D1LinearGradientBrush> g;
    D2D1_GRADIENT_STOP stops[2] = {{0, D2DColor(mocha::blue, a * p.fade)}, {1, D2DColor(mocha::mauve, a * p.fade)}};
    SetCom<ID2D1GradientStopCollection> coll;
    if (SUCCEEDED(p.rt->CreateGradientStopCollection(stops, 2, coll.put())) &&
        SUCCEEDED(p.rt->CreateLinearGradientBrush(
            D2D1::LinearGradientBrushProperties(D2D1::Point2F(r.left + s * 0.19f, r.top + s * 0.19f),
                                                D2D1::Point2F(r.right - s * 0.19f, r.bottom - s * 0.19f)),
            coll.get(), g.put())))
        ::HaloGlyph(p.rt, r, p.fade, g.get());  // Halo's mark alone, no plate (owner, 2026-11-24).
    (void)glyph;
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

// The autoscroll anchor, in Seamless Autoscroll's look: a frosted Mocha disc with the 2px blue to
// mauve ring, an arrow that lights blue the way the page moves, and a mauve centre dot.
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

// ---- Halo: painting the Plugins page cards ---------------------------------------
// Text that wraps but stops at maxH, with "..." where it is cut.
static void Halo_TextClamp(SetPaint& p, IDWriteTextFormat* f, const std::wstring& s, const D2D1_RECT_F& r, UINT32 c) {
    SetCom<IDWriteTextLayout> l;
    if (!f || s.empty() ||
        FAILED(g_setDw->CreateTextLayout(s.c_str(), (UINT32)s.size(), f, r.right - r.left, r.bottom - r.top, l.put())))
        return;
    SetCom<IDWriteInlineObject> sign;
    g_setDw->CreateEllipsisTrimmingSign(l.get(), sign.put());
    DWRITE_TRIMMING t{DWRITE_TRIMMING_GRANULARITY_WORD, 0, 0};
    l->SetTrimming(&t, sign.get());
    p.rt->PushAxisAlignedClip(r, D2D1_ANTIALIAS_MODE_ALIASED);
    p.rt->DrawTextLayout(D2D1::Point2F(r.left, r.top), l.get(), p.B(c));
    p.rt->PopAxisAlignedClip();
}

static float Halo_CardGlow(const SetWindow& w, int idx) {
    float g = Set_GlowOf(w, 3000 + idx);
    for (size_t i = idx + 1; i < w.items.size() && w.items[i].card == idx; i++) {
        const SetItem& b = w.items[i];
        g = std::max(g, b.type == SetItem::Row ? std::max(Set_GlowOf(w, 1000 + b.field), Set_GlowOf(w, 6000 + b.field))
                                               : Set_GlowOf(w, 3000 + (int)i));
    }
    return g;
}

static void Halo_DrawPlugCard(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    float hov = Halo_CardGlow(w, idx);
    const SetItem* panel = nullptr;  // the module's own settings, when the card is open
    for (size_t i = idx + 1; i < w.items.size() && w.items[i].card == idx; i++)
        if (w.items[i].type == SetItem::PlugPanel) panel = &w.items[i];
    // A tile whose card is open under its row keeps its ring lit, so the two read as one.
    float ring = it.open ? std::max(hov, 0.85f) : hov;
    Set_DrawCard(p, r, ring);
    // Hover shows on the 2px edge only; the card's fill never changes.
    p.GradRing(r, 10, ring, 2);
    const SetField* f = it.aux >= 0 && it.aux < (int)w.fields.size() ? &w.fields[it.aux] : nullptr;
    bool on = f && f->cur == L"1", open = it.h > it.head + 1;
    const float nameH = Halo_LineH(w.fLabel.get()), line = Halo_LineH(w.fHint.get());
    float top = r.top + kHaloCardPad;
    p.Glyph(w.fIconS.get(), it.url.empty() ? 0xE896 : open || it.open ? 0xE70D : 0xE76C, {r.left + 10, top, r.left + 34, top + nameH},
            hov > 0.5f || it.open ? mocha::text : mocha::overlay2);
    D2D1_RECT_F sw = Halo_CardSwitch(w, it);
    p.Text(w.fLabel.get(), it.text, {r.left + 38, top, sw.left - 12, top + nameH + 2}, on ? mocha::text : mocha::overlay1);
    D2D1_RECT_F desc{r.left + 38, top + nameH + 4, r.left + 38 + Halo_DescW(it), r.top + it.head - (open ? 8 : 14) + 1};
    Halo_TextClamp(p, w.fHint.get(), it.sub, desc, on ? mocha::subtext0 : mocha::overlay0);
    // The switch, drawn as the template draws a Check, so it animates the same.
    if (f) {
        float kn = w.knob.count(it.aux) ? w.knob.at(it.aux) : (on ? 1.0f : 0.0f);
        p.Round(sw, 11, kSetBoxFill);
        p.Edge(sw, 11, mocha::surface1, 1 - kn, 2);
        p.GradRing(sw, 11, kn, 2);
        float cx = sw.left + 11 + kn * 18, cy = (sw.top + sw.bottom) / 2;
        p.rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), 6, 6), p.B(on ? mocha::blue : mocha::overlay1));
        if (w.kbd && w.focus == it.aux) p.GradRing({sw.left - 3, sw.top - 3, sw.right + 3, sw.bottom + 3}, 14, 1, 2);
    }
    if (!open) return;
    HaloBody b = Halo_Body(it.head, line, panel ? panel->h : -1.0f);
    float l = r.left + kHaloCardPad, rr = r.right - kHaloCardPad;
    p.Text(w.fHint.get(), it.note.empty() ? std::wstring(L"No version given") : it.note,
           {r.left + 38, r.top + b.note, rr, r.top + b.note + line + 2}, mocha::overlay1);
    p.Fill({l, r.top + b.rule, rr, r.top + b.rule + 2}, mocha::surface1, 0.7f);
    p.Text(w.fHint.get(), L"Words that call it", {l, r.top + b.cap, rr, r.top + b.cap + line + 2}, mocha::subtext1);
    p.Text(w.fHint.get(), L"Several words work. * means every search.", {l, r.top + b.hint, rr, r.top + b.hint + line + 2},
           mocha::overlay1);
    if (panel) p.Fill({l, r.top + b.rule2, rr, r.top + b.rule2 + 2}, mocha::surface1, 0.7f);
}

// The words box of an open card: the template's Text box, with no row card around it.
static void Halo_DrawListCell(SetPaint& p, SetWindow& w, const SetItem& it);
static void Halo_DrawWordsBox(SetPaint& p, SetWindow& w, const SetItem& it) {
    const SetField& f = w.fields[it.field];
    if (Halo_IsListField(f.key) || f.kind == SetField::Hotkey) return Halo_DrawListCell(p, w, it);
    int k = it.field;
    SetParts pt = Set_Parts(f, Set_RowRect(w, it));
    const D2D1_RECT_F& b = pt.box;
    bool ed = w.editing == k;
    Set_DrawBox(p, w, k, b, ed || (w.kbd && w.focus == k));
    if (!ed)
        p.Text(w.fValue.get(), f.cur.empty() ? std::wstring(L"None, so it never shows") : f.cur,
               {b.left + 12, b.top, b.right - 10, b.bottom}, f.cur.empty() ? mocha::overlay0 : mocha::text);
}

// A module's own settings: the engine's panel window sits here. Until it does (or when it could
// not load), a quiet line says so.
static void Halo_DrawPlugPanel(SetPaint& p, SetWindow& w, const SetItem& it) {
    if (it.aux > 0) return;
    D2D1_RECT_F r = Set_RowRect(w, it);
    p.Text(w.fHint.get(), it.sub, {r.left, r.top, r.right, r.bottom}, mocha::overlay1);
}

static void Halo_DrawSeg(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    bool filter = it.url.rfind(L"halo:filter:", 0) == 0;
    bool sel = filter ? it.aux == Halo_FilterMode() : it.aux == Halo_View();
    float hov = Set_GlowOf(w, 3000 + idx);
    const float lit = sel ? 1.0f : hov;
    p.Round(r, 8, kSetBoxFill);
    p.Edge(r, 8, mocha::surface1, 1 - lit, 2);
    p.GradRing(r, 8, lit, 2);
    if (filter) {
        p.Text(w.fValue.get(), it.text, {r.left + 12, r.top, r.right - 8, r.bottom}, mocha::text);
        return;
    }
    p.Glyph(w.fIconS.get(), it.aux ? 0xE8FD : 0xF0E2, {r.left + 8, r.top, r.left + 32, r.bottom},
            sel ? mocha::blue : mocha::subtext1);
    p.Text(w.fValue.get(), it.text, {r.left + 34, r.top, r.right - 8, r.bottom}, mocha::text);
}

// ---- Halo: painting the lists -------------------------------------------------------
static void Halo_DrawListText(SetPaint& p, SetWindow& w, const SetItem& it) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    switch (it.aux) {
        case 0: p.Text(w.fLabel.get(), it.text, r, mocha::text); break;
        case 1: p.Text(w.fHint.get(), it.text, r, mocha::subtext0); break;
        case 2: {
            std::wstring up = it.text;
            CharUpperBuffW(up.data(), (DWORD)up.size());
            p.Text(w.fSection.get(), up, r, mocha::overlay2);
            break;
        }
        case 3: p.Glyph(w.fIconS.get(), it.text[0], r, mocha::overlay1); break;
        case 5: p.Text(w.fValue.get(), it.text, r, mocha::text); break;
        default: p.Text(w.fHint.get(), it.text, r, mocha::overlay1); break;
    }
}
// Add and Remove: a 2px resting edge that hands over to the blue to mauve edge; the fill never changes.
static void Halo_DrawListBtn(SetPaint& p, SetWindow& w, const SetItem& it, int idx) {
    D2D1_RECT_F r = Set_RowRect(w, it);
    const float hov = Set_GlowOf(w, 3000 + idx), rad = Set_Rad(r);
    p.Round(r, rad, kSetBoxFill);
    p.Edge(r, rad, mocha::surface1, 1 - hov, 2);
    p.GradRing(r, rad, hov, 2);
    if (it.text.empty()) {
        p.Glyph(w.fIconS.get(), (WCHAR)it.aux, r, hov > 0.5f ? mocha::red : mocha::subtext0);
        return;
    }
    p.Glyph(w.fIconS.get(), (WCHAR)it.aux, {r.left + 10, r.top, r.left + 32, r.bottom}, mocha::blue);
    p.Text(w.fValue.get(), it.text, {r.left + 34, r.top, r.right - 8, r.bottom}, mocha::text);
}
// A list row's box: the template's box with a plain hint when empty, and no clear button.
static void Halo_DrawListCell(SetPaint& p, SetWindow& w, const SetItem& it) {
    const SetField& f = w.fields[it.field];
    const int k = it.field;
    SetParts pt = Set_Parts(f, Set_RowRect(w, it));
    const D2D1_RECT_F& b = pt.box;
    const bool focus = w.kbd && w.focus == k;
    const std::wstring hint = f.desc ? f.desc : L"";
    switch (f.kind) {
        case SetField::Check: {
            bool on = f.cur == L"1";
            float kn = w.knob.count(k) ? w.knob.at(k) : (on ? 1.0f : 0.0f);
            p.Round(b, 11, kSetBoxFill);
            p.Edge(b, 11, mocha::surface1, 1 - kn, 2);
            p.GradRing(b, 11, kn, 2);
            float cx = b.left + 11 + kn * 18, cy = (b.top + b.bottom) / 2;
            p.rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), 6, 6), p.B(on ? mocha::blue : mocha::overlay1));
            float g = std::max(Set_GlowOf(w, 6000 + k), focus ? 1.0f : 0.0f);
            p.GradRing({b.left - 3, b.top - 3, b.right + 3, b.bottom + 3}, 14, g, 2);
            break;
        }
        case SetField::Hotkey: {
            const bool pair = !Halo_IsListField(f.key);  // A Keys page cell: it fills its column and has a clear button.
            D2D1_RECT_F bx = b;
            if (pair) {
                D2D1_RECT_F cr = Set_RowRect(w, it);
                bx = {cr.left, b.top, cr.right - kSetRowPad, b.bottom};
            }
            bool rec = w.recording == k;
            Set_DrawBox(p, w, k, bx, rec || focus);
            if (rec) {
                p.Text(w.fValue.get(), L"Press the keys now", {bx.left + 12, bx.top, bx.right - 10, bx.bottom}, mocha::blue);
            } else if (f.cur.empty()) {
                p.Text(w.fValue.get(), pair ? std::wstring(L"Not set") : hint, {bx.left + 12, bx.top, bx.right - 10, bx.bottom},
                       mocha::overlay0);
            } else {
                float tw = std::min(Set_TextW(w.fValue.get(), f.cur) + 16, bx.right - bx.left - (pair ? 42 : 12));
                D2D1_RECT_F cap{bx.left + 6, (bx.top + bx.bottom) / 2 - 12, bx.left + 6 + tw, (bx.top + bx.bottom) / 2 + 12};
                // A dark pill with the 2px resting edge, never a grey chip.
                const float capR = (cap.bottom - cap.top) / 2;
                p.Round(cap, capR, kSetBoxFill);
                p.Edge(cap, capR, mocha::surface1, 1, 2);
                p.Text(w.fValueC.get(), f.cur, cap, mocha::text);
                if (pair) {
                    float cg = Set_GlowOf(w, 7000 + k);
                    p.Glyph(w.fIconS.get(), 0xE711, pt.clear, cg > 0.5f ? mocha::red : mocha::overlay1);
                }
            }
            break;
        }
        default: {
            bool ed = w.editing == k;
            Set_DrawBox(p, w, k, b, ed || focus);
            if (!ed)
                p.Text(w.fValue.get(), f.cur.empty() ? hint : f.cur, {b.left + 12, b.top, b.right - 10, b.bottom},
                       f.cur.empty() ? mocha::overlay0 : mocha::text);
            break;
        }
    }
}

// ---- Halo: a module's own settings, inside its open card ----------------------------
// The engine builds the module's settings panel (the one Flow shows in its own settings) as a
// child window of a holder this window owns. The holder sits where the card's panel item is,
// cut to the visible page (under the title bar, not under the footer dock), so the panel
// scrolls with the page. The engine reports the panel's height; the card grows to fit it.
constexpr wchar_t kHaloPanelClass[] = L"HaloPanelHolder";
struct HaloPanelHost {
    HWND clip = nullptr;
    int askedW = 0;  // the width the engine was last asked for, in pixels
    RECT at{}, vis{}, foot{};
    bool shown = false;
};
[[clang::no_destroy]] static std::map<std::wstring, HaloPanelHost> g_haloPanels;
struct HaloPanelDying {
    HWND clip, child;
    DWORD tick;
};
[[clang::no_destroy]] static std::vector<HaloPanelDying> g_haloPanelsDying;

static LRESULT CALLBACK Halo_PanelProc(HWND h, UINT m, WPARAM wp, LPARAM lp) {
    if (m == WM_ERASEBKGND) return 1;
    if (m == WM_PAINT) {  // Only seen where the panel does not reach: the card's own colour.
        PAINTSTRUCT ps;
        HDC dc = BeginPaint(h, &ps);
        HBRUSH b = CreateSolidBrush(RGB(0x24, 0x24, 0x35));
        FillRect(dc, &ps.rcPaint, b);
        DeleteObject(b);
        EndPaint(h, &ps);
        return 0;
    }
    return DefWindowProcW(h, m, wp, lp);
}

static void Halo_RegisterPanelClass() {
    static bool done = false;
    if (done) return;
    done = true;
    UnregisterClassW(kHaloPanelClass, (HINSTANCE)&__ImageBase);  // a class left by an older build
    WNDCLASSEXW wc{sizeof(wc)};
    wc.lpfnWndProc = Halo_PanelProc;
    wc.hInstance = (HINSTANCE)&__ImageBase;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = kHaloPanelClass;
    RegisterClassExW(&wc);
}

// Holders whose panel the engine has let go of (or that waited long enough) are destroyed.
static void Halo_ReapPanels(bool all) {
    for (size_t i = 0; i < g_haloPanelsDying.size();) {
        const HaloPanelDying& d = g_haloPanelsDying[i];
        if (all || !d.child || !IsWindow(d.child) || GetTickCount() - d.tick > 3000) {
            if (!all && IsWindow(d.clip)) DestroyWindow(d.clip);
            g_haloPanelsDying.erase(g_haloPanelsDying.begin() + i);
        } else {
            i++;
        }
    }
}

static std::atomic<bool> g_haloPanelsQueued{false};

static void Halo_ClosePanel(const std::wstring& id, HaloPanelHost& h) {
    HaloBridgePanel bp;
    HWND child = ::halobridge::Panel(id, &bp) ? bp.child : nullptr;
    ::halobridge::DropPanel(id);
    ::halobridge::SendLine({L"panelclose", id});
    if (h.clip) {
        SetWindowPos(h.clip, nullptr, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_HIDEWINDOW | SWP_ASYNCWINDOWPOS);
        g_haloPanelsDying.push_back({h.clip, child, GetTickCount()});
    }
}

// The settings window is going: the engine lets go of every panel (their windows go with ours).
static void Halo_DropAllPanels() {
    g_haloPanelsQueued = false;
    for (auto& kv : g_haloPanels) ::halobridge::DropPanel(kv.first);
    if (!g_haloPanels.empty() || !g_haloPanelsDying.empty()) ::halobridge::SendLine({L"panelclose", L"*"});
    g_haloPanels.clear();
    Halo_ReapPanels(true);
}

static void Halo_PlacePanels(SetWindow& w);

// Halo's own messages on the settings window: a panel came, changed height or went (wParam 1: a
// new engine, ask it again; wParam 2: deferred layout from Set_Draw), and the window going.
static LRESULT CALLBACK Halo_SetHook(HWND h, UINT m, WPARAM wp, LPARAM lp, UINT_PTR id, DWORD_PTR) {
    if (m == WM_APP_SETTINGS_PANELS) {
        g_haloPanelsQueued = false;
        SetWindow* w = g_setWin && g_setWin->hwnd == h ? g_setWin.get() : nullptr;
        if (wp == 1)
            for (auto& kv : g_haloPanels) kv.second.askedW = 0;
        Halo_ReapPanels(false);
        if (w) {
            if (wp != 2 && w->page == kHaloPluginsPage) {
                Set_BuildAndClamp(*w);
                InvalidateRect(h, nullptr, FALSE);
            }
            Halo_PlacePanels(*w);
        }
        return 0;
    }
    if (m == WM_DESTROY) Halo_DropAllPanels();
    if (m == WM_NCDESTROY) RemoveWindowSubclass(h, Halo_SetHook, id);
    return DefSubclassProc(h, m, wp, lp);
}

// Puts every open card's panel where its card is now. Cheap when nothing moved.
static void Halo_PlacePanels(SetWindow& w) {
    if (w.render || !w.hwnd) return;
    Halo_RegisterPanelClass();
    SetWindowSubclass(w.hwnd, Halo_SetHook, 0x4841, 0);  // once per window; a repeat call is a no-op
    const bool onPage = w.page == kHaloPluginsPage;
    std::set<std::wstring> want;
    if (onPage)
        for (const auto& it : w.items)
            if (it.type == SetItem::PlugPanel) want.insert(it.url);
    for (auto i = g_haloPanels.begin(); i != g_haloPanels.end();) {
        if (want.count(i->first)) {
            ++i;
            continue;
        }
        Halo_ClosePanel(i->first, i->second);
        i = g_haloPanels.erase(i);
    }
    Halo_ReapPanels(false);
    if (!onPage) return;
    const float s = (float)w.dpi / 96.0f;
    auto px = [&](float v) { return (int)std::lround(v * s); };
    const float viewH = Set_ViewH(w);
    RECT view{px(Set_RailSpace(w) + 4), px(kSetCapH), px(w.cw), px(kSetCapH + viewH)};
    D2D1_RECT_F fd = Set_FooterDock(w);
    RECT foot{px(fd.left) - 2, px(fd.top + kSetCapH) - 2, px(fd.right) + 2, px(fd.bottom + kSetCapH) + 2};
    for (const auto& it : w.items) {
        if (it.type != SetItem::PlugPanel) continue;
        HaloPanelHost& h = g_haloPanels[it.url];
        if (!h.clip) {
            h.clip = CreateWindowExW(WS_EX_NOPARENTNOTIFY, kHaloPanelClass, L"", WS_CHILD | WS_CLIPCHILDREN | WS_CLIPSIBLINGS,
                                     0, 0, 1, 1, w.hwnd, nullptr, (HINSTANCE)&__ImageBase, nullptr);
            if (!h.clip) continue;
        }
        const int wpx = std::max(1, px(it.w));
        if (h.askedW != wpx) {
            wchar_t hw[24];
            swprintf(hw, 24, L"%llu", (unsigned long long)(ULONG_PTR)h.clip);
            if (::halobridge::SendLine({L"panel", it.url, hw, std::to_wstring(wpx), w.family})) h.askedW = wpx;
        }
        HaloBridgePanel bp;
        bool live = it.aux > 0 && ::halobridge::Panel(it.url, &bp) && !bp.failed && bp.child && IsWindow(bp.child);
        RECT at{px(it.x), px(it.y - w.scrollY + kSetCapH), 0, 0};
        at.right = at.left + wpx;
        at.bottom = at.top + (live ? bp.px : 0);
        RECT vis{};
        if (!live || w.pageT < 1 || !IntersectRect(&vis, &at, &view)) {
            if (h.shown)
                SetWindowPos(h.clip, nullptr, 0, 0, 0, 0,
                             SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_HIDEWINDOW | SWP_ASYNCWINDOWPOS);
            h.shown = false;
            continue;
        }
        OffsetRect(&vis, -at.left, -at.top);
        RECT f = foot;
        OffsetRect(&f, -at.left, -at.top);
        // A move or a new cut on a shown holder repaints all of it: bits copied along or newly
        // uncovered would keep stale pixels (the footer pill smeared down the panel on scroll).
        bool dirty = false;
        if (!EqualRect(&vis, &h.vis) || !EqualRect(&f, &h.foot) || !h.shown) {
            HRGN rgn = CreateRectRgnIndirect(&vis);
            HRGN pill = CreateRoundRectRgn(f.left, f.top, f.right + 1, f.bottom + 1, f.bottom - f.top, f.bottom - f.top);
            CombineRgn(rgn, rgn, pill, RGN_DIFF);
            DeleteObject(pill);
            SetWindowRgn(h.clip, rgn, FALSE);  // the window owns rgn now
            h.vis = vis;
            h.foot = f;
            dirty = h.shown;
        }
        if (!EqualRect(&at, &h.at) || !h.shown) {
            SetWindowPos(h.clip, HWND_TOP, at.left, at.top, at.right - at.left, at.bottom - at.top,
                         SWP_NOACTIVATE | SWP_NOCOPYBITS | SWP_ASYNCWINDOWPOS | (h.shown ? 0 : SWP_SHOWWINDOW));
            h.at = at;
            dirty = dirty || h.shown;
        }
        if (dirty) RedrawWindow(h.clip, nullptr, nullptr, RDW_INVALIDATE | RDW_ALLCHILDREN);
        if (!h.shown) {
            SetWindowPos(h.clip, nullptr, 0, 0, 0, 0,
                         SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_SHOWWINDOW | SWP_ASYNCWINDOWPOS);
            h.shown = true;
        }
    }
}

static void Set_Draw(SetWindow& w, ID2D1RenderTarget* rt) {
    if (Set_FitBoxes(w) | std::exchange(Set_AboutPending(), false)) {
        Set_BuildPage(w);
        Set_PlaceEdit(w);
    }
    // The Modules find box filters as its text changes, without closing the box. It is
    // never a change to save, so its saved value follows its text here.
    if (!w.render && w.page == kHaloPluginsPage) {
        for (size_t i = 0; i < w.fields.size(); i++) {
            SetField& f = w.fields[i];
            if (wcscmp(f.key, L"halo:modsearch") != 0) continue;
            if ((int)i == w.editing && w.edit) {
                std::wstring now = Set_WindowText(w.edit);
                if (now != f.cur) {
                    f.cur = now;
                    f.value = now;
                    Set_Layout(w);
                    Set_PlaceEdit(w);
                }
            } else if (f.value != f.cur) {
                f.value = f.cur;
            }
        }
    }
    // Never manipulate cross-thread WPF child HWNDs synchronously inside WM_PAINT: queue placement.
    if (!w.render && w.hwnd && (w.page == kHaloPluginsPage || !g_haloPanels.empty() || !g_haloPanelsDying.empty())) {
        SetWindowSubclass(w.hwnd, Halo_SetHook, 0x4841, 0);
        if (!g_haloPanelsQueued.exchange(true)) PostMessageW(w.hwnd, WM_APP_SETTINGS_PANELS, 2, 0);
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
        cp.Text(w.fIntro.get(), kSetPages[w.page].intro,
                {w.contentX, 76, w.contentX + w.contentW,
                 76 + Set_TextH(w.fIntro.get(), kSetPages[w.page].intro, w.contentW) + 4},
                mocha::subtext0);
        for (size_t i = 0; i < w.items.size(); i++) {
            const SetItem& it = w.items[i];
            if (it.y + it.h < w.scrollY - 20 || it.y > w.scrollY + viewH + 20) continue;
            place((it.card >= 0 ? it.card : (int)i) + 2, rise);  // A card's body rises with its card.
            switch (it.type) {
                case SetItem::Group:
                    if (it.url == L"halo:count") {
                        SetItem live = it;
                        live.text = Halo_CountText(w);
                        Set_DrawGroup(cp, w, live);
                    } else {
                        Set_DrawGroup(cp, w, it);
                    }
                    break;
                case SetItem::Row:
                    if (it.card >= 0) Halo_DrawWordsBox(cp, w, it);
                    else Set_DrawRow(cp, w, it);
                    break;
                case SetItem::PlugCard: Halo_DrawPlugCard(cp, w, it, (int)i); break;
                case SetItem::PlugPanel: Halo_DrawPlugPanel(cp, w, it); break;
                case SetItem::Seg: Halo_DrawSeg(cp, w, it, (int)i); break;
                case SetItem::ListCard: Set_DrawCard(cp, Set_RowRect(w, it), 0); break;
                case SetItem::ListText: Halo_DrawListText(cp, w, it); break;
                case SetItem::ListBtn: Halo_DrawListBtn(cp, w, it, (int)i); break;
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
    for (size_t i = w.items.size(); i-- > 0;) {  // Last first: a card's body sits on top of its card.
        const SetItem& it = w.items[i];
        D2D1_RECT_F row = Set_RowRect(w, it);
        if (!Set_In(row, x, cy)) continue;
        if (it.type == SetItem::PlugCard) {
            h.id = 3000 + (int)i;  // The whole card lights; its top folds it, its switch turns it on or off.
            if (it.aux >= 0 && Set_In(Halo_CardSwitch(w, it), x, cy)) {
                h.kind = SetHit::Control;
                h.a = it.aux;
            } else if (cy < it.y + it.head && !it.url.empty()) {  // A store card has no url: only its switch clicks.
                h.kind = SetHit::Link;
                h.a = (int)i;
            }
        } else if (it.type == SetItem::PlugPanel) {
            h.id = 3000 + it.card;  // Over the settings stand-in the card stays lit; nothing to click.
        } else if (it.type == SetItem::ListCard || it.type == SetItem::ListText) {
            // A list's card and words: nothing to click.
        } else if (it.type == SetItem::Link || it.type == SetItem::Seg || it.type == SetItem::ListBtn) {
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
    g_recWin = 0;
    ::HaloRecording(false);
    if (w.status.rfind(L"Press the keys", 0) == 0) Set_SetStatus(w, L"");
    
    Set_Invalidate(w);
}

static void Set_StartRecording(SetWindow& w, int k) {
    Set_StopRecording(w);
    w.recording = k;
    ::HaloRecording(true);
    // Our own keys would fire instead of reaching the window while it listens.
    if (!w.render) {
        SetFocus(w.hwnd);
    }
    Set_SetStatus(w, L"Press the keys now");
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

static void Set_EnsureVisible(SetWindow& w, float top, float bottom);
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
    std::wstring u = url;  // url can point into an item, and the page is laid out again below.
    if (u.rfind(L"halo:fold:", 0) == 0) {
        std::wstring id = u.substr(10);
        if (!g_haloOpen.erase(id)) g_haloOpen.insert(id);
        Halo_Relayout();
        return;
    }
    if (u.rfind(L"halo:view:", 0) == 0) {
        g_haloView = u.substr(10) == L"list" ? 1 : 0;
        SetState(StateKey(L"Settings", L"PluginView").c_str(), g_haloView);
        Halo_Relayout();
        return;
    }
    if (u.rfind(L"halo:filter:", 0) == 0) {
        std::wstring m = u.substr(12);
        g_haloFilter = m == L"on" ? 1 : m == L"off" ? 2 : m == L"add" ? 3 : 0;
        SetState(StateKey(L"Settings", L"ModuleFilter").c_str(), g_haloFilter);
        Halo_Relayout();
        return;
    }
    if ((u.rfind(L"halo:add:", 0) == 0 || u.rfind(L"halo:del:", 0) == 0) && g_setWin) {
        SetWindow& w = *g_setWin;
        Set_CommitEdit(w, true);
        Set_StopRecording(w);
        if (u.rfind(L"halo:del:", 0) == 0) {
            const std::wstring base = u.substr(9);
            // Halo needs one open key that is on, or only the tray icon could bring it back.
            if (base.rfind(L"key:", 0) == 0 && Halo_FieldIx(w, base + L"text") < 0) {
                bool other = false;
                for (const auto& b : Halo_ListRows(w, kHaloLists[0])) {
                    int k = Halo_FieldIx(w, b + L"key"), on = Halo_FieldIx(w, b + L"on");
                    if (b != base && k >= 0 && !w.fields[k].cur.empty() && (on < 0 || w.fields[on].cur != L"0")) other = true;
                }
                if (!other) {
                    Set_SetStatus(w, L"Keep at least one open key", true);
                    return;
                }
            }
            for (auto& f : w.fields)
                if (std::wstring(f.key).rfind(base, 0) == 0 && f.kind != SetField::Check) f.cur.clear();
            g_haloGone.insert(base);
            Set_BuildAndClamp(w);
            Set_Invalidate(w);
            return;
        }
        const std::wstring id = u.substr(9);
        const HaloList* L = nullptr;
        for (const auto& l : kHaloLists)
            if (id == l.id) L = &l;
        if (!L) return;
        const std::wstring base = std::wstring(L->prefix) + L"a" + std::to_wstring(++g_haloAddN) + L":";
        using K = SetField::Kind;
        PCWSTR hint1 = L->second ? (L->page == 1 ? L"Like gh" : L"Click, then press the keys") : L"Click, then press a key";
        w.fields.push_back({L->page == 1 ? K::Text : K::Hotkey, Pool(base + L"key"), L->col1 ? L->col1 : L"Key", hint1, L"", {},
                            0, 100, L->page, L->title});
        const int first = (int)w.fields.size() - 1;
        if (L->second)
            w.fields.push_back({K::Text, Pool(base + L->second), L->col2, L->page == 1 ? L"Like github.com" : L"Words it types",
                                L"", {}, 0, 100, L->page, L->title});
        if (L->hasSwitch) {
            w.fields.push_back({K::Check, Pool(base + L"on"), L"On", L"", L"1", {}, 0, 100, L->page, L->title});
            w.fields.back().cur = w.fields.back().value = L"1";
        }
        for (size_t k = first; k < w.fields.size(); k++) w.fields[k].loaded = true;  // A reload keeps what is typed in.
        Set_BuildAndClamp(w);
        if (const SetItem* it = Set_ItemOfField(w, first)) Set_EnsureVisible(w, it->y, it->y + it->h);
        if (w.fields[first].kind == SetField::Hotkey) Set_StartRecording(w, first);
        else Set_BeginEdit(w, first);
        Set_Invalidate(w);
        return;
    }
    ShellExecuteW(nullptr, L"open", u.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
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
        if (wcschr(f.key, L':')) continue;  // The engine's own, saved by Set_SaveEngine.
        std::wstring value = Set_FieldValue(f);
        if (value != f.value && !(w.applyAuto && f.confirm)) {
            params += L" " + Set_QuoteArg(std::wstring(f.key) + L"=" + value);
            changed++;
        }
    }
    return params;
}

// Sends the engine's changed fields. Returns how many were sent, or -1 when it isn't running.
static int Set_SaveEngine(SetWindow& w) {
    int sent = 0;
    bool any = false, keysChanged = false, shortsChanged = false;
    std::vector<std::wstring> storeIds;
    auto cur = [&](const std::wstring& key) -> std::wstring {
        for (const auto& f : w.fields)
            if (key == f.key) return Set_FieldValue(f);
        return L"";
    };
    for (const auto& f : w.fields) {
        if (Set_FieldValue(f) == f.value) continue;
        if (wcsncmp(f.key, L"key:", 4) == 0) keysChanged = true;
        else if (wcsncmp(f.key, L"short:", 6) == 0) shortsChanged = true;
        else if (wcsncmp(f.key, L"store:", 6) == 0 && f.cur == L"1") {
            std::wstring k = f.key;
            storeIds.push_back(k.substr(6, k.size() - 9));
        }
    }
    // The key list goes over whole: each key, what it types and whether it is on. Clearing a key drops it.
    if (keysChanged) {
        std::vector<std::wstring> line{L"keys"};
        auto add = [&](const std::wstring& key, const std::wstring& text, const std::wstring& on) {
            if (key.empty()) return;
            line.push_back(key);
            line.push_back(text);
            line.push_back(on == L"0" ? L"0" : L"1");
        };
        // Every row in the lists, saved or added since: a removed row has no key, so it drops out.
        for (const auto& f : w.fields) {
            std::wstring k = f.key;
            if (k.rfind(L"key:", 0) != 0 || !Set_KeyEnds(f.key, L":key")) continue;
            std::wstring base = k.substr(0, k.size() - 3);
            if (g_haloGone.count(base)) continue;
            bool hasOn = Halo_FieldIx(w, base + L"on") >= 0;
            add(Set_FieldValue(f), cur(base + L"text"), hasOn ? cur(base + L"on") : L"1");
        }
        bool opener = false;  // Without one open key left on, only the tray icon could bring Halo back.
        for (size_t i = 1; i + 2 < line.size(); i += 3) opener |= line[i + 1].empty() && line[i + 2] == L"1";
        if (!opener) {
            Set_SetStatus(w, L"Keep one open key on", true);
            return -2;
        }
        if (!::halobridge::SendFields(line)) return -1;
        sent++;
    }
    if (shortsChanged) {
        std::vector<std::wstring> line{L"shorts"};
        for (const auto& f : w.fields) {
            std::wstring key = f.key;
            if (key.rfind(L"short:", 0) != 0 || !Set_KeyEnds(f.key, L":key")) continue;
            std::wstring base = key.substr(0, key.size() - 3), k = Set_FieldValue(f);
            if (k.empty() || g_haloGone.count(base)) continue;
            line.push_back(k);
            line.push_back(cur(base + L"value"));
        }
        if (!::halobridge::SendFields(line)) return -1;
        sent++;
    }
    if (!storeIds.empty()) {
        std::vector<std::wstring> line{L"storeget"};
        line.insert(line.end(), storeIds.begin(), storeIds.end());
        if (!::halobridge::SendFields(line)) return -1;
        sent++;
    }
    for (auto& f : w.fields) {
        std::wstring k0 = f.key;
        if (k0.rfind(L"key:", 0) == 0 || k0.rfind(L"short:", 0) == 0 || k0.rfind(L"store:", 0) == 0 ||
            k0.rfind(L"halo:", 0) == 0) {
            if (Set_FieldValue(f) != f.value) any = true, f.value = Set_FieldValue(f);
            continue;
        }
    }
    for (auto& f : w.fields) {
        if (!wcschr(f.key, L':')) continue;
        std::wstring k0 = f.key;
        if (k0.rfind(L"key:", 0) == 0 || k0.rfind(L"short:", 0) == 0 || k0.rfind(L"store:", 0) == 0 ||
            k0.rfind(L"halo:", 0) == 0)
            continue;
        std::wstring value = Set_FieldValue(f);
        if (value == f.value) continue;
        any = true;
        std::wstring key = f.key;
        bool ok;
        if (key.rfind(L"flow:", 0) == 0) {
            ok = ::halobridge::SendLine({L"flowset", key.substr(5), value});
        } else {
            size_t c = key.rfind(L':');
            ok = ::halobridge::SendLine({L"plugset", key.substr(7, c - 7), key.substr(c + 1), value});
        }
        if (!ok) return -1;
        f.value = value;
        sent++;
    }
    return any ? sent : 0;
}

static void Set_ApplyFrame(SetWindow& w);

static void Set_Save(std::shared_ptr<SetWindow> keep) {
    SetWindow& w = *keep;
    if (w.saving) return;
    Set_StopRecording(w);
    int engine = Set_SaveEngine(w);
    if (engine == -2) return;  // Refused, and the status says why.
    int changed = 0;
    std::wstring params = Set_ChangedParams(w, changed);
    if (!changed) {
        if (engine < 0) Set_SetStatus(w, L"Engine off, not saved", true);
        else Set_SetStatus(w, engine ? L"Saved" : L"Nothing changed");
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
        Set_SetStatus(w, L"Couldn't write the file", true);
        return;
    }
    for (auto& f : w.fields) f.value = Set_FieldValue(f);
    Set_SetStatus(w, L"Saved");
    return;
#else
    if (cli.empty()) {
        Set_SetStatus(w, L"Windhawk tool missing", true);
        return;
    }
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
            Set_SetStatus(w, L"Admin prompt refused", true);
        } else {
            WCHAR text[96];
            swprintf_s(text, L"Couldn't start windhawk-cli (error %lu)", error);
            Set_SetStatus(w, text, true);
        }
        return;
    }
    w.saving = true;
    g_settingsSaving = true;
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
    g_settingsSaving = false;
    if (quit) PostQuitMessage(quitCode);
    if (w.destroyed || !IsWindow(w.hwnd)) return;
    if (!finished && timedOut) {
        Set_SetStatus(w, L"Windhawk didn't answer", true);
    } else if (code == 0) {
        for (auto& f : w.fields)
            if (!wcschr(f.key, L':')) f.value = Set_FieldValue(f);  // Stored now, so a reload reads them.
        Set_LoadFields(w);  // Shows what was stored.
        Set_ApplyFrame(w);  // The title bar and glass switches take effect now, no reopen.
        Set_SetStatus(w, L"Saved");
    } else {
        Wh_Log(L"windhawk-cli exit code %lu", code);
        WCHAR text[96];
        swprintf_s(text, L"Windhawk didn't save the settings (code %lu)", code);
        Set_SetStatus(w, text, true);
    }
#endif
}

// ---- Middle-click autoscroll (every settings window, 2026-11-16) ----------------------
// Press the middle button and move: the page scrolls, faster the farther the pointer is from
// where it started. Press and release without moving: it keeps going until the next click, a
// key or the wheel. Press, move and release: it stops on release. Browser behaviour.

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

// The pointer moved while autoscrolling: keep the scroll cursor, and note a drag with the button held.
static void Set_AutoScrollMove(SetWindow& w, bool held) {
    if (held && fabsf(w.mouseY - w.autoY) > kSetAutoDead) w.autoMoved = true;
    SetCursor(LoadCursorW(nullptr, IDC_SIZENS));
}

// One timer tick of autoscroll. True when something on screen changed.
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

// ---- Animation tick ----------------------------------------------------------------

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
        else if (it.type == SetItem::PlugCard && !it.open) order.push_back(it.aux);  // Halo: Tab reaches a card's switch.
    order.push_back(-1);
    order.push_back(-2);
    order.push_back(-3);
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
        if (Set_IsModifier(vk)) {
            if ((vk == VK_LWIN || vk == VK_RWIN) && !g_recWin) {
                g_recWin = vk;
                // An unused key while Win is down keeps the Start menu shut when it comes up.
                INPUT in[2]{};
                in[0].type = in[1].type = INPUT_KEYBOARD;
                in[0].ki.wVk = in[1].ki.wVk = 0xE8;
                in[1].ki.dwFlags = KEYEVENTF_KEYUP;
                SendInput(2, in, sizeof(INPUT));
            } else if (vk != VK_LWIN && vk != VK_RWIN) {
                g_recWin = 0;
            }
            return true;
        }
        g_recWin = 0;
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

static void Set_TakeStartPage();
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
        case WM_APP_SETTINGS_ACTIVATE: ShowWindow(hwnd, SW_RESTORE); Set_TakeStartPage(); ForceForeground(hwnd); return 0;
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
            RECT r{0, 0, MulDiv(900, w->dpi, 96), MulDiv(520, w->dpi, 96)};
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
        case WM_CANCELMODE:
            if (w->autoScroll) Set_AutoScrollStop(*w);
            w->editDrag = false;
            w->capDown = 0;
            w->dragSlider = -1;
            w->dragScroll = false;
            w->dragRail = false;
            if (w->openSel >= 0) Set_ClosePopup(*w);
            if (GetCapture() == hwnd) ReleaseCapture();
            Set_Invalidate(*w);
            return 0;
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
        case WM_KEYUP:
        case WM_SYSKEYUP:
            if (w->recording >= 0 && g_recWin && wParam == g_recWin) {
                w->fields[w->recording].cur = g_recWin == VK_RWIN ? L"RWin" : L"LWin";
                Set_StopRecording(*w);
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
    }
    const int offX = GetSystemMetrics(SM_XVIRTUALSCREEN) - 6000, offY = GetSystemMetrics(SM_YVIRTUALSCREEN);
    // The built-in title bar until Set_ApplyFrame reads the switches.
    kSetCapH = 40.0f;
    const DWORD style = WS_OVERLAPPEDWINDOW | WS_CLIPCHILDREN;
    HWND hwnd = CreateWindowExW(0, kSettingsClass, L"Halo Launcher settings", style,
                                render ? offX : CW_USEDEFAULT, render ? offY : CW_USEDEFAULT, 800, 600, w->owner,
                                nullptr, (HINSTANCE)&__ImageBase, nullptr);
    if (!hwnd) {
        g_setWin.reset();
        return false;
    }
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


// The page the next open or activation shows (-1: wherever it was).
std::atomic<int> g_settingsStartPage{-1};
static void Set_TakeStartPage() {
    int page = g_settingsStartPage.exchange(-1);
    if (page >= 0 && g_setWin) Set_GoPage(*g_setWin, page);
}
// The Launchpad warning follows the key boxes: recording a key doesn't lay the page out again,
// so a paint that finds another warning does.
static LRESULT CALLBACK Halo_KeyWarnHook(HWND h, UINT m, WPARAM wp, LPARAM lp, UINT_PTR id, DWORD_PTR) {
    if (m == WM_PAINT) {
        std::shared_ptr<SetWindow> w = g_setWin;
        if (w && w->hwnd == h && (w->page == 0 || w->page == 2) && Halo_LaunchpadWarning(*w) != g_launchpadWarnShown)
            Set_BuildAndClamp(*w);
    } else if (m == WM_NCDESTROY) {
        RemoveWindowSubclass(h, Halo_KeyWarnHook, id);
    }
    return DefSubclassProc(h, m, wp, lp);
}

DWORD WINAPI SettingsThread(void*) {
 SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
 CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
 Settings_Open();
 if (g_setWin) g_settingsWnd=g_setWin->hwnd;
 if (HWND hwnd=g_settingsWnd) SetWindowSubclass(hwnd,Halo_KeyWarnHook,0x484B,0);
 Set_TakeStartPage();
 MSG msg;
 while (g_settingsWnd && GetMessageW(&msg,nullptr,0,0)>0) { TranslateMessage(&msg); DispatchMessageW(&msg); }
 Settings_Close(); UnregisterClassW(kSettingsClass,(HINSTANCE)&__ImageBase); Set_ReleaseFactories(); CoUninitialize(); return 0;
}
void OpenSettingsWindow(int page) {
 g_settingsStartPage=page;
 if (HWND hwnd=g_settingsWnd) { PostMessageW(hwnd,WM_APP_SETTINGS_ACTIVATE,0,0); return; }
 if(g_settingsThread) { if(WaitForSingleObject(g_settingsThread,0)==WAIT_TIMEOUT) return; CloseHandle(g_settingsThread); }
 g_settingsStop=false; g_settingsThread=CreateThread(nullptr,0,SettingsThread,nullptr,0,nullptr);
}
void CloseSettingsWindow() {
 g_settingsStop=true;
 if(HWND hwnd=g_settingsWnd) PostMessageW(hwnd,WM_CLOSE,0,0);
 if(g_settingsThread) { WaitForSingleObject(g_settingsThread,15000); CloseHandle(g_settingsThread); g_settingsThread=nullptr; }
}

// Hardened menu runner for Halo Launcher (row menus, empty-space menu, tray menu):
// - No cross-process AttachThreadInput deadlocks.
// - Ignores hover/click/submenu opens once closing.
// - Caps dying submenu levels to 2 so rapid submenu sweeping never stalls DWM/D2D.
// - Handles WM_DESTROY / WM_NCDESTROY / WM_CANCELMODE and enforces a 1 s close-fade deadline
//   with a bounded MsgWaitForMultipleObjects loop so the modal menu can never freeze.
static void Halo_MenuFinish(int id) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || s->done || s->closing) return;
    s->result = id;
    if (!s->motionOn || s->levels.empty() || !s->levels[0] || !s->levels[0]->hwnd) {
        s->done = true;
        return;
    }
    s->closing = true;
    s->fadeStart = GetTickCount64();
    if (!SetTimer(s->levels[0]->hwnd, kSetMenuTimerFade, 12, nullptr)) s->done = true;
}

static void Halo_MenuCloseFrom(size_t n) {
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
        if (n > 0 && s->motionOn && !s->closing && l && l->hwnd && IsWindowVisible(l->hwnd)) {
            l->hover = l->open = -1;
            Set_MenuLevelMotion(*s, *l, true);
            s->dying.push_back(std::move(l));
            // Bound concurrent fading submenu windows so rapid sweeping never stalls DWM/D2D.
            while (s->dying.size() > 2) {
                auto old = std::move(s->dying.front());
                s->dying.erase(s->dying.begin());
                Set_MenuDestroyLevel(old);
            }
        } else {
            Set_MenuDestroyLevel(l);
        }
    }
    if (n > 0 && !s->levels.empty() && s->levels.back()) s->levels.back()->open = -1;
    Set_MenuInvalidate();
}

static void Halo_MenuOpenSub(size_t level, int item, bool keyboard) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || s->closing || s->done || level >= s->levels.size() || !s->levels[level]) return;
    const auto* items = s->levels[level]->items;
    if (!items || item < 0 || (size_t)item >= items->size()) return;
    const SetMenuItem& m = (*items)[(size_t)item];
    if (m.sub.empty() || m.disabled) return;
    Halo_MenuCloseFrom(level + 1);
    if (level >= s->levels.size() || !s->levels[level] || !s->levels[level]->hwnd) return;
    SetMenuLevel& parent = *s->levels[level];
    auto lv = std::make_unique<SetMenuLevel>();
    lv->items = &m.sub;
    RECT pr{};
    GetWindowRect(parent.hwnd, &pr);
    SetMenuLevel* raw = lv.get();
    s->levels.push_back(std::move(lv));
    parent.open = item;
    if (!Set_MenuCreateWindow(*s, *raw, POINT{pr.right, pr.top}, &pr, (int)(parent.top[(size_t)item] * parent.scale))) {
        Halo_MenuCloseFrom(level + 1);
        return;
    }
    if (keyboard) raw->hover = Set_MenuNext(*raw, -1, +1);
    if (s->motionOn) Set_MenuLevelMotion(*s, *raw, false);
    ShowWindow(raw->hwnd, SW_SHOWNOACTIVATE);
    Set_MenuInvalidate();
}

static void Halo_MenuActivate(size_t level, int item, bool keyboard) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || s->closing || s->done || level >= s->levels.size() || !s->levels[level]) return;
    const auto* items = s->levels[level]->items;
    if (!items || item < 0 || (size_t)item >= items->size()) return;
    const SetMenuItem& m = (*items)[(size_t)item];
    if (!Set_MenuSelectable(m)) return;
    if (!m.sub.empty()) Halo_MenuOpenSub(level, item, keyboard);
    else Halo_MenuFinish(m.id);
}

static void Halo_MenuHoverChanged(size_t level, int item) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || s->closing || s->done || level >= s->levels.size() || !s->levels[level] ||
        s->levels.empty() || !s->levels[0] || !s->levels[0]->hwnd)
        return;
    SetMenuLevel& lv = *s->levels[level];
    HWND root = s->levels[0]->hwnd;
    KillTimer(root, kSetMenuTimerSub);
    s->pendingItem = -1;
    bool wantsSub = item >= 0 && (size_t)item < lv.items->size() &&
                    Set_MenuSelectable((*lv.items)[(size_t)item]) && !(*lv.items)[(size_t)item].sub.empty();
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

static void Halo_MenuKey(WPARAM vk) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || s->closing || s->done || s->levels.empty()) return;
    size_t li = s->levels.size() - 1;
    if (!s->levels[li] || !s->levels[li]->items) return;
    SetMenuLevel& cur = *s->levels[li];
    const auto& items = *cur.items;
    switch (vk) {
        case VK_DOWN: cur.hover = Set_MenuNext(cur, cur.hover, +1); break;
        case VK_UP: cur.hover = Set_MenuNext(cur, cur.hover, -1); break;
        case VK_HOME: cur.hover = Set_MenuNext(cur, -1, +1); break;
        case VK_END: cur.hover = Set_MenuNext(cur, (int)items.size(), -1); break;
        case VK_RIGHT:
            if (cur.hover >= 0 && (size_t)cur.hover < items.size() && !items[(size_t)cur.hover].sub.empty())
                Halo_MenuActivate(li, cur.hover, true);
            break;
        case VK_LEFT:
            if (li > 0) Halo_MenuCloseFrom(li);
            break;
        case VK_RETURN:
        case VK_SPACE:
            if (cur.hover >= 0) Halo_MenuActivate(li, cur.hover, true);
            break;
        case VK_ESCAPE:
        case VK_MENU:
            if (li > 0 && vk == VK_ESCAPE) Halo_MenuCloseFrom(li);
            else Halo_MenuFinish(0);
            break;
        default: return;
    }
    Set_MenuInvalidate();
}

static LRESULT CALLBACK Halo_MenuProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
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
        case WM_CANCELMODE:
            Halo_MenuFinish(0);
            return 0;
        case WM_DESTROY:
        case WM_NCDESTROY:
            if (li == 0) s->done = true;
            return DefWindowProcW(hwnd, msg, wParam, lParam);
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (lv.rt) {
                lv.rt->BeginDraw();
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
            if (s->closing || s->done) return 0;
            if (s->pendingLevel > li && !s->levels.empty() && s->levels[0]) {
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
                Halo_MenuHoverChanged((size_t)li, i);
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
            if (s->closing || s->done || !s->pressed) return 0;
            int i = Set_MenuItemAt(lv, (short)LOWORD(lParam) / lv.scale, (short)HIWORD(lParam) / lv.scale);
            if (i >= 0) Halo_MenuActivate((size_t)li, i, false);
            return 0;
        }
        case WM_ACTIVATE:
            if (li == 0 && LOWORD(wParam) != WA_INACTIVE) s->wasActive = true;
            if (li == 0 && LOWORD(wParam) == WA_INACTIVE && Set_MenuIndexOf((HWND)lParam) < 0 &&
                !Set_MenuDyingOf((HWND)lParam))
                Halo_MenuFinish(0);
            return 0;
        case WM_TIMER:
            if (wParam == kSetMenuTimerSub) {
                KillTimer(hwnd, kSetMenuTimerSub);
                if (s->closing || s->done) return 0;
                int pl = s->pendingLevel, pi = s->pendingItem;
                s->pendingLevel = s->pendingItem = -1;
                if (pl >= 0 && (size_t)pl < s->levels.size()) {
                    if (pi >= 0) Halo_MenuOpenSub((size_t)pl, pi, false);
                    else Halo_MenuCloseFrom((size_t)pl + 1);
                }
            } else if (wParam == kSetMenuTimerFade) {
                if (!s->fadeStart) s->fadeStart = GetTickCount64();
                float dur = std::max(30.0f, (s->closing ? 120.0f : 160.0f) * s->motionScale);
                float t = std::min(1.0f, (GetTickCount64() - s->fadeStart) / dur);
                float p = s->closing ? (1.0f - t * t) : (1.0f - (1.0f - t) * (1.0f - t));
                s->progress = std::clamp(p, 0.0f, 1.0f);
                s->alpha = (s->motionStyle == 3) ? 1.0f : s->progress;
                for (auto& l : s->levels) if (l) Set_MenuPlace(*s, *l);
                for (auto& l : s->dying) if (l) Set_MenuPlace(*s, *l);
                for (auto& l : s->levels) if (l && l->shownAlpha >= 0) Set_MenuApplyAlpha(*s, *l);
                for (auto& l : s->dying) if (l && l->shownAlpha >= 0) Set_MenuApplyAlpha(*s, *l);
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
                if (s->closing && s->fadeStart && GetTickCount64() - s->fadeStart > 1000) {
                    s->done = true;
                    return 0;
                }
                if (!s->closing && !s->levels.empty() && s->levels[0] &&
                    GetForegroundWindow() != s->levels[0]->hwnd &&
                    ((GetAsyncKeyState(VK_LBUTTON) | GetAsyncKeyState(VK_RBUTTON) | GetAsyncKeyState(VK_MBUTTON)) & 0x8000)) {
                    POINT pt;
                    GetCursorPos(&pt);
                    HWND at = WindowFromPoint(pt);
                    if (Set_MenuIndexOf(at) < 0 && !Set_MenuDyingOf(at)) Halo_MenuFinish(0);
                }
            }
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static int Halo_RunMenu(HWND owner, const std::vector<SetMenuItem>& items, const POINT* at = nullptr) {
    if (Set_MenuCur()) {
        Halo_MenuFinish(0);
        return 0;
    }
    if (items.empty()) return 0;
    POINT pt{};
    if (at) pt = *at;
    else GetCursorPos(&pt);
    SetMenuSession session;
    if (!Set_MenuFormats(session)) return 0;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)(void*)&Halo_MenuProc, &session.inst);
    session.cls = L"HaloStyledMenu_" + std::to_wstring((unsigned long long)(uintptr_t)(void*)&Halo_MenuProc);
    PCWSTR cls = session.cls.c_str();
    WNDCLASSEXW wc{sizeof(wc)};
    wc.hInstance = session.inst;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpfnWndProc = Halo_MenuProc;
    wc.lpszClassName = cls;
    RegisterClassExW(&wc);
    session.radius = Set_MenuCornerRadius();
    Set_MenuCur() = &session;
    session.levels.push_back(std::make_unique<SetMenuLevel>());
    SetMenuLevel* root = session.levels[0].get();
    root->items = &items;
    if (!Set_MenuCreateWindow(session, *root, pt, nullptr, 0)) {
        Halo_MenuCloseFrom(0);
        Set_MenuCur() = nullptr;
        UnregisterClassW(cls, session.inst);
        return 0;
    }
    Set_MotionRead(session.motionOn, session.motionStyle, session.motionScale);
    session.progress = session.motionOn ? 0.0f : 1.0f;
    session.alpha = (session.motionOn && session.motionStyle != 3) ? 0.0f : 1.0f;
    session.fadeStart = 0;
    if (session.motionOn && (session.motionStyle == 0 || session.motionStyle == 3)) {
        RECT rc{};
        if (GetWindowRect(root->hwnd, &rc)) {
            int off = (int)std::round((session.motionStyle == 3 ? 10.0f : 8.0f) * root->scale);
            SetWindowPos(root->hwnd, nullptr, rc.left, root->baseY + off, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        }
    }
    if (owner && IsWindow(owner)) SetForegroundWindow(owner);
    ShowWindow(root->hwnd, SW_SHOW);
    if (!SetForegroundWindow(root->hwnd)) {
        // Safe foreground handoff without cross-process AttachThreadInput deadlocks.
        INPUT in[2]{};
        in[0].type = in[1].type = INPUT_KEYBOARD;
        in[0].ki.wVk = in[1].ki.wVk = 0xE8;
        in[1].ki.dwFlags = KEYEVENTF_KEYUP;
        SendInput(2, in, sizeof(INPUT));
        if (!SetForegroundWindow(root->hwnd)) {
            DWORD fgPid = 0;
            DWORD fg = GetWindowThreadProcessId(GetForegroundWindow(), &fgPid), me = GetCurrentThreadId();
            if (fg && fg != me && fgPid == GetCurrentProcessId() && AttachThreadInput(me, fg, TRUE)) {
                SetForegroundWindow(root->hwnd);
                AttachThreadInput(me, fg, FALSE);
            }
        }
    }
    SetFocus(root->hwnd);
    if (session.motionOn) SetTimer(root->hwnd, kSetMenuTimerFade, 12, nullptr);
    SetTimer(root->hwnd, kSetMenuTimerPoll, 50, nullptr);
    MSG m;
    while (!session.done) {
        if (session.levels.empty() || !session.levels[0] || !IsWindow(session.levels[0]->hwnd)) break;
        if (session.closing && session.fadeStart && GetTickCount64() - session.fadeStart > 1000) {
            session.done = true;
            break;
        }
        DWORD w = MsgWaitForMultipleObjects(0, nullptr, FALSE, 250, QS_ALLINPUT);
        if (w == WAIT_FAILED) break;
        while (!session.done && PeekMessageW(&m, nullptr, 0, 0, PM_REMOVE)) {
            if (m.message == WM_QUIT) {
                PostQuitMessage((int)m.wParam);
                session.done = true;
                break;
            }
            switch (m.message) {
                case WM_KEYDOWN:
                case WM_SYSKEYDOWN:
                    Halo_MenuKey(m.wParam);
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
                    if (session.closing || Set_MenuDyingOf(m.hwnd)) continue;
                    if (Set_MenuIndexOf(m.hwnd) < 0) {
                        Halo_MenuFinish(0);
                        continue;
                    }
                    session.pressed = true;
                    break;
            }
            TranslateMessage(&m);
            DispatchMessageW(&m);
        }
    }
    int result = session.result;
    Halo_MenuCloseFrom(0);
    Set_MenuCur() = nullptr;
    UnregisterClassW(cls, session.inst);
    if (owner && IsWindow(owner)) PostMessageW(owner, WM_NULL, 0, 0);
    return result;
}

// Halo's own menus (empty-area and result right-click) in the engine's look. Core builds
// plain rows; they become the engine's rows here, submenus included.
static SetMenuItem Set_FromHalo(const HaloMenuItem& h) {
    if (h.separator) return Set_MenuSep();
    SetMenuItem m = Set_MenuRow(h.id, h.glyph.c_str(), h.label.c_str(), h.checked, h.disabled, h.hint.c_str());
    for (const auto& s : h.sub) m.sub.push_back(Set_FromHalo(s));
    return m;
}
int ShowMenu(HWND owner, const std::vector<HaloMenuItem>& items, const POINT* at) {
    std::vector<SetMenuItem> rows;
    for (const auto& h : items) rows.push_back(Set_FromHalo(h));
    return Halo_RunMenu(owner, rows, at);
}

// The tray menu: the engine's own menu (Set_TrayMenu). Ids match the tray code's enum.
// Pre-nudge foreground safely so Set_TrayMenu never falls back to cross-process AttachThreadInput.
int ShowTrayMenu(HWND owner, const POINT* at) {
    if (owner && IsWindow(owner)) ForceForeground(owner);
    return Set_TrayMenu(owner, {Set_MenuRow(1, L"\uEB44", L"Open Halo Launcher"),
                                Set_MenuRow(2, L"\uEB51", L"Settings"),
                                Set_MenuSep(),
                                Set_MenuRow(3, L"\uEB37", L"Restart its search engine"),
                                Set_MenuSep(),
                                Set_MenuRow(4, L"\uE8C8", L"Clipboard Manager"),
                                Set_MenuRow(5, L"\uE713", L"Clipboard Manager settings")}, at);
}
}  // namespace haloset
